#include "x86.h"
#include "intrinsics.h"
void fn_060431d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60431d2u; recomp_jump(c, 0x604324fu); return; }  /* 060431d2 JE 0x604324f */
    c->eip = 0x60431d2u; recomp_jump(c, 0x60431d4u); return;
}

void fn_060431d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060431d4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60431d4u; recomp_jump(c, 0x60431d6u); return;
}

void fn_060431d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060431d6 MOV ECX,ESI */
    c->eip = 0x60431d6u; recomp_jump(c, 0x60431d8u); return;
}

void fn_060431d8(X86 *RECOMP_CTX c) {
    {   /* 060431d8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60431dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60431d8u; recomp_jump(c, 0x60431dbu); return;
}

void fn_060431db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060431db MOV EDX,dword ptr [ESI] */
    c->eip = 0x60431dbu; recomp_jump(c, 0x60431ddu); return;
}

void fn_060431dd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060431dd MOV EBX,EAX */
    c->eip = 0x60431ddu; recomp_jump(c, 0x60431dfu); return;
}

void fn_060431df(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060431df MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60431dfu; recomp_jump(c, 0x60431e2u); return;
}

void fn_060431e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060431e2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60431e2u; recomp_jump(c, 0x60431e5u); return;
}

void fn_060431e5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060431e5 MOV ECX,ESI */
    c->eip = 0x60431e5u; recomp_jump(c, 0x60431e7u); return;
}

void fn_060431e7(X86 *RECOMP_CTX c) {
    {   /* 060431e7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60431edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60431e7u; recomp_jump(c, 0x60431edu); return;
}

void fn_060431ed(X86 *RECOMP_CTX c) {
    {   /* 060431ed CMP EBX,EAX */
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
    c->eip = 0x60431edu; recomp_jump(c, 0x60431efu); return;
}

void fn_060431ef(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60431efu; recomp_jump(c, 0x604324fu); return; }  /* 060431ef JE 0x604324f */
    c->eip = 0x60431efu; recomp_jump(c, 0x60431f1u); return;
}

void fn_060431f1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060431f1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60431f1u; recomp_jump(c, 0x60431f4u); return;
}

void fn_060431f4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060431f4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60431f4u; recomp_jump(c, 0x60431fau); return;
}

void fn_060431fa(X86 *RECOMP_CTX c) {
    {   /* 060431fa ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60431fau; recomp_jump(c, 0x6043200u); return;
}

void fn_06043200(X86 *RECOMP_CTX c) {
    {   /* 06043200 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043203u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043200u; recomp_jump(c, 0x6043203u); return;
}

void fn_06043203(X86 *RECOMP_CTX c) {
    {   /* 06043203 CMP EAX,0x1 */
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
    c->eip = 0x6043203u; recomp_jump(c, 0x6043206u); return;
}

void fn_06043206(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6043206u; recomp_jump(c, 0x604324fu); return; }  /* 06043206 JNE 0x604324f */
    c->eip = 0x6043206u; recomp_jump(c, 0x6043208u); return;
}

void fn_06043208(X86 *RECOMP_CTX c) {
    {   /* 06043208 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604320du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6043208u; recomp_jump(c, 0x604320du); return;
}

void fn_0604320d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604320d MOV ESI,EAX */
    c->eip = 0x604320du; recomp_jump(c, 0x604320fu); return;
}

void fn_0604320f(X86 *RECOMP_CTX c) {
    {   /* 0604320f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043214u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604320fu; recomp_jump(c, 0x6043214u); return;
}

void fn_06043214(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043214 MOV EBX,EAX */
    c->eip = 0x6043214u; recomp_jump(c, 0x6043216u); return;
}

void fn_06043216(X86 *RECOMP_CTX c) {
    {   /* 06043216 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604321bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6043216u; recomp_jump(c, 0x604321bu); return;
}

void fn_0604321b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604321b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604321bu; recomp_jump(c, 0x604321du); return;
}

void fn_0604321d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604321d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604321du; recomp_jump(c, 0x6043220u); return;
}

void fn_06043220(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043220 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043220u; recomp_jump(c, 0x6043223u); return;
}

void fn_06043223(X86 *RECOMP_CTX c) {
    {   /* 06043223 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043223u; recomp_jump(c, 0x6043224u); return;
}

void fn_06043224(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043224 MOV ECX,ESI */
    c->eip = 0x6043224u; recomp_jump(c, 0x6043226u); return;
}

void fn_06043226(X86 *RECOMP_CTX c) {
    {   /* 06043226 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x604322cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043226u; recomp_jump(c, 0x604322cu); return;
}

void fn_0604322c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604322c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604322cu; recomp_jump(c, 0x604322eu); return;
}

void fn_0604322e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604322e MOV ESI,EAX */
    c->eip = 0x604322eu; recomp_jump(c, 0x6043230u); return;
}

void fn_06043230(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06043230 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043230u; recomp_jump(c, 0x6043233u); return;
}

void fn_06043233(X86 *RECOMP_CTX c) {
    {   /* 06043233 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043233u; recomp_jump(c, 0x6043234u); return;
}

void fn_06043234(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043234 MOV ECX,EBX */
    c->eip = 0x6043234u; recomp_jump(c, 0x6043236u); return;
}

void fn_06043236(X86 *RECOMP_CTX c) {
    {   /* 06043236 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x604323cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043236u; recomp_jump(c, 0x604323cu); return;
}

void fn_0604323c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0604323c MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x604323cu; recomp_jump(c, 0x604323fu); return;
}

void fn_0604323f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604323f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604323fu; recomp_jump(c, 0x6043242u); return;
}

void fn_06043242(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043242 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043242u; recomp_jump(c, 0x6043244u); return;
}

void fn_06043244(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06043244 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6043244u; recomp_jump(c, 0x6043246u); return;
}

void fn_06043246(X86 *RECOMP_CTX c) {
    {   /* 06043246 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043246u; recomp_jump(c, 0x6043247u); return;
}

void fn_06043247(X86 *RECOMP_CTX c) {
    {   /* 06043247 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043247u; recomp_jump(c, 0x6043248u); return;
}

void fn_06043248(X86 *RECOMP_CTX c) {
    {   /* 06043248 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043248u; recomp_jump(c, 0x6043249u); return;
}

void fn_06043249(X86 *RECOMP_CTX c) {
    {   /* 06043249 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604324fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043249u; recomp_jump(c, 0x604324fu); return;
}

void fn_0604324f(X86 *RECOMP_CTX c) {
    {   /* 0604324f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604324fu; recomp_jump(c, 0x6043250u); return;
}

void fn_06043250(X86 *RECOMP_CTX c) {
    {   /* 06043250 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043250u; recomp_jump(c, 0x6043251u); return;
}

void fn_06043251(X86 *RECOMP_CTX c) {
    {   /* 06043251 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043251u; recomp_jump(c, 0x6043252u); return;
}

void fn_06043252(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043252 MOV ESP,EBP */
    c->eip = 0x6043252u; recomp_jump(c, 0x6043254u); return;
}

void fn_06043254(X86 *RECOMP_CTX c) {
    {   /* 06043254 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043254u; recomp_jump(c, 0x6043255u); return;
}

void fn_06043255(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043255 RET 0xc */
}

void fn_06043260(X86 *RECOMP_CTX c) {
    {   /* 06043260 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043260u; recomp_jump(c, 0x6043261u); return;
}

void fn_06043261(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043261 MOV EBP,ESP */
    c->eip = 0x6043261u; recomp_jump(c, 0x6043263u); return;
}

void fn_06043263(X86 *RECOMP_CTX c) {
    {   /* 06043263 SUB ESP,0x6c */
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
    c->eip = 0x6043263u; recomp_jump(c, 0x6043266u); return;
}

void fn_06043266(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043266 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043266u; recomp_jump(c, 0x6043269u); return;
}

void fn_06043269(X86 *RECOMP_CTX c) {
    {   /* 06043269 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043269u; recomp_jump(c, 0x604326bu); return;
}

void fn_0604326b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604326b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604326bu; recomp_jump(c, 0x604326eu); return;
}

void fn_0604326e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604326eu; recomp_jump(c, 0x6043275u); return; }  /* 0604326e JL 0x6043275 */
    c->eip = 0x604326eu; recomp_jump(c, 0x6043270u); return;
}

void fn_06043270(X86 *RECOMP_CTX c) {
    {   /* 06043270 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043270u; recomp_jump(c, 0x6043273u); return;
}

void fn_06043273(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043273u; recomp_jump(c, 0x6043276u); return; }  /* 06043273 JL 0x6043276 */
    c->eip = 0x6043273u; recomp_jump(c, 0x6043275u); return;
}

void fn_06043275(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043275 INT3 */
}

void fn_06043276(X86 *RECOMP_CTX c) {
    {   /* 06043276 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043276u; recomp_jump(c, 0x6043277u); return;
}

void fn_06043277(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043277 SHL EAX,0x5 */
    c->eip = 0x6043277u; recomp_jump(c, 0x604327au); return;
}

void fn_0604327a(X86 *RECOMP_CTX c) {
    {   /* 0604327a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604327au; recomp_jump(c, 0x604327cu); return;
}

void fn_0604327c(X86 *RECOMP_CTX c) {
    {   /* 0604327c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604327cu; recomp_jump(c, 0x604327du); return;
}

void fn_0604327d(X86 *RECOMP_CTX c) {
    {   /* 0604327d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604327du; recomp_jump(c, 0x604327eu); return;
}

void fn_0604327e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604327e MOV ECX,EAX */
    c->eip = 0x604327eu; recomp_jump(c, 0x6043280u); return;
}

void fn_06043280(X86 *RECOMP_CTX c) {
    {   /* 06043280 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043285u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043280u; recomp_jump(c, 0x6043285u); return;
}

void fn_06043285(X86 *RECOMP_CTX c) {
    {   /* 06043285 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043285u; recomp_jump(c, 0x6043288u); return;
}

void fn_06043288(X86 *RECOMP_CTX c) {
    {   /* 06043288 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043288u; recomp_jump(c, 0x604328du); return;
}

void fn_0604328d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604328d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604328du; recomp_jump(c, 0x6043290u); return;
}

void fn_06043290(X86 *RECOMP_CTX c) {
    {   /* 06043290 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043296u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043290u; recomp_jump(c, 0x6043296u); return;
}

void fn_06043296(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043296 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043296u; recomp_jump(c, 0x604329cu); return;
}

void fn_0604329c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604329c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604329cu; recomp_jump(c, 0x604329eu); return;
}

void fn_0604329e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604329e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604329eu; recomp_jump(c, 0x60432a1u); return;
}

void fn_060432a1(X86 *RECOMP_CTX c) {
    {   /* 060432a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60432a1u; recomp_jump(c, 0x60432a2u); return;
}

void fn_060432a2(X86 *RECOMP_CTX c) {
    {   /* 060432a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60432a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60432a2u; recomp_jump(c, 0x60432a5u); return;
}

void fn_060432a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060432a5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60432a5u; recomp_jump(c, 0x60432a8u); return;
}

void fn_060432a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060432a8 MOV ESI,EAX */
    c->eip = 0x60432a8u; recomp_jump(c, 0x60432aau); return;
}

void fn_060432aa(X86 *RECOMP_CTX c) {
    {   /* 060432aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60432b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60432aau; recomp_jump(c, 0x60432b0u); return;
}

void fn_060432b0(X86 *RECOMP_CTX c) {
    {   /* 060432b0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60432b0u; recomp_jump(c, 0x60432b5u); return;
}

void fn_060432b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060432b5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60432b5u; recomp_jump(c, 0x60432b8u); return;
}

void fn_060432b8(X86 *RECOMP_CTX c) {
    {   /* 060432b8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60432beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60432b8u; recomp_jump(c, 0x60432beu); return;
}

void fn_060432be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060432be MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60432beu; recomp_jump(c, 0x60432c4u); return;
}

void fn_060432c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060432c4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60432c4u; recomp_jump(c, 0x60432c6u); return;
}

void fn_060432c6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060432c6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60432c6u; recomp_jump(c, 0x60432c9u); return;
}

void fn_060432c9(X86 *RECOMP_CTX c) {
    {   /* 060432c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60432c9u; recomp_jump(c, 0x60432cau); return;
}

void fn_060432ca(X86 *RECOMP_CTX c) {
    {   /* 060432ca CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60432cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60432cau; recomp_jump(c, 0x60432cdu); return;
}

void fn_060432cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060432cd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60432cdu; recomp_jump(c, 0x60432d0u); return;
}

void fn_060432d0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060432d0 MOV EDI,EAX */
    c->eip = 0x60432d0u; recomp_jump(c, 0x60432d2u); return;
}

void fn_060432d2(X86 *RECOMP_CTX c) {
    {   /* 060432d2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60432d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60432d2u; recomp_jump(c, 0x60432d8u); return;
}

void fn_060432d8(X86 *RECOMP_CTX c) {
    {   /* 060432d8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60432d8u; recomp_jump(c, 0x60432ddu); return;
}

void fn_060432dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060432dd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60432ddu; recomp_jump(c, 0x60432e0u); return;
}

void fn_060432e0(X86 *RECOMP_CTX c) {
    {   /* 060432e0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60432e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60432e0u; recomp_jump(c, 0x60432e6u); return;
}

void fn_060432e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060432e6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60432e6u; recomp_jump(c, 0x60432ecu); return;
}

void fn_060432ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060432ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x60432ecu; recomp_jump(c, 0x60432eeu); return;
}

void fn_060432ee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060432ee LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60432eeu; recomp_jump(c, 0x60432f1u); return;
}

void fn_060432f1(X86 *RECOMP_CTX c) {
    {   /* 060432f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60432f1u; recomp_jump(c, 0x60432f2u); return;
}

void fn_060432f2(X86 *RECOMP_CTX c) {
    {   /* 060432f2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60432f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60432f2u; recomp_jump(c, 0x60432f5u); return;
}

void fn_060432f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060432f5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60432f5u; recomp_jump(c, 0x60432f8u); return;
}

void fn_060432f8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060432f8 MOV EBX,EAX */
    c->eip = 0x60432f8u; recomp_jump(c, 0x60432fau); return;
}

void fn_060432fa(X86 *RECOMP_CTX c) {
    {   /* 060432fa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043300u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60432fau; recomp_jump(c, 0x6043300u); return;
}

void fn_06043300(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043300 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043300u; recomp_jump(c, 0x6043302u); return;
}

void fn_06043302(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043302 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043302u; recomp_jump(c, 0x6043305u); return;
}

void fn_06043305(X86 *RECOMP_CTX c) {
    {   /* 06043305 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043305u; recomp_jump(c, 0x6043306u); return;
}

void fn_06043306(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043306 MOV ECX,ESI */
    c->eip = 0x6043306u; recomp_jump(c, 0x6043308u); return;
}

void fn_06043308(X86 *RECOMP_CTX c) {
    {   /* 06043308 CALL dword ptr [EAX + 0x12c] */
        uint32_t t_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604330eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043308u; recomp_jump(c, 0x604330eu); return;
}

void fn_0604330e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604330e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604330eu; recomp_jump(c, 0x6043310u); return;
}

void fn_06043310(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043310 MOV ESI,EAX */
    c->eip = 0x6043310u; recomp_jump(c, 0x6043312u); return;
}

void fn_06043312(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043312 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043312u; recomp_jump(c, 0x6043315u); return;
}

void fn_06043315(X86 *RECOMP_CTX c) {
    {   /* 06043315 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043315u; recomp_jump(c, 0x6043316u); return;
}

void fn_06043316(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043316 MOV ECX,EDI */
    c->eip = 0x6043316u; recomp_jump(c, 0x6043318u); return;
}

void fn_06043318(X86 *RECOMP_CTX c) {
    {   /* 06043318 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604331eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043318u; recomp_jump(c, 0x604331eu); return;
}

void fn_0604331e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604331e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604331eu; recomp_jump(c, 0x6043321u); return;
}

void fn_06043321(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06043321 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6043321u; recomp_jump(c, 0x6043324u); return;
}

void fn_06043324(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043324 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043324u; recomp_jump(c, 0x6043326u); return;
}

void fn_06043326(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043326 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043326u; recomp_jump(c, 0x6043328u); return;
}

void fn_06043328(X86 *RECOMP_CTX c) {
    {   /* 06043328 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043328u; recomp_jump(c, 0x6043329u); return;
}

void fn_06043329(X86 *RECOMP_CTX c) {
    {   /* 06043329 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043329u; recomp_jump(c, 0x604332au); return;
}

void fn_0604332a(X86 *RECOMP_CTX c) {
    {   /* 0604332a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604332au; recomp_jump(c, 0x604332bu); return;
}

void fn_0604332b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604332b MOV ECX,EBX */
    c->eip = 0x604332bu; recomp_jump(c, 0x604332du); return;
}

void fn_0604332d(X86 *RECOMP_CTX c) {
    {   /* 0604332d CALL dword ptr [EDX + 0x130] */
        uint32_t t_ = rd32((c->r[2] + 0x130u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043333u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604332du; recomp_jump(c, 0x6043333u); return;
}

void fn_06043333(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06043333 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6043333u; recomp_jump(c, 0x6043339u); return;
}

void fn_06043339(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06043339 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6043339u; recomp_jump(c, 0x604333bu); return;
}

void fn_0604333b(X86 *RECOMP_CTX c) {
    {   /* 0604333b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604333eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604333bu; recomp_jump(c, 0x604333eu); return;
}

void fn_0604333e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604333e MOV ESI,EAX */
    c->eip = 0x604333eu; recomp_jump(c, 0x6043340u); return;
}

void fn_06043340(X86 *RECOMP_CTX c) {
    {   /* 06043340 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043340u; recomp_jump(c, 0x6043342u); return;
}

void fn_06043342(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6043342u; recomp_jump(c, 0x60433bfu); return; }  /* 06043342 JE 0x60433bf */
    c->eip = 0x6043342u; recomp_jump(c, 0x6043344u); return;
}

void fn_06043344(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043344 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043344u; recomp_jump(c, 0x6043346u); return;
}

void fn_06043346(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043346 MOV ECX,ESI */
    c->eip = 0x6043346u; recomp_jump(c, 0x6043348u); return;
}

void fn_06043348(X86 *RECOMP_CTX c) {
    {   /* 06043348 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604334bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043348u; recomp_jump(c, 0x604334bu); return;
}

void fn_0604334b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604334b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604334bu; recomp_jump(c, 0x604334du); return;
}

void fn_0604334d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604334d MOV EBX,EAX */
    c->eip = 0x604334du; recomp_jump(c, 0x604334fu); return;
}

void fn_0604334f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604334f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604334fu; recomp_jump(c, 0x6043352u); return;
}

void fn_06043352(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06043352 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6043352u; recomp_jump(c, 0x6043355u); return;
}

void fn_06043355(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043355 MOV ECX,ESI */
    c->eip = 0x6043355u; recomp_jump(c, 0x6043357u); return;
}

void fn_06043357(X86 *RECOMP_CTX c) {
    {   /* 06043357 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604335du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043357u; recomp_jump(c, 0x604335du); return;
}

void fn_0604335d(X86 *RECOMP_CTX c) {
    {   /* 0604335d CMP EBX,EAX */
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
    c->eip = 0x604335du; recomp_jump(c, 0x604335fu); return;
}

void fn_0604335f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604335fu; recomp_jump(c, 0x60433bfu); return; }  /* 0604335f JE 0x60433bf */
    c->eip = 0x604335fu; recomp_jump(c, 0x6043361u); return;
}

void fn_06043361(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043361 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043361u; recomp_jump(c, 0x6043364u); return;
}

void fn_06043364(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06043364 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6043364u; recomp_jump(c, 0x604336au); return;
}

void fn_0604336a(X86 *RECOMP_CTX c) {
    {   /* 0604336a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604336au; recomp_jump(c, 0x6043370u); return;
}

void fn_06043370(X86 *RECOMP_CTX c) {
    {   /* 06043370 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043373u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043370u; recomp_jump(c, 0x6043373u); return;
}

void fn_06043373(X86 *RECOMP_CTX c) {
    {   /* 06043373 CMP EAX,0x1 */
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
    c->eip = 0x6043373u; recomp_jump(c, 0x6043376u); return;
}

void fn_06043376(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6043376u; recomp_jump(c, 0x60433bfu); return; }  /* 06043376 JNE 0x60433bf */
    c->eip = 0x6043376u; recomp_jump(c, 0x6043378u); return;
}

void fn_06043378(X86 *RECOMP_CTX c) {
    {   /* 06043378 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604337du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6043378u; recomp_jump(c, 0x604337du); return;
}

void fn_0604337d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604337d MOV ESI,EAX */
    c->eip = 0x604337du; recomp_jump(c, 0x604337fu); return;
}

void fn_0604337f(X86 *RECOMP_CTX c) {
    {   /* 0604337f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043384u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604337fu; recomp_jump(c, 0x6043384u); return;
}

void fn_06043384(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043384 MOV EBX,EAX */
    c->eip = 0x6043384u; recomp_jump(c, 0x6043386u); return;
}

void fn_06043386(X86 *RECOMP_CTX c) {
    {   /* 06043386 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604338bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6043386u; recomp_jump(c, 0x604338bu); return;
}

void fn_0604338b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604338b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604338bu; recomp_jump(c, 0x604338du); return;
}

void fn_0604338d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604338d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604338du; recomp_jump(c, 0x6043390u); return;
}

void fn_06043390(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043390 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043390u; recomp_jump(c, 0x6043393u); return;
}

void fn_06043393(X86 *RECOMP_CTX c) {
    {   /* 06043393 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043393u; recomp_jump(c, 0x6043394u); return;
}

void fn_06043394(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043394 MOV ECX,ESI */
    c->eip = 0x6043394u; recomp_jump(c, 0x6043396u); return;
}

void fn_06043396(X86 *RECOMP_CTX c) {
    {   /* 06043396 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604339cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043396u; recomp_jump(c, 0x604339cu); return;
}

void fn_0604339c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604339c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604339cu; recomp_jump(c, 0x604339eu); return;
}

void fn_0604339e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604339e MOV ESI,EAX */
    c->eip = 0x604339eu; recomp_jump(c, 0x60433a0u); return;
}

void fn_060433a0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060433a0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60433a0u; recomp_jump(c, 0x60433a3u); return;
}

void fn_060433a3(X86 *RECOMP_CTX c) {
    {   /* 060433a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433a3u; recomp_jump(c, 0x60433a4u); return;
}

void fn_060433a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060433a4 MOV ECX,EBX */
    c->eip = 0x60433a4u; recomp_jump(c, 0x60433a6u); return;
}

void fn_060433a6(X86 *RECOMP_CTX c) {
    {   /* 060433a6 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60433acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60433a6u; recomp_jump(c, 0x60433acu); return;
}

void fn_060433ac(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 060433ac MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x60433acu; recomp_jump(c, 0x60433afu); return;
}

void fn_060433af(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060433af MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60433afu; recomp_jump(c, 0x60433b2u); return;
}

void fn_060433b2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060433b2 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60433b2u; recomp_jump(c, 0x60433b4u); return;
}

void fn_060433b4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060433b4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60433b4u; recomp_jump(c, 0x60433b6u); return;
}

void fn_060433b6(X86 *RECOMP_CTX c) {
    {   /* 060433b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433b6u; recomp_jump(c, 0x60433b7u); return;
}

void fn_060433b7(X86 *RECOMP_CTX c) {
    {   /* 060433b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433b7u; recomp_jump(c, 0x60433b8u); return;
}

void fn_060433b8(X86 *RECOMP_CTX c) {
    {   /* 060433b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433b8u; recomp_jump(c, 0x60433b9u); return;
}

void fn_060433b9(X86 *RECOMP_CTX c) {
    {   /* 060433b9 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x60433bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60433b9u; recomp_jump(c, 0x60433bfu); return;
}

void fn_060433bf(X86 *RECOMP_CTX c) {
    {   /* 060433bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60433bfu; recomp_jump(c, 0x60433c0u); return;
}

void fn_060433c0(X86 *RECOMP_CTX c) {
    {   /* 060433c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60433c0u; recomp_jump(c, 0x60433c1u); return;
}

void fn_060433c1(X86 *RECOMP_CTX c) {
    {   /* 060433c1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60433c1u; recomp_jump(c, 0x60433c2u); return;
}

void fn_060433c2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060433c2 MOV ESP,EBP */
    c->eip = 0x60433c2u; recomp_jump(c, 0x60433c4u); return;
}

void fn_060433c4(X86 *RECOMP_CTX c) {
    {   /* 060433c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60433c4u; recomp_jump(c, 0x60433c5u); return;
}

void fn_060433c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060433c5 RET 0xc */
}

void fn_060433d0(X86 *RECOMP_CTX c) {
    {   /* 060433d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433d0u; recomp_jump(c, 0x60433d1u); return;
}

void fn_060433d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060433d1 MOV EBP,ESP */
    c->eip = 0x60433d1u; recomp_jump(c, 0x60433d3u); return;
}

void fn_060433d3(X86 *RECOMP_CTX c) {
    {   /* 060433d3 SUB ESP,0x6c */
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
    c->eip = 0x60433d3u; recomp_jump(c, 0x60433d6u); return;
}

void fn_060433d6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060433d6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60433d6u; recomp_jump(c, 0x60433d9u); return;
}

void fn_060433d9(X86 *RECOMP_CTX c) {
    {   /* 060433d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60433d9u; recomp_jump(c, 0x60433dbu); return;
}

void fn_060433db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060433db MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60433dbu; recomp_jump(c, 0x60433deu); return;
}

void fn_060433de(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60433deu; recomp_jump(c, 0x60433e5u); return; }  /* 060433de JL 0x60433e5 */
    c->eip = 0x60433deu; recomp_jump(c, 0x60433e0u); return;
}

void fn_060433e0(X86 *RECOMP_CTX c) {
    {   /* 060433e0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60433e0u; recomp_jump(c, 0x60433e3u); return;
}

void fn_060433e3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60433e3u; recomp_jump(c, 0x60433e6u); return; }  /* 060433e3 JL 0x60433e6 */
    c->eip = 0x60433e3u; recomp_jump(c, 0x60433e5u); return;
}

void fn_060433e5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060433e5 INT3 */
}

void fn_060433e6(X86 *RECOMP_CTX c) {
    {   /* 060433e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433e6u; recomp_jump(c, 0x60433e7u); return;
}

void fn_060433e7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060433e7 SHL EAX,0x5 */
    c->eip = 0x60433e7u; recomp_jump(c, 0x60433eau); return;
}

void fn_060433ea(X86 *RECOMP_CTX c) {
    {   /* 060433ea ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60433eau; recomp_jump(c, 0x60433ecu); return;
}

void fn_060433ec(X86 *RECOMP_CTX c) {
    {   /* 060433ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433ecu; recomp_jump(c, 0x60433edu); return;
}

void fn_060433ed(X86 *RECOMP_CTX c) {
    {   /* 060433ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433edu; recomp_jump(c, 0x60433eeu); return;
}

void fn_060433ee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060433ee MOV ECX,EAX */
    c->eip = 0x60433eeu; recomp_jump(c, 0x60433f0u); return;
}

void fn_060433f0(X86 *RECOMP_CTX c) {
    {   /* 060433f0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60433f5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60433f0u; recomp_jump(c, 0x60433f5u); return;
}

void fn_060433f5(X86 *RECOMP_CTX c) {
    {   /* 060433f5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60433f5u; recomp_jump(c, 0x60433f8u); return;
}

void fn_060433f8(X86 *RECOMP_CTX c) {
    {   /* 060433f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60433f8u; recomp_jump(c, 0x60433fdu); return;
}

void fn_060433fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060433fd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60433fdu; recomp_jump(c, 0x6043400u); return;
}

void fn_06043400(X86 *RECOMP_CTX c) {
    {   /* 06043400 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043406u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043400u; recomp_jump(c, 0x6043406u); return;
}

void fn_06043406(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043406 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043406u; recomp_jump(c, 0x604340cu); return;
}

void fn_0604340c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604340c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604340cu; recomp_jump(c, 0x604340eu); return;
}

void fn_0604340e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604340e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604340eu; recomp_jump(c, 0x6043411u); return;
}

void fn_06043411(X86 *RECOMP_CTX c) {
    {   /* 06043411 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043411u; recomp_jump(c, 0x6043412u); return;
}

void fn_06043412(X86 *RECOMP_CTX c) {
    {   /* 06043412 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043415u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043412u; recomp_jump(c, 0x6043415u); return;
}

void fn_06043415(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043415 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043415u; recomp_jump(c, 0x6043418u); return;
}

void fn_06043418(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043418 MOV ESI,EAX */
    c->eip = 0x6043418u; recomp_jump(c, 0x604341au); return;
}

void fn_0604341a(X86 *RECOMP_CTX c) {
    {   /* 0604341a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043420u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604341au; recomp_jump(c, 0x6043420u); return;
}

void fn_06043420(X86 *RECOMP_CTX c) {
    {   /* 06043420 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043420u; recomp_jump(c, 0x6043425u); return;
}

void fn_06043425(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043425 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043425u; recomp_jump(c, 0x6043428u); return;
}

void fn_06043428(X86 *RECOMP_CTX c) {
    {   /* 06043428 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604342eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043428u; recomp_jump(c, 0x604342eu); return;
}

void fn_0604342e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604342e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604342eu; recomp_jump(c, 0x6043434u); return;
}

void fn_06043434(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043434 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043434u; recomp_jump(c, 0x6043436u); return;
}

void fn_06043436(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043436 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043436u; recomp_jump(c, 0x6043439u); return;
}

void fn_06043439(X86 *RECOMP_CTX c) {
    {   /* 06043439 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043439u; recomp_jump(c, 0x604343au); return;
}

void fn_0604343a(X86 *RECOMP_CTX c) {
    {   /* 0604343a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604343du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604343au; recomp_jump(c, 0x604343du); return;
}

void fn_0604343d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604343d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604343du; recomp_jump(c, 0x6043440u); return;
}

void fn_06043440(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043440 MOV EDI,EAX */
    c->eip = 0x6043440u; recomp_jump(c, 0x6043442u); return;
}

void fn_06043442(X86 *RECOMP_CTX c) {
    {   /* 06043442 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043448u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043442u; recomp_jump(c, 0x6043448u); return;
}

void fn_06043448(X86 *RECOMP_CTX c) {
    {   /* 06043448 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043448u; recomp_jump(c, 0x604344du); return;
}

void fn_0604344d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604344d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604344du; recomp_jump(c, 0x6043450u); return;
}

void fn_06043450(X86 *RECOMP_CTX c) {
    {   /* 06043450 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043456u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043450u; recomp_jump(c, 0x6043456u); return;
}

void fn_06043456(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043456 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043456u; recomp_jump(c, 0x604345cu); return;
}

void fn_0604345c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604345c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604345cu; recomp_jump(c, 0x604345eu); return;
}

void fn_0604345e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604345e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604345eu; recomp_jump(c, 0x6043461u); return;
}

void fn_06043461(X86 *RECOMP_CTX c) {
    {   /* 06043461 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043461u; recomp_jump(c, 0x6043462u); return;
}

void fn_06043462(X86 *RECOMP_CTX c) {
    {   /* 06043462 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043465u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043462u; recomp_jump(c, 0x6043465u); return;
}

void fn_06043465(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043465 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043465u; recomp_jump(c, 0x6043468u); return;
}

void fn_06043468(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043468 MOV EBX,EAX */
    c->eip = 0x6043468u; recomp_jump(c, 0x604346au); return;
}

void fn_0604346a(X86 *RECOMP_CTX c) {
    {   /* 0604346a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043470u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604346au; recomp_jump(c, 0x6043470u); return;
}

void fn_06043470(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043470 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043470u; recomp_jump(c, 0x6043472u); return;
}

void fn_06043472(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043472 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043472u; recomp_jump(c, 0x6043475u); return;
}

void fn_06043475(X86 *RECOMP_CTX c) {
    {   /* 06043475 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043475u; recomp_jump(c, 0x6043476u); return;
}

void fn_06043476(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043476 MOV ECX,ESI */
    c->eip = 0x6043476u; recomp_jump(c, 0x6043478u); return;
}

void fn_06043478(X86 *RECOMP_CTX c) {
    {   /* 06043478 CALL dword ptr [EAX + 0x11c] */
        uint32_t t_ = rd32((c->r[0] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604347eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043478u; recomp_jump(c, 0x604347eu); return;
}

void fn_0604347e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604347e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604347eu; recomp_jump(c, 0x6043480u); return;
}

void fn_06043480(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043480 MOV ESI,EAX */
    c->eip = 0x6043480u; recomp_jump(c, 0x6043482u); return;
}

void fn_06043482(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043482 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043482u; recomp_jump(c, 0x6043485u); return;
}

void fn_06043485(X86 *RECOMP_CTX c) {
    {   /* 06043485 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043485u; recomp_jump(c, 0x6043486u); return;
}

void fn_06043486(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043486 MOV ECX,EDI */
    c->eip = 0x6043486u; recomp_jump(c, 0x6043488u); return;
}

void fn_06043488(X86 *RECOMP_CTX c) {
    {   /* 06043488 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604348eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043488u; recomp_jump(c, 0x604348eu); return;
}

void fn_0604348e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0604348e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x604348eu; recomp_jump(c, 0x6043491u); return;
}

void fn_06043491(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06043491 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6043491u; recomp_jump(c, 0x6043494u); return;
}

void fn_06043494(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043494 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043494u; recomp_jump(c, 0x6043496u); return;
}

void fn_06043496(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043496 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043496u; recomp_jump(c, 0x6043498u); return;
}

void fn_06043498(X86 *RECOMP_CTX c) {
    {   /* 06043498 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043498u; recomp_jump(c, 0x6043499u); return;
}

void fn_06043499(X86 *RECOMP_CTX c) {
    {   /* 06043499 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043499u; recomp_jump(c, 0x604349au); return;
}

void fn_0604349a(X86 *RECOMP_CTX c) {
    {   /* 0604349a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604349au; recomp_jump(c, 0x604349bu); return;
}

void fn_0604349b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604349b MOV ECX,EBX */
    c->eip = 0x604349bu; recomp_jump(c, 0x604349du); return;
}

void fn_0604349d(X86 *RECOMP_CTX c) {
    {   /* 0604349d CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x60434a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604349du; recomp_jump(c, 0x60434a3u); return;
}

void fn_060434a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 060434a3 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x60434a3u; recomp_jump(c, 0x60434a9u); return;
}

void fn_060434a9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 060434a9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x60434a9u; recomp_jump(c, 0x60434abu); return;
}

void fn_060434ab(X86 *RECOMP_CTX c) {
    {   /* 060434ab CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x60434aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60434abu; recomp_jump(c, 0x60434aeu); return;
}

void fn_060434ae(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060434ae MOV ESI,EAX */
    c->eip = 0x60434aeu; recomp_jump(c, 0x60434b0u); return;
}

void fn_060434b0(X86 *RECOMP_CTX c) {
    {   /* 060434b0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60434b0u; recomp_jump(c, 0x60434b2u); return;
}

void fn_060434b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60434b2u; recomp_jump(c, 0x604352fu); return; }  /* 060434b2 JE 0x604352f */
    c->eip = 0x60434b2u; recomp_jump(c, 0x60434b4u); return;
}

void fn_060434b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060434b4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60434b4u; recomp_jump(c, 0x60434b6u); return;
}

void fn_060434b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060434b6 MOV ECX,ESI */
    c->eip = 0x60434b6u; recomp_jump(c, 0x60434b8u); return;
}

void fn_060434b8(X86 *RECOMP_CTX c) {
    {   /* 060434b8 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60434bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60434b8u; recomp_jump(c, 0x60434bbu); return;
}

void fn_060434bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060434bb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60434bbu; recomp_jump(c, 0x60434bdu); return;
}

void fn_060434bd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060434bd MOV EBX,EAX */
    c->eip = 0x60434bdu; recomp_jump(c, 0x60434bfu); return;
}

void fn_060434bf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 060434bf MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x60434bfu; recomp_jump(c, 0x60434c2u); return;
}

void fn_060434c2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060434c2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60434c2u; recomp_jump(c, 0x60434c5u); return;
}

void fn_060434c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060434c5 MOV ECX,ESI */
    c->eip = 0x60434c5u; recomp_jump(c, 0x60434c7u); return;
}

void fn_060434c7(X86 *RECOMP_CTX c) {
    {   /* 060434c7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60434cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60434c7u; recomp_jump(c, 0x60434cdu); return;
}

void fn_060434cd(X86 *RECOMP_CTX c) {
    {   /* 060434cd CMP EBX,EAX */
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
    c->eip = 0x60434cdu; recomp_jump(c, 0x60434cfu); return;
}

void fn_060434cf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60434cfu; recomp_jump(c, 0x604352fu); return; }  /* 060434cf JE 0x604352f */
    c->eip = 0x60434cfu; recomp_jump(c, 0x60434d1u); return;
}

void fn_060434d1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060434d1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60434d1u; recomp_jump(c, 0x60434d4u); return;
}

void fn_060434d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060434d4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60434d4u; recomp_jump(c, 0x60434dau); return;
}

void fn_060434da(X86 *RECOMP_CTX c) {
    {   /* 060434da ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60434dau; recomp_jump(c, 0x60434e0u); return;
}

void fn_060434e0(X86 *RECOMP_CTX c) {
    {   /* 060434e0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60434e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60434e0u; recomp_jump(c, 0x60434e3u); return;
}

void fn_060434e3(X86 *RECOMP_CTX c) {
    {   /* 060434e3 CMP EAX,0x1 */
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
    c->eip = 0x60434e3u; recomp_jump(c, 0x60434e6u); return;
}

void fn_060434e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60434e6u; recomp_jump(c, 0x604352fu); return; }  /* 060434e6 JNE 0x604352f */
    c->eip = 0x60434e6u; recomp_jump(c, 0x60434e8u); return;
}

void fn_060434e8(X86 *RECOMP_CTX c) {
    {   /* 060434e8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60434edu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60434e8u; recomp_jump(c, 0x60434edu); return;
}

void fn_060434ed(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060434ed MOV ESI,EAX */
    c->eip = 0x60434edu; recomp_jump(c, 0x60434efu); return;
}

void fn_060434ef(X86 *RECOMP_CTX c) {
    {   /* 060434ef CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60434f4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60434efu; recomp_jump(c, 0x60434f4u); return;
}

void fn_060434f4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060434f4 MOV EBX,EAX */
    c->eip = 0x60434f4u; recomp_jump(c, 0x60434f6u); return;
}

void fn_060434f6(X86 *RECOMP_CTX c) {
    {   /* 060434f6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60434fbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60434f6u; recomp_jump(c, 0x60434fbu); return;
}

void fn_060434fb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060434fb MOV EDX,dword ptr [ESI] */
    c->eip = 0x60434fbu; recomp_jump(c, 0x60434fdu); return;
}

void fn_060434fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060434fd MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60434fdu; recomp_jump(c, 0x6043500u); return;
}

void fn_06043500(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043500 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043500u; recomp_jump(c, 0x6043503u); return;
}

void fn_06043503(X86 *RECOMP_CTX c) {
    {   /* 06043503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043503u; recomp_jump(c, 0x6043504u); return;
}

void fn_06043504(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043504 MOV ECX,ESI */
    c->eip = 0x6043504u; recomp_jump(c, 0x6043506u); return;
}

void fn_06043506(X86 *RECOMP_CTX c) {
    {   /* 06043506 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604350cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043506u; recomp_jump(c, 0x604350cu); return;
}

void fn_0604350c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604350c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604350cu; recomp_jump(c, 0x604350eu); return;
}

void fn_0604350e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604350e MOV ESI,EAX */
    c->eip = 0x604350eu; recomp_jump(c, 0x6043510u); return;
}

void fn_06043510(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06043510 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043510u; recomp_jump(c, 0x6043513u); return;
}

void fn_06043513(X86 *RECOMP_CTX c) {
    {   /* 06043513 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043513u; recomp_jump(c, 0x6043514u); return;
}

void fn_06043514(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043514 MOV ECX,EBX */
    c->eip = 0x6043514u; recomp_jump(c, 0x6043516u); return;
}

void fn_06043516(X86 *RECOMP_CTX c) {
    {   /* 06043516 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604351cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043516u; recomp_jump(c, 0x604351cu); return;
}

void fn_0604351c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0604351c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x604351cu; recomp_jump(c, 0x604351fu); return;
}

void fn_0604351f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604351f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604351fu; recomp_jump(c, 0x6043522u); return;
}

void fn_06043522(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043522 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043522u; recomp_jump(c, 0x6043524u); return;
}

void fn_06043524(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06043524 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6043524u; recomp_jump(c, 0x6043526u); return;
}

void fn_06043526(X86 *RECOMP_CTX c) {
    {   /* 06043526 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043526u; recomp_jump(c, 0x6043527u); return;
}

void fn_06043527(X86 *RECOMP_CTX c) {
    {   /* 06043527 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043527u; recomp_jump(c, 0x6043528u); return;
}

void fn_06043528(X86 *RECOMP_CTX c) {
    {   /* 06043528 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043528u; recomp_jump(c, 0x6043529u); return;
}

void fn_06043529(X86 *RECOMP_CTX c) {
    {   /* 06043529 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604352fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043529u; recomp_jump(c, 0x604352fu); return;
}

void fn_0604352f(X86 *RECOMP_CTX c) {
    {   /* 0604352f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604352fu; recomp_jump(c, 0x6043530u); return;
}

void fn_06043530(X86 *RECOMP_CTX c) {
    {   /* 06043530 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043530u; recomp_jump(c, 0x6043531u); return;
}

void fn_06043531(X86 *RECOMP_CTX c) {
    {   /* 06043531 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043531u; recomp_jump(c, 0x6043532u); return;
}

void fn_06043532(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043532 MOV ESP,EBP */
    c->eip = 0x6043532u; recomp_jump(c, 0x6043534u); return;
}

void fn_06043534(X86 *RECOMP_CTX c) {
    {   /* 06043534 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043534u; recomp_jump(c, 0x6043535u); return;
}

void fn_06043535(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043535 RET 0xc */
}

void fn_06043540(X86 *RECOMP_CTX c) {
    {   /* 06043540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043540u; recomp_jump(c, 0x6043541u); return;
}

void fn_06043541(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043541 MOV EBP,ESP */
    c->eip = 0x6043541u; recomp_jump(c, 0x6043543u); return;
}

void fn_06043543(X86 *RECOMP_CTX c) {
    {   /* 06043543 SUB ESP,0x6c */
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
    c->eip = 0x6043543u; recomp_jump(c, 0x6043546u); return;
}

void fn_06043546(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043546 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043546u; recomp_jump(c, 0x6043549u); return;
}

void fn_06043549(X86 *RECOMP_CTX c) {
    {   /* 06043549 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043549u; recomp_jump(c, 0x604354bu); return;
}

void fn_0604354b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604354b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604354bu; recomp_jump(c, 0x604354eu); return;
}

void fn_0604354e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604354eu; recomp_jump(c, 0x6043555u); return; }  /* 0604354e JL 0x6043555 */
    c->eip = 0x604354eu; recomp_jump(c, 0x6043550u); return;
}

void fn_06043550(X86 *RECOMP_CTX c) {
    {   /* 06043550 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043550u; recomp_jump(c, 0x6043553u); return;
}

void fn_06043553(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043553u; recomp_jump(c, 0x6043556u); return; }  /* 06043553 JL 0x6043556 */
    c->eip = 0x6043553u; recomp_jump(c, 0x6043555u); return;
}

void fn_06043555(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043555 INT3 */
}

void fn_06043556(X86 *RECOMP_CTX c) {
    {   /* 06043556 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043556u; recomp_jump(c, 0x6043557u); return;
}

void fn_06043557(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043557 SHL EAX,0x5 */
    c->eip = 0x6043557u; recomp_jump(c, 0x604355au); return;
}

void fn_0604355a(X86 *RECOMP_CTX c) {
    {   /* 0604355a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604355au; recomp_jump(c, 0x604355cu); return;
}

void fn_0604355c(X86 *RECOMP_CTX c) {
    {   /* 0604355c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604355cu; recomp_jump(c, 0x604355du); return;
}

void fn_0604355d(X86 *RECOMP_CTX c) {
    {   /* 0604355d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604355du; recomp_jump(c, 0x604355eu); return;
}

void fn_0604355e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604355e MOV ECX,EAX */
    c->eip = 0x604355eu; recomp_jump(c, 0x6043560u); return;
}

void fn_06043560(X86 *RECOMP_CTX c) {
    {   /* 06043560 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043565u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043560u; recomp_jump(c, 0x6043565u); return;
}

void fn_06043565(X86 *RECOMP_CTX c) {
    {   /* 06043565 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043565u; recomp_jump(c, 0x6043568u); return;
}

void fn_06043568(X86 *RECOMP_CTX c) {
    {   /* 06043568 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043568u; recomp_jump(c, 0x604356du); return;
}

void fn_0604356d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604356d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604356du; recomp_jump(c, 0x6043570u); return;
}

void fn_06043570(X86 *RECOMP_CTX c) {
    {   /* 06043570 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043576u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043570u; recomp_jump(c, 0x6043576u); return;
}

void fn_06043576(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043576 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043576u; recomp_jump(c, 0x604357cu); return;
}

void fn_0604357c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604357c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604357cu; recomp_jump(c, 0x604357eu); return;
}

void fn_0604357e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604357e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604357eu; recomp_jump(c, 0x6043581u); return;
}

void fn_06043581(X86 *RECOMP_CTX c) {
    {   /* 06043581 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043581u; recomp_jump(c, 0x6043582u); return;
}

void fn_06043582(X86 *RECOMP_CTX c) {
    {   /* 06043582 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043585u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043582u; recomp_jump(c, 0x6043585u); return;
}

void fn_06043585(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043585 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043585u; recomp_jump(c, 0x6043588u); return;
}

void fn_06043588(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043588 MOV ESI,EAX */
    c->eip = 0x6043588u; recomp_jump(c, 0x604358au); return;
}

void fn_0604358a(X86 *RECOMP_CTX c) {
    {   /* 0604358a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043590u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604358au; recomp_jump(c, 0x6043590u); return;
}

void fn_06043590(X86 *RECOMP_CTX c) {
    {   /* 06043590 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043590u; recomp_jump(c, 0x6043595u); return;
}

void fn_06043595(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043595 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043595u; recomp_jump(c, 0x6043598u); return;
}

void fn_06043598(X86 *RECOMP_CTX c) {
    {   /* 06043598 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604359eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043598u; recomp_jump(c, 0x604359eu); return;
}

void fn_0604359e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604359e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604359eu; recomp_jump(c, 0x60435a4u); return;
}

void fn_060435a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060435a4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60435a4u; recomp_jump(c, 0x60435a6u); return;
}

void fn_060435a6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060435a6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60435a6u; recomp_jump(c, 0x60435a9u); return;
}

void fn_060435a9(X86 *RECOMP_CTX c) {
    {   /* 060435a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60435a9u; recomp_jump(c, 0x60435aau); return;
}

void fn_060435aa(X86 *RECOMP_CTX c) {
    {   /* 060435aa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60435adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60435aau; recomp_jump(c, 0x60435adu); return;
}

void fn_060435ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060435ad LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60435adu; recomp_jump(c, 0x60435b0u); return;
}

void fn_060435b0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060435b0 MOV EDI,EAX */
    c->eip = 0x60435b0u; recomp_jump(c, 0x60435b2u); return;
}

void fn_060435b2(X86 *RECOMP_CTX c) {
    {   /* 060435b2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60435b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60435b2u; recomp_jump(c, 0x60435b8u); return;
}

void fn_060435b8(X86 *RECOMP_CTX c) {
    {   /* 060435b8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60435b8u; recomp_jump(c, 0x60435bdu); return;
}

void fn_060435bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060435bd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60435bdu; recomp_jump(c, 0x60435c0u); return;
}

void fn_060435c0(X86 *RECOMP_CTX c) {
    {   /* 060435c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60435c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60435c0u; recomp_jump(c, 0x60435c6u); return;
}

void fn_060435c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060435c6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60435c6u; recomp_jump(c, 0x60435ccu); return;
}

void fn_060435cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060435cc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60435ccu; recomp_jump(c, 0x60435ceu); return;
}

void fn_060435ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060435ce LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60435ceu; recomp_jump(c, 0x60435d1u); return;
}

void fn_060435d1(X86 *RECOMP_CTX c) {
    {   /* 060435d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60435d1u; recomp_jump(c, 0x60435d2u); return;
}

void fn_060435d2(X86 *RECOMP_CTX c) {
    {   /* 060435d2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60435d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60435d2u; recomp_jump(c, 0x60435d5u); return;
}

void fn_060435d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060435d5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60435d5u; recomp_jump(c, 0x60435d8u); return;
}

void fn_060435d8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060435d8 MOV EBX,EAX */
    c->eip = 0x60435d8u; recomp_jump(c, 0x60435dau); return;
}

void fn_060435da(X86 *RECOMP_CTX c) {
    {   /* 060435da CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60435e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60435dau; recomp_jump(c, 0x60435e0u); return;
}

void fn_060435e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060435e0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60435e0u; recomp_jump(c, 0x60435e2u); return;
}

void fn_060435e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060435e2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60435e2u; recomp_jump(c, 0x60435e5u); return;
}

void fn_060435e5(X86 *RECOMP_CTX c) {
    {   /* 060435e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60435e5u; recomp_jump(c, 0x60435e6u); return;
}

void fn_060435e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060435e6 MOV ECX,ESI */
    c->eip = 0x60435e6u; recomp_jump(c, 0x60435e8u); return;
}

void fn_060435e8(X86 *RECOMP_CTX c) {
    {   /* 060435e8 CALL dword ptr [EAX + 0x124] */
        uint32_t t_ = rd32((c->r[0] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x60435eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60435e8u; recomp_jump(c, 0x60435eeu); return;
}

void fn_060435ee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060435ee MOV EDX,dword ptr [EDI] */
    c->eip = 0x60435eeu; recomp_jump(c, 0x60435f0u); return;
}

void fn_060435f0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060435f0 MOV ESI,EAX */
    c->eip = 0x60435f0u; recomp_jump(c, 0x60435f2u); return;
}

void fn_060435f2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060435f2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60435f2u; recomp_jump(c, 0x60435f5u); return;
}

void fn_060435f5(X86 *RECOMP_CTX c) {
    {   /* 060435f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60435f5u; recomp_jump(c, 0x60435f6u); return;
}

void fn_060435f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060435f6 MOV ECX,EDI */
    c->eip = 0x60435f6u; recomp_jump(c, 0x60435f8u); return;
}

void fn_060435f8(X86 *RECOMP_CTX c) {
    {   /* 060435f8 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x60435feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60435f8u; recomp_jump(c, 0x60435feu); return;
}

void fn_060435fe(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 060435fe MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x60435feu; recomp_jump(c, 0x6043601u); return;
}

void fn_06043601(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06043601 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6043601u; recomp_jump(c, 0x6043604u); return;
}

void fn_06043604(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043604 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043604u; recomp_jump(c, 0x6043606u); return;
}

void fn_06043606(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043606 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043606u; recomp_jump(c, 0x6043608u); return;
}

void fn_06043608(X86 *RECOMP_CTX c) {
    {   /* 06043608 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043608u; recomp_jump(c, 0x6043609u); return;
}

void fn_06043609(X86 *RECOMP_CTX c) {
    {   /* 06043609 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043609u; recomp_jump(c, 0x604360au); return;
}

void fn_0604360a(X86 *RECOMP_CTX c) {
    {   /* 0604360a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604360au; recomp_jump(c, 0x604360bu); return;
}

void fn_0604360b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604360b MOV ECX,EBX */
    c->eip = 0x604360bu; recomp_jump(c, 0x604360du); return;
}

void fn_0604360d(X86 *RECOMP_CTX c) {
    {   /* 0604360d CALL dword ptr [EDX + 0x128] */
        uint32_t t_ = rd32((c->r[2] + 0x128u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043613u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604360du; recomp_jump(c, 0x6043613u); return;
}

void fn_06043613(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06043613 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6043613u; recomp_jump(c, 0x6043619u); return;
}

void fn_06043619(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06043619 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6043619u; recomp_jump(c, 0x604361bu); return;
}

void fn_0604361b(X86 *RECOMP_CTX c) {
    {   /* 0604361b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604361eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604361bu; recomp_jump(c, 0x604361eu); return;
}

void fn_0604361e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604361e MOV ESI,EAX */
    c->eip = 0x604361eu; recomp_jump(c, 0x6043620u); return;
}

void fn_06043620(X86 *RECOMP_CTX c) {
    {   /* 06043620 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043620u; recomp_jump(c, 0x6043622u); return;
}

void fn_06043622(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6043622u; recomp_jump(c, 0x604369fu); return; }  /* 06043622 JE 0x604369f */
    c->eip = 0x6043622u; recomp_jump(c, 0x6043624u); return;
}

void fn_06043624(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043624 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043624u; recomp_jump(c, 0x6043626u); return;
}

void fn_06043626(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043626 MOV ECX,ESI */
    c->eip = 0x6043626u; recomp_jump(c, 0x6043628u); return;
}

void fn_06043628(X86 *RECOMP_CTX c) {
    {   /* 06043628 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604362bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043628u; recomp_jump(c, 0x604362bu); return;
}

void fn_0604362b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604362b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604362bu; recomp_jump(c, 0x604362du); return;
}

void fn_0604362d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604362d MOV EBX,EAX */
    c->eip = 0x604362du; recomp_jump(c, 0x604362fu); return;
}

void fn_0604362f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604362f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604362fu; recomp_jump(c, 0x6043632u); return;
}

void fn_06043632(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 06043632 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x6043632u; recomp_jump(c, 0x6043635u); return;
}

void fn_06043635(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043635 MOV ECX,ESI */
    c->eip = 0x6043635u; recomp_jump(c, 0x6043637u); return;
}

void fn_06043637(X86 *RECOMP_CTX c) {
    {   /* 06043637 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604363du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043637u; recomp_jump(c, 0x604363du); return;
}

void fn_0604363d(X86 *RECOMP_CTX c) {
    {   /* 0604363d CMP EBX,EAX */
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
    c->eip = 0x604363du; recomp_jump(c, 0x604363fu); return;
}

void fn_0604363f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604363fu; recomp_jump(c, 0x604369fu); return; }  /* 0604363f JE 0x604369f */
    c->eip = 0x604363fu; recomp_jump(c, 0x6043641u); return;
}

void fn_06043641(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043641 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043641u; recomp_jump(c, 0x6043644u); return;
}

void fn_06043644(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 06043644 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x6043644u; recomp_jump(c, 0x604364au); return;
}

void fn_0604364a(X86 *RECOMP_CTX c) {
    {   /* 0604364a ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x604364au; recomp_jump(c, 0x6043650u); return;
}

void fn_06043650(X86 *RECOMP_CTX c) {
    {   /* 06043650 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043653u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043650u; recomp_jump(c, 0x6043653u); return;
}

void fn_06043653(X86 *RECOMP_CTX c) {
    {   /* 06043653 CMP EAX,0x1 */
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
    c->eip = 0x6043653u; recomp_jump(c, 0x6043656u); return;
}

void fn_06043656(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6043656u; recomp_jump(c, 0x604369fu); return; }  /* 06043656 JNE 0x604369f */
    c->eip = 0x6043656u; recomp_jump(c, 0x6043658u); return;
}

void fn_06043658(X86 *RECOMP_CTX c) {
    {   /* 06043658 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604365du);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6043658u; recomp_jump(c, 0x604365du); return;
}

void fn_0604365d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604365d MOV ESI,EAX */
    c->eip = 0x604365du; recomp_jump(c, 0x604365fu); return;
}

void fn_0604365f(X86 *RECOMP_CTX c) {
    {   /* 0604365f CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043664u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x604365fu; recomp_jump(c, 0x6043664u); return;
}

void fn_06043664(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043664 MOV EBX,EAX */
    c->eip = 0x6043664u; recomp_jump(c, 0x6043666u); return;
}

void fn_06043666(X86 *RECOMP_CTX c) {
    {   /* 06043666 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x604366bu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x6043666u; recomp_jump(c, 0x604366bu); return;
}

void fn_0604366b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604366b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604366bu; recomp_jump(c, 0x604366du); return;
}

void fn_0604366d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0604366d MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x604366du; recomp_jump(c, 0x6043670u); return;
}

void fn_06043670(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043670 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043670u; recomp_jump(c, 0x6043673u); return;
}

void fn_06043673(X86 *RECOMP_CTX c) {
    {   /* 06043673 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043673u; recomp_jump(c, 0x6043674u); return;
}

void fn_06043674(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043674 MOV ECX,ESI */
    c->eip = 0x6043674u; recomp_jump(c, 0x6043676u); return;
}

void fn_06043676(X86 *RECOMP_CTX c) {
    {   /* 06043676 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x604367cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043676u; recomp_jump(c, 0x604367cu); return;
}

void fn_0604367c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604367c MOV EDX,dword ptr [EBX] */
    c->eip = 0x604367cu; recomp_jump(c, 0x604367eu); return;
}

void fn_0604367e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604367e MOV ESI,EAX */
    c->eip = 0x604367eu; recomp_jump(c, 0x6043680u); return;
}

void fn_06043680(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 06043680 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043680u; recomp_jump(c, 0x6043683u); return;
}

void fn_06043683(X86 *RECOMP_CTX c) {
    {   /* 06043683 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043683u; recomp_jump(c, 0x6043684u); return;
}

void fn_06043684(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043684 MOV ECX,EBX */
    c->eip = 0x6043684u; recomp_jump(c, 0x6043686u); return;
}

void fn_06043686(X86 *RECOMP_CTX c) {
    {   /* 06043686 CALL dword ptr [EDX + 0x124] */
        uint32_t t_ = rd32((c->r[2] + 0x124u));
        c->r[4] -= 4; wr32(c->r[4], 0x604368cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043686u; recomp_jump(c, 0x604368cu); return;
}

void fn_0604368c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0604368c MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x604368cu; recomp_jump(c, 0x604368fu); return;
}

void fn_0604368f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604368f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604368fu; recomp_jump(c, 0x6043692u); return;
}

void fn_06043692(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043692 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043692u; recomp_jump(c, 0x6043694u); return;
}

void fn_06043694(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06043694 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6043694u; recomp_jump(c, 0x6043696u); return;
}

void fn_06043696(X86 *RECOMP_CTX c) {
    {   /* 06043696 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043696u; recomp_jump(c, 0x6043697u); return;
}

void fn_06043697(X86 *RECOMP_CTX c) {
    {   /* 06043697 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043697u; recomp_jump(c, 0x6043698u); return;
}

void fn_06043698(X86 *RECOMP_CTX c) {
    {   /* 06043698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043698u; recomp_jump(c, 0x6043699u); return;
}

void fn_06043699(X86 *RECOMP_CTX c) {
    {   /* 06043699 CALL dword ptr [EDX + 0xb0] */
        uint32_t t_ = rd32((c->r[2] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604369fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043699u; recomp_jump(c, 0x604369fu); return;
}

void fn_0604369f(X86 *RECOMP_CTX c) {
    {   /* 0604369f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604369fu; recomp_jump(c, 0x60436a0u); return;
}

void fn_060436a0(X86 *RECOMP_CTX c) {
    {   /* 060436a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60436a0u; recomp_jump(c, 0x60436a1u); return;
}

void fn_060436a1(X86 *RECOMP_CTX c) {
    {   /* 060436a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60436a1u; recomp_jump(c, 0x60436a2u); return;
}

void fn_060436a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060436a2 MOV ESP,EBP */
    c->eip = 0x60436a2u; recomp_jump(c, 0x60436a4u); return;
}

void fn_060436a4(X86 *RECOMP_CTX c) {
    {   /* 060436a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60436a4u; recomp_jump(c, 0x60436a5u); return;
}

void fn_060436a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060436a5 RET 0xc */
}

void fn_060436b0(X86 *RECOMP_CTX c) {
    {   /* 060436b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60436b0u; recomp_jump(c, 0x60436b1u); return;
}

void fn_060436b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060436b1 MOV EBP,ESP */
    c->eip = 0x60436b1u; recomp_jump(c, 0x60436b3u); return;
}

void fn_060436b3(X86 *RECOMP_CTX c) {
    {   /* 060436b3 SUB ESP,0x6c */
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
    c->eip = 0x60436b3u; recomp_jump(c, 0x60436b6u); return;
}

void fn_060436b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060436b6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60436b6u; recomp_jump(c, 0x60436b9u); return;
}

void fn_060436b9(X86 *RECOMP_CTX c) {
    {   /* 060436b9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60436b9u; recomp_jump(c, 0x60436bbu); return;
}

void fn_060436bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060436bb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60436bbu; recomp_jump(c, 0x60436beu); return;
}

void fn_060436be(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60436beu; recomp_jump(c, 0x60436c5u); return; }  /* 060436be JL 0x60436c5 */
    c->eip = 0x60436beu; recomp_jump(c, 0x60436c0u); return;
}

void fn_060436c0(X86 *RECOMP_CTX c) {
    {   /* 060436c0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60436c0u; recomp_jump(c, 0x60436c3u); return;
}

void fn_060436c3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60436c3u; recomp_jump(c, 0x60436c6u); return; }  /* 060436c3 JL 0x60436c6 */
    c->eip = 0x60436c3u; recomp_jump(c, 0x60436c5u); return;
}

void fn_060436c5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060436c5 INT3 */
}

void fn_060436c6(X86 *RECOMP_CTX c) {
    {   /* 060436c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60436c6u; recomp_jump(c, 0x60436c7u); return;
}

void fn_060436c7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060436c7 SHL EAX,0x5 */
    c->eip = 0x60436c7u; recomp_jump(c, 0x60436cau); return;
}

void fn_060436ca(X86 *RECOMP_CTX c) {
    {   /* 060436ca ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60436cau; recomp_jump(c, 0x60436ccu); return;
}

void fn_060436cc(X86 *RECOMP_CTX c) {
    {   /* 060436cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60436ccu; recomp_jump(c, 0x60436cdu); return;
}

void fn_060436cd(X86 *RECOMP_CTX c) {
    {   /* 060436cd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60436cdu; recomp_jump(c, 0x60436ceu); return;
}

void fn_060436ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060436ce MOV ECX,EAX */
    c->eip = 0x60436ceu; recomp_jump(c, 0x60436d0u); return;
}

void fn_060436d0(X86 *RECOMP_CTX c) {
    {   /* 060436d0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60436d5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60436d0u; recomp_jump(c, 0x60436d5u); return;
}

void fn_060436d5(X86 *RECOMP_CTX c) {
    {   /* 060436d5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60436d5u; recomp_jump(c, 0x60436d8u); return;
}

void fn_060436d8(X86 *RECOMP_CTX c) {
    {   /* 060436d8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60436d8u; recomp_jump(c, 0x60436ddu); return;
}

void fn_060436dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060436dd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60436ddu; recomp_jump(c, 0x60436e0u); return;
}

void fn_060436e0(X86 *RECOMP_CTX c) {
    {   /* 060436e0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60436e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60436e0u; recomp_jump(c, 0x60436e6u); return;
}

void fn_060436e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060436e6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60436e6u; recomp_jump(c, 0x60436ecu); return;
}

void fn_060436ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060436ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x60436ecu; recomp_jump(c, 0x60436eeu); return;
}

void fn_060436ee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060436ee LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60436eeu; recomp_jump(c, 0x60436f1u); return;
}

void fn_060436f1(X86 *RECOMP_CTX c) {
    {   /* 060436f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60436f1u; recomp_jump(c, 0x60436f2u); return;
}

void fn_060436f2(X86 *RECOMP_CTX c) {
    {   /* 060436f2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60436f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60436f2u; recomp_jump(c, 0x60436f5u); return;
}

void fn_060436f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060436f5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60436f5u; recomp_jump(c, 0x60436f8u); return;
}

void fn_060436f8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060436f8 MOV ESI,EAX */
    c->eip = 0x60436f8u; recomp_jump(c, 0x60436fau); return;
}

void fn_060436fa(X86 *RECOMP_CTX c) {
    {   /* 060436fa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043700u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60436fau; recomp_jump(c, 0x6043700u); return;
}

void fn_06043700(X86 *RECOMP_CTX c) {
    {   /* 06043700 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043700u; recomp_jump(c, 0x6043705u); return;
}

void fn_06043705(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043705 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043705u; recomp_jump(c, 0x6043708u); return;
}

void fn_06043708(X86 *RECOMP_CTX c) {
    {   /* 06043708 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604370eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043708u; recomp_jump(c, 0x604370eu); return;
}

void fn_0604370e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604370e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604370eu; recomp_jump(c, 0x6043714u); return;
}

void fn_06043714(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043714 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043714u; recomp_jump(c, 0x6043716u); return;
}

void fn_06043716(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043716 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043716u; recomp_jump(c, 0x6043719u); return;
}

void fn_06043719(X86 *RECOMP_CTX c) {
    {   /* 06043719 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043719u; recomp_jump(c, 0x604371au); return;
}

void fn_0604371a(X86 *RECOMP_CTX c) {
    {   /* 0604371a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604371du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604371au; recomp_jump(c, 0x604371du); return;
}

void fn_0604371d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604371d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604371du; recomp_jump(c, 0x6043720u); return;
}

void fn_06043720(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043720 MOV EDI,EAX */
    c->eip = 0x6043720u; recomp_jump(c, 0x6043722u); return;
}

void fn_06043722(X86 *RECOMP_CTX c) {
    {   /* 06043722 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043728u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043722u; recomp_jump(c, 0x6043728u); return;
}

void fn_06043728(X86 *RECOMP_CTX c) {
    {   /* 06043728 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043728u; recomp_jump(c, 0x604372du); return;
}

void fn_0604372d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604372d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604372du; recomp_jump(c, 0x6043730u); return;
}

void fn_06043730(X86 *RECOMP_CTX c) {
    {   /* 06043730 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043736u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043730u; recomp_jump(c, 0x6043736u); return;
}

void fn_06043736(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043736 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043736u; recomp_jump(c, 0x604373cu); return;
}

void fn_0604373c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604373c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604373cu; recomp_jump(c, 0x604373eu); return;
}

void fn_0604373e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604373e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604373eu; recomp_jump(c, 0x6043741u); return;
}

void fn_06043741(X86 *RECOMP_CTX c) {
    {   /* 06043741 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043741u; recomp_jump(c, 0x6043742u); return;
}

void fn_06043742(X86 *RECOMP_CTX c) {
    {   /* 06043742 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043745u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043742u; recomp_jump(c, 0x6043745u); return;
}

void fn_06043745(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043745 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043745u; recomp_jump(c, 0x6043748u); return;
}

void fn_06043748(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043748 MOV EBX,EAX */
    c->eip = 0x6043748u; recomp_jump(c, 0x604374au); return;
}

void fn_0604374a(X86 *RECOMP_CTX c) {
    {   /* 0604374a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043750u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604374au; recomp_jump(c, 0x6043750u); return;
}

void fn_06043750(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043750 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043750u; recomp_jump(c, 0x6043752u); return;
}

void fn_06043752(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043752 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043752u; recomp_jump(c, 0x6043755u); return;
}

void fn_06043755(X86 *RECOMP_CTX c) {
    {   /* 06043755 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043755u; recomp_jump(c, 0x6043756u); return;
}

void fn_06043756(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043756 MOV ECX,ESI */
    c->eip = 0x6043756u; recomp_jump(c, 0x6043758u); return;
}

void fn_06043758(X86 *RECOMP_CTX c) {
    {   /* 06043758 CALL dword ptr [EAX + 0x12c] */
        uint32_t t_ = rd32((c->r[0] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604375eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043758u; recomp_jump(c, 0x604375eu); return;
}

void fn_0604375e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604375e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604375eu; recomp_jump(c, 0x6043760u); return;
}

void fn_06043760(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043760 MOV ESI,EAX */
    c->eip = 0x6043760u; recomp_jump(c, 0x6043762u); return;
}

void fn_06043762(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043762 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043762u; recomp_jump(c, 0x6043765u); return;
}

void fn_06043765(X86 *RECOMP_CTX c) {
    {   /* 06043765 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043765u; recomp_jump(c, 0x6043766u); return;
}

void fn_06043766(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043766 MOV ECX,EDI */
    c->eip = 0x6043766u; recomp_jump(c, 0x6043768u); return;
}

void fn_06043768(X86 *RECOMP_CTX c) {
    {   /* 06043768 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604376eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043768u; recomp_jump(c, 0x604376eu); return;
}

void fn_0604376e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0604376e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x604376eu; recomp_jump(c, 0x6043771u); return;
}

void fn_06043771(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06043771 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6043771u; recomp_jump(c, 0x6043774u); return;
}

void fn_06043774(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043774 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043774u; recomp_jump(c, 0x6043776u); return;
}

void fn_06043776(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043776 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043776u; recomp_jump(c, 0x6043778u); return;
}

void fn_06043778(X86 *RECOMP_CTX c) {
    {   /* 06043778 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043778u; recomp_jump(c, 0x6043779u); return;
}

void fn_06043779(X86 *RECOMP_CTX c) {
    {   /* 06043779 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043779u; recomp_jump(c, 0x604377au); return;
}

void fn_0604377a(X86 *RECOMP_CTX c) {
    {   /* 0604377a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604377au; recomp_jump(c, 0x604377bu); return;
}

void fn_0604377b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604377b MOV ECX,EBX */
    c->eip = 0x604377bu; recomp_jump(c, 0x604377du); return;
}

void fn_0604377d(X86 *RECOMP_CTX c) {
    {   /* 0604377d CALL dword ptr [EDX + 0x130] */
        uint32_t t_ = rd32((c->r[2] + 0x130u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043783u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604377du; recomp_jump(c, 0x6043783u); return;
}

void fn_06043783(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efee0u);  /* 06043783 MOV ECX,dword ptr [0x60efee0] */
    c->eip = 0x6043783u; recomp_jump(c, 0x6043789u); return;
}

void fn_06043789(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06043789 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6043789u; recomp_jump(c, 0x604378bu); return;
}

void fn_0604378b(X86 *RECOMP_CTX c) {
    {   /* 0604378b CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x604378eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604378bu; recomp_jump(c, 0x604378eu); return;
}

void fn_0604378e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604378e MOV ESI,EAX */
    c->eip = 0x604378eu; recomp_jump(c, 0x6043790u); return;
}

void fn_06043790(X86 *RECOMP_CTX c) {
    {   /* 06043790 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043790u; recomp_jump(c, 0x6043792u); return;
}

void fn_06043792(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6043792u; recomp_jump(c, 0x604380fu); return; }  /* 06043792 JE 0x604380f */
    c->eip = 0x6043792u; recomp_jump(c, 0x6043794u); return;
}

void fn_06043794(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043794 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043794u; recomp_jump(c, 0x6043796u); return;
}

void fn_06043796(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043796 MOV ECX,ESI */
    c->eip = 0x6043796u; recomp_jump(c, 0x6043798u); return;
}

void fn_06043798(X86 *RECOMP_CTX c) {
    {   /* 06043798 CALL dword ptr [EAX + 0x44] */
        uint32_t t_ = rd32((c->r[0] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604379bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043798u; recomp_jump(c, 0x604379bu); return;
}

void fn_0604379b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604379b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604379bu; recomp_jump(c, 0x604379du); return;
}

void fn_0604379d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604379d MOV EBX,EAX */
    c->eip = 0x604379du; recomp_jump(c, 0x604379fu); return;
}

void fn_0604379f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x14u));  /* 0604379f MOV ECX,dword ptr [EBX + 0x14] */
    c->eip = 0x604379fu; recomp_jump(c, 0x60437a2u); return;
}

void fn_060437a2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 060437a2 MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x60437a2u; recomp_jump(c, 0x60437a5u); return;
}

void fn_060437a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060437a5 MOV ECX,ESI */
    c->eip = 0x60437a5u; recomp_jump(c, 0x60437a7u); return;
}

void fn_060437a7(X86 *RECOMP_CTX c) {
    {   /* 060437a7 CALL dword ptr [EDX + 0xa0] */
        uint32_t t_ = rd32((c->r[2] + 0xa0u));
        c->r[4] -= 4; wr32(c->r[4], 0x60437adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60437a7u; recomp_jump(c, 0x60437adu); return;
}

void fn_060437ad(X86 *RECOMP_CTX c) {
    {   /* 060437ad CMP EBX,EAX */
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
    c->eip = 0x60437adu; recomp_jump(c, 0x60437afu); return;
}

void fn_060437af(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60437afu; recomp_jump(c, 0x604380fu); return; }  /* 060437af JE 0x604380f */
    c->eip = 0x60437afu; recomp_jump(c, 0x60437b1u); return;
}

void fn_060437b1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060437b1 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60437b1u; recomp_jump(c, 0x60437b4u); return;
}

void fn_060437b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x22cu));  /* 060437b4 MOV EAX,dword ptr [ECX + 0x22c] */
    c->eip = 0x60437b4u; recomp_jump(c, 0x60437bau); return;
}

void fn_060437ba(X86 *RECOMP_CTX c) {
    {   /* 060437ba ADD ECX,0x22c */
        uint32_t a_ = c->r[1], b_ = 0x22cu;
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
    c->eip = 0x60437bau; recomp_jump(c, 0x60437c0u); return;
}

void fn_060437c0(X86 *RECOMP_CTX c) {
    {   /* 060437c0 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x60437c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60437c0u; recomp_jump(c, 0x60437c3u); return;
}

void fn_060437c3(X86 *RECOMP_CTX c) {
    {   /* 060437c3 CMP EAX,0x1 */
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
    c->eip = 0x60437c3u; recomp_jump(c, 0x60437c6u); return;
}

void fn_060437c6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60437c6u; recomp_jump(c, 0x604380fu); return; }  /* 060437c6 JNE 0x604380f */
    c->eip = 0x60437c6u; recomp_jump(c, 0x60437c8u); return;
}

void fn_060437c8(X86 *RECOMP_CTX c) {
    {   /* 060437c8 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60437cdu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60437c8u; recomp_jump(c, 0x60437cdu); return;
}

void fn_060437cd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060437cd MOV ESI,EAX */
    c->eip = 0x60437cdu; recomp_jump(c, 0x60437cfu); return;
}

void fn_060437cf(X86 *RECOMP_CTX c) {
    {   /* 060437cf CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60437d4u);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60437cfu; recomp_jump(c, 0x60437d4u); return;
}

void fn_060437d4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060437d4 MOV EBX,EAX */
    c->eip = 0x60437d4u; recomp_jump(c, 0x60437d6u); return;
}

void fn_060437d6(X86 *RECOMP_CTX c) {
    {   /* 060437d6 CALL 0x6035100 */
        c->r[4] -= 4; wr32(c->r[4], 0x60437dbu);
        recomp_call(c, 0x6035100u);
    }
    c->eip = 0x60437d6u; recomp_jump(c, 0x60437dbu); return;
}

void fn_060437db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060437db MOV EDX,dword ptr [ESI] */
    c->eip = 0x60437dbu; recomp_jump(c, 0x60437ddu); return;
}

void fn_060437dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 060437dd MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x60437ddu; recomp_jump(c, 0x60437e0u); return;
}

void fn_060437e0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060437e0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60437e0u; recomp_jump(c, 0x60437e3u); return;
}

void fn_060437e3(X86 *RECOMP_CTX c) {
    {   /* 060437e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60437e3u; recomp_jump(c, 0x60437e4u); return;
}

void fn_060437e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060437e4 MOV ECX,ESI */
    c->eip = 0x60437e4u; recomp_jump(c, 0x60437e6u); return;
}

void fn_060437e6(X86 *RECOMP_CTX c) {
    {   /* 060437e6 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60437ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60437e6u; recomp_jump(c, 0x60437ecu); return;
}

void fn_060437ec(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060437ec MOV EDX,dword ptr [EBX] */
    c->eip = 0x60437ecu; recomp_jump(c, 0x60437eeu); return;
}

void fn_060437ee(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060437ee MOV ESI,EAX */
    c->eip = 0x60437eeu; recomp_jump(c, 0x60437f0u); return;
}

void fn_060437f0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 060437f0 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x60437f0u; recomp_jump(c, 0x60437f3u); return;
}

void fn_060437f3(X86 *RECOMP_CTX c) {
    {   /* 060437f3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60437f3u; recomp_jump(c, 0x60437f4u); return;
}

void fn_060437f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060437f4 MOV ECX,EBX */
    c->eip = 0x60437f4u; recomp_jump(c, 0x60437f6u); return;
}

void fn_060437f6(X86 *RECOMP_CTX c) {
    {   /* 060437f6 CALL dword ptr [EDX + 0x12c] */
        uint32_t t_ = rd32((c->r[2] + 0x12cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60437fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60437f6u; recomp_jump(c, 0x60437fcu); return;
}

void fn_060437fc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 060437fc MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x60437fcu; recomp_jump(c, 0x60437ffu); return;
}

void fn_060437ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060437ff MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60437ffu; recomp_jump(c, 0x6043802u); return;
}

void fn_06043802(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043802 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043802u; recomp_jump(c, 0x6043804u); return;
}

void fn_06043804(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06043804 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6043804u; recomp_jump(c, 0x6043806u); return;
}

void fn_06043806(X86 *RECOMP_CTX c) {
    {   /* 06043806 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043806u; recomp_jump(c, 0x6043807u); return;
}

void fn_06043807(X86 *RECOMP_CTX c) {
    {   /* 06043807 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043807u; recomp_jump(c, 0x6043808u); return;
}

void fn_06043808(X86 *RECOMP_CTX c) {
    {   /* 06043808 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043808u; recomp_jump(c, 0x6043809u); return;
}

void fn_06043809(X86 *RECOMP_CTX c) {
    {   /* 06043809 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604380fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043809u; recomp_jump(c, 0x604380fu); return;
}

void fn_0604380f(X86 *RECOMP_CTX c) {
    {   /* 0604380f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604380fu; recomp_jump(c, 0x6043810u); return;
}

void fn_06043810(X86 *RECOMP_CTX c) {
    {   /* 06043810 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043810u; recomp_jump(c, 0x6043811u); return;
}

void fn_06043811(X86 *RECOMP_CTX c) {
    {   /* 06043811 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043811u; recomp_jump(c, 0x6043812u); return;
}

void fn_06043812(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043812 MOV ESP,EBP */
    c->eip = 0x6043812u; recomp_jump(c, 0x6043814u); return;
}

void fn_06043814(X86 *RECOMP_CTX c) {
    {   /* 06043814 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043814u; recomp_jump(c, 0x6043815u); return;
}

void fn_06043815(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043815 RET 0xc */
}

void fn_06043820(X86 *RECOMP_CTX c) {
    {   /* 06043820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043820u; recomp_jump(c, 0x6043821u); return;
}

void fn_06043821(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043821 MOV EBP,ESP */
    c->eip = 0x6043821u; recomp_jump(c, 0x6043823u); return;
}

void fn_06043823(X86 *RECOMP_CTX c) {
    {   /* 06043823 SUB ESP,0x6c */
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
    c->eip = 0x6043823u; recomp_jump(c, 0x6043826u); return;
}

void fn_06043826(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043826 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043826u; recomp_jump(c, 0x6043829u); return;
}

void fn_06043829(X86 *RECOMP_CTX c) {
    {   /* 06043829 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043829u; recomp_jump(c, 0x604382bu); return;
}

void fn_0604382b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604382b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604382bu; recomp_jump(c, 0x604382eu); return;
}

void fn_0604382e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604382eu; recomp_jump(c, 0x6043835u); return; }  /* 0604382e JL 0x6043835 */
    c->eip = 0x604382eu; recomp_jump(c, 0x6043830u); return;
}

void fn_06043830(X86 *RECOMP_CTX c) {
    {   /* 06043830 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043830u; recomp_jump(c, 0x6043833u); return;
}

void fn_06043833(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043833u; recomp_jump(c, 0x6043836u); return; }  /* 06043833 JL 0x6043836 */
    c->eip = 0x6043833u; recomp_jump(c, 0x6043835u); return;
}

void fn_06043835(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043835 INT3 */
}

void fn_06043836(X86 *RECOMP_CTX c) {
    {   /* 06043836 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043836u; recomp_jump(c, 0x6043837u); return;
}

void fn_06043837(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043837 SHL EAX,0x5 */
    c->eip = 0x6043837u; recomp_jump(c, 0x604383au); return;
}

void fn_0604383a(X86 *RECOMP_CTX c) {
    {   /* 0604383a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604383au; recomp_jump(c, 0x604383cu); return;
}

void fn_0604383c(X86 *RECOMP_CTX c) {
    {   /* 0604383c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604383cu; recomp_jump(c, 0x604383du); return;
}

void fn_0604383d(X86 *RECOMP_CTX c) {
    {   /* 0604383d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604383du; recomp_jump(c, 0x604383eu); return;
}

void fn_0604383e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604383e MOV ECX,EAX */
    c->eip = 0x604383eu; recomp_jump(c, 0x6043840u); return;
}

void fn_06043840(X86 *RECOMP_CTX c) {
    {   /* 06043840 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043845u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043840u; recomp_jump(c, 0x6043845u); return;
}

void fn_06043845(X86 *RECOMP_CTX c) {
    {   /* 06043845 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043845u; recomp_jump(c, 0x6043848u); return;
}

void fn_06043848(X86 *RECOMP_CTX c) {
    {   /* 06043848 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043848u; recomp_jump(c, 0x604384du); return;
}

void fn_0604384d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604384d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604384du; recomp_jump(c, 0x6043850u); return;
}

void fn_06043850(X86 *RECOMP_CTX c) {
    {   /* 06043850 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043856u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043850u; recomp_jump(c, 0x6043856u); return;
}

void fn_06043856(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043856 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043856u; recomp_jump(c, 0x604385cu); return;
}

void fn_0604385c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604385c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604385cu; recomp_jump(c, 0x604385eu); return;
}

void fn_0604385e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604385e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604385eu; recomp_jump(c, 0x6043861u); return;
}

void fn_06043861(X86 *RECOMP_CTX c) {
    {   /* 06043861 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043861u; recomp_jump(c, 0x6043862u); return;
}

void fn_06043862(X86 *RECOMP_CTX c) {
    {   /* 06043862 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043865u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043862u; recomp_jump(c, 0x6043865u); return;
}

void fn_06043865(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043865 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043865u; recomp_jump(c, 0x6043868u); return;
}

void fn_06043868(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043868 MOV ESI,EAX */
    c->eip = 0x6043868u; recomp_jump(c, 0x604386au); return;
}

void fn_0604386a(X86 *RECOMP_CTX c) {
    {   /* 0604386a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043870u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604386au; recomp_jump(c, 0x6043870u); return;
}

void fn_06043870(X86 *RECOMP_CTX c) {
    {   /* 06043870 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043870u; recomp_jump(c, 0x6043875u); return;
}

void fn_06043875(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043875 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043875u; recomp_jump(c, 0x6043878u); return;
}

void fn_06043878(X86 *RECOMP_CTX c) {
    {   /* 06043878 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604387eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043878u; recomp_jump(c, 0x604387eu); return;
}

void fn_0604387e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604387e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604387eu; recomp_jump(c, 0x6043884u); return;
}

void fn_06043884(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043884 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043884u; recomp_jump(c, 0x6043886u); return;
}

void fn_06043886(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043886 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043886u; recomp_jump(c, 0x6043889u); return;
}

void fn_06043889(X86 *RECOMP_CTX c) {
    {   /* 06043889 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043889u; recomp_jump(c, 0x604388au); return;
}

void fn_0604388a(X86 *RECOMP_CTX c) {
    {   /* 0604388a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604388du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604388au; recomp_jump(c, 0x604388du); return;
}

void fn_0604388d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604388d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604388du; recomp_jump(c, 0x6043890u); return;
}

void fn_06043890(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043890 MOV EDI,EAX */
    c->eip = 0x6043890u; recomp_jump(c, 0x6043892u); return;
}

void fn_06043892(X86 *RECOMP_CTX c) {
    {   /* 06043892 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043898u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043892u; recomp_jump(c, 0x6043898u); return;
}

void fn_06043898(X86 *RECOMP_CTX c) {
    {   /* 06043898 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043898u; recomp_jump(c, 0x604389du); return;
}

void fn_0604389d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604389d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604389du; recomp_jump(c, 0x60438a0u); return;
}

void fn_060438a0(X86 *RECOMP_CTX c) {
    {   /* 060438a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60438a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60438a0u; recomp_jump(c, 0x60438a6u); return;
}

void fn_060438a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060438a6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60438a6u; recomp_jump(c, 0x60438acu); return;
}

void fn_060438ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060438ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x60438acu; recomp_jump(c, 0x60438aeu); return;
}

void fn_060438ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060438ae LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60438aeu; recomp_jump(c, 0x60438b1u); return;
}

void fn_060438b1(X86 *RECOMP_CTX c) {
    {   /* 060438b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60438b1u; recomp_jump(c, 0x60438b2u); return;
}

void fn_060438b2(X86 *RECOMP_CTX c) {
    {   /* 060438b2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60438b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60438b2u; recomp_jump(c, 0x60438b5u); return;
}

void fn_060438b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060438b5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60438b5u; recomp_jump(c, 0x60438b8u); return;
}

void fn_060438b8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060438b8 MOV EBX,EAX */
    c->eip = 0x60438b8u; recomp_jump(c, 0x60438bau); return;
}

void fn_060438ba(X86 *RECOMP_CTX c) {
    {   /* 060438ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60438c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60438bau; recomp_jump(c, 0x60438c0u); return;
}

void fn_060438c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060438c0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60438c0u; recomp_jump(c, 0x60438c2u); return;
}

void fn_060438c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060438c2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60438c2u; recomp_jump(c, 0x60438c5u); return;
}

void fn_060438c5(X86 *RECOMP_CTX c) {
    {   /* 060438c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60438c5u; recomp_jump(c, 0x60438c6u); return;
}

void fn_060438c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060438c6 MOV ECX,ESI */
    c->eip = 0x60438c6u; recomp_jump(c, 0x60438c8u); return;
}

void fn_060438c8(X86 *RECOMP_CTX c) {
    {   /* 060438c8 CALL dword ptr [EAX + 0x134] */
        uint32_t t_ = rd32((c->r[0] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x60438ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60438c8u; recomp_jump(c, 0x60438ceu); return;
}

void fn_060438ce(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060438ce MOV EDX,dword ptr [EDI] */
    c->eip = 0x60438ceu; recomp_jump(c, 0x60438d0u); return;
}

void fn_060438d0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060438d0 MOV ESI,EAX */
    c->eip = 0x60438d0u; recomp_jump(c, 0x60438d2u); return;
}

void fn_060438d2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060438d2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60438d2u; recomp_jump(c, 0x60438d5u); return;
}

void fn_060438d5(X86 *RECOMP_CTX c) {
    {   /* 060438d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60438d5u; recomp_jump(c, 0x60438d6u); return;
}

void fn_060438d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060438d6 MOV ECX,EDI */
    c->eip = 0x60438d6u; recomp_jump(c, 0x60438d8u); return;
}

void fn_060438d8(X86 *RECOMP_CTX c) {
    {   /* 060438d8 CALL dword ptr [EDX + 0x134] */
        uint32_t t_ = rd32((c->r[2] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x60438deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60438d8u; recomp_jump(c, 0x60438deu); return;
}

void fn_060438de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060438de MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60438deu; recomp_jump(c, 0x60438e1u); return;
}

void fn_060438e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060438e1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60438e1u; recomp_jump(c, 0x60438e4u); return;
}

void fn_060438e4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060438e4 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60438e4u; recomp_jump(c, 0x60438e6u); return;
}

void fn_060438e6(X86 *RECOMP_CTX c) {
    {   /* 060438e6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60438e6u; recomp_jump(c, 0x60438e7u); return;
}

void fn_060438e7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060438e7 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60438e7u; recomp_jump(c, 0x60438eau); return;
}

void fn_060438ea(X86 *RECOMP_CTX c) {
    {   /* 060438ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60438eau; recomp_jump(c, 0x60438ebu); return;
}

void fn_060438eb(X86 *RECOMP_CTX c) {
    {   /* 060438eb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60438ebu; recomp_jump(c, 0x60438ecu); return;
}

void fn_060438ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060438ec MOV ECX,EBX */
    c->eip = 0x60438ecu; recomp_jump(c, 0x60438eeu); return;
}

void fn_060438ee(X86 *RECOMP_CTX c) {
    {   /* 060438ee CALL dword ptr [EDX + 0x138] */
        uint32_t t_ = rd32((c->r[2] + 0x138u));
        c->r[4] -= 4; wr32(c->r[4], 0x60438f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60438eeu; recomp_jump(c, 0x60438f4u); return;
}

void fn_060438f4(X86 *RECOMP_CTX c) {
    {   /* 060438f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60438f4u; recomp_jump(c, 0x60438f5u); return;
}

void fn_060438f5(X86 *RECOMP_CTX c) {
    {   /* 060438f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60438f5u; recomp_jump(c, 0x60438f6u); return;
}

void fn_060438f6(X86 *RECOMP_CTX c) {
    {   /* 060438f6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60438f6u; recomp_jump(c, 0x60438f7u); return;
}

void fn_060438f7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060438f7 MOV ESP,EBP */
    c->eip = 0x60438f7u; recomp_jump(c, 0x60438f9u); return;
}

void fn_060438f9(X86 *RECOMP_CTX c) {
    {   /* 060438f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60438f9u; recomp_jump(c, 0x60438fau); return;
}

void fn_060438fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060438fa RET 0xc */
}

void fn_06043900(X86 *RECOMP_CTX c) {
    {   /* 06043900 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043900u; recomp_jump(c, 0x6043901u); return;
}

void fn_06043901(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043901 MOV EBP,ESP */
    c->eip = 0x6043901u; recomp_jump(c, 0x6043903u); return;
}

void fn_06043903(X86 *RECOMP_CTX c) {
    {   /* 06043903 SUB ESP,0x6c */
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
    c->eip = 0x6043903u; recomp_jump(c, 0x6043906u); return;
}

void fn_06043906(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043906 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043906u; recomp_jump(c, 0x6043909u); return;
}

void fn_06043909(X86 *RECOMP_CTX c) {
    {   /* 06043909 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043909u; recomp_jump(c, 0x604390bu); return;
}

void fn_0604390b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604390b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604390bu; recomp_jump(c, 0x604390eu); return;
}

void fn_0604390e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604390eu; recomp_jump(c, 0x6043915u); return; }  /* 0604390e JL 0x6043915 */
    c->eip = 0x604390eu; recomp_jump(c, 0x6043910u); return;
}

void fn_06043910(X86 *RECOMP_CTX c) {
    {   /* 06043910 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043910u; recomp_jump(c, 0x6043913u); return;
}

void fn_06043913(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043913u; recomp_jump(c, 0x6043916u); return; }  /* 06043913 JL 0x6043916 */
    c->eip = 0x6043913u; recomp_jump(c, 0x6043915u); return;
}

void fn_06043915(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043915 INT3 */
}

void fn_06043916(X86 *RECOMP_CTX c) {
    {   /* 06043916 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043916u; recomp_jump(c, 0x6043917u); return;
}

void fn_06043917(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043917 SHL EAX,0x5 */
    c->eip = 0x6043917u; recomp_jump(c, 0x604391au); return;
}

void fn_0604391a(X86 *RECOMP_CTX c) {
    {   /* 0604391a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604391au; recomp_jump(c, 0x604391cu); return;
}

void fn_0604391c(X86 *RECOMP_CTX c) {
    {   /* 0604391c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604391cu; recomp_jump(c, 0x604391du); return;
}

void fn_0604391d(X86 *RECOMP_CTX c) {
    {   /* 0604391d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604391du; recomp_jump(c, 0x604391eu); return;
}

void fn_0604391e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604391e MOV ECX,EAX */
    c->eip = 0x604391eu; recomp_jump(c, 0x6043920u); return;
}

void fn_06043920(X86 *RECOMP_CTX c) {
    {   /* 06043920 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043925u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043920u; recomp_jump(c, 0x6043925u); return;
}

void fn_06043925(X86 *RECOMP_CTX c) {
    {   /* 06043925 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043925u; recomp_jump(c, 0x6043928u); return;
}

void fn_06043928(X86 *RECOMP_CTX c) {
    {   /* 06043928 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043928u; recomp_jump(c, 0x604392du); return;
}

void fn_0604392d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604392d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604392du; recomp_jump(c, 0x6043930u); return;
}

void fn_06043930(X86 *RECOMP_CTX c) {
    {   /* 06043930 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043936u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043930u; recomp_jump(c, 0x6043936u); return;
}

void fn_06043936(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043936 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043936u; recomp_jump(c, 0x604393cu); return;
}

void fn_0604393c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604393c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604393cu; recomp_jump(c, 0x604393eu); return;
}

void fn_0604393e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604393e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604393eu; recomp_jump(c, 0x6043941u); return;
}

void fn_06043941(X86 *RECOMP_CTX c) {
    {   /* 06043941 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043941u; recomp_jump(c, 0x6043942u); return;
}

void fn_06043942(X86 *RECOMP_CTX c) {
    {   /* 06043942 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043945u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043942u; recomp_jump(c, 0x6043945u); return;
}

void fn_06043945(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043945 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043945u; recomp_jump(c, 0x6043948u); return;
}

void fn_06043948(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043948 MOV ESI,EAX */
    c->eip = 0x6043948u; recomp_jump(c, 0x604394au); return;
}

void fn_0604394a(X86 *RECOMP_CTX c) {
    {   /* 0604394a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043950u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604394au; recomp_jump(c, 0x6043950u); return;
}

void fn_06043950(X86 *RECOMP_CTX c) {
    {   /* 06043950 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043950u; recomp_jump(c, 0x6043955u); return;
}

void fn_06043955(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043955 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043955u; recomp_jump(c, 0x6043958u); return;
}

void fn_06043958(X86 *RECOMP_CTX c) {
    {   /* 06043958 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604395eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043958u; recomp_jump(c, 0x604395eu); return;
}

void fn_0604395e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604395e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604395eu; recomp_jump(c, 0x6043964u); return;
}

void fn_06043964(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043964 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043964u; recomp_jump(c, 0x6043966u); return;
}

void fn_06043966(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043966 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043966u; recomp_jump(c, 0x6043969u); return;
}

void fn_06043969(X86 *RECOMP_CTX c) {
    {   /* 06043969 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043969u; recomp_jump(c, 0x604396au); return;
}

void fn_0604396a(X86 *RECOMP_CTX c) {
    {   /* 0604396a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604396du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604396au; recomp_jump(c, 0x604396du); return;
}

void fn_0604396d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604396d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604396du; recomp_jump(c, 0x6043970u); return;
}

void fn_06043970(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043970 MOV EDI,EAX */
    c->eip = 0x6043970u; recomp_jump(c, 0x6043972u); return;
}

void fn_06043972(X86 *RECOMP_CTX c) {
    {   /* 06043972 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043978u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043972u; recomp_jump(c, 0x6043978u); return;
}

void fn_06043978(X86 *RECOMP_CTX c) {
    {   /* 06043978 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043978u; recomp_jump(c, 0x604397du); return;
}

void fn_0604397d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604397d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604397du; recomp_jump(c, 0x6043980u); return;
}

void fn_06043980(X86 *RECOMP_CTX c) {
    {   /* 06043980 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043986u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043980u; recomp_jump(c, 0x6043986u); return;
}

void fn_06043986(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043986 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043986u; recomp_jump(c, 0x604398cu); return;
}

void fn_0604398c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604398c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604398cu; recomp_jump(c, 0x604398eu); return;
}

void fn_0604398e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604398e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604398eu; recomp_jump(c, 0x6043991u); return;
}

void fn_06043991(X86 *RECOMP_CTX c) {
    {   /* 06043991 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043991u; recomp_jump(c, 0x6043992u); return;
}

void fn_06043992(X86 *RECOMP_CTX c) {
    {   /* 06043992 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043995u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043992u; recomp_jump(c, 0x6043995u); return;
}

void fn_06043995(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043995 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043995u; recomp_jump(c, 0x6043998u); return;
}

void fn_06043998(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043998 MOV EBX,EAX */
    c->eip = 0x6043998u; recomp_jump(c, 0x604399au); return;
}

void fn_0604399a(X86 *RECOMP_CTX c) {
    {   /* 0604399a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60439a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604399au; recomp_jump(c, 0x60439a0u); return;
}

void fn_060439a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060439a0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60439a0u; recomp_jump(c, 0x60439a2u); return;
}

void fn_060439a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060439a2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60439a2u; recomp_jump(c, 0x60439a5u); return;
}

void fn_060439a5(X86 *RECOMP_CTX c) {
    {   /* 060439a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439a5u; recomp_jump(c, 0x60439a6u); return;
}

void fn_060439a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060439a6 MOV ECX,ESI */
    c->eip = 0x60439a6u; recomp_jump(c, 0x60439a8u); return;
}

void fn_060439a8(X86 *RECOMP_CTX c) {
    {   /* 060439a8 CALL dword ptr [EAX + 0x134] */
        uint32_t t_ = rd32((c->r[0] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x60439aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60439a8u; recomp_jump(c, 0x60439aeu); return;
}

void fn_060439ae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060439ae MOV EDX,dword ptr [EDI] */
    c->eip = 0x60439aeu; recomp_jump(c, 0x60439b0u); return;
}

void fn_060439b0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060439b0 MOV ESI,EAX */
    c->eip = 0x60439b0u; recomp_jump(c, 0x60439b2u); return;
}

void fn_060439b2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060439b2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60439b2u; recomp_jump(c, 0x60439b5u); return;
}

void fn_060439b5(X86 *RECOMP_CTX c) {
    {   /* 060439b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439b5u; recomp_jump(c, 0x60439b6u); return;
}

void fn_060439b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060439b6 MOV ECX,EDI */
    c->eip = 0x60439b6u; recomp_jump(c, 0x60439b8u); return;
}

void fn_060439b8(X86 *RECOMP_CTX c) {
    {   /* 060439b8 CALL dword ptr [EDX + 0x134] */
        uint32_t t_ = rd32((c->r[2] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x60439beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60439b8u; recomp_jump(c, 0x60439beu); return;
}

void fn_060439be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060439be MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60439beu; recomp_jump(c, 0x60439c1u); return;
}

void fn_060439c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060439c1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60439c1u; recomp_jump(c, 0x60439c3u); return;
}

void fn_060439c3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060439c3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60439c3u; recomp_jump(c, 0x60439c5u); return;
}

void fn_060439c5(X86 *RECOMP_CTX c) {
    {   /* 060439c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439c5u; recomp_jump(c, 0x60439c6u); return;
}

void fn_060439c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060439c6 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60439c6u; recomp_jump(c, 0x60439c9u); return;
}

void fn_060439c9(X86 *RECOMP_CTX c) {
    {   /* 060439c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439c9u; recomp_jump(c, 0x60439cau); return;
}

void fn_060439ca(X86 *RECOMP_CTX c) {
    {   /* 060439ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439cau; recomp_jump(c, 0x60439cbu); return;
}

void fn_060439cb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060439cb MOV ECX,EBX */
    c->eip = 0x60439cbu; recomp_jump(c, 0x60439cdu); return;
}

void fn_060439cd(X86 *RECOMP_CTX c) {
    {   /* 060439cd CALL dword ptr [EDX + 0x138] */
        uint32_t t_ = rd32((c->r[2] + 0x138u));
        c->r[4] -= 4; wr32(c->r[4], 0x60439d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60439cdu; recomp_jump(c, 0x60439d3u); return;
}

void fn_060439d3(X86 *RECOMP_CTX c) {
    {   /* 060439d3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60439d3u; recomp_jump(c, 0x60439d4u); return;
}

void fn_060439d4(X86 *RECOMP_CTX c) {
    {   /* 060439d4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60439d4u; recomp_jump(c, 0x60439d5u); return;
}

void fn_060439d5(X86 *RECOMP_CTX c) {
    {   /* 060439d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60439d5u; recomp_jump(c, 0x60439d6u); return;
}

void fn_060439d6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060439d6 MOV ESP,EBP */
    c->eip = 0x60439d6u; recomp_jump(c, 0x60439d8u); return;
}

void fn_060439d8(X86 *RECOMP_CTX c) {
    {   /* 060439d8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60439d8u; recomp_jump(c, 0x60439d9u); return;
}

void fn_060439d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060439d9 RET 0xc */
}

void fn_060439e0(X86 *RECOMP_CTX c) {
    {   /* 060439e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439e0u; recomp_jump(c, 0x60439e1u); return;
}

void fn_060439e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060439e1 MOV EBP,ESP */
    c->eip = 0x60439e1u; recomp_jump(c, 0x60439e3u); return;
}

void fn_060439e3(X86 *RECOMP_CTX c) {
    {   /* 060439e3 SUB ESP,0x6c */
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
    c->eip = 0x60439e3u; recomp_jump(c, 0x60439e6u); return;
}

void fn_060439e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060439e6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60439e6u; recomp_jump(c, 0x60439e9u); return;
}

void fn_060439e9(X86 *RECOMP_CTX c) {
    {   /* 060439e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60439e9u; recomp_jump(c, 0x60439ebu); return;
}

void fn_060439eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060439eb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60439ebu; recomp_jump(c, 0x60439eeu); return;
}

void fn_060439ee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60439eeu; recomp_jump(c, 0x60439f5u); return; }  /* 060439ee JL 0x60439f5 */
    c->eip = 0x60439eeu; recomp_jump(c, 0x60439f0u); return;
}

void fn_060439f0(X86 *RECOMP_CTX c) {
    {   /* 060439f0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60439f0u; recomp_jump(c, 0x60439f3u); return;
}

void fn_060439f3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60439f3u; recomp_jump(c, 0x60439f6u); return; }  /* 060439f3 JL 0x60439f6 */
    c->eip = 0x60439f3u; recomp_jump(c, 0x60439f5u); return;
}

void fn_060439f5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060439f5 INT3 */
}

void fn_060439f6(X86 *RECOMP_CTX c) {
    {   /* 060439f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439f6u; recomp_jump(c, 0x60439f7u); return;
}

void fn_060439f7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060439f7 SHL EAX,0x5 */
    c->eip = 0x60439f7u; recomp_jump(c, 0x60439fau); return;
}

void fn_060439fa(X86 *RECOMP_CTX c) {
    {   /* 060439fa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60439fau; recomp_jump(c, 0x60439fcu); return;
}

void fn_060439fc(X86 *RECOMP_CTX c) {
    {   /* 060439fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439fcu; recomp_jump(c, 0x60439fdu); return;
}

void fn_060439fd(X86 *RECOMP_CTX c) {
    {   /* 060439fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60439fdu; recomp_jump(c, 0x60439feu); return;
}

void fn_060439fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060439fe MOV ECX,EAX */
    c->eip = 0x60439feu; recomp_jump(c, 0x6043a00u); return;
}

void fn_06043a00(X86 *RECOMP_CTX c) {
    {   /* 06043a00 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043a05u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043a00u; recomp_jump(c, 0x6043a05u); return;
}

void fn_06043a05(X86 *RECOMP_CTX c) {
    {   /* 06043a05 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043a05u; recomp_jump(c, 0x6043a08u); return;
}

void fn_06043a08(X86 *RECOMP_CTX c) {
    {   /* 06043a08 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043a08u; recomp_jump(c, 0x6043a0du); return;
}

void fn_06043a0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043a0d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043a0du; recomp_jump(c, 0x6043a10u); return;
}

void fn_06043a10(X86 *RECOMP_CTX c) {
    {   /* 06043a10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043a16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a10u; recomp_jump(c, 0x6043a16u); return;
}

void fn_06043a16(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043a16 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043a16u; recomp_jump(c, 0x6043a1cu); return;
}

void fn_06043a1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043a1c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043a1cu; recomp_jump(c, 0x6043a1eu); return;
}

void fn_06043a1e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06043a1e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043a1eu; recomp_jump(c, 0x6043a21u); return;
}

void fn_06043a21(X86 *RECOMP_CTX c) {
    {   /* 06043a21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043a21u; recomp_jump(c, 0x6043a22u); return;
}

void fn_06043a22(X86 *RECOMP_CTX c) {
    {   /* 06043a22 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043a25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a22u; recomp_jump(c, 0x6043a25u); return;
}

void fn_06043a25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043a25 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043a25u; recomp_jump(c, 0x6043a28u); return;
}

void fn_06043a28(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043a28 MOV ESI,EAX */
    c->eip = 0x6043a28u; recomp_jump(c, 0x6043a2au); return;
}

void fn_06043a2a(X86 *RECOMP_CTX c) {
    {   /* 06043a2a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043a30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a2au; recomp_jump(c, 0x6043a30u); return;
}

void fn_06043a30(X86 *RECOMP_CTX c) {
    {   /* 06043a30 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043a30u; recomp_jump(c, 0x6043a35u); return;
}

void fn_06043a35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043a35 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043a35u; recomp_jump(c, 0x6043a38u); return;
}

void fn_06043a38(X86 *RECOMP_CTX c) {
    {   /* 06043a38 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043a3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a38u; recomp_jump(c, 0x6043a3eu); return;
}

void fn_06043a3e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043a3e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043a3eu; recomp_jump(c, 0x6043a44u); return;
}

void fn_06043a44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043a44 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043a44u; recomp_jump(c, 0x6043a46u); return;
}

void fn_06043a46(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043a46 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043a46u; recomp_jump(c, 0x6043a49u); return;
}

void fn_06043a49(X86 *RECOMP_CTX c) {
    {   /* 06043a49 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043a49u; recomp_jump(c, 0x6043a4au); return;
}

void fn_06043a4a(X86 *RECOMP_CTX c) {
    {   /* 06043a4a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043a4du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a4au; recomp_jump(c, 0x6043a4du); return;
}

void fn_06043a4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043a4d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043a4du; recomp_jump(c, 0x6043a50u); return;
}

void fn_06043a50(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043a50 MOV EDI,EAX */
    c->eip = 0x6043a50u; recomp_jump(c, 0x6043a52u); return;
}

void fn_06043a52(X86 *RECOMP_CTX c) {
    {   /* 06043a52 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043a58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a52u; recomp_jump(c, 0x6043a58u); return;
}

void fn_06043a58(X86 *RECOMP_CTX c) {
    {   /* 06043a58 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043a58u; recomp_jump(c, 0x6043a5du); return;
}

void fn_06043a5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043a5d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043a5du; recomp_jump(c, 0x6043a60u); return;
}

void fn_06043a60(X86 *RECOMP_CTX c) {
    {   /* 06043a60 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043a66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a60u; recomp_jump(c, 0x6043a66u); return;
}

void fn_06043a66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043a66 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043a66u; recomp_jump(c, 0x6043a6cu); return;
}

void fn_06043a6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043a6c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043a6cu; recomp_jump(c, 0x6043a6eu); return;
}

void fn_06043a6e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06043a6e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043a6eu; recomp_jump(c, 0x6043a71u); return;
}

void fn_06043a71(X86 *RECOMP_CTX c) {
    {   /* 06043a71 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043a71u; recomp_jump(c, 0x6043a72u); return;
}

void fn_06043a72(X86 *RECOMP_CTX c) {
    {   /* 06043a72 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043a75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a72u; recomp_jump(c, 0x6043a75u); return;
}

void fn_06043a75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043a75 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043a75u; recomp_jump(c, 0x6043a78u); return;
}

void fn_06043a78(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043a78 MOV EBX,EAX */
    c->eip = 0x6043a78u; recomp_jump(c, 0x6043a7au); return;
}

void fn_06043a7a(X86 *RECOMP_CTX c) {
    {   /* 06043a7a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043a80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a7au; recomp_jump(c, 0x6043a80u); return;
}

void fn_06043a80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043a80 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043a80u; recomp_jump(c, 0x6043a82u); return;
}

void fn_06043a82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043a82 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043a82u; recomp_jump(c, 0x6043a85u); return;
}

void fn_06043a85(X86 *RECOMP_CTX c) {
    {   /* 06043a85 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043a85u; recomp_jump(c, 0x6043a86u); return;
}

void fn_06043a86(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043a86 MOV ECX,ESI */
    c->eip = 0x6043a86u; recomp_jump(c, 0x6043a88u); return;
}

void fn_06043a88(X86 *RECOMP_CTX c) {
    {   /* 06043a88 CALL dword ptr [EAX + 0x134] */
        uint32_t t_ = rd32((c->r[0] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043a8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a88u; recomp_jump(c, 0x6043a8eu); return;
}

void fn_06043a8e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06043a8e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6043a8eu; recomp_jump(c, 0x6043a90u); return;
}

void fn_06043a90(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043a90 MOV ESI,EAX */
    c->eip = 0x6043a90u; recomp_jump(c, 0x6043a92u); return;
}

void fn_06043a92(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043a92 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043a92u; recomp_jump(c, 0x6043a95u); return;
}

void fn_06043a95(X86 *RECOMP_CTX c) {
    {   /* 06043a95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043a95u; recomp_jump(c, 0x6043a96u); return;
}

void fn_06043a96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043a96 MOV ECX,EDI */
    c->eip = 0x6043a96u; recomp_jump(c, 0x6043a98u); return;
}

void fn_06043a98(X86 *RECOMP_CTX c) {
    {   /* 06043a98 CALL dword ptr [EDX + 0x134] */
        uint32_t t_ = rd32((c->r[2] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043a9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043a98u; recomp_jump(c, 0x6043a9eu); return;
}

void fn_06043a9e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043a9e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043a9eu; recomp_jump(c, 0x6043aa1u); return;
}

void fn_06043aa1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043aa1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043aa1u; recomp_jump(c, 0x6043aa3u); return;
}

void fn_06043aa3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043aa3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043aa3u; recomp_jump(c, 0x6043aa5u); return;
}

void fn_06043aa5(X86 *RECOMP_CTX c) {
    {   /* 06043aa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043aa5u; recomp_jump(c, 0x6043aa6u); return;
}

void fn_06043aa6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06043aa6 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6043aa6u; recomp_jump(c, 0x6043aa9u); return;
}

void fn_06043aa9(X86 *RECOMP_CTX c) {
    {   /* 06043aa9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043aa9u; recomp_jump(c, 0x6043aaau); return;
}

void fn_06043aaa(X86 *RECOMP_CTX c) {
    {   /* 06043aaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043aaau; recomp_jump(c, 0x6043aabu); return;
}

void fn_06043aab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043aab MOV ECX,EBX */
    c->eip = 0x6043aabu; recomp_jump(c, 0x6043aadu); return;
}

void fn_06043aad(X86 *RECOMP_CTX c) {
    {   /* 06043aad CALL dword ptr [EDX + 0x138] */
        uint32_t t_ = rd32((c->r[2] + 0x138u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043ab3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043aadu; recomp_jump(c, 0x6043ab3u); return;
}

void fn_06043ab3(X86 *RECOMP_CTX c) {
    {   /* 06043ab3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6043ab3u; recomp_jump(c, 0x6043ab4u); return;
}

void fn_06043ab4(X86 *RECOMP_CTX c) {
    {   /* 06043ab4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043ab4u; recomp_jump(c, 0x6043ab5u); return;
}

void fn_06043ab5(X86 *RECOMP_CTX c) {
    {   /* 06043ab5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043ab5u; recomp_jump(c, 0x6043ab6u); return;
}

void fn_06043ab6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043ab6 MOV ESP,EBP */
    c->eip = 0x6043ab6u; recomp_jump(c, 0x6043ab8u); return;
}

void fn_06043ab8(X86 *RECOMP_CTX c) {
    {   /* 06043ab8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043ab8u; recomp_jump(c, 0x6043ab9u); return;
}

void fn_06043ab9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043ab9 RET 0xc */
}

void fn_06043ac0(X86 *RECOMP_CTX c) {
    {   /* 06043ac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ac0u; recomp_jump(c, 0x6043ac1u); return;
}

void fn_06043ac1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043ac1 MOV EBP,ESP */
    c->eip = 0x6043ac1u; recomp_jump(c, 0x6043ac3u); return;
}

void fn_06043ac3(X86 *RECOMP_CTX c) {
    {   /* 06043ac3 SUB ESP,0x6c */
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
    c->eip = 0x6043ac3u; recomp_jump(c, 0x6043ac6u); return;
}

void fn_06043ac6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043ac6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043ac6u; recomp_jump(c, 0x6043ac9u); return;
}

void fn_06043ac9(X86 *RECOMP_CTX c) {
    {   /* 06043ac9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043ac9u; recomp_jump(c, 0x6043acbu); return;
}

void fn_06043acb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06043acb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6043acbu; recomp_jump(c, 0x6043aceu); return;
}

void fn_06043ace(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043aceu; recomp_jump(c, 0x6043ad5u); return; }  /* 06043ace JL 0x6043ad5 */
    c->eip = 0x6043aceu; recomp_jump(c, 0x6043ad0u); return;
}

void fn_06043ad0(X86 *RECOMP_CTX c) {
    {   /* 06043ad0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043ad0u; recomp_jump(c, 0x6043ad3u); return;
}

void fn_06043ad3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043ad3u; recomp_jump(c, 0x6043ad6u); return; }  /* 06043ad3 JL 0x6043ad6 */
    c->eip = 0x6043ad3u; recomp_jump(c, 0x6043ad5u); return;
}

void fn_06043ad5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043ad5 INT3 */
}

void fn_06043ad6(X86 *RECOMP_CTX c) {
    {   /* 06043ad6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ad6u; recomp_jump(c, 0x6043ad7u); return;
}

void fn_06043ad7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043ad7 SHL EAX,0x5 */
    c->eip = 0x6043ad7u; recomp_jump(c, 0x6043adau); return;
}

void fn_06043ada(X86 *RECOMP_CTX c) {
    {   /* 06043ada ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6043adau; recomp_jump(c, 0x6043adcu); return;
}

void fn_06043adc(X86 *RECOMP_CTX c) {
    {   /* 06043adc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043adcu; recomp_jump(c, 0x6043addu); return;
}

void fn_06043add(X86 *RECOMP_CTX c) {
    {   /* 06043add PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043addu; recomp_jump(c, 0x6043adeu); return;
}

void fn_06043ade(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06043ade MOV ECX,EAX */
    c->eip = 0x6043adeu; recomp_jump(c, 0x6043ae0u); return;
}

void fn_06043ae0(X86 *RECOMP_CTX c) {
    {   /* 06043ae0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043ae5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043ae0u; recomp_jump(c, 0x6043ae5u); return;
}

void fn_06043ae5(X86 *RECOMP_CTX c) {
    {   /* 06043ae5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043ae5u; recomp_jump(c, 0x6043ae8u); return;
}

void fn_06043ae8(X86 *RECOMP_CTX c) {
    {   /* 06043ae8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ae8u; recomp_jump(c, 0x6043aedu); return;
}

void fn_06043aed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043aed LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043aedu; recomp_jump(c, 0x6043af0u); return;
}

void fn_06043af0(X86 *RECOMP_CTX c) {
    {   /* 06043af0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043af6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043af0u; recomp_jump(c, 0x6043af6u); return;
}

void fn_06043af6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043af6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043af6u; recomp_jump(c, 0x6043afcu); return;
}

void fn_06043afc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043afc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043afcu; recomp_jump(c, 0x6043afeu); return;
}

void fn_06043afe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06043afe LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043afeu; recomp_jump(c, 0x6043b01u); return;
}

void fn_06043b01(X86 *RECOMP_CTX c) {
    {   /* 06043b01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b01u; recomp_jump(c, 0x6043b02u); return;
}

void fn_06043b02(X86 *RECOMP_CTX c) {
    {   /* 06043b02 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043b05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b02u; recomp_jump(c, 0x6043b05u); return;
}

void fn_06043b05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043b05 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043b05u; recomp_jump(c, 0x6043b08u); return;
}

void fn_06043b08(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043b08 MOV ESI,EAX */
    c->eip = 0x6043b08u; recomp_jump(c, 0x6043b0au); return;
}

void fn_06043b0a(X86 *RECOMP_CTX c) {
    {   /* 06043b0a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043b10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b0au; recomp_jump(c, 0x6043b10u); return;
}

void fn_06043b10(X86 *RECOMP_CTX c) {
    {   /* 06043b10 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b10u; recomp_jump(c, 0x6043b15u); return;
}

void fn_06043b15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043b15 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043b15u; recomp_jump(c, 0x6043b18u); return;
}

void fn_06043b18(X86 *RECOMP_CTX c) {
    {   /* 06043b18 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043b1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b18u; recomp_jump(c, 0x6043b1eu); return;
}

void fn_06043b1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043b1e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043b1eu; recomp_jump(c, 0x6043b24u); return;
}

void fn_06043b24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043b24 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043b24u; recomp_jump(c, 0x6043b26u); return;
}

void fn_06043b26(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043b26 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043b26u; recomp_jump(c, 0x6043b29u); return;
}

void fn_06043b29(X86 *RECOMP_CTX c) {
    {   /* 06043b29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b29u; recomp_jump(c, 0x6043b2au); return;
}

void fn_06043b2a(X86 *RECOMP_CTX c) {
    {   /* 06043b2a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043b2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b2au; recomp_jump(c, 0x6043b2du); return;
}

void fn_06043b2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043b2d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043b2du; recomp_jump(c, 0x6043b30u); return;
}

void fn_06043b30(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043b30 MOV EDI,EAX */
    c->eip = 0x6043b30u; recomp_jump(c, 0x6043b32u); return;
}

void fn_06043b32(X86 *RECOMP_CTX c) {
    {   /* 06043b32 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043b38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b32u; recomp_jump(c, 0x6043b38u); return;
}

void fn_06043b38(X86 *RECOMP_CTX c) {
    {   /* 06043b38 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b38u; recomp_jump(c, 0x6043b3du); return;
}

void fn_06043b3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043b3d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043b3du; recomp_jump(c, 0x6043b40u); return;
}

void fn_06043b40(X86 *RECOMP_CTX c) {
    {   /* 06043b40 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043b46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b40u; recomp_jump(c, 0x6043b46u); return;
}

void fn_06043b46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043b46 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043b46u; recomp_jump(c, 0x6043b4cu); return;
}

void fn_06043b4c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043b4c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043b4cu; recomp_jump(c, 0x6043b4eu); return;
}

void fn_06043b4e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06043b4e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043b4eu; recomp_jump(c, 0x6043b51u); return;
}

void fn_06043b51(X86 *RECOMP_CTX c) {
    {   /* 06043b51 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b51u; recomp_jump(c, 0x6043b52u); return;
}

void fn_06043b52(X86 *RECOMP_CTX c) {
    {   /* 06043b52 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043b55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b52u; recomp_jump(c, 0x6043b55u); return;
}

void fn_06043b55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043b55 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043b55u; recomp_jump(c, 0x6043b58u); return;
}

void fn_06043b58(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043b58 MOV EBX,EAX */
    c->eip = 0x6043b58u; recomp_jump(c, 0x6043b5au); return;
}

void fn_06043b5a(X86 *RECOMP_CTX c) {
    {   /* 06043b5a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043b60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b5au; recomp_jump(c, 0x6043b60u); return;
}

void fn_06043b60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043b60 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043b60u; recomp_jump(c, 0x6043b62u); return;
}

void fn_06043b62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043b62 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043b62u; recomp_jump(c, 0x6043b65u); return;
}

void fn_06043b65(X86 *RECOMP_CTX c) {
    {   /* 06043b65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b65u; recomp_jump(c, 0x6043b66u); return;
}

void fn_06043b66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043b66 MOV ECX,ESI */
    c->eip = 0x6043b66u; recomp_jump(c, 0x6043b68u); return;
}

void fn_06043b68(X86 *RECOMP_CTX c) {
    {   /* 06043b68 CALL dword ptr [EAX + 0x1fc] */
        uint32_t t_ = rd32((c->r[0] + 0x1fcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6043b6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b68u; recomp_jump(c, 0x6043b6eu); return;
}

void fn_06043b6e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06043b6e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6043b6eu; recomp_jump(c, 0x6043b70u); return;
}

void fn_06043b70(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043b70 MOV ESI,EAX */
    c->eip = 0x6043b70u; recomp_jump(c, 0x6043b72u); return;
}

void fn_06043b72(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043b72 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043b72u; recomp_jump(c, 0x6043b75u); return;
}

void fn_06043b75(X86 *RECOMP_CTX c) {
    {   /* 06043b75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b75u; recomp_jump(c, 0x6043b76u); return;
}

void fn_06043b76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043b76 MOV ECX,EDI */
    c->eip = 0x6043b76u; recomp_jump(c, 0x6043b78u); return;
}

void fn_06043b78(X86 *RECOMP_CTX c) {
    {   /* 06043b78 CALL dword ptr [EDX + 0x1fc] */
        uint32_t t_ = rd32((c->r[2] + 0x1fcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6043b7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b78u; recomp_jump(c, 0x6043b7eu); return;
}

void fn_06043b7e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06043b7e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6043b7eu; recomp_jump(c, 0x6043b81u); return;
}

void fn_06043b81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06043b81 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6043b81u; recomp_jump(c, 0x6043b84u); return;
}

void fn_06043b84(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043b84 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043b84u; recomp_jump(c, 0x6043b86u); return;
}

void fn_06043b86(X86 *RECOMP_CTX c) {
    {   /* 06043b86 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b86u; recomp_jump(c, 0x6043b87u); return;
}

void fn_06043b87(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043b87 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043b87u; recomp_jump(c, 0x6043b8au); return;
}

void fn_06043b8a(X86 *RECOMP_CTX c) {
    {   /* 06043b8a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b8au; recomp_jump(c, 0x6043b8bu); return;
}

void fn_06043b8b(X86 *RECOMP_CTX c) {
    {   /* 06043b8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043b8bu; recomp_jump(c, 0x6043b8cu); return;
}

void fn_06043b8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043b8c MOV ECX,EBX */
    c->eip = 0x6043b8cu; recomp_jump(c, 0x6043b8eu); return;
}

void fn_06043b8e(X86 *RECOMP_CTX c) {
    {   /* 06043b8e CALL dword ptr [EDX + 0x200] */
        uint32_t t_ = rd32((c->r[2] + 0x200u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043b94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043b8eu; recomp_jump(c, 0x6043b94u); return;
}

void fn_06043b94(X86 *RECOMP_CTX c) {
    {   /* 06043b94 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6043b94u; recomp_jump(c, 0x6043b95u); return;
}

void fn_06043b95(X86 *RECOMP_CTX c) {
    {   /* 06043b95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043b95u; recomp_jump(c, 0x6043b96u); return;
}

void fn_06043b96(X86 *RECOMP_CTX c) {
    {   /* 06043b96 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043b96u; recomp_jump(c, 0x6043b97u); return;
}

void fn_06043b97(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043b97 MOV ESP,EBP */
    c->eip = 0x6043b97u; recomp_jump(c, 0x6043b99u); return;
}

void fn_06043b99(X86 *RECOMP_CTX c) {
    {   /* 06043b99 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043b99u; recomp_jump(c, 0x6043b9au); return;
}

void fn_06043b9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043b9a RET 0xc */
}

void fn_06043ba0(X86 *RECOMP_CTX c) {
    {   /* 06043ba0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ba0u; recomp_jump(c, 0x6043ba1u); return;
}

void fn_06043ba1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043ba1 MOV EBP,ESP */
    c->eip = 0x6043ba1u; recomp_jump(c, 0x6043ba3u); return;
}

void fn_06043ba3(X86 *RECOMP_CTX c) {
    {   /* 06043ba3 SUB ESP,0x6c */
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
    c->eip = 0x6043ba3u; recomp_jump(c, 0x6043ba6u); return;
}

void fn_06043ba6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043ba6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043ba6u; recomp_jump(c, 0x6043ba9u); return;
}

void fn_06043ba9(X86 *RECOMP_CTX c) {
    {   /* 06043ba9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043ba9u; recomp_jump(c, 0x6043babu); return;
}

void fn_06043bab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06043bab MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6043babu; recomp_jump(c, 0x6043baeu); return;
}

void fn_06043bae(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043baeu; recomp_jump(c, 0x6043bb5u); return; }  /* 06043bae JL 0x6043bb5 */
    c->eip = 0x6043baeu; recomp_jump(c, 0x6043bb0u); return;
}

void fn_06043bb0(X86 *RECOMP_CTX c) {
    {   /* 06043bb0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043bb0u; recomp_jump(c, 0x6043bb3u); return;
}

void fn_06043bb3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043bb3u; recomp_jump(c, 0x6043bb6u); return; }  /* 06043bb3 JL 0x6043bb6 */
    c->eip = 0x6043bb3u; recomp_jump(c, 0x6043bb5u); return;
}

void fn_06043bb5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043bb5 INT3 */
}

void fn_06043bb6(X86 *RECOMP_CTX c) {
    {   /* 06043bb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043bb6u; recomp_jump(c, 0x6043bb7u); return;
}

void fn_06043bb7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043bb7 SHL EAX,0x5 */
    c->eip = 0x6043bb7u; recomp_jump(c, 0x6043bbau); return;
}

void fn_06043bba(X86 *RECOMP_CTX c) {
    {   /* 06043bba ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6043bbau; recomp_jump(c, 0x6043bbcu); return;
}

void fn_06043bbc(X86 *RECOMP_CTX c) {
    {   /* 06043bbc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043bbcu; recomp_jump(c, 0x6043bbdu); return;
}

void fn_06043bbd(X86 *RECOMP_CTX c) {
    {   /* 06043bbd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043bbdu; recomp_jump(c, 0x6043bbeu); return;
}

void fn_06043bbe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06043bbe MOV ECX,EAX */
    c->eip = 0x6043bbeu; recomp_jump(c, 0x6043bc0u); return;
}

void fn_06043bc0(X86 *RECOMP_CTX c) {
    {   /* 06043bc0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043bc5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043bc0u; recomp_jump(c, 0x6043bc5u); return;
}

void fn_06043bc5(X86 *RECOMP_CTX c) {
    {   /* 06043bc5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043bc5u; recomp_jump(c, 0x6043bc8u); return;
}

void fn_06043bc8(X86 *RECOMP_CTX c) {
    {   /* 06043bc8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043bc8u; recomp_jump(c, 0x6043bcdu); return;
}

void fn_06043bcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043bcd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043bcdu; recomp_jump(c, 0x6043bd0u); return;
}

void fn_06043bd0(X86 *RECOMP_CTX c) {
    {   /* 06043bd0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043bd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043bd0u; recomp_jump(c, 0x6043bd6u); return;
}

void fn_06043bd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043bd6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043bd6u; recomp_jump(c, 0x6043bdcu); return;
}

void fn_06043bdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043bdc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043bdcu; recomp_jump(c, 0x6043bdeu); return;
}

void fn_06043bde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06043bde LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043bdeu; recomp_jump(c, 0x6043be1u); return;
}

void fn_06043be1(X86 *RECOMP_CTX c) {
    {   /* 06043be1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043be1u; recomp_jump(c, 0x6043be2u); return;
}

void fn_06043be2(X86 *RECOMP_CTX c) {
    {   /* 06043be2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043be5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043be2u; recomp_jump(c, 0x6043be5u); return;
}

void fn_06043be5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043be5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043be5u; recomp_jump(c, 0x6043be8u); return;
}

void fn_06043be8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043be8 MOV ESI,EAX */
    c->eip = 0x6043be8u; recomp_jump(c, 0x6043beau); return;
}

void fn_06043bea(X86 *RECOMP_CTX c) {
    {   /* 06043bea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043bf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043beau; recomp_jump(c, 0x6043bf0u); return;
}

void fn_06043bf0(X86 *RECOMP_CTX c) {
    {   /* 06043bf0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043bf0u; recomp_jump(c, 0x6043bf5u); return;
}

void fn_06043bf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043bf5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043bf5u; recomp_jump(c, 0x6043bf8u); return;
}

void fn_06043bf8(X86 *RECOMP_CTX c) {
    {   /* 06043bf8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043bfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043bf8u; recomp_jump(c, 0x6043bfeu); return;
}

void fn_06043bfe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043bfe MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043bfeu; recomp_jump(c, 0x6043c04u); return;
}

void fn_06043c04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043c04 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043c04u; recomp_jump(c, 0x6043c06u); return;
}

void fn_06043c06(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043c06 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043c06u; recomp_jump(c, 0x6043c09u); return;
}

void fn_06043c09(X86 *RECOMP_CTX c) {
    {   /* 06043c09 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c09u; recomp_jump(c, 0x6043c0au); return;
}

void fn_06043c0a(X86 *RECOMP_CTX c) {
    {   /* 06043c0a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043c0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043c0au; recomp_jump(c, 0x6043c0du); return;
}

void fn_06043c0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043c0d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043c0du; recomp_jump(c, 0x6043c10u); return;
}

void fn_06043c10(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043c10 MOV EDI,EAX */
    c->eip = 0x6043c10u; recomp_jump(c, 0x6043c12u); return;
}

void fn_06043c12(X86 *RECOMP_CTX c) {
    {   /* 06043c12 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043c18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043c12u; recomp_jump(c, 0x6043c18u); return;
}

void fn_06043c18(X86 *RECOMP_CTX c) {
    {   /* 06043c18 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c18u; recomp_jump(c, 0x6043c1du); return;
}

void fn_06043c1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043c1d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043c1du; recomp_jump(c, 0x6043c20u); return;
}

void fn_06043c20(X86 *RECOMP_CTX c) {
    {   /* 06043c20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043c26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043c20u; recomp_jump(c, 0x6043c26u); return;
}

void fn_06043c26(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043c26 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043c26u; recomp_jump(c, 0x6043c2cu); return;
}

void fn_06043c2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043c2c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043c2cu; recomp_jump(c, 0x6043c2eu); return;
}

void fn_06043c2e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06043c2e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043c2eu; recomp_jump(c, 0x6043c31u); return;
}

void fn_06043c31(X86 *RECOMP_CTX c) {
    {   /* 06043c31 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c31u; recomp_jump(c, 0x6043c32u); return;
}

void fn_06043c32(X86 *RECOMP_CTX c) {
    {   /* 06043c32 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043c35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043c32u; recomp_jump(c, 0x6043c35u); return;
}

void fn_06043c35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043c35 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043c35u; recomp_jump(c, 0x6043c38u); return;
}

void fn_06043c38(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043c38 MOV EBX,EAX */
    c->eip = 0x6043c38u; recomp_jump(c, 0x6043c3au); return;
}

void fn_06043c3a(X86 *RECOMP_CTX c) {
    {   /* 06043c3a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043c40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043c3au; recomp_jump(c, 0x6043c40u); return;
}

void fn_06043c40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043c40 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043c40u; recomp_jump(c, 0x6043c42u); return;
}

void fn_06043c42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043c42 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043c42u; recomp_jump(c, 0x6043c45u); return;
}

void fn_06043c45(X86 *RECOMP_CTX c) {
    {   /* 06043c45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c45u; recomp_jump(c, 0x6043c46u); return;
}

void fn_06043c46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043c46 MOV ECX,ESI */
    c->eip = 0x6043c46u; recomp_jump(c, 0x6043c48u); return;
}

void fn_06043c48(X86 *RECOMP_CTX c) {
    {   /* 06043c48 CALL dword ptr [EAX + 0x1fc] */
        uint32_t t_ = rd32((c->r[0] + 0x1fcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6043c4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043c48u; recomp_jump(c, 0x6043c4eu); return;
}

void fn_06043c4e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06043c4e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6043c4eu; recomp_jump(c, 0x6043c50u); return;
}

void fn_06043c50(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043c50 MOV ESI,EAX */
    c->eip = 0x6043c50u; recomp_jump(c, 0x6043c52u); return;
}

void fn_06043c52(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043c52 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043c52u; recomp_jump(c, 0x6043c55u); return;
}

void fn_06043c55(X86 *RECOMP_CTX c) {
    {   /* 06043c55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c55u; recomp_jump(c, 0x6043c56u); return;
}

void fn_06043c56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043c56 MOV ECX,EDI */
    c->eip = 0x6043c56u; recomp_jump(c, 0x6043c58u); return;
}

void fn_06043c58(X86 *RECOMP_CTX c) {
    {   /* 06043c58 CALL dword ptr [EDX + 0x1fc] */
        uint32_t t_ = rd32((c->r[2] + 0x1fcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6043c5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043c58u; recomp_jump(c, 0x6043c5eu); return;
}

void fn_06043c5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06043c5e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6043c5eu; recomp_jump(c, 0x6043c61u); return;
}

void fn_06043c61(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043c61 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043c61u; recomp_jump(c, 0x6043c63u); return;
}

void fn_06043c63(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043c63 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043c63u; recomp_jump(c, 0x6043c65u); return;
}

void fn_06043c65(X86 *RECOMP_CTX c) {
    {   /* 06043c65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c65u; recomp_jump(c, 0x6043c66u); return;
}

void fn_06043c66(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043c66 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043c66u; recomp_jump(c, 0x6043c69u); return;
}

void fn_06043c69(X86 *RECOMP_CTX c) {
    {   /* 06043c69 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c69u; recomp_jump(c, 0x6043c6au); return;
}

void fn_06043c6a(X86 *RECOMP_CTX c) {
    {   /* 06043c6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c6au; recomp_jump(c, 0x6043c6bu); return;
}

void fn_06043c6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043c6b MOV ECX,EBX */
    c->eip = 0x6043c6bu; recomp_jump(c, 0x6043c6du); return;
}

void fn_06043c6d(X86 *RECOMP_CTX c) {
    {   /* 06043c6d CALL dword ptr [EDX + 0x200] */
        uint32_t t_ = rd32((c->r[2] + 0x200u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043c73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043c6du; recomp_jump(c, 0x6043c73u); return;
}

void fn_06043c73(X86 *RECOMP_CTX c) {
    {   /* 06043c73 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6043c73u; recomp_jump(c, 0x6043c74u); return;
}

void fn_06043c74(X86 *RECOMP_CTX c) {
    {   /* 06043c74 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043c74u; recomp_jump(c, 0x6043c75u); return;
}

void fn_06043c75(X86 *RECOMP_CTX c) {
    {   /* 06043c75 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043c75u; recomp_jump(c, 0x6043c76u); return;
}

void fn_06043c76(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043c76 MOV ESP,EBP */
    c->eip = 0x6043c76u; recomp_jump(c, 0x6043c78u); return;
}

void fn_06043c78(X86 *RECOMP_CTX c) {
    {   /* 06043c78 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043c78u; recomp_jump(c, 0x6043c79u); return;
}

void fn_06043c79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043c79 RET 0xc */
}

void fn_06043c80(X86 *RECOMP_CTX c) {
    {   /* 06043c80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c80u; recomp_jump(c, 0x6043c81u); return;
}

void fn_06043c81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043c81 MOV EBP,ESP */
    c->eip = 0x6043c81u; recomp_jump(c, 0x6043c83u); return;
}

void fn_06043c83(X86 *RECOMP_CTX c) {
    {   /* 06043c83 SUB ESP,0x6c */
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
    c->eip = 0x6043c83u; recomp_jump(c, 0x6043c86u); return;
}

void fn_06043c86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043c86 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043c86u; recomp_jump(c, 0x6043c89u); return;
}

void fn_06043c89(X86 *RECOMP_CTX c) {
    {   /* 06043c89 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043c89u; recomp_jump(c, 0x6043c8bu); return;
}

void fn_06043c8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06043c8b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6043c8bu; recomp_jump(c, 0x6043c8eu); return;
}

void fn_06043c8e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043c8eu; recomp_jump(c, 0x6043c95u); return; }  /* 06043c8e JL 0x6043c95 */
    c->eip = 0x6043c8eu; recomp_jump(c, 0x6043c90u); return;
}

void fn_06043c90(X86 *RECOMP_CTX c) {
    {   /* 06043c90 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043c90u; recomp_jump(c, 0x6043c93u); return;
}

void fn_06043c93(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043c93u; recomp_jump(c, 0x6043c96u); return; }  /* 06043c93 JL 0x6043c96 */
    c->eip = 0x6043c93u; recomp_jump(c, 0x6043c95u); return;
}

void fn_06043c95(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043c95 INT3 */
}

void fn_06043c96(X86 *RECOMP_CTX c) {
    {   /* 06043c96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c96u; recomp_jump(c, 0x6043c97u); return;
}

void fn_06043c97(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043c97 SHL EAX,0x5 */
    c->eip = 0x6043c97u; recomp_jump(c, 0x6043c9au); return;
}

void fn_06043c9a(X86 *RECOMP_CTX c) {
    {   /* 06043c9a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6043c9au; recomp_jump(c, 0x6043c9cu); return;
}

void fn_06043c9c(X86 *RECOMP_CTX c) {
    {   /* 06043c9c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c9cu; recomp_jump(c, 0x6043c9du); return;
}

void fn_06043c9d(X86 *RECOMP_CTX c) {
    {   /* 06043c9d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043c9du; recomp_jump(c, 0x6043c9eu); return;
}

void fn_06043c9e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06043c9e MOV ECX,EAX */
    c->eip = 0x6043c9eu; recomp_jump(c, 0x6043ca0u); return;
}

void fn_06043ca0(X86 *RECOMP_CTX c) {
    {   /* 06043ca0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043ca5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043ca0u; recomp_jump(c, 0x6043ca5u); return;
}

void fn_06043ca5(X86 *RECOMP_CTX c) {
    {   /* 06043ca5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043ca5u; recomp_jump(c, 0x6043ca8u); return;
}

void fn_06043ca8(X86 *RECOMP_CTX c) {
    {   /* 06043ca8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ca8u; recomp_jump(c, 0x6043cadu); return;
}

void fn_06043cad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043cad LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043cadu; recomp_jump(c, 0x6043cb0u); return;
}

void fn_06043cb0(X86 *RECOMP_CTX c) {
    {   /* 06043cb0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043cb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043cb0u; recomp_jump(c, 0x6043cb6u); return;
}

void fn_06043cb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043cb6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043cb6u; recomp_jump(c, 0x6043cbcu); return;
}

void fn_06043cbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043cbc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043cbcu; recomp_jump(c, 0x6043cbeu); return;
}

void fn_06043cbe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06043cbe LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043cbeu; recomp_jump(c, 0x6043cc1u); return;
}

void fn_06043cc1(X86 *RECOMP_CTX c) {
    {   /* 06043cc1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043cc1u; recomp_jump(c, 0x6043cc2u); return;
}

void fn_06043cc2(X86 *RECOMP_CTX c) {
    {   /* 06043cc2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043cc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043cc2u; recomp_jump(c, 0x6043cc5u); return;
}

void fn_06043cc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043cc5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043cc5u; recomp_jump(c, 0x6043cc8u); return;
}

void fn_06043cc8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043cc8 MOV ESI,EAX */
    c->eip = 0x6043cc8u; recomp_jump(c, 0x6043ccau); return;
}

void fn_06043cca(X86 *RECOMP_CTX c) {
    {   /* 06043cca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043cd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043ccau; recomp_jump(c, 0x6043cd0u); return;
}

void fn_06043cd0(X86 *RECOMP_CTX c) {
    {   /* 06043cd0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043cd0u; recomp_jump(c, 0x6043cd5u); return;
}

void fn_06043cd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043cd5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043cd5u; recomp_jump(c, 0x6043cd8u); return;
}

void fn_06043cd8(X86 *RECOMP_CTX c) {
    {   /* 06043cd8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043cdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043cd8u; recomp_jump(c, 0x6043cdeu); return;
}

void fn_06043cde(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043cde MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043cdeu; recomp_jump(c, 0x6043ce4u); return;
}

void fn_06043ce4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043ce4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043ce4u; recomp_jump(c, 0x6043ce6u); return;
}

void fn_06043ce6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043ce6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043ce6u; recomp_jump(c, 0x6043ce9u); return;
}

void fn_06043ce9(X86 *RECOMP_CTX c) {
    {   /* 06043ce9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ce9u; recomp_jump(c, 0x6043ceau); return;
}

void fn_06043cea(X86 *RECOMP_CTX c) {
    {   /* 06043cea CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043cedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043ceau; recomp_jump(c, 0x6043cedu); return;
}

void fn_06043ced(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043ced LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043cedu; recomp_jump(c, 0x6043cf0u); return;
}

void fn_06043cf0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043cf0 MOV EDI,EAX */
    c->eip = 0x6043cf0u; recomp_jump(c, 0x6043cf2u); return;
}

void fn_06043cf2(X86 *RECOMP_CTX c) {
    {   /* 06043cf2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043cf8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043cf2u; recomp_jump(c, 0x6043cf8u); return;
}

void fn_06043cf8(X86 *RECOMP_CTX c) {
    {   /* 06043cf8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043cf8u; recomp_jump(c, 0x6043cfdu); return;
}

void fn_06043cfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043cfd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043cfdu; recomp_jump(c, 0x6043d00u); return;
}

void fn_06043d00(X86 *RECOMP_CTX c) {
    {   /* 06043d00 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043d06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043d00u; recomp_jump(c, 0x6043d06u); return;
}

void fn_06043d06(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043d06 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043d06u; recomp_jump(c, 0x6043d0cu); return;
}

void fn_06043d0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043d0c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043d0cu; recomp_jump(c, 0x6043d0eu); return;
}

void fn_06043d0e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06043d0e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043d0eu; recomp_jump(c, 0x6043d11u); return;
}

void fn_06043d11(X86 *RECOMP_CTX c) {
    {   /* 06043d11 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d11u; recomp_jump(c, 0x6043d12u); return;
}

void fn_06043d12(X86 *RECOMP_CTX c) {
    {   /* 06043d12 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043d15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043d12u; recomp_jump(c, 0x6043d15u); return;
}

void fn_06043d15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043d15 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043d15u; recomp_jump(c, 0x6043d18u); return;
}

void fn_06043d18(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043d18 MOV EBX,EAX */
    c->eip = 0x6043d18u; recomp_jump(c, 0x6043d1au); return;
}

void fn_06043d1a(X86 *RECOMP_CTX c) {
    {   /* 06043d1a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043d20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043d1au; recomp_jump(c, 0x6043d20u); return;
}

void fn_06043d20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043d20 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043d20u; recomp_jump(c, 0x6043d22u); return;
}

void fn_06043d22(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043d22 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043d22u; recomp_jump(c, 0x6043d25u); return;
}

void fn_06043d25(X86 *RECOMP_CTX c) {
    {   /* 06043d25 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d25u; recomp_jump(c, 0x6043d26u); return;
}

void fn_06043d26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043d26 MOV ECX,ESI */
    c->eip = 0x6043d26u; recomp_jump(c, 0x6043d28u); return;
}

void fn_06043d28(X86 *RECOMP_CTX c) {
    {   /* 06043d28 CALL dword ptr [EAX + 0x1fc] */
        uint32_t t_ = rd32((c->r[0] + 0x1fcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6043d2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043d28u; recomp_jump(c, 0x6043d2eu); return;
}

void fn_06043d2e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06043d2e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6043d2eu; recomp_jump(c, 0x6043d30u); return;
}

void fn_06043d30(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043d30 MOV ESI,EAX */
    c->eip = 0x6043d30u; recomp_jump(c, 0x6043d32u); return;
}

void fn_06043d32(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043d32 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043d32u; recomp_jump(c, 0x6043d35u); return;
}

void fn_06043d35(X86 *RECOMP_CTX c) {
    {   /* 06043d35 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d35u; recomp_jump(c, 0x6043d36u); return;
}

void fn_06043d36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043d36 MOV ECX,EDI */
    c->eip = 0x6043d36u; recomp_jump(c, 0x6043d38u); return;
}

void fn_06043d38(X86 *RECOMP_CTX c) {
    {   /* 06043d38 CALL dword ptr [EDX + 0x1fc] */
        uint32_t t_ = rd32((c->r[2] + 0x1fcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6043d3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043d38u; recomp_jump(c, 0x6043d3eu); return;
}

void fn_06043d3e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043d3e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043d3eu; recomp_jump(c, 0x6043d41u); return;
}

void fn_06043d41(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043d41 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043d41u; recomp_jump(c, 0x6043d43u); return;
}

void fn_06043d43(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043d43 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043d43u; recomp_jump(c, 0x6043d45u); return;
}

void fn_06043d45(X86 *RECOMP_CTX c) {
    {   /* 06043d45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d45u; recomp_jump(c, 0x6043d46u); return;
}

void fn_06043d46(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06043d46 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6043d46u; recomp_jump(c, 0x6043d49u); return;
}

void fn_06043d49(X86 *RECOMP_CTX c) {
    {   /* 06043d49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d49u; recomp_jump(c, 0x6043d4au); return;
}

void fn_06043d4a(X86 *RECOMP_CTX c) {
    {   /* 06043d4a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d4au; recomp_jump(c, 0x6043d4bu); return;
}

void fn_06043d4b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043d4b MOV ECX,EBX */
    c->eip = 0x6043d4bu; recomp_jump(c, 0x6043d4du); return;
}

void fn_06043d4d(X86 *RECOMP_CTX c) {
    {   /* 06043d4d CALL dword ptr [EDX + 0x200] */
        uint32_t t_ = rd32((c->r[2] + 0x200u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043d53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043d4du; recomp_jump(c, 0x6043d53u); return;
}

void fn_06043d53(X86 *RECOMP_CTX c) {
    {   /* 06043d53 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6043d53u; recomp_jump(c, 0x6043d54u); return;
}

void fn_06043d54(X86 *RECOMP_CTX c) {
    {   /* 06043d54 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043d54u; recomp_jump(c, 0x6043d55u); return;
}

void fn_06043d55(X86 *RECOMP_CTX c) {
    {   /* 06043d55 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043d55u; recomp_jump(c, 0x6043d56u); return;
}

void fn_06043d56(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043d56 MOV ESP,EBP */
    c->eip = 0x6043d56u; recomp_jump(c, 0x6043d58u); return;
}

void fn_06043d58(X86 *RECOMP_CTX c) {
    {   /* 06043d58 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043d58u; recomp_jump(c, 0x6043d59u); return;
}

void fn_06043d59(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043d59 RET 0xc */
}

void fn_06043d60(X86 *RECOMP_CTX c) {
    {   /* 06043d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d60u; recomp_jump(c, 0x6043d61u); return;
}

void fn_06043d61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043d61 MOV EBP,ESP */
    c->eip = 0x6043d61u; recomp_jump(c, 0x6043d63u); return;
}

void fn_06043d63(X86 *RECOMP_CTX c) {
    {   /* 06043d63 SUB ESP,0x6c */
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
    c->eip = 0x6043d63u; recomp_jump(c, 0x6043d66u); return;
}

void fn_06043d66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043d66 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043d66u; recomp_jump(c, 0x6043d69u); return;
}

void fn_06043d69(X86 *RECOMP_CTX c) {
    {   /* 06043d69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043d69u; recomp_jump(c, 0x6043d6bu); return;
}

void fn_06043d6b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06043d6b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6043d6bu; recomp_jump(c, 0x6043d6eu); return;
}

void fn_06043d6e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043d6eu; recomp_jump(c, 0x6043d75u); return; }  /* 06043d6e JL 0x6043d75 */
    c->eip = 0x6043d6eu; recomp_jump(c, 0x6043d70u); return;
}

void fn_06043d70(X86 *RECOMP_CTX c) {
    {   /* 06043d70 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043d70u; recomp_jump(c, 0x6043d73u); return;
}

void fn_06043d73(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043d73u; recomp_jump(c, 0x6043d76u); return; }  /* 06043d73 JL 0x6043d76 */
    c->eip = 0x6043d73u; recomp_jump(c, 0x6043d75u); return;
}

void fn_06043d75(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043d75 INT3 */
}

void fn_06043d76(X86 *RECOMP_CTX c) {
    {   /* 06043d76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d76u; recomp_jump(c, 0x6043d77u); return;
}

void fn_06043d77(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043d77 SHL EAX,0x5 */
    c->eip = 0x6043d77u; recomp_jump(c, 0x6043d7au); return;
}

void fn_06043d7a(X86 *RECOMP_CTX c) {
    {   /* 06043d7a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6043d7au; recomp_jump(c, 0x6043d7cu); return;
}

void fn_06043d7c(X86 *RECOMP_CTX c) {
    {   /* 06043d7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d7cu; recomp_jump(c, 0x6043d7du); return;
}

void fn_06043d7d(X86 *RECOMP_CTX c) {
    {   /* 06043d7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d7du; recomp_jump(c, 0x6043d7eu); return;
}

void fn_06043d7e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06043d7e MOV ECX,EAX */
    c->eip = 0x6043d7eu; recomp_jump(c, 0x6043d80u); return;
}

void fn_06043d80(X86 *RECOMP_CTX c) {
    {   /* 06043d80 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043d85u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043d80u; recomp_jump(c, 0x6043d85u); return;
}

void fn_06043d85(X86 *RECOMP_CTX c) {
    {   /* 06043d85 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043d85u; recomp_jump(c, 0x6043d88u); return;
}

void fn_06043d88(X86 *RECOMP_CTX c) {
    {   /* 06043d88 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043d88u; recomp_jump(c, 0x6043d8du); return;
}

void fn_06043d8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043d8d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043d8du; recomp_jump(c, 0x6043d90u); return;
}

void fn_06043d90(X86 *RECOMP_CTX c) {
    {   /* 06043d90 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043d96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043d90u; recomp_jump(c, 0x6043d96u); return;
}

void fn_06043d96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043d96 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043d96u; recomp_jump(c, 0x6043d9cu); return;
}

void fn_06043d9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043d9c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043d9cu; recomp_jump(c, 0x6043d9eu); return;
}

void fn_06043d9e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06043d9e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043d9eu; recomp_jump(c, 0x6043da1u); return;
}

void fn_06043da1(X86 *RECOMP_CTX c) {
    {   /* 06043da1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043da1u; recomp_jump(c, 0x6043da2u); return;
}

void fn_06043da2(X86 *RECOMP_CTX c) {
    {   /* 06043da2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043da5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043da2u; recomp_jump(c, 0x6043da5u); return;
}

void fn_06043da5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043da5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043da5u; recomp_jump(c, 0x6043da8u); return;
}

void fn_06043da8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043da8 MOV ESI,EAX */
    c->eip = 0x6043da8u; recomp_jump(c, 0x6043daau); return;
}

void fn_06043daa(X86 *RECOMP_CTX c) {
    {   /* 06043daa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043db0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043daau; recomp_jump(c, 0x6043db0u); return;
}

void fn_06043db0(X86 *RECOMP_CTX c) {
    {   /* 06043db0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043db0u; recomp_jump(c, 0x6043db5u); return;
}

void fn_06043db5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043db5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043db5u; recomp_jump(c, 0x6043db8u); return;
}

void fn_06043db8(X86 *RECOMP_CTX c) {
    {   /* 06043db8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043dbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043db8u; recomp_jump(c, 0x6043dbeu); return;
}

void fn_06043dbe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043dbe MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043dbeu; recomp_jump(c, 0x6043dc4u); return;
}

void fn_06043dc4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043dc4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043dc4u; recomp_jump(c, 0x6043dc6u); return;
}

void fn_06043dc6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043dc6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043dc6u; recomp_jump(c, 0x6043dc9u); return;
}

void fn_06043dc9(X86 *RECOMP_CTX c) {
    {   /* 06043dc9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043dc9u; recomp_jump(c, 0x6043dcau); return;
}

void fn_06043dca(X86 *RECOMP_CTX c) {
    {   /* 06043dca CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043dcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043dcau; recomp_jump(c, 0x6043dcdu); return;
}

void fn_06043dcd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043dcd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043dcdu; recomp_jump(c, 0x6043dd0u); return;
}

void fn_06043dd0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043dd0 MOV EDI,EAX */
    c->eip = 0x6043dd0u; recomp_jump(c, 0x6043dd2u); return;
}

void fn_06043dd2(X86 *RECOMP_CTX c) {
    {   /* 06043dd2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043dd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043dd2u; recomp_jump(c, 0x6043dd8u); return;
}

void fn_06043dd8(X86 *RECOMP_CTX c) {
    {   /* 06043dd8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043dd8u; recomp_jump(c, 0x6043dddu); return;
}

void fn_06043ddd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043ddd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043dddu; recomp_jump(c, 0x6043de0u); return;
}

void fn_06043de0(X86 *RECOMP_CTX c) {
    {   /* 06043de0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043de6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043de0u; recomp_jump(c, 0x6043de6u); return;
}

void fn_06043de6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043de6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043de6u; recomp_jump(c, 0x6043decu); return;
}

void fn_06043dec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043dec MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043decu; recomp_jump(c, 0x6043deeu); return;
}

void fn_06043dee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06043dee LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043deeu; recomp_jump(c, 0x6043df1u); return;
}

void fn_06043df1(X86 *RECOMP_CTX c) {
    {   /* 06043df1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043df1u; recomp_jump(c, 0x6043df2u); return;
}

void fn_06043df2(X86 *RECOMP_CTX c) {
    {   /* 06043df2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043df5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043df2u; recomp_jump(c, 0x6043df5u); return;
}

void fn_06043df5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043df5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043df5u; recomp_jump(c, 0x6043df8u); return;
}

void fn_06043df8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043df8 MOV EBX,EAX */
    c->eip = 0x6043df8u; recomp_jump(c, 0x6043dfau); return;
}

void fn_06043dfa(X86 *RECOMP_CTX c) {
    {   /* 06043dfa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043e00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043dfau; recomp_jump(c, 0x6043e00u); return;
}

void fn_06043e00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043e00 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043e00u; recomp_jump(c, 0x6043e02u); return;
}

void fn_06043e02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043e02 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043e02u; recomp_jump(c, 0x6043e05u); return;
}

void fn_06043e05(X86 *RECOMP_CTX c) {
    {   /* 06043e05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e05u; recomp_jump(c, 0x6043e06u); return;
}

void fn_06043e06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043e06 MOV ECX,ESI */
    c->eip = 0x6043e06u; recomp_jump(c, 0x6043e08u); return;
}

void fn_06043e08(X86 *RECOMP_CTX c) {
    {   /* 06043e08 CALL dword ptr [EAX + 0x2c4] */
        uint32_t t_ = rd32((c->r[0] + 0x2c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043e0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043e08u; recomp_jump(c, 0x6043e0eu); return;
}

void fn_06043e0e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06043e0e MOV EDX,dword ptr [EDI] */
    c->eip = 0x6043e0eu; recomp_jump(c, 0x6043e10u); return;
}

void fn_06043e10(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043e10 MOV ESI,EAX */
    c->eip = 0x6043e10u; recomp_jump(c, 0x6043e12u); return;
}

void fn_06043e12(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043e12 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043e12u; recomp_jump(c, 0x6043e15u); return;
}

void fn_06043e15(X86 *RECOMP_CTX c) {
    {   /* 06043e15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e15u; recomp_jump(c, 0x6043e16u); return;
}

void fn_06043e16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043e16 MOV ECX,EDI */
    c->eip = 0x6043e16u; recomp_jump(c, 0x6043e18u); return;
}

void fn_06043e18(X86 *RECOMP_CTX c) {
    {   /* 06043e18 CALL dword ptr [EDX + 0x2c4] */
        uint32_t t_ = rd32((c->r[2] + 0x2c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043e1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043e18u; recomp_jump(c, 0x6043e1eu); return;
}

void fn_06043e1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06043e1e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6043e1eu; recomp_jump(c, 0x6043e21u); return;
}

void fn_06043e21(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06043e21 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6043e21u; recomp_jump(c, 0x6043e24u); return;
}

void fn_06043e24(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043e24 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043e24u; recomp_jump(c, 0x6043e26u); return;
}

void fn_06043e26(X86 *RECOMP_CTX c) {
    {   /* 06043e26 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e26u; recomp_jump(c, 0x6043e27u); return;
}

void fn_06043e27(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043e27 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043e27u; recomp_jump(c, 0x6043e2au); return;
}

void fn_06043e2a(X86 *RECOMP_CTX c) {
    {   /* 06043e2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e2au; recomp_jump(c, 0x6043e2bu); return;
}

void fn_06043e2b(X86 *RECOMP_CTX c) {
    {   /* 06043e2b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e2bu; recomp_jump(c, 0x6043e2cu); return;
}

void fn_06043e2c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043e2c MOV ECX,EBX */
    c->eip = 0x6043e2cu; recomp_jump(c, 0x6043e2eu); return;
}

void fn_06043e2e(X86 *RECOMP_CTX c) {
    {   /* 06043e2e CALL dword ptr [EDX + 0x2c8] */
        uint32_t t_ = rd32((c->r[2] + 0x2c8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043e34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043e2eu; recomp_jump(c, 0x6043e34u); return;
}

void fn_06043e34(X86 *RECOMP_CTX c) {
    {   /* 06043e34 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6043e34u; recomp_jump(c, 0x6043e35u); return;
}

void fn_06043e35(X86 *RECOMP_CTX c) {
    {   /* 06043e35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043e35u; recomp_jump(c, 0x6043e36u); return;
}

void fn_06043e36(X86 *RECOMP_CTX c) {
    {   /* 06043e36 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043e36u; recomp_jump(c, 0x6043e37u); return;
}

void fn_06043e37(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043e37 MOV ESP,EBP */
    c->eip = 0x6043e37u; recomp_jump(c, 0x6043e39u); return;
}

void fn_06043e39(X86 *RECOMP_CTX c) {
    {   /* 06043e39 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043e39u; recomp_jump(c, 0x6043e3au); return;
}

void fn_06043e3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043e3a RET 0xc */
}

void fn_06043e40(X86 *RECOMP_CTX c) {
    {   /* 06043e40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e40u; recomp_jump(c, 0x6043e41u); return;
}

void fn_06043e41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043e41 MOV EBP,ESP */
    c->eip = 0x6043e41u; recomp_jump(c, 0x6043e43u); return;
}

void fn_06043e43(X86 *RECOMP_CTX c) {
    {   /* 06043e43 SUB ESP,0x6c */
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
    c->eip = 0x6043e43u; recomp_jump(c, 0x6043e46u); return;
}

void fn_06043e46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043e46 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043e46u; recomp_jump(c, 0x6043e49u); return;
}

void fn_06043e49(X86 *RECOMP_CTX c) {
    {   /* 06043e49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043e49u; recomp_jump(c, 0x6043e4bu); return;
}

void fn_06043e4b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06043e4b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6043e4bu; recomp_jump(c, 0x6043e4eu); return;
}

void fn_06043e4e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043e4eu; recomp_jump(c, 0x6043e55u); return; }  /* 06043e4e JL 0x6043e55 */
    c->eip = 0x6043e4eu; recomp_jump(c, 0x6043e50u); return;
}

void fn_06043e50(X86 *RECOMP_CTX c) {
    {   /* 06043e50 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043e50u; recomp_jump(c, 0x6043e53u); return;
}

void fn_06043e53(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043e53u; recomp_jump(c, 0x6043e56u); return; }  /* 06043e53 JL 0x6043e56 */
    c->eip = 0x6043e53u; recomp_jump(c, 0x6043e55u); return;
}

void fn_06043e55(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043e55 INT3 */
}

void fn_06043e56(X86 *RECOMP_CTX c) {
    {   /* 06043e56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e56u; recomp_jump(c, 0x6043e57u); return;
}

void fn_06043e57(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043e57 SHL EAX,0x5 */
    c->eip = 0x6043e57u; recomp_jump(c, 0x6043e5au); return;
}

void fn_06043e5a(X86 *RECOMP_CTX c) {
    {   /* 06043e5a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6043e5au; recomp_jump(c, 0x6043e5cu); return;
}

void fn_06043e5c(X86 *RECOMP_CTX c) {
    {   /* 06043e5c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e5cu; recomp_jump(c, 0x6043e5du); return;
}

void fn_06043e5d(X86 *RECOMP_CTX c) {
    {   /* 06043e5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e5du; recomp_jump(c, 0x6043e5eu); return;
}

void fn_06043e5e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06043e5e MOV ECX,EAX */
    c->eip = 0x6043e5eu; recomp_jump(c, 0x6043e60u); return;
}

void fn_06043e60(X86 *RECOMP_CTX c) {
    {   /* 06043e60 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043e65u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043e60u; recomp_jump(c, 0x6043e65u); return;
}

void fn_06043e65(X86 *RECOMP_CTX c) {
    {   /* 06043e65 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043e65u; recomp_jump(c, 0x6043e68u); return;
}

void fn_06043e68(X86 *RECOMP_CTX c) {
    {   /* 06043e68 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e68u; recomp_jump(c, 0x6043e6du); return;
}

void fn_06043e6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043e6d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043e6du; recomp_jump(c, 0x6043e70u); return;
}

void fn_06043e70(X86 *RECOMP_CTX c) {
    {   /* 06043e70 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043e76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043e70u; recomp_jump(c, 0x6043e76u); return;
}

void fn_06043e76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043e76 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043e76u; recomp_jump(c, 0x6043e7cu); return;
}

void fn_06043e7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043e7c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043e7cu; recomp_jump(c, 0x6043e7eu); return;
}

void fn_06043e7e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06043e7e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043e7eu; recomp_jump(c, 0x6043e81u); return;
}

void fn_06043e81(X86 *RECOMP_CTX c) {
    {   /* 06043e81 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e81u; recomp_jump(c, 0x6043e82u); return;
}

void fn_06043e82(X86 *RECOMP_CTX c) {
    {   /* 06043e82 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043e85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043e82u; recomp_jump(c, 0x6043e85u); return;
}

void fn_06043e85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043e85 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043e85u; recomp_jump(c, 0x6043e88u); return;
}

void fn_06043e88(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043e88 MOV ESI,EAX */
    c->eip = 0x6043e88u; recomp_jump(c, 0x6043e8au); return;
}

void fn_06043e8a(X86 *RECOMP_CTX c) {
    {   /* 06043e8a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043e90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043e8au; recomp_jump(c, 0x6043e90u); return;
}

void fn_06043e90(X86 *RECOMP_CTX c) {
    {   /* 06043e90 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043e90u; recomp_jump(c, 0x6043e95u); return;
}

void fn_06043e95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043e95 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043e95u; recomp_jump(c, 0x6043e98u); return;
}

void fn_06043e98(X86 *RECOMP_CTX c) {
    {   /* 06043e98 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043e9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043e98u; recomp_jump(c, 0x6043e9eu); return;
}

void fn_06043e9e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043e9e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043e9eu; recomp_jump(c, 0x6043ea4u); return;
}

void fn_06043ea4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043ea4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043ea4u; recomp_jump(c, 0x6043ea6u); return;
}

void fn_06043ea6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043ea6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043ea6u; recomp_jump(c, 0x6043ea9u); return;
}

void fn_06043ea9(X86 *RECOMP_CTX c) {
    {   /* 06043ea9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ea9u; recomp_jump(c, 0x6043eaau); return;
}

void fn_06043eaa(X86 *RECOMP_CTX c) {
    {   /* 06043eaa CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043eadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043eaau; recomp_jump(c, 0x6043eadu); return;
}

void fn_06043ead(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043ead LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043eadu; recomp_jump(c, 0x6043eb0u); return;
}

void fn_06043eb0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043eb0 MOV EDI,EAX */
    c->eip = 0x6043eb0u; recomp_jump(c, 0x6043eb2u); return;
}

void fn_06043eb2(X86 *RECOMP_CTX c) {
    {   /* 06043eb2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043eb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043eb2u; recomp_jump(c, 0x6043eb8u); return;
}

void fn_06043eb8(X86 *RECOMP_CTX c) {
    {   /* 06043eb8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043eb8u; recomp_jump(c, 0x6043ebdu); return;
}

void fn_06043ebd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043ebd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043ebdu; recomp_jump(c, 0x6043ec0u); return;
}

void fn_06043ec0(X86 *RECOMP_CTX c) {
    {   /* 06043ec0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043ec6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043ec0u; recomp_jump(c, 0x6043ec6u); return;
}

void fn_06043ec6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043ec6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043ec6u; recomp_jump(c, 0x6043eccu); return;
}

void fn_06043ecc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043ecc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043eccu; recomp_jump(c, 0x6043eceu); return;
}

void fn_06043ece(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06043ece LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043eceu; recomp_jump(c, 0x6043ed1u); return;
}

void fn_06043ed1(X86 *RECOMP_CTX c) {
    {   /* 06043ed1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ed1u; recomp_jump(c, 0x6043ed2u); return;
}

void fn_06043ed2(X86 *RECOMP_CTX c) {
    {   /* 06043ed2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043ed5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043ed2u; recomp_jump(c, 0x6043ed5u); return;
}

void fn_06043ed5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043ed5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043ed5u; recomp_jump(c, 0x6043ed8u); return;
}

void fn_06043ed8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043ed8 MOV EBX,EAX */
    c->eip = 0x6043ed8u; recomp_jump(c, 0x6043edau); return;
}

void fn_06043eda(X86 *RECOMP_CTX c) {
    {   /* 06043eda CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043ee0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043edau; recomp_jump(c, 0x6043ee0u); return;
}

void fn_06043ee0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043ee0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043ee0u; recomp_jump(c, 0x6043ee2u); return;
}

void fn_06043ee2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043ee2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043ee2u; recomp_jump(c, 0x6043ee5u); return;
}

void fn_06043ee5(X86 *RECOMP_CTX c) {
    {   /* 06043ee5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ee5u; recomp_jump(c, 0x6043ee6u); return;
}

void fn_06043ee6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043ee6 MOV ECX,ESI */
    c->eip = 0x6043ee6u; recomp_jump(c, 0x6043ee8u); return;
}

void fn_06043ee8(X86 *RECOMP_CTX c) {
    {   /* 06043ee8 CALL dword ptr [EAX + 0x2c4] */
        uint32_t t_ = rd32((c->r[0] + 0x2c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043eeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043ee8u; recomp_jump(c, 0x6043eeeu); return;
}

void fn_06043eee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06043eee MOV EDX,dword ptr [EDI] */
    c->eip = 0x6043eeeu; recomp_jump(c, 0x6043ef0u); return;
}

void fn_06043ef0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043ef0 MOV ESI,EAX */
    c->eip = 0x6043ef0u; recomp_jump(c, 0x6043ef2u); return;
}

void fn_06043ef2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043ef2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043ef2u; recomp_jump(c, 0x6043ef5u); return;
}

void fn_06043ef5(X86 *RECOMP_CTX c) {
    {   /* 06043ef5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043ef5u; recomp_jump(c, 0x6043ef6u); return;
}

void fn_06043ef6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043ef6 MOV ECX,EDI */
    c->eip = 0x6043ef6u; recomp_jump(c, 0x6043ef8u); return;
}

void fn_06043ef8(X86 *RECOMP_CTX c) {
    {   /* 06043ef8 CALL dword ptr [EDX + 0x2c4] */
        uint32_t t_ = rd32((c->r[2] + 0x2c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043efeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043ef8u; recomp_jump(c, 0x6043efeu); return;
}

void fn_06043efe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 06043efe MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6043efeu; recomp_jump(c, 0x6043f01u); return;
}

void fn_06043f01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043f01 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043f01u; recomp_jump(c, 0x6043f03u); return;
}

void fn_06043f03(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043f03 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043f03u; recomp_jump(c, 0x6043f05u); return;
}

void fn_06043f05(X86 *RECOMP_CTX c) {
    {   /* 06043f05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f05u; recomp_jump(c, 0x6043f06u); return;
}

void fn_06043f06(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043f06 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043f06u; recomp_jump(c, 0x6043f09u); return;
}

void fn_06043f09(X86 *RECOMP_CTX c) {
    {   /* 06043f09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f09u; recomp_jump(c, 0x6043f0au); return;
}

void fn_06043f0a(X86 *RECOMP_CTX c) {
    {   /* 06043f0a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f0au; recomp_jump(c, 0x6043f0bu); return;
}

void fn_06043f0b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043f0b MOV ECX,EBX */
    c->eip = 0x6043f0bu; recomp_jump(c, 0x6043f0du); return;
}

void fn_06043f0d(X86 *RECOMP_CTX c) {
    {   /* 06043f0d CALL dword ptr [EDX + 0x2c8] */
        uint32_t t_ = rd32((c->r[2] + 0x2c8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043f13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043f0du; recomp_jump(c, 0x6043f13u); return;
}

void fn_06043f13(X86 *RECOMP_CTX c) {
    {   /* 06043f13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6043f13u; recomp_jump(c, 0x6043f14u); return;
}

void fn_06043f14(X86 *RECOMP_CTX c) {
    {   /* 06043f14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043f14u; recomp_jump(c, 0x6043f15u); return;
}

void fn_06043f15(X86 *RECOMP_CTX c) {
    {   /* 06043f15 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043f15u; recomp_jump(c, 0x6043f16u); return;
}

void fn_06043f16(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043f16 MOV ESP,EBP */
    c->eip = 0x6043f16u; recomp_jump(c, 0x6043f18u); return;
}

void fn_06043f18(X86 *RECOMP_CTX c) {
    {   /* 06043f18 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043f18u; recomp_jump(c, 0x6043f19u); return;
}

void fn_06043f19(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043f19 RET 0xc */
}

void fn_06043f20(X86 *RECOMP_CTX c) {
    {   /* 06043f20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f20u; recomp_jump(c, 0x6043f21u); return;
}

void fn_06043f21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06043f21 MOV EBP,ESP */
    c->eip = 0x6043f21u; recomp_jump(c, 0x6043f23u); return;
}

void fn_06043f23(X86 *RECOMP_CTX c) {
    {   /* 06043f23 SUB ESP,0x6c */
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
    c->eip = 0x6043f23u; recomp_jump(c, 0x6043f26u); return;
}

void fn_06043f26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06043f26 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043f26u; recomp_jump(c, 0x6043f29u); return;
}

void fn_06043f29(X86 *RECOMP_CTX c) {
    {   /* 06043f29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6043f29u; recomp_jump(c, 0x6043f2bu); return;
}

void fn_06043f2b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06043f2b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6043f2bu; recomp_jump(c, 0x6043f2eu); return;
}

void fn_06043f2e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043f2eu; recomp_jump(c, 0x6043f35u); return; }  /* 06043f2e JL 0x6043f35 */
    c->eip = 0x6043f2eu; recomp_jump(c, 0x6043f30u); return;
}

void fn_06043f30(X86 *RECOMP_CTX c) {
    {   /* 06043f30 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6043f30u; recomp_jump(c, 0x6043f33u); return;
}

void fn_06043f33(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6043f33u; recomp_jump(c, 0x6043f36u); return; }  /* 06043f33 JL 0x6043f36 */
    c->eip = 0x6043f33u; recomp_jump(c, 0x6043f35u); return;
}

void fn_06043f35(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06043f35 INT3 */
}

void fn_06043f36(X86 *RECOMP_CTX c) {
    {   /* 06043f36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f36u; recomp_jump(c, 0x6043f37u); return;
}

void fn_06043f37(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06043f37 SHL EAX,0x5 */
    c->eip = 0x6043f37u; recomp_jump(c, 0x6043f3au); return;
}

void fn_06043f3a(X86 *RECOMP_CTX c) {
    {   /* 06043f3a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6043f3au; recomp_jump(c, 0x6043f3cu); return;
}

void fn_06043f3c(X86 *RECOMP_CTX c) {
    {   /* 06043f3c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f3cu; recomp_jump(c, 0x6043f3du); return;
}

void fn_06043f3d(X86 *RECOMP_CTX c) {
    {   /* 06043f3d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f3du; recomp_jump(c, 0x6043f3eu); return;
}

void fn_06043f3e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06043f3e MOV ECX,EAX */
    c->eip = 0x6043f3eu; recomp_jump(c, 0x6043f40u); return;
}

void fn_06043f40(X86 *RECOMP_CTX c) {
    {   /* 06043f40 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6043f45u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6043f40u; recomp_jump(c, 0x6043f45u); return;
}

void fn_06043f45(X86 *RECOMP_CTX c) {
    {   /* 06043f45 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6043f45u; recomp_jump(c, 0x6043f48u); return;
}

void fn_06043f48(X86 *RECOMP_CTX c) {
    {   /* 06043f48 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f48u; recomp_jump(c, 0x6043f4du); return;
}

void fn_06043f4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043f4d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043f4du; recomp_jump(c, 0x6043f50u); return;
}

void fn_06043f50(X86 *RECOMP_CTX c) {
    {   /* 06043f50 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043f56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043f50u; recomp_jump(c, 0x6043f56u); return;
}

void fn_06043f56(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043f56 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043f56u; recomp_jump(c, 0x6043f5cu); return;
}

void fn_06043f5c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043f5c MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043f5cu; recomp_jump(c, 0x6043f5eu); return;
}

void fn_06043f5e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 06043f5e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043f5eu; recomp_jump(c, 0x6043f61u); return;
}

void fn_06043f61(X86 *RECOMP_CTX c) {
    {   /* 06043f61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f61u; recomp_jump(c, 0x6043f62u); return;
}

void fn_06043f62(X86 *RECOMP_CTX c) {
    {   /* 06043f62 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043f65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043f62u; recomp_jump(c, 0x6043f65u); return;
}

void fn_06043f65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06043f65 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6043f65u; recomp_jump(c, 0x6043f68u); return;
}

void fn_06043f68(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043f68 MOV ESI,EAX */
    c->eip = 0x6043f68u; recomp_jump(c, 0x6043f6au); return;
}

void fn_06043f6a(X86 *RECOMP_CTX c) {
    {   /* 06043f6a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043f70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043f6au; recomp_jump(c, 0x6043f70u); return;
}

void fn_06043f70(X86 *RECOMP_CTX c) {
    {   /* 06043f70 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f70u; recomp_jump(c, 0x6043f75u); return;
}

void fn_06043f75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043f75 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043f75u; recomp_jump(c, 0x6043f78u); return;
}

void fn_06043f78(X86 *RECOMP_CTX c) {
    {   /* 06043f78 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043f7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043f78u; recomp_jump(c, 0x6043f7eu); return;
}

void fn_06043f7e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043f7e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043f7eu; recomp_jump(c, 0x6043f84u); return;
}

void fn_06043f84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043f84 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043f84u; recomp_jump(c, 0x6043f86u); return;
}

void fn_06043f86(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06043f86 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043f86u; recomp_jump(c, 0x6043f89u); return;
}

void fn_06043f89(X86 *RECOMP_CTX c) {
    {   /* 06043f89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f89u; recomp_jump(c, 0x6043f8au); return;
}

void fn_06043f8a(X86 *RECOMP_CTX c) {
    {   /* 06043f8a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043f8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043f8au; recomp_jump(c, 0x6043f8du); return;
}

void fn_06043f8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06043f8d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6043f8du; recomp_jump(c, 0x6043f90u); return;
}

void fn_06043f90(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06043f90 MOV EDI,EAX */
    c->eip = 0x6043f90u; recomp_jump(c, 0x6043f92u); return;
}

void fn_06043f92(X86 *RECOMP_CTX c) {
    {   /* 06043f92 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043f98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043f92u; recomp_jump(c, 0x6043f98u); return;
}

void fn_06043f98(X86 *RECOMP_CTX c) {
    {   /* 06043f98 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043f98u; recomp_jump(c, 0x6043f9du); return;
}

void fn_06043f9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043f9d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043f9du; recomp_jump(c, 0x6043fa0u); return;
}

void fn_06043fa0(X86 *RECOMP_CTX c) {
    {   /* 06043fa0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043fa6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043fa0u; recomp_jump(c, 0x6043fa6u); return;
}

void fn_06043fa6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06043fa6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6043fa6u; recomp_jump(c, 0x6043facu); return;
}

void fn_06043fac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06043fac MOV EAX,dword ptr [ECX] */
    c->eip = 0x6043facu; recomp_jump(c, 0x6043faeu); return;
}

void fn_06043fae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 06043fae LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043faeu; recomp_jump(c, 0x6043fb1u); return;
}

void fn_06043fb1(X86 *RECOMP_CTX c) {
    {   /* 06043fb1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043fb1u; recomp_jump(c, 0x6043fb2u); return;
}

void fn_06043fb2(X86 *RECOMP_CTX c) {
    {   /* 06043fb2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043fb5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043fb2u; recomp_jump(c, 0x6043fb5u); return;
}

void fn_06043fb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06043fb5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6043fb5u; recomp_jump(c, 0x6043fb8u); return;
}

void fn_06043fb8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06043fb8 MOV EBX,EAX */
    c->eip = 0x6043fb8u; recomp_jump(c, 0x6043fbau); return;
}

void fn_06043fba(X86 *RECOMP_CTX c) {
    {   /* 06043fba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6043fc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043fbau; recomp_jump(c, 0x6043fc0u); return;
}

void fn_06043fc0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06043fc0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6043fc0u; recomp_jump(c, 0x6043fc2u); return;
}

void fn_06043fc2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06043fc2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6043fc2u; recomp_jump(c, 0x6043fc5u); return;
}

void fn_06043fc5(X86 *RECOMP_CTX c) {
    {   /* 06043fc5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043fc5u; recomp_jump(c, 0x6043fc6u); return;
}

void fn_06043fc6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06043fc6 MOV ECX,ESI */
    c->eip = 0x6043fc6u; recomp_jump(c, 0x6043fc8u); return;
}

void fn_06043fc8(X86 *RECOMP_CTX c) {
    {   /* 06043fc8 CALL dword ptr [EAX + 0x2c4] */
        uint32_t t_ = rd32((c->r[0] + 0x2c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043fceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043fc8u; recomp_jump(c, 0x6043fceu); return;
}

void fn_06043fce(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06043fce MOV EDX,dword ptr [EDI] */
    c->eip = 0x6043fceu; recomp_jump(c, 0x6043fd0u); return;
}

void fn_06043fd0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06043fd0 MOV ESI,EAX */
    c->eip = 0x6043fd0u; recomp_jump(c, 0x6043fd2u); return;
}

void fn_06043fd2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06043fd2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6043fd2u; recomp_jump(c, 0x6043fd5u); return;
}

void fn_06043fd5(X86 *RECOMP_CTX c) {
    {   /* 06043fd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043fd5u; recomp_jump(c, 0x6043fd6u); return;
}

void fn_06043fd6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06043fd6 MOV ECX,EDI */
    c->eip = 0x6043fd6u; recomp_jump(c, 0x6043fd8u); return;
}

void fn_06043fd8(X86 *RECOMP_CTX c) {
    {   /* 06043fd8 CALL dword ptr [EDX + 0x2c4] */
        uint32_t t_ = rd32((c->r[2] + 0x2c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043fdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043fd8u; recomp_jump(c, 0x6043fdeu); return;
}

void fn_06043fde(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06043fde MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6043fdeu; recomp_jump(c, 0x6043fe1u); return;
}

void fn_06043fe1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06043fe1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6043fe1u; recomp_jump(c, 0x6043fe3u); return;
}

void fn_06043fe3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06043fe3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6043fe3u; recomp_jump(c, 0x6043fe5u); return;
}

void fn_06043fe5(X86 *RECOMP_CTX c) {
    {   /* 06043fe5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043fe5u; recomp_jump(c, 0x6043fe6u); return;
}

void fn_06043fe6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06043fe6 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6043fe6u; recomp_jump(c, 0x6043fe9u); return;
}

void fn_06043fe9(X86 *RECOMP_CTX c) {
    {   /* 06043fe9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043fe9u; recomp_jump(c, 0x6043feau); return;
}

void fn_06043fea(X86 *RECOMP_CTX c) {
    {   /* 06043fea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6043feau; recomp_jump(c, 0x6043febu); return;
}

void fn_06043feb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06043feb MOV ECX,EBX */
    c->eip = 0x6043febu; recomp_jump(c, 0x6043fedu); return;
}

void fn_06043fed(X86 *RECOMP_CTX c) {
    {   /* 06043fed CALL dword ptr [EDX + 0x2c8] */
        uint32_t t_ = rd32((c->r[2] + 0x2c8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6043ff3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6043fedu; recomp_jump(c, 0x6043ff3u); return;
}

void fn_06043ff3(X86 *RECOMP_CTX c) {
    {   /* 06043ff3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6043ff3u; recomp_jump(c, 0x6043ff4u); return;
}

void fn_06043ff4(X86 *RECOMP_CTX c) {
    {   /* 06043ff4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6043ff4u; recomp_jump(c, 0x6043ff5u); return;
}

void fn_06043ff5(X86 *RECOMP_CTX c) {
    {   /* 06043ff5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6043ff5u; recomp_jump(c, 0x6043ff6u); return;
}

void fn_06043ff6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06043ff6 MOV ESP,EBP */
    c->eip = 0x6043ff6u; recomp_jump(c, 0x6043ff8u); return;
}

void fn_06043ff8(X86 *RECOMP_CTX c) {
    {   /* 06043ff8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6043ff8u; recomp_jump(c, 0x6043ff9u); return;
}

void fn_06043ff9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06043ff9 RET 0xc */
}

void fn_06044000(X86 *RECOMP_CTX c) {
    {   /* 06044000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044000u; recomp_jump(c, 0x6044001u); return;
}

void fn_06044001(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06044001 MOV EBP,ESP */
    c->eip = 0x6044001u; recomp_jump(c, 0x6044003u); return;
}

void fn_06044003(X86 *RECOMP_CTX c) {
    {   /* 06044003 SUB ESP,0x6c */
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
    c->eip = 0x6044003u; recomp_jump(c, 0x6044006u); return;
}

void fn_06044006(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06044006 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6044006u; recomp_jump(c, 0x6044009u); return;
}

void fn_06044009(X86 *RECOMP_CTX c) {
    {   /* 06044009 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6044009u; recomp_jump(c, 0x604400bu); return;
}

void fn_0604400b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604400b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604400bu; recomp_jump(c, 0x604400eu); return;
}

void fn_0604400e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604400eu; recomp_jump(c, 0x6044015u); return; }  /* 0604400e JL 0x6044015 */
    c->eip = 0x604400eu; recomp_jump(c, 0x6044010u); return;
}

void fn_06044010(X86 *RECOMP_CTX c) {
    {   /* 06044010 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6044010u; recomp_jump(c, 0x6044013u); return;
}

void fn_06044013(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6044013u; recomp_jump(c, 0x6044016u); return; }  /* 06044013 JL 0x6044016 */
    c->eip = 0x6044013u; recomp_jump(c, 0x6044015u); return;
}

void fn_06044015(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06044015 INT3 */
}

void fn_06044016(X86 *RECOMP_CTX c) {
    {   /* 06044016 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044016u; recomp_jump(c, 0x6044017u); return;
}

void fn_06044017(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06044017 SHL EAX,0x5 */
    c->eip = 0x6044017u; recomp_jump(c, 0x604401au); return;
}

void fn_0604401a(X86 *RECOMP_CTX c) {
    {   /* 0604401a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604401au; recomp_jump(c, 0x604401cu); return;
}

void fn_0604401c(X86 *RECOMP_CTX c) {
    {   /* 0604401c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604401cu; recomp_jump(c, 0x604401du); return;
}

void fn_0604401d(X86 *RECOMP_CTX c) {
    {   /* 0604401d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604401du; recomp_jump(c, 0x604401eu); return;
}

void fn_0604401e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604401e MOV ECX,EAX */
    c->eip = 0x604401eu; recomp_jump(c, 0x6044020u); return;
}

void fn_06044020(X86 *RECOMP_CTX c) {
    {   /* 06044020 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6044025u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6044020u; recomp_jump(c, 0x6044025u); return;
}

void fn_06044025(X86 *RECOMP_CTX c) {
    {   /* 06044025 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6044025u; recomp_jump(c, 0x6044028u); return;
}

void fn_06044028(X86 *RECOMP_CTX c) {
    {   /* 06044028 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044028u; recomp_jump(c, 0x604402du); return;
}

void fn_0604402d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604402d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604402du; recomp_jump(c, 0x6044030u); return;
}

void fn_06044030(X86 *RECOMP_CTX c) {
    {   /* 06044030 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044036u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044030u; recomp_jump(c, 0x6044036u); return;
}

void fn_06044036(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06044036 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6044036u; recomp_jump(c, 0x604403cu); return;
}

void fn_0604403c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604403c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604403cu; recomp_jump(c, 0x604403eu); return;
}

void fn_0604403e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604403e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604403eu; recomp_jump(c, 0x6044041u); return;
}

void fn_06044041(X86 *RECOMP_CTX c) {
    {   /* 06044041 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044041u; recomp_jump(c, 0x6044042u); return;
}

void fn_06044042(X86 *RECOMP_CTX c) {
    {   /* 06044042 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044045u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044042u; recomp_jump(c, 0x6044045u); return;
}

void fn_06044045(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06044045 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6044045u; recomp_jump(c, 0x6044048u); return;
}

void fn_06044048(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06044048 MOV ESI,EAX */
    c->eip = 0x6044048u; recomp_jump(c, 0x604404au); return;
}

void fn_0604404a(X86 *RECOMP_CTX c) {
    {   /* 0604404a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044050u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604404au; recomp_jump(c, 0x6044050u); return;
}

void fn_06044050(X86 *RECOMP_CTX c) {
    {   /* 06044050 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044050u; recomp_jump(c, 0x6044055u); return;
}

void fn_06044055(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06044055 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6044055u; recomp_jump(c, 0x6044058u); return;
}

void fn_06044058(X86 *RECOMP_CTX c) {
    {   /* 06044058 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604405eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044058u; recomp_jump(c, 0x604405eu); return;
}

void fn_0604405e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604405e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604405eu; recomp_jump(c, 0x6044064u); return;
}

void fn_06044064(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06044064 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6044064u; recomp_jump(c, 0x6044066u); return;
}

void fn_06044066(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06044066 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6044066u; recomp_jump(c, 0x6044069u); return;
}

void fn_06044069(X86 *RECOMP_CTX c) {
    {   /* 06044069 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044069u; recomp_jump(c, 0x604406au); return;
}

void fn_0604406a(X86 *RECOMP_CTX c) {
    {   /* 0604406a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604406du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604406au; recomp_jump(c, 0x604406du); return;
}

void fn_0604406d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604406d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604406du; recomp_jump(c, 0x6044070u); return;
}

void fn_06044070(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06044070 MOV EDI,EAX */
    c->eip = 0x6044070u; recomp_jump(c, 0x6044072u); return;
}

void fn_06044072(X86 *RECOMP_CTX c) {
    {   /* 06044072 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044078u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044072u; recomp_jump(c, 0x6044078u); return;
}

void fn_06044078(X86 *RECOMP_CTX c) {
    {   /* 06044078 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044078u; recomp_jump(c, 0x604407du); return;
}

void fn_0604407d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604407d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604407du; recomp_jump(c, 0x6044080u); return;
}

void fn_06044080(X86 *RECOMP_CTX c) {
    {   /* 06044080 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044086u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044080u; recomp_jump(c, 0x6044086u); return;
}

void fn_06044086(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06044086 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6044086u; recomp_jump(c, 0x604408cu); return;
}

void fn_0604408c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604408c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604408cu; recomp_jump(c, 0x604408eu); return;
}

void fn_0604408e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604408e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604408eu; recomp_jump(c, 0x6044091u); return;
}

void fn_06044091(X86 *RECOMP_CTX c) {
    {   /* 06044091 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044091u; recomp_jump(c, 0x6044092u); return;
}

void fn_06044092(X86 *RECOMP_CTX c) {
    {   /* 06044092 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044095u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044092u; recomp_jump(c, 0x6044095u); return;
}

void fn_06044095(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06044095 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6044095u; recomp_jump(c, 0x6044098u); return;
}

void fn_06044098(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06044098 MOV EBX,EAX */
    c->eip = 0x6044098u; recomp_jump(c, 0x604409au); return;
}

void fn_0604409a(X86 *RECOMP_CTX c) {
    {   /* 0604409a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60440a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604409au; recomp_jump(c, 0x60440a0u); return;
}

void fn_060440a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060440a0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60440a0u; recomp_jump(c, 0x60440a2u); return;
}

void fn_060440a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 060440a2 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x60440a2u; recomp_jump(c, 0x60440a5u); return;
}

void fn_060440a5(X86 *RECOMP_CTX c) {
    {   /* 060440a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440a5u; recomp_jump(c, 0x60440a6u); return;
}

void fn_060440a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060440a6 MOV ECX,ESI */
    c->eip = 0x60440a6u; recomp_jump(c, 0x60440a8u); return;
}

void fn_060440a8(X86 *RECOMP_CTX c) {
    {   /* 060440a8 CALL dword ptr [EAX + 0x38c] */
        uint32_t t_ = rd32((c->r[0] + 0x38cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60440aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60440a8u; recomp_jump(c, 0x60440aeu); return;
}

void fn_060440ae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 060440ae MOV EDX,dword ptr [EDI] */
    c->eip = 0x60440aeu; recomp_jump(c, 0x60440b0u); return;
}

void fn_060440b0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060440b0 MOV ESI,EAX */
    c->eip = 0x60440b0u; recomp_jump(c, 0x60440b2u); return;
}

void fn_060440b2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 060440b2 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x60440b2u; recomp_jump(c, 0x60440b5u); return;
}

void fn_060440b5(X86 *RECOMP_CTX c) {
    {   /* 060440b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440b5u; recomp_jump(c, 0x60440b6u); return;
}

void fn_060440b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060440b6 MOV ECX,EDI */
    c->eip = 0x60440b6u; recomp_jump(c, 0x60440b8u); return;
}

void fn_060440b8(X86 *RECOMP_CTX c) {
    {   /* 060440b8 CALL dword ptr [EDX + 0x38c] */
        uint32_t t_ = rd32((c->r[2] + 0x38cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60440beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60440b8u; recomp_jump(c, 0x60440beu); return;
}

void fn_060440be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 060440be MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60440beu; recomp_jump(c, 0x60440c1u); return;
}

void fn_060440c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 060440c1 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x60440c1u; recomp_jump(c, 0x60440c4u); return;
}

void fn_060440c4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060440c4 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60440c4u; recomp_jump(c, 0x60440c6u); return;
}

void fn_060440c6(X86 *RECOMP_CTX c) {
    {   /* 060440c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440c6u; recomp_jump(c, 0x60440c7u); return;
}

void fn_060440c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060440c7 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60440c7u; recomp_jump(c, 0x60440cau); return;
}

void fn_060440ca(X86 *RECOMP_CTX c) {
    {   /* 060440ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440cau; recomp_jump(c, 0x60440cbu); return;
}

void fn_060440cb(X86 *RECOMP_CTX c) {
    {   /* 060440cb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440cbu; recomp_jump(c, 0x60440ccu); return;
}

void fn_060440cc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060440cc MOV ECX,EBX */
    c->eip = 0x60440ccu; recomp_jump(c, 0x60440ceu); return;
}

void fn_060440ce(X86 *RECOMP_CTX c) {
    {   /* 060440ce CALL dword ptr [EDX + 0x390] */
        uint32_t t_ = rd32((c->r[2] + 0x390u));
        c->r[4] -= 4; wr32(c->r[4], 0x60440d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60440ceu; recomp_jump(c, 0x60440d4u); return;
}

void fn_060440d4(X86 *RECOMP_CTX c) {
    {   /* 060440d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60440d4u; recomp_jump(c, 0x60440d5u); return;
}

void fn_060440d5(X86 *RECOMP_CTX c) {
    {   /* 060440d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60440d5u; recomp_jump(c, 0x60440d6u); return;
}

void fn_060440d6(X86 *RECOMP_CTX c) {
    {   /* 060440d6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60440d6u; recomp_jump(c, 0x60440d7u); return;
}

void fn_060440d7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060440d7 MOV ESP,EBP */
    c->eip = 0x60440d7u; recomp_jump(c, 0x60440d9u); return;
}

void fn_060440d9(X86 *RECOMP_CTX c) {
    {   /* 060440d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60440d9u; recomp_jump(c, 0x60440dau); return;
}

void fn_060440da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060440da RET 0xc */
}

void fn_060440e0(X86 *RECOMP_CTX c) {
    {   /* 060440e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440e0u; recomp_jump(c, 0x60440e1u); return;
}

void fn_060440e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060440e1 MOV EBP,ESP */
    c->eip = 0x60440e1u; recomp_jump(c, 0x60440e3u); return;
}

void fn_060440e3(X86 *RECOMP_CTX c) {
    {   /* 060440e3 SUB ESP,0x6c */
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
    c->eip = 0x60440e3u; recomp_jump(c, 0x60440e6u); return;
}

void fn_060440e6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060440e6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60440e6u; recomp_jump(c, 0x60440e9u); return;
}

void fn_060440e9(X86 *RECOMP_CTX c) {
    {   /* 060440e9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60440e9u; recomp_jump(c, 0x60440ebu); return;
}

void fn_060440eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060440eb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60440ebu; recomp_jump(c, 0x60440eeu); return;
}

void fn_060440ee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60440eeu; recomp_jump(c, 0x60440f5u); return; }  /* 060440ee JL 0x60440f5 */
    c->eip = 0x60440eeu; recomp_jump(c, 0x60440f0u); return;
}

void fn_060440f0(X86 *RECOMP_CTX c) {
    {   /* 060440f0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60440f0u; recomp_jump(c, 0x60440f3u); return;
}

void fn_060440f3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60440f3u; recomp_jump(c, 0x60440f6u); return; }  /* 060440f3 JL 0x60440f6 */
    c->eip = 0x60440f3u; recomp_jump(c, 0x60440f5u); return;
}

void fn_060440f5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060440f5 INT3 */
}

void fn_060440f6(X86 *RECOMP_CTX c) {
    {   /* 060440f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440f6u; recomp_jump(c, 0x60440f7u); return;
}

void fn_060440f7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060440f7 SHL EAX,0x5 */
    c->eip = 0x60440f7u; recomp_jump(c, 0x60440fau); return;
}

void fn_060440fa(X86 *RECOMP_CTX c) {
    {   /* 060440fa ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60440fau; recomp_jump(c, 0x60440fcu); return;
}

void fn_060440fc(X86 *RECOMP_CTX c) {
    {   /* 060440fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440fcu; recomp_jump(c, 0x60440fdu); return;
}

void fn_060440fd(X86 *RECOMP_CTX c) {
    {   /* 060440fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60440fdu; recomp_jump(c, 0x60440feu); return;
}

void fn_060440fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060440fe MOV ECX,EAX */
    c->eip = 0x60440feu; recomp_jump(c, 0x6044100u); return;
}

void fn_06044100(X86 *RECOMP_CTX c) {
    {   /* 06044100 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6044105u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6044100u; recomp_jump(c, 0x6044105u); return;
}

void fn_06044105(X86 *RECOMP_CTX c) {
    {   /* 06044105 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6044105u; recomp_jump(c, 0x6044108u); return;
}

void fn_06044108(X86 *RECOMP_CTX c) {
    {   /* 06044108 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044108u; recomp_jump(c, 0x604410du); return;
}

void fn_0604410d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604410d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604410du; recomp_jump(c, 0x6044110u); return;
}

void fn_06044110(X86 *RECOMP_CTX c) {
    {   /* 06044110 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044116u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044110u; recomp_jump(c, 0x6044116u); return;
}

void fn_06044116(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06044116 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6044116u; recomp_jump(c, 0x604411cu); return;
}

void fn_0604411c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604411c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604411cu; recomp_jump(c, 0x604411eu); return;
}

void fn_0604411e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604411e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604411eu; recomp_jump(c, 0x6044121u); return;
}

void fn_06044121(X86 *RECOMP_CTX c) {
    {   /* 06044121 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044121u; recomp_jump(c, 0x6044122u); return;
}

void fn_06044122(X86 *RECOMP_CTX c) {
    {   /* 06044122 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044125u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044122u; recomp_jump(c, 0x6044125u); return;
}

void fn_06044125(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06044125 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6044125u; recomp_jump(c, 0x6044128u); return;
}

void fn_06044128(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06044128 MOV ESI,EAX */
    c->eip = 0x6044128u; recomp_jump(c, 0x604412au); return;
}

void fn_0604412a(X86 *RECOMP_CTX c) {
    {   /* 0604412a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044130u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604412au; recomp_jump(c, 0x6044130u); return;
}

void fn_06044130(X86 *RECOMP_CTX c) {
    {   /* 06044130 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044130u; recomp_jump(c, 0x6044135u); return;
}

void fn_06044135(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06044135 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6044135u; recomp_jump(c, 0x6044138u); return;
}

void fn_06044138(X86 *RECOMP_CTX c) {
    {   /* 06044138 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604413eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044138u; recomp_jump(c, 0x604413eu); return;
}

void fn_0604413e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604413e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604413eu; recomp_jump(c, 0x6044144u); return;
}

void fn_06044144(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06044144 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6044144u; recomp_jump(c, 0x6044146u); return;
}

void fn_06044146(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06044146 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6044146u; recomp_jump(c, 0x6044149u); return;
}

void fn_06044149(X86 *RECOMP_CTX c) {
    {   /* 06044149 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044149u; recomp_jump(c, 0x604414au); return;
}

void fn_0604414a(X86 *RECOMP_CTX c) {
    {   /* 0604414a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604414du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604414au; recomp_jump(c, 0x604414du); return;
}

void fn_0604414d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604414d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604414du; recomp_jump(c, 0x6044150u); return;
}

void fn_06044150(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06044150 MOV EDI,EAX */
    c->eip = 0x6044150u; recomp_jump(c, 0x6044152u); return;
}

void fn_06044152(X86 *RECOMP_CTX c) {
    {   /* 06044152 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044158u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044152u; recomp_jump(c, 0x6044158u); return;
}

void fn_06044158(X86 *RECOMP_CTX c) {
    {   /* 06044158 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044158u; recomp_jump(c, 0x604415du); return;
}

void fn_0604415d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604415d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604415du; recomp_jump(c, 0x6044160u); return;
}

void fn_06044160(X86 *RECOMP_CTX c) {
    {   /* 06044160 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044166u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044160u; recomp_jump(c, 0x6044166u); return;
}

void fn_06044166(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06044166 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6044166u; recomp_jump(c, 0x604416cu); return;
}

void fn_0604416c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604416c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604416cu; recomp_jump(c, 0x604416eu); return;
}

void fn_0604416e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604416e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604416eu; recomp_jump(c, 0x6044171u); return;
}

void fn_06044171(X86 *RECOMP_CTX c) {
    {   /* 06044171 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044171u; recomp_jump(c, 0x6044172u); return;
}

void fn_06044172(X86 *RECOMP_CTX c) {
    {   /* 06044172 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044175u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044172u; recomp_jump(c, 0x6044175u); return;
}

void fn_06044175(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06044175 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6044175u; recomp_jump(c, 0x6044178u); return;
}

void fn_06044178(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06044178 MOV EBX,EAX */
    c->eip = 0x6044178u; recomp_jump(c, 0x604417au); return;
}

void fn_0604417a(X86 *RECOMP_CTX c) {
    {   /* 0604417a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044180u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604417au; recomp_jump(c, 0x6044180u); return;
}

void fn_06044180(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06044180 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6044180u; recomp_jump(c, 0x6044182u); return;
}

void fn_06044182(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06044182 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6044182u; recomp_jump(c, 0x6044185u); return;
}

void fn_06044185(X86 *RECOMP_CTX c) {
    {   /* 06044185 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044185u; recomp_jump(c, 0x6044186u); return;
}

void fn_06044186(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06044186 MOV ECX,ESI */
    c->eip = 0x6044186u; recomp_jump(c, 0x6044188u); return;
}

void fn_06044188(X86 *RECOMP_CTX c) {
    {   /* 06044188 CALL dword ptr [EAX + 0x38c] */
        uint32_t t_ = rd32((c->r[0] + 0x38cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604418eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044188u; recomp_jump(c, 0x604418eu); return;
}

void fn_0604418e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604418e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604418eu; recomp_jump(c, 0x6044190u); return;
}

void fn_06044190(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06044190 MOV ESI,EAX */
    c->eip = 0x6044190u; recomp_jump(c, 0x6044192u); return;
}

void fn_06044192(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06044192 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6044192u; recomp_jump(c, 0x6044195u); return;
}

void fn_06044195(X86 *RECOMP_CTX c) {
    {   /* 06044195 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044195u; recomp_jump(c, 0x6044196u); return;
}

void fn_06044196(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06044196 MOV ECX,EDI */
    c->eip = 0x6044196u; recomp_jump(c, 0x6044198u); return;
}

void fn_06044198(X86 *RECOMP_CTX c) {
    {   /* 06044198 CALL dword ptr [EDX + 0x38c] */
        uint32_t t_ = rd32((c->r[2] + 0x38cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604419eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044198u; recomp_jump(c, 0x604419eu); return;
}

void fn_0604419e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604419e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604419eu; recomp_jump(c, 0x60441a1u); return;
}

void fn_060441a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060441a1 MOV EAX,dword ptr [EAX] */
    c->eip = 0x60441a1u; recomp_jump(c, 0x60441a3u); return;
}

void fn_060441a3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060441a3 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60441a3u; recomp_jump(c, 0x60441a5u); return;
}

void fn_060441a5(X86 *RECOMP_CTX c) {
    {   /* 060441a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60441a5u; recomp_jump(c, 0x60441a6u); return;
}

void fn_060441a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060441a6 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60441a6u; recomp_jump(c, 0x60441a9u); return;
}

void fn_060441a9(X86 *RECOMP_CTX c) {
    {   /* 060441a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60441a9u; recomp_jump(c, 0x60441aau); return;
}

void fn_060441aa(X86 *RECOMP_CTX c) {
    {   /* 060441aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60441aau; recomp_jump(c, 0x60441abu); return;
}

void fn_060441ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060441ab MOV ECX,EBX */
    c->eip = 0x60441abu; recomp_jump(c, 0x60441adu); return;
}

void fn_060441ad(X86 *RECOMP_CTX c) {
    {   /* 060441ad CALL dword ptr [EDX + 0x390] */
        uint32_t t_ = rd32((c->r[2] + 0x390u));
        c->r[4] -= 4; wr32(c->r[4], 0x60441b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60441adu; recomp_jump(c, 0x60441b3u); return;
}

void fn_060441b3(X86 *RECOMP_CTX c) {
    {   /* 060441b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60441b3u; recomp_jump(c, 0x60441b4u); return;
}

void fn_060441b4(X86 *RECOMP_CTX c) {
    {   /* 060441b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60441b4u; recomp_jump(c, 0x60441b5u); return;
}

void fn_060441b5(X86 *RECOMP_CTX c) {
    {   /* 060441b5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60441b5u; recomp_jump(c, 0x60441b6u); return;
}

void fn_060441b6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060441b6 MOV ESP,EBP */
    c->eip = 0x60441b6u; recomp_jump(c, 0x60441b8u); return;
}

void fn_060441b8(X86 *RECOMP_CTX c) {
    {   /* 060441b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60441b8u; recomp_jump(c, 0x60441b9u); return;
}

void fn_060441b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060441b9 RET 0xc */
}

void fn_060441c0(X86 *RECOMP_CTX c) {
    {   /* 060441c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60441c0u; recomp_jump(c, 0x60441c1u); return;
}

void fn_060441c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060441c1 MOV EBP,ESP */
    c->eip = 0x60441c1u; recomp_jump(c, 0x60441c3u); return;
}

void fn_060441c3(X86 *RECOMP_CTX c) {
    {   /* 060441c3 SUB ESP,0x6c */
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
    c->eip = 0x60441c3u; recomp_jump(c, 0x60441c6u); return;
}

void fn_060441c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060441c6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60441c6u; recomp_jump(c, 0x60441c9u); return;
}

void fn_060441c9(X86 *RECOMP_CTX c) {
    {   /* 060441c9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60441c9u; recomp_jump(c, 0x60441cbu); return;
}

void fn_060441cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060441cb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60441cbu; recomp_jump(c, 0x60441ceu); return;
}

void fn_060441ce(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60441ceu; recomp_jump(c, 0x60441d5u); return; }  /* 060441ce JL 0x60441d5 */
    c->eip = 0x60441ceu; recomp_jump(c, 0x60441d0u); return;
}

void fn_060441d0(X86 *RECOMP_CTX c) {
    {   /* 060441d0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60441d0u; recomp_jump(c, 0x60441d3u); return;
}

void fn_060441d3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60441d3u; recomp_jump(c, 0x60441d6u); return; }  /* 060441d3 JL 0x60441d6 */
    c->eip = 0x60441d3u; recomp_jump(c, 0x60441d5u); return;
}

void fn_060441d5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060441d5 INT3 */
}

void fn_060441d6(X86 *RECOMP_CTX c) {
    {   /* 060441d6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60441d6u; recomp_jump(c, 0x60441d7u); return;
}

void fn_060441d7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060441d7 SHL EAX,0x5 */
    c->eip = 0x60441d7u; recomp_jump(c, 0x60441dau); return;
}

void fn_060441da(X86 *RECOMP_CTX c) {
    {   /* 060441da ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60441dau; recomp_jump(c, 0x60441dcu); return;
}

void fn_060441dc(X86 *RECOMP_CTX c) {
    {   /* 060441dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60441dcu; recomp_jump(c, 0x60441ddu); return;
}

void fn_060441dd(X86 *RECOMP_CTX c) {
    {   /* 060441dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60441ddu; recomp_jump(c, 0x60441deu); return;
}

void fn_060441de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060441de MOV ECX,EAX */
    c->eip = 0x60441deu; recomp_jump(c, 0x60441e0u); return;
}

void fn_060441e0(X86 *RECOMP_CTX c) {
    {   /* 060441e0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60441e5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60441e0u; recomp_jump(c, 0x60441e5u); return;
}

void fn_060441e5(X86 *RECOMP_CTX c) {
    {   /* 060441e5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60441e5u; recomp_jump(c, 0x60441e8u); return;
}

void fn_060441e8(X86 *RECOMP_CTX c) {
    {   /* 060441e8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60441e8u; recomp_jump(c, 0x60441edu); return;
}

void fn_060441ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060441ed LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60441edu; recomp_jump(c, 0x60441f0u); return;
}

void fn_060441f0(X86 *RECOMP_CTX c) {
    {   /* 060441f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60441f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60441f0u; recomp_jump(c, 0x60441f6u); return;
}

void fn_060441f6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060441f6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60441f6u; recomp_jump(c, 0x60441fcu); return;
}

void fn_060441fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060441fc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60441fcu; recomp_jump(c, 0x60441feu); return;
}

void fn_060441fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060441fe LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60441feu; recomp_jump(c, 0x6044201u); return;
}

void fn_06044201(X86 *RECOMP_CTX c) {
    {   /* 06044201 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044201u; recomp_jump(c, 0x6044202u); return;
}

void fn_06044202(X86 *RECOMP_CTX c) {
    {   /* 06044202 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044205u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044202u; recomp_jump(c, 0x6044205u); return;
}

void fn_06044205(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 06044205 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6044205u; recomp_jump(c, 0x6044208u); return;
}

void fn_06044208(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06044208 MOV ESI,EAX */
    c->eip = 0x6044208u; recomp_jump(c, 0x604420au); return;
}

void fn_0604420a(X86 *RECOMP_CTX c) {
    {   /* 0604420a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044210u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604420au; recomp_jump(c, 0x6044210u); return;
}

void fn_06044210(X86 *RECOMP_CTX c) {
    {   /* 06044210 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044210u; recomp_jump(c, 0x6044215u); return;
}

void fn_06044215(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06044215 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6044215u; recomp_jump(c, 0x6044218u); return;
}

void fn_06044218(X86 *RECOMP_CTX c) {
    {   /* 06044218 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604421eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044218u; recomp_jump(c, 0x604421eu); return;
}

void fn_0604421e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604421e MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604421eu; recomp_jump(c, 0x6044224u); return;
}

void fn_06044224(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06044224 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6044224u; recomp_jump(c, 0x6044226u); return;
}

void fn_06044226(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06044226 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6044226u; recomp_jump(c, 0x6044229u); return;
}

void fn_06044229(X86 *RECOMP_CTX c) {
    {   /* 06044229 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044229u; recomp_jump(c, 0x604422au); return;
}

void fn_0604422a(X86 *RECOMP_CTX c) {
    {   /* 0604422a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604422du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604422au; recomp_jump(c, 0x604422du); return;
}

void fn_0604422d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604422d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604422du; recomp_jump(c, 0x6044230u); return;
}

void fn_06044230(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06044230 MOV EDI,EAX */
    c->eip = 0x6044230u; recomp_jump(c, 0x6044232u); return;
}

void fn_06044232(X86 *RECOMP_CTX c) {
    {   /* 06044232 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044238u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044232u; recomp_jump(c, 0x6044238u); return;
}

void fn_06044238(X86 *RECOMP_CTX c) {
    {   /* 06044238 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044238u; recomp_jump(c, 0x604423du); return;
}

void fn_0604423d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604423d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604423du; recomp_jump(c, 0x6044240u); return;
}

void fn_06044240(X86 *RECOMP_CTX c) {
    {   /* 06044240 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044246u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044240u; recomp_jump(c, 0x6044246u); return;
}

void fn_06044246(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06044246 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6044246u; recomp_jump(c, 0x604424cu); return;
}

void fn_0604424c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604424c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604424cu; recomp_jump(c, 0x604424eu); return;
}

void fn_0604424e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604424e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604424eu; recomp_jump(c, 0x6044251u); return;
}

void fn_06044251(X86 *RECOMP_CTX c) {
    {   /* 06044251 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044251u; recomp_jump(c, 0x6044252u); return;
}

void fn_06044252(X86 *RECOMP_CTX c) {
    {   /* 06044252 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044255u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044252u; recomp_jump(c, 0x6044255u); return;
}

void fn_06044255(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06044255 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6044255u; recomp_jump(c, 0x6044258u); return;
}

void fn_06044258(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06044258 MOV EBX,EAX */
    c->eip = 0x6044258u; recomp_jump(c, 0x604425au); return;
}

void fn_0604425a(X86 *RECOMP_CTX c) {
    {   /* 0604425a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044260u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604425au; recomp_jump(c, 0x6044260u); return;
}

void fn_06044260(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06044260 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6044260u; recomp_jump(c, 0x6044262u); return;
}

void fn_06044262(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06044262 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6044262u; recomp_jump(c, 0x6044265u); return;
}

void fn_06044265(X86 *RECOMP_CTX c) {
    {   /* 06044265 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044265u; recomp_jump(c, 0x6044266u); return;
}

void fn_06044266(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06044266 MOV ECX,ESI */
    c->eip = 0x6044266u; recomp_jump(c, 0x6044268u); return;
}

void fn_06044268(X86 *RECOMP_CTX c) {
    {   /* 06044268 CALL dword ptr [EAX + 0x38c] */
        uint32_t t_ = rd32((c->r[0] + 0x38cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604426eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044268u; recomp_jump(c, 0x604426eu); return;
}

void fn_0604426e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604426e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604426eu; recomp_jump(c, 0x6044270u); return;
}

void fn_06044270(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06044270 MOV ESI,EAX */
    c->eip = 0x6044270u; recomp_jump(c, 0x6044272u); return;
}

void fn_06044272(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06044272 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6044272u; recomp_jump(c, 0x6044275u); return;
}

void fn_06044275(X86 *RECOMP_CTX c) {
    {   /* 06044275 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044275u; recomp_jump(c, 0x6044276u); return;
}

void fn_06044276(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06044276 MOV ECX,EDI */
    c->eip = 0x6044276u; recomp_jump(c, 0x6044278u); return;
}

void fn_06044278(X86 *RECOMP_CTX c) {
    {   /* 06044278 CALL dword ptr [EDX + 0x38c] */
        uint32_t t_ = rd32((c->r[2] + 0x38cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604427eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044278u; recomp_jump(c, 0x604427eu); return;
}

void fn_0604427e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604427e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604427eu; recomp_jump(c, 0x6044281u); return;
}

void fn_06044281(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06044281 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6044281u; recomp_jump(c, 0x6044283u); return;
}

void fn_06044283(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06044283 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6044283u; recomp_jump(c, 0x6044285u); return;
}

void fn_06044285(X86 *RECOMP_CTX c) {
    {   /* 06044285 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044285u; recomp_jump(c, 0x6044286u); return;
}

void fn_06044286(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06044286 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6044286u; recomp_jump(c, 0x6044289u); return;
}

void fn_06044289(X86 *RECOMP_CTX c) {
    {   /* 06044289 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044289u; recomp_jump(c, 0x604428au); return;
}

void fn_0604428a(X86 *RECOMP_CTX c) {
    {   /* 0604428a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604428au; recomp_jump(c, 0x604428bu); return;
}

void fn_0604428b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604428b MOV ECX,EBX */
    c->eip = 0x604428bu; recomp_jump(c, 0x604428du); return;
}

void fn_0604428d(X86 *RECOMP_CTX c) {
    {   /* 0604428d CALL dword ptr [EDX + 0x390] */
        uint32_t t_ = rd32((c->r[2] + 0x390u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044293u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604428du; recomp_jump(c, 0x6044293u); return;
}

void fn_06044293(X86 *RECOMP_CTX c) {
    {   /* 06044293 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6044293u; recomp_jump(c, 0x6044294u); return;
}

void fn_06044294(X86 *RECOMP_CTX c) {
    {   /* 06044294 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6044294u; recomp_jump(c, 0x6044295u); return;
}

void fn_06044295(X86 *RECOMP_CTX c) {
    {   /* 06044295 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6044295u; recomp_jump(c, 0x6044296u); return;
}

void fn_06044296(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06044296 MOV ESP,EBP */
    c->eip = 0x6044296u; recomp_jump(c, 0x6044298u); return;
}

void fn_06044298(X86 *RECOMP_CTX c) {
    {   /* 06044298 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6044298u; recomp_jump(c, 0x6044299u); return;
}

void fn_06044299(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06044299 RET 0xc */
}

void fn_060442a0(X86 *RECOMP_CTX c) {
    {   /* 060442a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60442a0u; recomp_jump(c, 0x60442a1u); return;
}

void fn_060442a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060442a1 MOV EBP,ESP */
    c->eip = 0x60442a1u; recomp_jump(c, 0x60442a3u); return;
}

void fn_060442a3(X86 *RECOMP_CTX c) {
    {   /* 060442a3 SUB ESP,0x6c */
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
    c->eip = 0x60442a3u; recomp_jump(c, 0x60442a6u); return;
}

void fn_060442a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060442a6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60442a6u; recomp_jump(c, 0x60442a9u); return;
}

void fn_060442a9(X86 *RECOMP_CTX c) {
    {   /* 060442a9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60442a9u; recomp_jump(c, 0x60442abu); return;
}

void fn_060442ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060442ab MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60442abu; recomp_jump(c, 0x60442aeu); return;
}

void fn_060442ae(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60442aeu; recomp_jump(c, 0x60442b5u); return; }  /* 060442ae JL 0x60442b5 */
    c->eip = 0x60442aeu; recomp_jump(c, 0x60442b0u); return;
}

void fn_060442b0(X86 *RECOMP_CTX c) {
    {   /* 060442b0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60442b0u; recomp_jump(c, 0x60442b3u); return;
}

void fn_060442b3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60442b3u; recomp_jump(c, 0x60442b6u); return; }  /* 060442b3 JL 0x60442b6 */
    c->eip = 0x60442b3u; recomp_jump(c, 0x60442b5u); return;
}

void fn_060442b5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060442b5 INT3 */
}

void fn_060442b6(X86 *RECOMP_CTX c) {
    {   /* 060442b6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60442b6u; recomp_jump(c, 0x60442b7u); return;
}

void fn_060442b7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060442b7 SHL EAX,0x5 */
    c->eip = 0x60442b7u; recomp_jump(c, 0x60442bau); return;
}

void fn_060442ba(X86 *RECOMP_CTX c) {
    {   /* 060442ba ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60442bau; recomp_jump(c, 0x60442bcu); return;
}

void fn_060442bc(X86 *RECOMP_CTX c) {
    {   /* 060442bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60442bcu; recomp_jump(c, 0x60442bdu); return;
}

void fn_060442bd(X86 *RECOMP_CTX c) {
    {   /* 060442bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60442bdu; recomp_jump(c, 0x60442beu); return;
}

void fn_060442be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060442be MOV ECX,EAX */
    c->eip = 0x60442beu; recomp_jump(c, 0x60442c0u); return;
}

void fn_060442c0(X86 *RECOMP_CTX c) {
    {   /* 060442c0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60442c5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60442c0u; recomp_jump(c, 0x60442c5u); return;
}

void fn_060442c5(X86 *RECOMP_CTX c) {
    {   /* 060442c5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60442c5u; recomp_jump(c, 0x60442c8u); return;
}

void fn_060442c8(X86 *RECOMP_CTX c) {
    {   /* 060442c8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60442c8u; recomp_jump(c, 0x60442cdu); return;
}

void fn_060442cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060442cd LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60442cdu; recomp_jump(c, 0x60442d0u); return;
}

void fn_060442d0(X86 *RECOMP_CTX c) {
    {   /* 060442d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60442d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60442d0u; recomp_jump(c, 0x60442d6u); return;
}

void fn_060442d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060442d6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60442d6u; recomp_jump(c, 0x60442dcu); return;
}

void fn_060442dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060442dc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60442dcu; recomp_jump(c, 0x60442deu); return;
}

void fn_060442de(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060442de LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60442deu; recomp_jump(c, 0x60442e1u); return;
}

void fn_060442e1(X86 *RECOMP_CTX c) {
    {   /* 060442e1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60442e1u; recomp_jump(c, 0x60442e2u); return;
}

void fn_060442e2(X86 *RECOMP_CTX c) {
    {   /* 060442e2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60442e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60442e2u; recomp_jump(c, 0x60442e5u); return;
}

void fn_060442e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060442e5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60442e5u; recomp_jump(c, 0x60442e8u); return;
}

void fn_060442e8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060442e8 MOV ESI,EAX */
    c->eip = 0x60442e8u; recomp_jump(c, 0x60442eau); return;
}

void fn_060442ea(X86 *RECOMP_CTX c) {
    {   /* 060442ea CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60442f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60442eau; recomp_jump(c, 0x60442f0u); return;
}

void fn_060442f0(X86 *RECOMP_CTX c) {
    {   /* 060442f0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60442f0u; recomp_jump(c, 0x60442f5u); return;
}

void fn_060442f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060442f5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60442f5u; recomp_jump(c, 0x60442f8u); return;
}

void fn_060442f8(X86 *RECOMP_CTX c) {
    {   /* 060442f8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60442feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60442f8u; recomp_jump(c, 0x60442feu); return;
}

void fn_060442fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060442fe MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60442feu; recomp_jump(c, 0x6044304u); return;
}

void fn_06044304(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06044304 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6044304u; recomp_jump(c, 0x6044306u); return;
}

void fn_06044306(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 06044306 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x6044306u; recomp_jump(c, 0x6044309u); return;
}

void fn_06044309(X86 *RECOMP_CTX c) {
    {   /* 06044309 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044309u; recomp_jump(c, 0x604430au); return;
}

void fn_0604430a(X86 *RECOMP_CTX c) {
    {   /* 0604430a CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604430du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604430au; recomp_jump(c, 0x604430du); return;
}

void fn_0604430d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604430d LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604430du; recomp_jump(c, 0x6044310u); return;
}

void fn_06044310(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06044310 MOV EDI,EAX */
    c->eip = 0x6044310u; recomp_jump(c, 0x6044312u); return;
}

void fn_06044312(X86 *RECOMP_CTX c) {
    {   /* 06044312 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044318u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044312u; recomp_jump(c, 0x6044318u); return;
}

void fn_06044318(X86 *RECOMP_CTX c) {
    {   /* 06044318 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044318u; recomp_jump(c, 0x604431du); return;
}

void fn_0604431d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 0604431d LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604431du; recomp_jump(c, 0x6044320u); return;
}

void fn_06044320(X86 *RECOMP_CTX c) {
    {   /* 06044320 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044326u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044320u; recomp_jump(c, 0x6044326u); return;
}

void fn_06044326(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06044326 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6044326u; recomp_jump(c, 0x604432cu); return;
}

void fn_0604432c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604432c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604432cu; recomp_jump(c, 0x604432eu); return;
}

void fn_0604432e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604432e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604432eu; recomp_jump(c, 0x6044331u); return;
}

void fn_06044331(X86 *RECOMP_CTX c) {
    {   /* 06044331 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044331u; recomp_jump(c, 0x6044332u); return;
}

void fn_06044332(X86 *RECOMP_CTX c) {
    {   /* 06044332 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044335u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044332u; recomp_jump(c, 0x6044335u); return;
}

void fn_06044335(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06044335 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6044335u; recomp_jump(c, 0x6044338u); return;
}

void fn_06044338(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06044338 MOV EBX,EAX */
    c->eip = 0x6044338u; recomp_jump(c, 0x604433au); return;
}

void fn_0604433a(X86 *RECOMP_CTX c) {
    {   /* 0604433a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044340u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604433au; recomp_jump(c, 0x6044340u); return;
}

void fn_06044340(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06044340 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6044340u; recomp_jump(c, 0x6044342u); return;
}

void fn_06044342(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06044342 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6044342u; recomp_jump(c, 0x6044345u); return;
}

void fn_06044345(X86 *RECOMP_CTX c) {
    {   /* 06044345 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044345u; recomp_jump(c, 0x6044346u); return;
}

void fn_06044346(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06044346 MOV ECX,ESI */
    c->eip = 0x6044346u; recomp_jump(c, 0x6044348u); return;
}

void fn_06044348(X86 *RECOMP_CTX c) {
    {   /* 06044348 CALL dword ptr [EAX + 0x454] */
        uint32_t t_ = rd32((c->r[0] + 0x454u));
        c->r[4] -= 4; wr32(c->r[4], 0x604434eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044348u; recomp_jump(c, 0x604434eu); return;
}

void fn_0604434e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604434e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604434eu; recomp_jump(c, 0x6044350u); return;
}

void fn_06044350(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06044350 MOV ESI,EAX */
    c->eip = 0x6044350u; recomp_jump(c, 0x6044352u); return;
}

void fn_06044352(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06044352 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6044352u; recomp_jump(c, 0x6044355u); return;
}

void fn_06044355(X86 *RECOMP_CTX c) {
    {   /* 06044355 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044355u; recomp_jump(c, 0x6044356u); return;
}

void fn_06044356(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06044356 MOV ECX,EDI */
    c->eip = 0x6044356u; recomp_jump(c, 0x6044358u); return;
}

void fn_06044358(X86 *RECOMP_CTX c) {
    {   /* 06044358 CALL dword ptr [EDX + 0x454] */
        uint32_t t_ = rd32((c->r[2] + 0x454u));
        c->r[4] -= 4; wr32(c->r[4], 0x604435eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044358u; recomp_jump(c, 0x604435eu); return;
}

void fn_0604435e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604435e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604435eu; recomp_jump(c, 0x6044361u); return;
}

void fn_06044361(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06044361 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6044361u; recomp_jump(c, 0x6044364u); return;
}

void fn_06044364(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06044364 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6044364u; recomp_jump(c, 0x6044366u); return;
}

void fn_06044366(X86 *RECOMP_CTX c) {
    {   /* 06044366 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044366u; recomp_jump(c, 0x6044367u); return;
}

void fn_06044367(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06044367 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6044367u; recomp_jump(c, 0x604436au); return;
}

void fn_0604436a(X86 *RECOMP_CTX c) {
    {   /* 0604436a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604436au; recomp_jump(c, 0x604436bu); return;
}

void fn_0604436b(X86 *RECOMP_CTX c) {
    {   /* 0604436b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604436bu; recomp_jump(c, 0x604436cu); return;
}

void fn_0604436c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604436c MOV ECX,EBX */
    c->eip = 0x604436cu; recomp_jump(c, 0x604436eu); return;
}

void fn_0604436e(X86 *RECOMP_CTX c) {
    {   /* 0604436e CALL dword ptr [EDX + 0x458] */
        uint32_t t_ = rd32((c->r[2] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044374u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604436eu; recomp_jump(c, 0x6044374u); return;
}

void fn_06044374(X86 *RECOMP_CTX c) {
    {   /* 06044374 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6044374u; recomp_jump(c, 0x6044375u); return;
}

void fn_06044375(X86 *RECOMP_CTX c) {
    {   /* 06044375 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6044375u; recomp_jump(c, 0x6044376u); return;
}

void fn_06044376(X86 *RECOMP_CTX c) {
    {   /* 06044376 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6044376u; recomp_jump(c, 0x6044377u); return;
}

void fn_06044377(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06044377 MOV ESP,EBP */
    c->eip = 0x6044377u; recomp_jump(c, 0x6044379u); return;
}

void fn_06044379(X86 *RECOMP_CTX c) {
    {   /* 06044379 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6044379u; recomp_jump(c, 0x604437au); return;
}

void fn_0604437a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604437a RET 0xc */
}

void fn_06044380(X86 *RECOMP_CTX c) {
    {   /* 06044380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044380u; recomp_jump(c, 0x6044381u); return;
}

void fn_06044381(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06044381 MOV EBP,ESP */
    c->eip = 0x6044381u; recomp_jump(c, 0x6044383u); return;
}

void fn_06044383(X86 *RECOMP_CTX c) {
    {   /* 06044383 SUB ESP,0x6c */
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
    c->eip = 0x6044383u; recomp_jump(c, 0x6044386u); return;
}

void fn_06044386(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06044386 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6044386u; recomp_jump(c, 0x6044389u); return;
}

void fn_06044389(X86 *RECOMP_CTX c) {
    {   /* 06044389 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6044389u; recomp_jump(c, 0x604438bu); return;
}

void fn_0604438b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604438b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604438bu; recomp_jump(c, 0x604438eu); return;
}

void fn_0604438e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604438eu; recomp_jump(c, 0x6044395u); return; }  /* 0604438e JL 0x6044395 */
    c->eip = 0x604438eu; recomp_jump(c, 0x6044390u); return;
}

void fn_06044390(X86 *RECOMP_CTX c) {
    {   /* 06044390 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6044390u; recomp_jump(c, 0x6044393u); return;
}

void fn_06044393(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6044393u; recomp_jump(c, 0x6044396u); return; }  /* 06044393 JL 0x6044396 */
    c->eip = 0x6044393u; recomp_jump(c, 0x6044395u); return;
}

void fn_06044395(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06044395 INT3 */
}

void fn_06044396(X86 *RECOMP_CTX c) {
    {   /* 06044396 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044396u; recomp_jump(c, 0x6044397u); return;
}

void fn_06044397(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06044397 SHL EAX,0x5 */
    c->eip = 0x6044397u; recomp_jump(c, 0x604439au); return;
}

void fn_0604439a(X86 *RECOMP_CTX c) {
    {   /* 0604439a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604439au; recomp_jump(c, 0x604439cu); return;
}

void fn_0604439c(X86 *RECOMP_CTX c) {
    {   /* 0604439c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604439cu; recomp_jump(c, 0x604439du); return;
}

void fn_0604439d(X86 *RECOMP_CTX c) {
    {   /* 0604439d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604439du; recomp_jump(c, 0x604439eu); return;
}

void fn_0604439e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604439e MOV ECX,EAX */
    c->eip = 0x604439eu; recomp_jump(c, 0x60443a0u); return;
}

void fn_060443a0(X86 *RECOMP_CTX c) {
    {   /* 060443a0 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60443a5u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60443a0u; recomp_jump(c, 0x60443a5u); return;
}

void fn_060443a5(X86 *RECOMP_CTX c) {
    {   /* 060443a5 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60443a5u; recomp_jump(c, 0x60443a8u); return;
}

void fn_060443a8(X86 *RECOMP_CTX c) {
    {   /* 060443a8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60443a8u; recomp_jump(c, 0x60443adu); return;
}

void fn_060443ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060443ad LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60443adu; recomp_jump(c, 0x60443b0u); return;
}

void fn_060443b0(X86 *RECOMP_CTX c) {
    {   /* 060443b0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60443b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60443b0u; recomp_jump(c, 0x60443b6u); return;
}

void fn_060443b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060443b6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60443b6u; recomp_jump(c, 0x60443bcu); return;
}

void fn_060443bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060443bc MOV EAX,dword ptr [ECX] */
    c->eip = 0x60443bcu; recomp_jump(c, 0x60443beu); return;
}

void fn_060443be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 060443be LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x60443beu; recomp_jump(c, 0x60443c1u); return;
}

void fn_060443c1(X86 *RECOMP_CTX c) {
    {   /* 060443c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60443c1u; recomp_jump(c, 0x60443c2u); return;
}

void fn_060443c2(X86 *RECOMP_CTX c) {
    {   /* 060443c2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60443c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60443c2u; recomp_jump(c, 0x60443c5u); return;
}

void fn_060443c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060443c5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60443c5u; recomp_jump(c, 0x60443c8u); return;
}

void fn_060443c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060443c8 MOV ESI,EAX */
    c->eip = 0x60443c8u; recomp_jump(c, 0x60443cau); return;
}

void fn_060443ca(X86 *RECOMP_CTX c) {
    {   /* 060443ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60443d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60443cau; recomp_jump(c, 0x60443d0u); return;
}

void fn_060443d0(X86 *RECOMP_CTX c) {
    {   /* 060443d0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60443d0u; recomp_jump(c, 0x60443d5u); return;
}

void fn_060443d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060443d5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60443d5u; recomp_jump(c, 0x60443d8u); return;
}

void fn_060443d8(X86 *RECOMP_CTX c) {
    {   /* 060443d8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60443deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60443d8u; recomp_jump(c, 0x60443deu); return;
}

void fn_060443de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060443de MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60443deu; recomp_jump(c, 0x60443e4u); return;
}

void fn_060443e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060443e4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60443e4u; recomp_jump(c, 0x60443e6u); return;
}

void fn_060443e6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060443e6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60443e6u; recomp_jump(c, 0x60443e9u); return;
}

void fn_060443e9(X86 *RECOMP_CTX c) {
    {   /* 060443e9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60443e9u; recomp_jump(c, 0x60443eau); return;
}

void fn_060443ea(X86 *RECOMP_CTX c) {
    {   /* 060443ea CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60443edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60443eau; recomp_jump(c, 0x60443edu); return;
}

void fn_060443ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060443ed LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60443edu; recomp_jump(c, 0x60443f0u); return;
}

void fn_060443f0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060443f0 MOV EDI,EAX */
    c->eip = 0x60443f0u; recomp_jump(c, 0x60443f2u); return;
}

void fn_060443f2(X86 *RECOMP_CTX c) {
    {   /* 060443f2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60443f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60443f2u; recomp_jump(c, 0x60443f8u); return;
}

void fn_060443f8(X86 *RECOMP_CTX c) {
    {   /* 060443f8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60443f8u; recomp_jump(c, 0x60443fdu); return;
}

void fn_060443fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060443fd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60443fdu; recomp_jump(c, 0x6044400u); return;
}

void fn_06044400(X86 *RECOMP_CTX c) {
    {   /* 06044400 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044406u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044400u; recomp_jump(c, 0x6044406u); return;
}

void fn_06044406(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06044406 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6044406u; recomp_jump(c, 0x604440cu); return;
}

void fn_0604440c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604440c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604440cu; recomp_jump(c, 0x604440eu); return;
}

void fn_0604440e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 0604440e LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x604440eu; recomp_jump(c, 0x6044411u); return;
}

void fn_06044411(X86 *RECOMP_CTX c) {
    {   /* 06044411 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044411u; recomp_jump(c, 0x6044412u); return;
}

void fn_06044412(X86 *RECOMP_CTX c) {
    {   /* 06044412 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044415u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044412u; recomp_jump(c, 0x6044415u); return;
}

void fn_06044415(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 06044415 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x6044415u; recomp_jump(c, 0x6044418u); return;
}

void fn_06044418(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06044418 MOV EBX,EAX */
    c->eip = 0x6044418u; recomp_jump(c, 0x604441au); return;
}

void fn_0604441a(X86 *RECOMP_CTX c) {
    {   /* 0604441a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044420u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604441au; recomp_jump(c, 0x6044420u); return;
}

void fn_06044420(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06044420 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6044420u; recomp_jump(c, 0x6044422u); return;
}

void fn_06044422(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06044422 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6044422u; recomp_jump(c, 0x6044425u); return;
}

void fn_06044425(X86 *RECOMP_CTX c) {
    {   /* 06044425 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044425u; recomp_jump(c, 0x6044426u); return;
}

void fn_06044426(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06044426 MOV ECX,ESI */
    c->eip = 0x6044426u; recomp_jump(c, 0x6044428u); return;
}

void fn_06044428(X86 *RECOMP_CTX c) {
    {   /* 06044428 CALL dword ptr [EAX + 0x454] */
        uint32_t t_ = rd32((c->r[0] + 0x454u));
        c->r[4] -= 4; wr32(c->r[4], 0x604442eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044428u; recomp_jump(c, 0x604442eu); return;
}

void fn_0604442e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604442e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604442eu; recomp_jump(c, 0x6044430u); return;
}

void fn_06044430(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06044430 MOV ESI,EAX */
    c->eip = 0x6044430u; recomp_jump(c, 0x6044432u); return;
}

void fn_06044432(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06044432 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6044432u; recomp_jump(c, 0x6044435u); return;
}

void fn_06044435(X86 *RECOMP_CTX c) {
    {   /* 06044435 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044435u; recomp_jump(c, 0x6044436u); return;
}

void fn_06044436(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06044436 MOV ECX,EDI */
    c->eip = 0x6044436u; recomp_jump(c, 0x6044438u); return;
}

void fn_06044438(X86 *RECOMP_CTX c) {
    {   /* 06044438 CALL dword ptr [EDX + 0x454] */
        uint32_t t_ = rd32((c->r[2] + 0x454u));
        c->r[4] -= 4; wr32(c->r[4], 0x604443eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044438u; recomp_jump(c, 0x604443eu); return;
}

void fn_0604443e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0604443e MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x604443eu; recomp_jump(c, 0x6044441u); return;
}

void fn_06044441(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06044441 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6044441u; recomp_jump(c, 0x6044443u); return;
}

void fn_06044443(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06044443 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6044443u; recomp_jump(c, 0x6044445u); return;
}

void fn_06044445(X86 *RECOMP_CTX c) {
    {   /* 06044445 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044445u; recomp_jump(c, 0x6044446u); return;
}

void fn_06044446(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06044446 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6044446u; recomp_jump(c, 0x6044449u); return;
}

void fn_06044449(X86 *RECOMP_CTX c) {
    {   /* 06044449 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044449u; recomp_jump(c, 0x604444au); return;
}

void fn_0604444a(X86 *RECOMP_CTX c) {
    {   /* 0604444a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604444au; recomp_jump(c, 0x604444bu); return;
}

void fn_0604444b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604444b MOV ECX,EBX */
    c->eip = 0x604444bu; recomp_jump(c, 0x604444du); return;
}

void fn_0604444d(X86 *RECOMP_CTX c) {
    {   /* 0604444d CALL dword ptr [EDX + 0x458] */
        uint32_t t_ = rd32((c->r[2] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044453u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604444du; recomp_jump(c, 0x6044453u); return;
}

void fn_06044453(X86 *RECOMP_CTX c) {
    {   /* 06044453 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6044453u; recomp_jump(c, 0x6044454u); return;
}

void fn_06044454(X86 *RECOMP_CTX c) {
    {   /* 06044454 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6044454u; recomp_jump(c, 0x6044455u); return;
}

void fn_06044455(X86 *RECOMP_CTX c) {
    {   /* 06044455 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6044455u; recomp_jump(c, 0x6044456u); return;
}

void fn_06044456(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06044456 MOV ESP,EBP */
    c->eip = 0x6044456u; recomp_jump(c, 0x6044458u); return;
}

void fn_06044458(X86 *RECOMP_CTX c) {
    {   /* 06044458 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6044458u; recomp_jump(c, 0x6044459u); return;
}

void fn_06044459(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06044459 RET 0xc */
}

void fn_06044460(X86 *RECOMP_CTX c) {
    {   /* 06044460 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044460u; recomp_jump(c, 0x6044461u); return;
}

void fn_06044461(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06044461 MOV EBP,ESP */
    c->eip = 0x6044461u; recomp_jump(c, 0x6044463u); return;
}

void fn_06044463(X86 *RECOMP_CTX c) {
    {   /* 06044463 SUB ESP,0x6c */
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
    c->eip = 0x6044463u; recomp_jump(c, 0x6044466u); return;
}

void fn_06044466(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06044466 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6044466u; recomp_jump(c, 0x6044469u); return;
}

void fn_06044469(X86 *RECOMP_CTX c) {
    {   /* 06044469 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6044469u; recomp_jump(c, 0x604446bu); return;
}

void fn_0604446b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604446b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604446bu; recomp_jump(c, 0x604446eu); return;
}

void fn_0604446e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604446eu; recomp_jump(c, 0x6044475u); return; }  /* 0604446e JL 0x6044475 */
    c->eip = 0x604446eu; recomp_jump(c, 0x6044470u); return;
}

void fn_06044470(X86 *RECOMP_CTX c) {
    {   /* 06044470 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6044470u; recomp_jump(c, 0x6044473u); return;
}

void fn_06044473(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6044473u; recomp_jump(c, 0x6044476u); return; }  /* 06044473 JL 0x6044476 */
    c->eip = 0x6044473u; recomp_jump(c, 0x6044475u); return;
}

void fn_06044475(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06044475 INT3 */
}

void fn_06044476(X86 *RECOMP_CTX c) {
    {   /* 06044476 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044476u; recomp_jump(c, 0x6044477u); return;
}

void fn_06044477(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06044477 SHL EAX,0x5 */
    c->eip = 0x6044477u; recomp_jump(c, 0x604447au); return;
}

void fn_0604447a(X86 *RECOMP_CTX c) {
    {   /* 0604447a ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604447au; recomp_jump(c, 0x604447cu); return;
}

void fn_0604447c(X86 *RECOMP_CTX c) {
    {   /* 0604447c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604447cu; recomp_jump(c, 0x604447du); return;
}

void fn_0604447d(X86 *RECOMP_CTX c) {
    {   /* 0604447d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604447du; recomp_jump(c, 0x604447eu); return;
}

void fn_0604447e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604447e MOV ECX,EAX */
    c->eip = 0x604447eu; recomp_jump(c, 0x6044480u); return;
}

void fn_06044480(X86 *RECOMP_CTX c) {
    {   /* 06044480 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6044485u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6044480u; recomp_jump(c, 0x6044485u); return;
}

void fn_06044485(X86 *RECOMP_CTX c) {
    {   /* 06044485 FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x6044485u; recomp_jump(c, 0x6044488u); return;
}

void fn_06044488(X86 *RECOMP_CTX c) {
    {   /* 06044488 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044488u; recomp_jump(c, 0x604448du); return;
}

void fn_0604448d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604448d LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604448du; recomp_jump(c, 0x6044490u); return;
}

void fn_06044490(X86 *RECOMP_CTX c) {
    {   /* 06044490 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044496u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044490u; recomp_jump(c, 0x6044496u); return;
}

void fn_06044496(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06044496 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6044496u; recomp_jump(c, 0x604449cu); return;
}

void fn_0604449c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604449c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604449cu; recomp_jump(c, 0x604449eu); return;
}

void fn_0604449e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffccu);  /* 0604449e LEA EDX,dword ptr [EBP + -0x34] */
    c->eip = 0x604449eu; recomp_jump(c, 0x60444a1u); return;
}

void fn_060444a1(X86 *RECOMP_CTX c) {
    {   /* 060444a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60444a1u; recomp_jump(c, 0x60444a2u); return;
}

void fn_060444a2(X86 *RECOMP_CTX c) {
    {   /* 060444a2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60444a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60444a2u; recomp_jump(c, 0x60444a5u); return;
}

void fn_060444a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 060444a5 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x60444a5u; recomp_jump(c, 0x60444a8u); return;
}

void fn_060444a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060444a8 MOV ESI,EAX */
    c->eip = 0x60444a8u; recomp_jump(c, 0x60444aau); return;
}

void fn_060444aa(X86 *RECOMP_CTX c) {
    {   /* 060444aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60444b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60444aau; recomp_jump(c, 0x60444b0u); return;
}

void fn_060444b0(X86 *RECOMP_CTX c) {
    {   /* 060444b0 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60444b0u; recomp_jump(c, 0x60444b5u); return;
}

void fn_060444b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060444b5 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60444b5u; recomp_jump(c, 0x60444b8u); return;
}

void fn_060444b8(X86 *RECOMP_CTX c) {
    {   /* 060444b8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60444beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60444b8u; recomp_jump(c, 0x60444beu); return;
}

void fn_060444be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060444be MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60444beu; recomp_jump(c, 0x60444c4u); return;
}

void fn_060444c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060444c4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x60444c4u; recomp_jump(c, 0x60444c6u); return;
}

void fn_060444c6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb0u);  /* 060444c6 LEA EDX,dword ptr [EBP + -0x50] */
    c->eip = 0x60444c6u; recomp_jump(c, 0x60444c9u); return;
}

void fn_060444c9(X86 *RECOMP_CTX c) {
    {   /* 060444c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60444c9u; recomp_jump(c, 0x60444cau); return;
}

void fn_060444ca(X86 *RECOMP_CTX c) {
    {   /* 060444ca CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60444cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60444cau; recomp_jump(c, 0x60444cdu); return;
}

void fn_060444cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060444cd LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60444cdu; recomp_jump(c, 0x60444d0u); return;
}

void fn_060444d0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060444d0 MOV EDI,EAX */
    c->eip = 0x60444d0u; recomp_jump(c, 0x60444d2u); return;
}

void fn_060444d2(X86 *RECOMP_CTX c) {
    {   /* 060444d2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60444d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60444d2u; recomp_jump(c, 0x60444d8u); return;
}

void fn_060444d8(X86 *RECOMP_CTX c) {
    {   /* 060444d8 PUSH 0x60d7a64 */
        uint32_t v_ = 0x60d7a64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60444d8u; recomp_jump(c, 0x60444ddu); return;
}

void fn_060444dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060444dd LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60444ddu; recomp_jump(c, 0x60444e0u); return;
}

void fn_060444e0(X86 *RECOMP_CTX c) {
    {   /* 060444e0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60444e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60444e0u; recomp_jump(c, 0x60444e6u); return;
}

void fn_060444e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060444e6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60444e6u; recomp_jump(c, 0x60444ecu); return;
}

void fn_060444ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060444ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x60444ecu; recomp_jump(c, 0x60444eeu); return;
}

void fn_060444ee(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff94u);  /* 060444ee LEA EDX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60444eeu; recomp_jump(c, 0x60444f1u); return;
}

void fn_060444f1(X86 *RECOMP_CTX c) {
    {   /* 060444f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60444f1u; recomp_jump(c, 0x60444f2u); return;
}

void fn_060444f2(X86 *RECOMP_CTX c) {
    {   /* 060444f2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60444f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60444f2u; recomp_jump(c, 0x60444f5u); return;
}

void fn_060444f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff94u);  /* 060444f5 LEA ECX,dword ptr [EBP + -0x6c] */
    c->eip = 0x60444f5u; recomp_jump(c, 0x60444f8u); return;
}

void fn_060444f8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060444f8 MOV EBX,EAX */
    c->eip = 0x60444f8u; recomp_jump(c, 0x60444fau); return;
}

void fn_060444fa(X86 *RECOMP_CTX c) {
    {   /* 060444fa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6044500u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60444fau; recomp_jump(c, 0x6044500u); return;
}

void fn_06044500(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06044500 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6044500u; recomp_jump(c, 0x6044502u); return;
}

void fn_06044502(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 06044502 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6044502u; recomp_jump(c, 0x6044505u); return;
}

void fn_06044505(X86 *RECOMP_CTX c) {
    {   /* 06044505 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044505u; recomp_jump(c, 0x6044506u); return;
}

void fn_06044506(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06044506 MOV ECX,ESI */
    c->eip = 0x6044506u; recomp_jump(c, 0x6044508u); return;
}

void fn_06044508(X86 *RECOMP_CTX c) {
    {   /* 06044508 CALL dword ptr [EAX + 0x454] */
        uint32_t t_ = rd32((c->r[0] + 0x454u));
        c->r[4] -= 4; wr32(c->r[4], 0x604450eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044508u; recomp_jump(c, 0x604450eu); return;
}

void fn_0604450e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0604450e MOV EDX,dword ptr [EDI] */
    c->eip = 0x604450eu; recomp_jump(c, 0x6044510u); return;
}

void fn_06044510(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06044510 MOV ESI,EAX */
    c->eip = 0x6044510u; recomp_jump(c, 0x6044512u); return;
}

void fn_06044512(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 06044512 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x6044512u; recomp_jump(c, 0x6044515u); return;
}

void fn_06044515(X86 *RECOMP_CTX c) {
    {   /* 06044515 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044515u; recomp_jump(c, 0x6044516u); return;
}

void fn_06044516(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06044516 MOV ECX,EDI */
    c->eip = 0x6044516u; recomp_jump(c, 0x6044518u); return;
}

void fn_06044518(X86 *RECOMP_CTX c) {
    {   /* 06044518 CALL dword ptr [EDX + 0x454] */
        uint32_t t_ = rd32((c->r[2] + 0x454u));
        c->r[4] -= 4; wr32(c->r[4], 0x604451eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6044518u; recomp_jump(c, 0x604451eu); return;
}

void fn_0604451e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604451e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604451eu; recomp_jump(c, 0x6044521u); return;
}

void fn_06044521(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06044521 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6044521u; recomp_jump(c, 0x6044523u); return;
}

void fn_06044523(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06044523 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6044523u; recomp_jump(c, 0x6044525u); return;
}

void fn_06044525(X86 *RECOMP_CTX c) {
    {   /* 06044525 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044525u; recomp_jump(c, 0x6044526u); return;
}

void fn_06044526(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06044526 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6044526u; recomp_jump(c, 0x6044529u); return;
}

void fn_06044529(X86 *RECOMP_CTX c) {
    {   /* 06044529 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044529u; recomp_jump(c, 0x604452au); return;
}

void fn_0604452a(X86 *RECOMP_CTX c) {
    {   /* 0604452a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604452au; recomp_jump(c, 0x604452bu); return;
}

void fn_0604452b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604452b MOV ECX,EBX */
    c->eip = 0x604452bu; recomp_jump(c, 0x604452du); return;
}

void fn_0604452d(X86 *RECOMP_CTX c) {
    {   /* 0604452d CALL dword ptr [EDX + 0x458] */
        uint32_t t_ = rd32((c->r[2] + 0x458u));
        c->r[4] -= 4; wr32(c->r[4], 0x6044533u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604452du; recomp_jump(c, 0x6044533u); return;
}

void fn_06044533(X86 *RECOMP_CTX c) {
    {   /* 06044533 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6044533u; recomp_jump(c, 0x6044534u); return;
}

void fn_06044534(X86 *RECOMP_CTX c) {
    {   /* 06044534 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6044534u; recomp_jump(c, 0x6044535u); return;
}

void fn_06044535(X86 *RECOMP_CTX c) {
    {   /* 06044535 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6044535u; recomp_jump(c, 0x6044536u); return;
}

void fn_06044536(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06044536 MOV ESP,EBP */
    c->eip = 0x6044536u; recomp_jump(c, 0x6044538u); return;
}

void fn_06044538(X86 *RECOMP_CTX c) {
    {   /* 06044538 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6044538u; recomp_jump(c, 0x6044539u); return;
}

void fn_06044539(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06044539 RET 0xc */
}

void fn_06044540(X86 *RECOMP_CTX c) {
    {   /* 06044540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044540u; recomp_jump(c, 0x6044541u); return;
}

void fn_06044541(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06044541 MOV EBP,ESP */
    c->eip = 0x6044541u; recomp_jump(c, 0x6044543u); return;
}

void fn_06044543(X86 *RECOMP_CTX c) {
    {   /* 06044543 SUB ESP,0x20 */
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
    c->eip = 0x6044543u; recomp_jump(c, 0x6044546u); return;
}

void fn_06044546(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32(0x60f8530u));  /* 06044546 FILD dword ptr [0x60f8530] */
    c->eip = 0x6044546u; recomp_jump(c, 0x604454cu); return;
}

void fn_0604454c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604454c LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604454cu; recomp_jump(c, 0x604454fu); return;
}

void fn_0604454f(X86 *RECOMP_CTX c) {
    {   /* 0604454f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604454fu; recomp_jump(c, 0x6044550u); return;
}

void fn_06044550(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 06044550 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x6044550u; recomp_jump(c, 0x6044557u); return;
}

void fn_06044557(X86 *RECOMP_CTX c) {
    {   /* 06044557 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6044557u; recomp_jump(c, 0x604455au); return;
}

void fn_0604455a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0604455a MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x604455au; recomp_jump(c, 0x604455eu); return;
}

void fn_0604455e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0604455e MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x604455eu; recomp_jump(c, 0x6044562u); return;
}

void fn_06044562(X86 *RECOMP_CTX c) {
    {   /* 06044562 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6044567u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6044562u; recomp_jump(c, 0x6044567u); return;
}

void fn_06044567(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06044567 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6044567u; recomp_jump(c, 0x604456au); return;
}

void fn_0604456a(X86 *RECOMP_CTX c) {
    {   /* 0604456a CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604456fu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604456au; recomp_jump(c, 0x604456fu); return;
}

void fn_0604456f(X86 *RECOMP_CTX c) {
    {   /* 0604456f CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604456fu; recomp_jump(c, 0x6044573u); return;
}

void fn_06044573(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6044573u; recomp_jump(c, 0x6044581u); return; }  /* 06044573 JNE 0x6044581 */
    c->eip = 0x6044573u; recomp_jump(c, 0x6044575u); return;
}

void fn_06044575(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 06044575 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6044575u; recomp_jump(c, 0x6044578u); return;
}

void fn_06044578(X86 *RECOMP_CTX c) {
    {   /* 06044578 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6044578u; recomp_jump(c, 0x6044579u); return;
}

void fn_06044579(X86 *RECOMP_CTX c) {
    {   /* 06044579 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604457eu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6044579u; recomp_jump(c, 0x604457eu); return;
}

void fn_0604457e(X86 *RECOMP_CTX c) {
    {   /* 0604457e ADD ESP,0x4 */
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
    c->eip = 0x604457eu; recomp_jump(c, 0x6044581u); return;
}

void fn_06044581(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06044581 MOV ESP,EBP */
    c->eip = 0x6044581u; recomp_jump(c, 0x6044583u); return;
}

void fn_06044583(X86 *RECOMP_CTX c) {
    {   /* 06044583 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6044583u; recomp_jump(c, 0x6044584u); return;
}

void fn_06044584(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06044584 RET 0xc */
}

void fn_0604c650(X86 *RECOMP_CTX c) {
    {   /* 0604c650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c650u; recomp_jump(c, 0x604c651u); return;
}

void fn_0604c651(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604c651 MOV EBP,ESP */
    c->eip = 0x604c651u; recomp_jump(c, 0x604c653u); return;
}

void fn_0604c653(X86 *RECOMP_CTX c) {
    {   /* 0604c653 SUB ESP,0x38 */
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
    c->eip = 0x604c653u; recomp_jump(c, 0x604c656u); return;
}

void fn_0604c656(X86 *RECOMP_CTX c) {
    {   /* 0604c656 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c656u; recomp_jump(c, 0x604c657u); return;
}

void fn_0604c657(X86 *RECOMP_CTX c) {
    {   /* 0604c657 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c657u; recomp_jump(c, 0x604c658u); return;
}

void fn_0604c658(X86 *RECOMP_CTX c) {
    {   /* 0604c658 PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c658u; recomp_jump(c, 0x604c65au); return;
}

void fn_0604c65a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0604c65a MOV EBX,ECX */
    c->eip = 0x604c65au; recomp_jump(c, 0x604c65cu); return;
}

void fn_0604c65c(X86 *RECOMP_CTX c) {
    {   /* 0604c65c CALL 0x606db60 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c661u);
        recomp_call(c, 0x606db60u);
    }
    c->eip = 0x604c65cu; recomp_jump(c, 0x604c661u); return;
}

void fn_0604c661(X86 *RECOMP_CTX c) {
    {   /* 0604c661 ADD ESP,0x4 */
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
    c->eip = 0x604c661u; recomp_jump(c, 0x604c664u); return;
}

void fn_0604c664(X86 *RECOMP_CTX c) {
    {   /* 0604c664 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604c664u; recomp_jump(c, 0x604c666u); return;
}

void fn_0604c666(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604c666u; recomp_jump(c, 0x604c675u); return; }  /* 0604c666 JE 0x604c675 */
    c->eip = 0x604c666u; recomp_jump(c, 0x604c668u); return;
}

void fn_0604c668(X86 *RECOMP_CTX c) {
    {   /* 0604c668 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c668u; recomp_jump(c, 0x604c66au); return;
}

void fn_0604c66a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604c66a MOV ECX,EAX */
    c->eip = 0x604c66au; recomp_jump(c, 0x604c66cu); return;
}

void fn_0604c66c(X86 *RECOMP_CTX c) {
    {   /* 0604c66c CALL 0x609bb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c671u);
        recomp_call(c, 0x609bb10u);
    }
    c->eip = 0x604c66cu; recomp_jump(c, 0x604c671u); return;
}

void fn_0604c671(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604c671 MOV ESI,EAX */
    c->eip = 0x604c671u; recomp_jump(c, 0x604c673u); return;
}

void fn_0604c673(X86 *RECOMP_CTX c) {
    c->eip = 0x604c673u; recomp_jump(c, 0x604c677u); return;  /* 0604c673 JMP 0x604c677 */
}

void fn_0604c675(X86 *RECOMP_CTX c) {
    {   /* 0604c675 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604c675u; recomp_jump(c, 0x604c677u); return;
}

void fn_0604c677(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604c677 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604c677u; recomp_jump(c, 0x604c679u); return;
}

void fn_0604c679(X86 *RECOMP_CTX c) {
    {   /* 0604c679 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c679u; recomp_jump(c, 0x604c67au); return;
}

void fn_0604c67a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604c67a MOV ECX,ESI */
    c->eip = 0x604c67au; recomp_jump(c, 0x604c67cu); return;
}

void fn_0604c67c(X86 *RECOMP_CTX c) {
    {   /* 0604c67c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604c67fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c67cu; recomp_jump(c, 0x604c67fu); return;
}

void fn_0604c67f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604c67f MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604c67fu; recomp_jump(c, 0x604c685u); return;
}

void fn_0604c685(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604c685 MOV EDX,dword ptr [ECX] */
    c->eip = 0x604c685u; recomp_jump(c, 0x604c687u); return;
}

void fn_0604c687(X86 *RECOMP_CTX c) {
    {   /* 0604c687 CALL dword ptr [EDX + 0x5c] */
        uint32_t t_ = rd32((c->r[2] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604c68au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c687u; recomp_jump(c, 0x604c68au); return;
}

void fn_0604c68a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604c68a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604c68au; recomp_jump(c, 0x604c68du); return;
}

void fn_0604c68d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0604c68d MOV EDI,EAX */
    c->eip = 0x604c68du; recomp_jump(c, 0x604c68fu); return;
}

void fn_0604c68f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604c68f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604c68fu; recomp_jump(c, 0x604c692u); return;
}

void fn_0604c692(X86 *RECOMP_CTX c) {
    {   /* 0604c692 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604c692u; recomp_jump(c, 0x604c694u); return;
}

void fn_0604c694(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604c694u; recomp_jump(c, 0x604c69bu); return; }  /* 0604c694 JL 0x604c69b */
    c->eip = 0x604c694u; recomp_jump(c, 0x604c696u); return;
}

void fn_0604c696(X86 *RECOMP_CTX c) {
    {   /* 0604c696 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604c696u; recomp_jump(c, 0x604c699u); return;
}

void fn_0604c699(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604c699u; recomp_jump(c, 0x604c69cu); return; }  /* 0604c699 JL 0x604c69c */
    c->eip = 0x604c699u; recomp_jump(c, 0x604c69bu); return;
}

void fn_0604c69b(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604c69b INT3 */
}

void fn_0604c69c(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604c69c SHL EAX,0x5 */
    c->eip = 0x604c69cu; recomp_jump(c, 0x604c69fu); return;
}

void fn_0604c69f(X86 *RECOMP_CTX c) {
    {   /* 0604c69f ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604c69fu; recomp_jump(c, 0x604c6a1u); return;
}

void fn_0604c6a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604c6a1 MOV ECX,EAX */
    c->eip = 0x604c6a1u; recomp_jump(c, 0x604c6a3u); return;
}

void fn_0604c6a3(X86 *RECOMP_CTX c) {
    {   /* 0604c6a3 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c6a8u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604c6a3u; recomp_jump(c, 0x604c6a8u); return;
}

void fn_0604c6a8(X86 *RECOMP_CTX c) {
    {   /* 0604c6a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c6a8u; recomp_jump(c, 0x604c6a9u); return;
}

void fn_0604c6a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604c6a9 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604c6a9u; recomp_jump(c, 0x604c6acu); return;
}

void fn_0604c6ac(X86 *RECOMP_CTX c) {
    {   /* 0604c6ac CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c6b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c6acu; recomp_jump(c, 0x604c6b2u); return;
}

void fn_0604c6b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604c6b2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604c6b2u; recomp_jump(c, 0x604c6b5u); return;
}

void fn_0604c6b5(X86 *RECOMP_CTX c) {
    {   /* 0604c6b5 CALL dword ptr [0x60d7148] */
        uint32_t t_ = rd32(0x60d7148u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c6bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c6b5u; recomp_jump(c, 0x604c6bbu); return;
}

void fn_0604c6bb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0604c6bb MOV EAX,dword ptr [EDI] */
    c->eip = 0x604c6bbu; recomp_jump(c, 0x604c6bdu); return;
}

void fn_0604c6bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604c6bd LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604c6bdu; recomp_jump(c, 0x604c6c0u); return;
}

void fn_0604c6c0(X86 *RECOMP_CTX c) {
    {   /* 0604c6c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c6c0u; recomp_jump(c, 0x604c6c1u); return;
}

void fn_0604c6c1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0604c6c1 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604c6c1u; recomp_jump(c, 0x604c6c4u); return;
}

void fn_0604c6c4(X86 *RECOMP_CTX c) {
    {   /* 0604c6c4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c6c4u; recomp_jump(c, 0x604c6c5u); return;
}

void fn_0604c6c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604c6c5 MOV ECX,EDI */
    c->eip = 0x604c6c5u; recomp_jump(c, 0x604c6c7u); return;
}

void fn_0604c6c7(X86 *RECOMP_CTX c) {
    {   /* 0604c6c7 CALL dword ptr [EAX + 0xa8] */
        uint32_t t_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604c6cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c6c7u; recomp_jump(c, 0x604c6cdu); return;
}

void fn_0604c6cd(X86 *RECOMP_CTX c) {
    {   /* 0604c6cd CMP dword ptr [EBP + -0x4],0x8 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x604c6cdu; recomp_jump(c, 0x604c6d1u); return;
}

void fn_0604c6d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604c6d1 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604c6d1u; recomp_jump(c, 0x604c6d4u); return;
}

void fn_0604c6d4(X86 *RECOMP_CTX c) {
    {   /* 0604c6d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604c6d4u; recomp_jump(c, 0x604c6d5u); return;
}

void fn_0604c6d5(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604c6d5u; recomp_jump(c, 0x604c6dau); return; }  /* 0604c6d5 JAE 0x604c6da */
    c->eip = 0x604c6d5u; recomp_jump(c, 0x604c6d7u); return;
}

void fn_0604c6d7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604c6d7 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604c6d7u; recomp_jump(c, 0x604c6dau); return;
}

void fn_0604c6da(X86 *RECOMP_CTX c) {
    {   /* 0604c6da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c6dau; recomp_jump(c, 0x604c6dbu); return;
}

void fn_0604c6db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0604c6db LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x604c6dbu; recomp_jump(c, 0x604c6deu); return;
}

void fn_0604c6de(X86 *RECOMP_CTX c) {
    {   /* 0604c6de CALL dword ptr [0x60d7160] */
        uint32_t t_ = rd32(0x60d7160u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c6e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c6deu; recomp_jump(c, 0x604c6e4u); return;
}

void fn_0604c6e4(X86 *RECOMP_CTX c) {
    {   /* 0604c6e4 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c6e4u; recomp_jump(c, 0x604c6e9u); return;
}

void fn_0604c6e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0604c6e9 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x604c6e9u; recomp_jump(c, 0x604c6ecu); return;
}

void fn_0604c6ec(X86 *RECOMP_CTX c) {
    {   /* 0604c6ec CALL 0x60097d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c6f1u);
        recomp_call(c, 0x60097d0u);
    }
    c->eip = 0x604c6ecu; recomp_jump(c, 0x604c6f1u); return;
}

void fn_0604c6f1(X86 *RECOMP_CTX c) {
    {   /* 0604c6f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c6f1u; recomp_jump(c, 0x604c6f2u); return;
}

void fn_0604c6f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604c6f2 MOV ECX,EBX */
    c->eip = 0x604c6f2u; recomp_jump(c, 0x604c6f4u); return;
}

void fn_0604c6f4(X86 *RECOMP_CTX c) {
    {   /* 0604c6f4 CALL 0x608aca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c6f9u);
        recomp_call(c, 0x608aca0u);
    }
    c->eip = 0x604c6f4u; recomp_jump(c, 0x604c6f9u); return;
}

void fn_0604c6f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604c6f9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604c6f9u; recomp_jump(c, 0x604c6fcu); return;
}

void fn_0604c6fc(X86 *RECOMP_CTX c) {
    {   /* 0604c6fc CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c702u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c6fcu; recomp_jump(c, 0x604c702u); return;
}

void fn_0604c702(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604c702 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604c702u; recomp_jump(c, 0x604c705u); return;
}

void fn_0604c705(X86 *RECOMP_CTX c) {
    {   /* 0604c705 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c70bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c705u; recomp_jump(c, 0x604c70bu); return;
}

void fn_0604c70b(X86 *RECOMP_CTX c) {
    {   /* 0604c70b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604c70bu; recomp_jump(c, 0x604c70cu); return;
}

void fn_0604c70c(X86 *RECOMP_CTX c) {
    {   /* 0604c70c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604c70cu; recomp_jump(c, 0x604c70du); return;
}

void fn_0604c70d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604c70d MOV ESP,EBP */
    c->eip = 0x604c70du; recomp_jump(c, 0x604c70fu); return;
}

void fn_0604c70f(X86 *RECOMP_CTX c) {
    {   /* 0604c70f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604c70fu; recomp_jump(c, 0x604c710u); return;
}

void fn_0604c710(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604c710 RET 0xc */
}

void fn_0604c720(X86 *RECOMP_CTX c) {
    {   /* 0604c720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c720u; recomp_jump(c, 0x604c721u); return;
}

void fn_0604c721(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604c721 MOV EBP,ESP */
    c->eip = 0x604c721u; recomp_jump(c, 0x604c723u); return;
}

void fn_0604c723(X86 *RECOMP_CTX c) {
    {   /* 0604c723 SUB ESP,0x3c */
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
    c->eip = 0x604c723u; recomp_jump(c, 0x604c726u); return;
}

void fn_0604c726(X86 *RECOMP_CTX c) {
    {   /* 0604c726 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c726u; recomp_jump(c, 0x604c727u); return;
}

void fn_0604c727(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604c727 MOV ESI,ECX */
    c->eip = 0x604c727u; recomp_jump(c, 0x604c729u); return;
}

void fn_0604c729(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604c729 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604c729u; recomp_jump(c, 0x604c72fu); return;
}

void fn_0604c72f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604c72f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604c72fu; recomp_jump(c, 0x604c731u); return;
}

void fn_0604c731(X86 *RECOMP_CTX c) {
    {   /* 0604c731 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604c734u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c731u; recomp_jump(c, 0x604c734u); return;
}

void fn_0604c734(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604c734 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604c734u; recomp_jump(c, 0x604c736u); return;
}

void fn_0604c736(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604c736 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604c736u; recomp_jump(c, 0x604c739u); return;
}

void fn_0604c739(X86 *RECOMP_CTX c) {
    {   /* 0604c739 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c739u; recomp_jump(c, 0x604c73au); return;
}

void fn_0604c73a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604c73a MOV ECX,EAX */
    c->eip = 0x604c73au; recomp_jump(c, 0x604c73cu); return;
}

void fn_0604c73c(X86 *RECOMP_CTX c) {
    {   /* 0604c73c CALL dword ptr [EDX + 0x370] */
        uint32_t t_ = rd32((c->r[2] + 0x370u));
        c->r[4] -= 4; wr32(c->r[4], 0x604c742u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c73cu; recomp_jump(c, 0x604c742u); return;
}

void fn_0604c742(X86 *RECOMP_CTX c) {
    {   /* 0604c742 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x604c742u; recomp_jump(c, 0x604c746u); return;
}

void fn_0604c746(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604c746 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604c746u; recomp_jump(c, 0x604c749u); return;
}

void fn_0604c749(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604c749u; recomp_jump(c, 0x604c74eu); return; }  /* 0604c749 JAE 0x604c74e */
    c->eip = 0x604c749u; recomp_jump(c, 0x604c74bu); return;
}

void fn_0604c74b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604c74b LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604c74bu; recomp_jump(c, 0x604c74eu); return;
}

void fn_0604c74e(X86 *RECOMP_CTX c) {
    {   /* 0604c74e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c74eu; recomp_jump(c, 0x604c74fu); return;
}

void fn_0604c74f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604c74f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604c74fu; recomp_jump(c, 0x604c752u); return;
}

void fn_0604c752(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0604c752 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x604c752u; recomp_jump(c, 0x604c759u); return;
}

void fn_0604c759(X86 *RECOMP_CTX c) {
    {   /* 0604c759 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c75eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604c759u; recomp_jump(c, 0x604c75eu); return;
}

void fn_0604c75e(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604c75e FLD double ptr [0x60d79c8] */
    c->eip = 0x604c75eu; recomp_jump(c, 0x604c764u); return;
}

void fn_0604c764(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0604c764 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604c764u; recomp_jump(c, 0x604c767u); return;
}

void fn_0604c767(X86 *RECOMP_CTX c) {
    {   /* 0604c767 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604c767u; recomp_jump(c, 0x604c76au); return;
}

void fn_0604c76a(X86 *RECOMP_CTX c) {
    {   /* 0604c76a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c76au; recomp_jump(c, 0x604c76bu); return;
}

void fn_0604c76b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604c76b MOV ECX,ESI */
    c->eip = 0x604c76bu; recomp_jump(c, 0x604c76du); return;
}

void fn_0604c76d(X86 *RECOMP_CTX c) {
    {   /* 0604c76d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c772u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604c76du; recomp_jump(c, 0x604c772u); return;
}

void fn_0604c772(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604c772 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604c772u; recomp_jump(c, 0x604c775u); return;
}

void fn_0604c775(X86 *RECOMP_CTX c) {
    {   /* 0604c775 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c77au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604c775u; recomp_jump(c, 0x604c77au); return;
}

void fn_0604c77a(X86 *RECOMP_CTX c) {
    {   /* 0604c77a CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x604c77au; recomp_jump(c, 0x604c77eu); return;
}

void fn_0604c77e(X86 *RECOMP_CTX c) {
    {   /* 0604c77e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604c77eu; recomp_jump(c, 0x604c77fu); return;
}

void fn_0604c77f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604c77fu; recomp_jump(c, 0x604c78du); return; }  /* 0604c77f JNE 0x604c78d */
    c->eip = 0x604c77fu; recomp_jump(c, 0x604c781u); return;
}

void fn_0604c781(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0604c781 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x604c781u; recomp_jump(c, 0x604c784u); return;
}

void fn_0604c784(X86 *RECOMP_CTX c) {
    {   /* 0604c784 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c784u; recomp_jump(c, 0x604c785u); return;
}

void fn_0604c785(X86 *RECOMP_CTX c) {
    {   /* 0604c785 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c78au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604c785u; recomp_jump(c, 0x604c78au); return;
}

void fn_0604c78a(X86 *RECOMP_CTX c) {
    {   /* 0604c78a ADD ESP,0x4 */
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
    c->eip = 0x604c78au; recomp_jump(c, 0x604c78du); return;
}

void fn_0604c78d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604c78d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604c78du; recomp_jump(c, 0x604c790u); return;
}

void fn_0604c790(X86 *RECOMP_CTX c) {
    {   /* 0604c790 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c796u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c790u; recomp_jump(c, 0x604c796u); return;
}

void fn_0604c796(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604c796 MOV ESP,EBP */
    c->eip = 0x604c796u; recomp_jump(c, 0x604c798u); return;
}

void fn_0604c798(X86 *RECOMP_CTX c) {
    {   /* 0604c798 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604c798u; recomp_jump(c, 0x604c799u); return;
}

void fn_0604c799(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604c799 RET 0xc */
}

void fn_0604c950(X86 *RECOMP_CTX c) {
    {   /* 0604c950 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c950u; recomp_jump(c, 0x604c951u); return;
}

void fn_0604c951(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 0604c951 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x604c951u; recomp_jump(c, 0x604c957u); return;
}

void fn_0604c957(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604c957 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604c957u; recomp_jump(c, 0x604c959u); return;
}

void fn_0604c959(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604c959 MOV ECX,ESI */
    c->eip = 0x604c959u; recomp_jump(c, 0x604c95bu); return;
}

void fn_0604c95b(X86 *RECOMP_CTX c) {
    {   /* 0604c95b CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604c95eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c95bu; recomp_jump(c, 0x604c95eu); return;
}

void fn_0604c95e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604c95e MOV EDX,dword ptr [ESI] */
    c->eip = 0x604c95eu; recomp_jump(c, 0x604c960u); return;
}

void fn_0604c960(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604c960 MOV ECX,ESI */
    c->eip = 0x604c960u; recomp_jump(c, 0x604c962u); return;
}

void fn_0604c962(X86 *RECOMP_CTX c) {
    {   /* 0604c962 CALL dword ptr [EDX + 0x28] */
        uint32_t t_ = rd32((c->r[2] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x604c965u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c962u; recomp_jump(c, 0x604c965u); return;
}

void fn_0604c965(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604c965 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604c965u; recomp_jump(c, 0x604c967u); return;
}

void fn_0604c967(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604c967 MOV ECX,EAX */
    c->eip = 0x604c967u; recomp_jump(c, 0x604c969u); return;
}

void fn_0604c969(X86 *RECOMP_CTX c) {
    {   /* 0604c969 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604c96fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c969u; recomp_jump(c, 0x604c96fu); return;
}

void fn_0604c96f(X86 *RECOMP_CTX c) {
    {   /* 0604c96f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604c96fu; recomp_jump(c, 0x604c970u); return;
}

void fn_0604c970(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604c970 RET 0xc */
}

void fn_0604c980(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604c980 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604c980u; recomp_jump(c, 0x604c986u); return;
}

void fn_0604c986(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604c986 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604c986u; recomp_jump(c, 0x604c988u); return;
}

void fn_0604c988(X86 *RECOMP_CTX c) {
    {   /* 0604c988 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604c98bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c988u; recomp_jump(c, 0x604c98bu); return;
}

void fn_0604c98b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604c98b MOV EDX,dword ptr [EAX] */
    c->eip = 0x604c98bu; recomp_jump(c, 0x604c98du); return;
}

void fn_0604c98d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604c98d MOV ECX,EAX */
    c->eip = 0x604c98du; recomp_jump(c, 0x604c98fu); return;
}

void fn_0604c98f(X86 *RECOMP_CTX c) {
    {   /* 0604c98f CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604c995u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c98fu; recomp_jump(c, 0x604c995u); return;
}

void fn_0604c995(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604c995 RET 0xc */
}

void fn_0604c9a0(X86 *RECOMP_CTX c) {
    {   /* 0604c9a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c9a0u; recomp_jump(c, 0x604c9a1u); return;
}

void fn_0604c9a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604c9a1 MOV EBP,ESP */
    c->eip = 0x604c9a1u; recomp_jump(c, 0x604c9a3u); return;
}

void fn_0604c9a3(X86 *RECOMP_CTX c) {
    {   /* 0604c9a3 SUB ESP,0x28 */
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
    c->eip = 0x604c9a3u; recomp_jump(c, 0x604c9a6u); return;
}

void fn_0604c9a6(X86 *RECOMP_CTX c) {
    {   /* 0604c9a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c9a6u; recomp_jump(c, 0x604c9a7u); return;
}

void fn_0604c9a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0604c9a7 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x604c9a7u; recomp_jump(c, 0x604c9aau); return;
}

void fn_0604c9aa(X86 *RECOMP_CTX c) {
    {   /* 0604c9aa CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x604c9afu);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x604c9aau; recomp_jump(c, 0x604c9afu); return;
}

void fn_0604c9af(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604c9af MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604c9afu; recomp_jump(c, 0x604c9b5u); return;
}

void fn_0604c9b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604c9b5 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604c9b5u; recomp_jump(c, 0x604c9b7u); return;
}

void fn_0604c9b7(X86 *RECOMP_CTX c) {
    {   /* 0604c9b7 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604c9bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c9b7u; recomp_jump(c, 0x604c9bau); return;
}

void fn_0604c9ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0604c9ba LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x604c9bau; recomp_jump(c, 0x604c9bdu); return;
}

void fn_0604c9bd(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604c9bd MOV ESI,EAX */
    c->eip = 0x604c9bdu; recomp_jump(c, 0x604c9bfu); return;
}

void fn_0604c9bf(X86 *RECOMP_CTX c) {
    {   /* 0604c9bf CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c9c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c9bfu; recomp_jump(c, 0x604c9c5u); return;
}

void fn_0604c9c5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604c9c5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604c9c5u; recomp_jump(c, 0x604c9c7u); return;
}

void fn_0604c9c7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 0604c9c7 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x604c9c7u; recomp_jump(c, 0x604c9cau); return;
}

void fn_0604c9ca(X86 *RECOMP_CTX c) {
    {   /* 0604c9ca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c9cau; recomp_jump(c, 0x604c9cbu); return;
}

void fn_0604c9cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0604c9cb LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604c9cbu; recomp_jump(c, 0x604c9ceu); return;
}

void fn_0604c9ce(X86 *RECOMP_CTX c) {
    {   /* 0604c9ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c9ceu; recomp_jump(c, 0x604c9cfu); return;
}

void fn_0604c9cf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0604c9cf LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x604c9cfu; recomp_jump(c, 0x604c9d2u); return;
}

void fn_0604c9d2(X86 *RECOMP_CTX c) {
    {   /* 0604c9d2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c9d2u; recomp_jump(c, 0x604c9d3u); return;
}

void fn_0604c9d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604c9d3 MOV ECX,ESI */
    c->eip = 0x604c9d3u; recomp_jump(c, 0x604c9d5u); return;
}

void fn_0604c9d5(X86 *RECOMP_CTX c) {
    {   /* 0604c9d5 CALL dword ptr [EDX + 0x11c] */
        uint32_t t_ = rd32((c->r[2] + 0x11cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604c9dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c9d5u; recomp_jump(c, 0x604c9dbu); return;
}

void fn_0604c9db(X86 *RECOMP_CTX c) {
    {   /* 0604c9db TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604c9dbu; recomp_jump(c, 0x604c9ddu); return;
}

void fn_0604c9dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0604c9dd LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x604c9ddu; recomp_jump(c, 0x604c9e0u); return;
}

void fn_0604c9e0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604c9e0u; recomp_jump(c, 0x604ca10u); return; }  /* 0604c9e0 JNE 0x604ca10 */
    c->eip = 0x604c9e0u; recomp_jump(c, 0x604c9e2u); return;
}

void fn_0604c9e2(X86 *RECOMP_CTX c) {
    {   /* 0604c9e2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c9e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c9e2u; recomp_jump(c, 0x604c9e8u); return;
}

void fn_0604c9e8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0604c9e8 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x604c9e8u; recomp_jump(c, 0x604c9ebu); return;
}

void fn_0604c9eb(X86 *RECOMP_CTX c) {
    {   /* 0604c9eb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604c9ebu; recomp_jump(c, 0x604c9edu); return;
}

void fn_0604c9ed(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604c9edu; recomp_jump(c, 0x604ca65u); return; }  /* 0604c9ed JE 0x604ca65 */
    c->eip = 0x604c9edu; recomp_jump(c, 0x604c9efu); return;
}

void fn_0604c9ef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604c9ef MOV EDX,dword ptr [ESI] */
    c->eip = 0x604c9efu; recomp_jump(c, 0x604c9f1u); return;
}

void fn_0604c9f1(X86 *RECOMP_CTX c) {
    {   /* 0604c9f1 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c9f1u; recomp_jump(c, 0x604c9f3u); return;
}

void fn_0604c9f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604c9f3 MOV ECX,ESI */
    c->eip = 0x604c9f3u; recomp_jump(c, 0x604c9f5u); return;
}

void fn_0604c9f5(X86 *RECOMP_CTX c) {
    {   /* 0604c9f5 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604c9f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c9f5u; recomp_jump(c, 0x604c9f8u); return;
}

void fn_0604c9f8(X86 *RECOMP_CTX c) {
    {   /* 0604c9f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604c9f8u; recomp_jump(c, 0x604c9f9u); return;
}

void fn_0604c9f9(X86 *RECOMP_CTX c) {
    {   /* 0604c9f9 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x604c9ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604c9f9u; recomp_jump(c, 0x604c9ffu); return;
}

void fn_0604c9ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604c9ff MOV EAX,dword ptr [ESI] */
    c->eip = 0x604c9ffu; recomp_jump(c, 0x604ca01u); return;
}

void fn_0604ca01(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604ca01 MOV ECX,ESI */
    c->eip = 0x604ca01u; recomp_jump(c, 0x604ca03u); return;
}

void fn_0604ca03(X86 *RECOMP_CTX c) {
    {   /* 0604ca03 CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604ca09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca03u; recomp_jump(c, 0x604ca09u); return;
}

void fn_0604ca09(X86 *RECOMP_CTX c) {
    {   /* 0604ca09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604ca09u; recomp_jump(c, 0x604ca0au); return;
}

void fn_0604ca0a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604ca0a MOV ESP,EBP */
    c->eip = 0x604ca0au; recomp_jump(c, 0x604ca0cu); return;
}

void fn_0604ca0c(X86 *RECOMP_CTX c) {
    {   /* 0604ca0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604ca0cu; recomp_jump(c, 0x604ca0du); return;
}

void fn_0604ca0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604ca0d RET 0xc */
}

void fn_0604ca10(X86 *RECOMP_CTX c) {
    {   /* 0604ca10 PUSH 0x60dce40 */
        uint32_t v_ = 0x60dce40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca10u; recomp_jump(c, 0x604ca15u); return;
}

void fn_0604ca15(X86 *RECOMP_CTX c) {
    {   /* 0604ca15 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x604ca1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca15u; recomp_jump(c, 0x604ca1bu); return;
}

void fn_0604ca1b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0604ca1b MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x604ca1bu; recomp_jump(c, 0x604ca1eu); return;
}

void fn_0604ca1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604ca1e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604ca1eu; recomp_jump(c, 0x604ca21u); return;
}

void fn_0604ca21(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604ca21 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604ca21u; recomp_jump(c, 0x604ca23u); return;
}

void fn_0604ca23(X86 *RECOMP_CTX c) {
    {   /* 0604ca23 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca23u; recomp_jump(c, 0x604ca24u); return;
}

void fn_0604ca24(X86 *RECOMP_CTX c) {
    {   /* 0604ca24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca24u; recomp_jump(c, 0x604ca25u); return;
}

void fn_0604ca25(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0604ca25 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x604ca25u; recomp_jump(c, 0x604ca28u); return;
}

void fn_0604ca28(X86 *RECOMP_CTX c) {
    {   /* 0604ca28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca28u; recomp_jump(c, 0x604ca29u); return;
}

void fn_0604ca29(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604ca29 MOV ECX,ESI */
    c->eip = 0x604ca29u; recomp_jump(c, 0x604ca2bu); return;
}

void fn_0604ca2b(X86 *RECOMP_CTX c) {
    {   /* 0604ca2b CALL dword ptr [EDX + 0x10c] */
        uint32_t t_ = rd32((c->r[2] + 0x10cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604ca31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca2bu; recomp_jump(c, 0x604ca31u); return;
}

void fn_0604ca31(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604ca31 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604ca31u; recomp_jump(c, 0x604ca33u); return;
}

void fn_0604ca33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604ca33 MOV ECX,ESI */
    c->eip = 0x604ca33u; recomp_jump(c, 0x604ca35u); return;
}

void fn_0604ca35(X86 *RECOMP_CTX c) {
    {   /* 0604ca35 CALL dword ptr [EDX + 0x104] */
        uint32_t t_ = rd32((c->r[2] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x604ca3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca35u; recomp_jump(c, 0x604ca3bu); return;
}

void fn_0604ca3b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0604ca3b LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x604ca3bu; recomp_jump(c, 0x604ca3eu); return;
}

void fn_0604ca3e(X86 *RECOMP_CTX c) {
    {   /* 0604ca3e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ca44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca3eu; recomp_jump(c, 0x604ca44u); return;
}

void fn_0604ca44(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0604ca44 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x604ca44u; recomp_jump(c, 0x604ca47u); return;
}

void fn_0604ca47(X86 *RECOMP_CTX c) {
    {   /* 0604ca47 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ca47u; recomp_jump(c, 0x604ca49u); return;
}

void fn_0604ca49(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604ca49u; recomp_jump(c, 0x604ca65u); return; }  /* 0604ca49 JE 0x604ca65 */
    c->eip = 0x604ca49u; recomp_jump(c, 0x604ca4bu); return;
}

void fn_0604ca4b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604ca4b MOV EAX,dword ptr [ESI] */
    c->eip = 0x604ca4bu; recomp_jump(c, 0x604ca4du); return;
}

void fn_0604ca4d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604ca4d MOV ECX,ESI */
    c->eip = 0x604ca4du; recomp_jump(c, 0x604ca4fu); return;
}

void fn_0604ca4f(X86 *RECOMP_CTX c) {
    {   /* 0604ca4f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca4fu; recomp_jump(c, 0x604ca51u); return;
}

void fn_0604ca51(X86 *RECOMP_CTX c) {
    {   /* 0604ca51 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604ca54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca51u; recomp_jump(c, 0x604ca54u); return;
}

void fn_0604ca54(X86 *RECOMP_CTX c) {
    {   /* 0604ca54 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca54u; recomp_jump(c, 0x604ca55u); return;
}

void fn_0604ca55(X86 *RECOMP_CTX c) {
    {   /* 0604ca55 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ca5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca55u; recomp_jump(c, 0x604ca5bu); return;
}

void fn_0604ca5b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604ca5b MOV EDX,dword ptr [ESI] */
    c->eip = 0x604ca5bu; recomp_jump(c, 0x604ca5du); return;
}

void fn_0604ca5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604ca5d MOV ECX,ESI */
    c->eip = 0x604ca5du; recomp_jump(c, 0x604ca5fu); return;
}

void fn_0604ca5f(X86 *RECOMP_CTX c) {
    {   /* 0604ca5f CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604ca65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca5fu; recomp_jump(c, 0x604ca65u); return;
}

void fn_0604ca65(X86 *RECOMP_CTX c) {
    {   /* 0604ca65 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604ca65u; recomp_jump(c, 0x604ca66u); return;
}

void fn_0604ca66(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604ca66 MOV ESP,EBP */
    c->eip = 0x604ca66u; recomp_jump(c, 0x604ca68u); return;
}

void fn_0604ca68(X86 *RECOMP_CTX c) {
    {   /* 0604ca68 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604ca68u; recomp_jump(c, 0x604ca69u); return;
}

void fn_0604ca69(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604ca69 RET 0xc */
}

void fn_0604ca70(X86 *RECOMP_CTX c) {
    {   /* 0604ca70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca70u; recomp_jump(c, 0x604ca71u); return;
}

void fn_0604ca71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604ca71 MOV EBP,ESP */
    c->eip = 0x604ca71u; recomp_jump(c, 0x604ca73u); return;
}

void fn_0604ca73(X86 *RECOMP_CTX c) {
    {   /* 0604ca73 SUB ESP,0x20 */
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
    c->eip = 0x604ca73u; recomp_jump(c, 0x604ca76u); return;
}

void fn_0604ca76(X86 *RECOMP_CTX c) {
    {   /* 0604ca76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca76u; recomp_jump(c, 0x604ca77u); return;
}

void fn_0604ca77(X86 *RECOMP_CTX c) {
    {   /* 0604ca77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca77u; recomp_jump(c, 0x604ca78u); return;
}

void fn_0604ca78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0604ca78 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x604ca78u; recomp_jump(c, 0x604ca7bu); return;
}

void fn_0604ca7b(X86 *RECOMP_CTX c) {
    {   /* 0604ca7b CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ca80u);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x604ca7bu; recomp_jump(c, 0x604ca80u); return;
}

void fn_0604ca80(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604ca80 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604ca80u; recomp_jump(c, 0x604ca86u); return;
}

void fn_0604ca86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604ca86 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604ca86u; recomp_jump(c, 0x604ca88u); return;
}

void fn_0604ca88(X86 *RECOMP_CTX c) {
    {   /* 0604ca88 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604ca8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca88u; recomp_jump(c, 0x604ca8bu); return;
}

void fn_0604ca8b(X86 *RECOMP_CTX c) {
    {   /* 0604ca8b PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca8bu; recomp_jump(c, 0x604ca90u); return;
}

void fn_0604ca90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604ca90 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604ca90u; recomp_jump(c, 0x604ca93u); return;
}

void fn_0604ca93(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0604ca93 MOV EDI,EAX */
    c->eip = 0x604ca93u; recomp_jump(c, 0x604ca95u); return;
}

void fn_0604ca95(X86 *RECOMP_CTX c) {
    {   /* 0604ca95 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ca9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ca95u; recomp_jump(c, 0x604ca9bu); return;
}

void fn_0604ca9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0604ca9b MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x604ca9bu; recomp_jump(c, 0x604caa1u); return;
}

void fn_0604caa1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0604caa1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x604caa1u; recomp_jump(c, 0x604caa3u); return;
}

void fn_0604caa3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604caa3 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604caa3u; recomp_jump(c, 0x604caa6u); return;
}

void fn_0604caa6(X86 *RECOMP_CTX c) {
    {   /* 0604caa6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604caa6u; recomp_jump(c, 0x604caa7u); return;
}

void fn_0604caa7(X86 *RECOMP_CTX c) {
    {   /* 0604caa7 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x604caaau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604caa7u; recomp_jump(c, 0x604caaau); return;
}

void fn_0604caaa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604caaa LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604caaau; recomp_jump(c, 0x604caadu); return;
}

void fn_0604caad(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604caad MOV ESI,EAX */
    c->eip = 0x604caadu; recomp_jump(c, 0x604caafu); return;
}

void fn_0604caaf(X86 *RECOMP_CTX c) {
    {   /* 0604caaf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604cab5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604caafu; recomp_jump(c, 0x604cab5u); return;
}

void fn_0604cab5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cab5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cab5u; recomp_jump(c, 0x604cab7u); return;
}

void fn_0604cab7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cab7 MOV ECX,ESI */
    c->eip = 0x604cab7u; recomp_jump(c, 0x604cab9u); return;
}

void fn_0604cab9(X86 *RECOMP_CTX c) {
    {   /* 0604cab9 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cabcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cab9u; recomp_jump(c, 0x604cabcu); return;
}

void fn_0604cabc(X86 *RECOMP_CTX c) {
    {   /* 0604cabc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cabcu; recomp_jump(c, 0x604cabeu); return;
}

void fn_0604cabe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cabe MOV ECX,ESI */
    c->eip = 0x604cabeu; recomp_jump(c, 0x604cac0u); return;
}

void fn_0604cac0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604cac0u; recomp_jump(c, 0x604cac9u); return; }  /* 0604cac0 JE 0x604cac9 */
    c->eip = 0x604cac0u; recomp_jump(c, 0x604cac2u); return;
}

void fn_0604cac2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604cac2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604cac2u; recomp_jump(c, 0x604cac4u); return;
}

void fn_0604cac4(X86 *RECOMP_CTX c) {
    {   /* 0604cac4 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cac7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cac4u; recomp_jump(c, 0x604cac7u); return;
}

void fn_0604cac7(X86 *RECOMP_CTX c) {
    c->eip = 0x604cac7u; recomp_jump(c, 0x604cad1u); return;  /* 0604cac7 JMP 0x604cad1 */
}

void fn_0604cac9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cac9 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cac9u; recomp_jump(c, 0x604cacbu); return;
}

void fn_0604cacb(X86 *RECOMP_CTX c) {
    {   /* 0604cacb CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cad1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cacbu; recomp_jump(c, 0x604cad1u); return;
}

void fn_0604cad1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0604cad1 MOV EAX,dword ptr [EDI] */
    c->eip = 0x604cad1u; recomp_jump(c, 0x604cad3u); return;
}

void fn_0604cad3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604cad3 MOV ECX,EDI */
    c->eip = 0x604cad3u; recomp_jump(c, 0x604cad5u); return;
}

void fn_0604cad5(X86 *RECOMP_CTX c) {
    {   /* 0604cad5 CALL dword ptr [EAX + 0xb0] */
        uint32_t t_ = rd32((c->r[0] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cadbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cad5u; recomp_jump(c, 0x604cadbu); return;
}

void fn_0604cadb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0604cadb MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x604cadbu; recomp_jump(c, 0x604cadeu); return;
}

void fn_0604cade(X86 *RECOMP_CTX c) {
    {   /* 0604cade TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cadeu; recomp_jump(c, 0x604cae0u); return;
}

void fn_0604cae0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604cae0u; recomp_jump(c, 0x604cafcu); return; }  /* 0604cae0 JE 0x604cafc */
    c->eip = 0x604cae0u; recomp_jump(c, 0x604cae2u); return;
}

void fn_0604cae2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cae2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cae2u; recomp_jump(c, 0x604cae4u); return;
}

void fn_0604cae4(X86 *RECOMP_CTX c) {
    {   /* 0604cae4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cae4u; recomp_jump(c, 0x604cae6u); return;
}

void fn_0604cae6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cae6 MOV ECX,ESI */
    c->eip = 0x604cae6u; recomp_jump(c, 0x604cae8u); return;
}

void fn_0604cae8(X86 *RECOMP_CTX c) {
    {   /* 0604cae8 CALL dword ptr [EDX + 0x6c] */
        uint32_t t_ = rd32((c->r[2] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604caebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cae8u; recomp_jump(c, 0x604caebu); return;
}

void fn_0604caeb(X86 *RECOMP_CTX c) {
    {   /* 0604caeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604caebu; recomp_jump(c, 0x604caecu); return;
}

void fn_0604caec(X86 *RECOMP_CTX c) {
    {   /* 0604caec CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x604caf2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604caecu; recomp_jump(c, 0x604caf2u); return;
}

void fn_0604caf2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604caf2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604caf2u; recomp_jump(c, 0x604caf4u); return;
}

void fn_0604caf4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604caf4 MOV ECX,ESI */
    c->eip = 0x604caf4u; recomp_jump(c, 0x604caf6u); return;
}

void fn_0604caf6(X86 *RECOMP_CTX c) {
    {   /* 0604caf6 CALL dword ptr [EAX + 0x2b4] */
        uint32_t t_ = rd32((c->r[0] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cafcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604caf6u; recomp_jump(c, 0x604cafcu); return;
}

void fn_0604cafc(X86 *RECOMP_CTX c) {
    {   /* 0604cafc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604cafcu; recomp_jump(c, 0x604cafdu); return;
}

void fn_0604cafd(X86 *RECOMP_CTX c) {
    {   /* 0604cafd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cafdu; recomp_jump(c, 0x604cafeu); return;
}

void fn_0604cafe(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604cafe MOV ESP,EBP */
    c->eip = 0x604cafeu; recomp_jump(c, 0x604cb00u); return;
}

void fn_0604cb00(X86 *RECOMP_CTX c) {
    {   /* 0604cb00 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cb00u; recomp_jump(c, 0x604cb01u); return;
}

void fn_0604cb01(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cb01 RET 0xc */
}

void fn_0604cb10(X86 *RECOMP_CTX c) {
    {   /* 0604cb10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cb10u; recomp_jump(c, 0x604cb11u); return;
}

void fn_0604cb11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cb11 MOV EBP,ESP */
    c->eip = 0x604cb11u; recomp_jump(c, 0x604cb13u); return;
}

void fn_0604cb13(X86 *RECOMP_CTX c) {
    {   /* 0604cb13 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cb13u; recomp_jump(c, 0x604cb14u); return;
}

void fn_0604cb14(X86 *RECOMP_CTX c) {
    {   /* 0604cb14 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cb14u; recomp_jump(c, 0x604cb15u); return;
}

void fn_0604cb15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0604cb15 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x604cb15u; recomp_jump(c, 0x604cb18u); return;
}

void fn_0604cb18(X86 *RECOMP_CTX c) {
    {   /* 0604cb18 CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cb1du);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x604cb18u; recomp_jump(c, 0x604cb1du); return;
}

void fn_0604cb1d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604cb1d MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604cb1du; recomp_jump(c, 0x604cb23u); return;
}

void fn_0604cb23(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cb23 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cb23u; recomp_jump(c, 0x604cb25u); return;
}

void fn_0604cb25(X86 *RECOMP_CTX c) {
    {   /* 0604cb25 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cb28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cb25u; recomp_jump(c, 0x604cb28u); return;
}

void fn_0604cb28(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604cb28 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604cb28u; recomp_jump(c, 0x604cb2au); return;
}

void fn_0604cb2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cb2a MOV ECX,EAX */
    c->eip = 0x604cb2au; recomp_jump(c, 0x604cb2cu); return;
}

void fn_0604cb2c(X86 *RECOMP_CTX c) {
    {   /* 0604cb2c CALL dword ptr [EDX + 0xb4] */
        uint32_t t_ = rd32((c->r[2] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cb32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cb2cu; recomp_jump(c, 0x604cb32u); return;
}

void fn_0604cb32(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 0604cb32 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x604cb32u; recomp_jump(c, 0x604cb35u); return;
}

void fn_0604cb35(X86 *RECOMP_CTX c) {
    {   /* 0604cb35 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cb35u; recomp_jump(c, 0x604cb37u); return;
}

void fn_0604cb37(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604cb37u; recomp_jump(c, 0x604cb53u); return; }  /* 0604cb37 JE 0x604cb53 */
    c->eip = 0x604cb37u; recomp_jump(c, 0x604cb39u); return;
}

void fn_0604cb39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604cb39 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604cb39u; recomp_jump(c, 0x604cb3bu); return;
}

void fn_0604cb3b(X86 *RECOMP_CTX c) {
    {   /* 0604cb3b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cb3bu; recomp_jump(c, 0x604cb3du); return;
}

void fn_0604cb3d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cb3d MOV ECX,ESI */
    c->eip = 0x604cb3du; recomp_jump(c, 0x604cb3fu); return;
}

void fn_0604cb3f(X86 *RECOMP_CTX c) {
    {   /* 0604cb3f CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cb42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cb3fu; recomp_jump(c, 0x604cb42u); return;
}

void fn_0604cb42(X86 *RECOMP_CTX c) {
    {   /* 0604cb42 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cb42u; recomp_jump(c, 0x604cb43u); return;
}

void fn_0604cb43(X86 *RECOMP_CTX c) {
    {   /* 0604cb43 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x604cb49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cb43u; recomp_jump(c, 0x604cb49u); return;
}

void fn_0604cb49(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cb49 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cb49u; recomp_jump(c, 0x604cb4bu); return;
}

void fn_0604cb4b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cb4b MOV ECX,ESI */
    c->eip = 0x604cb4bu; recomp_jump(c, 0x604cb4du); return;
}

void fn_0604cb4d(X86 *RECOMP_CTX c) {
    {   /* 0604cb4d CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cb53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cb4du; recomp_jump(c, 0x604cb53u); return;
}

void fn_0604cb53(X86 *RECOMP_CTX c) {
    {   /* 0604cb53 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cb53u; recomp_jump(c, 0x604cb54u); return;
}

void fn_0604cb54(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604cb54 MOV ESP,EBP */
    c->eip = 0x604cb54u; recomp_jump(c, 0x604cb56u); return;
}

void fn_0604cb56(X86 *RECOMP_CTX c) {
    {   /* 0604cb56 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cb56u; recomp_jump(c, 0x604cb57u); return;
}

void fn_0604cb57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cb57 RET 0xc */
}

void fn_0604cb60(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cb60 RET 0xc */
}

void fn_0604cb70(X86 *RECOMP_CTX c) {
    {   /* 0604cb70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cb70u; recomp_jump(c, 0x604cb71u); return;
}

void fn_0604cb71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cb71 MOV EBP,ESP */
    c->eip = 0x604cb71u; recomp_jump(c, 0x604cb73u); return;
}

void fn_0604cb73(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604cb73 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604cb73u; recomp_jump(c, 0x604cb79u); return;
}

void fn_0604cb79(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cb79 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cb79u; recomp_jump(c, 0x604cb7bu); return;
}

void fn_0604cb7b(X86 *RECOMP_CTX c) {
    {   /* 0604cb7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cb7bu; recomp_jump(c, 0x604cb7cu); return;
}

void fn_0604cb7c(X86 *RECOMP_CTX c) {
    {   /* 0604cb7c CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cb7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cb7cu; recomp_jump(c, 0x604cb7fu); return;
}

void fn_0604cb7f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604cb7f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604cb7fu; recomp_jump(c, 0x604cb82u); return;
}

void fn_0604cb82(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604cb82 MOV ESI,EAX */
    c->eip = 0x604cb82u; recomp_jump(c, 0x604cb84u); return;
}

void fn_0604cb84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604cb84 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cb84u; recomp_jump(c, 0x604cb87u); return;
}

void fn_0604cb87(X86 *RECOMP_CTX c) {
    {   /* 0604cb87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cb87u; recomp_jump(c, 0x604cb89u); return;
}

void fn_0604cb89(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cb89u; recomp_jump(c, 0x604cb90u); return; }  /* 0604cb89 JL 0x604cb90 */
    c->eip = 0x604cb89u; recomp_jump(c, 0x604cb8bu); return;
}

void fn_0604cb8b(X86 *RECOMP_CTX c) {
    {   /* 0604cb8b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604cb8bu; recomp_jump(c, 0x604cb8eu); return;
}

void fn_0604cb8e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cb8eu; recomp_jump(c, 0x604cb91u); return; }  /* 0604cb8e JL 0x604cb91 */
    c->eip = 0x604cb8eu; recomp_jump(c, 0x604cb90u); return;
}

void fn_0604cb90(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604cb90 INT3 */
}

void fn_0604cb91(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604cb91 SHL EAX,0x5 */
    c->eip = 0x604cb91u; recomp_jump(c, 0x604cb94u); return;
}

void fn_0604cb94(X86 *RECOMP_CTX c) {
    {   /* 0604cb94 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604cb94u; recomp_jump(c, 0x604cb96u); return;
}

void fn_0604cb96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cb96 MOV ECX,EAX */
    c->eip = 0x604cb96u; recomp_jump(c, 0x604cb98u); return;
}

void fn_0604cb98(X86 *RECOMP_CTX c) {
    {   /* 0604cb98 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cb9du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604cb98u; recomp_jump(c, 0x604cb9du); return;
}

void fn_0604cb9d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604cb9d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604cb9du; recomp_jump(c, 0x604cba0u); return;
}

void fn_0604cba0(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604cba0 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604cba0u; recomp_jump(c, 0x604cba4u); return;
}

void fn_0604cba4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cba4 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cba4u; recomp_jump(c, 0x604cba6u); return;
}

void fn_0604cba6(X86 *RECOMP_CTX c) {
    {   /* 0604cba6 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cba6u; recomp_jump(c, 0x604cba9u); return;
}

void fn_0604cba9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cba9 MOV ECX,ESI */
    c->eip = 0x604cba9u; recomp_jump(c, 0x604cbabu); return;
}

void fn_0604cbab(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604cbab MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604cbabu; recomp_jump(c, 0x604cbaeu); return;
}

void fn_0604cbae(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604cbae FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604cbaeu; recomp_jump(c, 0x604cbb1u); return;
}

void fn_0604cbb1(X86 *RECOMP_CTX c) {
    {   /* 0604cbb1 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604cbb1u; recomp_jump(c, 0x604cbb4u); return;
}

void fn_0604cbb4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0604cbb4 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x604cbb4u; recomp_jump(c, 0x604cbb7u); return;
}

void fn_0604cbb7(X86 *RECOMP_CTX c) {
    {   /* 0604cbb7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cbb7u; recomp_jump(c, 0x604cbb8u); return;
}

void fn_0604cbb8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604cbb8 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604cbb8u; recomp_jump(c, 0x604cbbbu); return;
}

void fn_0604cbbb(X86 *RECOMP_CTX c) {
    {   /* 0604cbbb CALL dword ptr [EDX + 0xc0] */
        uint32_t t_ = rd32((c->r[2] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cbc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cbbbu; recomp_jump(c, 0x604cbc1u); return;
}

void fn_0604cbc1(X86 *RECOMP_CTX c) {
    {   /* 0604cbc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cbc1u; recomp_jump(c, 0x604cbc2u); return;
}

void fn_0604cbc2(X86 *RECOMP_CTX c) {
    {   /* 0604cbc2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cbc2u; recomp_jump(c, 0x604cbc3u); return;
}

void fn_0604cbc3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cbc3 RET 0xc */
}

void fn_0604cbd0(X86 *RECOMP_CTX c) {
    {   /* 0604cbd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cbd0u; recomp_jump(c, 0x604cbd1u); return;
}

void fn_0604cbd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cbd1 MOV EBP,ESP */
    c->eip = 0x604cbd1u; recomp_jump(c, 0x604cbd3u); return;
}

void fn_0604cbd3(X86 *RECOMP_CTX c) {
    {   /* 0604cbd3 SUB ESP,0x1c */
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
    c->eip = 0x604cbd3u; recomp_jump(c, 0x604cbd6u); return;
}

void fn_0604cbd6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604cbd6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604cbd6u; recomp_jump(c, 0x604cbdcu); return;
}

void fn_0604cbdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cbdc MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cbdcu; recomp_jump(c, 0x604cbdeu); return;
}

void fn_0604cbde(X86 *RECOMP_CTX c) {
    {   /* 0604cbde PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cbdeu; recomp_jump(c, 0x604cbdfu); return;
}

void fn_0604cbdf(X86 *RECOMP_CTX c) {
    {   /* 0604cbdf CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cbe2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cbdfu; recomp_jump(c, 0x604cbe2u); return;
}

void fn_0604cbe2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604cbe2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604cbe2u; recomp_jump(c, 0x604cbe5u); return;
}

void fn_0604cbe5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604cbe5 MOV ESI,EAX */
    c->eip = 0x604cbe5u; recomp_jump(c, 0x604cbe7u); return;
}

void fn_0604cbe7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604cbe7 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cbe7u; recomp_jump(c, 0x604cbeau); return;
}

void fn_0604cbea(X86 *RECOMP_CTX c) {
    {   /* 0604cbea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cbeau; recomp_jump(c, 0x604cbecu); return;
}

void fn_0604cbec(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cbecu; recomp_jump(c, 0x604cbf3u); return; }  /* 0604cbec JL 0x604cbf3 */
    c->eip = 0x604cbecu; recomp_jump(c, 0x604cbeeu); return;
}

void fn_0604cbee(X86 *RECOMP_CTX c) {
    {   /* 0604cbee CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604cbeeu; recomp_jump(c, 0x604cbf1u); return;
}

void fn_0604cbf1(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cbf1u; recomp_jump(c, 0x604cbf4u); return; }  /* 0604cbf1 JL 0x604cbf4 */
    c->eip = 0x604cbf1u; recomp_jump(c, 0x604cbf3u); return;
}

void fn_0604cbf3(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604cbf3 INT3 */
}

void fn_0604cbf4(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604cbf4 SHL EAX,0x5 */
    c->eip = 0x604cbf4u; recomp_jump(c, 0x604cbf7u); return;
}

void fn_0604cbf7(X86 *RECOMP_CTX c) {
    {   /* 0604cbf7 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604cbf7u; recomp_jump(c, 0x604cbf9u); return;
}

void fn_0604cbf9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cbf9 MOV ECX,EAX */
    c->eip = 0x604cbf9u; recomp_jump(c, 0x604cbfbu); return;
}

void fn_0604cbfb(X86 *RECOMP_CTX c) {
    {   /* 0604cbfb CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cc00u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604cbfbu; recomp_jump(c, 0x604cc00u); return;
}

void fn_0604cc00(X86 *RECOMP_CTX c) {
    {   /* 0604cc00 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cc00u; recomp_jump(c, 0x604cc01u); return;
}

void fn_0604cc01(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604cc01 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604cc01u; recomp_jump(c, 0x604cc04u); return;
}

void fn_0604cc04(X86 *RECOMP_CTX c) {
    {   /* 0604cc04 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604cc0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cc04u; recomp_jump(c, 0x604cc0au); return;
}

void fn_0604cc0a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cc0a MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cc0au; recomp_jump(c, 0x604cc0cu); return;
}

void fn_0604cc0c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0604cc0c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604cc0cu; recomp_jump(c, 0x604cc0fu); return;
}

void fn_0604cc0f(X86 *RECOMP_CTX c) {
    {   /* 0604cc0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cc0fu; recomp_jump(c, 0x604cc10u); return;
}

void fn_0604cc10(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cc10 MOV ECX,ESI */
    c->eip = 0x604cc10u; recomp_jump(c, 0x604cc12u); return;
}

void fn_0604cc12(X86 *RECOMP_CTX c) {
    {   /* 0604cc12 CALL dword ptr [EDX + 0xc8] */
        uint32_t t_ = rd32((c->r[2] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cc18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cc12u; recomp_jump(c, 0x604cc18u); return;
}

void fn_0604cc18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604cc18 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604cc18u; recomp_jump(c, 0x604cc1bu); return;
}

void fn_0604cc1b(X86 *RECOMP_CTX c) {
    {   /* 0604cc1b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604cc21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cc1bu; recomp_jump(c, 0x604cc21u); return;
}

void fn_0604cc21(X86 *RECOMP_CTX c) {
    {   /* 0604cc21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cc21u; recomp_jump(c, 0x604cc22u); return;
}

void fn_0604cc22(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604cc22 MOV ESP,EBP */
    c->eip = 0x604cc22u; recomp_jump(c, 0x604cc24u); return;
}

void fn_0604cc24(X86 *RECOMP_CTX c) {
    {   /* 0604cc24 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cc24u; recomp_jump(c, 0x604cc25u); return;
}

void fn_0604cc25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cc25 RET 0xc */
}

void fn_0604cc30(X86 *RECOMP_CTX c) {
    {   /* 0604cc30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cc30u; recomp_jump(c, 0x604cc31u); return;
}

void fn_0604cc31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cc31 MOV EBP,ESP */
    c->eip = 0x604cc31u; recomp_jump(c, 0x604cc33u); return;
}

void fn_0604cc33(X86 *RECOMP_CTX c) {
    {   /* 0604cc33 SUB ESP,0x28 */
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
    c->eip = 0x604cc33u; recomp_jump(c, 0x604cc36u); return;
}

void fn_0604cc36(X86 *RECOMP_CTX c) {
    {   /* 0604cc36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cc36u; recomp_jump(c, 0x604cc37u); return;
}

void fn_0604cc37(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604cc37 MOV ESI,ECX */
    c->eip = 0x604cc37u; recomp_jump(c, 0x604cc39u); return;
}

void fn_0604cc39(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604cc39 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604cc39u; recomp_jump(c, 0x604cc3fu); return;
}

void fn_0604cc3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cc3f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cc3fu; recomp_jump(c, 0x604cc41u); return;
}

void fn_0604cc41(X86 *RECOMP_CTX c) {
    {   /* 0604cc41 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cc44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cc41u; recomp_jump(c, 0x604cc44u); return;
}

void fn_0604cc44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffffu);  /* 0604cc44 LEA ECX,dword ptr [EBP + -0x1] */
    c->eip = 0x604cc44u; recomp_jump(c, 0x604cc47u); return;
}

void fn_0604cc47(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)(0x0u));  /* 0604cc47 MOV byte ptr [EBP + -0x1],0x0 */
    c->eip = 0x604cc47u; recomp_jump(c, 0x604cc4bu); return;
}

void fn_0604cc4b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604cc4b MOV EDX,dword ptr [EAX] */
    c->eip = 0x604cc4bu; recomp_jump(c, 0x604cc4du); return;
}

void fn_0604cc4d(X86 *RECOMP_CTX c) {
    {   /* 0604cc4d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cc4du; recomp_jump(c, 0x604cc4eu); return;
}

void fn_0604cc4e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cc4e MOV ECX,EAX */
    c->eip = 0x604cc4eu; recomp_jump(c, 0x604cc50u); return;
}

void fn_0604cc50(X86 *RECOMP_CTX c) {
    {   /* 0604cc50 CALL dword ptr [EDX + 0xb8] */
        uint32_t t_ = rd32((c->r[2] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cc56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cc50u; recomp_jump(c, 0x604cc56u); return;
}

void fn_0604cc56(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd8((c->r[5] + 0xffffffffu)));  /* 0604cc56 MOVZX EDX,byte ptr [EBP + -0x1] */
    c->eip = 0x604cc56u; recomp_jump(c, 0x604cc5au); return;
}

void fn_0604cc5a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0604cc5a MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x604cc5au; recomp_jump(c, 0x604cc5du); return;
}

void fn_0604cc5d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 0604cc5d LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x604cc5du; recomp_jump(c, 0x604cc60u); return;
}

void fn_0604cc60(X86 *RECOMP_CTX c) {
    {   /* 0604cc60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cc60u; recomp_jump(c, 0x604cc61u); return;
}

void fn_0604cc61(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff8u)));  /* 0604cc61 FILD dword ptr [EBP + -0x8] */
    c->eip = 0x604cc61u; recomp_jump(c, 0x604cc64u); return;
}

void fn_0604cc64(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cc64 MOV ECX,ESI */
    c->eip = 0x604cc64u; recomp_jump(c, 0x604cc66u); return;
}

void fn_0604cc66(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x3u));  /* 0604cc66 MOV dword ptr [EBP + -0x28],0x3 */
    c->eip = 0x604cc66u; recomp_jump(c, 0x604cc6du); return;
}

void fn_0604cc6d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe0u), (uint8_t)(0x1u));  /* 0604cc6d MOV byte ptr [EBP + -0x20],0x1 */
    c->eip = 0x604cc6du; recomp_jump(c, 0x604cc71u); return;
}

void fn_0604cc71(X86 *RECOMP_CTX c) {
    {   /* 0604cc71 FSTP double ptr [EBP + -0x10] */
        wrf64((c->r[5] + 0xfffffff0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604cc71u; recomp_jump(c, 0x604cc74u); return;
}

void fn_0604cc74(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe1u), (uint8_t)(0x0u));  /* 0604cc74 MOV byte ptr [EBP + -0x1f],0x0 */
    c->eip = 0x604cc74u; recomp_jump(c, 0x604cc78u); return;
}

void fn_0604cc78(X86 *RECOMP_CTX c) {
    {   /* 0604cc78 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cc7du);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604cc78u; recomp_jump(c, 0x604cc7du); return;
}

void fn_0604cc7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0604cc7d LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x604cc7du; recomp_jump(c, 0x604cc80u); return;
}

void fn_0604cc80(X86 *RECOMP_CTX c) {
    {   /* 0604cc80 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cc85u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604cc80u; recomp_jump(c, 0x604cc85u); return;
}

void fn_0604cc85(X86 *RECOMP_CTX c) {
    {   /* 0604cc85 CMP byte ptr [EBP + -0x20],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe0u);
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
    c->eip = 0x604cc85u; recomp_jump(c, 0x604cc89u); return;
}

void fn_0604cc89(X86 *RECOMP_CTX c) {
    {   /* 0604cc89 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cc89u; recomp_jump(c, 0x604cc8au); return;
}

void fn_0604cc8a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604cc8au; recomp_jump(c, 0x604cc98u); return; }  /* 0604cc8a JNE 0x604cc98 */
    c->eip = 0x604cc8au; recomp_jump(c, 0x604cc8cu); return;
}

void fn_0604cc8c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0604cc8c MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x604cc8cu; recomp_jump(c, 0x604cc8fu); return;
}

void fn_0604cc8f(X86 *RECOMP_CTX c) {
    {   /* 0604cc8f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cc8fu; recomp_jump(c, 0x604cc90u); return;
}

void fn_0604cc90(X86 *RECOMP_CTX c) {
    {   /* 0604cc90 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cc95u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604cc90u; recomp_jump(c, 0x604cc95u); return;
}

void fn_0604cc95(X86 *RECOMP_CTX c) {
    {   /* 0604cc95 ADD ESP,0x4 */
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
    c->eip = 0x604cc95u; recomp_jump(c, 0x604cc98u); return;
}

void fn_0604cc98(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604cc98 MOV ESP,EBP */
    c->eip = 0x604cc98u; recomp_jump(c, 0x604cc9au); return;
}

void fn_0604cc9a(X86 *RECOMP_CTX c) {
    {   /* 0604cc9a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cc9au; recomp_jump(c, 0x604cc9bu); return;
}

void fn_0604cc9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cc9b RET 0xc */
}

void fn_0604cca0(X86 *RECOMP_CTX c) {
    {   /* 0604cca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cca0u; recomp_jump(c, 0x604cca1u); return;
}

void fn_0604cca1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cca1 MOV EBP,ESP */
    c->eip = 0x604cca1u; recomp_jump(c, 0x604cca3u); return;
}

void fn_0604cca3(X86 *RECOMP_CTX c) {
    {   /* 0604cca3 SUB ESP,0x20 */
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
    c->eip = 0x604cca3u; recomp_jump(c, 0x604cca6u); return;
}

void fn_0604cca6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0604cca6 FLD double ptr [0x60d7e10] */
    c->eip = 0x604cca6u; recomp_jump(c, 0x604ccacu); return;
}

void fn_0604ccac(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604ccac LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604ccacu; recomp_jump(c, 0x604ccafu); return;
}

void fn_0604ccaf(X86 *RECOMP_CTX c) {
    {   /* 0604ccaf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ccafu; recomp_jump(c, 0x604ccb0u); return;
}

void fn_0604ccb0(X86 *RECOMP_CTX c) {
    {   /* 0604ccb0 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604ccb0u; recomp_jump(c, 0x604ccb3u); return;
}

void fn_0604ccb3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x3u));  /* 0604ccb3 MOV dword ptr [EBP + -0x20],0x3 */
    c->eip = 0x604ccb3u; recomp_jump(c, 0x604ccbau); return;
}

void fn_0604ccba(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0604ccba MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x604ccbau; recomp_jump(c, 0x604ccbeu); return;
}

void fn_0604ccbe(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0604ccbe MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x604ccbeu; recomp_jump(c, 0x604ccc2u); return;
}

void fn_0604ccc2(X86 *RECOMP_CTX c) {
    {   /* 0604ccc2 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ccc7u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604ccc2u; recomp_jump(c, 0x604ccc7u); return;
}

void fn_0604ccc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604ccc7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604ccc7u; recomp_jump(c, 0x604cccau); return;
}

void fn_0604ccca(X86 *RECOMP_CTX c) {
    {   /* 0604ccca CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cccfu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604cccau; recomp_jump(c, 0x604cccfu); return;
}

void fn_0604cccf(X86 *RECOMP_CTX c) {
    {   /* 0604cccf CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604cccfu; recomp_jump(c, 0x604ccd3u); return;
}

void fn_0604ccd3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604ccd3u; recomp_jump(c, 0x604cce1u); return; }  /* 0604ccd3 JNE 0x604cce1 */
    c->eip = 0x604ccd3u; recomp_jump(c, 0x604ccd5u); return;
}

void fn_0604ccd5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604ccd5 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604ccd5u; recomp_jump(c, 0x604ccd8u); return;
}

void fn_0604ccd8(X86 *RECOMP_CTX c) {
    {   /* 0604ccd8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ccd8u; recomp_jump(c, 0x604ccd9u); return;
}

void fn_0604ccd9(X86 *RECOMP_CTX c) {
    {   /* 0604ccd9 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ccdeu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604ccd9u; recomp_jump(c, 0x604ccdeu); return;
}

void fn_0604ccde(X86 *RECOMP_CTX c) {
    {   /* 0604ccde ADD ESP,0x4 */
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
    c->eip = 0x604ccdeu; recomp_jump(c, 0x604cce1u); return;
}

void fn_0604cce1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604cce1 MOV ESP,EBP */
    c->eip = 0x604cce1u; recomp_jump(c, 0x604cce3u); return;
}

void fn_0604cce3(X86 *RECOMP_CTX c) {
    {   /* 0604cce3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cce3u; recomp_jump(c, 0x604cce4u); return;
}

void fn_0604cce4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cce4 RET 0xc */
}

void fn_0604ccf0(X86 *RECOMP_CTX c) {
    {   /* 0604ccf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ccf0u; recomp_jump(c, 0x604ccf1u); return;
}

void fn_0604ccf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604ccf1 MOV EBP,ESP */
    c->eip = 0x604ccf1u; recomp_jump(c, 0x604ccf3u); return;
}

void fn_0604ccf3(X86 *RECOMP_CTX c) {
    {   /* 0604ccf3 SUB ESP,0x24 */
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
    c->eip = 0x604ccf3u; recomp_jump(c, 0x604ccf6u); return;
}

void fn_0604ccf6(X86 *RECOMP_CTX c) {
    {   /* 0604ccf6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ccf6u; recomp_jump(c, 0x604ccf7u); return;
}

void fn_0604ccf7(X86 *RECOMP_CTX c) {
    {   /* 0604ccf7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ccf7u; recomp_jump(c, 0x604ccf8u); return;
}

void fn_0604ccf8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604ccf8 MOV EDI,ECX */
    c->eip = 0x604ccf8u; recomp_jump(c, 0x604ccfau); return;
}

void fn_0604ccfa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604ccfa MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604ccfau; recomp_jump(c, 0x604cd00u); return;
}

void fn_0604cd00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cd00 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cd00u; recomp_jump(c, 0x604cd02u); return;
}

void fn_0604cd02(X86 *RECOMP_CTX c) {
    {   /* 0604cd02 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cd05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cd02u; recomp_jump(c, 0x604cd05u); return;
}

void fn_0604cd05(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604cd05 MOV ESI,EAX */
    c->eip = 0x604cd05u; recomp_jump(c, 0x604cd07u); return;
}

void fn_0604cd07(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cd07 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cd07u; recomp_jump(c, 0x604cd09u); return;
}

void fn_0604cd09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cd09 MOV ECX,ESI */
    c->eip = 0x604cd09u; recomp_jump(c, 0x604cd0bu); return;
}

void fn_0604cd0b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0604cd0b MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x604cd0bu; recomp_jump(c, 0x604cd12u); return;
}

void fn_0604cd12(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604cd12 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604cd12u; recomp_jump(c, 0x604cd16u); return;
}

void fn_0604cd16(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604cd16 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604cd16u; recomp_jump(c, 0x604cd1au); return;
}

void fn_0604cd1a(X86 *RECOMP_CTX c) {
    {   /* 0604cd1a CALL dword ptr [EDX + 0xbc] */
        uint32_t t_ = rd32((c->r[2] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cd20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cd1au; recomp_jump(c, 0x604cd20u); return;
}

void fn_0604cd20(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0604cd20 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x604cd20u; recomp_jump(c, 0x604cd23u); return;
}

void fn_0604cd23(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604cd23 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604cd23u; recomp_jump(c, 0x604cd26u); return;
}

void fn_0604cd26(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0604cd26 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x604cd26u; recomp_jump(c, 0x604cd29u); return;
}

void fn_0604cd29(X86 *RECOMP_CTX c) {
    {   /* 0604cd29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cd29u; recomp_jump(c, 0x604cd2au); return;
}

void fn_0604cd2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604cd2a MOV ECX,EDI */
    c->eip = 0x604cd2au; recomp_jump(c, 0x604cd2cu); return;
}

void fn_0604cd2c(X86 *RECOMP_CTX c) {
    {   /* 0604cd2c FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604cd2cu; recomp_jump(c, 0x604cd2fu); return;
}

void fn_0604cd2f(X86 *RECOMP_CTX c) {
    {   /* 0604cd2f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cd34u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604cd2fu; recomp_jump(c, 0x604cd34u); return;
}

void fn_0604cd34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604cd34 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604cd34u; recomp_jump(c, 0x604cd37u); return;
}

void fn_0604cd37(X86 *RECOMP_CTX c) {
    {   /* 0604cd37 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cd3cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604cd37u; recomp_jump(c, 0x604cd3cu); return;
}

void fn_0604cd3c(X86 *RECOMP_CTX c) {
    {   /* 0604cd3c CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604cd3cu; recomp_jump(c, 0x604cd40u); return;
}

void fn_0604cd40(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604cd40u; recomp_jump(c, 0x604cd4eu); return; }  /* 0604cd40 JNE 0x604cd4e */
    c->eip = 0x604cd40u; recomp_jump(c, 0x604cd42u); return;
}

void fn_0604cd42(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0604cd42 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x604cd42u; recomp_jump(c, 0x604cd45u); return;
}

void fn_0604cd45(X86 *RECOMP_CTX c) {
    {   /* 0604cd45 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cd45u; recomp_jump(c, 0x604cd46u); return;
}

void fn_0604cd46(X86 *RECOMP_CTX c) {
    {   /* 0604cd46 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cd4bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604cd46u; recomp_jump(c, 0x604cd4bu); return;
}

void fn_0604cd4b(X86 *RECOMP_CTX c) {
    {   /* 0604cd4b ADD ESP,0x4 */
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
    c->eip = 0x604cd4bu; recomp_jump(c, 0x604cd4eu); return;
}

void fn_0604cd4e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cd4e MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cd4eu; recomp_jump(c, 0x604cd50u); return;
}

void fn_0604cd50(X86 *RECOMP_CTX c) {
    {   /* 0604cd50 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cd50u; recomp_jump(c, 0x604cd52u); return;
}

void fn_0604cd52(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cd52 MOV ECX,ESI */
    c->eip = 0x604cd52u; recomp_jump(c, 0x604cd54u); return;
}

void fn_0604cd54(X86 *RECOMP_CTX c) {
    {   /* 0604cd54 CALL dword ptr [EDX + 0xc0] */
        uint32_t t_ = rd32((c->r[2] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cd5au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cd54u; recomp_jump(c, 0x604cd5au); return;
}

void fn_0604cd5a(X86 *RECOMP_CTX c) {
    {   /* 0604cd5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604cd5au; recomp_jump(c, 0x604cd5bu); return;
}

void fn_0604cd5b(X86 *RECOMP_CTX c) {
    {   /* 0604cd5b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cd5bu; recomp_jump(c, 0x604cd5cu); return;
}

void fn_0604cd5c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604cd5c MOV ESP,EBP */
    c->eip = 0x604cd5cu; recomp_jump(c, 0x604cd5eu); return;
}

void fn_0604cd5e(X86 *RECOMP_CTX c) {
    {   /* 0604cd5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cd5eu; recomp_jump(c, 0x604cd5fu); return;
}

void fn_0604cd5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cd5f RET 0xc */
}

void fn_0604cd70(X86 *RECOMP_CTX c) {
    {   /* 0604cd70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cd70u; recomp_jump(c, 0x604cd71u); return;
}

void fn_0604cd71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cd71 MOV EBP,ESP */
    c->eip = 0x604cd71u; recomp_jump(c, 0x604cd73u); return;
}

void fn_0604cd73(X86 *RECOMP_CTX c) {
    {   /* 0604cd73 SUB ESP,0x3c */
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
    c->eip = 0x604cd73u; recomp_jump(c, 0x604cd76u); return;
}

void fn_0604cd76(X86 *RECOMP_CTX c) {
    {   /* 0604cd76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cd76u; recomp_jump(c, 0x604cd77u); return;
}

void fn_0604cd77(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604cd77 MOV ESI,ECX */
    c->eip = 0x604cd77u; recomp_jump(c, 0x604cd79u); return;
}

void fn_0604cd79(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604cd79 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604cd79u; recomp_jump(c, 0x604cd7fu); return;
}

void fn_0604cd7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cd7f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cd7fu; recomp_jump(c, 0x604cd81u); return;
}

void fn_0604cd81(X86 *RECOMP_CTX c) {
    {   /* 0604cd81 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cd84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cd81u; recomp_jump(c, 0x604cd84u); return;
}

void fn_0604cd84(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604cd84 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604cd84u; recomp_jump(c, 0x604cd86u); return;
}

void fn_0604cd86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604cd86 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604cd86u; recomp_jump(c, 0x604cd89u); return;
}

void fn_0604cd89(X86 *RECOMP_CTX c) {
    {   /* 0604cd89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cd89u; recomp_jump(c, 0x604cd8au); return;
}

void fn_0604cd8a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cd8a MOV ECX,EAX */
    c->eip = 0x604cd8au; recomp_jump(c, 0x604cd8cu); return;
}

void fn_0604cd8c(X86 *RECOMP_CTX c) {
    {   /* 0604cd8c CALL dword ptr [EDX + 0xc4] */
        uint32_t t_ = rd32((c->r[2] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cd92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cd8cu; recomp_jump(c, 0x604cd92u); return;
}

void fn_0604cd92(X86 *RECOMP_CTX c) {
    {   /* 0604cd92 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x604cd92u; recomp_jump(c, 0x604cd96u); return;
}

void fn_0604cd96(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604cd96 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604cd96u; recomp_jump(c, 0x604cd99u); return;
}

void fn_0604cd99(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604cd99u; recomp_jump(c, 0x604cd9eu); return; }  /* 0604cd99 JAE 0x604cd9e */
    c->eip = 0x604cd99u; recomp_jump(c, 0x604cd9bu); return;
}

void fn_0604cd9b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604cd9b LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604cd9bu; recomp_jump(c, 0x604cd9eu); return;
}

void fn_0604cd9e(X86 *RECOMP_CTX c) {
    {   /* 0604cd9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cd9eu; recomp_jump(c, 0x604cd9fu); return;
}

void fn_0604cd9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604cd9f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604cd9fu; recomp_jump(c, 0x604cda2u); return;
}

void fn_0604cda2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0604cda2 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x604cda2u; recomp_jump(c, 0x604cda9u); return;
}

void fn_0604cda9(X86 *RECOMP_CTX c) {
    {   /* 0604cda9 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cdaeu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604cda9u; recomp_jump(c, 0x604cdaeu); return;
}

void fn_0604cdae(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604cdae FLD double ptr [0x60d79c8] */
    c->eip = 0x604cdaeu; recomp_jump(c, 0x604cdb4u); return;
}

void fn_0604cdb4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0604cdb4 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604cdb4u; recomp_jump(c, 0x604cdb7u); return;
}

void fn_0604cdb7(X86 *RECOMP_CTX c) {
    {   /* 0604cdb7 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604cdb7u; recomp_jump(c, 0x604cdbau); return;
}

void fn_0604cdba(X86 *RECOMP_CTX c) {
    {   /* 0604cdba PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cdbau; recomp_jump(c, 0x604cdbbu); return;
}

void fn_0604cdbb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cdbb MOV ECX,ESI */
    c->eip = 0x604cdbbu; recomp_jump(c, 0x604cdbdu); return;
}

void fn_0604cdbd(X86 *RECOMP_CTX c) {
    {   /* 0604cdbd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cdc2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604cdbdu; recomp_jump(c, 0x604cdc2u); return;
}

void fn_0604cdc2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604cdc2 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604cdc2u; recomp_jump(c, 0x604cdc5u); return;
}

void fn_0604cdc5(X86 *RECOMP_CTX c) {
    {   /* 0604cdc5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cdcau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604cdc5u; recomp_jump(c, 0x604cdcau); return;
}

void fn_0604cdca(X86 *RECOMP_CTX c) {
    {   /* 0604cdca CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x604cdcau; recomp_jump(c, 0x604cdceu); return;
}

void fn_0604cdce(X86 *RECOMP_CTX c) {
    {   /* 0604cdce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cdceu; recomp_jump(c, 0x604cdcfu); return;
}

void fn_0604cdcf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604cdcfu; recomp_jump(c, 0x604cdddu); return; }  /* 0604cdcf JNE 0x604cddd */
    c->eip = 0x604cdcfu; recomp_jump(c, 0x604cdd1u); return;
}

void fn_0604cdd1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0604cdd1 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x604cdd1u; recomp_jump(c, 0x604cdd4u); return;
}

void fn_0604cdd4(X86 *RECOMP_CTX c) {
    {   /* 0604cdd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cdd4u; recomp_jump(c, 0x604cdd5u); return;
}

void fn_0604cdd5(X86 *RECOMP_CTX c) {
    {   /* 0604cdd5 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cddau);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604cdd5u; recomp_jump(c, 0x604cddau); return;
}

void fn_0604cdda(X86 *RECOMP_CTX c) {
    {   /* 0604cdda ADD ESP,0x4 */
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
    c->eip = 0x604cddau; recomp_jump(c, 0x604cdddu); return;
}

void fn_0604cddd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604cddd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604cdddu; recomp_jump(c, 0x604cde0u); return;
}

void fn_0604cde0(X86 *RECOMP_CTX c) {
    {   /* 0604cde0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604cde6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cde0u; recomp_jump(c, 0x604cde6u); return;
}

void fn_0604cde6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604cde6 MOV ESP,EBP */
    c->eip = 0x604cde6u; recomp_jump(c, 0x604cde8u); return;
}

void fn_0604cde8(X86 *RECOMP_CTX c) {
    {   /* 0604cde8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cde8u; recomp_jump(c, 0x604cde9u); return;
}

void fn_0604cde9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cde9 RET 0xc */
}

void fn_0604ce50(X86 *RECOMP_CTX c) {
    {   /* 0604ce50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ce50u; recomp_jump(c, 0x604ce51u); return;
}

void fn_0604ce51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604ce51 MOV EBP,ESP */
    c->eip = 0x604ce51u; recomp_jump(c, 0x604ce53u); return;
}

void fn_0604ce53(X86 *RECOMP_CTX c) {
    {   /* 0604ce53 SUB ESP,0x44 */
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
    c->eip = 0x604ce53u; recomp_jump(c, 0x604ce56u); return;
}

void fn_0604ce56(X86 *RECOMP_CTX c) {
    {   /* 0604ce56 PUSH 0x60d7818 */
        uint32_t v_ = 0x60d7818u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ce56u; recomp_jump(c, 0x604ce5bu); return;
}

void fn_0604ce5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604ce5b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604ce5bu; recomp_jump(c, 0x604ce5eu); return;
}

void fn_0604ce5e(X86 *RECOMP_CTX c) {
    {   /* 0604ce5e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ce64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ce5eu; recomp_jump(c, 0x604ce64u); return;
}

void fn_0604ce64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0604ce64 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x604ce64u; recomp_jump(c, 0x604ce67u); return;
}

void fn_0604ce67(X86 *RECOMP_CTX c) {
    {   /* 0604ce67 CALL dword ptr [0x60d72f0] */
        uint32_t t_ = rd32(0x60d72f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ce6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ce67u; recomp_jump(c, 0x604ce6du); return;
}

void fn_0604ce6d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0604ce6d LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604ce6du; recomp_jump(c, 0x604ce70u); return;
}

void fn_0604ce70(X86 *RECOMP_CTX c) {
    {   /* 0604ce70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ce70u; recomp_jump(c, 0x604ce71u); return;
}

void fn_0604ce71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604ce71 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604ce71u; recomp_jump(c, 0x604ce74u); return;
}

void fn_0604ce74(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x60d7724u));  /* 0604ce74 MOV dword ptr [EBP + -0x44],0x60d7724 */
    c->eip = 0x604ce74u; recomp_jump(c, 0x604ce7bu); return;
}

void fn_0604ce7b(X86 *RECOMP_CTX c) {
    {   /* 0604ce7b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x604ce81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ce7bu; recomp_jump(c, 0x604ce81u); return;
}

void fn_0604ce81(X86 *RECOMP_CTX c) {
    {   /* 0604ce81 PUSH 0x60e8128 */
        uint32_t v_ = 0x60e8128u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ce81u; recomp_jump(c, 0x604ce86u); return;
}

void fn_0604ce86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0604ce86 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x604ce86u; recomp_jump(c, 0x604ce89u); return;
}

void fn_0604ce89(X86 *RECOMP_CTX c) {
    {   /* 0604ce89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ce89u; recomp_jump(c, 0x604ce8au); return;
}

void fn_0604ce8a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x60d772cu));  /* 0604ce8a MOV dword ptr [EBP + -0x44],0x60d772c */
    c->eip = 0x604ce8au; recomp_jump(c, 0x604ce91u); return;
}

void fn_0604ce91(X86 *RECOMP_CTX c) {
    {   /* 0604ce91 CALL 0x60d02f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ce96u);
        recomp_call(c, 0x60d02f6u);
        recomp_unknown_call(c, 0x604ce96u); return;
    }
}

void fn_0604cef0(X86 *RECOMP_CTX c) {
    {   /* 0604cef0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cef0u; recomp_jump(c, 0x604cef1u); return;
}

void fn_0604cef1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cef1 MOV EBP,ESP */
    c->eip = 0x604cef1u; recomp_jump(c, 0x604cef3u); return;
}

void fn_0604cef3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604cef3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cef3u; recomp_jump(c, 0x604cef6u); return;
}

void fn_0604cef6(X86 *RECOMP_CTX c) {
    {   /* 0604cef6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cef6u; recomp_jump(c, 0x604cef8u); return;
}

void fn_0604cef8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604cef8 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604cef8u; recomp_jump(c, 0x604cefbu); return;
}

void fn_0604cefb(X86 *RECOMP_CTX c) {
    {   /* 0604cefb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cefbu; recomp_jump(c, 0x604cefcu); return;
}

void fn_0604cefc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 0604cefc MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x604cefcu; recomp_jump(c, 0x604cf02u); return;
}

void fn_0604cf02(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cf02u; recomp_jump(c, 0x604cf09u); return; }  /* 0604cf02 JL 0x604cf09 */
    c->eip = 0x604cf02u; recomp_jump(c, 0x604cf04u); return;
}

void fn_0604cf04(X86 *RECOMP_CTX c) {
    {   /* 0604cf04 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604cf04u; recomp_jump(c, 0x604cf07u); return;
}

void fn_0604cf07(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cf07u; recomp_jump(c, 0x604cf0au); return; }  /* 0604cf07 JL 0x604cf0a */
    c->eip = 0x604cf07u; recomp_jump(c, 0x604cf09u); return;
}

void fn_0604cf09(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604cf09 INT3 */
}

void fn_0604cf0a(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604cf0a SHL EAX,0x5 */
    c->eip = 0x604cf0au; recomp_jump(c, 0x604cf0du); return;
}

void fn_0604cf0d(X86 *RECOMP_CTX c) {
    {   /* 0604cf0d ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604cf0du; recomp_jump(c, 0x604cf0fu); return;
}

void fn_0604cf0f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cf0f MOV ECX,EAX */
    c->eip = 0x604cf0fu; recomp_jump(c, 0x604cf11u); return;
}

void fn_0604cf11(X86 *RECOMP_CTX c) {
    {   /* 0604cf11 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cf16u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x604cf11u; recomp_jump(c, 0x604cf16u); return;
}

void fn_0604cf16(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0604cf16 MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x604cf16u; recomp_jump(c, 0x604cf19u); return;
}

void fn_0604cf19(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604cf19 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cf19u; recomp_jump(c, 0x604cf1cu); return;
}

void fn_0604cf1c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604cf1c MOV EAX,dword ptr [ESI] */
    c->eip = 0x604cf1cu; recomp_jump(c, 0x604cf1eu); return;
}

void fn_0604cf1e(X86 *RECOMP_CTX c) {
    {   /* 0604cf1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cf1eu; recomp_jump(c, 0x604cf1fu); return;
}

void fn_0604cf1f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cf1f MOV ECX,ESI */
    c->eip = 0x604cf1fu; recomp_jump(c, 0x604cf21u); return;
}

void fn_0604cf21(X86 *RECOMP_CTX c) {
    {   /* 0604cf21 CALL dword ptr [EAX + 0x80] */
        uint32_t t_ = rd32((c->r[0] + 0x80u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cf27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cf21u; recomp_jump(c, 0x604cf27u); return;
}

void fn_0604cf27(X86 *RECOMP_CTX c) {
    {   /* 0604cf27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cf27u; recomp_jump(c, 0x604cf28u); return;
}

void fn_0604cf28(X86 *RECOMP_CTX c) {
    {   /* 0604cf28 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cf28u; recomp_jump(c, 0x604cf29u); return;
}

void fn_0604cf29(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cf29 RET 0xc */
}

void fn_0604cf30(X86 *RECOMP_CTX c) {
    {   /* 0604cf30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cf30u; recomp_jump(c, 0x604cf31u); return;
}

void fn_0604cf31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cf31 MOV EBP,ESP */
    c->eip = 0x604cf31u; recomp_jump(c, 0x604cf33u); return;
}

void fn_0604cf33(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604cf33 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604cf33u; recomp_jump(c, 0x604cf39u); return;
}

void fn_0604cf39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cf39 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cf39u; recomp_jump(c, 0x604cf3bu); return;
}

void fn_0604cf3b(X86 *RECOMP_CTX c) {
    {   /* 0604cf3b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cf3bu; recomp_jump(c, 0x604cf3cu); return;
}

void fn_0604cf3c(X86 *RECOMP_CTX c) {
    {   /* 0604cf3c CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cf3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cf3cu; recomp_jump(c, 0x604cf3fu); return;
}

void fn_0604cf3f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604cf3f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604cf3fu; recomp_jump(c, 0x604cf42u); return;
}

void fn_0604cf42(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604cf42 MOV ESI,EAX */
    c->eip = 0x604cf42u; recomp_jump(c, 0x604cf44u); return;
}

void fn_0604cf44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604cf44 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cf44u; recomp_jump(c, 0x604cf47u); return;
}

void fn_0604cf47(X86 *RECOMP_CTX c) {
    {   /* 0604cf47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cf47u; recomp_jump(c, 0x604cf49u); return;
}

void fn_0604cf49(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cf49u; recomp_jump(c, 0x604cf50u); return; }  /* 0604cf49 JL 0x604cf50 */
    c->eip = 0x604cf49u; recomp_jump(c, 0x604cf4bu); return;
}

void fn_0604cf4b(X86 *RECOMP_CTX c) {
    {   /* 0604cf4b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604cf4bu; recomp_jump(c, 0x604cf4eu); return;
}

void fn_0604cf4e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cf4eu; recomp_jump(c, 0x604cf51u); return; }  /* 0604cf4e JL 0x604cf51 */
    c->eip = 0x604cf4eu; recomp_jump(c, 0x604cf50u); return;
}

void fn_0604cf50(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604cf50 INT3 */
}

void fn_0604cf51(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604cf51 SHL EAX,0x5 */
    c->eip = 0x604cf51u; recomp_jump(c, 0x604cf54u); return;
}

void fn_0604cf54(X86 *RECOMP_CTX c) {
    {   /* 0604cf54 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604cf54u; recomp_jump(c, 0x604cf56u); return;
}

void fn_0604cf56(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cf56 MOV ECX,EAX */
    c->eip = 0x604cf56u; recomp_jump(c, 0x604cf58u); return;
}

void fn_0604cf58(X86 *RECOMP_CTX c) {
    {   /* 0604cf58 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cf5du);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x604cf58u; recomp_jump(c, 0x604cf5du); return;
}

void fn_0604cf5d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cf5d MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cf5du; recomp_jump(c, 0x604cf5fu); return;
}

void fn_0604cf5f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0604cf5f MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x604cf5fu; recomp_jump(c, 0x604cf62u); return;
}

void fn_0604cf62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604cf62 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cf62u; recomp_jump(c, 0x604cf65u); return;
}

void fn_0604cf65(X86 *RECOMP_CTX c) {
    {   /* 0604cf65 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cf65u; recomp_jump(c, 0x604cf66u); return;
}

void fn_0604cf66(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cf66 MOV ECX,ESI */
    c->eip = 0x604cf66u; recomp_jump(c, 0x604cf68u); return;
}

void fn_0604cf68(X86 *RECOMP_CTX c) {
    {   /* 0604cf68 CALL dword ptr [EDX + 0x330] */
        uint32_t t_ = rd32((c->r[2] + 0x330u));
        c->r[4] -= 4; wr32(c->r[4], 0x604cf6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cf68u; recomp_jump(c, 0x604cf6eu); return;
}

void fn_0604cf6e(X86 *RECOMP_CTX c) {
    {   /* 0604cf6e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cf6eu; recomp_jump(c, 0x604cf6fu); return;
}

void fn_0604cf6f(X86 *RECOMP_CTX c) {
    {   /* 0604cf6f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cf6fu; recomp_jump(c, 0x604cf70u); return;
}

void fn_0604cf70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cf70 RET 0xc */
}

void fn_0604cf80(X86 *RECOMP_CTX c) {
    {   /* 0604cf80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cf80u; recomp_jump(c, 0x604cf81u); return;
}

void fn_0604cf81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cf81 MOV EBP,ESP */
    c->eip = 0x604cf81u; recomp_jump(c, 0x604cf83u); return;
}

void fn_0604cf83(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604cf83 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604cf83u; recomp_jump(c, 0x604cf89u); return;
}

void fn_0604cf89(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cf89 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cf89u; recomp_jump(c, 0x604cf8bu); return;
}

void fn_0604cf8b(X86 *RECOMP_CTX c) {
    {   /* 0604cf8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cf8bu; recomp_jump(c, 0x604cf8cu); return;
}

void fn_0604cf8c(X86 *RECOMP_CTX c) {
    {   /* 0604cf8c CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cf8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cf8cu; recomp_jump(c, 0x604cf8fu); return;
}

void fn_0604cf8f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604cf8f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604cf8fu; recomp_jump(c, 0x604cf92u); return;
}

void fn_0604cf92(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604cf92 MOV ESI,EAX */
    c->eip = 0x604cf92u; recomp_jump(c, 0x604cf94u); return;
}

void fn_0604cf94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604cf94 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cf94u; recomp_jump(c, 0x604cf97u); return;
}

void fn_0604cf97(X86 *RECOMP_CTX c) {
    {   /* 0604cf97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cf97u; recomp_jump(c, 0x604cf99u); return;
}

void fn_0604cf99(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cf99u; recomp_jump(c, 0x604cfa0u); return; }  /* 0604cf99 JL 0x604cfa0 */
    c->eip = 0x604cf99u; recomp_jump(c, 0x604cf9bu); return;
}

void fn_0604cf9b(X86 *RECOMP_CTX c) {
    {   /* 0604cf9b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604cf9bu; recomp_jump(c, 0x604cf9eu); return;
}

void fn_0604cf9e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cf9eu; recomp_jump(c, 0x604cfa1u); return; }  /* 0604cf9e JL 0x604cfa1 */
    c->eip = 0x604cf9eu; recomp_jump(c, 0x604cfa0u); return;
}

void fn_0604cfa0(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604cfa0 INT3 */
}

void fn_0604cfa1(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604cfa1 SHL EAX,0x5 */
    c->eip = 0x604cfa1u; recomp_jump(c, 0x604cfa4u); return;
}

void fn_0604cfa4(X86 *RECOMP_CTX c) {
    {   /* 0604cfa4 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604cfa4u; recomp_jump(c, 0x604cfa6u); return;
}

void fn_0604cfa6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cfa6 MOV ECX,EAX */
    c->eip = 0x604cfa6u; recomp_jump(c, 0x604cfa8u); return;
}

void fn_0604cfa8(X86 *RECOMP_CTX c) {
    {   /* 0604cfa8 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cfadu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604cfa8u; recomp_jump(c, 0x604cfadu); return;
}

void fn_0604cfad(X86 *RECOMP_CTX c) {
    {   /* 0604cfad FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x604cfadu; recomp_jump(c, 0x604cfb0u); return;
}

void fn_0604cfb0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604cfb0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cfb0u; recomp_jump(c, 0x604cfb3u); return;
}

void fn_0604cfb3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604cfb3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604cfb3u; recomp_jump(c, 0x604cfb5u); return;
}

void fn_0604cfb5(X86 *RECOMP_CTX c) {
    {   /* 0604cfb5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cfb5u; recomp_jump(c, 0x604cfb6u); return;
}

void fn_0604cfb6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604cfb6 MOV ECX,ESI */
    c->eip = 0x604cfb6u; recomp_jump(c, 0x604cfb8u); return;
}

void fn_0604cfb8(X86 *RECOMP_CTX c) {
    {   /* 0604cfb8 CALL dword ptr [EDX + 0x32c] */
        uint32_t t_ = rd32((c->r[2] + 0x32cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cfbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cfb8u; recomp_jump(c, 0x604cfbeu); return;
}

void fn_0604cfbe(X86 *RECOMP_CTX c) {
    {   /* 0604cfbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604cfbeu; recomp_jump(c, 0x604cfbfu); return;
}

void fn_0604cfbf(X86 *RECOMP_CTX c) {
    {   /* 0604cfbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604cfbfu; recomp_jump(c, 0x604cfc0u); return;
}

void fn_0604cfc0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604cfc0 RET 0xc */
}

void fn_0604cfd0(X86 *RECOMP_CTX c) {
    {   /* 0604cfd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cfd0u; recomp_jump(c, 0x604cfd1u); return;
}

void fn_0604cfd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604cfd1 MOV EBP,ESP */
    c->eip = 0x604cfd1u; recomp_jump(c, 0x604cfd3u); return;
}

void fn_0604cfd3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604cfd3 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604cfd3u; recomp_jump(c, 0x604cfd9u); return;
}

void fn_0604cfd9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604cfd9 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604cfd9u; recomp_jump(c, 0x604cfdbu); return;
}

void fn_0604cfdb(X86 *RECOMP_CTX c) {
    {   /* 0604cfdb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604cfdbu; recomp_jump(c, 0x604cfdcu); return;
}

void fn_0604cfdc(X86 *RECOMP_CTX c) {
    {   /* 0604cfdc CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604cfdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604cfdcu; recomp_jump(c, 0x604cfdfu); return;
}

void fn_0604cfdf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604cfdf MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604cfdfu; recomp_jump(c, 0x604cfe2u); return;
}

void fn_0604cfe2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604cfe2 MOV ESI,EAX */
    c->eip = 0x604cfe2u; recomp_jump(c, 0x604cfe4u); return;
}

void fn_0604cfe4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604cfe4 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604cfe4u; recomp_jump(c, 0x604cfe7u); return;
}

void fn_0604cfe7(X86 *RECOMP_CTX c) {
    {   /* 0604cfe7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604cfe7u; recomp_jump(c, 0x604cfe9u); return;
}

void fn_0604cfe9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cfe9u; recomp_jump(c, 0x604cff0u); return; }  /* 0604cfe9 JL 0x604cff0 */
    c->eip = 0x604cfe9u; recomp_jump(c, 0x604cfebu); return;
}

void fn_0604cfeb(X86 *RECOMP_CTX c) {
    {   /* 0604cfeb CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604cfebu; recomp_jump(c, 0x604cfeeu); return;
}

void fn_0604cfee(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604cfeeu; recomp_jump(c, 0x604cff1u); return; }  /* 0604cfee JL 0x604cff1 */
    c->eip = 0x604cfeeu; recomp_jump(c, 0x604cff0u); return;
}

void fn_0604cff0(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604cff0 INT3 */
}

void fn_0604cff1(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604cff1 SHL EAX,0x5 */
    c->eip = 0x604cff1u; recomp_jump(c, 0x604cff4u); return;
}

void fn_0604cff4(X86 *RECOMP_CTX c) {
    {   /* 0604cff4 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604cff4u; recomp_jump(c, 0x604cff6u); return;
}

void fn_0604cff6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604cff6 MOV ECX,EAX */
    c->eip = 0x604cff6u; recomp_jump(c, 0x604cff8u); return;
}

void fn_0604cff8(X86 *RECOMP_CTX c) {
    {   /* 0604cff8 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cffdu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604cff8u; recomp_jump(c, 0x604cffdu); return;
}

void fn_0604cffd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604cffd FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604cffdu; recomp_jump(c, 0x604d000u); return;
}

void fn_0604d000(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604d000 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604d000u; recomp_jump(c, 0x604d004u); return;
}

void fn_0604d004(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d004 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d004u; recomp_jump(c, 0x604d006u); return;
}

void fn_0604d006(X86 *RECOMP_CTX c) {
    {   /* 0604d006 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d006u; recomp_jump(c, 0x604d009u); return;
}

void fn_0604d009(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d009 MOV ECX,ESI */
    c->eip = 0x604d009u; recomp_jump(c, 0x604d00bu); return;
}

void fn_0604d00b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604d00b MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604d00bu; recomp_jump(c, 0x604d00eu); return;
}

void fn_0604d00e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604d00e FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604d00eu; recomp_jump(c, 0x604d011u); return;
}

void fn_0604d011(X86 *RECOMP_CTX c) {
    {   /* 0604d011 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604d011u; recomp_jump(c, 0x604d014u); return;
}

void fn_0604d014(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0604d014 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x604d014u; recomp_jump(c, 0x604d017u); return;
}

void fn_0604d017(X86 *RECOMP_CTX c) {
    {   /* 0604d017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d017u; recomp_jump(c, 0x604d018u); return;
}

void fn_0604d018(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604d018 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604d018u; recomp_jump(c, 0x604d01bu); return;
}

void fn_0604d01b(X86 *RECOMP_CTX c) {
    {   /* 0604d01b CALL dword ptr [EDX + 0x2c0] */
        uint32_t t_ = rd32((c->r[2] + 0x2c0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d021u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d01bu; recomp_jump(c, 0x604d021u); return;
}

void fn_0604d021(X86 *RECOMP_CTX c) {
    {   /* 0604d021 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d021u; recomp_jump(c, 0x604d022u); return;
}

void fn_0604d022(X86 *RECOMP_CTX c) {
    {   /* 0604d022 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d022u; recomp_jump(c, 0x604d023u); return;
}

void fn_0604d023(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d023 RET 0xc */
}

void fn_0604d030(X86 *RECOMP_CTX c) {
    {   /* 0604d030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d030u; recomp_jump(c, 0x604d031u); return;
}

void fn_0604d031(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d031 MOV EBP,ESP */
    c->eip = 0x604d031u; recomp_jump(c, 0x604d033u); return;
}

void fn_0604d033(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d033 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d033u; recomp_jump(c, 0x604d039u); return;
}

void fn_0604d039(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d039 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d039u; recomp_jump(c, 0x604d03bu); return;
}

void fn_0604d03b(X86 *RECOMP_CTX c) {
    {   /* 0604d03b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d03bu; recomp_jump(c, 0x604d03cu); return;
}

void fn_0604d03c(X86 *RECOMP_CTX c) {
    {   /* 0604d03c CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d03fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d03cu; recomp_jump(c, 0x604d03fu); return;
}

void fn_0604d03f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604d03f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604d03fu; recomp_jump(c, 0x604d042u); return;
}

void fn_0604d042(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604d042 MOV ESI,EAX */
    c->eip = 0x604d042u; recomp_jump(c, 0x604d044u); return;
}

void fn_0604d044(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604d044 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604d044u; recomp_jump(c, 0x604d047u); return;
}

void fn_0604d047(X86 *RECOMP_CTX c) {
    {   /* 0604d047 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d047u; recomp_jump(c, 0x604d049u); return;
}

void fn_0604d049(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d049u; recomp_jump(c, 0x604d050u); return; }  /* 0604d049 JL 0x604d050 */
    c->eip = 0x604d049u; recomp_jump(c, 0x604d04bu); return;
}

void fn_0604d04b(X86 *RECOMP_CTX c) {
    {   /* 0604d04b CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604d04bu; recomp_jump(c, 0x604d04eu); return;
}

void fn_0604d04e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d04eu; recomp_jump(c, 0x604d051u); return; }  /* 0604d04e JL 0x604d051 */
    c->eip = 0x604d04eu; recomp_jump(c, 0x604d050u); return;
}

void fn_0604d050(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604d050 INT3 */
}

void fn_0604d051(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604d051 SHL EAX,0x5 */
    c->eip = 0x604d051u; recomp_jump(c, 0x604d054u); return;
}

void fn_0604d054(X86 *RECOMP_CTX c) {
    {   /* 0604d054 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604d054u; recomp_jump(c, 0x604d056u); return;
}

void fn_0604d056(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d056 MOV ECX,EAX */
    c->eip = 0x604d056u; recomp_jump(c, 0x604d058u); return;
}

void fn_0604d058(X86 *RECOMP_CTX c) {
    {   /* 0604d058 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d05du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604d058u; recomp_jump(c, 0x604d05du); return;
}

void fn_0604d05d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604d05d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604d05du; recomp_jump(c, 0x604d060u); return;
}

void fn_0604d060(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604d060 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604d060u; recomp_jump(c, 0x604d064u); return;
}

void fn_0604d064(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d064 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d064u; recomp_jump(c, 0x604d066u); return;
}

void fn_0604d066(X86 *RECOMP_CTX c) {
    {   /* 0604d066 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d066u; recomp_jump(c, 0x604d069u); return;
}

void fn_0604d069(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d069 MOV ECX,ESI */
    c->eip = 0x604d069u; recomp_jump(c, 0x604d06bu); return;
}

void fn_0604d06b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604d06b MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604d06bu; recomp_jump(c, 0x604d06eu); return;
}

void fn_0604d06e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604d06e FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604d06eu; recomp_jump(c, 0x604d071u); return;
}

void fn_0604d071(X86 *RECOMP_CTX c) {
    {   /* 0604d071 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604d071u; recomp_jump(c, 0x604d074u); return;
}

void fn_0604d074(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0604d074 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x604d074u; recomp_jump(c, 0x604d077u); return;
}

void fn_0604d077(X86 *RECOMP_CTX c) {
    {   /* 0604d077 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d077u; recomp_jump(c, 0x604d078u); return;
}

void fn_0604d078(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604d078 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604d078u; recomp_jump(c, 0x604d07bu); return;
}

void fn_0604d07b(X86 *RECOMP_CTX c) {
    {   /* 0604d07b CALL dword ptr [EDX + 0x2b0] */
        uint32_t t_ = rd32((c->r[2] + 0x2b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d081u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d07bu; recomp_jump(c, 0x604d081u); return;
}

void fn_0604d081(X86 *RECOMP_CTX c) {
    {   /* 0604d081 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d081u; recomp_jump(c, 0x604d082u); return;
}

void fn_0604d082(X86 *RECOMP_CTX c) {
    {   /* 0604d082 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d082u; recomp_jump(c, 0x604d083u); return;
}

void fn_0604d083(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d083 RET 0xc */
}

void fn_0604d090(X86 *RECOMP_CTX c) {
    {   /* 0604d090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d090u; recomp_jump(c, 0x604d091u); return;
}

void fn_0604d091(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d091 MOV EBP,ESP */
    c->eip = 0x604d091u; recomp_jump(c, 0x604d093u); return;
}

void fn_0604d093(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d093 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d093u; recomp_jump(c, 0x604d099u); return;
}

void fn_0604d099(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d099 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d099u; recomp_jump(c, 0x604d09bu); return;
}

void fn_0604d09b(X86 *RECOMP_CTX c) {
    {   /* 0604d09b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d09bu; recomp_jump(c, 0x604d09cu); return;
}

void fn_0604d09c(X86 *RECOMP_CTX c) {
    {   /* 0604d09c CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d09fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d09cu; recomp_jump(c, 0x604d09fu); return;
}

void fn_0604d09f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604d09f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604d09fu; recomp_jump(c, 0x604d0a2u); return;
}

void fn_0604d0a2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604d0a2 MOV ESI,EAX */
    c->eip = 0x604d0a2u; recomp_jump(c, 0x604d0a4u); return;
}

void fn_0604d0a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604d0a4 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604d0a4u; recomp_jump(c, 0x604d0a7u); return;
}

void fn_0604d0a7(X86 *RECOMP_CTX c) {
    {   /* 0604d0a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d0a7u; recomp_jump(c, 0x604d0a9u); return;
}

void fn_0604d0a9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d0a9u; recomp_jump(c, 0x604d0b0u); return; }  /* 0604d0a9 JL 0x604d0b0 */
    c->eip = 0x604d0a9u; recomp_jump(c, 0x604d0abu); return;
}

void fn_0604d0ab(X86 *RECOMP_CTX c) {
    {   /* 0604d0ab CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604d0abu; recomp_jump(c, 0x604d0aeu); return;
}

void fn_0604d0ae(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d0aeu; recomp_jump(c, 0x604d0b1u); return; }  /* 0604d0ae JL 0x604d0b1 */
    c->eip = 0x604d0aeu; recomp_jump(c, 0x604d0b0u); return;
}

void fn_0604d0b0(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604d0b0 INT3 */
}

void fn_0604d0b1(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604d0b1 SHL EAX,0x5 */
    c->eip = 0x604d0b1u; recomp_jump(c, 0x604d0b4u); return;
}

void fn_0604d0b4(X86 *RECOMP_CTX c) {
    {   /* 0604d0b4 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604d0b4u; recomp_jump(c, 0x604d0b6u); return;
}

void fn_0604d0b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d0b6 MOV ECX,EAX */
    c->eip = 0x604d0b6u; recomp_jump(c, 0x604d0b8u); return;
}

void fn_0604d0b8(X86 *RECOMP_CTX c) {
    {   /* 0604d0b8 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d0bdu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x604d0b8u; recomp_jump(c, 0x604d0bdu); return;
}

void fn_0604d0bd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d0bd MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d0bdu; recomp_jump(c, 0x604d0bfu); return;
}

void fn_0604d0bf(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0604d0bf MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x604d0bfu; recomp_jump(c, 0x604d0c2u); return;
}

void fn_0604d0c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604d0c2 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604d0c2u; recomp_jump(c, 0x604d0c5u); return;
}

void fn_0604d0c5(X86 *RECOMP_CTX c) {
    {   /* 0604d0c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d0c5u; recomp_jump(c, 0x604d0c6u); return;
}

void fn_0604d0c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d0c6 MOV ECX,ESI */
    c->eip = 0x604d0c6u; recomp_jump(c, 0x604d0c8u); return;
}

void fn_0604d0c8(X86 *RECOMP_CTX c) {
    {   /* 0604d0c8 CALL dword ptr [EDX + 0xd0] */
        uint32_t t_ = rd32((c->r[2] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d0ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d0c8u; recomp_jump(c, 0x604d0ceu); return;
}

void fn_0604d0ce(X86 *RECOMP_CTX c) {
    {   /* 0604d0ce POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d0ceu; recomp_jump(c, 0x604d0cfu); return;
}

void fn_0604d0cf(X86 *RECOMP_CTX c) {
    {   /* 0604d0cf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d0cfu; recomp_jump(c, 0x604d0d0u); return;
}

void fn_0604d0d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d0d0 RET 0xc */
}

void fn_0604d0e0(X86 *RECOMP_CTX c) {
    {   /* 0604d0e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d0e0u; recomp_jump(c, 0x604d0e1u); return;
}

void fn_0604d0e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d0e1 MOV EBP,ESP */
    c->eip = 0x604d0e1u; recomp_jump(c, 0x604d0e3u); return;
}

void fn_0604d0e3(X86 *RECOMP_CTX c) {
    {   /* 0604d0e3 SUB ESP,0x38 */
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
    c->eip = 0x604d0e3u; recomp_jump(c, 0x604d0e6u); return;
}

void fn_0604d0e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d0e6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d0e6u; recomp_jump(c, 0x604d0ecu); return;
}

void fn_0604d0ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d0ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d0ecu; recomp_jump(c, 0x604d0eeu); return;
}

void fn_0604d0ee(X86 *RECOMP_CTX c) {
    {   /* 0604d0ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d0eeu; recomp_jump(c, 0x604d0efu); return;
}

void fn_0604d0ef(X86 *RECOMP_CTX c) {
    {   /* 0604d0ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d0efu; recomp_jump(c, 0x604d0f0u); return;
}

void fn_0604d0f0(X86 *RECOMP_CTX c) {
    {   /* 0604d0f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d0f0u; recomp_jump(c, 0x604d0f1u); return;
}

void fn_0604d0f1(X86 *RECOMP_CTX c) {
    {   /* 0604d0f1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d0f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d0f1u; recomp_jump(c, 0x604d0f4u); return;
}

void fn_0604d0f4(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0604d0f4 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x604d0f4u; recomp_jump(c, 0x604d0f7u); return;
}

void fn_0604d0f7(X86 *RECOMP_CTX c) {
    {   /* 0604d0f7 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d0f7u; recomp_jump(c, 0x604d0f9u); return;
}

void fn_0604d0f9(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0604d0f9 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x604d0f9u; recomp_jump(c, 0x604d0fcu); return;
}

void fn_0604d0fc(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604d0fc MOV EBX,EAX */
    c->eip = 0x604d0fcu; recomp_jump(c, 0x604d0feu); return;
}

void fn_0604d0fe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d0feu; recomp_jump(c, 0x604d105u); return; }  /* 0604d0fe JL 0x604d105 */
    c->eip = 0x604d0feu; recomp_jump(c, 0x604d100u); return;
}

void fn_0604d100(X86 *RECOMP_CTX c) {
    {   /* 0604d100 CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x604d100u; recomp_jump(c, 0x604d103u); return;
}

void fn_0604d103(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d103u; recomp_jump(c, 0x604d106u); return; }  /* 0604d103 JL 0x604d106 */
    c->eip = 0x604d103u; recomp_jump(c, 0x604d105u); return;
}

void fn_0604d105(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604d105 INT3 */
}

void fn_0604d106(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d106 MOV ECX,ESI */
    c->eip = 0x604d106u; recomp_jump(c, 0x604d108u); return;
}

void fn_0604d108(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0604d108 SHL ECX,0x5 */
    c->eip = 0x604d108u; recomp_jump(c, 0x604d10bu); return;
}

void fn_0604d10b(X86 *RECOMP_CTX c) {
    {   /* 0604d10b ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x604d10bu; recomp_jump(c, 0x604d10du); return;
}

void fn_0604d10d(X86 *RECOMP_CTX c) {
    {   /* 0604d10d CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d112u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604d10du; recomp_jump(c, 0x604d112u); return;
}

void fn_0604d112(X86 *RECOMP_CTX c) {
    {   /* 0604d112 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d112u; recomp_jump(c, 0x604d113u); return;
}

void fn_0604d113(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604d113 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604d113u; recomp_jump(c, 0x604d116u); return;
}

void fn_0604d116(X86 *RECOMP_CTX c) {
    {   /* 0604d116 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d11cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d116u; recomp_jump(c, 0x604d11cu); return;
}

void fn_0604d11c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 0604d11c LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x604d11cu; recomp_jump(c, 0x604d11fu); return;
}

void fn_0604d11f(X86 *RECOMP_CTX c) {
    {   /* 0604d11f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d11fu; recomp_jump(c, 0x604d121u); return;
}

void fn_0604d121(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d121u; recomp_jump(c, 0x604d128u); return; }  /* 0604d121 JL 0x604d128 */
    c->eip = 0x604d121u; recomp_jump(c, 0x604d123u); return;
}

void fn_0604d123(X86 *RECOMP_CTX c) {
    {   /* 0604d123 CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d123u; recomp_jump(c, 0x604d126u); return;
}

void fn_0604d126(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d126u; recomp_jump(c, 0x604d129u); return; }  /* 0604d126 JL 0x604d129 */
    c->eip = 0x604d126u; recomp_jump(c, 0x604d128u); return;
}

void fn_0604d128(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604d128 INT3 */
}

void fn_0604d129(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604d129 SHL EAX,0x5 */
    c->eip = 0x604d129u; recomp_jump(c, 0x604d12cu); return;
}

void fn_0604d12c(X86 *RECOMP_CTX c) {
    {   /* 0604d12c ADD EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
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
    c->eip = 0x604d12cu; recomp_jump(c, 0x604d12eu); return;
}

void fn_0604d12e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d12e MOV ECX,EAX */
    c->eip = 0x604d12eu; recomp_jump(c, 0x604d130u); return;
}

void fn_0604d130(X86 *RECOMP_CTX c) {
    {   /* 0604d130 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d135u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604d130u; recomp_jump(c, 0x604d135u); return;
}

void fn_0604d135(X86 *RECOMP_CTX c) {
    {   /* 0604d135 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d135u; recomp_jump(c, 0x604d136u); return;
}

void fn_0604d136(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d136 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d136u; recomp_jump(c, 0x604d139u); return;
}

void fn_0604d139(X86 *RECOMP_CTX c) {
    {   /* 0604d139 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d13fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d139u; recomp_jump(c, 0x604d13fu); return;
}

void fn_0604d13f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604d13f MOV EDX,dword ptr [EBX] */
    c->eip = 0x604d13fu; recomp_jump(c, 0x604d141u); return;
}

void fn_0604d141(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0604d141 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d141u; recomp_jump(c, 0x604d144u); return;
}

void fn_0604d144(X86 *RECOMP_CTX c) {
    {   /* 0604d144 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d144u; recomp_jump(c, 0x604d145u); return;
}

void fn_0604d145(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604d145 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604d145u; recomp_jump(c, 0x604d148u); return;
}

void fn_0604d148(X86 *RECOMP_CTX c) {
    {   /* 0604d148 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d148u; recomp_jump(c, 0x604d149u); return;
}

void fn_0604d149(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604d149 MOV ECX,EBX */
    c->eip = 0x604d149u; recomp_jump(c, 0x604d14bu); return;
}

void fn_0604d14b(X86 *RECOMP_CTX c) {
    {   /* 0604d14b CALL dword ptr [EDX + 0x23c] */
        uint32_t t_ = rd32((c->r[2] + 0x23cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d151u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d14bu; recomp_jump(c, 0x604d151u); return;
}

void fn_0604d151(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d151 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d151u; recomp_jump(c, 0x604d154u); return;
}

void fn_0604d154(X86 *RECOMP_CTX c) {
    {   /* 0604d154 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d15au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d154u; recomp_jump(c, 0x604d15au); return;
}

void fn_0604d15a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604d15a LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604d15au; recomp_jump(c, 0x604d15du); return;
}

void fn_0604d15d(X86 *RECOMP_CTX c) {
    {   /* 0604d15d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d163u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d15du; recomp_jump(c, 0x604d163u); return;
}

void fn_0604d163(X86 *RECOMP_CTX c) {
    {   /* 0604d163 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604d163u; recomp_jump(c, 0x604d164u); return;
}

void fn_0604d164(X86 *RECOMP_CTX c) {
    {   /* 0604d164 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d164u; recomp_jump(c, 0x604d165u); return;
}

void fn_0604d165(X86 *RECOMP_CTX c) {
    {   /* 0604d165 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604d165u; recomp_jump(c, 0x604d166u); return;
}

void fn_0604d166(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d166 MOV ESP,EBP */
    c->eip = 0x604d166u; recomp_jump(c, 0x604d168u); return;
}

void fn_0604d168(X86 *RECOMP_CTX c) {
    {   /* 0604d168 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d168u; recomp_jump(c, 0x604d169u); return;
}

void fn_0604d169(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d169 RET 0xc */
}

void fn_0604d170(X86 *RECOMP_CTX c) {
    {   /* 0604d170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d170u; recomp_jump(c, 0x604d171u); return;
}

void fn_0604d171(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d171 MOV EBP,ESP */
    c->eip = 0x604d171u; recomp_jump(c, 0x604d173u); return;
}

void fn_0604d173(X86 *RECOMP_CTX c) {
    {   /* 0604d173 SUB ESP,0x1c */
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
    c->eip = 0x604d173u; recomp_jump(c, 0x604d176u); return;
}

void fn_0604d176(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d176 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d176u; recomp_jump(c, 0x604d17cu); return;
}

void fn_0604d17c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d17c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d17cu; recomp_jump(c, 0x604d17eu); return;
}

void fn_0604d17e(X86 *RECOMP_CTX c) {
    {   /* 0604d17e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d17eu; recomp_jump(c, 0x604d17fu); return;
}

void fn_0604d17f(X86 *RECOMP_CTX c) {
    {   /* 0604d17f CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d182u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d17fu; recomp_jump(c, 0x604d182u); return;
}

void fn_0604d182(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604d182 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604d182u; recomp_jump(c, 0x604d185u); return;
}

void fn_0604d185(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604d185 MOV ESI,EAX */
    c->eip = 0x604d185u; recomp_jump(c, 0x604d187u); return;
}

void fn_0604d187(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604d187 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604d187u; recomp_jump(c, 0x604d18au); return;
}

void fn_0604d18a(X86 *RECOMP_CTX c) {
    {   /* 0604d18a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d18au; recomp_jump(c, 0x604d18cu); return;
}

void fn_0604d18c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d18cu; recomp_jump(c, 0x604d193u); return; }  /* 0604d18c JL 0x604d193 */
    c->eip = 0x604d18cu; recomp_jump(c, 0x604d18eu); return;
}

void fn_0604d18e(X86 *RECOMP_CTX c) {
    {   /* 0604d18e CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604d18eu; recomp_jump(c, 0x604d191u); return;
}

void fn_0604d191(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d191u; recomp_jump(c, 0x604d194u); return; }  /* 0604d191 JL 0x604d194 */
    c->eip = 0x604d191u; recomp_jump(c, 0x604d193u); return;
}

void fn_0604d193(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604d193 INT3 */
}

void fn_0604d194(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604d194 SHL EAX,0x5 */
    c->eip = 0x604d194u; recomp_jump(c, 0x604d197u); return;
}

void fn_0604d197(X86 *RECOMP_CTX c) {
    {   /* 0604d197 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604d197u; recomp_jump(c, 0x604d199u); return;
}

void fn_0604d199(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d199 MOV ECX,EAX */
    c->eip = 0x604d199u; recomp_jump(c, 0x604d19bu); return;
}

void fn_0604d19b(X86 *RECOMP_CTX c) {
    {   /* 0604d19b CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d1a0u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604d19bu; recomp_jump(c, 0x604d1a0u); return;
}

void fn_0604d1a0(X86 *RECOMP_CTX c) {
    {   /* 0604d1a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d1a0u; recomp_jump(c, 0x604d1a1u); return;
}

void fn_0604d1a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d1a1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d1a1u; recomp_jump(c, 0x604d1a4u); return;
}

void fn_0604d1a4(X86 *RECOMP_CTX c) {
    {   /* 0604d1a4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d1aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d1a4u; recomp_jump(c, 0x604d1aau); return;
}

void fn_0604d1aa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d1aa MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d1aau; recomp_jump(c, 0x604d1acu); return;
}

void fn_0604d1ac(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0604d1ac LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d1acu; recomp_jump(c, 0x604d1afu); return;
}

void fn_0604d1af(X86 *RECOMP_CTX c) {
    {   /* 0604d1af PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d1afu; recomp_jump(c, 0x604d1b0u); return;
}

void fn_0604d1b0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d1b0 MOV ECX,ESI */
    c->eip = 0x604d1b0u; recomp_jump(c, 0x604d1b2u); return;
}

void fn_0604d1b2(X86 *RECOMP_CTX c) {
    {   /* 0604d1b2 CALL dword ptr [EDX + 0x240] */
        uint32_t t_ = rd32((c->r[2] + 0x240u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d1b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d1b2u; recomp_jump(c, 0x604d1b8u); return;
}

void fn_0604d1b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d1b8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d1b8u; recomp_jump(c, 0x604d1bbu); return;
}

void fn_0604d1bb(X86 *RECOMP_CTX c) {
    {   /* 0604d1bb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d1c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d1bbu; recomp_jump(c, 0x604d1c1u); return;
}

void fn_0604d1c1(X86 *RECOMP_CTX c) {
    {   /* 0604d1c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d1c1u; recomp_jump(c, 0x604d1c2u); return;
}

void fn_0604d1c2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d1c2 MOV ESP,EBP */
    c->eip = 0x604d1c2u; recomp_jump(c, 0x604d1c4u); return;
}

void fn_0604d1c4(X86 *RECOMP_CTX c) {
    {   /* 0604d1c4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d1c4u; recomp_jump(c, 0x604d1c5u); return;
}

void fn_0604d1c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d1c5 RET 0xc */
}

void fn_0604d210(X86 *RECOMP_CTX c) {
    {   /* 0604d210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d210u; recomp_jump(c, 0x604d211u); return;
}

void fn_0604d211(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d211 MOV EBP,ESP */
    c->eip = 0x604d211u; recomp_jump(c, 0x604d213u); return;
}

void fn_0604d213(X86 *RECOMP_CTX c) {
    {   /* 0604d213 SUB ESP,0x24 */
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
    c->eip = 0x604d213u; recomp_jump(c, 0x604d216u); return;
}

void fn_0604d216(X86 *RECOMP_CTX c) {
    {   /* 0604d216 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d216u; recomp_jump(c, 0x604d217u); return;
}

void fn_0604d217(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d217 MOV ESI,ECX */
    c->eip = 0x604d217u; recomp_jump(c, 0x604d219u); return;
}

void fn_0604d219(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d219 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d219u; recomp_jump(c, 0x604d21fu); return;
}

void fn_0604d21f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d21f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d21fu; recomp_jump(c, 0x604d221u); return;
}

void fn_0604d221(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0604d221 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x604d221u; recomp_jump(c, 0x604d228u); return;
}

void fn_0604d228(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d228 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d228u; recomp_jump(c, 0x604d22cu); return;
}

void fn_0604d22c(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d22c MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d22cu; recomp_jump(c, 0x604d230u); return;
}

void fn_0604d230(X86 *RECOMP_CTX c) {
    {   /* 0604d230 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d233u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d230u; recomp_jump(c, 0x604d233u); return;
}

void fn_0604d233(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 0604d233 MOVZX ECX,AL */
    c->eip = 0x604d233u; recomp_jump(c, 0x604d236u); return;
}

void fn_0604d236(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0604d236 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x604d236u; recomp_jump(c, 0x604d239u); return;
}

void fn_0604d239(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0604d239 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d239u; recomp_jump(c, 0x604d23cu); return;
}

void fn_0604d23c(X86 *RECOMP_CTX c) {
    {   /* 0604d23c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d23cu; recomp_jump(c, 0x604d23du); return;
}

void fn_0604d23d(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604d23d FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604d23du; recomp_jump(c, 0x604d240u); return;
}

void fn_0604d240(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d240 MOV ECX,ESI */
    c->eip = 0x604d240u; recomp_jump(c, 0x604d242u); return;
}

void fn_0604d242(X86 *RECOMP_CTX c) {
    {   /* 0604d242 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d242u; recomp_jump(c, 0x604d245u); return;
}

void fn_0604d245(X86 *RECOMP_CTX c) {
    {   /* 0604d245 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d24au);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d245u; recomp_jump(c, 0x604d24au); return;
}

void fn_0604d24a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d24a LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d24au; recomp_jump(c, 0x604d24du); return;
}

void fn_0604d24d(X86 *RECOMP_CTX c) {
    {   /* 0604d24d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d252u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d24du; recomp_jump(c, 0x604d252u); return;
}

void fn_0604d252(X86 *RECOMP_CTX c) {
    {   /* 0604d252 CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d252u; recomp_jump(c, 0x604d256u); return;
}

void fn_0604d256(X86 *RECOMP_CTX c) {
    {   /* 0604d256 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d256u; recomp_jump(c, 0x604d257u); return;
}

void fn_0604d257(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d257u; recomp_jump(c, 0x604d265u); return; }  /* 0604d257 JNE 0x604d265 */
    c->eip = 0x604d257u; recomp_jump(c, 0x604d259u); return;
}

void fn_0604d259(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d259 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d259u; recomp_jump(c, 0x604d25cu); return;
}

void fn_0604d25c(X86 *RECOMP_CTX c) {
    {   /* 0604d25c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d25cu; recomp_jump(c, 0x604d25du); return;
}

void fn_0604d25d(X86 *RECOMP_CTX c) {
    {   /* 0604d25d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d262u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d25du; recomp_jump(c, 0x604d262u); return;
}

void fn_0604d262(X86 *RECOMP_CTX c) {
    {   /* 0604d262 ADD ESP,0x4 */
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
    c->eip = 0x604d262u; recomp_jump(c, 0x604d265u); return;
}

void fn_0604d265(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d265 MOV ESP,EBP */
    c->eip = 0x604d265u; recomp_jump(c, 0x604d267u); return;
}

void fn_0604d267(X86 *RECOMP_CTX c) {
    {   /* 0604d267 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d267u; recomp_jump(c, 0x604d268u); return;
}

void fn_0604d268(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d268 RET 0xc */
}

void fn_0604d270(X86 *RECOMP_CTX c) {
    {   /* 0604d270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d270u; recomp_jump(c, 0x604d271u); return;
}

void fn_0604d271(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d271 MOV EBP,ESP */
    c->eip = 0x604d271u; recomp_jump(c, 0x604d273u); return;
}

void fn_0604d273(X86 *RECOMP_CTX c) {
    {   /* 0604d273 SUB ESP,0x24 */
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
    c->eip = 0x604d273u; recomp_jump(c, 0x604d276u); return;
}

void fn_0604d276(X86 *RECOMP_CTX c) {
    {   /* 0604d276 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d276u; recomp_jump(c, 0x604d277u); return;
}

void fn_0604d277(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d277 MOV ESI,ECX */
    c->eip = 0x604d277u; recomp_jump(c, 0x604d279u); return;
}

void fn_0604d279(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d279 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d279u; recomp_jump(c, 0x604d27fu); return;
}

void fn_0604d27f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d27f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d27fu; recomp_jump(c, 0x604d281u); return;
}

void fn_0604d281(X86 *RECOMP_CTX c) {
    {   /* 0604d281 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d284u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d281u; recomp_jump(c, 0x604d284u); return;
}

void fn_0604d284(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604d284 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604d284u; recomp_jump(c, 0x604d286u); return;
}

void fn_0604d286(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d286 MOV ECX,EAX */
    c->eip = 0x604d286u; recomp_jump(c, 0x604d288u); return;
}

void fn_0604d288(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0604d288 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x604d288u; recomp_jump(c, 0x604d28fu); return;
}

void fn_0604d28f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d28f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d28fu; recomp_jump(c, 0x604d293u); return;
}

void fn_0604d293(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d293 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d293u; recomp_jump(c, 0x604d297u); return;
}

void fn_0604d297(X86 *RECOMP_CTX c) {
    {   /* 0604d297 CALL dword ptr [EDX + 0x360] */
        uint32_t t_ = rd32((c->r[2] + 0x360u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d29du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d297u; recomp_jump(c, 0x604d29du); return;
}

void fn_0604d29d(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0604d29d MOVZX EAX,AL */
    c->eip = 0x604d29du; recomp_jump(c, 0x604d2a0u); return;
}

void fn_0604d2a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0604d2a0 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x604d2a0u; recomp_jump(c, 0x604d2a3u); return;
}

void fn_0604d2a3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d2a3 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d2a3u; recomp_jump(c, 0x604d2a6u); return;
}

void fn_0604d2a6(X86 *RECOMP_CTX c) {
    {   /* 0604d2a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d2a6u; recomp_jump(c, 0x604d2a7u); return;
}

void fn_0604d2a7(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604d2a7 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604d2a7u; recomp_jump(c, 0x604d2aau); return;
}

void fn_0604d2aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d2aa MOV ECX,ESI */
    c->eip = 0x604d2aau; recomp_jump(c, 0x604d2acu); return;
}

void fn_0604d2ac(X86 *RECOMP_CTX c) {
    {   /* 0604d2ac FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d2acu; recomp_jump(c, 0x604d2afu); return;
}

void fn_0604d2af(X86 *RECOMP_CTX c) {
    {   /* 0604d2af CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d2b4u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d2afu; recomp_jump(c, 0x604d2b4u); return;
}

void fn_0604d2b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d2b4 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d2b4u; recomp_jump(c, 0x604d2b7u); return;
}

void fn_0604d2b7(X86 *RECOMP_CTX c) {
    {   /* 0604d2b7 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d2bcu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d2b7u; recomp_jump(c, 0x604d2bcu); return;
}

void fn_0604d2bc(X86 *RECOMP_CTX c) {
    {   /* 0604d2bc CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d2bcu; recomp_jump(c, 0x604d2c0u); return;
}

void fn_0604d2c0(X86 *RECOMP_CTX c) {
    {   /* 0604d2c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d2c0u; recomp_jump(c, 0x604d2c1u); return;
}

void fn_0604d2c1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d2c1u; recomp_jump(c, 0x604d2cfu); return; }  /* 0604d2c1 JNE 0x604d2cf */
    c->eip = 0x604d2c1u; recomp_jump(c, 0x604d2c3u); return;
}

void fn_0604d2c3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d2c3 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d2c3u; recomp_jump(c, 0x604d2c6u); return;
}

void fn_0604d2c6(X86 *RECOMP_CTX c) {
    {   /* 0604d2c6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d2c6u; recomp_jump(c, 0x604d2c7u); return;
}

void fn_0604d2c7(X86 *RECOMP_CTX c) {
    {   /* 0604d2c7 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d2ccu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d2c7u; recomp_jump(c, 0x604d2ccu); return;
}

void fn_0604d2cc(X86 *RECOMP_CTX c) {
    {   /* 0604d2cc ADD ESP,0x4 */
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
    c->eip = 0x604d2ccu; recomp_jump(c, 0x604d2cfu); return;
}

void fn_0604d2cf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d2cf MOV ESP,EBP */
    c->eip = 0x604d2cfu; recomp_jump(c, 0x604d2d1u); return;
}

void fn_0604d2d1(X86 *RECOMP_CTX c) {
    {   /* 0604d2d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d2d1u; recomp_jump(c, 0x604d2d2u); return;
}

void fn_0604d2d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d2d2 RET 0xc */
}

void fn_0604d2e0(X86 *RECOMP_CTX c) {
    {   /* 0604d2e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d2e0u; recomp_jump(c, 0x604d2e1u); return;
}

void fn_0604d2e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d2e1 MOV EBP,ESP */
    c->eip = 0x604d2e1u; recomp_jump(c, 0x604d2e3u); return;
}

void fn_0604d2e3(X86 *RECOMP_CTX c) {
    {   /* 0604d2e3 SUB ESP,0x24 */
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
    c->eip = 0x604d2e3u; recomp_jump(c, 0x604d2e6u); return;
}

void fn_0604d2e6(X86 *RECOMP_CTX c) {
    {   /* 0604d2e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d2e6u; recomp_jump(c, 0x604d2e7u); return;
}

void fn_0604d2e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d2e7 MOV ESI,ECX */
    c->eip = 0x604d2e7u; recomp_jump(c, 0x604d2e9u); return;
}

void fn_0604d2e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d2e9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d2e9u; recomp_jump(c, 0x604d2efu); return;
}

void fn_0604d2ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d2ef MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d2efu; recomp_jump(c, 0x604d2f1u); return;
}

void fn_0604d2f1(X86 *RECOMP_CTX c) {
    {   /* 0604d2f1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d2f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d2f1u; recomp_jump(c, 0x604d2f4u); return;
}

void fn_0604d2f4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604d2f4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604d2f4u; recomp_jump(c, 0x604d2f6u); return;
}

void fn_0604d2f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d2f6 MOV ECX,EAX */
    c->eip = 0x604d2f6u; recomp_jump(c, 0x604d2f8u); return;
}

void fn_0604d2f8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0604d2f8 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x604d2f8u; recomp_jump(c, 0x604d2ffu); return;
}

void fn_0604d2ff(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d2ff MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d2ffu; recomp_jump(c, 0x604d303u); return;
}

void fn_0604d303(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d303 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d303u; recomp_jump(c, 0x604d307u); return;
}

void fn_0604d307(X86 *RECOMP_CTX c) {
    {   /* 0604d307 CALL dword ptr [EDX + 0x358] */
        uint32_t t_ = rd32((c->r[2] + 0x358u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d30du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d307u; recomp_jump(c, 0x604d30du); return;
}

void fn_0604d30d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0604d30d MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x604d30du; recomp_jump(c, 0x604d310u); return;
}

void fn_0604d310(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604d310 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604d310u; recomp_jump(c, 0x604d313u); return;
}

void fn_0604d313(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0604d313 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d313u; recomp_jump(c, 0x604d316u); return;
}

void fn_0604d316(X86 *RECOMP_CTX c) {
    {   /* 0604d316 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d316u; recomp_jump(c, 0x604d317u); return;
}

void fn_0604d317(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d317 MOV ECX,ESI */
    c->eip = 0x604d317u; recomp_jump(c, 0x604d319u); return;
}

void fn_0604d319(X86 *RECOMP_CTX c) {
    {   /* 0604d319 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d319u; recomp_jump(c, 0x604d31cu); return;
}

void fn_0604d31c(X86 *RECOMP_CTX c) {
    {   /* 0604d31c CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d321u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d31cu; recomp_jump(c, 0x604d321u); return;
}

void fn_0604d321(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d321 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d321u; recomp_jump(c, 0x604d324u); return;
}

void fn_0604d324(X86 *RECOMP_CTX c) {
    {   /* 0604d324 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d329u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d324u; recomp_jump(c, 0x604d329u); return;
}

void fn_0604d329(X86 *RECOMP_CTX c) {
    {   /* 0604d329 CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d329u; recomp_jump(c, 0x604d32du); return;
}

void fn_0604d32d(X86 *RECOMP_CTX c) {
    {   /* 0604d32d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d32du; recomp_jump(c, 0x604d32eu); return;
}

void fn_0604d32e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d32eu; recomp_jump(c, 0x604d33cu); return; }  /* 0604d32e JNE 0x604d33c */
    c->eip = 0x604d32eu; recomp_jump(c, 0x604d330u); return;
}

void fn_0604d330(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d330 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d330u; recomp_jump(c, 0x604d333u); return;
}

void fn_0604d333(X86 *RECOMP_CTX c) {
    {   /* 0604d333 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d333u; recomp_jump(c, 0x604d334u); return;
}

void fn_0604d334(X86 *RECOMP_CTX c) {
    {   /* 0604d334 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d339u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d334u; recomp_jump(c, 0x604d339u); return;
}

void fn_0604d339(X86 *RECOMP_CTX c) {
    {   /* 0604d339 ADD ESP,0x4 */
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
    c->eip = 0x604d339u; recomp_jump(c, 0x604d33cu); return;
}

void fn_0604d33c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d33c MOV ESP,EBP */
    c->eip = 0x604d33cu; recomp_jump(c, 0x604d33eu); return;
}

void fn_0604d33e(X86 *RECOMP_CTX c) {
    {   /* 0604d33e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d33eu; recomp_jump(c, 0x604d33fu); return;
}

void fn_0604d33f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d33f RET 0xc */
}

void fn_0604d350(X86 *RECOMP_CTX c) {
    {   /* 0604d350 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d350u; recomp_jump(c, 0x604d351u); return;
}

void fn_0604d351(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d351 MOV EBP,ESP */
    c->eip = 0x604d351u; recomp_jump(c, 0x604d353u); return;
}

void fn_0604d353(X86 *RECOMP_CTX c) {
    {   /* 0604d353 SUB ESP,0x3c */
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
    c->eip = 0x604d353u; recomp_jump(c, 0x604d356u); return;
}

void fn_0604d356(X86 *RECOMP_CTX c) {
    {   /* 0604d356 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d356u; recomp_jump(c, 0x604d357u); return;
}

void fn_0604d357(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 0604d357 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x604d357u; recomp_jump(c, 0x604d35du); return;
}

void fn_0604d35d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604d35d MOV EAX,dword ptr [ESI] */
    c->eip = 0x604d35du; recomp_jump(c, 0x604d35fu); return;
}

void fn_0604d35f(X86 *RECOMP_CTX c) {
    {   /* 0604d35f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d35fu; recomp_jump(c, 0x604d360u); return;
}

void fn_0604d360(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604d360 MOV EDI,ECX */
    c->eip = 0x604d360u; recomp_jump(c, 0x604d362u); return;
}

void fn_0604d362(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d362 MOV ECX,ESI */
    c->eip = 0x604d362u; recomp_jump(c, 0x604d364u); return;
}

void fn_0604d364(X86 *RECOMP_CTX c) {
    {   /* 0604d364 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d367u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d364u; recomp_jump(c, 0x604d367u); return;
}

void fn_0604d367(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d367 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d367u; recomp_jump(c, 0x604d369u); return;
}

void fn_0604d369(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d369 MOV ECX,ESI */
    c->eip = 0x604d369u; recomp_jump(c, 0x604d36bu); return;
}

void fn_0604d36b(X86 *RECOMP_CTX c) {
    {   /* 0604d36b CALL dword ptr [EDX + 0x28] */
        uint32_t t_ = rd32((c->r[2] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d36eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d36bu; recomp_jump(c, 0x604d36eu); return;
}

void fn_0604d36e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604d36e MOV EDX,dword ptr [EAX] */
    c->eip = 0x604d36eu; recomp_jump(c, 0x604d370u); return;
}

void fn_0604d370(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d370 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d370u; recomp_jump(c, 0x604d373u); return;
}

void fn_0604d373(X86 *RECOMP_CTX c) {
    {   /* 0604d373 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d373u; recomp_jump(c, 0x604d374u); return;
}

void fn_0604d374(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d374 MOV ECX,EAX */
    c->eip = 0x604d374u; recomp_jump(c, 0x604d376u); return;
}

void fn_0604d376(X86 *RECOMP_CTX c) {
    {   /* 0604d376 CALL dword ptr [EDX + 0x100] */
        uint32_t t_ = rd32((c->r[2] + 0x100u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d37cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d376u; recomp_jump(c, 0x604d37cu); return;
}

void fn_0604d37c(X86 *RECOMP_CTX c) {
    {   /* 0604d37c CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x604d37cu; recomp_jump(c, 0x604d380u); return;
}

void fn_0604d380(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604d380 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d380u; recomp_jump(c, 0x604d383u); return;
}

void fn_0604d383(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604d383u; recomp_jump(c, 0x604d388u); return; }  /* 0604d383 JAE 0x604d388 */
    c->eip = 0x604d383u; recomp_jump(c, 0x604d385u); return;
}

void fn_0604d385(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604d385 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d385u; recomp_jump(c, 0x604d388u); return;
}

void fn_0604d388(X86 *RECOMP_CTX c) {
    {   /* 0604d388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d388u; recomp_jump(c, 0x604d389u); return;
}

void fn_0604d389(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604d389 LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604d389u; recomp_jump(c, 0x604d38cu); return;
}

void fn_0604d38c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0604d38c MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x604d38cu; recomp_jump(c, 0x604d393u); return;
}

void fn_0604d393(X86 *RECOMP_CTX c) {
    {   /* 0604d393 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d398u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604d393u; recomp_jump(c, 0x604d398u); return;
}

void fn_0604d398(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604d398 FLD double ptr [0x60d79c8] */
    c->eip = 0x604d398u; recomp_jump(c, 0x604d39eu); return;
}

void fn_0604d39e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0604d39e LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d39eu; recomp_jump(c, 0x604d3a1u); return;
}

void fn_0604d3a1(X86 *RECOMP_CTX c) {
    {   /* 0604d3a1 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d3a1u; recomp_jump(c, 0x604d3a4u); return;
}

void fn_0604d3a4(X86 *RECOMP_CTX c) {
    {   /* 0604d3a4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d3a4u; recomp_jump(c, 0x604d3a5u); return;
}

void fn_0604d3a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604d3a5 MOV ECX,EDI */
    c->eip = 0x604d3a5u; recomp_jump(c, 0x604d3a7u); return;
}

void fn_0604d3a7(X86 *RECOMP_CTX c) {
    {   /* 0604d3a7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d3acu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d3a7u; recomp_jump(c, 0x604d3acu); return;
}

void fn_0604d3ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d3ac LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d3acu; recomp_jump(c, 0x604d3afu); return;
}

void fn_0604d3af(X86 *RECOMP_CTX c) {
    {   /* 0604d3af CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d3b4u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d3afu; recomp_jump(c, 0x604d3b4u); return;
}

void fn_0604d3b4(X86 *RECOMP_CTX c) {
    {   /* 0604d3b4 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x604d3b4u; recomp_jump(c, 0x604d3b8u); return;
}

void fn_0604d3b8(X86 *RECOMP_CTX c) {
    {   /* 0604d3b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604d3b8u; recomp_jump(c, 0x604d3b9u); return;
}

void fn_0604d3b9(X86 *RECOMP_CTX c) {
    {   /* 0604d3b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d3b9u; recomp_jump(c, 0x604d3bau); return;
}

void fn_0604d3ba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d3bau; recomp_jump(c, 0x604d3c8u); return; }  /* 0604d3ba JNE 0x604d3c8 */
    c->eip = 0x604d3bau; recomp_jump(c, 0x604d3bcu); return;
}

void fn_0604d3bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0604d3bc MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x604d3bcu; recomp_jump(c, 0x604d3bfu); return;
}

void fn_0604d3bf(X86 *RECOMP_CTX c) {
    {   /* 0604d3bf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d3bfu; recomp_jump(c, 0x604d3c0u); return;
}

void fn_0604d3c0(X86 *RECOMP_CTX c) {
    {   /* 0604d3c0 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d3c5u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d3c0u; recomp_jump(c, 0x604d3c5u); return;
}

void fn_0604d3c5(X86 *RECOMP_CTX c) {
    {   /* 0604d3c5 ADD ESP,0x4 */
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
    c->eip = 0x604d3c5u; recomp_jump(c, 0x604d3c8u); return;
}

void fn_0604d3c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d3c8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d3c8u; recomp_jump(c, 0x604d3cbu); return;
}

void fn_0604d3cb(X86 *RECOMP_CTX c) {
    {   /* 0604d3cb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d3d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d3cbu; recomp_jump(c, 0x604d3d1u); return;
}

void fn_0604d3d1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d3d1 MOV ESP,EBP */
    c->eip = 0x604d3d1u; recomp_jump(c, 0x604d3d3u); return;
}

void fn_0604d3d3(X86 *RECOMP_CTX c) {
    {   /* 0604d3d3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d3d3u; recomp_jump(c, 0x604d3d4u); return;
}

void fn_0604d3d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d3d4 RET 0xc */
}

void fn_0604d3e0(X86 *RECOMP_CTX c) {
    {   /* 0604d3e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d3e0u; recomp_jump(c, 0x604d3e1u); return;
}

void fn_0604d3e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d3e1 MOV EBP,ESP */
    c->eip = 0x604d3e1u; recomp_jump(c, 0x604d3e3u); return;
}

void fn_0604d3e3(X86 *RECOMP_CTX c) {
    {   /* 0604d3e3 SUB ESP,0x24 */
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
    c->eip = 0x604d3e3u; recomp_jump(c, 0x604d3e6u); return;
}

void fn_0604d3e6(X86 *RECOMP_CTX c) {
    {   /* 0604d3e6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d3e6u; recomp_jump(c, 0x604d3e7u); return;
}

void fn_0604d3e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d3e7 MOV ESI,ECX */
    c->eip = 0x604d3e7u; recomp_jump(c, 0x604d3e9u); return;
}

void fn_0604d3e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d3e9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d3e9u; recomp_jump(c, 0x604d3efu); return;
}

void fn_0604d3ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d3ef MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d3efu; recomp_jump(c, 0x604d3f1u); return;
}

void fn_0604d3f1(X86 *RECOMP_CTX c) {
    {   /* 0604d3f1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d3f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d3f1u; recomp_jump(c, 0x604d3f4u); return;
}

void fn_0604d3f4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604d3f4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604d3f4u; recomp_jump(c, 0x604d3f6u); return;
}

void fn_0604d3f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d3f6 MOV ECX,EAX */
    c->eip = 0x604d3f6u; recomp_jump(c, 0x604d3f8u); return;
}

void fn_0604d3f8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0604d3f8 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x604d3f8u; recomp_jump(c, 0x604d3ffu); return;
}

void fn_0604d3ff(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d3ff MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d3ffu; recomp_jump(c, 0x604d403u); return;
}

void fn_0604d403(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d403 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d403u; recomp_jump(c, 0x604d407u); return;
}

void fn_0604d407(X86 *RECOMP_CTX c) {
    {   /* 0604d407 CALL dword ptr [EDX + 0x2f0] */
        uint32_t t_ = rd32((c->r[2] + 0x2f0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d40du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d407u; recomp_jump(c, 0x604d40du); return;
}

void fn_0604d40d(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0604d40d MOVZX EAX,AL */
    c->eip = 0x604d40du; recomp_jump(c, 0x604d410u); return;
}

void fn_0604d410(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0604d410 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x604d410u; recomp_jump(c, 0x604d413u); return;
}

void fn_0604d413(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d413 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d413u; recomp_jump(c, 0x604d416u); return;
}

void fn_0604d416(X86 *RECOMP_CTX c) {
    {   /* 0604d416 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d416u; recomp_jump(c, 0x604d417u); return;
}

void fn_0604d417(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604d417 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604d417u; recomp_jump(c, 0x604d41au); return;
}

void fn_0604d41a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d41a MOV ECX,ESI */
    c->eip = 0x604d41au; recomp_jump(c, 0x604d41cu); return;
}

void fn_0604d41c(X86 *RECOMP_CTX c) {
    {   /* 0604d41c FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d41cu; recomp_jump(c, 0x604d41fu); return;
}

void fn_0604d41f(X86 *RECOMP_CTX c) {
    {   /* 0604d41f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d424u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d41fu; recomp_jump(c, 0x604d424u); return;
}

void fn_0604d424(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d424 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d424u; recomp_jump(c, 0x604d427u); return;
}

void fn_0604d427(X86 *RECOMP_CTX c) {
    {   /* 0604d427 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d42cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d427u; recomp_jump(c, 0x604d42cu); return;
}

void fn_0604d42c(X86 *RECOMP_CTX c) {
    {   /* 0604d42c CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d42cu; recomp_jump(c, 0x604d430u); return;
}

void fn_0604d430(X86 *RECOMP_CTX c) {
    {   /* 0604d430 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d430u; recomp_jump(c, 0x604d431u); return;
}

void fn_0604d431(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d431u; recomp_jump(c, 0x604d43fu); return; }  /* 0604d431 JNE 0x604d43f */
    c->eip = 0x604d431u; recomp_jump(c, 0x604d433u); return;
}

void fn_0604d433(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d433 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d433u; recomp_jump(c, 0x604d436u); return;
}

void fn_0604d436(X86 *RECOMP_CTX c) {
    {   /* 0604d436 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d436u; recomp_jump(c, 0x604d437u); return;
}

void fn_0604d437(X86 *RECOMP_CTX c) {
    {   /* 0604d437 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d43cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d437u; recomp_jump(c, 0x604d43cu); return;
}

void fn_0604d43c(X86 *RECOMP_CTX c) {
    {   /* 0604d43c ADD ESP,0x4 */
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
    c->eip = 0x604d43cu; recomp_jump(c, 0x604d43fu); return;
}

void fn_0604d43f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d43f MOV ESP,EBP */
    c->eip = 0x604d43fu; recomp_jump(c, 0x604d441u); return;
}

void fn_0604d441(X86 *RECOMP_CTX c) {
    {   /* 0604d441 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d441u; recomp_jump(c, 0x604d442u); return;
}

void fn_0604d442(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d442 RET 0xc */
}

void fn_0604d450(X86 *RECOMP_CTX c) {
    {   /* 0604d450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d450u; recomp_jump(c, 0x604d451u); return;
}

void fn_0604d451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d451 MOV EBP,ESP */
    c->eip = 0x604d451u; recomp_jump(c, 0x604d453u); return;
}

void fn_0604d453(X86 *RECOMP_CTX c) {
    {   /* 0604d453 SUB ESP,0x24 */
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
    c->eip = 0x604d453u; recomp_jump(c, 0x604d456u); return;
}

void fn_0604d456(X86 *RECOMP_CTX c) {
    {   /* 0604d456 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d456u; recomp_jump(c, 0x604d457u); return;
}

void fn_0604d457(X86 *RECOMP_CTX c) {
    {   /* 0604d457 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d457u; recomp_jump(c, 0x604d459u); return;
}

void fn_0604d459(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d459 MOV ESI,ECX */
    c->eip = 0x604d459u; recomp_jump(c, 0x604d45bu); return;
}

void fn_0604d45b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0604d45b MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x604d45bu; recomp_jump(c, 0x604d462u); return;
}

void fn_0604d462(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d462 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d462u; recomp_jump(c, 0x604d466u); return;
}

void fn_0604d466(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d466 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d466u; recomp_jump(c, 0x604d46au); return;
}

void fn_0604d46a(X86 *RECOMP_CTX c) {
    {   /* 0604d46a CALL dword ptr [0x60d7340] */
        uint32_t t_ = rd32(0x60d7340u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d470u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d46au; recomp_jump(c, 0x604d470u); return;
}

void fn_0604d470(X86 *RECOMP_CTX c) {
    {   /* 0604d470 AND AL,0x1 */
        uint32_t r_ = ((uint8_t)c->r[0] & 0x1u) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d470u; recomp_jump(c, 0x604d472u); return;
}

void fn_0604d472(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0604d472 MOVZX EAX,AL */
    c->eip = 0x604d472u; recomp_jump(c, 0x604d475u); return;
}

void fn_0604d475(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0604d475 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x604d475u; recomp_jump(c, 0x604d478u); return;
}

void fn_0604d478(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d478 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d478u; recomp_jump(c, 0x604d47bu); return;
}

void fn_0604d47b(X86 *RECOMP_CTX c) {
    {   /* 0604d47b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d47bu; recomp_jump(c, 0x604d47cu); return;
}

void fn_0604d47c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604d47c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604d47cu; recomp_jump(c, 0x604d47fu); return;
}

void fn_0604d47f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d47f MOV ECX,ESI */
    c->eip = 0x604d47fu; recomp_jump(c, 0x604d481u); return;
}

void fn_0604d481(X86 *RECOMP_CTX c) {
    {   /* 0604d481 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d481u; recomp_jump(c, 0x604d484u); return;
}

void fn_0604d484(X86 *RECOMP_CTX c) {
    {   /* 0604d484 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d489u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d484u; recomp_jump(c, 0x604d489u); return;
}

void fn_0604d489(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d489 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d489u; recomp_jump(c, 0x604d48cu); return;
}

void fn_0604d48c(X86 *RECOMP_CTX c) {
    {   /* 0604d48c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d491u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d48cu; recomp_jump(c, 0x604d491u); return;
}

void fn_0604d491(X86 *RECOMP_CTX c) {
    {   /* 0604d491 CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d491u; recomp_jump(c, 0x604d495u); return;
}

void fn_0604d495(X86 *RECOMP_CTX c) {
    {   /* 0604d495 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d495u; recomp_jump(c, 0x604d496u); return;
}

void fn_0604d496(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d496u; recomp_jump(c, 0x604d4a4u); return; }  /* 0604d496 JNE 0x604d4a4 */
    c->eip = 0x604d496u; recomp_jump(c, 0x604d498u); return;
}

void fn_0604d498(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d498 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d498u; recomp_jump(c, 0x604d49bu); return;
}

void fn_0604d49b(X86 *RECOMP_CTX c) {
    {   /* 0604d49b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d49bu; recomp_jump(c, 0x604d49cu); return;
}

void fn_0604d49c(X86 *RECOMP_CTX c) {
    {   /* 0604d49c CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d4a1u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d49cu; recomp_jump(c, 0x604d4a1u); return;
}

void fn_0604d4a1(X86 *RECOMP_CTX c) {
    {   /* 0604d4a1 ADD ESP,0x4 */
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
    c->eip = 0x604d4a1u; recomp_jump(c, 0x604d4a4u); return;
}

void fn_0604d4a4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d4a4 MOV ESP,EBP */
    c->eip = 0x604d4a4u; recomp_jump(c, 0x604d4a6u); return;
}

void fn_0604d4a6(X86 *RECOMP_CTX c) {
    {   /* 0604d4a6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d4a6u; recomp_jump(c, 0x604d4a7u); return;
}

void fn_0604d4a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d4a7 RET 0xc */
}

void fn_0604d4b0(X86 *RECOMP_CTX c) {
    {   /* 0604d4b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d4b0u; recomp_jump(c, 0x604d4b1u); return;
}

void fn_0604d4b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d4b1 MOV EBP,ESP */
    c->eip = 0x604d4b1u; recomp_jump(c, 0x604d4b3u); return;
}

void fn_0604d4b3(X86 *RECOMP_CTX c) {
    {   /* 0604d4b3 SUB ESP,0x24 */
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
    c->eip = 0x604d4b3u; recomp_jump(c, 0x604d4b6u); return;
}

void fn_0604d4b6(X86 *RECOMP_CTX c) {
    {   /* 0604d4b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d4b6u; recomp_jump(c, 0x604d4b7u); return;
}

void fn_0604d4b7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d4b7 MOV ESI,ECX */
    c->eip = 0x604d4b7u; recomp_jump(c, 0x604d4b9u); return;
}

void fn_0604d4b9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d4b9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d4b9u; recomp_jump(c, 0x604d4bfu); return;
}

void fn_0604d4bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d4bf MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d4bfu; recomp_jump(c, 0x604d4c1u); return;
}

void fn_0604d4c1(X86 *RECOMP_CTX c) {
    {   /* 0604d4c1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d4c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d4c1u; recomp_jump(c, 0x604d4c4u); return;
}

void fn_0604d4c4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604d4c4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604d4c4u; recomp_jump(c, 0x604d4c6u); return;
}

void fn_0604d4c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d4c6 MOV ECX,EAX */
    c->eip = 0x604d4c6u; recomp_jump(c, 0x604d4c8u); return;
}

void fn_0604d4c8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0604d4c8 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x604d4c8u; recomp_jump(c, 0x604d4cfu); return;
}

void fn_0604d4cf(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d4cf MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d4cfu; recomp_jump(c, 0x604d4d3u); return;
}

void fn_0604d4d3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d4d3 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d4d3u; recomp_jump(c, 0x604d4d7u); return;
}

void fn_0604d4d7(X86 *RECOMP_CTX c) {
    {   /* 0604d4d7 CALL dword ptr [EDX + 0x2bc] */
        uint32_t t_ = rd32((c->r[2] + 0x2bcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d4ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d4d7u; recomp_jump(c, 0x604d4ddu); return;
}

void fn_0604d4dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0604d4dd MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x604d4ddu; recomp_jump(c, 0x604d4e0u); return;
}

void fn_0604d4e0(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604d4e0 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604d4e0u; recomp_jump(c, 0x604d4e3u); return;
}

void fn_0604d4e3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0604d4e3 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d4e3u; recomp_jump(c, 0x604d4e6u); return;
}

void fn_0604d4e6(X86 *RECOMP_CTX c) {
    {   /* 0604d4e6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d4e6u; recomp_jump(c, 0x604d4e7u); return;
}

void fn_0604d4e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d4e7 MOV ECX,ESI */
    c->eip = 0x604d4e7u; recomp_jump(c, 0x604d4e9u); return;
}

void fn_0604d4e9(X86 *RECOMP_CTX c) {
    {   /* 0604d4e9 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d4e9u; recomp_jump(c, 0x604d4ecu); return;
}

void fn_0604d4ec(X86 *RECOMP_CTX c) {
    {   /* 0604d4ec CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d4f1u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d4ecu; recomp_jump(c, 0x604d4f1u); return;
}

void fn_0604d4f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d4f1 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d4f1u; recomp_jump(c, 0x604d4f4u); return;
}

void fn_0604d4f4(X86 *RECOMP_CTX c) {
    {   /* 0604d4f4 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d4f9u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d4f4u; recomp_jump(c, 0x604d4f9u); return;
}

void fn_0604d4f9(X86 *RECOMP_CTX c) {
    {   /* 0604d4f9 CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d4f9u; recomp_jump(c, 0x604d4fdu); return;
}

void fn_0604d4fd(X86 *RECOMP_CTX c) {
    {   /* 0604d4fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d4fdu; recomp_jump(c, 0x604d4feu); return;
}

void fn_0604d4fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d4feu; recomp_jump(c, 0x604d50cu); return; }  /* 0604d4fe JNE 0x604d50c */
    c->eip = 0x604d4feu; recomp_jump(c, 0x604d500u); return;
}

void fn_0604d500(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d500 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d500u; recomp_jump(c, 0x604d503u); return;
}

void fn_0604d503(X86 *RECOMP_CTX c) {
    {   /* 0604d503 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d503u; recomp_jump(c, 0x604d504u); return;
}

void fn_0604d504(X86 *RECOMP_CTX c) {
    {   /* 0604d504 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d509u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d504u; recomp_jump(c, 0x604d509u); return;
}

void fn_0604d509(X86 *RECOMP_CTX c) {
    {   /* 0604d509 ADD ESP,0x4 */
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
    c->eip = 0x604d509u; recomp_jump(c, 0x604d50cu); return;
}

void fn_0604d50c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d50c MOV ESP,EBP */
    c->eip = 0x604d50cu; recomp_jump(c, 0x604d50eu); return;
}

void fn_0604d50e(X86 *RECOMP_CTX c) {
    {   /* 0604d50e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d50eu; recomp_jump(c, 0x604d50fu); return;
}

void fn_0604d50f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d50f RET 0xc */
}

void fn_0604d520(X86 *RECOMP_CTX c) {
    {   /* 0604d520 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d520u; recomp_jump(c, 0x604d521u); return;
}

void fn_0604d521(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d521 MOV EBP,ESP */
    c->eip = 0x604d521u; recomp_jump(c, 0x604d523u); return;
}

void fn_0604d523(X86 *RECOMP_CTX c) {
    {   /* 0604d523 SUB ESP,0x3c */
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
    c->eip = 0x604d523u; recomp_jump(c, 0x604d526u); return;
}

void fn_0604d526(X86 *RECOMP_CTX c) {
    {   /* 0604d526 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d526u; recomp_jump(c, 0x604d527u); return;
}

void fn_0604d527(X86 *RECOMP_CTX c) {
    {   /* 0604d527 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d527u; recomp_jump(c, 0x604d528u); return;
}

void fn_0604d528(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604d528 MOV EDI,ECX */
    c->eip = 0x604d528u; recomp_jump(c, 0x604d52au); return;
}

void fn_0604d52a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d52a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d52au; recomp_jump(c, 0x604d530u); return;
}

void fn_0604d530(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d530 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d530u; recomp_jump(c, 0x604d532u); return;
}

void fn_0604d532(X86 *RECOMP_CTX c) {
    {   /* 0604d532 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d535u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d532u; recomp_jump(c, 0x604d535u); return;
}

void fn_0604d535(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d535 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d535u; recomp_jump(c, 0x604d538u); return;
}

void fn_0604d538(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604d538 MOV ESI,EAX */
    c->eip = 0x604d538u; recomp_jump(c, 0x604d53au); return;
}

void fn_0604d53a(X86 *RECOMP_CTX c) {
    {   /* 0604d53a CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d540u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d53au; recomp_jump(c, 0x604d540u); return;
}

void fn_0604d540(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d540 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d540u; recomp_jump(c, 0x604d542u); return;
}

void fn_0604d542(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0604d542 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d542u; recomp_jump(c, 0x604d545u); return;
}

void fn_0604d545(X86 *RECOMP_CTX c) {
    {   /* 0604d545 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d545u; recomp_jump(c, 0x604d546u); return;
}

void fn_0604d546(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d546 MOV ECX,ESI */
    c->eip = 0x604d546u; recomp_jump(c, 0x604d548u); return;
}

void fn_0604d548(X86 *RECOMP_CTX c) {
    {   /* 0604d548 CALL dword ptr [EDX + 0x1a0] */
        uint32_t t_ = rd32((c->r[2] + 0x1a0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d54eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d548u; recomp_jump(c, 0x604d54eu); return;
}

void fn_0604d54e(X86 *RECOMP_CTX c) {
    {   /* 0604d54e CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x604d54eu; recomp_jump(c, 0x604d552u); return;
}

void fn_0604d552(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604d552 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d552u; recomp_jump(c, 0x604d555u); return;
}

void fn_0604d555(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604d555u; recomp_jump(c, 0x604d55au); return; }  /* 0604d555 JAE 0x604d55a */
    c->eip = 0x604d555u; recomp_jump(c, 0x604d557u); return;
}

void fn_0604d557(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604d557 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d557u; recomp_jump(c, 0x604d55au); return;
}

void fn_0604d55a(X86 *RECOMP_CTX c) {
    {   /* 0604d55a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d55au; recomp_jump(c, 0x604d55bu); return;
}

void fn_0604d55b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604d55b LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604d55bu; recomp_jump(c, 0x604d55eu); return;
}

void fn_0604d55e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0604d55e MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x604d55eu; recomp_jump(c, 0x604d565u); return;
}

void fn_0604d565(X86 *RECOMP_CTX c) {
    {   /* 0604d565 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d56au);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604d565u; recomp_jump(c, 0x604d56au); return;
}

void fn_0604d56a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604d56a FLD double ptr [0x60d79c8] */
    c->eip = 0x604d56au; recomp_jump(c, 0x604d570u); return;
}

void fn_0604d570(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d570 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d570u; recomp_jump(c, 0x604d573u); return;
}

void fn_0604d573(X86 *RECOMP_CTX c) {
    {   /* 0604d573 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d573u; recomp_jump(c, 0x604d576u); return;
}

void fn_0604d576(X86 *RECOMP_CTX c) {
    {   /* 0604d576 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d576u; recomp_jump(c, 0x604d577u); return;
}

void fn_0604d577(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604d577 MOV ECX,EDI */
    c->eip = 0x604d577u; recomp_jump(c, 0x604d579u); return;
}

void fn_0604d579(X86 *RECOMP_CTX c) {
    {   /* 0604d579 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d57eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d579u; recomp_jump(c, 0x604d57eu); return;
}

void fn_0604d57e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d57e LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d57eu; recomp_jump(c, 0x604d581u); return;
}

void fn_0604d581(X86 *RECOMP_CTX c) {
    {   /* 0604d581 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d586u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d581u; recomp_jump(c, 0x604d586u); return;
}

void fn_0604d586(X86 *RECOMP_CTX c) {
    {   /* 0604d586 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x604d586u; recomp_jump(c, 0x604d58au); return;
}

void fn_0604d58a(X86 *RECOMP_CTX c) {
    {   /* 0604d58a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604d58au; recomp_jump(c, 0x604d58bu); return;
}

void fn_0604d58b(X86 *RECOMP_CTX c) {
    {   /* 0604d58b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d58bu; recomp_jump(c, 0x604d58cu); return;
}

void fn_0604d58c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d58cu; recomp_jump(c, 0x604d59au); return; }  /* 0604d58c JNE 0x604d59a */
    c->eip = 0x604d58cu; recomp_jump(c, 0x604d58eu); return;
}

void fn_0604d58e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0604d58e MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x604d58eu; recomp_jump(c, 0x604d591u); return;
}

void fn_0604d591(X86 *RECOMP_CTX c) {
    {   /* 0604d591 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d591u; recomp_jump(c, 0x604d592u); return;
}

void fn_0604d592(X86 *RECOMP_CTX c) {
    {   /* 0604d592 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d597u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d592u; recomp_jump(c, 0x604d597u); return;
}

void fn_0604d597(X86 *RECOMP_CTX c) {
    {   /* 0604d597 ADD ESP,0x4 */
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
    c->eip = 0x604d597u; recomp_jump(c, 0x604d59au); return;
}

void fn_0604d59a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d59a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d59au; recomp_jump(c, 0x604d59du); return;
}

void fn_0604d59d(X86 *RECOMP_CTX c) {
    {   /* 0604d59d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d5a3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d59du; recomp_jump(c, 0x604d5a3u); return;
}

void fn_0604d5a3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d5a3 MOV ESP,EBP */
    c->eip = 0x604d5a3u; recomp_jump(c, 0x604d5a5u); return;
}

void fn_0604d5a5(X86 *RECOMP_CTX c) {
    {   /* 0604d5a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d5a5u; recomp_jump(c, 0x604d5a6u); return;
}

void fn_0604d5a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d5a6 RET 0xc */
}

void fn_0604d5b0(X86 *RECOMP_CTX c) {
    {   /* 0604d5b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d5b0u; recomp_jump(c, 0x604d5b1u); return;
}

void fn_0604d5b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d5b1 MOV EBP,ESP */
    c->eip = 0x604d5b1u; recomp_jump(c, 0x604d5b3u); return;
}

void fn_0604d5b3(X86 *RECOMP_CTX c) {
    {   /* 0604d5b3 SUB ESP,0x3c */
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
    c->eip = 0x604d5b3u; recomp_jump(c, 0x604d5b6u); return;
}

void fn_0604d5b6(X86 *RECOMP_CTX c) {
    {   /* 0604d5b6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d5b6u; recomp_jump(c, 0x604d5b7u); return;
}

void fn_0604d5b7(X86 *RECOMP_CTX c) {
    {   /* 0604d5b7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d5b7u; recomp_jump(c, 0x604d5b8u); return;
}

void fn_0604d5b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604d5b8 MOV EDI,ECX */
    c->eip = 0x604d5b8u; recomp_jump(c, 0x604d5bau); return;
}

void fn_0604d5ba(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d5ba MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d5bau; recomp_jump(c, 0x604d5c0u); return;
}

void fn_0604d5c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d5c0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d5c0u; recomp_jump(c, 0x604d5c2u); return;
}

void fn_0604d5c2(X86 *RECOMP_CTX c) {
    {   /* 0604d5c2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d5c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d5c2u; recomp_jump(c, 0x604d5c5u); return;
}

void fn_0604d5c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d5c5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d5c5u; recomp_jump(c, 0x604d5c8u); return;
}

void fn_0604d5c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604d5c8 MOV ESI,EAX */
    c->eip = 0x604d5c8u; recomp_jump(c, 0x604d5cau); return;
}

void fn_0604d5ca(X86 *RECOMP_CTX c) {
    {   /* 0604d5ca CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d5d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d5cau; recomp_jump(c, 0x604d5d0u); return;
}

void fn_0604d5d0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d5d0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d5d0u; recomp_jump(c, 0x604d5d2u); return;
}

void fn_0604d5d2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0604d5d2 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d5d2u; recomp_jump(c, 0x604d5d5u); return;
}

void fn_0604d5d5(X86 *RECOMP_CTX c) {
    {   /* 0604d5d5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d5d5u; recomp_jump(c, 0x604d5d6u); return;
}

void fn_0604d5d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d5d6 MOV ECX,ESI */
    c->eip = 0x604d5d6u; recomp_jump(c, 0x604d5d8u); return;
}

void fn_0604d5d8(X86 *RECOMP_CTX c) {
    {   /* 0604d5d8 CALL dword ptr [EDX + 0xa4] */
        uint32_t t_ = rd32((c->r[2] + 0xa4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d5deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d5d8u; recomp_jump(c, 0x604d5deu); return;
}

void fn_0604d5de(X86 *RECOMP_CTX c) {
    {   /* 0604d5de CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x604d5deu; recomp_jump(c, 0x604d5e2u); return;
}

void fn_0604d5e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604d5e2 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d5e2u; recomp_jump(c, 0x604d5e5u); return;
}

void fn_0604d5e5(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604d5e5u; recomp_jump(c, 0x604d5eau); return; }  /* 0604d5e5 JAE 0x604d5ea */
    c->eip = 0x604d5e5u; recomp_jump(c, 0x604d5e7u); return;
}

void fn_0604d5e7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604d5e7 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d5e7u; recomp_jump(c, 0x604d5eau); return;
}

void fn_0604d5ea(X86 *RECOMP_CTX c) {
    {   /* 0604d5ea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d5eau; recomp_jump(c, 0x604d5ebu); return;
}

void fn_0604d5eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604d5eb LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604d5ebu; recomp_jump(c, 0x604d5eeu); return;
}

void fn_0604d5ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0604d5ee MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x604d5eeu; recomp_jump(c, 0x604d5f5u); return;
}

void fn_0604d5f5(X86 *RECOMP_CTX c) {
    {   /* 0604d5f5 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d5fau);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604d5f5u; recomp_jump(c, 0x604d5fau); return;
}

void fn_0604d5fa(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604d5fa FLD double ptr [0x60d79c8] */
    c->eip = 0x604d5fau; recomp_jump(c, 0x604d600u); return;
}

void fn_0604d600(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d600 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d600u; recomp_jump(c, 0x604d603u); return;
}

void fn_0604d603(X86 *RECOMP_CTX c) {
    {   /* 0604d603 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d603u; recomp_jump(c, 0x604d606u); return;
}

void fn_0604d606(X86 *RECOMP_CTX c) {
    {   /* 0604d606 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d606u; recomp_jump(c, 0x604d607u); return;
}

void fn_0604d607(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604d607 MOV ECX,EDI */
    c->eip = 0x604d607u; recomp_jump(c, 0x604d609u); return;
}

void fn_0604d609(X86 *RECOMP_CTX c) {
    {   /* 0604d609 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d60eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d609u; recomp_jump(c, 0x604d60eu); return;
}

void fn_0604d60e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d60e LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d60eu; recomp_jump(c, 0x604d611u); return;
}

void fn_0604d611(X86 *RECOMP_CTX c) {
    {   /* 0604d611 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d616u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d611u; recomp_jump(c, 0x604d616u); return;
}

void fn_0604d616(X86 *RECOMP_CTX c) {
    {   /* 0604d616 CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x604d616u; recomp_jump(c, 0x604d61au); return;
}

void fn_0604d61a(X86 *RECOMP_CTX c) {
    {   /* 0604d61a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604d61au; recomp_jump(c, 0x604d61bu); return;
}

void fn_0604d61b(X86 *RECOMP_CTX c) {
    {   /* 0604d61b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d61bu; recomp_jump(c, 0x604d61cu); return;
}

void fn_0604d61c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d61cu; recomp_jump(c, 0x604d62au); return; }  /* 0604d61c JNE 0x604d62a */
    c->eip = 0x604d61cu; recomp_jump(c, 0x604d61eu); return;
}

void fn_0604d61e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 0604d61e MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x604d61eu; recomp_jump(c, 0x604d621u); return;
}

void fn_0604d621(X86 *RECOMP_CTX c) {
    {   /* 0604d621 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d621u; recomp_jump(c, 0x604d622u); return;
}

void fn_0604d622(X86 *RECOMP_CTX c) {
    {   /* 0604d622 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d627u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d622u; recomp_jump(c, 0x604d627u); return;
}

void fn_0604d627(X86 *RECOMP_CTX c) {
    {   /* 0604d627 ADD ESP,0x4 */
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
    c->eip = 0x604d627u; recomp_jump(c, 0x604d62au); return;
}

void fn_0604d62a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d62a LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d62au; recomp_jump(c, 0x604d62du); return;
}

void fn_0604d62d(X86 *RECOMP_CTX c) {
    {   /* 0604d62d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d633u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d62du; recomp_jump(c, 0x604d633u); return;
}

void fn_0604d633(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d633 MOV ESP,EBP */
    c->eip = 0x604d633u; recomp_jump(c, 0x604d635u); return;
}

void fn_0604d635(X86 *RECOMP_CTX c) {
    {   /* 0604d635 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d635u; recomp_jump(c, 0x604d636u); return;
}

void fn_0604d636(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d636 RET 0xc */
}

void fn_0604d640(X86 *RECOMP_CTX c) {
    {   /* 0604d640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d640u; recomp_jump(c, 0x604d641u); return;
}

void fn_0604d641(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d641 MOV EBP,ESP */
    c->eip = 0x604d641u; recomp_jump(c, 0x604d643u); return;
}

void fn_0604d643(X86 *RECOMP_CTX c) {
    {   /* 0604d643 SUB ESP,0x5c */
        uint32_t a_ = c->r[4], b_ = 0x5cu;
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
    c->eip = 0x604d643u; recomp_jump(c, 0x604d646u); return;
}

void fn_0604d646(X86 *RECOMP_CTX c) {
    {   /* 0604d646 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d646u; recomp_jump(c, 0x604d647u); return;
}

void fn_0604d647(X86 *RECOMP_CTX c) {
    {   /* 0604d647 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d647u; recomp_jump(c, 0x604d648u); return;
}

void fn_0604d648(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0604d648 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x604d648u; recomp_jump(c, 0x604d64bu); return;
}

void fn_0604d64b(X86 *RECOMP_CTX c) {
    {   /* 0604d64b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d64bu; recomp_jump(c, 0x604d64du); return;
}

void fn_0604d64d(X86 *RECOMP_CTX c) {
    {   /* 0604d64d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d64du; recomp_jump(c, 0x604d64eu); return;
}

void fn_0604d64e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0604d64e MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x604d64eu; recomp_jump(c, 0x604d651u); return;
}

void fn_0604d651(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0604d651 MOV EBX,ECX */
    c->eip = 0x604d651u; recomp_jump(c, 0x604d653u); return;
}

void fn_0604d653(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d653u; recomp_jump(c, 0x604d65au); return; }  /* 0604d653 JL 0x604d65a */
    c->eip = 0x604d653u; recomp_jump(c, 0x604d655u); return;
}

void fn_0604d655(X86 *RECOMP_CTX c) {
    {   /* 0604d655 CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x604d655u; recomp_jump(c, 0x604d658u); return;
}

void fn_0604d658(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d658u; recomp_jump(c, 0x604d65bu); return; }  /* 0604d658 JL 0x604d65b */
    c->eip = 0x604d658u; recomp_jump(c, 0x604d65au); return;
}

void fn_0604d65a(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604d65a INT3 */
}

void fn_0604d65b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d65b MOV ECX,ESI */
    c->eip = 0x604d65bu; recomp_jump(c, 0x604d65du); return;
}

void fn_0604d65d(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0604d65d SHL ECX,0x5 */
    c->eip = 0x604d65du; recomp_jump(c, 0x604d660u); return;
}

void fn_0604d660(X86 *RECOMP_CTX c) {
    {   /* 0604d660 ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x604d660u; recomp_jump(c, 0x604d662u); return;
}

void fn_0604d662(X86 *RECOMP_CTX c) {
    {   /* 0604d662 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d667u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604d662u; recomp_jump(c, 0x604d667u); return;
}

void fn_0604d667(X86 *RECOMP_CTX c) {
    {   /* 0604d667 FSTP float ptr [EBP + -0x4] */
        wrf32((c->r[5] + 0xfffffffcu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x604d667u; recomp_jump(c, 0x604d66au); return;
}

void fn_0604d66a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 0604d66a LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x604d66au; recomp_jump(c, 0x604d66du); return;
}

void fn_0604d66d(X86 *RECOMP_CTX c) {
    {   /* 0604d66d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d66du; recomp_jump(c, 0x604d66fu); return;
}

void fn_0604d66f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d66fu; recomp_jump(c, 0x604d676u); return; }  /* 0604d66f JL 0x604d676 */
    c->eip = 0x604d66fu; recomp_jump(c, 0x604d671u); return;
}

void fn_0604d671(X86 *RECOMP_CTX c) {
    {   /* 0604d671 CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d671u; recomp_jump(c, 0x604d674u); return;
}

void fn_0604d674(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604d674u; recomp_jump(c, 0x604d677u); return; }  /* 0604d674 JL 0x604d677 */
    c->eip = 0x604d674u; recomp_jump(c, 0x604d676u); return;
}

void fn_0604d676(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604d676 INT3 */
}

void fn_0604d677(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604d677 SHL EAX,0x5 */
    c->eip = 0x604d677u; recomp_jump(c, 0x604d67au); return;
}

void fn_0604d67a(X86 *RECOMP_CTX c) {
    {   /* 0604d67a ADD EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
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
    c->eip = 0x604d67au; recomp_jump(c, 0x604d67cu); return;
}

void fn_0604d67c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d67c MOV ECX,EAX */
    c->eip = 0x604d67cu; recomp_jump(c, 0x604d67eu); return;
}

void fn_0604d67e(X86 *RECOMP_CTX c) {
    {   /* 0604d67e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d683u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604d67eu; recomp_jump(c, 0x604d683u); return;
}

void fn_0604d683(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604d683 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604d683u; recomp_jump(c, 0x604d686u); return;
}

void fn_0604d686(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604d686 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604d686u; recomp_jump(c, 0x604d68au); return;
}

void fn_0604d68a(X86 *RECOMP_CTX c) {
    {   /* 0604d68a OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d68au; recomp_jump(c, 0x604d68du); return;
}

void fn_0604d68d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d68d LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d68du; recomp_jump(c, 0x604d690u); return;
}

void fn_0604d690(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604d690 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604d690u; recomp_jump(c, 0x604d693u); return;
}

void fn_0604d693(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604d693 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604d693u; recomp_jump(c, 0x604d696u); return;
}

void fn_0604d696(X86 *RECOMP_CTX c) {
    {   /* 0604d696 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604d696u; recomp_jump(c, 0x604d699u); return;
}

void fn_0604d699(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0604d699 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x604d699u; recomp_jump(c, 0x604d69cu); return;
}

void fn_0604d69c(X86 *RECOMP_CTX c) {
    {   /* 0604d69c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d69cu; recomp_jump(c, 0x604d69du); return;
}

void fn_0604d69d(X86 *RECOMP_CTX c) {
    {   /* 0604d69d PUSH 0x60dce4c */
        uint32_t v_ = 0x60dce4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d69du; recomp_jump(c, 0x604d6a2u); return;
}

void fn_0604d6a2(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604d6a2 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604d6a2u; recomp_jump(c, 0x604d6a5u); return;
}

void fn_0604d6a5(X86 *RECOMP_CTX c) {
    {   /* 0604d6a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d6a5u; recomp_jump(c, 0x604d6a6u); return;
}

void fn_0604d6a6(X86 *RECOMP_CTX c) {
    {   /* 0604d6a6 CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d6abu);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x604d6a6u; recomp_jump(c, 0x604d6abu); return;
}

void fn_0604d6ab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0604d6ab MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x604d6abu; recomp_jump(c, 0x604d6aeu); return;
}

void fn_0604d6ae(X86 *RECOMP_CTX c) {
    c->r[6] = 0x10u;  /* 0604d6ae MOV ESI,0x10 */
    c->eip = 0x604d6aeu; recomp_jump(c, 0x604d6b3u); return;
}

void fn_0604d6b3(X86 *RECOMP_CTX c) {
    {   /* 0604d6b3 ADD ESP,0xc */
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
    c->eip = 0x604d6b3u; recomp_jump(c, 0x604d6b6u); return;
}

void fn_0604d6b6(X86 *RECOMP_CTX c) {
    {   /* 0604d6b6 CMP dword ptr [EBP + -0x24],ESI */
        uint32_t ad_ = (c->r[5] + 0xffffffdcu);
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
    c->eip = 0x604d6b6u; recomp_jump(c, 0x604d6b9u); return;
}

void fn_0604d6b9(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604d6b9u; recomp_jump(c, 0x604d6beu); return; }  /* 0604d6b9 JAE 0x604d6be */
    c->eip = 0x604d6b9u; recomp_jump(c, 0x604d6bbu); return;
}

void fn_0604d6bb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0604d6bb LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x604d6bbu; recomp_jump(c, 0x604d6beu); return;
}

void fn_0604d6be(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffffcu)));  /* 0604d6be FLD float ptr [EBP + -0x4] */
    c->eip = 0x604d6beu; recomp_jump(c, 0x604d6c1u); return;
}

void fn_0604d6c1(X86 *RECOMP_CTX c) {
    {   /* 0604d6c1 SUB ESP,0x8 */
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
    c->eip = 0x604d6c1u; recomp_jump(c, 0x604d6c4u); return;
}

void fn_0604d6c4(X86 *RECOMP_CTX c) {
    {   /* 0604d6c4 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d6c4u; recomp_jump(c, 0x604d6c7u); return;
}

void fn_0604d6c7(X86 *RECOMP_CTX c) {
    {   /* 0604d6c7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d6c7u; recomp_jump(c, 0x604d6c8u); return;
}

void fn_0604d6c8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604d6c8 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604d6c8u; recomp_jump(c, 0x604d6cbu); return;
}

void fn_0604d6cb(X86 *RECOMP_CTX c) {
    {   /* 0604d6cb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d6cbu; recomp_jump(c, 0x604d6ccu); return;
}

void fn_0604d6cc(X86 *RECOMP_CTX c) {
    {   /* 0604d6cc CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d6d1u);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x604d6ccu; recomp_jump(c, 0x604d6d1u); return;
}

void fn_0604d6d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0604d6d1 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d6d1u; recomp_jump(c, 0x604d6d4u); return;
}

void fn_0604d6d4(X86 *RECOMP_CTX c) {
    {   /* 0604d6d4 ADD ESP,0x10 */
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
    c->eip = 0x604d6d4u; recomp_jump(c, 0x604d6d7u); return;
}

void fn_0604d6d7(X86 *RECOMP_CTX c) {
    {   /* 0604d6d7 CMP dword ptr [EBP + -0x8],ESI */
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
    c->eip = 0x604d6d7u; recomp_jump(c, 0x604d6dau); return;
}

void fn_0604d6da(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604d6dau; recomp_jump(c, 0x604d6dfu); return; }  /* 0604d6da JAE 0x604d6df */
    c->eip = 0x604d6dau; recomp_jump(c, 0x604d6dcu); return;
}

void fn_0604d6dc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0604d6dc LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d6dcu; recomp_jump(c, 0x604d6dfu); return;
}

void fn_0604d6df(X86 *RECOMP_CTX c) {
    {   /* 0604d6df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d6dfu; recomp_jump(c, 0x604d6e0u); return;
}

void fn_0604d6e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0604d6e0 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x604d6e0u; recomp_jump(c, 0x604d6e3u); return;
}

void fn_0604d6e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(0x1u));  /* 0604d6e3 MOV dword ptr [EBP + -0x5c],0x1 */
    c->eip = 0x604d6e3u; recomp_jump(c, 0x604d6eau); return;
}

void fn_0604d6ea(X86 *RECOMP_CTX c) {
    {   /* 0604d6ea CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d6efu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604d6eau; recomp_jump(c, 0x604d6efu); return;
}

void fn_0604d6ef(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604d6ef FLD double ptr [0x60d79c8] */
    c->eip = 0x604d6efu; recomp_jump(c, 0x604d6f5u); return;
}

void fn_0604d6f5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffa4u);  /* 0604d6f5 LEA EAX,dword ptr [EBP + -0x5c] */
    c->eip = 0x604d6f5u; recomp_jump(c, 0x604d6f8u); return;
}

void fn_0604d6f8(X86 *RECOMP_CTX c) {
    {   /* 0604d6f8 FSTP double ptr [EBP + -0x44] */
        wrf64((c->r[5] + 0xffffffbcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d6f8u; recomp_jump(c, 0x604d6fbu); return;
}

void fn_0604d6fb(X86 *RECOMP_CTX c) {
    {   /* 0604d6fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d6fbu; recomp_jump(c, 0x604d6fcu); return;
}

void fn_0604d6fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604d6fc MOV ECX,EBX */
    c->eip = 0x604d6fcu; recomp_jump(c, 0x604d6feu); return;
}

void fn_0604d6fe(X86 *RECOMP_CTX c) {
    {   /* 0604d6fe CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d703u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d6feu; recomp_jump(c, 0x604d703u); return;
}

void fn_0604d703(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0604d703 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x604d703u; recomp_jump(c, 0x604d706u); return;
}

void fn_0604d706(X86 *RECOMP_CTX c) {
    {   /* 0604d706 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d70bu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d706u; recomp_jump(c, 0x604d70bu); return;
}

void fn_0604d70b(X86 *RECOMP_CTX c) {
    {   /* 0604d70b CMP byte ptr [EBP + -0x54],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffacu);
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
    c->eip = 0x604d70bu; recomp_jump(c, 0x604d70fu); return;
}

void fn_0604d70f(X86 *RECOMP_CTX c) {
    {   /* 0604d70f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604d70fu; recomp_jump(c, 0x604d710u); return;
}

void fn_0604d710(X86 *RECOMP_CTX c) {
    {   /* 0604d710 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d710u; recomp_jump(c, 0x604d711u); return;
}

void fn_0604d711(X86 *RECOMP_CTX c) {
    {   /* 0604d711 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604d711u; recomp_jump(c, 0x604d712u); return;
}

void fn_0604d712(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d712u; recomp_jump(c, 0x604d720u); return; }  /* 0604d712 JNE 0x604d720 */
    c->eip = 0x604d712u; recomp_jump(c, 0x604d714u); return;
}

void fn_0604d714(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffb8u));  /* 0604d714 MOV ECX,dword ptr [EBP + -0x48] */
    c->eip = 0x604d714u; recomp_jump(c, 0x604d717u); return;
}

void fn_0604d717(X86 *RECOMP_CTX c) {
    {   /* 0604d717 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d717u; recomp_jump(c, 0x604d718u); return;
}

void fn_0604d718(X86 *RECOMP_CTX c) {
    {   /* 0604d718 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d71du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d718u; recomp_jump(c, 0x604d71du); return;
}

void fn_0604d71d(X86 *RECOMP_CTX c) {
    {   /* 0604d71d ADD ESP,0x4 */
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
    c->eip = 0x604d71du; recomp_jump(c, 0x604d720u); return;
}

void fn_0604d720(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604d720 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604d720u; recomp_jump(c, 0x604d723u); return;
}

void fn_0604d723(X86 *RECOMP_CTX c) {
    {   /* 0604d723 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d729u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d723u; recomp_jump(c, 0x604d729u); return;
}

void fn_0604d729(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d729 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d729u; recomp_jump(c, 0x604d72cu); return;
}

void fn_0604d72c(X86 *RECOMP_CTX c) {
    {   /* 0604d72c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d732u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d72cu; recomp_jump(c, 0x604d732u); return;
}

void fn_0604d732(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d732 MOV ESP,EBP */
    c->eip = 0x604d732u; recomp_jump(c, 0x604d734u); return;
}

void fn_0604d734(X86 *RECOMP_CTX c) {
    {   /* 0604d734 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d734u; recomp_jump(c, 0x604d735u); return;
}

void fn_0604d735(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d735 RET 0xc */
}

void fn_0604d740(X86 *RECOMP_CTX c) {
    {   /* 0604d740 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d740u; recomp_jump(c, 0x604d741u); return;
}

void fn_0604d741(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d741 MOV EBP,ESP */
    c->eip = 0x604d741u; recomp_jump(c, 0x604d743u); return;
}

void fn_0604d743(X86 *RECOMP_CTX c) {
    {   /* 0604d743 SUB ESP,0x24 */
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
    c->eip = 0x604d743u; recomp_jump(c, 0x604d746u); return;
}

void fn_0604d746(X86 *RECOMP_CTX c) {
    {   /* 0604d746 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d746u; recomp_jump(c, 0x604d747u); return;
}

void fn_0604d747(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0604d747 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x604d747u; recomp_jump(c, 0x604d74au); return;
}

void fn_0604d74a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d74a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d74au; recomp_jump(c, 0x604d750u); return;
}

void fn_0604d750(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d750 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d750u; recomp_jump(c, 0x604d752u); return;
}

void fn_0604d752(X86 *RECOMP_CTX c) {
    {   /* 0604d752 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d752u; recomp_jump(c, 0x604d753u); return;
}

void fn_0604d753(X86 *RECOMP_CTX c) {
    {   /* 0604d753 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d753u; recomp_jump(c, 0x604d754u); return;
}

void fn_0604d754(X86 *RECOMP_CTX c) {
    {   /* 0604d754 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d757u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d754u; recomp_jump(c, 0x604d757u); return;
}

void fn_0604d757(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604d757 MOV ESI,EAX */
    c->eip = 0x604d757u; recomp_jump(c, 0x604d759u); return;
}

void fn_0604d759(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 0604d759 MOV EDI,dword ptr [ESI] */
    c->eip = 0x604d759u; recomp_jump(c, 0x604d75bu); return;
}

void fn_0604d75b(X86 *RECOMP_CTX c) {
    {   /* 0604d75b PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d75bu; recomp_jump(c, 0x604d75du); return;
}

void fn_0604d75d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d75d MOV ECX,ESI */
    c->eip = 0x604d75du; recomp_jump(c, 0x604d75fu); return;
}

void fn_0604d75f(X86 *RECOMP_CTX c) {
    {   /* 0604d75f CALL dword ptr [EDI + 0xe4] */
        uint32_t t_ = rd32((c->r[7] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d765u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d75fu; recomp_jump(c, 0x604d765u); return;
}

void fn_0604d765(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d765 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d765u; recomp_jump(c, 0x604d767u); return;
}

void fn_0604d767(X86 *RECOMP_CTX c) {
    {   /* 0604d767 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d767u; recomp_jump(c, 0x604d768u); return;
}

void fn_0604d768(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604d768 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604d768u; recomp_jump(c, 0x604d76bu); return;
}

void fn_0604d76b(X86 *RECOMP_CTX c) {
    {   /* 0604d76b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d76bu; recomp_jump(c, 0x604d76cu); return;
}

void fn_0604d76c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d76c MOV ECX,ESI */
    c->eip = 0x604d76cu; recomp_jump(c, 0x604d76eu); return;
}

void fn_0604d76e(X86 *RECOMP_CTX c) {
    {   /* 0604d76e CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d774u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d76eu; recomp_jump(c, 0x604d774u); return;
}

void fn_0604d774(X86 *RECOMP_CTX c) {
    {   /* 0604d774 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d774u; recomp_jump(c, 0x604d775u); return;
}

void fn_0604d775(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d775 MOV ECX,ESI */
    c->eip = 0x604d775u; recomp_jump(c, 0x604d777u); return;
}

void fn_0604d777(X86 *RECOMP_CTX c) {
    {   /* 0604d777 CALL dword ptr [EDI + 0x100] */
        uint32_t t_ = rd32((c->r[7] + 0x100u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d77du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d777u; recomp_jump(c, 0x604d77du); return;
}

void fn_0604d77d(X86 *RECOMP_CTX c) {
    {   /* 0604d77d TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d77du; recomp_jump(c, 0x604d77fu); return;
}

void fn_0604d77f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604d77f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604d77fu; recomp_jump(c, 0x604d782u); return;
}

void fn_0604d782(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0604d782 SETE BL */
    c->eip = 0x604d782u; recomp_jump(c, 0x604d785u); return;
}

void fn_0604d785(X86 *RECOMP_CTX c) {
    {   /* 0604d785 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d78bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d785u; recomp_jump(c, 0x604d78bu); return;
}

void fn_0604d78b(X86 *RECOMP_CTX c) {
    {   /* 0604d78b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604d78bu; recomp_jump(c, 0x604d78cu); return;
}

void fn_0604d78c(X86 *RECOMP_CTX c) {
    {   /* 0604d78c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d78cu; recomp_jump(c, 0x604d78du); return;
}

void fn_0604d78d(X86 *RECOMP_CTX c) {
    {   /* 0604d78d TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d78du; recomp_jump(c, 0x604d78fu); return;
}

void fn_0604d78f(X86 *RECOMP_CTX c) {
    {   /* 0604d78f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604d78fu; recomp_jump(c, 0x604d790u); return;
}

void fn_0604d790(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d790 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d790u; recomp_jump(c, 0x604d794u); return;
}

void fn_0604d794(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d794 MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d794u; recomp_jump(c, 0x604d798u); return;
}

void fn_0604d798(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0604d798 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x604d798u; recomp_jump(c, 0x604d79fu); return;
}

void fn_0604d79f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604d79fu; recomp_jump(c, 0x604d7d6u); return; }  /* 0604d79f JE 0x604d7d6 */
    c->eip = 0x604d79fu; recomp_jump(c, 0x604d7a1u); return;
}

void fn_0604d7a1(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604d7a1 FLD double ptr [0x60d79c8] */
    c->eip = 0x604d7a1u; recomp_jump(c, 0x604d7a7u); return;
}

void fn_0604d7a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d7a7 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d7a7u; recomp_jump(c, 0x604d7aau); return;
}

void fn_0604d7aa(X86 *RECOMP_CTX c) {
    {   /* 0604d7aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d7aau; recomp_jump(c, 0x604d7abu); return;
}

void fn_0604d7ab(X86 *RECOMP_CTX c) {
    {   /* 0604d7ab FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d7abu; recomp_jump(c, 0x604d7aeu); return;
}

void fn_0604d7ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0604d7ae MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x604d7aeu; recomp_jump(c, 0x604d7b1u); return;
}

void fn_0604d7b1(X86 *RECOMP_CTX c) {
    {   /* 0604d7b1 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d7b6u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d7b1u; recomp_jump(c, 0x604d7b6u); return;
}

void fn_0604d7b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d7b6 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d7b6u; recomp_jump(c, 0x604d7b9u); return;
}

void fn_0604d7b9(X86 *RECOMP_CTX c) {
    {   /* 0604d7b9 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d7beu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d7b9u; recomp_jump(c, 0x604d7beu); return;
}

void fn_0604d7be(X86 *RECOMP_CTX c) {
    {   /* 0604d7be CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d7beu; recomp_jump(c, 0x604d7c2u); return;
}

void fn_0604d7c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d7c2u; recomp_jump(c, 0x604d805u); return; }  /* 0604d7c2 JNE 0x604d805 */
    c->eip = 0x604d7c2u; recomp_jump(c, 0x604d7c4u); return;
}

void fn_0604d7c4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d7c4 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d7c4u; recomp_jump(c, 0x604d7c7u); return;
}

void fn_0604d7c7(X86 *RECOMP_CTX c) {
    {   /* 0604d7c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d7c7u; recomp_jump(c, 0x604d7c8u); return;
}

void fn_0604d7c8(X86 *RECOMP_CTX c) {
    {   /* 0604d7c8 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d7cdu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d7c8u; recomp_jump(c, 0x604d7cdu); return;
}

void fn_0604d7cd(X86 *RECOMP_CTX c) {
    {   /* 0604d7cd ADD ESP,0x4 */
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
    c->eip = 0x604d7cdu; recomp_jump(c, 0x604d7d0u); return;
}

void fn_0604d7d0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d7d0 MOV ESP,EBP */
    c->eip = 0x604d7d0u; recomp_jump(c, 0x604d7d2u); return;
}

void fn_0604d7d2(X86 *RECOMP_CTX c) {
    {   /* 0604d7d2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d7d2u; recomp_jump(c, 0x604d7d3u); return;
}

void fn_0604d7d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d7d3 RET 0xc */
}

void fn_0604d7d6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d7e10u));  /* 0604d7d6 FLD double ptr [0x60d7e10] */
    c->eip = 0x604d7d6u; recomp_jump(c, 0x604d7dcu); return;
}

void fn_0604d7dc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0604d7dc MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x604d7dcu; recomp_jump(c, 0x604d7dfu); return;
}

void fn_0604d7df(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0604d7df LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d7dfu; recomp_jump(c, 0x604d7e2u); return;
}

void fn_0604d7e2(X86 *RECOMP_CTX c) {
    {   /* 0604d7e2 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d7e2u; recomp_jump(c, 0x604d7e5u); return;
}

void fn_0604d7e5(X86 *RECOMP_CTX c) {
    {   /* 0604d7e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d7e5u; recomp_jump(c, 0x604d7e6u); return;
}

void fn_0604d7e6(X86 *RECOMP_CTX c) {
    {   /* 0604d7e6 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d7ebu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d7e6u; recomp_jump(c, 0x604d7ebu); return;
}

void fn_0604d7eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d7eb LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d7ebu; recomp_jump(c, 0x604d7eeu); return;
}

void fn_0604d7ee(X86 *RECOMP_CTX c) {
    {   /* 0604d7ee CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d7f3u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d7eeu; recomp_jump(c, 0x604d7f3u); return;
}

void fn_0604d7f3(X86 *RECOMP_CTX c) {
    {   /* 0604d7f3 CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d7f3u; recomp_jump(c, 0x604d7f7u); return;
}

void fn_0604d7f7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d7f7u; recomp_jump(c, 0x604d805u); return; }  /* 0604d7f7 JNE 0x604d805 */
    c->eip = 0x604d7f7u; recomp_jump(c, 0x604d7f9u); return;
}

void fn_0604d7f9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d7f9 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d7f9u; recomp_jump(c, 0x604d7fcu); return;
}

void fn_0604d7fc(X86 *RECOMP_CTX c) {
    {   /* 0604d7fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d7fcu; recomp_jump(c, 0x604d7fdu); return;
}

void fn_0604d7fd(X86 *RECOMP_CTX c) {
    {   /* 0604d7fd CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d802u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d7fdu; recomp_jump(c, 0x604d802u); return;
}

void fn_0604d802(X86 *RECOMP_CTX c) {
    {   /* 0604d802 ADD ESP,0x4 */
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
    c->eip = 0x604d802u; recomp_jump(c, 0x604d805u); return;
}

void fn_0604d805(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d805 MOV ESP,EBP */
    c->eip = 0x604d805u; recomp_jump(c, 0x604d807u); return;
}

void fn_0604d807(X86 *RECOMP_CTX c) {
    {   /* 0604d807 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d807u; recomp_jump(c, 0x604d808u); return;
}

void fn_0604d808(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d808 RET 0xc */
}

void fn_0604d810(X86 *RECOMP_CTX c) {
    {   /* 0604d810 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d810u; recomp_jump(c, 0x604d811u); return;
}

void fn_0604d811(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d811 MOV EBP,ESP */
    c->eip = 0x604d811u; recomp_jump(c, 0x604d813u); return;
}

void fn_0604d813(X86 *RECOMP_CTX c) {
    {   /* 0604d813 SUB ESP,0x3c */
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
    c->eip = 0x604d813u; recomp_jump(c, 0x604d816u); return;
}

void fn_0604d816(X86 *RECOMP_CTX c) {
    {   /* 0604d816 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d816u; recomp_jump(c, 0x604d817u); return;
}

void fn_0604d817(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d817 MOV ESI,ECX */
    c->eip = 0x604d817u; recomp_jump(c, 0x604d819u); return;
}

void fn_0604d819(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d819 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d819u; recomp_jump(c, 0x604d81fu); return;
}

void fn_0604d81f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d81f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d81fu; recomp_jump(c, 0x604d821u); return;
}

void fn_0604d821(X86 *RECOMP_CTX c) {
    {   /* 0604d821 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d824u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d821u; recomp_jump(c, 0x604d824u); return;
}

void fn_0604d824(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604d824 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604d824u; recomp_jump(c, 0x604d826u); return;
}

void fn_0604d826(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d826 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d826u; recomp_jump(c, 0x604d829u); return;
}

void fn_0604d829(X86 *RECOMP_CTX c) {
    {   /* 0604d829 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d829u; recomp_jump(c, 0x604d82au); return;
}

void fn_0604d82a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d82a MOV ECX,EAX */
    c->eip = 0x604d82au; recomp_jump(c, 0x604d82cu); return;
}

void fn_0604d82c(X86 *RECOMP_CTX c) {
    {   /* 0604d82c CALL dword ptr [EDX + 0xdc] */
        uint32_t t_ = rd32((c->r[2] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d832u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d82cu; recomp_jump(c, 0x604d832u); return;
}

void fn_0604d832(X86 *RECOMP_CTX c) {
    {   /* 0604d832 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x604d832u; recomp_jump(c, 0x604d836u); return;
}

void fn_0604d836(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604d836 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d836u; recomp_jump(c, 0x604d839u); return;
}

void fn_0604d839(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604d839u; recomp_jump(c, 0x604d83eu); return; }  /* 0604d839 JAE 0x604d83e */
    c->eip = 0x604d839u; recomp_jump(c, 0x604d83bu); return;
}

void fn_0604d83b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604d83b LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d83bu; recomp_jump(c, 0x604d83eu); return;
}

void fn_0604d83e(X86 *RECOMP_CTX c) {
    {   /* 0604d83e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d83eu; recomp_jump(c, 0x604d83fu); return;
}

void fn_0604d83f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604d83f LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604d83fu; recomp_jump(c, 0x604d842u); return;
}

void fn_0604d842(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0604d842 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x604d842u; recomp_jump(c, 0x604d849u); return;
}

void fn_0604d849(X86 *RECOMP_CTX c) {
    {   /* 0604d849 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d84eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604d849u; recomp_jump(c, 0x604d84eu); return;
}

void fn_0604d84e(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604d84e FLD double ptr [0x60d79c8] */
    c->eip = 0x604d84eu; recomp_jump(c, 0x604d854u); return;
}

void fn_0604d854(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0604d854 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d854u; recomp_jump(c, 0x604d857u); return;
}

void fn_0604d857(X86 *RECOMP_CTX c) {
    {   /* 0604d857 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d857u; recomp_jump(c, 0x604d85au); return;
}

void fn_0604d85a(X86 *RECOMP_CTX c) {
    {   /* 0604d85a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d85au; recomp_jump(c, 0x604d85bu); return;
}

void fn_0604d85b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d85b MOV ECX,ESI */
    c->eip = 0x604d85bu; recomp_jump(c, 0x604d85du); return;
}

void fn_0604d85d(X86 *RECOMP_CTX c) {
    {   /* 0604d85d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d862u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d85du; recomp_jump(c, 0x604d862u); return;
}

void fn_0604d862(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d862 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d862u; recomp_jump(c, 0x604d865u); return;
}

void fn_0604d865(X86 *RECOMP_CTX c) {
    {   /* 0604d865 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d86au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d865u; recomp_jump(c, 0x604d86au); return;
}

void fn_0604d86a(X86 *RECOMP_CTX c) {
    {   /* 0604d86a CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x604d86au; recomp_jump(c, 0x604d86eu); return;
}

void fn_0604d86e(X86 *RECOMP_CTX c) {
    {   /* 0604d86e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d86eu; recomp_jump(c, 0x604d86fu); return;
}

void fn_0604d86f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d86fu; recomp_jump(c, 0x604d87du); return; }  /* 0604d86f JNE 0x604d87d */
    c->eip = 0x604d86fu; recomp_jump(c, 0x604d871u); return;
}

void fn_0604d871(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0604d871 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x604d871u; recomp_jump(c, 0x604d874u); return;
}

void fn_0604d874(X86 *RECOMP_CTX c) {
    {   /* 0604d874 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d874u; recomp_jump(c, 0x604d875u); return;
}

void fn_0604d875(X86 *RECOMP_CTX c) {
    {   /* 0604d875 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d87au);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d875u; recomp_jump(c, 0x604d87au); return;
}

void fn_0604d87a(X86 *RECOMP_CTX c) {
    {   /* 0604d87a ADD ESP,0x4 */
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
    c->eip = 0x604d87au; recomp_jump(c, 0x604d87du); return;
}

void fn_0604d87d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d87d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d87du; recomp_jump(c, 0x604d880u); return;
}

void fn_0604d880(X86 *RECOMP_CTX c) {
    {   /* 0604d880 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d886u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d880u; recomp_jump(c, 0x604d886u); return;
}

void fn_0604d886(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d886 MOV ESP,EBP */
    c->eip = 0x604d886u; recomp_jump(c, 0x604d888u); return;
}

void fn_0604d888(X86 *RECOMP_CTX c) {
    {   /* 0604d888 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d888u; recomp_jump(c, 0x604d889u); return;
}

void fn_0604d889(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d889 RET 0xc */
}

void fn_0604d890(X86 *RECOMP_CTX c) {
    {   /* 0604d890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d890u; recomp_jump(c, 0x604d891u); return;
}

void fn_0604d891(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d891 MOV EBP,ESP */
    c->eip = 0x604d891u; recomp_jump(c, 0x604d893u); return;
}

void fn_0604d893(X86 *RECOMP_CTX c) {
    {   /* 0604d893 SUB ESP,0x3c */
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
    c->eip = 0x604d893u; recomp_jump(c, 0x604d896u); return;
}

void fn_0604d896(X86 *RECOMP_CTX c) {
    {   /* 0604d896 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d896u; recomp_jump(c, 0x604d897u); return;
}

void fn_0604d897(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d897 MOV ESI,ECX */
    c->eip = 0x604d897u; recomp_jump(c, 0x604d899u); return;
}

void fn_0604d899(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d899 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d899u; recomp_jump(c, 0x604d89fu); return;
}

void fn_0604d89f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d89f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d89fu; recomp_jump(c, 0x604d8a1u); return;
}

void fn_0604d8a1(X86 *RECOMP_CTX c) {
    {   /* 0604d8a1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d8a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d8a1u; recomp_jump(c, 0x604d8a4u); return;
}

void fn_0604d8a4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604d8a4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604d8a4u; recomp_jump(c, 0x604d8a6u); return;
}

void fn_0604d8a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d8a6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d8a6u; recomp_jump(c, 0x604d8a9u); return;
}

void fn_0604d8a9(X86 *RECOMP_CTX c) {
    {   /* 0604d8a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d8a9u; recomp_jump(c, 0x604d8aau); return;
}

void fn_0604d8aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d8aa MOV ECX,EAX */
    c->eip = 0x604d8aau; recomp_jump(c, 0x604d8acu); return;
}

void fn_0604d8ac(X86 *RECOMP_CTX c) {
    {   /* 0604d8ac CALL dword ptr [EDX + 0xe0] */
        uint32_t t_ = rd32((c->r[2] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d8b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d8acu; recomp_jump(c, 0x604d8b2u); return;
}

void fn_0604d8b2(X86 *RECOMP_CTX c) {
    {   /* 0604d8b2 CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x604d8b2u; recomp_jump(c, 0x604d8b6u); return;
}

void fn_0604d8b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604d8b6 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d8b6u; recomp_jump(c, 0x604d8b9u); return;
}

void fn_0604d8b9(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604d8b9u; recomp_jump(c, 0x604d8beu); return; }  /* 0604d8b9 JAE 0x604d8be */
    c->eip = 0x604d8b9u; recomp_jump(c, 0x604d8bbu); return;
}

void fn_0604d8bb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604d8bb LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604d8bbu; recomp_jump(c, 0x604d8beu); return;
}

void fn_0604d8be(X86 *RECOMP_CTX c) {
    {   /* 0604d8be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d8beu; recomp_jump(c, 0x604d8bfu); return;
}

void fn_0604d8bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 0604d8bf LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x604d8bfu; recomp_jump(c, 0x604d8c2u); return;
}

void fn_0604d8c2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x1u));  /* 0604d8c2 MOV dword ptr [EBP + -0x3c],0x1 */
    c->eip = 0x604d8c2u; recomp_jump(c, 0x604d8c9u); return;
}

void fn_0604d8c9(X86 *RECOMP_CTX c) {
    {   /* 0604d8c9 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d8ceu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604d8c9u; recomp_jump(c, 0x604d8ceu); return;
}

void fn_0604d8ce(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604d8ce FLD double ptr [0x60d79c8] */
    c->eip = 0x604d8ceu; recomp_jump(c, 0x604d8d4u); return;
}

void fn_0604d8d4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc4u);  /* 0604d8d4 LEA EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d8d4u; recomp_jump(c, 0x604d8d7u); return;
}

void fn_0604d8d7(X86 *RECOMP_CTX c) {
    {   /* 0604d8d7 FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d8d7u; recomp_jump(c, 0x604d8dau); return;
}

void fn_0604d8da(X86 *RECOMP_CTX c) {
    {   /* 0604d8da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d8dau; recomp_jump(c, 0x604d8dbu); return;
}

void fn_0604d8db(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d8db MOV ECX,ESI */
    c->eip = 0x604d8dbu; recomp_jump(c, 0x604d8ddu); return;
}

void fn_0604d8dd(X86 *RECOMP_CTX c) {
    {   /* 0604d8dd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d8e2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d8ddu; recomp_jump(c, 0x604d8e2u); return;
}

void fn_0604d8e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604d8e2 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604d8e2u; recomp_jump(c, 0x604d8e5u); return;
}

void fn_0604d8e5(X86 *RECOMP_CTX c) {
    {   /* 0604d8e5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d8eau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d8e5u; recomp_jump(c, 0x604d8eau); return;
}

void fn_0604d8ea(X86 *RECOMP_CTX c) {
    {   /* 0604d8ea CMP byte ptr [EBP + -0x34],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffccu);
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
    c->eip = 0x604d8eau; recomp_jump(c, 0x604d8eeu); return;
}

void fn_0604d8ee(X86 *RECOMP_CTX c) {
    {   /* 0604d8ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d8eeu; recomp_jump(c, 0x604d8efu); return;
}

void fn_0604d8ef(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d8efu; recomp_jump(c, 0x604d8fdu); return; }  /* 0604d8ef JNE 0x604d8fd */
    c->eip = 0x604d8efu; recomp_jump(c, 0x604d8f1u); return;
}

void fn_0604d8f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0604d8f1 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x604d8f1u; recomp_jump(c, 0x604d8f4u); return;
}

void fn_0604d8f4(X86 *RECOMP_CTX c) {
    {   /* 0604d8f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d8f4u; recomp_jump(c, 0x604d8f5u); return;
}

void fn_0604d8f5(X86 *RECOMP_CTX c) {
    {   /* 0604d8f5 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d8fau);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d8f5u; recomp_jump(c, 0x604d8fau); return;
}

void fn_0604d8fa(X86 *RECOMP_CTX c) {
    {   /* 0604d8fa ADD ESP,0x4 */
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
    c->eip = 0x604d8fau; recomp_jump(c, 0x604d8fdu); return;
}

void fn_0604d8fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604d8fd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604d8fdu; recomp_jump(c, 0x604d900u); return;
}

void fn_0604d900(X86 *RECOMP_CTX c) {
    {   /* 0604d900 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604d906u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d900u; recomp_jump(c, 0x604d906u); return;
}

void fn_0604d906(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d906 MOV ESP,EBP */
    c->eip = 0x604d906u; recomp_jump(c, 0x604d908u); return;
}

void fn_0604d908(X86 *RECOMP_CTX c) {
    {   /* 0604d908 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d908u; recomp_jump(c, 0x604d909u); return;
}

void fn_0604d909(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d909 RET 0xc */
}

void fn_0604d910(X86 *RECOMP_CTX c) {
    {   /* 0604d910 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d910u; recomp_jump(c, 0x604d911u); return;
}

void fn_0604d911(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d911 MOV EBP,ESP */
    c->eip = 0x604d911u; recomp_jump(c, 0x604d913u); return;
}

void fn_0604d913(X86 *RECOMP_CTX c) {
    {   /* 0604d913 SUB ESP,0x24 */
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
    c->eip = 0x604d913u; recomp_jump(c, 0x604d916u); return;
}

void fn_0604d916(X86 *RECOMP_CTX c) {
    {   /* 0604d916 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d916u; recomp_jump(c, 0x604d917u); return;
}

void fn_0604d917(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604d917 MOV ESI,ECX */
    c->eip = 0x604d917u; recomp_jump(c, 0x604d919u); return;
}

void fn_0604d919(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d919 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d919u; recomp_jump(c, 0x604d91fu); return;
}

void fn_0604d91f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d91f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d91fu; recomp_jump(c, 0x604d921u); return;
}

void fn_0604d921(X86 *RECOMP_CTX c) {
    {   /* 0604d921 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d924u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d921u; recomp_jump(c, 0x604d924u); return;
}

void fn_0604d924(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604d924 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604d924u; recomp_jump(c, 0x604d926u); return;
}

void fn_0604d926(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604d926 MOV ECX,EAX */
    c->eip = 0x604d926u; recomp_jump(c, 0x604d928u); return;
}

void fn_0604d928(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0604d928 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x604d928u; recomp_jump(c, 0x604d92fu); return;
}

void fn_0604d92f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d92f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d92fu; recomp_jump(c, 0x604d933u); return;
}

void fn_0604d933(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d933 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d933u; recomp_jump(c, 0x604d937u); return;
}

void fn_0604d937(X86 *RECOMP_CTX c) {
    {   /* 0604d937 CALL dword ptr [EDX + 0xd4] */
        uint32_t t_ = rd32((c->r[2] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d93du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d937u; recomp_jump(c, 0x604d93du); return;
}

void fn_0604d93d(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0604d93d MOVZX EAX,AL */
    c->eip = 0x604d93du; recomp_jump(c, 0x604d940u); return;
}

void fn_0604d940(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0604d940 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x604d940u; recomp_jump(c, 0x604d943u); return;
}

void fn_0604d943(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d943 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d943u; recomp_jump(c, 0x604d946u); return;
}

void fn_0604d946(X86 *RECOMP_CTX c) {
    {   /* 0604d946 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d946u; recomp_jump(c, 0x604d947u); return;
}

void fn_0604d947(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604d947 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604d947u; recomp_jump(c, 0x604d94au); return;
}

void fn_0604d94a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d94a MOV ECX,ESI */
    c->eip = 0x604d94au; recomp_jump(c, 0x604d94cu); return;
}

void fn_0604d94c(X86 *RECOMP_CTX c) {
    {   /* 0604d94c FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d94cu; recomp_jump(c, 0x604d94fu); return;
}

void fn_0604d94f(X86 *RECOMP_CTX c) {
    {   /* 0604d94f CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d954u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d94fu; recomp_jump(c, 0x604d954u); return;
}

void fn_0604d954(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d954 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d954u; recomp_jump(c, 0x604d957u); return;
}

void fn_0604d957(X86 *RECOMP_CTX c) {
    {   /* 0604d957 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d95cu);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d957u; recomp_jump(c, 0x604d95cu); return;
}

void fn_0604d95c(X86 *RECOMP_CTX c) {
    {   /* 0604d95c CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d95cu; recomp_jump(c, 0x604d960u); return;
}

void fn_0604d960(X86 *RECOMP_CTX c) {
    {   /* 0604d960 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d960u; recomp_jump(c, 0x604d961u); return;
}

void fn_0604d961(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d961u; recomp_jump(c, 0x604d96fu); return; }  /* 0604d961 JNE 0x604d96f */
    c->eip = 0x604d961u; recomp_jump(c, 0x604d963u); return;
}

void fn_0604d963(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d963 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d963u; recomp_jump(c, 0x604d966u); return;
}

void fn_0604d966(X86 *RECOMP_CTX c) {
    {   /* 0604d966 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d966u; recomp_jump(c, 0x604d967u); return;
}

void fn_0604d967(X86 *RECOMP_CTX c) {
    {   /* 0604d967 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d96cu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d967u; recomp_jump(c, 0x604d96cu); return;
}

void fn_0604d96c(X86 *RECOMP_CTX c) {
    {   /* 0604d96c ADD ESP,0x4 */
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
    c->eip = 0x604d96cu; recomp_jump(c, 0x604d96fu); return;
}

void fn_0604d96f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d96f MOV ESP,EBP */
    c->eip = 0x604d96fu; recomp_jump(c, 0x604d971u); return;
}

void fn_0604d971(X86 *RECOMP_CTX c) {
    {   /* 0604d971 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d971u; recomp_jump(c, 0x604d972u); return;
}

void fn_0604d972(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d972 RET 0xc */
}

void fn_0604d980(X86 *RECOMP_CTX c) {
    {   /* 0604d980 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d980u; recomp_jump(c, 0x604d981u); return;
}

void fn_0604d981(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604d981 MOV EBP,ESP */
    c->eip = 0x604d981u; recomp_jump(c, 0x604d983u); return;
}

void fn_0604d983(X86 *RECOMP_CTX c) {
    {   /* 0604d983 SUB ESP,0x24 */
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
    c->eip = 0x604d983u; recomp_jump(c, 0x604d986u); return;
}

void fn_0604d986(X86 *RECOMP_CTX c) {
    {   /* 0604d986 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d986u; recomp_jump(c, 0x604d987u); return;
}

void fn_0604d987(X86 *RECOMP_CTX c) {
    {   /* 0604d987 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d987u; recomp_jump(c, 0x604d988u); return;
}

void fn_0604d988(X86 *RECOMP_CTX c) {
    {   /* 0604d988 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d988u; recomp_jump(c, 0x604d989u); return;
}

void fn_0604d989(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604d989 MOV EDI,ECX */
    c->eip = 0x604d989u; recomp_jump(c, 0x604d98bu); return;
}

void fn_0604d98b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604d98b MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604d98bu; recomp_jump(c, 0x604d991u); return;
}

void fn_0604d991(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604d991 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604d991u; recomp_jump(c, 0x604d993u); return;
}

void fn_0604d993(X86 *RECOMP_CTX c) {
    {   /* 0604d993 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d996u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d993u; recomp_jump(c, 0x604d996u); return;
}

void fn_0604d996(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604d996 MOV ESI,EAX */
    c->eip = 0x604d996u; recomp_jump(c, 0x604d998u); return;
}

void fn_0604d998(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604d998 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604d998u; recomp_jump(c, 0x604d99au); return;
}

void fn_0604d99a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d99a MOV ECX,ESI */
    c->eip = 0x604d99au; recomp_jump(c, 0x604d99cu); return;
}

void fn_0604d99c(X86 *RECOMP_CTX c) {
    {   /* 0604d99c CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x604d9a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d99cu; recomp_jump(c, 0x604d9a2u); return;
}

void fn_0604d9a2(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0604d9a2 MOV BL,AL */
    c->eip = 0x604d9a2u; recomp_jump(c, 0x604d9a4u); return;
}

void fn_0604d9a4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604d9a4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604d9a4u; recomp_jump(c, 0x604d9a6u); return;
}

void fn_0604d9a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604d9a6 MOV ECX,ESI */
    c->eip = 0x604d9a6u; recomp_jump(c, 0x604d9a8u); return;
}

void fn_0604d9a8(X86 *RECOMP_CTX c) {
    {   /* 0604d9a8 CALL dword ptr [EAX + 0x2a8] */
        uint32_t t_ = rd32((c->r[0] + 0x2a8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604d9aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604d9a8u; recomp_jump(c, 0x604d9aeu); return;
}

void fn_0604d9ae(X86 *RECOMP_CTX c) {
    {   /* 0604d9ae TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604d9aeu; recomp_jump(c, 0x604d9b0u); return;
}

void fn_0604d9b0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604d9b0u; recomp_jump(c, 0x604d9b4u); return; }  /* 0604d9b0 JE 0x604d9b4 */
    c->eip = 0x604d9b0u; recomp_jump(c, 0x604d9b2u); return;
}

void fn_0604d9b2(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0604d9b2 MOV BL,0x1 */
    c->eip = 0x604d9b2u; recomp_jump(c, 0x604d9b4u); return;
}

void fn_0604d9b4(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[3]);  /* 0604d9b4 MOVZX ECX,BL */
    c->eip = 0x604d9b4u; recomp_jump(c, 0x604d9b7u); return;
}

void fn_0604d9b7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0604d9b7 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x604d9b7u; recomp_jump(c, 0x604d9bau); return;
}

void fn_0604d9ba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0604d9ba LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d9bau; recomp_jump(c, 0x604d9bdu); return;
}

void fn_0604d9bd(X86 *RECOMP_CTX c) {
    {   /* 0604d9bd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d9bdu; recomp_jump(c, 0x604d9beu); return;
}

void fn_0604d9be(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604d9be FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604d9beu; recomp_jump(c, 0x604d9c1u); return;
}

void fn_0604d9c1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604d9c1 MOV ECX,EDI */
    c->eip = 0x604d9c1u; recomp_jump(c, 0x604d9c3u); return;
}

void fn_0604d9c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x3u));  /* 0604d9c3 MOV dword ptr [EBP + -0x24],0x3 */
    c->eip = 0x604d9c3u; recomp_jump(c, 0x604d9cau); return;
}

void fn_0604d9ca(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604d9ca MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604d9cau; recomp_jump(c, 0x604d9ceu); return;
}

void fn_0604d9ce(X86 *RECOMP_CTX c) {
    {   /* 0604d9ce FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604d9ceu; recomp_jump(c, 0x604d9d1u); return;
}

void fn_0604d9d1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604d9d1 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604d9d1u; recomp_jump(c, 0x604d9d5u); return;
}

void fn_0604d9d5(X86 *RECOMP_CTX c) {
    {   /* 0604d9d5 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d9dau);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604d9d5u; recomp_jump(c, 0x604d9dau); return;
}

void fn_0604d9da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604d9da LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604d9dau; recomp_jump(c, 0x604d9ddu); return;
}

void fn_0604d9dd(X86 *RECOMP_CTX c) {
    {   /* 0604d9dd CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d9e2u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604d9ddu; recomp_jump(c, 0x604d9e2u); return;
}

void fn_0604d9e2(X86 *RECOMP_CTX c) {
    {   /* 0604d9e2 CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604d9e2u; recomp_jump(c, 0x604d9e6u); return;
}

void fn_0604d9e6(X86 *RECOMP_CTX c) {
    {   /* 0604d9e6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604d9e6u; recomp_jump(c, 0x604d9e7u); return;
}

void fn_0604d9e7(X86 *RECOMP_CTX c) {
    {   /* 0604d9e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604d9e7u; recomp_jump(c, 0x604d9e8u); return;
}

void fn_0604d9e8(X86 *RECOMP_CTX c) {
    {   /* 0604d9e8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604d9e8u; recomp_jump(c, 0x604d9e9u); return;
}

void fn_0604d9e9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604d9e9u; recomp_jump(c, 0x604d9f7u); return; }  /* 0604d9e9 JNE 0x604d9f7 */
    c->eip = 0x604d9e9u; recomp_jump(c, 0x604d9ebu); return;
}

void fn_0604d9eb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0604d9eb MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x604d9ebu; recomp_jump(c, 0x604d9eeu); return;
}

void fn_0604d9ee(X86 *RECOMP_CTX c) {
    {   /* 0604d9ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604d9eeu; recomp_jump(c, 0x604d9efu); return;
}

void fn_0604d9ef(X86 *RECOMP_CTX c) {
    {   /* 0604d9ef CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604d9f4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604d9efu; recomp_jump(c, 0x604d9f4u); return;
}

void fn_0604d9f4(X86 *RECOMP_CTX c) {
    {   /* 0604d9f4 ADD ESP,0x4 */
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
    c->eip = 0x604d9f4u; recomp_jump(c, 0x604d9f7u); return;
}

void fn_0604d9f7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604d9f7 MOV ESP,EBP */
    c->eip = 0x604d9f7u; recomp_jump(c, 0x604d9f9u); return;
}

void fn_0604d9f9(X86 *RECOMP_CTX c) {
    {   /* 0604d9f9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604d9f9u; recomp_jump(c, 0x604d9fau); return;
}

void fn_0604d9fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604d9fa RET 0xc */
}

void fn_0604da00(X86 *RECOMP_CTX c) {
    {   /* 0604da00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604da00u; recomp_jump(c, 0x604da01u); return;
}

void fn_0604da01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604da01 MOV EBP,ESP */
    c->eip = 0x604da01u; recomp_jump(c, 0x604da03u); return;
}

void fn_0604da03(X86 *RECOMP_CTX c) {
    {   /* 0604da03 SUB ESP,0x20 */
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
    c->eip = 0x604da03u; recomp_jump(c, 0x604da06u); return;
}

void fn_0604da06(X86 *RECOMP_CTX c) {
    {   /* 0604da06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604da06u; recomp_jump(c, 0x604da07u); return;
}

void fn_0604da07(X86 *RECOMP_CTX c) {
    {   /* 0604da07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604da07u; recomp_jump(c, 0x604da08u); return;
}

void fn_0604da08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604da08 MOV EDI,ECX */
    c->eip = 0x604da08u; recomp_jump(c, 0x604da0au); return;
}

void fn_0604da0a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604da0a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604da0au; recomp_jump(c, 0x604da10u); return;
}

void fn_0604da10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604da10 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604da10u; recomp_jump(c, 0x604da12u); return;
}

void fn_0604da12(X86 *RECOMP_CTX c) {
    {   /* 0604da12 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604da15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604da12u; recomp_jump(c, 0x604da15u); return;
}

void fn_0604da15(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604da15 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604da15u; recomp_jump(c, 0x604da17u); return;
}

void fn_0604da17(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604da17 MOV ECX,EAX */
    c->eip = 0x604da17u; recomp_jump(c, 0x604da19u); return;
}

void fn_0604da19(X86 *RECOMP_CTX c) {
    {   /* 0604da19 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x604da1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604da19u; recomp_jump(c, 0x604da1cu); return;
}

void fn_0604da1c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604da1c MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604da1cu; recomp_jump(c, 0x604da1fu); return;
}

void fn_0604da1f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604da1f MOV ESI,EAX */
    c->eip = 0x604da1fu; recomp_jump(c, 0x604da21u); return;
}

void fn_0604da21(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604da21 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604da21u; recomp_jump(c, 0x604da24u); return;
}

void fn_0604da24(X86 *RECOMP_CTX c) {
    {   /* 0604da24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604da24u; recomp_jump(c, 0x604da26u); return;
}

void fn_0604da26(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604da26u; recomp_jump(c, 0x604da2du); return; }  /* 0604da26 JL 0x604da2d */
    c->eip = 0x604da26u; recomp_jump(c, 0x604da28u); return;
}

void fn_0604da28(X86 *RECOMP_CTX c) {
    {   /* 0604da28 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604da28u; recomp_jump(c, 0x604da2bu); return;
}

void fn_0604da2b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604da2bu; recomp_jump(c, 0x604da2eu); return; }  /* 0604da2b JL 0x604da2e */
    c->eip = 0x604da2bu; recomp_jump(c, 0x604da2du); return;
}

void fn_0604da2d(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604da2d INT3 */
}

void fn_0604da2e(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604da2e SHL EAX,0x5 */
    c->eip = 0x604da2eu; recomp_jump(c, 0x604da31u); return;
}

void fn_0604da31(X86 *RECOMP_CTX c) {
    {   /* 0604da31 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604da31u; recomp_jump(c, 0x604da33u); return;
}

void fn_0604da33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604da33 MOV ECX,EAX */
    c->eip = 0x604da33u; recomp_jump(c, 0x604da35u); return;
}

void fn_0604da35(X86 *RECOMP_CTX c) {
    {   /* 0604da35 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604da3au);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604da35u; recomp_jump(c, 0x604da3au); return;
}

void fn_0604da3a(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604da3a FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604da3au; recomp_jump(c, 0x604da3du); return;
}

void fn_0604da3d(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604da3d MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604da3du; recomp_jump(c, 0x604da41u); return;
}

void fn_0604da41(X86 *RECOMP_CTX c) {
    {   /* 0604da41 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604da41u; recomp_jump(c, 0x604da44u); return;
}

void fn_0604da44(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604da44 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604da44u; recomp_jump(c, 0x604da47u); return;
}

void fn_0604da47(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604da47 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604da47u; recomp_jump(c, 0x604da4au); return;
}

void fn_0604da4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604da4a MOV EAX,dword ptr [ESI] */
    c->eip = 0x604da4au; recomp_jump(c, 0x604da4cu); return;
}

void fn_0604da4c(X86 *RECOMP_CTX c) {
    {   /* 0604da4c FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604da4cu; recomp_jump(c, 0x604da4fu); return;
}

void fn_0604da4f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604da4f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604da4fu; recomp_jump(c, 0x604da52u); return;
}

void fn_0604da52(X86 *RECOMP_CTX c) {
    {   /* 0604da52 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604da52u; recomp_jump(c, 0x604da53u); return;
}

void fn_0604da53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604da53 MOV ECX,ESI */
    c->eip = 0x604da53u; recomp_jump(c, 0x604da55u); return;
}

void fn_0604da55(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604da55 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604da55u; recomp_jump(c, 0x604da58u); return;
}

void fn_0604da58(X86 *RECOMP_CTX c) {
    {   /* 0604da58 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x604da5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604da58u; recomp_jump(c, 0x604da5bu); return;
}

void fn_0604da5b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604da5b LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604da5bu; recomp_jump(c, 0x604da5eu); return;
}

void fn_0604da5e(X86 *RECOMP_CTX c) {
    {   /* 0604da5e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604da5eu; recomp_jump(c, 0x604da5fu); return;
}

void fn_0604da5f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604da5f MOV ECX,EDI */
    c->eip = 0x604da5fu; recomp_jump(c, 0x604da61u); return;
}

void fn_0604da61(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0604da61 MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x604da61u; recomp_jump(c, 0x604da68u); return;
}

void fn_0604da68(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32(c->r[0]));  /* 0604da68 FILD dword ptr [EAX] */
    c->eip = 0x604da68u; recomp_jump(c, 0x604da6au); return;
}

void fn_0604da6a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0604da6a MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x604da6au; recomp_jump(c, 0x604da6eu); return;
}

void fn_0604da6e(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0604da6e MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x604da6eu; recomp_jump(c, 0x604da72u); return;
}

void fn_0604da72(X86 *RECOMP_CTX c) {
    {   /* 0604da72 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604da72u; recomp_jump(c, 0x604da75u); return;
}

void fn_0604da75(X86 *RECOMP_CTX c) {
    {   /* 0604da75 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604da7au);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604da75u; recomp_jump(c, 0x604da7au); return;
}

void fn_0604da7a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604da7a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604da7au; recomp_jump(c, 0x604da7du); return;
}

void fn_0604da7d(X86 *RECOMP_CTX c) {
    {   /* 0604da7d CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604da82u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604da7du; recomp_jump(c, 0x604da82u); return;
}

void fn_0604da82(X86 *RECOMP_CTX c) {
    {   /* 0604da82 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604da82u; recomp_jump(c, 0x604da86u); return;
}

void fn_0604da86(X86 *RECOMP_CTX c) {
    {   /* 0604da86 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604da86u; recomp_jump(c, 0x604da87u); return;
}

void fn_0604da87(X86 *RECOMP_CTX c) {
    {   /* 0604da87 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604da87u; recomp_jump(c, 0x604da88u); return;
}

void fn_0604da88(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604da88u; recomp_jump(c, 0x604da96u); return; }  /* 0604da88 JNE 0x604da96 */
    c->eip = 0x604da88u; recomp_jump(c, 0x604da8au); return;
}

void fn_0604da8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0604da8a MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604da8au; recomp_jump(c, 0x604da8du); return;
}

void fn_0604da8d(X86 *RECOMP_CTX c) {
    {   /* 0604da8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604da8du; recomp_jump(c, 0x604da8eu); return;
}

void fn_0604da8e(X86 *RECOMP_CTX c) {
    {   /* 0604da8e CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604da93u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604da8eu; recomp_jump(c, 0x604da93u); return;
}

void fn_0604da93(X86 *RECOMP_CTX c) {
    {   /* 0604da93 ADD ESP,0x4 */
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
    c->eip = 0x604da93u; recomp_jump(c, 0x604da96u); return;
}

void fn_0604da96(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604da96 MOV ESP,EBP */
    c->eip = 0x604da96u; recomp_jump(c, 0x604da98u); return;
}

void fn_0604da98(X86 *RECOMP_CTX c) {
    {   /* 0604da98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604da98u; recomp_jump(c, 0x604da99u); return;
}

void fn_0604da99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604da99 RET 0xc */
}

void fn_0604daa0(X86 *RECOMP_CTX c) {
    {   /* 0604daa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604daa0u; recomp_jump(c, 0x604daa1u); return;
}

void fn_0604daa1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604daa1 MOV EBP,ESP */
    c->eip = 0x604daa1u; recomp_jump(c, 0x604daa3u); return;
}

void fn_0604daa3(X86 *RECOMP_CTX c) {
    {   /* 0604daa3 SUB ESP,0x58 */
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
    c->eip = 0x604daa3u; recomp_jump(c, 0x604daa6u); return;
}

void fn_0604daa6(X86 *RECOMP_CTX c) {
    {   /* 0604daa6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604daa6u; recomp_jump(c, 0x604daa7u); return;
}

void fn_0604daa7(X86 *RECOMP_CTX c) {
    {   /* 0604daa7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604daa7u; recomp_jump(c, 0x604daa8u); return;
}

void fn_0604daa8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604daa8 MOV EDI,ECX */
    c->eip = 0x604daa8u; recomp_jump(c, 0x604daaau); return;
}

void fn_0604daaa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604daaa MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604daaau; recomp_jump(c, 0x604dab0u); return;
}

void fn_0604dab0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604dab0 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604dab0u; recomp_jump(c, 0x604dab2u); return;
}

void fn_0604dab2(X86 *RECOMP_CTX c) {
    {   /* 0604dab2 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604dab5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604dab2u; recomp_jump(c, 0x604dab5u); return;
}

void fn_0604dab5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604dab5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604dab5u; recomp_jump(c, 0x604dab8u); return;
}

void fn_0604dab8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604dab8 MOV ESI,EAX */
    c->eip = 0x604dab8u; recomp_jump(c, 0x604dabau); return;
}

void fn_0604daba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604daba MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604dabau; recomp_jump(c, 0x604dabdu); return;
}

void fn_0604dabd(X86 *RECOMP_CTX c) {
    {   /* 0604dabd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604dabdu; recomp_jump(c, 0x604dabfu); return;
}

void fn_0604dabf(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604dabfu; recomp_jump(c, 0x604dac6u); return; }  /* 0604dabf JL 0x604dac6 */
    c->eip = 0x604dabfu; recomp_jump(c, 0x604dac1u); return;
}

void fn_0604dac1(X86 *RECOMP_CTX c) {
    {   /* 0604dac1 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604dac1u; recomp_jump(c, 0x604dac4u); return;
}

void fn_0604dac4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604dac4u; recomp_jump(c, 0x604dac7u); return; }  /* 0604dac4 JL 0x604dac7 */
    c->eip = 0x604dac4u; recomp_jump(c, 0x604dac6u); return;
}

void fn_0604dac6(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604dac6 INT3 */
}

void fn_0604dac7(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604dac7 SHL EAX,0x5 */
    c->eip = 0x604dac7u; recomp_jump(c, 0x604dacau); return;
}

void fn_0604daca(X86 *RECOMP_CTX c) {
    {   /* 0604daca ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604dacau; recomp_jump(c, 0x604daccu); return;
}

void fn_0604dacc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604dacc MOV ECX,EAX */
    c->eip = 0x604daccu; recomp_jump(c, 0x604daceu); return;
}

void fn_0604dace(X86 *RECOMP_CTX c) {
    {   /* 0604dace CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604dad3u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604daceu; recomp_jump(c, 0x604dad3u); return;
}

void fn_0604dad3(X86 *RECOMP_CTX c) {
    {   /* 0604dad3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dad3u; recomp_jump(c, 0x604dad4u); return;
}

void fn_0604dad4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604dad4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604dad4u; recomp_jump(c, 0x604dad7u); return;
}

void fn_0604dad7(X86 *RECOMP_CTX c) {
    {   /* 0604dad7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604daddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604dad7u; recomp_jump(c, 0x604daddu); return;
}

void fn_0604dadd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604dadd MOV EDX,dword ptr [ESI] */
    c->eip = 0x604daddu; recomp_jump(c, 0x604dadfu); return;
}

void fn_0604dadf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0604dadf LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x604dadfu; recomp_jump(c, 0x604dae2u); return;
}

void fn_0604dae2(X86 *RECOMP_CTX c) {
    {   /* 0604dae2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dae2u; recomp_jump(c, 0x604dae3u); return;
}

void fn_0604dae3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604dae3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604dae3u; recomp_jump(c, 0x604dae6u); return;
}

void fn_0604dae6(X86 *RECOMP_CTX c) {
    {   /* 0604dae6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dae6u; recomp_jump(c, 0x604dae7u); return;
}

void fn_0604dae7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604dae7 MOV ECX,ESI */
    c->eip = 0x604dae7u; recomp_jump(c, 0x604dae9u); return;
}

void fn_0604dae9(X86 *RECOMP_CTX c) {
    {   /* 0604dae9 CALL dword ptr [EDX + 0x234] */
        uint32_t t_ = rd32((c->r[2] + 0x234u));
        c->r[4] -= 4; wr32(c->r[4], 0x604daefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604dae9u; recomp_jump(c, 0x604daefu); return;
}

void fn_0604daef(X86 *RECOMP_CTX c) {
    {   /* 0604daef CMP dword ptr [EBP + -0x4],0x10 */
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
    c->eip = 0x604daefu; recomp_jump(c, 0x604daf3u); return;
}

void fn_0604daf3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 0604daf3 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604daf3u; recomp_jump(c, 0x604daf6u); return;
}

void fn_0604daf6(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604daf6u; recomp_jump(c, 0x604dafbu); return; }  /* 0604daf6 JAE 0x604dafb */
    c->eip = 0x604daf6u; recomp_jump(c, 0x604daf8u); return;
}

void fn_0604daf8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0604daf8 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x604daf8u; recomp_jump(c, 0x604dafbu); return;
}

void fn_0604dafb(X86 *RECOMP_CTX c) {
    {   /* 0604dafb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dafbu; recomp_jump(c, 0x604dafcu); return;
}

void fn_0604dafc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 0604dafc LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x604dafcu; recomp_jump(c, 0x604daffu); return;
}

void fn_0604daff(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(0x1u));  /* 0604daff MOV dword ptr [EBP + -0x58],0x1 */
    c->eip = 0x604daffu; recomp_jump(c, 0x604db06u); return;
}

void fn_0604db06(X86 *RECOMP_CTX c) {
    {   /* 0604db06 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604db0bu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604db06u; recomp_jump(c, 0x604db0bu); return;
}

void fn_0604db0b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604db0b FLD double ptr [0x60d79c8] */
    c->eip = 0x604db0bu; recomp_jump(c, 0x604db11u); return;
}

void fn_0604db11(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa8u);  /* 0604db11 LEA EDX,dword ptr [EBP + -0x58] */
    c->eip = 0x604db11u; recomp_jump(c, 0x604db14u); return;
}

void fn_0604db14(X86 *RECOMP_CTX c) {
    {   /* 0604db14 FSTP double ptr [EBP + -0x40] */
        wrf64((c->r[5] + 0xffffffc0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604db14u; recomp_jump(c, 0x604db17u); return;
}

void fn_0604db17(X86 *RECOMP_CTX c) {
    {   /* 0604db17 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604db17u; recomp_jump(c, 0x604db18u); return;
}

void fn_0604db18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604db18 MOV ECX,EDI */
    c->eip = 0x604db18u; recomp_jump(c, 0x604db1au); return;
}

void fn_0604db1a(X86 *RECOMP_CTX c) {
    {   /* 0604db1a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604db1fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604db1au; recomp_jump(c, 0x604db1fu); return;
}

void fn_0604db1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0604db1f LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x604db1fu; recomp_jump(c, 0x604db22u); return;
}

void fn_0604db22(X86 *RECOMP_CTX c) {
    {   /* 0604db22 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604db27u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604db22u; recomp_jump(c, 0x604db27u); return;
}

void fn_0604db27(X86 *RECOMP_CTX c) {
    {   /* 0604db27 CMP byte ptr [EBP + -0x50],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffb0u);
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
    c->eip = 0x604db27u; recomp_jump(c, 0x604db2bu); return;
}

void fn_0604db2b(X86 *RECOMP_CTX c) {
    {   /* 0604db2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604db2bu; recomp_jump(c, 0x604db2cu); return;
}

void fn_0604db2c(X86 *RECOMP_CTX c) {
    {   /* 0604db2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604db2cu; recomp_jump(c, 0x604db2du); return;
}

void fn_0604db2d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604db2du; recomp_jump(c, 0x604db3bu); return; }  /* 0604db2d JNE 0x604db3b */
    c->eip = 0x604db2du; recomp_jump(c, 0x604db2fu); return;
}

void fn_0604db2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 0604db2f MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x604db2fu; recomp_jump(c, 0x604db32u); return;
}

void fn_0604db32(X86 *RECOMP_CTX c) {
    {   /* 0604db32 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604db32u; recomp_jump(c, 0x604db33u); return;
}

void fn_0604db33(X86 *RECOMP_CTX c) {
    {   /* 0604db33 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604db38u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604db33u; recomp_jump(c, 0x604db38u); return;
}

void fn_0604db38(X86 *RECOMP_CTX c) {
    {   /* 0604db38 ADD ESP,0x4 */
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
    c->eip = 0x604db38u; recomp_jump(c, 0x604db3bu); return;
}

void fn_0604db3b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604db3b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604db3bu; recomp_jump(c, 0x604db3eu); return;
}

void fn_0604db3e(X86 *RECOMP_CTX c) {
    {   /* 0604db3e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604db44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604db3eu; recomp_jump(c, 0x604db44u); return;
}

void fn_0604db44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0604db44 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x604db44u; recomp_jump(c, 0x604db47u); return;
}

void fn_0604db47(X86 *RECOMP_CTX c) {
    {   /* 0604db47 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604db4du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604db47u; recomp_jump(c, 0x604db4du); return;
}

void fn_0604db4d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604db4d MOV ESP,EBP */
    c->eip = 0x604db4du; recomp_jump(c, 0x604db4fu); return;
}

void fn_0604db4f(X86 *RECOMP_CTX c) {
    {   /* 0604db4f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604db4fu; recomp_jump(c, 0x604db50u); return;
}

void fn_0604db50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604db50 RET 0xc */
}

void fn_0604db60(X86 *RECOMP_CTX c) {
    {   /* 0604db60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604db60u; recomp_jump(c, 0x604db61u); return;
}

void fn_0604db61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604db61 MOV EBP,ESP */
    c->eip = 0x604db61u; recomp_jump(c, 0x604db63u); return;
}

void fn_0604db63(X86 *RECOMP_CTX c) {
    {   /* 0604db63 SUB ESP,0x78 */
        uint32_t a_ = c->r[4], b_ = 0x78u;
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
    c->eip = 0x604db63u; recomp_jump(c, 0x604db66u); return;
}

void fn_0604db66(X86 *RECOMP_CTX c) {
    {   /* 0604db66 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604db66u; recomp_jump(c, 0x604db67u); return;
}

void fn_0604db67(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0604db67 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x604db67u; recomp_jump(c, 0x604db6au); return;
}

void fn_0604db6a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604db6a MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604db6au; recomp_jump(c, 0x604db70u); return;
}

void fn_0604db70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604db70 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604db70u; recomp_jump(c, 0x604db72u); return;
}

void fn_0604db72(X86 *RECOMP_CTX c) {
    {   /* 0604db72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604db72u; recomp_jump(c, 0x604db73u); return;
}

void fn_0604db73(X86 *RECOMP_CTX c) {
    {   /* 0604db73 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604db73u; recomp_jump(c, 0x604db74u); return;
}

void fn_0604db74(X86 *RECOMP_CTX c) {
    {   /* 0604db74 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604db77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604db74u; recomp_jump(c, 0x604db77u); return;
}

void fn_0604db77(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0604db77 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x604db77u; recomp_jump(c, 0x604db7au); return;
}

void fn_0604db7a(X86 *RECOMP_CTX c) {
    {   /* 0604db7a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604db7au; recomp_jump(c, 0x604db7cu); return;
}

void fn_0604db7c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0604db7c MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x604db7cu; recomp_jump(c, 0x604db7fu); return;
}

void fn_0604db7f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604db7f MOV EBX,EAX */
    c->eip = 0x604db7fu; recomp_jump(c, 0x604db81u); return;
}

void fn_0604db81(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604db81u; recomp_jump(c, 0x604db88u); return; }  /* 0604db81 JL 0x604db88 */
    c->eip = 0x604db81u; recomp_jump(c, 0x604db83u); return;
}

void fn_0604db83(X86 *RECOMP_CTX c) {
    {   /* 0604db83 CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x604db83u; recomp_jump(c, 0x604db86u); return;
}

void fn_0604db86(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604db86u; recomp_jump(c, 0x604db89u); return; }  /* 0604db86 JL 0x604db89 */
    c->eip = 0x604db86u; recomp_jump(c, 0x604db88u); return;
}

void fn_0604db88(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604db88 INT3 */
}

void fn_0604db89(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604db89 MOV ECX,ESI */
    c->eip = 0x604db89u; recomp_jump(c, 0x604db8bu); return;
}

void fn_0604db8b(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0604db8b SHL ECX,0x5 */
    c->eip = 0x604db8bu; recomp_jump(c, 0x604db8eu); return;
}

void fn_0604db8e(X86 *RECOMP_CTX c) {
    {   /* 0604db8e ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x604db8eu; recomp_jump(c, 0x604db90u); return;
}

void fn_0604db90(X86 *RECOMP_CTX c) {
    {   /* 0604db90 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604db95u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604db90u; recomp_jump(c, 0x604db95u); return;
}

void fn_0604db95(X86 *RECOMP_CTX c) {
    {   /* 0604db95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604db95u; recomp_jump(c, 0x604db96u); return;
}

void fn_0604db96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0604db96 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x604db96u; recomp_jump(c, 0x604db99u); return;
}

void fn_0604db99(X86 *RECOMP_CTX c) {
    {   /* 0604db99 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604db9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604db99u; recomp_jump(c, 0x604db9fu); return;
}

void fn_0604db9f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 0604db9f LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x604db9fu; recomp_jump(c, 0x604dba2u); return;
}

void fn_0604dba2(X86 *RECOMP_CTX c) {
    {   /* 0604dba2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604dba2u; recomp_jump(c, 0x604dba4u); return;
}

void fn_0604dba4(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604dba4u; recomp_jump(c, 0x604dbabu); return; }  /* 0604dba4 JL 0x604dbab */
    c->eip = 0x604dba4u; recomp_jump(c, 0x604dba6u); return;
}

void fn_0604dba6(X86 *RECOMP_CTX c) {
    {   /* 0604dba6 CMP EAX,dword ptr [EDI + 0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[7] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604dba6u; recomp_jump(c, 0x604dba9u); return;
}

void fn_0604dba9(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604dba9u; recomp_jump(c, 0x604dbacu); return; }  /* 0604dba9 JL 0x604dbac */
    c->eip = 0x604dba9u; recomp_jump(c, 0x604dbabu); return;
}

void fn_0604dbab(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604dbab INT3 */
}

void fn_0604dbac(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604dbac SHL EAX,0x5 */
    c->eip = 0x604dbacu; recomp_jump(c, 0x604dbafu); return;
}

void fn_0604dbaf(X86 *RECOMP_CTX c) {
    {   /* 0604dbaf ADD EAX,dword ptr [EDI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[7]);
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
    c->eip = 0x604dbafu; recomp_jump(c, 0x604dbb1u); return;
}

void fn_0604dbb1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604dbb1 MOV ECX,EAX */
    c->eip = 0x604dbb1u; recomp_jump(c, 0x604dbb3u); return;
}

void fn_0604dbb3(X86 *RECOMP_CTX c) {
    {   /* 0604dbb3 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604dbb8u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604dbb3u; recomp_jump(c, 0x604dbb8u); return;
}

void fn_0604dbb8(X86 *RECOMP_CTX c) {
    {   /* 0604dbb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dbb8u; recomp_jump(c, 0x604dbb9u); return;
}

void fn_0604dbb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604dbb9 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604dbb9u; recomp_jump(c, 0x604dbbcu); return;
}

void fn_0604dbbc(X86 *RECOMP_CTX c) {
    {   /* 0604dbbc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604dbc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604dbbcu; recomp_jump(c, 0x604dbc2u); return;
}

void fn_0604dbc2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0604dbc2 MOV EDX,dword ptr [EBX] */
    c->eip = 0x604dbc2u; recomp_jump(c, 0x604dbc4u); return;
}

void fn_0604dbc4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 0604dbc4 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604dbc4u; recomp_jump(c, 0x604dbc7u); return;
}

void fn_0604dbc7(X86 *RECOMP_CTX c) {
    {   /* 0604dbc7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dbc7u; recomp_jump(c, 0x604dbc8u); return;
}

void fn_0604dbc8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0604dbc8 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x604dbc8u; recomp_jump(c, 0x604dbcbu); return;
}

void fn_0604dbcb(X86 *RECOMP_CTX c) {
    {   /* 0604dbcb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dbcbu; recomp_jump(c, 0x604dbccu); return;
}

void fn_0604dbcc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604dbcc LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604dbccu; recomp_jump(c, 0x604dbcfu); return;
}

void fn_0604dbcf(X86 *RECOMP_CTX c) {
    {   /* 0604dbcf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dbcfu; recomp_jump(c, 0x604dbd0u); return;
}

void fn_0604dbd0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604dbd0 MOV ECX,EBX */
    c->eip = 0x604dbd0u; recomp_jump(c, 0x604dbd2u); return;
}

void fn_0604dbd2(X86 *RECOMP_CTX c) {
    {   /* 0604dbd2 CALL dword ptr [EDX + 0x238] */
        uint32_t t_ = rd32((c->r[2] + 0x238u));
        c->r[4] -= 4; wr32(c->r[4], 0x604dbd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604dbd2u; recomp_jump(c, 0x604dbd8u); return;
}

void fn_0604dbd8(X86 *RECOMP_CTX c) {
    {   /* 0604dbd8 CMP dword ptr [EBP + -0x8],0x10 */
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
    c->eip = 0x604dbd8u; recomp_jump(c, 0x604dbdcu); return;
}

void fn_0604dbdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 0604dbdc MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604dbdcu; recomp_jump(c, 0x604dbdfu); return;
}

void fn_0604dbdf(X86 *RECOMP_CTX c) {
    {   /* 0604dbdf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604dbdfu; recomp_jump(c, 0x604dbe0u); return;
}

void fn_0604dbe0(X86 *RECOMP_CTX c) {
    {   /* 0604dbe0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604dbe0u; recomp_jump(c, 0x604dbe1u); return;
}

void fn_0604dbe1(X86 *RECOMP_CTX c) {
    {   /* 0604dbe1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604dbe1u; recomp_jump(c, 0x604dbe2u); return;
}

void fn_0604dbe2(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604dbe2u; recomp_jump(c, 0x604dbe7u); return; }  /* 0604dbe2 JAE 0x604dbe7 */
    c->eip = 0x604dbe2u; recomp_jump(c, 0x604dbe4u); return;
}

void fn_0604dbe4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0604dbe4 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604dbe4u; recomp_jump(c, 0x604dbe7u); return;
}

void fn_0604dbe7(X86 *RECOMP_CTX c) {
    {   /* 0604dbe7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dbe7u; recomp_jump(c, 0x604dbe8u); return;
}

void fn_0604dbe8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0604dbe8 LEA ECX,dword ptr [EBP + -0x70] */
    c->eip = 0x604dbe8u; recomp_jump(c, 0x604dbebu); return;
}

void fn_0604dbeb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff88u), (uint32_t)(0x1u));  /* 0604dbeb MOV dword ptr [EBP + -0x78],0x1 */
    c->eip = 0x604dbebu; recomp_jump(c, 0x604dbf2u); return;
}

void fn_0604dbf2(X86 *RECOMP_CTX c) {
    {   /* 0604dbf2 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604dbf7u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604dbf2u; recomp_jump(c, 0x604dbf7u); return;
}

void fn_0604dbf7(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604dbf7 FLD double ptr [0x60d79c8] */
    c->eip = 0x604dbf7u; recomp_jump(c, 0x604dbfdu); return;
}

void fn_0604dbfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0604dbfd LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x604dbfdu; recomp_jump(c, 0x604dc00u); return;
}

void fn_0604dc00(X86 *RECOMP_CTX c) {
    {   /* 0604dc00 FSTP double ptr [EBP + -0x60] */
        wrf64((c->r[5] + 0xffffffa0u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604dc00u; recomp_jump(c, 0x604dc03u); return;
}

void fn_0604dc03(X86 *RECOMP_CTX c) {
    {   /* 0604dc03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dc03u; recomp_jump(c, 0x604dc04u); return;
}

void fn_0604dc04(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0604dc04 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x604dc04u; recomp_jump(c, 0x604dc07u); return;
}

void fn_0604dc07(X86 *RECOMP_CTX c) {
    {   /* 0604dc07 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604dc0cu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604dc07u; recomp_jump(c, 0x604dc0cu); return;
}

void fn_0604dc0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff88u);  /* 0604dc0c LEA ECX,dword ptr [EBP + -0x78] */
    c->eip = 0x604dc0cu; recomp_jump(c, 0x604dc0fu); return;
}

void fn_0604dc0f(X86 *RECOMP_CTX c) {
    {   /* 0604dc0f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604dc14u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604dc0fu; recomp_jump(c, 0x604dc14u); return;
}

void fn_0604dc14(X86 *RECOMP_CTX c) {
    {   /* 0604dc14 CMP byte ptr [EBP + -0x70],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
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
    c->eip = 0x604dc14u; recomp_jump(c, 0x604dc18u); return;
}

void fn_0604dc18(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604dc18u; recomp_jump(c, 0x604dc26u); return; }  /* 0604dc18 JNE 0x604dc26 */
    c->eip = 0x604dc18u; recomp_jump(c, 0x604dc1au); return;
}

void fn_0604dc1a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff9cu));  /* 0604dc1a MOV EDX,dword ptr [EBP + -0x64] */
    c->eip = 0x604dc1au; recomp_jump(c, 0x604dc1du); return;
}

void fn_0604dc1d(X86 *RECOMP_CTX c) {
    {   /* 0604dc1d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dc1du; recomp_jump(c, 0x604dc1eu); return;
}

void fn_0604dc1e(X86 *RECOMP_CTX c) {
    {   /* 0604dc1e CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604dc23u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604dc1eu; recomp_jump(c, 0x604dc23u); return;
}

void fn_0604dc23(X86 *RECOMP_CTX c) {
    {   /* 0604dc23 ADD ESP,0x4 */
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
    c->eip = 0x604dc23u; recomp_jump(c, 0x604dc26u); return;
}

void fn_0604dc26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604dc26 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604dc26u; recomp_jump(c, 0x604dc29u); return;
}

void fn_0604dc29(X86 *RECOMP_CTX c) {
    {   /* 0604dc29 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604dc2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604dc29u; recomp_jump(c, 0x604dc2fu); return;
}

void fn_0604dc2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604dc2f LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604dc2fu; recomp_jump(c, 0x604dc32u); return;
}

void fn_0604dc32(X86 *RECOMP_CTX c) {
    {   /* 0604dc32 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604dc38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604dc32u; recomp_jump(c, 0x604dc38u); return;
}

void fn_0604dc38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa8u);  /* 0604dc38 LEA ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x604dc38u; recomp_jump(c, 0x604dc3bu); return;
}

void fn_0604dc3b(X86 *RECOMP_CTX c) {
    {   /* 0604dc3b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604dc41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604dc3bu; recomp_jump(c, 0x604dc41u); return;
}

void fn_0604dc41(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604dc41 MOV ESP,EBP */
    c->eip = 0x604dc41u; recomp_jump(c, 0x604dc43u); return;
}

void fn_0604dc43(X86 *RECOMP_CTX c) {
    {   /* 0604dc43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604dc43u; recomp_jump(c, 0x604dc44u); return;
}

void fn_0604dc44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604dc44 RET 0xc */
}

void fn_0604ddf0(X86 *RECOMP_CTX c) {
    {   /* 0604ddf0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ddf0u; recomp_jump(c, 0x604ddf1u); return;
}

void fn_0604ddf1(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0604ddf1 MOV EBX,ECX */
    c->eip = 0x604ddf1u; recomp_jump(c, 0x604ddf3u); return;
}

void fn_0604ddf3(X86 *RECOMP_CTX c) {
    {   /* 0604ddf3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ddf3u; recomp_jump(c, 0x604ddf4u); return;
}

void fn_0604ddf4(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x8u));  /* 0604ddf4 MOV ESI,dword ptr [EBX + 0x8] */
    c->eip = 0x604ddf4u; recomp_jump(c, 0x604ddf7u); return;
}

void fn_0604ddf7(X86 *RECOMP_CTX c) {
    {   /* 0604ddf7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ddf7u; recomp_jump(c, 0x604ddf9u); return;
}

void fn_0604ddf9(X86 *RECOMP_CTX c) {
    {   /* 0604ddf9 CMP ESI,EAX */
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
    c->eip = 0x604ddf9u; recomp_jump(c, 0x604ddfbu); return;
}

void fn_0604ddfb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604ddfbu; recomp_jump(c, 0x604de1fu); return; }  /* 0604ddfb JE 0x604de1f */
    c->eip = 0x604ddfbu; recomp_jump(c, 0x604ddfdu); return;
}

void fn_0604ddfd(X86 *RECOMP_CTX c) {
    {   /* 0604ddfd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ddfdu; recomp_jump(c, 0x604ddfeu); return;
}

void fn_0604ddfe(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0xcu));  /* 0604ddfe MOV EDI,dword ptr [EBX + 0xc] */
    c->eip = 0x604ddfeu; recomp_jump(c, 0x604de01u); return;
}

void fn_0604de01(X86 *RECOMP_CTX c) {
    {   /* 0604de01 CMP ESI,EDI */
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
    c->eip = 0x604de01u; recomp_jump(c, 0x604de03u); return;
}

void fn_0604de03(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604de03u; recomp_jump(c, 0x604de14u); return; }  /* 0604de03 JE 0x604de14 */
    c->eip = 0x604de03u; recomp_jump(c, 0x604de05u); return;
}

void fn_0604de05(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604de05 MOV ECX,ESI */
    c->eip = 0x604de05u; recomp_jump(c, 0x604de07u); return;
}

void fn_0604de07(X86 *RECOMP_CTX c) {
    {   /* 0604de07 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604de0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604de07u; recomp_jump(c, 0x604de0du); return;
}

void fn_0604de0d(X86 *RECOMP_CTX c) {
    {   /* 0604de0d ADD ESI,0x1c */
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
    c->eip = 0x604de0du; recomp_jump(c, 0x604de10u); return;
}

void fn_0604de10(X86 *RECOMP_CTX c) {
    {   /* 0604de10 CMP ESI,EDI */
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
    c->eip = 0x604de10u; recomp_jump(c, 0x604de12u); return;
}

void fn_0604de12(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604de12u; recomp_jump(c, 0x604de05u); return; }  /* 0604de12 JNE 0x604de05 */
    c->eip = 0x604de12u; recomp_jump(c, 0x604de14u); return;
}

void fn_0604de14(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 0604de14 MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x604de14u; recomp_jump(c, 0x604de17u); return;
}

void fn_0604de17(X86 *RECOMP_CTX c) {
    {   /* 0604de17 CALL 0x6003190 */
        c->r[4] -= 4; wr32(c->r[4], 0x604de1cu);
        recomp_call(c, 0x6003190u);
    }
    c->eip = 0x604de17u; recomp_jump(c, 0x604de1cu); return;
}

void fn_0604de1c(X86 *RECOMP_CTX c) {
    {   /* 0604de1c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604de1cu; recomp_jump(c, 0x604de1eu); return;
}

void fn_0604de1e(X86 *RECOMP_CTX c) {
    {   /* 0604de1e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604de1eu; recomp_jump(c, 0x604de1fu); return;
}

void fn_0604de1f(X86 *RECOMP_CTX c) {
    {   /* 0604de1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604de1fu; recomp_jump(c, 0x604de20u); return;
}

void fn_0604de20(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 0604de20 MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x604de20u; recomp_jump(c, 0x604de23u); return;
}

void fn_0604de23(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 0604de23 MOV dword ptr [EBX + 0xc],EAX */
    c->eip = 0x604de23u; recomp_jump(c, 0x604de26u); return;
}

void fn_0604de26(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x10u), (uint32_t)(c->r[0]));  /* 0604de26 MOV dword ptr [EBX + 0x10],EAX */
    c->eip = 0x604de26u; recomp_jump(c, 0x604de29u); return;
}

void fn_0604de29(X86 *RECOMP_CTX c) {
    {   /* 0604de29 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604de29u; recomp_jump(c, 0x604de2au); return;
}

void fn_0604de2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0604de2a RET */
}

void fn_0604de30(X86 *RECOMP_CTX c) {
    {   /* 0604de30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604de30u; recomp_jump(c, 0x604de31u); return;
}

void fn_0604de31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604de31 MOV EBP,ESP */
    c->eip = 0x604de31u; recomp_jump(c, 0x604de33u); return;
}

void fn_0604de33(X86 *RECOMP_CTX c) {
    {   /* 0604de33 SUB ESP,0x14 */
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
    c->eip = 0x604de33u; recomp_jump(c, 0x604de36u); return;
}

void fn_0604de36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604de36 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604de36u; recomp_jump(c, 0x604de3cu); return;
}

void fn_0604de3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604de3c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604de3cu; recomp_jump(c, 0x604de3eu); return;
}

void fn_0604de3e(X86 *RECOMP_CTX c) {
    {   /* 0604de3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604de3eu; recomp_jump(c, 0x604de3fu); return;
}

void fn_0604de3f(X86 *RECOMP_CTX c) {
    {   /* 0604de3f CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604de42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604de3fu; recomp_jump(c, 0x604de42u); return;
}

void fn_0604de42(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604de42 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604de42u; recomp_jump(c, 0x604de44u); return;
}

void fn_0604de44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0604de44 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x604de44u; recomp_jump(c, 0x604de47u); return;
}

void fn_0604de47(X86 *RECOMP_CTX c) {
    {   /* 0604de47 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604de47u; recomp_jump(c, 0x604de49u); return;
}

void fn_0604de49(X86 *RECOMP_CTX c) {
    {   /* 0604de49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604de49u; recomp_jump(c, 0x604de4au); return;
}

void fn_0604de4a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604de4a MOV ECX,EAX */
    c->eip = 0x604de4au; recomp_jump(c, 0x604de4cu); return;
}

void fn_0604de4c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x12u));  /* 0604de4c MOV dword ptr [EBP + -0x14],0x12 */
    c->eip = 0x604de4cu; recomp_jump(c, 0x604de53u); return;
}

void fn_0604de53(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0604de53 MOV dword ptr [EBP + -0xc],ESI */
    c->eip = 0x604de53u; recomp_jump(c, 0x604de56u); return;
}

void fn_0604de56(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0604de56 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x604de56u; recomp_jump(c, 0x604de59u); return;
}

void fn_0604de59(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0604de59 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x604de59u; recomp_jump(c, 0x604de5cu); return;
}

void fn_0604de5c(X86 *RECOMP_CTX c) {
    {   /* 0604de5c CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604de5fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604de5cu; recomp_jump(c, 0x604de5fu); return;
}

void fn_0604de5f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604de5f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604de5fu; recomp_jump(c, 0x604de62u); return;
}

void fn_0604de62(X86 *RECOMP_CTX c) {
    {   /* 0604de62 CMP ECX,ESI */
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
    c->eip = 0x604de62u; recomp_jump(c, 0x604de64u); return;
}

void fn_0604de64(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604de64u; recomp_jump(c, 0x604de88u); return; }  /* 0604de64 JE 0x604de88 */
    c->eip = 0x604de64u; recomp_jump(c, 0x604de66u); return;
}

void fn_0604de66(X86 *RECOMP_CTX c) {
    {   /* 0604de66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604de66u; recomp_jump(c, 0x604de67u); return;
}

void fn_0604de67(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 0604de67 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x604de67u; recomp_jump(c, 0x604de6au); return;
}

void fn_0604de6a(X86 *RECOMP_CTX c) {
    {   /* 0604de6a CMP ECX,EDI */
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
    c->eip = 0x604de6au; recomp_jump(c, 0x604de6cu); return;
}

void fn_0604de6c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604de6c MOV ESI,ECX */
    c->eip = 0x604de6cu; recomp_jump(c, 0x604de6eu); return;
}

void fn_0604de6e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604de6eu; recomp_jump(c, 0x604de82u); return; }  /* 0604de6e JE 0x604de82 */
    c->eip = 0x604de6eu; recomp_jump(c, 0x604de70u); return;
}

void fn_0604de70(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604de70 MOV ECX,ESI */
    c->eip = 0x604de70u; recomp_jump(c, 0x604de72u); return;
}

void fn_0604de72(X86 *RECOMP_CTX c) {
    {   /* 0604de72 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604de78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604de72u; recomp_jump(c, 0x604de78u); return;
}

void fn_0604de78(X86 *RECOMP_CTX c) {
    {   /* 0604de78 ADD ESI,0x1c */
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
    c->eip = 0x604de78u; recomp_jump(c, 0x604de7bu); return;
}

void fn_0604de7b(X86 *RECOMP_CTX c) {
    {   /* 0604de7b CMP ESI,EDI */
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
    c->eip = 0x604de7bu; recomp_jump(c, 0x604de7du); return;
}

void fn_0604de7d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604de7du; recomp_jump(c, 0x604de70u); return; }  /* 0604de7d JNE 0x604de70 */
    c->eip = 0x604de7du; recomp_jump(c, 0x604de7fu); return;
}

void fn_0604de7f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604de7f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604de7fu; recomp_jump(c, 0x604de82u); return;
}

void fn_0604de82(X86 *RECOMP_CTX c) {
    {   /* 0604de82 CALL 0x6003190 */
        c->r[4] -= 4; wr32(c->r[4], 0x604de87u);
        recomp_call(c, 0x6003190u);
    }
    c->eip = 0x604de82u; recomp_jump(c, 0x604de87u); return;
}

void fn_0604de87(X86 *RECOMP_CTX c) {
    {   /* 0604de87 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604de87u; recomp_jump(c, 0x604de88u); return;
}

void fn_0604de88(X86 *RECOMP_CTX c) {
    {   /* 0604de88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604de88u; recomp_jump(c, 0x604de89u); return;
}

void fn_0604de89(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604de89 MOV ESP,EBP */
    c->eip = 0x604de89u; recomp_jump(c, 0x604de8bu); return;
}

void fn_0604de8b(X86 *RECOMP_CTX c) {
    {   /* 0604de8b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604de8bu; recomp_jump(c, 0x604de8cu); return;
}

void fn_0604de8c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604de8c RET 0xc */
}

void fn_0604de90(X86 *RECOMP_CTX c) {
    {   /* 0604de90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604de90u; recomp_jump(c, 0x604de91u); return;
}

void fn_0604de91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604de91 MOV EBP,ESP */
    c->eip = 0x604de91u; recomp_jump(c, 0x604de93u); return;
}

void fn_0604de93(X86 *RECOMP_CTX c) {
    {   /* 0604de93 SUB ESP,0x14 */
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
    c->eip = 0x604de93u; recomp_jump(c, 0x604de96u); return;
}

void fn_0604de96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604de96 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604de96u; recomp_jump(c, 0x604de9cu); return;
}

void fn_0604de9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604de9c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604de9cu; recomp_jump(c, 0x604de9eu); return;
}

void fn_0604de9e(X86 *RECOMP_CTX c) {
    {   /* 0604de9e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604de9eu; recomp_jump(c, 0x604de9fu); return;
}

void fn_0604de9f(X86 *RECOMP_CTX c) {
    {   /* 0604de9f CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604dea2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604de9fu; recomp_jump(c, 0x604dea2u); return;
}

void fn_0604dea2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604dea2 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604dea2u; recomp_jump(c, 0x604dea4u); return;
}

void fn_0604dea4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0604dea4 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x604dea4u; recomp_jump(c, 0x604dea7u); return;
}

void fn_0604dea7(X86 *RECOMP_CTX c) {
    {   /* 0604dea7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604dea7u; recomp_jump(c, 0x604dea9u); return;
}

void fn_0604dea9(X86 *RECOMP_CTX c) {
    {   /* 0604dea9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dea9u; recomp_jump(c, 0x604deaau); return;
}

void fn_0604deaa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604deaa MOV ECX,EAX */
    c->eip = 0x604deaau; recomp_jump(c, 0x604deacu); return;
}

void fn_0604deac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0xfu));  /* 0604deac MOV dword ptr [EBP + -0x14],0xf */
    c->eip = 0x604deacu; recomp_jump(c, 0x604deb3u); return;
}

void fn_0604deb3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[6]));  /* 0604deb3 MOV dword ptr [EBP + -0xc],ESI */
    c->eip = 0x604deb3u; recomp_jump(c, 0x604deb6u); return;
}

void fn_0604deb6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 0604deb6 MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x604deb6u; recomp_jump(c, 0x604deb9u); return;
}

void fn_0604deb9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 0604deb9 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x604deb9u; recomp_jump(c, 0x604debcu); return;
}

void fn_0604debc(X86 *RECOMP_CTX c) {
    {   /* 0604debc CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604debfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604debcu; recomp_jump(c, 0x604debfu); return;
}

void fn_0604debf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604debf MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604debfu; recomp_jump(c, 0x604dec2u); return;
}

void fn_0604dec2(X86 *RECOMP_CTX c) {
    {   /* 0604dec2 CMP ECX,ESI */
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
    c->eip = 0x604dec2u; recomp_jump(c, 0x604dec4u); return;
}

void fn_0604dec4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604dec4u; recomp_jump(c, 0x604dee8u); return; }  /* 0604dec4 JE 0x604dee8 */
    c->eip = 0x604dec4u; recomp_jump(c, 0x604dec6u); return;
}

void fn_0604dec6(X86 *RECOMP_CTX c) {
    {   /* 0604dec6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604dec6u; recomp_jump(c, 0x604dec7u); return;
}

void fn_0604dec7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 0604dec7 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x604dec7u; recomp_jump(c, 0x604decau); return;
}

void fn_0604deca(X86 *RECOMP_CTX c) {
    {   /* 0604deca CMP ECX,EDI */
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
    c->eip = 0x604decau; recomp_jump(c, 0x604deccu); return;
}

void fn_0604decc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604decc MOV ESI,ECX */
    c->eip = 0x604deccu; recomp_jump(c, 0x604deceu); return;
}

void fn_0604dece(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604deceu; recomp_jump(c, 0x604dee2u); return; }  /* 0604dece JE 0x604dee2 */
    c->eip = 0x604deceu; recomp_jump(c, 0x604ded0u); return;
}

void fn_0604ded0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604ded0 MOV ECX,ESI */
    c->eip = 0x604ded0u; recomp_jump(c, 0x604ded2u); return;
}

void fn_0604ded2(X86 *RECOMP_CTX c) {
    {   /* 0604ded2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ded8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ded2u; recomp_jump(c, 0x604ded8u); return;
}

void fn_0604ded8(X86 *RECOMP_CTX c) {
    {   /* 0604ded8 ADD ESI,0x1c */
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
    c->eip = 0x604ded8u; recomp_jump(c, 0x604dedbu); return;
}

void fn_0604dedb(X86 *RECOMP_CTX c) {
    {   /* 0604dedb CMP ESI,EDI */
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
    c->eip = 0x604dedbu; recomp_jump(c, 0x604deddu); return;
}

void fn_0604dedd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604deddu; recomp_jump(c, 0x604ded0u); return; }  /* 0604dedd JNE 0x604ded0 */
    c->eip = 0x604deddu; recomp_jump(c, 0x604dedfu); return;
}

void fn_0604dedf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604dedf MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604dedfu; recomp_jump(c, 0x604dee2u); return;
}

void fn_0604dee2(X86 *RECOMP_CTX c) {
    {   /* 0604dee2 CALL 0x6003190 */
        c->r[4] -= 4; wr32(c->r[4], 0x604dee7u);
        recomp_call(c, 0x6003190u);
    }
    c->eip = 0x604dee2u; recomp_jump(c, 0x604dee7u); return;
}

void fn_0604dee7(X86 *RECOMP_CTX c) {
    {   /* 0604dee7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604dee7u; recomp_jump(c, 0x604dee8u); return;
}

void fn_0604dee8(X86 *RECOMP_CTX c) {
    {   /* 0604dee8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604dee8u; recomp_jump(c, 0x604dee9u); return;
}

void fn_0604dee9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604dee9 MOV ESP,EBP */
    c->eip = 0x604dee9u; recomp_jump(c, 0x604deebu); return;
}

void fn_0604deeb(X86 *RECOMP_CTX c) {
    {   /* 0604deeb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604deebu; recomp_jump(c, 0x604deecu); return;
}

void fn_0604deec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604deec RET 0xc */
}

void fn_0604ed90(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604ed90 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604ed90u; recomp_jump(c, 0x604ed96u); return;
}

void fn_0604ed96(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604ed96 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604ed96u; recomp_jump(c, 0x604ed98u); return;
}

void fn_0604ed98(X86 *RECOMP_CTX c) {
    {   /* 0604ed98 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604ed9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ed98u; recomp_jump(c, 0x604ed9bu); return;
}

void fn_0604ed9b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604ed9b MOV EDX,dword ptr [EAX] */
    c->eip = 0x604ed9bu; recomp_jump(c, 0x604ed9du); return;
}

void fn_0604ed9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604ed9d MOV ECX,EAX */
    c->eip = 0x604ed9du; recomp_jump(c, 0x604ed9fu); return;
}

void fn_0604ed9f(X86 *RECOMP_CTX c) {
    {   /* 0604ed9f CALL dword ptr [EDX + 0x208] */
        uint32_t t_ = rd32((c->r[2] + 0x208u));
        c->r[4] -= 4; wr32(c->r[4], 0x604eda5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ed9fu; recomp_jump(c, 0x604eda5u); return;
}

void fn_0604eda5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604eda5 RET 0xc */
}

void fn_0604edb0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604edb0 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604edb0u; recomp_jump(c, 0x604edb6u); return;
}

void fn_0604edb6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604edb6 MOV EAX,dword ptr [ECX] */
    c->eip = 0x604edb6u; recomp_jump(c, 0x604edb8u); return;
}

void fn_0604edb8(X86 *RECOMP_CTX c) {
    {   /* 0604edb8 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604edbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604edb8u; recomp_jump(c, 0x604edbbu); return;
}

void fn_0604edbb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604edbb MOV EDX,dword ptr [EAX] */
    c->eip = 0x604edbbu; recomp_jump(c, 0x604edbdu); return;
}

void fn_0604edbd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604edbd MOV ECX,EAX */
    c->eip = 0x604edbdu; recomp_jump(c, 0x604edbfu); return;
}

void fn_0604edbf(X86 *RECOMP_CTX c) {
    {   /* 0604edbf CALL dword ptr [EDX + 0x1fc] */
        uint32_t t_ = rd32((c->r[2] + 0x1fcu));
        c->r[4] -= 4; wr32(c->r[4], 0x604edc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604edbfu; recomp_jump(c, 0x604edc5u); return;
}

void fn_0604edc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604edc5 RET 0xc */
}

void fn_0604edd0(X86 *RECOMP_CTX c) {
    {   /* 0604edd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604edd0u; recomp_jump(c, 0x604edd1u); return;
}

void fn_0604edd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604edd1 MOV EBP,ESP */
    c->eip = 0x604edd1u; recomp_jump(c, 0x604edd3u); return;
}

void fn_0604edd3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604edd3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604edd3u; recomp_jump(c, 0x604edd6u); return;
}

void fn_0604edd6(X86 *RECOMP_CTX c) {
    {   /* 0604edd6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604edd6u; recomp_jump(c, 0x604edd8u); return;
}

void fn_0604edd8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604edd8 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604edd8u; recomp_jump(c, 0x604eddbu); return;
}

void fn_0604eddb(X86 *RECOMP_CTX c) {
    {   /* 0604eddb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604eddbu; recomp_jump(c, 0x604eddcu); return;
}

void fn_0604eddc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 0604eddc MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x604eddcu; recomp_jump(c, 0x604ede2u); return;
}

void fn_0604ede2(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604ede2u; recomp_jump(c, 0x604ede9u); return; }  /* 0604ede2 JL 0x604ede9 */
    c->eip = 0x604ede2u; recomp_jump(c, 0x604ede4u); return;
}

void fn_0604ede4(X86 *RECOMP_CTX c) {
    {   /* 0604ede4 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604ede4u; recomp_jump(c, 0x604ede7u); return;
}

void fn_0604ede7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604ede7u; recomp_jump(c, 0x604edeau); return; }  /* 0604ede7 JL 0x604edea */
    c->eip = 0x604ede7u; recomp_jump(c, 0x604ede9u); return;
}

void fn_0604ede9(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604ede9 INT3 */
}

void fn_0604edea(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604edea SHL EAX,0x5 */
    c->eip = 0x604edeau; recomp_jump(c, 0x604ededu); return;
}

void fn_0604eded(X86 *RECOMP_CTX c) {
    {   /* 0604eded ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604ededu; recomp_jump(c, 0x604edefu); return;
}

void fn_0604edef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604edef MOV ECX,EAX */
    c->eip = 0x604edefu; recomp_jump(c, 0x604edf1u); return;
}

void fn_0604edf1(X86 *RECOMP_CTX c) {
    {   /* 0604edf1 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604edf6u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x604edf1u; recomp_jump(c, 0x604edf6u); return;
}

void fn_0604edf6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0604edf6 MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x604edf6u; recomp_jump(c, 0x604edf9u); return;
}

void fn_0604edf9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604edf9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604edf9u; recomp_jump(c, 0x604edfbu); return;
}

void fn_0604edfb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604edfb MOV ECX,ESI */
    c->eip = 0x604edfbu; recomp_jump(c, 0x604edfdu); return;
}

void fn_0604edfd(X86 *RECOMP_CTX c) {
    {   /* 0604edfd CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604ee00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604edfdu; recomp_jump(c, 0x604ee00u); return;
}

void fn_0604ee00(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0604ee00 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x604ee00u; recomp_jump(c, 0x604ee03u); return;
}

void fn_0604ee03(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604ee03 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604ee03u; recomp_jump(c, 0x604ee05u); return;
}

void fn_0604ee05(X86 *RECOMP_CTX c) {
    {   /* 0604ee05 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ee05u; recomp_jump(c, 0x604ee06u); return;
}

void fn_0604ee06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604ee06 MOV ECX,EAX */
    c->eip = 0x604ee06u; recomp_jump(c, 0x604ee08u); return;
}

void fn_0604ee08(X86 *RECOMP_CTX c) {
    {   /* 0604ee08 CALL dword ptr [EDX + 0x20c] */
        uint32_t t_ = rd32((c->r[2] + 0x20cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604ee0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ee08u; recomp_jump(c, 0x604ee0eu); return;
}

void fn_0604ee0e(X86 *RECOMP_CTX c) {
    {   /* 0604ee0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604ee0eu; recomp_jump(c, 0x604ee0fu); return;
}

void fn_0604ee0f(X86 *RECOMP_CTX c) {
    {   /* 0604ee0f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604ee0fu; recomp_jump(c, 0x604ee10u); return;
}

void fn_0604ee10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604ee10 RET 0xc */
}

void fn_0604ee20(X86 *RECOMP_CTX c) {
    {   /* 0604ee20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ee20u; recomp_jump(c, 0x604ee21u); return;
}

void fn_0604ee21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604ee21 MOV EBP,ESP */
    c->eip = 0x604ee21u; recomp_jump(c, 0x604ee23u); return;
}

void fn_0604ee23(X86 *RECOMP_CTX c) {
    {   /* 0604ee23 SUB ESP,0x44 */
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
    c->eip = 0x604ee23u; recomp_jump(c, 0x604ee26u); return;
}

void fn_0604ee26(X86 *RECOMP_CTX c) {
    {   /* 0604ee26 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ee26u; recomp_jump(c, 0x604ee27u); return;
}

void fn_0604ee27(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(0x60f2f20u);  /* 0604ee27 MOV EBX,dword ptr [0x60f2f20] */
    c->eip = 0x604ee27u; recomp_jump(c, 0x604ee2du); return;
}

void fn_0604ee2d(X86 *RECOMP_CTX c) {
    {   /* 0604ee2d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ee2du; recomp_jump(c, 0x604ee2eu); return;
}

void fn_0604ee2e(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0604ee2e MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x604ee2eu; recomp_jump(c, 0x604ee31u); return;
}

void fn_0604ee31(X86 *RECOMP_CTX c) {
    {   /* 0604ee31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ee31u; recomp_jump(c, 0x604ee32u); return;
}

void fn_0604ee32(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 0604ee32 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x604ee32u; recomp_jump(c, 0x604ee35u); return;
}

void fn_0604ee35(X86 *RECOMP_CTX c) {
    {   /* 0604ee35 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ee35u; recomp_jump(c, 0x604ee37u); return;
}

void fn_0604ee37(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604ee37u; recomp_jump(c, 0x604ee3eu); return; }  /* 0604ee37 JL 0x604ee3e */
    c->eip = 0x604ee37u; recomp_jump(c, 0x604ee39u); return;
}

void fn_0604ee39(X86 *RECOMP_CTX c) {
    {   /* 0604ee39 CMP EDI,dword ptr [ESI + 0x4] */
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
    c->eip = 0x604ee39u; recomp_jump(c, 0x604ee3cu); return;
}

void fn_0604ee3c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604ee3cu; recomp_jump(c, 0x604ee3fu); return; }  /* 0604ee3c JL 0x604ee3f */
    c->eip = 0x604ee3cu; recomp_jump(c, 0x604ee3eu); return;
}

void fn_0604ee3e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604ee3e INT3 */
}

void fn_0604ee3f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604ee3f MOV ECX,EDI */
    c->eip = 0x604ee3fu; recomp_jump(c, 0x604ee41u); return;
}

void fn_0604ee41(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0604ee41 SHL ECX,0x5 */
    c->eip = 0x604ee41u; recomp_jump(c, 0x604ee44u); return;
}

void fn_0604ee44(X86 *RECOMP_CTX c) {
    {   /* 0604ee44 ADD ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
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
    c->eip = 0x604ee44u; recomp_jump(c, 0x604ee46u); return;
}

void fn_0604ee46(X86 *RECOMP_CTX c) {
    {   /* 0604ee46 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ee4bu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604ee46u; recomp_jump(c, 0x604ee4bu); return;
}

void fn_0604ee4b(X86 *RECOMP_CTX c) {
    {   /* 0604ee4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ee4bu; recomp_jump(c, 0x604ee4cu); return;
}

void fn_0604ee4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604ee4c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604ee4cu; recomp_jump(c, 0x604ee4fu); return;
}

void fn_0604ee4f(X86 *RECOMP_CTX c) {
    {   /* 0604ee4f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604ee55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ee4fu; recomp_jump(c, 0x604ee55u); return;
}

void fn_0604ee55(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 0604ee55 LEA EAX,dword ptr [EDI + -0x1] */
    c->eip = 0x604ee55u; recomp_jump(c, 0x604ee58u); return;
}

void fn_0604ee58(X86 *RECOMP_CTX c) {
    {   /* 0604ee58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ee58u; recomp_jump(c, 0x604ee5au); return;
}

void fn_0604ee5a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604ee5au; recomp_jump(c, 0x604ee61u); return; }  /* 0604ee5a JL 0x604ee61 */
    c->eip = 0x604ee5au; recomp_jump(c, 0x604ee5cu); return;
}

void fn_0604ee5c(X86 *RECOMP_CTX c) {
    {   /* 0604ee5c CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x604ee5cu; recomp_jump(c, 0x604ee5fu); return;
}

void fn_0604ee5f(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604ee5fu; recomp_jump(c, 0x604ee62u); return; }  /* 0604ee5f JL 0x604ee62 */
    c->eip = 0x604ee5fu; recomp_jump(c, 0x604ee61u); return;
}

void fn_0604ee61(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604ee61 INT3 */
}

void fn_0604ee62(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604ee62 SHL EAX,0x5 */
    c->eip = 0x604ee62u; recomp_jump(c, 0x604ee65u); return;
}

void fn_0604ee65(X86 *RECOMP_CTX c) {
    {   /* 0604ee65 ADD EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    c->eip = 0x604ee65u; recomp_jump(c, 0x604ee67u); return;
}

void fn_0604ee67(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604ee67 MOV ECX,EAX */
    c->eip = 0x604ee67u; recomp_jump(c, 0x604ee69u); return;
}

void fn_0604ee69(X86 *RECOMP_CTX c) {
    {   /* 0604ee69 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ee6eu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604ee69u; recomp_jump(c, 0x604ee6eu); return;
}

void fn_0604ee6e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604ee6e FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604ee6eu; recomp_jump(c, 0x604ee71u); return;
}

void fn_0604ee71(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604ee71 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604ee71u; recomp_jump(c, 0x604ee75u); return;
}

void fn_0604ee75(X86 *RECOMP_CTX c) {
    {   /* 0604ee75 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ee75u; recomp_jump(c, 0x604ee78u); return;
}

void fn_0604ee78(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604ee78 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604ee78u; recomp_jump(c, 0x604ee7bu); return;
}

void fn_0604ee7b(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604ee7b FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604ee7bu; recomp_jump(c, 0x604ee7eu); return;
}

void fn_0604ee7e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xfffffffeu);  /* 0604ee7e LEA EAX,dword ptr [EDI + -0x2] */
    c->eip = 0x604ee7eu; recomp_jump(c, 0x604ee81u); return;
}

void fn_0604ee81(X86 *RECOMP_CTX c) {
    {   /* 0604ee81 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604ee81u; recomp_jump(c, 0x604ee83u); return;
}

void fn_0604ee83(X86 *RECOMP_CTX c) {
    {   /* 0604ee83 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604ee83u; recomp_jump(c, 0x604ee86u); return;
}

void fn_0604ee86(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604ee86 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604ee86u; recomp_jump(c, 0x604ee89u); return;
}

void fn_0604ee89(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604ee89u; recomp_jump(c, 0x604ee90u); return; }  /* 0604ee89 JL 0x604ee90 */
    c->eip = 0x604ee89u; recomp_jump(c, 0x604ee8bu); return;
}

void fn_0604ee8b(X86 *RECOMP_CTX c) {
    {   /* 0604ee8b CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x604ee8bu; recomp_jump(c, 0x604ee8eu); return;
}

void fn_0604ee8e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604ee8eu; recomp_jump(c, 0x604ee91u); return; }  /* 0604ee8e JL 0x604ee91 */
    c->eip = 0x604ee8eu; recomp_jump(c, 0x604ee90u); return;
}

void fn_0604ee90(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604ee90 INT3 */
}

void fn_0604ee91(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604ee91 SHL EAX,0x5 */
    c->eip = 0x604ee91u; recomp_jump(c, 0x604ee94u); return;
}

void fn_0604ee94(X86 *RECOMP_CTX c) {
    {   /* 0604ee94 ADD EAX,dword ptr [ESI] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[6]);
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
    c->eip = 0x604ee94u; recomp_jump(c, 0x604ee96u); return;
}

void fn_0604ee96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604ee96 MOV ECX,EAX */
    c->eip = 0x604ee96u; recomp_jump(c, 0x604ee98u); return;
}

void fn_0604ee98(X86 *RECOMP_CTX c) {
    {   /* 0604ee98 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ee9du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604ee98u; recomp_jump(c, 0x604ee9du); return;
}

void fn_0604ee9d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604ee9d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604ee9du; recomp_jump(c, 0x604eea0u); return;
}

void fn_0604eea0(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604eea0 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604eea0u; recomp_jump(c, 0x604eea4u); return;
}

void fn_0604eea4(X86 *RECOMP_CTX c) {
    {   /* 0604eea4 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604eea4u; recomp_jump(c, 0x604eea7u); return;
}

void fn_0604eea7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604eea7 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604eea7u; recomp_jump(c, 0x604eeaau); return;
}

void fn_0604eeaa(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604eeaa FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604eeaau; recomp_jump(c, 0x604eeadu); return;
}

void fn_0604eead(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0604eead MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x604eeadu; recomp_jump(c, 0x604eeb0u); return;
}

void fn_0604eeb0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 0604eeb0 MOV dword ptr [EBP + -0x44],EAX */
    c->eip = 0x604eeb0u; recomp_jump(c, 0x604eeb3u); return;
}

void fn_0604eeb3(X86 *RECOMP_CTX c) {
    {   /* 0604eeb3 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604eeb3u; recomp_jump(c, 0x604eeb6u); return;
}

void fn_0604eeb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604eeb6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604eeb6u; recomp_jump(c, 0x604eeb9u); return;
}

void fn_0604eeb9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(c->r[1]));  /* 0604eeb9 MOV dword ptr [EBP + -0x40],ECX */
    c->eip = 0x604eeb9u; recomp_jump(c, 0x604eebcu); return;
}

void fn_0604eebc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604eebc LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604eebcu; recomp_jump(c, 0x604eebfu); return;
}

void fn_0604eebf(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604eebf FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604eebfu; recomp_jump(c, 0x604eec2u); return;
}

void fn_0604eec2(X86 *RECOMP_CTX c) {
    {   /* 0604eec2 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604eec8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604eec2u; recomp_jump(c, 0x604eec8u); return;
}

void fn_0604eec8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604eec8 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604eec8u; recomp_jump(c, 0x604eecbu); return;
}

void fn_0604eecb(X86 *RECOMP_CTX c) {
    {   /* 0604eecb PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604eecbu; recomp_jump(c, 0x604eeccu); return;
}

void fn_0604eecc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604eecc LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604eeccu; recomp_jump(c, 0x604eecfu); return;
}

void fn_0604eecf(X86 *RECOMP_CTX c) {
    {   /* 0604eecf CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x604eed5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604eecfu; recomp_jump(c, 0x604eed5u); return;
}

void fn_0604eed5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 0604eed5 MOV EAX,dword ptr [EBX] */
    c->eip = 0x604eed5u; recomp_jump(c, 0x604eed7u); return;
}

void fn_0604eed7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0604eed7 MOV ECX,EBX */
    c->eip = 0x604eed7u; recomp_jump(c, 0x604eed9u); return;
}

void fn_0604eed9(X86 *RECOMP_CTX c) {
    {   /* 0604eed9 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604eedcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604eed9u; recomp_jump(c, 0x604eedcu); return;
}

void fn_0604eedc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604eedc MOV EDX,dword ptr [EAX] */
    c->eip = 0x604eedcu; recomp_jump(c, 0x604eedeu); return;
}

void fn_0604eede(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0604eede LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x604eedeu; recomp_jump(c, 0x604eee1u); return;
}

void fn_0604eee1(X86 *RECOMP_CTX c) {
    {   /* 0604eee1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604eee1u; recomp_jump(c, 0x604eee2u); return;
}

void fn_0604eee2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604eee2 MOV ECX,EAX */
    c->eip = 0x604eee2u; recomp_jump(c, 0x604eee4u); return;
}

void fn_0604eee4(X86 *RECOMP_CTX c) {
    {   /* 0604eee4 CALL dword ptr [EDX + 0x1e4] */
        uint32_t t_ = rd32((c->r[2] + 0x1e4u));
        c->r[4] -= 4; wr32(c->r[4], 0x604eeeau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604eee4u; recomp_jump(c, 0x604eeeau); return;
}

void fn_0604eeea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604eeea LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604eeeau; recomp_jump(c, 0x604eeedu); return;
}

void fn_0604eeed(X86 *RECOMP_CTX c) {
    {   /* 0604eeed CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604eef3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604eeedu; recomp_jump(c, 0x604eef3u); return;
}

void fn_0604eef3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604eef3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604eef3u; recomp_jump(c, 0x604eef6u); return;
}

void fn_0604eef6(X86 *RECOMP_CTX c) {
    {   /* 0604eef6 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604eefcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604eef6u; recomp_jump(c, 0x604eefcu); return;
}

void fn_0604eefc(X86 *RECOMP_CTX c) {
    {   /* 0604eefc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604eefcu; recomp_jump(c, 0x604eefdu); return;
}

void fn_0604eefd(X86 *RECOMP_CTX c) {
    {   /* 0604eefd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604eefdu; recomp_jump(c, 0x604eefeu); return;
}

void fn_0604eefe(X86 *RECOMP_CTX c) {
    {   /* 0604eefe POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x604eefeu; recomp_jump(c, 0x604eeffu); return;
}

void fn_0604eeff(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604eeff MOV ESP,EBP */
    c->eip = 0x604eeffu; recomp_jump(c, 0x604ef01u); return;
}

void fn_0604ef01(X86 *RECOMP_CTX c) {
    {   /* 0604ef01 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604ef01u; recomp_jump(c, 0x604ef02u); return;
}

void fn_0604ef02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604ef02 RET 0xc */
}

void fn_0604ef10(X86 *RECOMP_CTX c) {
    {   /* 0604ef10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ef10u; recomp_jump(c, 0x604ef11u); return;
}

void fn_0604ef11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604ef11 MOV EBP,ESP */
    c->eip = 0x604ef11u; recomp_jump(c, 0x604ef13u); return;
}

void fn_0604ef13(X86 *RECOMP_CTX c) {
    {   /* 0604ef13 SUB ESP,0x20 */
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
    c->eip = 0x604ef13u; recomp_jump(c, 0x604ef16u); return;
}

void fn_0604ef16(X86 *RECOMP_CTX c) {
    {   /* 0604ef16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ef16u; recomp_jump(c, 0x604ef17u); return;
}

void fn_0604ef17(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604ef17 MOV ESI,ECX */
    c->eip = 0x604ef17u; recomp_jump(c, 0x604ef19u); return;
}

void fn_0604ef19(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604ef19 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604ef19u; recomp_jump(c, 0x604ef1fu); return;
}

void fn_0604ef1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604ef1f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604ef1fu; recomp_jump(c, 0x604ef21u); return;
}

void fn_0604ef21(X86 *RECOMP_CTX c) {
    {   /* 0604ef21 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604ef24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ef21u; recomp_jump(c, 0x604ef24u); return;
}

void fn_0604ef24(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604ef24 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604ef24u; recomp_jump(c, 0x604ef26u); return;
}

void fn_0604ef26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604ef26 MOV ECX,EAX */
    c->eip = 0x604ef26u; recomp_jump(c, 0x604ef28u); return;
}

void fn_0604ef28(X86 *RECOMP_CTX c) {
    {   /* 0604ef28 CALL dword ptr [EDX + 0x354] */
        uint32_t t_ = rd32((c->r[2] + 0x354u));
        c->r[4] -= 4; wr32(c->r[4], 0x604ef2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604ef28u; recomp_jump(c, 0x604ef2eu); return;
}

void fn_0604ef2e(X86 *RECOMP_CTX c) {
    {   /* 0604ef2e CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x604ef2eu; recomp_jump(c, 0x604ef32u); return;
}

void fn_0604ef32(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x604ef32u; recomp_jump(c, 0x604ef39u); return; }  /* 0604ef32 JB 0x604ef39 */
    c->eip = 0x604ef32u; recomp_jump(c, 0x604ef34u); return;
}

void fn_0604ef34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 0604ef34 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x604ef34u; recomp_jump(c, 0x604ef37u); return;
}

void fn_0604ef37(X86 *RECOMP_CTX c) {
    c->eip = 0x604ef37u; recomp_jump(c, 0x604ef3cu); return;  /* 0604ef37 JMP 0x604ef3c */
}

void fn_0604ef39(X86 *RECOMP_CTX c) {
    {   /* 0604ef39 ADD EAX,0x4 */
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
    c->eip = 0x604ef39u; recomp_jump(c, 0x604ef3cu); return;
}

void fn_0604ef3c(X86 *RECOMP_CTX c) {
    {   /* 0604ef3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ef3cu; recomp_jump(c, 0x604ef3du); return;
}

void fn_0604ef3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0604ef3d LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x604ef3du; recomp_jump(c, 0x604ef40u); return;
}

void fn_0604ef40(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0604ef40 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x604ef40u; recomp_jump(c, 0x604ef47u); return;
}

void fn_0604ef47(X86 *RECOMP_CTX c) {
    {   /* 0604ef47 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ef4cu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604ef47u; recomp_jump(c, 0x604ef4cu); return;
}

void fn_0604ef4c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604ef4c FLD double ptr [0x60d79c8] */
    c->eip = 0x604ef4cu; recomp_jump(c, 0x604ef52u); return;
}

void fn_0604ef52(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0604ef52 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x604ef52u; recomp_jump(c, 0x604ef55u); return;
}

void fn_0604ef55(X86 *RECOMP_CTX c) {
    {   /* 0604ef55 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604ef55u; recomp_jump(c, 0x604ef58u); return;
}

void fn_0604ef58(X86 *RECOMP_CTX c) {
    {   /* 0604ef58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ef58u; recomp_jump(c, 0x604ef59u); return;
}

void fn_0604ef59(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604ef59 MOV ECX,ESI */
    c->eip = 0x604ef59u; recomp_jump(c, 0x604ef5bu); return;
}

void fn_0604ef5b(X86 *RECOMP_CTX c) {
    {   /* 0604ef5b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ef60u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604ef5bu; recomp_jump(c, 0x604ef60u); return;
}

void fn_0604ef60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604ef60 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604ef60u; recomp_jump(c, 0x604ef63u); return;
}

void fn_0604ef63(X86 *RECOMP_CTX c) {
    {   /* 0604ef63 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ef68u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604ef63u; recomp_jump(c, 0x604ef68u); return;
}

void fn_0604ef68(X86 *RECOMP_CTX c) {
    {   /* 0604ef68 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604ef68u; recomp_jump(c, 0x604ef6cu); return;
}

void fn_0604ef6c(X86 *RECOMP_CTX c) {
    {   /* 0604ef6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604ef6cu; recomp_jump(c, 0x604ef6du); return;
}

void fn_0604ef6d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604ef6du; recomp_jump(c, 0x604ef7bu); return; }  /* 0604ef6d JNE 0x604ef7b */
    c->eip = 0x604ef6du; recomp_jump(c, 0x604ef6fu); return;
}

void fn_0604ef6f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0604ef6f MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x604ef6fu; recomp_jump(c, 0x604ef72u); return;
}

void fn_0604ef72(X86 *RECOMP_CTX c) {
    {   /* 0604ef72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ef72u; recomp_jump(c, 0x604ef73u); return;
}

void fn_0604ef73(X86 *RECOMP_CTX c) {
    {   /* 0604ef73 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ef78u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604ef73u; recomp_jump(c, 0x604ef78u); return;
}

void fn_0604ef78(X86 *RECOMP_CTX c) {
    {   /* 0604ef78 ADD ESP,0x4 */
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
    c->eip = 0x604ef78u; recomp_jump(c, 0x604ef7bu); return;
}

void fn_0604ef7b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604ef7b MOV ESP,EBP */
    c->eip = 0x604ef7bu; recomp_jump(c, 0x604ef7du); return;
}

void fn_0604ef7d(X86 *RECOMP_CTX c) {
    {   /* 0604ef7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604ef7du; recomp_jump(c, 0x604ef7eu); return;
}

void fn_0604ef7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604ef7e RET 0xc */
}

void fn_0604ef90(X86 *RECOMP_CTX c) {
    {   /* 0604ef90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ef90u; recomp_jump(c, 0x604ef91u); return;
}

void fn_0604ef91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604ef91 MOV EBP,ESP */
    c->eip = 0x604ef91u; recomp_jump(c, 0x604ef93u); return;
}

void fn_0604ef93(X86 *RECOMP_CTX c) {
    {   /* 0604ef93 SUB ESP,0x24 */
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
    c->eip = 0x604ef93u; recomp_jump(c, 0x604ef96u); return;
}

void fn_0604ef96(X86 *RECOMP_CTX c) {
    {   /* 0604ef96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ef96u; recomp_jump(c, 0x604ef97u); return;
}

void fn_0604ef97(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604ef97 MOV ESI,ECX */
    c->eip = 0x604ef97u; recomp_jump(c, 0x604ef99u); return;
}

void fn_0604ef99(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604ef99 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604ef99u; recomp_jump(c, 0x604ef9fu); return;
}

void fn_0604ef9f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604ef9f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604ef9fu; recomp_jump(c, 0x604efa1u); return;
}

void fn_0604efa1(X86 *RECOMP_CTX c) {
    {   /* 0604efa1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604efa4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604efa1u; recomp_jump(c, 0x604efa4u); return;
}

void fn_0604efa4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604efa4 MOV EDX,dword ptr [EAX] */
    c->eip = 0x604efa4u; recomp_jump(c, 0x604efa6u); return;
}

void fn_0604efa6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604efa6 MOV ECX,EAX */
    c->eip = 0x604efa6u; recomp_jump(c, 0x604efa8u); return;
}

void fn_0604efa8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0604efa8 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x604efa8u; recomp_jump(c, 0x604efafu); return;
}

void fn_0604efaf(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604efaf MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604efafu; recomp_jump(c, 0x604efb3u); return;
}

void fn_0604efb3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604efb3 MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604efb3u; recomp_jump(c, 0x604efb7u); return;
}

void fn_0604efb7(X86 *RECOMP_CTX c) {
    {   /* 0604efb7 CALL dword ptr [EDX + 0x1e8] */
        uint32_t t_ = rd32((c->r[2] + 0x1e8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604efbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604efb7u; recomp_jump(c, 0x604efbdu); return;
}

void fn_0604efbd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0604efbd MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x604efbdu; recomp_jump(c, 0x604efc0u); return;
}

void fn_0604efc0(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604efc0 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604efc0u; recomp_jump(c, 0x604efc3u); return;
}

void fn_0604efc3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 0604efc3 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x604efc3u; recomp_jump(c, 0x604efc6u); return;
}

void fn_0604efc6(X86 *RECOMP_CTX c) {
    {   /* 0604efc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604efc6u; recomp_jump(c, 0x604efc7u); return;
}

void fn_0604efc7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604efc7 MOV ECX,ESI */
    c->eip = 0x604efc7u; recomp_jump(c, 0x604efc9u); return;
}

void fn_0604efc9(X86 *RECOMP_CTX c) {
    {   /* 0604efc9 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604efc9u; recomp_jump(c, 0x604efccu); return;
}

void fn_0604efcc(X86 *RECOMP_CTX c) {
    {   /* 0604efcc CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604efd1u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604efccu; recomp_jump(c, 0x604efd1u); return;
}

void fn_0604efd1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604efd1 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604efd1u; recomp_jump(c, 0x604efd4u); return;
}

void fn_0604efd4(X86 *RECOMP_CTX c) {
    {   /* 0604efd4 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604efd9u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604efd4u; recomp_jump(c, 0x604efd9u); return;
}

void fn_0604efd9(X86 *RECOMP_CTX c) {
    {   /* 0604efd9 CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604efd9u; recomp_jump(c, 0x604efddu); return;
}

void fn_0604efdd(X86 *RECOMP_CTX c) {
    {   /* 0604efdd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604efddu; recomp_jump(c, 0x604efdeu); return;
}

void fn_0604efde(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604efdeu; recomp_jump(c, 0x604efecu); return; }  /* 0604efde JNE 0x604efec */
    c->eip = 0x604efdeu; recomp_jump(c, 0x604efe0u); return;
}

void fn_0604efe0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0604efe0 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x604efe0u; recomp_jump(c, 0x604efe3u); return;
}

void fn_0604efe3(X86 *RECOMP_CTX c) {
    {   /* 0604efe3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604efe3u; recomp_jump(c, 0x604efe4u); return;
}

void fn_0604efe4(X86 *RECOMP_CTX c) {
    {   /* 0604efe4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604efe9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604efe4u; recomp_jump(c, 0x604efe9u); return;
}

void fn_0604efe9(X86 *RECOMP_CTX c) {
    {   /* 0604efe9 ADD ESP,0x4 */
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
    c->eip = 0x604efe9u; recomp_jump(c, 0x604efecu); return;
}

void fn_0604efec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604efec MOV ESP,EBP */
    c->eip = 0x604efecu; recomp_jump(c, 0x604efeeu); return;
}

void fn_0604efee(X86 *RECOMP_CTX c) {
    {   /* 0604efee POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604efeeu; recomp_jump(c, 0x604efefu); return;
}

void fn_0604efef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604efef RET 0xc */
}

void fn_0604f000(X86 *RECOMP_CTX c) {
    {   /* 0604f000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f000u; recomp_jump(c, 0x604f001u); return;
}

void fn_0604f001(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f001 MOV EBP,ESP */
    c->eip = 0x604f001u; recomp_jump(c, 0x604f003u); return;
}

void fn_0604f003(X86 *RECOMP_CTX c) {
    {   /* 0604f003 SUB ESP,0x44 */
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
    c->eip = 0x604f003u; recomp_jump(c, 0x604f006u); return;
}

void fn_0604f006(X86 *RECOMP_CTX c) {
    {   /* 0604f006 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f006u; recomp_jump(c, 0x604f007u); return;
}

void fn_0604f007(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 0604f007 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x604f007u; recomp_jump(c, 0x604f00du); return;
}

void fn_0604f00d(X86 *RECOMP_CTX c) {
    {   /* 0604f00d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f00du; recomp_jump(c, 0x604f00eu); return;
}

void fn_0604f00e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604f00e MOV EDI,ECX */
    c->eip = 0x604f00eu; recomp_jump(c, 0x604f010u); return;
}

void fn_0604f010(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604f010 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604f010u; recomp_jump(c, 0x604f013u); return;
}

void fn_0604f013(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x0u));  /* 0604f013 MOV dword ptr [EBP + -0x44],0x0 */
    c->eip = 0x604f013u; recomp_jump(c, 0x604f01au); return;
}

void fn_0604f01a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x0u));  /* 0604f01a MOV dword ptr [EBP + -0x40],0x0 */
    c->eip = 0x604f01au; recomp_jump(c, 0x604f021u); return;
}

void fn_0604f021(X86 *RECOMP_CTX c) {
    {   /* 0604f021 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f027u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f021u; recomp_jump(c, 0x604f027u); return;
}

void fn_0604f027(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604f027 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604f027u; recomp_jump(c, 0x604f029u); return;
}

void fn_0604f029(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f029 MOV ECX,ESI */
    c->eip = 0x604f029u; recomp_jump(c, 0x604f02bu); return;
}

void fn_0604f02b(X86 *RECOMP_CTX c) {
    {   /* 0604f02b CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f02eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f02bu; recomp_jump(c, 0x604f02eu); return;
}

void fn_0604f02e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604f02e MOV EDX,dword ptr [EAX] */
    c->eip = 0x604f02eu; recomp_jump(c, 0x604f030u); return;
}

void fn_0604f030(X86 *RECOMP_CTX c) {
    {   /* 0604f030 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f030u; recomp_jump(c, 0x604f032u); return;
}

void fn_0604f032(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0604f032 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x604f032u; recomp_jump(c, 0x604f035u); return;
}

void fn_0604f035(X86 *RECOMP_CTX c) {
    {   /* 0604f035 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f035u; recomp_jump(c, 0x604f036u); return;
}

void fn_0604f036(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f036 MOV ECX,EAX */
    c->eip = 0x604f036u; recomp_jump(c, 0x604f038u); return;
}

void fn_0604f038(X86 *RECOMP_CTX c) {
    {   /* 0604f038 CALL dword ptr [EDX + 0x204] */
        uint32_t t_ = rd32((c->r[2] + 0x204u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f03eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f038u; recomp_jump(c, 0x604f03eu); return;
}

void fn_0604f03e(X86 *RECOMP_CTX c) {
    {   /* 0604f03e CMP dword ptr [EBP + -0x24],0x10 */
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
    c->eip = 0x604f03eu; recomp_jump(c, 0x604f042u); return;
}

void fn_0604f042(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 0604f042 MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x604f042u; recomp_jump(c, 0x604f045u); return;
}

void fn_0604f045(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x604f045u; recomp_jump(c, 0x604f04au); return; }  /* 0604f045 JAE 0x604f04a */
    c->eip = 0x604f045u; recomp_jump(c, 0x604f047u); return;
}

void fn_0604f047(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 0604f047 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x604f047u; recomp_jump(c, 0x604f04au); return;
}

void fn_0604f04a(X86 *RECOMP_CTX c) {
    {   /* 0604f04a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f04au; recomp_jump(c, 0x604f04bu); return;
}

void fn_0604f04b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe8u);  /* 0604f04b LEA ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x604f04bu; recomp_jump(c, 0x604f04eu); return;
}

void fn_0604f04e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0604f04e MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x604f04eu; recomp_jump(c, 0x604f055u); return;
}

void fn_0604f055(X86 *RECOMP_CTX c) {
    {   /* 0604f055 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f05au);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x604f055u; recomp_jump(c, 0x604f05au); return;
}

void fn_0604f05a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604f05a FLD double ptr [0x60d79c8] */
    c->eip = 0x604f05au; recomp_jump(c, 0x604f060u); return;
}

void fn_0604f060(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604f060 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f060u; recomp_jump(c, 0x604f063u); return;
}

void fn_0604f063(X86 *RECOMP_CTX c) {
    {   /* 0604f063 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604f063u; recomp_jump(c, 0x604f066u); return;
}

void fn_0604f066(X86 *RECOMP_CTX c) {
    {   /* 0604f066 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f066u; recomp_jump(c, 0x604f067u); return;
}

void fn_0604f067(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604f067 MOV ECX,EDI */
    c->eip = 0x604f067u; recomp_jump(c, 0x604f069u); return;
}

void fn_0604f069(X86 *RECOMP_CTX c) {
    {   /* 0604f069 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f06eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604f069u; recomp_jump(c, 0x604f06eu); return;
}

void fn_0604f06e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604f06e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f06eu; recomp_jump(c, 0x604f071u); return;
}

void fn_0604f071(X86 *RECOMP_CTX c) {
    {   /* 0604f071 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f076u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604f071u; recomp_jump(c, 0x604f076u); return;
}

void fn_0604f076(X86 *RECOMP_CTX c) {
    {   /* 0604f076 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604f076u; recomp_jump(c, 0x604f07au); return;
}

void fn_0604f07a(X86 *RECOMP_CTX c) {
    {   /* 0604f07a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604f07au; recomp_jump(c, 0x604f07bu); return;
}

void fn_0604f07b(X86 *RECOMP_CTX c) {
    {   /* 0604f07b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f07bu; recomp_jump(c, 0x604f07cu); return;
}

void fn_0604f07c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604f07cu; recomp_jump(c, 0x604f08au); return; }  /* 0604f07c JNE 0x604f08a */
    c->eip = 0x604f07cu; recomp_jump(c, 0x604f07eu); return;
}

void fn_0604f07e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0604f07e MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604f07eu; recomp_jump(c, 0x604f081u); return;
}

void fn_0604f081(X86 *RECOMP_CTX c) {
    {   /* 0604f081 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f081u; recomp_jump(c, 0x604f082u); return;
}

void fn_0604f082(X86 *RECOMP_CTX c) {
    {   /* 0604f082 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f087u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604f082u; recomp_jump(c, 0x604f087u); return;
}

void fn_0604f087(X86 *RECOMP_CTX c) {
    {   /* 0604f087 ADD ESP,0x4 */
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
    c->eip = 0x604f087u; recomp_jump(c, 0x604f08au); return;
}

void fn_0604f08a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604f08a LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604f08au; recomp_jump(c, 0x604f08du); return;
}

void fn_0604f08d(X86 *RECOMP_CTX c) {
    {   /* 0604f08d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f093u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f08du; recomp_jump(c, 0x604f093u); return;
}

void fn_0604f093(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f093 MOV ESP,EBP */
    c->eip = 0x604f093u; recomp_jump(c, 0x604f095u); return;
}

void fn_0604f095(X86 *RECOMP_CTX c) {
    {   /* 0604f095 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f095u; recomp_jump(c, 0x604f096u); return;
}

void fn_0604f096(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f096 RET 0xc */
}

void fn_0604f0a0(X86 *RECOMP_CTX c) {
    {   /* 0604f0a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f0a0u; recomp_jump(c, 0x604f0a1u); return;
}

void fn_0604f0a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f0a1 MOV EBP,ESP */
    c->eip = 0x604f0a1u; recomp_jump(c, 0x604f0a3u); return;
}

void fn_0604f0a3(X86 *RECOMP_CTX c) {
    {   /* 0604f0a3 SUB ESP,0x44 */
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
    c->eip = 0x604f0a3u; recomp_jump(c, 0x604f0a6u); return;
}

void fn_0604f0a6(X86 *RECOMP_CTX c) {
    {   /* 0604f0a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f0a6u; recomp_jump(c, 0x604f0a7u); return;
}

void fn_0604f0a7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 0604f0a7 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x604f0a7u; recomp_jump(c, 0x604f0adu); return;
}

void fn_0604f0ad(X86 *RECOMP_CTX c) {
    {   /* 0604f0ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f0adu; recomp_jump(c, 0x604f0aeu); return;
}

void fn_0604f0ae(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604f0ae MOV EDI,ECX */
    c->eip = 0x604f0aeu; recomp_jump(c, 0x604f0b0u); return;
}

void fn_0604f0b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604f0b0 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604f0b0u; recomp_jump(c, 0x604f0b3u); return;
}

void fn_0604f0b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x0u));  /* 0604f0b3 MOV dword ptr [EBP + -0x44],0x0 */
    c->eip = 0x604f0b3u; recomp_jump(c, 0x604f0bau); return;
}

void fn_0604f0ba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x0u));  /* 0604f0ba MOV dword ptr [EBP + -0x40],0x0 */
    c->eip = 0x604f0bau; recomp_jump(c, 0x604f0c1u); return;
}

void fn_0604f0c1(X86 *RECOMP_CTX c) {
    {   /* 0604f0c1 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f0c7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f0c1u; recomp_jump(c, 0x604f0c7u); return;
}

void fn_0604f0c7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604f0c7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604f0c7u; recomp_jump(c, 0x604f0c9u); return;
}

void fn_0604f0c9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f0c9 MOV ECX,ESI */
    c->eip = 0x604f0c9u; recomp_jump(c, 0x604f0cbu); return;
}

void fn_0604f0cb(X86 *RECOMP_CTX c) {
    {   /* 0604f0cb CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f0ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f0cbu; recomp_jump(c, 0x604f0ceu); return;
}

void fn_0604f0ce(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604f0ce MOV EDX,dword ptr [EAX] */
    c->eip = 0x604f0ceu; recomp_jump(c, 0x604f0d0u); return;
}

void fn_0604f0d0(X86 *RECOMP_CTX c) {
    {   /* 0604f0d0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f0d0u; recomp_jump(c, 0x604f0d2u); return;
}

void fn_0604f0d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0604f0d2 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x604f0d2u; recomp_jump(c, 0x604f0d5u); return;
}

void fn_0604f0d5(X86 *RECOMP_CTX c) {
    {   /* 0604f0d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f0d5u; recomp_jump(c, 0x604f0d6u); return;
}

void fn_0604f0d6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f0d6 MOV ECX,EAX */
    c->eip = 0x604f0d6u; recomp_jump(c, 0x604f0d8u); return;
}

void fn_0604f0d8(X86 *RECOMP_CTX c) {
    {   /* 0604f0d8 CALL dword ptr [EDX + 0x204] */
        uint32_t t_ = rd32((c->r[2] + 0x204u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f0deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f0d8u; recomp_jump(c, 0x604f0deu); return;
}

void fn_0604f0de(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffbcu)));  /* 0604f0de FILD dword ptr [EBP + -0x44] */
    c->eip = 0x604f0deu; recomp_jump(c, 0x604f0e1u); return;
}

void fn_0604f0e1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604f0e1 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f0e1u; recomp_jump(c, 0x604f0e4u); return;
}

void fn_0604f0e4(X86 *RECOMP_CTX c) {
    {   /* 0604f0e4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f0e4u; recomp_jump(c, 0x604f0e5u); return;
}

void fn_0604f0e5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604f0e5 MOV ECX,EDI */
    c->eip = 0x604f0e5u; recomp_jump(c, 0x604f0e7u); return;
}

void fn_0604f0e7(X86 *RECOMP_CTX c) {
    {   /* 0604f0e7 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604f0e7u; recomp_jump(c, 0x604f0eau); return;
}

void fn_0604f0ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0604f0ea MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x604f0eau; recomp_jump(c, 0x604f0f1u); return;
}

void fn_0604f0f1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0604f0f1 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x604f0f1u; recomp_jump(c, 0x604f0f5u); return;
}

void fn_0604f0f5(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0604f0f5 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x604f0f5u; recomp_jump(c, 0x604f0f9u); return;
}

void fn_0604f0f9(X86 *RECOMP_CTX c) {
    {   /* 0604f0f9 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f0feu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604f0f9u; recomp_jump(c, 0x604f0feu); return;
}

void fn_0604f0fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604f0fe LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f0feu; recomp_jump(c, 0x604f101u); return;
}

void fn_0604f101(X86 *RECOMP_CTX c) {
    {   /* 0604f101 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f106u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604f101u; recomp_jump(c, 0x604f106u); return;
}

void fn_0604f106(X86 *RECOMP_CTX c) {
    {   /* 0604f106 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604f106u; recomp_jump(c, 0x604f10au); return;
}

void fn_0604f10a(X86 *RECOMP_CTX c) {
    {   /* 0604f10a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604f10au; recomp_jump(c, 0x604f10bu); return;
}

void fn_0604f10b(X86 *RECOMP_CTX c) {
    {   /* 0604f10b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f10bu; recomp_jump(c, 0x604f10cu); return;
}

void fn_0604f10c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604f10cu; recomp_jump(c, 0x604f11au); return; }  /* 0604f10c JNE 0x604f11a */
    c->eip = 0x604f10cu; recomp_jump(c, 0x604f10eu); return;
}

void fn_0604f10e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0604f10e MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604f10eu; recomp_jump(c, 0x604f111u); return;
}

void fn_0604f111(X86 *RECOMP_CTX c) {
    {   /* 0604f111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f111u; recomp_jump(c, 0x604f112u); return;
}

void fn_0604f112(X86 *RECOMP_CTX c) {
    {   /* 0604f112 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f117u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604f112u; recomp_jump(c, 0x604f117u); return;
}

void fn_0604f117(X86 *RECOMP_CTX c) {
    {   /* 0604f117 ADD ESP,0x4 */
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
    c->eip = 0x604f117u; recomp_jump(c, 0x604f11au); return;
}

void fn_0604f11a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604f11a LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604f11au; recomp_jump(c, 0x604f11du); return;
}

void fn_0604f11d(X86 *RECOMP_CTX c) {
    {   /* 0604f11d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f123u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f11du; recomp_jump(c, 0x604f123u); return;
}

void fn_0604f123(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f123 MOV ESP,EBP */
    c->eip = 0x604f123u; recomp_jump(c, 0x604f125u); return;
}

void fn_0604f125(X86 *RECOMP_CTX c) {
    {   /* 0604f125 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f125u; recomp_jump(c, 0x604f126u); return;
}

void fn_0604f126(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f126 RET 0xc */
}

void fn_0604f130(X86 *RECOMP_CTX c) {
    {   /* 0604f130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f130u; recomp_jump(c, 0x604f131u); return;
}

void fn_0604f131(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f131 MOV EBP,ESP */
    c->eip = 0x604f131u; recomp_jump(c, 0x604f133u); return;
}

void fn_0604f133(X86 *RECOMP_CTX c) {
    {   /* 0604f133 SUB ESP,0x44 */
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
    c->eip = 0x604f133u; recomp_jump(c, 0x604f136u); return;
}

void fn_0604f136(X86 *RECOMP_CTX c) {
    {   /* 0604f136 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f136u; recomp_jump(c, 0x604f137u); return;
}

void fn_0604f137(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x60f2f20u);  /* 0604f137 MOV ESI,dword ptr [0x60f2f20] */
    c->eip = 0x604f137u; recomp_jump(c, 0x604f13du); return;
}

void fn_0604f13d(X86 *RECOMP_CTX c) {
    {   /* 0604f13d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f13du; recomp_jump(c, 0x604f13eu); return;
}

void fn_0604f13e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0604f13e MOV EDI,ECX */
    c->eip = 0x604f13eu; recomp_jump(c, 0x604f140u); return;
}

void fn_0604f140(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604f140 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604f140u; recomp_jump(c, 0x604f143u); return;
}

void fn_0604f143(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x0u));  /* 0604f143 MOV dword ptr [EBP + -0x44],0x0 */
    c->eip = 0x604f143u; recomp_jump(c, 0x604f14au); return;
}

void fn_0604f14a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x0u));  /* 0604f14a MOV dword ptr [EBP + -0x40],0x0 */
    c->eip = 0x604f14au; recomp_jump(c, 0x604f151u); return;
}

void fn_0604f151(X86 *RECOMP_CTX c) {
    {   /* 0604f151 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f157u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f151u; recomp_jump(c, 0x604f157u); return;
}

void fn_0604f157(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0604f157 MOV EAX,dword ptr [ESI] */
    c->eip = 0x604f157u; recomp_jump(c, 0x604f159u); return;
}

void fn_0604f159(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f159 MOV ECX,ESI */
    c->eip = 0x604f159u; recomp_jump(c, 0x604f15bu); return;
}

void fn_0604f15b(X86 *RECOMP_CTX c) {
    {   /* 0604f15b CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f15eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f15bu; recomp_jump(c, 0x604f15eu); return;
}

void fn_0604f15e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604f15e MOV EDX,dword ptr [EAX] */
    c->eip = 0x604f15eu; recomp_jump(c, 0x604f160u); return;
}

void fn_0604f160(X86 *RECOMP_CTX c) {
    {   /* 0604f160 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f160u; recomp_jump(c, 0x604f162u); return;
}

void fn_0604f162(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0604f162 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x604f162u; recomp_jump(c, 0x604f165u); return;
}

void fn_0604f165(X86 *RECOMP_CTX c) {
    {   /* 0604f165 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f165u; recomp_jump(c, 0x604f166u); return;
}

void fn_0604f166(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f166 MOV ECX,EAX */
    c->eip = 0x604f166u; recomp_jump(c, 0x604f168u); return;
}

void fn_0604f168(X86 *RECOMP_CTX c) {
    {   /* 0604f168 CALL dword ptr [EDX + 0x204] */
        uint32_t t_ = rd32((c->r[2] + 0x204u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f16eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f168u; recomp_jump(c, 0x604f16eu); return;
}

void fn_0604f16e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffc0u)));  /* 0604f16e FILD dword ptr [EBP + -0x40] */
    c->eip = 0x604f16eu; recomp_jump(c, 0x604f171u); return;
}

void fn_0604f171(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0604f171 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f171u; recomp_jump(c, 0x604f174u); return;
}

void fn_0604f174(X86 *RECOMP_CTX c) {
    {   /* 0604f174 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f174u; recomp_jump(c, 0x604f175u); return;
}

void fn_0604f175(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604f175 MOV ECX,EDI */
    c->eip = 0x604f175u; recomp_jump(c, 0x604f177u); return;
}

void fn_0604f177(X86 *RECOMP_CTX c) {
    {   /* 0604f177 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604f177u; recomp_jump(c, 0x604f17au); return;
}

void fn_0604f17a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x2u));  /* 0604f17a MOV dword ptr [EBP + -0x20],0x2 */
    c->eip = 0x604f17au; recomp_jump(c, 0x604f181u); return;
}

void fn_0604f181(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x1u));  /* 0604f181 MOV byte ptr [EBP + -0x18],0x1 */
    c->eip = 0x604f181u; recomp_jump(c, 0x604f185u); return;
}

void fn_0604f185(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)(0x0u));  /* 0604f185 MOV byte ptr [EBP + -0x17],0x0 */
    c->eip = 0x604f185u; recomp_jump(c, 0x604f189u); return;
}

void fn_0604f189(X86 *RECOMP_CTX c) {
    {   /* 0604f189 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f18eu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604f189u; recomp_jump(c, 0x604f18eu); return;
}

void fn_0604f18e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0604f18e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x604f18eu; recomp_jump(c, 0x604f191u); return;
}

void fn_0604f191(X86 *RECOMP_CTX c) {
    {   /* 0604f191 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f196u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604f191u; recomp_jump(c, 0x604f196u); return;
}

void fn_0604f196(X86 *RECOMP_CTX c) {
    {   /* 0604f196 CMP byte ptr [EBP + -0x18],0xff */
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
    c->eip = 0x604f196u; recomp_jump(c, 0x604f19au); return;
}

void fn_0604f19a(X86 *RECOMP_CTX c) {
    {   /* 0604f19a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604f19au; recomp_jump(c, 0x604f19bu); return;
}

void fn_0604f19b(X86 *RECOMP_CTX c) {
    {   /* 0604f19b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f19bu; recomp_jump(c, 0x604f19cu); return;
}

void fn_0604f19c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604f19cu; recomp_jump(c, 0x604f1aau); return; }  /* 0604f19c JNE 0x604f1aa */
    c->eip = 0x604f19cu; recomp_jump(c, 0x604f19eu); return;
}

void fn_0604f19e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0604f19e MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x604f19eu; recomp_jump(c, 0x604f1a1u); return;
}

void fn_0604f1a1(X86 *RECOMP_CTX c) {
    {   /* 0604f1a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f1a1u; recomp_jump(c, 0x604f1a2u); return;
}

void fn_0604f1a2(X86 *RECOMP_CTX c) {
    {   /* 0604f1a2 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f1a7u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604f1a2u; recomp_jump(c, 0x604f1a7u); return;
}

void fn_0604f1a7(X86 *RECOMP_CTX c) {
    {   /* 0604f1a7 ADD ESP,0x4 */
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
    c->eip = 0x604f1a7u; recomp_jump(c, 0x604f1aau); return;
}

void fn_0604f1aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0604f1aa LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x604f1aau; recomp_jump(c, 0x604f1adu); return;
}

void fn_0604f1ad(X86 *RECOMP_CTX c) {
    {   /* 0604f1ad CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f1b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f1adu; recomp_jump(c, 0x604f1b3u); return;
}

void fn_0604f1b3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f1b3 MOV ESP,EBP */
    c->eip = 0x604f1b3u; recomp_jump(c, 0x604f1b5u); return;
}

void fn_0604f1b5(X86 *RECOMP_CTX c) {
    {   /* 0604f1b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f1b5u; recomp_jump(c, 0x604f1b6u); return;
}

void fn_0604f1b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f1b6 RET 0xc */
}

void fn_0604f5e0(X86 *RECOMP_CTX c) {
    {   /* 0604f5e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f5e0u; recomp_jump(c, 0x604f5e1u); return;
}

void fn_0604f5e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f5e1 MOV EBP,ESP */
    c->eip = 0x604f5e1u; recomp_jump(c, 0x604f5e3u); return;
}

void fn_0604f5e3(X86 *RECOMP_CTX c) {
    {   /* 0604f5e3 SUB ESP,0x1c */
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
    c->eip = 0x604f5e3u; recomp_jump(c, 0x604f5e6u); return;
}

void fn_0604f5e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604f5e6 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604f5e6u; recomp_jump(c, 0x604f5ecu); return;
}

void fn_0604f5ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604f5ec MOV EAX,dword ptr [ECX] */
    c->eip = 0x604f5ecu; recomp_jump(c, 0x604f5eeu); return;
}

void fn_0604f5ee(X86 *RECOMP_CTX c) {
    {   /* 0604f5ee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f5eeu; recomp_jump(c, 0x604f5efu); return;
}

void fn_0604f5ef(X86 *RECOMP_CTX c) {
    {   /* 0604f5ef CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f5f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f5efu; recomp_jump(c, 0x604f5f2u); return;
}

void fn_0604f5f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f5f2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f5f2u; recomp_jump(c, 0x604f5f5u); return;
}

void fn_0604f5f5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604f5f5 MOV ESI,EAX */
    c->eip = 0x604f5f5u; recomp_jump(c, 0x604f5f7u); return;
}

void fn_0604f5f7(X86 *RECOMP_CTX c) {
    {   /* 0604f5f7 CALL dword ptr [0x60d7148] */
        uint32_t t_ = rd32(0x60d7148u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f5fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f5f7u; recomp_jump(c, 0x604f5fdu); return;
}

void fn_0604f5fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0604f5fd MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x604f5fdu; recomp_jump(c, 0x604f600u); return;
}

void fn_0604f600(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604f600 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604f600u; recomp_jump(c, 0x604f602u); return;
}

void fn_0604f602(X86 *RECOMP_CTX c) {
    {   /* 0604f602 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f602u; recomp_jump(c, 0x604f603u); return;
}

void fn_0604f603(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f603 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f603u; recomp_jump(c, 0x604f606u); return;
}

void fn_0604f606(X86 *RECOMP_CTX c) {
    {   /* 0604f606 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f606u; recomp_jump(c, 0x604f607u); return;
}

void fn_0604f607(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f607 MOV ECX,ESI */
    c->eip = 0x604f607u; recomp_jump(c, 0x604f609u); return;
}

void fn_0604f609(X86 *RECOMP_CTX c) {
    {   /* 0604f609 CALL dword ptr [EDX + 0xa8] */
        uint32_t t_ = rd32((c->r[2] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f60fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f609u; recomp_jump(c, 0x604f60fu); return;
}

void fn_0604f60f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0604f60f LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f60fu; recomp_jump(c, 0x604f612u); return;
}

void fn_0604f612(X86 *RECOMP_CTX c) {
    {   /* 0604f612 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f612u; recomp_jump(c, 0x604f613u); return;
}

void fn_0604f613(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0604f613 MOV ECX,EDI */
    c->eip = 0x604f613u; recomp_jump(c, 0x604f615u); return;
}

void fn_0604f615(X86 *RECOMP_CTX c) {
    {   /* 0604f615 CALL dword ptr [0x60d708c] */
        uint32_t t_ = rd32(0x60d708cu);
        c->r[4] -= 4; wr32(c->r[4], 0x604f61bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f615u; recomp_jump(c, 0x604f61bu); return;
}

void fn_0604f61b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f61b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f61bu; recomp_jump(c, 0x604f61eu); return;
}

void fn_0604f61e(X86 *RECOMP_CTX c) {
    {   /* 0604f61e CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f624u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f61eu; recomp_jump(c, 0x604f624u); return;
}

void fn_0604f624(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0604f624 MOV EAX,EDI */
    c->eip = 0x604f624u; recomp_jump(c, 0x604f626u); return;
}

void fn_0604f626(X86 *RECOMP_CTX c) {
    {   /* 0604f626 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f626u; recomp_jump(c, 0x604f627u); return;
}

void fn_0604f627(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f627 MOV ESP,EBP */
    c->eip = 0x604f627u; recomp_jump(c, 0x604f629u); return;
}

void fn_0604f629(X86 *RECOMP_CTX c) {
    {   /* 0604f629 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f629u; recomp_jump(c, 0x604f62au); return;
}

void fn_0604f62a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0604f62a RET 0x4 */
}

void fn_0604f630(X86 *RECOMP_CTX c) {
    {   /* 0604f630 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f630u; recomp_jump(c, 0x604f631u); return;
}

void fn_0604f631(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f631 MOV EBP,ESP */
    c->eip = 0x604f631u; recomp_jump(c, 0x604f633u); return;
}

void fn_0604f633(X86 *RECOMP_CTX c) {
    {   /* 0604f633 SUB ESP,0x24 */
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
    c->eip = 0x604f633u; recomp_jump(c, 0x604f636u); return;
}

void fn_0604f636(X86 *RECOMP_CTX c) {
    {   /* 0604f636 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f636u; recomp_jump(c, 0x604f637u); return;
}

void fn_0604f637(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0604f637 MOV ESI,ECX */
    c->eip = 0x604f637u; recomp_jump(c, 0x604f639u); return;
}

void fn_0604f639(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604f639 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604f639u; recomp_jump(c, 0x604f63fu); return;
}

void fn_0604f63f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604f63f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604f63fu; recomp_jump(c, 0x604f641u); return;
}

void fn_0604f641(X86 *RECOMP_CTX c) {
    {   /* 0604f641 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f644u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f641u; recomp_jump(c, 0x604f644u); return;
}

void fn_0604f644(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0604f644 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x604f644u; recomp_jump(c, 0x604f647u); return;
}

void fn_0604f647(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0604f647 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x604f647u; recomp_jump(c, 0x604f64eu); return;
}

void fn_0604f64e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0604f64e MOV EDX,dword ptr [EAX] */
    c->eip = 0x604f64eu; recomp_jump(c, 0x604f650u); return;
}

void fn_0604f650(X86 *RECOMP_CTX c) {
    {   /* 0604f650 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f650u; recomp_jump(c, 0x604f651u); return;
}

void fn_0604f651(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f651 MOV ECX,EAX */
    c->eip = 0x604f651u; recomp_jump(c, 0x604f653u); return;
}

void fn_0604f653(X86 *RECOMP_CTX c) {
    {   /* 0604f653 CALL dword ptr [EDX + 0x190] */
        uint32_t t_ = rd32((c->r[2] + 0x190u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f659u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f653u; recomp_jump(c, 0x604f659u); return;
}

void fn_0604f659(X86 *RECOMP_CTX c) {
    {   /* 0604f659 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f659u; recomp_jump(c, 0x604f65bu); return;
}

void fn_0604f65b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe5u), (uint8_t)(0x0u));  /* 0604f65b MOV byte ptr [EBP + -0x1b],0x0 */
    c->eip = 0x604f65bu; recomp_jump(c, 0x604f65fu); return;
}

void fn_0604f65f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe4u), (uint8_t)(0x1u));  /* 0604f65f MOV byte ptr [EBP + -0x1c],0x1 */
    c->eip = 0x604f65fu; recomp_jump(c, 0x604f663u); return;
}

void fn_0604f663(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(0x2u));  /* 0604f663 MOV dword ptr [EBP + -0x24],0x2 */
    c->eip = 0x604f663u; recomp_jump(c, 0x604f66au); return;
}

void fn_0604f66a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604f66au; recomp_jump(c, 0x604f6a1u); return; }  /* 0604f66a JNE 0x604f6a1 */
    c->eip = 0x604f66au; recomp_jump(c, 0x604f66cu); return;
}

void fn_0604f66c(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x60d79c8u));  /* 0604f66c FLD double ptr [0x60d79c8] */
    c->eip = 0x604f66cu; recomp_jump(c, 0x604f672u); return;
}

void fn_0604f672(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0604f672 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x604f672u; recomp_jump(c, 0x604f675u); return;
}

void fn_0604f675(X86 *RECOMP_CTX c) {
    {   /* 0604f675 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f675u; recomp_jump(c, 0x604f676u); return;
}

void fn_0604f676(X86 *RECOMP_CTX c) {
    {   /* 0604f676 FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604f676u; recomp_jump(c, 0x604f679u); return;
}

void fn_0604f679(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f679 MOV ECX,ESI */
    c->eip = 0x604f679u; recomp_jump(c, 0x604f67bu); return;
}

void fn_0604f67b(X86 *RECOMP_CTX c) {
    {   /* 0604f67b CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f680u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604f67bu; recomp_jump(c, 0x604f680u); return;
}

void fn_0604f680(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604f680 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604f680u; recomp_jump(c, 0x604f683u); return;
}

void fn_0604f683(X86 *RECOMP_CTX c) {
    {   /* 0604f683 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f688u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604f683u; recomp_jump(c, 0x604f688u); return;
}

void fn_0604f688(X86 *RECOMP_CTX c) {
    {   /* 0604f688 CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604f688u; recomp_jump(c, 0x604f68cu); return;
}

void fn_0604f68c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604f68cu; recomp_jump(c, 0x604f6ccu); return; }  /* 0604f68c JNE 0x604f6cc */
    c->eip = 0x604f68cu; recomp_jump(c, 0x604f68eu); return;
}

void fn_0604f68e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0604f68e MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x604f68eu; recomp_jump(c, 0x604f691u); return;
}

void fn_0604f691(X86 *RECOMP_CTX c) {
    {   /* 0604f691 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f691u; recomp_jump(c, 0x604f692u); return;
}

void fn_0604f692(X86 *RECOMP_CTX c) {
    {   /* 0604f692 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f697u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604f692u; recomp_jump(c, 0x604f697u); return;
}

void fn_0604f697(X86 *RECOMP_CTX c) {
    {   /* 0604f697 ADD ESP,0x4 */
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
    c->eip = 0x604f697u; recomp_jump(c, 0x604f69au); return;
}

void fn_0604f69a(X86 *RECOMP_CTX c) {
    {   /* 0604f69a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f69au; recomp_jump(c, 0x604f69bu); return;
}

void fn_0604f69b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f69b MOV ESP,EBP */
    c->eip = 0x604f69bu; recomp_jump(c, 0x604f69du); return;
}

void fn_0604f69d(X86 *RECOMP_CTX c) {
    {   /* 0604f69d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f69du; recomp_jump(c, 0x604f69eu); return;
}

void fn_0604f69e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f69e RET 0xc */
}

void fn_0604f6a1(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0604f6a1 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x604f6a1u; recomp_jump(c, 0x604f6a4u); return;
}

void fn_0604f6a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604f6a4 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604f6a4u; recomp_jump(c, 0x604f6a7u); return;
}

void fn_0604f6a7(X86 *RECOMP_CTX c) {
    {   /* 0604f6a7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f6a7u; recomp_jump(c, 0x604f6a8u); return;
}

void fn_0604f6a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f6a8 MOV ECX,ESI */
    c->eip = 0x604f6a8u; recomp_jump(c, 0x604f6aau); return;
}

void fn_0604f6aa(X86 *RECOMP_CTX c) {
    {   /* 0604f6aa FSTP double ptr [EBP + -0xc] */
        wrf64((c->r[5] + 0xfffffff4u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x604f6aau; recomp_jump(c, 0x604f6adu); return;
}

void fn_0604f6ad(X86 *RECOMP_CTX c) {
    {   /* 0604f6ad CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f6b2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x604f6adu; recomp_jump(c, 0x604f6b2u); return;
}

void fn_0604f6b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0604f6b2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x604f6b2u; recomp_jump(c, 0x604f6b5u); return;
}

void fn_0604f6b5(X86 *RECOMP_CTX c) {
    {   /* 0604f6b5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f6bau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x604f6b5u; recomp_jump(c, 0x604f6bau); return;
}

void fn_0604f6ba(X86 *RECOMP_CTX c) {
    {   /* 0604f6ba CMP byte ptr [EBP + -0x1c],0xff */
        uint32_t ad_ = (c->r[5] + 0xffffffe4u);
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
    c->eip = 0x604f6bau; recomp_jump(c, 0x604f6beu); return;
}

void fn_0604f6be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x604f6beu; recomp_jump(c, 0x604f6ccu); return; }  /* 0604f6be JNE 0x604f6cc */
    c->eip = 0x604f6beu; recomp_jump(c, 0x604f6c0u); return;
}

void fn_0604f6c0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0604f6c0 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x604f6c0u; recomp_jump(c, 0x604f6c3u); return;
}

void fn_0604f6c3(X86 *RECOMP_CTX c) {
    {   /* 0604f6c3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f6c3u; recomp_jump(c, 0x604f6c4u); return;
}

void fn_0604f6c4(X86 *RECOMP_CTX c) {
    {   /* 0604f6c4 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f6c9u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x604f6c4u; recomp_jump(c, 0x604f6c9u); return;
}

void fn_0604f6c9(X86 *RECOMP_CTX c) {
    {   /* 0604f6c9 ADD ESP,0x4 */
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
    c->eip = 0x604f6c9u; recomp_jump(c, 0x604f6ccu); return;
}

void fn_0604f6cc(X86 *RECOMP_CTX c) {
    {   /* 0604f6cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f6ccu; recomp_jump(c, 0x604f6cdu); return;
}

void fn_0604f6cd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f6cd MOV ESP,EBP */
    c->eip = 0x604f6cdu; recomp_jump(c, 0x604f6cfu); return;
}

void fn_0604f6cf(X86 *RECOMP_CTX c) {
    {   /* 0604f6cf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f6cfu; recomp_jump(c, 0x604f6d0u); return;
}

void fn_0604f6d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f6d0 RET 0xc */
}

void fn_0604f6e0(X86 *RECOMP_CTX c) {
    {   /* 0604f6e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f6e0u; recomp_jump(c, 0x604f6e1u); return;
}

void fn_0604f6e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f6e1 MOV EBP,ESP */
    c->eip = 0x604f6e1u; recomp_jump(c, 0x604f6e3u); return;
}

void fn_0604f6e3(X86 *RECOMP_CTX c) {
    {   /* 0604f6e3 SUB ESP,0x154 */
        uint32_t a_ = c->r[4], b_ = 0x154u;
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
    c->eip = 0x604f6e3u; recomp_jump(c, 0x604f6e9u); return;
}

void fn_0604f6e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604f6e9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604f6e9u; recomp_jump(c, 0x604f6efu); return;
}

void fn_0604f6ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604f6ef MOV EAX,dword ptr [ECX] */
    c->eip = 0x604f6efu; recomp_jump(c, 0x604f6f1u); return;
}

void fn_0604f6f1(X86 *RECOMP_CTX c) {
    {   /* 0604f6f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f6f1u; recomp_jump(c, 0x604f6f2u); return;
}

void fn_0604f6f2(X86 *RECOMP_CTX c) {
    {   /* 0604f6f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f6f2u; recomp_jump(c, 0x604f6f3u); return;
}

void fn_0604f6f3(X86 *RECOMP_CTX c) {
    {   /* 0604f6f3 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f6f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f6f3u; recomp_jump(c, 0x604f6f6u); return;
}

void fn_0604f6f6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604f6f6 MOV ESI,EAX */
    c->eip = 0x604f6f6u; recomp_jump(c, 0x604f6f8u); return;
}

void fn_0604f6f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60ec604u);  /* 0604f6f8 MOV EAX,dword ptr [0x60ec604] */
    c->eip = 0x604f6f8u; recomp_jump(c, 0x604f6fdu); return;
}

void fn_0604f6fd(X86 *RECOMP_CTX c) {
    {   /* 0604f6fd CMP EAX,-0x1 */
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
    c->eip = 0x604f6fdu; recomp_jump(c, 0x604f700u); return;
}

void fn_0604f700(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0604f700 MOV EDI,EAX */
    c->eip = 0x604f700u; recomp_jump(c, 0x604f702u); return;
}

void fn_0604f702(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604f702u; recomp_jump(c, 0x604f741u); return; }  /* 0604f702 JE 0x604f741 */
    c->eip = 0x604f702u; recomp_jump(c, 0x604f704u); return;
}

void fn_0604f704(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 0604f704 LEA ECX,dword ptr [EBP + -0x154] */
    c->eip = 0x604f704u; recomp_jump(c, 0x604f70au); return;
}

void fn_0604f70a(X86 *RECOMP_CTX c) {
    {   /* 0604f70a CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f70fu);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x604f70au; recomp_jump(c, 0x604f70fu); return;
}

void fn_0604f70f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604f70f MOV EDX,dword ptr [ESI] */
    c->eip = 0x604f70fu; recomp_jump(c, 0x604f711u); return;
}

void fn_0604f711(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 0604f711 LEA EAX,dword ptr [EBP + -0x154] */
    c->eip = 0x604f711u; recomp_jump(c, 0x604f717u); return;
}

void fn_0604f717(X86 *RECOMP_CTX c) {
    {   /* 0604f717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f717u; recomp_jump(c, 0x604f718u); return;
}

void fn_0604f718(X86 *RECOMP_CTX c) {
    {   /* 0604f718 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f718u; recomp_jump(c, 0x604f719u); return;
}

void fn_0604f719(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f719 MOV ECX,ESI */
    c->eip = 0x604f719u; recomp_jump(c, 0x604f71bu); return;
}

void fn_0604f71b(X86 *RECOMP_CTX c) {
    {   /* 0604f71b CALL dword ptr [EDX + 0x194] */
        uint32_t t_ = rd32((c->r[2] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f721u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f71bu; recomp_jump(c, 0x604f721u); return;
}

void fn_0604f721(X86 *RECOMP_CTX c) {
    {   /* 0604f721 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f721u; recomp_jump(c, 0x604f723u); return;
}

void fn_0604f723(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604f723u; recomp_jump(c, 0x604f736u); return; }  /* 0604f723 JE 0x604f736 */
    c->eip = 0x604f723u; recomp_jump(c, 0x604f725u); return;
}

void fn_0604f725(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604f725 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604f725u; recomp_jump(c, 0x604f727u); return;
}

void fn_0604f727(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 0604f727 LEA EAX,dword ptr [EBP + -0x154] */
    c->eip = 0x604f727u; recomp_jump(c, 0x604f72du); return;
}

void fn_0604f72d(X86 *RECOMP_CTX c) {
    {   /* 0604f72d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f72du; recomp_jump(c, 0x604f72eu); return;
}

void fn_0604f72e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f72e MOV ECX,ESI */
    c->eip = 0x604f72eu; recomp_jump(c, 0x604f730u); return;
}

void fn_0604f730(X86 *RECOMP_CTX c) {
    {   /* 0604f730 CALL dword ptr [EDX + 0x19c] */
        uint32_t t_ = rd32((c->r[2] + 0x19cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f736u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f730u; recomp_jump(c, 0x604f736u); return;
}

void fn_0604f736(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 0604f736 LEA ECX,dword ptr [EBP + -0x154] */
    c->eip = 0x604f736u; recomp_jump(c, 0x604f73cu); return;
}

void fn_0604f73c(X86 *RECOMP_CTX c) {
    {   /* 0604f73c CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f741u);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x604f73cu; recomp_jump(c, 0x604f741u); return;
}

void fn_0604f741(X86 *RECOMP_CTX c) {
    {   /* 0604f741 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604f741u; recomp_jump(c, 0x604f742u); return;
}

void fn_0604f742(X86 *RECOMP_CTX c) {
    {   /* 0604f742 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f742u; recomp_jump(c, 0x604f743u); return;
}

void fn_0604f743(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f743 MOV ESP,EBP */
    c->eip = 0x604f743u; recomp_jump(c, 0x604f745u); return;
}

void fn_0604f745(X86 *RECOMP_CTX c) {
    {   /* 0604f745 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f745u; recomp_jump(c, 0x604f746u); return;
}

void fn_0604f746(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f746 RET 0xc */
}

void fn_0604f750(X86 *RECOMP_CTX c) {
    {   /* 0604f750 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f750u; recomp_jump(c, 0x604f751u); return;
}

void fn_0604f751(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f751 MOV EBP,ESP */
    c->eip = 0x604f751u; recomp_jump(c, 0x604f753u); return;
}

void fn_0604f753(X86 *RECOMP_CTX c) {
    {   /* 0604f753 SUB ESP,0x154 */
        uint32_t a_ = c->r[4], b_ = 0x154u;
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
    c->eip = 0x604f753u; recomp_jump(c, 0x604f759u); return;
}

void fn_0604f759(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604f759 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604f759u; recomp_jump(c, 0x604f75fu); return;
}

void fn_0604f75f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604f75f MOV EAX,dword ptr [ECX] */
    c->eip = 0x604f75fu; recomp_jump(c, 0x604f761u); return;
}

void fn_0604f761(X86 *RECOMP_CTX c) {
    {   /* 0604f761 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f761u; recomp_jump(c, 0x604f762u); return;
}

void fn_0604f762(X86 *RECOMP_CTX c) {
    {   /* 0604f762 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f762u; recomp_jump(c, 0x604f763u); return;
}

void fn_0604f763(X86 *RECOMP_CTX c) {
    {   /* 0604f763 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f766u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f763u; recomp_jump(c, 0x604f766u); return;
}

void fn_0604f766(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0604f766 MOV ESI,EAX */
    c->eip = 0x604f766u; recomp_jump(c, 0x604f768u); return;
}

void fn_0604f768(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60ec604u);  /* 0604f768 MOV EAX,dword ptr [0x60ec604] */
    c->eip = 0x604f768u; recomp_jump(c, 0x604f76du); return;
}

void fn_0604f76d(X86 *RECOMP_CTX c) {
    {   /* 0604f76d CMP EAX,-0x1 */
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
    c->eip = 0x604f76du; recomp_jump(c, 0x604f770u); return;
}

void fn_0604f770(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0604f770 MOV EDI,EAX */
    c->eip = 0x604f770u; recomp_jump(c, 0x604f772u); return;
}

void fn_0604f772(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604f772u; recomp_jump(c, 0x604f7b1u); return; }  /* 0604f772 JE 0x604f7b1 */
    c->eip = 0x604f772u; recomp_jump(c, 0x604f774u); return;
}

void fn_0604f774(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 0604f774 LEA ECX,dword ptr [EBP + -0x154] */
    c->eip = 0x604f774u; recomp_jump(c, 0x604f77au); return;
}

void fn_0604f77a(X86 *RECOMP_CTX c) {
    {   /* 0604f77a CALL 0x60224e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f77fu);
        recomp_call(c, 0x60224e0u);
    }
    c->eip = 0x604f77au; recomp_jump(c, 0x604f77fu); return;
}

void fn_0604f77f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604f77f MOV EDX,dword ptr [ESI] */
    c->eip = 0x604f77fu; recomp_jump(c, 0x604f781u); return;
}

void fn_0604f781(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 0604f781 LEA EAX,dword ptr [EBP + -0x154] */
    c->eip = 0x604f781u; recomp_jump(c, 0x604f787u); return;
}

void fn_0604f787(X86 *RECOMP_CTX c) {
    {   /* 0604f787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f787u; recomp_jump(c, 0x604f788u); return;
}

void fn_0604f788(X86 *RECOMP_CTX c) {
    {   /* 0604f788 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f788u; recomp_jump(c, 0x604f789u); return;
}

void fn_0604f789(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f789 MOV ECX,ESI */
    c->eip = 0x604f789u; recomp_jump(c, 0x604f78bu); return;
}

void fn_0604f78b(X86 *RECOMP_CTX c) {
    {   /* 0604f78b CALL dword ptr [EDX + 0x194] */
        uint32_t t_ = rd32((c->r[2] + 0x194u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f791u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f78bu; recomp_jump(c, 0x604f791u); return;
}

void fn_0604f791(X86 *RECOMP_CTX c) {
    {   /* 0604f791 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f791u; recomp_jump(c, 0x604f793u); return;
}

void fn_0604f793(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x604f793u; recomp_jump(c, 0x604f7a6u); return; }  /* 0604f793 JE 0x604f7a6 */
    c->eip = 0x604f793u; recomp_jump(c, 0x604f795u); return;
}

void fn_0604f795(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0604f795 MOV EDX,dword ptr [ESI] */
    c->eip = 0x604f795u; recomp_jump(c, 0x604f797u); return;
}

void fn_0604f797(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffeacu);  /* 0604f797 LEA EAX,dword ptr [EBP + -0x154] */
    c->eip = 0x604f797u; recomp_jump(c, 0x604f79du); return;
}

void fn_0604f79d(X86 *RECOMP_CTX c) {
    {   /* 0604f79d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f79du; recomp_jump(c, 0x604f79eu); return;
}

void fn_0604f79e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f79e MOV ECX,ESI */
    c->eip = 0x604f79eu; recomp_jump(c, 0x604f7a0u); return;
}

void fn_0604f7a0(X86 *RECOMP_CTX c) {
    {   /* 0604f7a0 CALL dword ptr [EDX + 0x198] */
        uint32_t t_ = rd32((c->r[2] + 0x198u));
        c->r[4] -= 4; wr32(c->r[4], 0x604f7a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f7a0u; recomp_jump(c, 0x604f7a6u); return;
}

void fn_0604f7a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeacu);  /* 0604f7a6 LEA ECX,dword ptr [EBP + -0x154] */
    c->eip = 0x604f7a6u; recomp_jump(c, 0x604f7acu); return;
}

void fn_0604f7ac(X86 *RECOMP_CTX c) {
    {   /* 0604f7ac CALL 0x6022580 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f7b1u);
        recomp_call(c, 0x6022580u);
    }
    c->eip = 0x604f7acu; recomp_jump(c, 0x604f7b1u); return;
}

void fn_0604f7b1(X86 *RECOMP_CTX c) {
    {   /* 0604f7b1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604f7b1u; recomp_jump(c, 0x604f7b2u); return;
}

void fn_0604f7b2(X86 *RECOMP_CTX c) {
    {   /* 0604f7b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604f7b2u; recomp_jump(c, 0x604f7b3u); return;
}

void fn_0604f7b3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0604f7b3 MOV ESP,EBP */
    c->eip = 0x604f7b3u; recomp_jump(c, 0x604f7b5u); return;
}

void fn_0604f7b5(X86 *RECOMP_CTX c) {
    {   /* 0604f7b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f7b5u; recomp_jump(c, 0x604f7b6u); return;
}

void fn_0604f7b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f7b6 RET 0xc */
}

void fn_0604f800(X86 *RECOMP_CTX c) {
    {   /* 0604f800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f800u; recomp_jump(c, 0x604f801u); return;
}

void fn_0604f801(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f801 MOV EBP,ESP */
    c->eip = 0x604f801u; recomp_jump(c, 0x604f803u); return;
}

void fn_0604f803(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0604f803 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x604f803u; recomp_jump(c, 0x604f806u); return;
}

void fn_0604f806(X86 *RECOMP_CTX c) {
    {   /* 0604f806 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f806u; recomp_jump(c, 0x604f808u); return;
}

void fn_0604f808(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0604f808 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x604f808u; recomp_jump(c, 0x604f80bu); return;
}

void fn_0604f80b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604f80bu; recomp_jump(c, 0x604f812u); return; }  /* 0604f80b JL 0x604f812 */
    c->eip = 0x604f80bu; recomp_jump(c, 0x604f80du); return;
}

void fn_0604f80d(X86 *RECOMP_CTX c) {
    {   /* 0604f80d CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x604f80du; recomp_jump(c, 0x604f810u); return;
}

void fn_0604f810(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604f810u; recomp_jump(c, 0x604f813u); return; }  /* 0604f810 JL 0x604f813 */
    c->eip = 0x604f810u; recomp_jump(c, 0x604f812u); return;
}

void fn_0604f812(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604f812 INT3 */
}

void fn_0604f813(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0604f813 SHL EAX,0x5 */
    c->eip = 0x604f813u; recomp_jump(c, 0x604f816u); return;
}

void fn_0604f816(X86 *RECOMP_CTX c) {
    {   /* 0604f816 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x604f816u; recomp_jump(c, 0x604f818u); return;
}

void fn_0604f818(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f818 MOV ECX,EAX */
    c->eip = 0x604f818u; recomp_jump(c, 0x604f81au); return;
}

void fn_0604f81a(X86 *RECOMP_CTX c) {
    {   /* 0604f81a CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f81fu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x604f81au; recomp_jump(c, 0x604f81fu); return;
}

void fn_0604f81f(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0604f81f FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x604f81fu; recomp_jump(c, 0x604f822u); return;
}

void fn_0604f822(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0604f822 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x604f822u; recomp_jump(c, 0x604f826u); return;
}

void fn_0604f826(X86 *RECOMP_CTX c) {
    {   /* 0604f826 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f826u; recomp_jump(c, 0x604f829u); return;
}

void fn_0604f829(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0604f829 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x604f829u; recomp_jump(c, 0x604f82cu); return;
}

void fn_0604f82c(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0604f82c FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x604f82cu; recomp_jump(c, 0x604f82fu); return;
}

void fn_0604f82f(X86 *RECOMP_CTX c) {
    {   /* 0604f82f FISTP dword ptr [0x60ec604] */
        wr32(0x60ec604u, (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x604f82fu; recomp_jump(c, 0x604f835u); return;
}

void fn_0604f835(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 0604f835 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x604f835u; recomp_jump(c, 0x604f838u); return;
}

void fn_0604f838(X86 *RECOMP_CTX c) {
    {   /* 0604f838 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x604f838u; recomp_jump(c, 0x604f839u); return;
}

void fn_0604f839(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0604f839 RET 0xc */
}

void fn_0604f840(X86 *RECOMP_CTX c) {
    {   /* 0604f840 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f840u; recomp_jump(c, 0x604f841u); return;
}

void fn_0604f841(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0604f841 MOV EBP,ESP */
    c->eip = 0x604f841u; recomp_jump(c, 0x604f843u); return;
}

void fn_0604f843(X86 *RECOMP_CTX c) {
    {   /* 0604f843 SUB ESP,0x70 */
        uint32_t a_ = c->r[4], b_ = 0x70u;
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
    c->eip = 0x604f843u; recomp_jump(c, 0x604f846u); return;
}

void fn_0604f846(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 0604f846 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x604f846u; recomp_jump(c, 0x604f84cu); return;
}

void fn_0604f84c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0604f84c MOV EAX,dword ptr [ECX] */
    c->eip = 0x604f84cu; recomp_jump(c, 0x604f84eu); return;
}

void fn_0604f84e(X86 *RECOMP_CTX c) {
    {   /* 0604f84e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f84eu; recomp_jump(c, 0x604f84fu); return;
}

void fn_0604f84f(X86 *RECOMP_CTX c) {
    {   /* 0604f84f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f84fu; recomp_jump(c, 0x604f850u); return;
}

void fn_0604f850(X86 *RECOMP_CTX c) {
    {   /* 0604f850 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f850u; recomp_jump(c, 0x604f851u); return;
}

void fn_0604f851(X86 *RECOMP_CTX c) {
    {   /* 0604f851 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x604f854u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f851u; recomp_jump(c, 0x604f854u); return;
}

void fn_0604f854(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0604f854 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x604f854u; recomp_jump(c, 0x604f857u); return;
}

void fn_0604f857(X86 *RECOMP_CTX c) {
    {   /* 0604f857 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x604f857u; recomp_jump(c, 0x604f859u); return;
}

void fn_0604f859(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0604f859 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x604f859u; recomp_jump(c, 0x604f85cu); return;
}

void fn_0604f85c(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0604f85c MOV EBX,EAX */
    c->eip = 0x604f85cu; recomp_jump(c, 0x604f85eu); return;
}

void fn_0604f85e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604f85eu; recomp_jump(c, 0x604f865u); return; }  /* 0604f85e JL 0x604f865 */
    c->eip = 0x604f85eu; recomp_jump(c, 0x604f860u); return;
}

void fn_0604f860(X86 *RECOMP_CTX c) {
    {   /* 0604f860 CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x604f860u; recomp_jump(c, 0x604f863u); return;
}

void fn_0604f863(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x604f863u; recomp_jump(c, 0x604f866u); return; }  /* 0604f863 JL 0x604f866 */
    c->eip = 0x604f863u; recomp_jump(c, 0x604f865u); return;
}

void fn_0604f865(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0604f865 INT3 */
}

void fn_0604f866(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0604f866 MOV ECX,ESI */
    c->eip = 0x604f866u; recomp_jump(c, 0x604f868u); return;
}

void fn_0604f868(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0604f868 SHL ECX,0x5 */
    c->eip = 0x604f868u; recomp_jump(c, 0x604f86bu); return;
}

void fn_0604f86b(X86 *RECOMP_CTX c) {
    {   /* 0604f86b ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x604f86bu; recomp_jump(c, 0x604f86du); return;
}

void fn_0604f86d(X86 *RECOMP_CTX c) {
    {   /* 0604f86d CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604f872u);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x604f86du; recomp_jump(c, 0x604f872u); return;
}

void fn_0604f872(X86 *RECOMP_CTX c) {
    {   /* 0604f872 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f872u; recomp_jump(c, 0x604f873u); return;
}

void fn_0604f873(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f873 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f873u; recomp_jump(c, 0x604f876u); return;
}

void fn_0604f876(X86 *RECOMP_CTX c) {
    {   /* 0604f876 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f87cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f876u; recomp_jump(c, 0x604f87cu); return;
}

void fn_0604f87c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f87c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f87cu; recomp_jump(c, 0x604f87fu); return;
}

void fn_0604f87f(X86 *RECOMP_CTX c) {
    {   /* 0604f87f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f87fu; recomp_jump(c, 0x604f880u); return;
}

void fn_0604f880(X86 *RECOMP_CTX c) {
    {   /* 0604f880 PUSH 0x60dd248 */
        uint32_t v_ = 0x60dd248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f880u; recomp_jump(c, 0x604f885u); return;
}

void fn_0604f885(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0604f885 LEA ECX,dword ptr [EBP + -0x70] */
    c->eip = 0x604f885u; recomp_jump(c, 0x604f888u); return;
}

void fn_0604f888(X86 *RECOMP_CTX c) {
    {   /* 0604f888 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f88eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f888u; recomp_jump(c, 0x604f88eu); return;
}

void fn_0604f88e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0604f88e MOV ECX,EAX */
    c->eip = 0x604f88eu; recomp_jump(c, 0x604f890u); return;
}

void fn_0604f890(X86 *RECOMP_CTX c) {
    {   /* 0604f890 CALL dword ptr [0x60d71b4] */
        uint32_t t_ = rd32(0x60d71b4u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f896u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f890u; recomp_jump(c, 0x604f896u); return;
}

void fn_0604f896(X86 *RECOMP_CTX c) {
    {   /* 0604f896 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f896u; recomp_jump(c, 0x604f897u); return;
}

void fn_0604f897(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0604f897 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x604f897u; recomp_jump(c, 0x604f89au); return;
}

void fn_0604f89a(X86 *RECOMP_CTX c) {
    {   /* 0604f89a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x604f8a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f89au; recomp_jump(c, 0x604f8a0u); return;
}

void fn_0604f8a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff90u);  /* 0604f8a0 LEA ECX,dword ptr [EBP + -0x70] */
    c->eip = 0x604f8a0u; recomp_jump(c, 0x604f8a3u); return;
}

void fn_0604f8a3(X86 *RECOMP_CTX c) {
    {   /* 0604f8a3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f8a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f8a3u; recomp_jump(c, 0x604f8a9u); return;
}

void fn_0604f8a9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffacu);  /* 0604f8a9 LEA EDX,dword ptr [EBP + -0x54] */
    c->eip = 0x604f8a9u; recomp_jump(c, 0x604f8acu); return;
}

void fn_0604f8ac(X86 *RECOMP_CTX c) {
    {   /* 0604f8ac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604f8acu; recomp_jump(c, 0x604f8adu); return;
}

void fn_0604f8ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0604f8ad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x604f8adu; recomp_jump(c, 0x604f8b0u); return;
}

void fn_0604f8b0(X86 *RECOMP_CTX c) {
    {   /* 0604f8b0 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x604f8b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f8b0u; recomp_jump(c, 0x604f8b6u); return;
}

void fn_0604f8b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0604f8b6 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x604f8b6u; recomp_jump(c, 0x604f8b9u); return;
}

void fn_0604f8b9(X86 *RECOMP_CTX c) {
    {   /* 0604f8b9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x604f8bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x604f8b9u; recomp_jump(c, 0x604f8bfu); return;
}
