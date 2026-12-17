#include "x86.h"
#include "intrinsics.h"
void fn_0602f496(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602f496u; recomp_jump(c, 0x602f4a3u); return; }  /* 0602f496 JNE 0x602f4a3 */
    c->eip = 0x602f496u; recomp_jump(c, 0x602f498u); return;
}

void fn_0602f498(X86 *RECOMP_CTX c) {
    {   /* 0602f498 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f498u; recomp_jump(c, 0x602f49au); return;
}

void fn_0602f49a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x1u));  /* 0602f49a MOV dword ptr [EBP + -0x64],0x1 */
    c->eip = 0x602f49au; recomp_jump(c, 0x602f4a1u); return;
}

void fn_0602f4a1(X86 *RECOMP_CTX c) {
    c->eip = 0x602f4a1u; recomp_jump(c, 0x602f4cfu); return;  /* 0602f4a1 JMP 0x602f4cf */
}

void fn_0602f4a3(X86 *RECOMP_CTX c) {
    {   /* 0602f4a3 CMP EAX,0x1 */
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
    c->eip = 0x602f4a3u; recomp_jump(c, 0x602f4a6u); return;
}

void fn_0602f4a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602f4a6u; recomp_jump(c, 0x602f4b3u); return; }  /* 0602f4a6 JNE 0x602f4b3 */
    c->eip = 0x602f4a6u; recomp_jump(c, 0x602f4a8u); return;
}

void fn_0602f4a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0602f4a8 MOV EDI,EAX */
    c->eip = 0x602f4a8u; recomp_jump(c, 0x602f4aau); return;
}

void fn_0602f4aa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x2u));  /* 0602f4aa MOV dword ptr [EBP + -0x64],0x2 */
    c->eip = 0x602f4aau; recomp_jump(c, 0x602f4b1u); return;
}

void fn_0602f4b1(X86 *RECOMP_CTX c) {
    c->eip = 0x602f4b1u; recomp_jump(c, 0x602f4cfu); return;  /* 0602f4b1 JMP 0x602f4cf */
}

void fn_0602f4b3(X86 *RECOMP_CTX c) {
    {   /* 0602f4b3 CMP EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f4b3u; recomp_jump(c, 0x602f4b6u); return;
}

void fn_0602f4b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602f4b6u; recomp_jump(c, 0x602f4c3u); return; }  /* 0602f4b6 JNE 0x602f4c3 */
    c->eip = 0x602f4b6u; recomp_jump(c, 0x602f4b8u); return;
}

void fn_0602f4b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0602f4b8 MOV EDI,EAX */
    c->eip = 0x602f4b8u; recomp_jump(c, 0x602f4bau); return;
}

void fn_0602f4ba(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0x5u));  /* 0602f4ba MOV dword ptr [EBP + -0x64],0x5 */
    c->eip = 0x602f4bau; recomp_jump(c, 0x602f4c1u); return;
}

void fn_0602f4c1(X86 *RECOMP_CTX c) {
    c->eip = 0x602f4c1u; recomp_jump(c, 0x602f4cfu); return;  /* 0602f4c1 JMP 0x602f4cf */
}

void fn_0602f4c3(X86 *RECOMP_CTX c) {
    c->r[7] = 0x5u;  /* 0602f4c3 MOV EDI,0x5 */
    c->eip = 0x602f4c3u; recomp_jump(c, 0x602f4c8u); return;
}

void fn_0602f4c8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(0xbu));  /* 0602f4c8 MOV dword ptr [EBP + -0x64],0xb */
    c->eip = 0x602f4c8u; recomp_jump(c, 0x602f4cfu); return;
}

void fn_0602f4cf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602f4cf MOV EDX,dword ptr [ESI] */
    c->eip = 0x602f4cfu; recomp_jump(c, 0x602f4d1u); return;
}

void fn_0602f4d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602f4d1 MOV ECX,ESI */
    c->eip = 0x602f4d1u; recomp_jump(c, 0x602f4d3u); return;
}

void fn_0602f4d3(X86 *RECOMP_CTX c) {
    {   /* 0602f4d3 CALL dword ptr [EDX + 0x178] */
        uint32_t t_ = rd32((c->r[2] + 0x178u));
        c->r[4] -= 4; wr32(c->r[4], 0x602f4d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f4d3u; recomp_jump(c, 0x602f4d9u); return;
}

void fn_0602f4d9(X86 *RECOMP_CTX c) {
    {   /* 0602f4d9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f4d9u; recomp_jump(c, 0x602f4dbu); return;
}

void fn_0602f4db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f4dbu; recomp_jump(c, 0x602f6edu); return; }  /* 0602f4db JE 0x602f6ed */
    c->eip = 0x602f4dbu; recomp_jump(c, 0x602f4e1u); return;
}

void fn_0602f4e1(X86 *RECOMP_CTX c) {
    {   /* 0602f4e1 CMP EDI,dword ptr [EBP + -0x64] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffff9cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f4e1u; recomp_jump(c, 0x602f4e4u); return;
}

void fn_0602f4e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[7]));  /* 0602f4e4 MOV dword ptr [EBP + -0x58],EDI */
    c->eip = 0x602f4e4u; recomp_jump(c, 0x602f4e7u); return;
}

void fn_0602f4e7(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x602f4e7u; recomp_jump(c, 0x602f6edu); return; }  /* 0602f4e7 JAE 0x602f6ed */
    c->eip = 0x602f4e7u; recomp_jump(c, 0x602f4edu); return;
}

void fn_0602f4ed(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[7] * 8u;  /* 0602f4ed LEA EBX,dword ptr [EDI*0x8] */
    c->eip = 0x602f4edu; recomp_jump(c, 0x602f4f4u); return;
}

void fn_0602f4f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + c->r[7] * 8u);  /* 0602f4f4 LEA ECX,dword ptr [EDI + EDI*0x8] */
    c->eip = 0x602f4f4u; recomp_jump(c, 0x602f4f7u); return;
}

void fn_0602f4f7(X86 *RECOMP_CTX c) {
    {   /* 0602f4f7 SUB EBX,EDI */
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
    c->eip = 0x602f4f7u; recomp_jump(c, 0x602f4f9u); return;
}

void fn_0602f4f9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[1] * 4u + 0x4d4u);  /* 0602f4f9 LEA EDX,dword ptr [EAX + ECX*0x4 + 0x4d4] */
    c->eip = 0x602f4f9u; recomp_jump(c, 0x602f500u); return;
}

void fn_0602f500(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] * 4u + 0x60f33d8u);  /* 0602f500 LEA EBX,dword ptr [EBX*0x4 + 0x60f33d8] */
    c->eip = 0x602f500u; recomp_jump(c, 0x602f507u); return;
}

void fn_0602f507(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0602f507 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x602f507u; recomp_jump(c, 0x602f50au); return;
}

void fn_0602f50a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0602f50a LEA EBX,dword ptr [EBX] */
    c->eip = 0x602f50au; recomp_jump(c, 0x602f510u); return;
}

void fn_0602f510(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0602f510 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x602f510u; recomp_jump(c, 0x602f513u); return;
}

void fn_0602f513(X86 *RECOMP_CTX c) {
    {   /* 0602f513 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f513u; recomp_jump(c, 0x602f518u); return;
}

void fn_0602f518(X86 *RECOMP_CTX c) {
    {   /* 0602f518 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f518u; recomp_jump(c, 0x602f519u); return;
}

void fn_0602f519(X86 *RECOMP_CTX c) {
    {   /* 0602f519 CALL dword ptr [0x60d716c] */
        uint32_t t_ = rd32(0x60d716cu);
        c->r[4] -= 4; wr32(c->r[4], 0x602f51fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f519u; recomp_jump(c, 0x602f51fu); return;
}

void fn_0602f51f(X86 *RECOMP_CTX c) {
    {   /* 0602f51f ADD ESP,0x8 */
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
    c->eip = 0x602f51fu; recomp_jump(c, 0x602f522u); return;
}

void fn_0602f522(X86 *RECOMP_CTX c) {
    {   /* 0602f522 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f522u; recomp_jump(c, 0x602f524u); return;
}

void fn_0602f524(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f524u; recomp_jump(c, 0x602f650u); return; }  /* 0602f524 JE 0x602f650 */
    c->eip = 0x602f524u; recomp_jump(c, 0x602f52au); return;
}

void fn_0602f52a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 0602f52a MOV EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x602f52au; recomp_jump(c, 0x602f52du); return;
}

void fn_0602f52d(X86 *RECOMP_CTX c) {
    {   /* 0602f52d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f52du; recomp_jump(c, 0x602f52eu); return;
}

void fn_0602f52e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f52e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f52eu; recomp_jump(c, 0x602f531u); return;
}

void fn_0602f531(X86 *RECOMP_CTX c) {
    {   /* 0602f531 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f536u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602f531u; recomp_jump(c, 0x602f536u); return;
}

void fn_0602f536(X86 *RECOMP_CTX c) {
    {   /* 0602f536 CMP dword ptr [EDI + -0x4],0x0 */
        uint32_t ad_ = (c->r[7] + 0xfffffffcu);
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
    c->eip = 0x602f536u; recomp_jump(c, 0x602f53au); return;
}

void fn_0602f53a(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x602f53au; recomp_jump(c, 0x602f5e0u); return; }  /* 0602f53a JLE 0x602f5e0 */
    c->eip = 0x602f53au; recomp_jump(c, 0x602f540u); return;
}

void fn_0602f540(X86 *RECOMP_CTX c) {
    {   /* 0602f540 PUSH 0x60d8e98 */
        uint32_t v_ = 0x60d8e98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f540u; recomp_jump(c, 0x602f545u); return;
}

void fn_0602f545(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc6e0u);  /* 0602f545 LEA ECX,dword ptr [EBP + -0x3920] */
    c->eip = 0x602f545u; recomp_jump(c, 0x602f54bu); return;
}

void fn_0602f54b(X86 *RECOMP_CTX c) {
    {   /* 0602f54b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f551u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f54bu; recomp_jump(c, 0x602f551u); return;
}

void fn_0602f551(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602f551 MOV ECX,EDI */
    c->eip = 0x602f551u; recomp_jump(c, 0x602f553u); return;
}

void fn_0602f553(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x1cu));  /* 0602f553 MOV EDX,dword ptr [ECX + 0x1c] */
    c->eip = 0x602f553u; recomp_jump(c, 0x602f556u); return;
}

void fn_0602f556(X86 *RECOMP_CTX c) {
    {   /* 0602f556 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f556u; recomp_jump(c, 0x602f557u); return;
}

void fn_0602f557(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc6e0u);  /* 0602f557 LEA EAX,dword ptr [EBP + -0x3920] */
    c->eip = 0x602f557u; recomp_jump(c, 0x602f55du); return;
}

void fn_0602f55d(X86 *RECOMP_CTX c) {
    {   /* 0602f55d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f55du; recomp_jump(c, 0x602f55eu); return;
}

void fn_0602f55e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f55e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f55eu; recomp_jump(c, 0x602f561u); return;
}

void fn_0602f561(X86 *RECOMP_CTX c) {
    {   /* 0602f561 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f566u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x602f561u; recomp_jump(c, 0x602f566u); return;
}

void fn_0602f566(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc6e0u);  /* 0602f566 LEA ECX,dword ptr [EBP + -0x3920] */
    c->eip = 0x602f566u; recomp_jump(c, 0x602f56cu); return;
}

void fn_0602f56c(X86 *RECOMP_CTX c) {
    {   /* 0602f56c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f572u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f56cu; recomp_jump(c, 0x602f572u); return;
}

void fn_0602f572(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffafa0u);  /* 0602f572 LEA EDI,dword ptr [EBP + -0x5060] */
    c->eip = 0x602f572u; recomp_jump(c, 0x602f578u); return;
}

void fn_0602f578(X86 *RECOMP_CTX c) {
    {   /* 0602f578 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f57du);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602f578u; recomp_jump(c, 0x602f57du); return;
}

void fn_0602f57d(X86 *RECOMP_CTX c) {
    {   /* 0602f57d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f57du; recomp_jump(c, 0x602f57eu); return;
}

void fn_0602f57e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f57e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f57eu; recomp_jump(c, 0x602f581u); return;
}

void fn_0602f581(X86 *RECOMP_CTX c) {
    {   /* 0602f581 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f586u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602f581u; recomp_jump(c, 0x602f586u); return;
}

void fn_0602f586(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602f586 MOV ECX,EDI */
    c->eip = 0x602f586u; recomp_jump(c, 0x602f588u); return;
}

void fn_0602f588(X86 *RECOMP_CTX c) {
    {   /* 0602f588 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f58eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f588u; recomp_jump(c, 0x602f58eu); return;
}

void fn_0602f58e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0602f58e MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x602f58eu; recomp_jump(c, 0x602f591u); return;
}

void fn_0602f591(X86 *RECOMP_CTX c) {
    {   /* 0602f591 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f591u; recomp_jump(c, 0x602f592u); return;
}

void fn_0602f592(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f592 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f592u; recomp_jump(c, 0x602f595u); return;
}

void fn_0602f595(X86 *RECOMP_CTX c) {
    {   /* 0602f595 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f59au);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f595u; recomp_jump(c, 0x602f59au); return;
}

void fn_0602f59a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xfffffffcu));  /* 0602f59a MOV ECX,dword ptr [EDI + -0x4] */
    c->eip = 0x602f59au; recomp_jump(c, 0x602f59du); return;
}

void fn_0602f59d(X86 *RECOMP_CTX c) {
    {   /* 0602f59d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f59du; recomp_jump(c, 0x602f59eu); return;
}

void fn_0602f59e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f59e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f59eu; recomp_jump(c, 0x602f5a1u); return;
}

void fn_0602f5a1(X86 *RECOMP_CTX c) {
    {   /* 0602f5a1 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f5a6u);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602f5a1u; recomp_jump(c, 0x602f5a6u); return;
}

void fn_0602f5a6(X86 *RECOMP_CTX c) {
    {   /* 0602f5a6 PUSH 0x60d8c54 */
        uint32_t v_ = 0x60d8c54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f5a6u; recomp_jump(c, 0x602f5abu); return;
}

void fn_0602f5ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc6a8u);  /* 0602f5ab LEA ECX,dword ptr [EBP + -0x3958] */
    c->eip = 0x602f5abu; recomp_jump(c, 0x602f5b1u); return;
}

void fn_0602f5b1(X86 *RECOMP_CTX c) {
    {   /* 0602f5b1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f5b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f5b1u; recomp_jump(c, 0x602f5b7u); return;
}

void fn_0602f5b7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602f5b7 MOV EDX,dword ptr [ESI] */
    c->eip = 0x602f5b7u; recomp_jump(c, 0x602f5b9u); return;
}

void fn_0602f5b9(X86 *RECOMP_CTX c) {
    {   /* 0602f5b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f5b9u; recomp_jump(c, 0x602f5bau); return;
}

void fn_0602f5ba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602f5ba MOV ECX,ESI */
    c->eip = 0x602f5bau; recomp_jump(c, 0x602f5bcu); return;
}

void fn_0602f5bc(X86 *RECOMP_CTX c) {
    {   /* 0602f5bc CALL dword ptr [EDX + 0x2e8] */
        uint32_t t_ = rd32((c->r[2] + 0x2e8u));
        c->r[4] -= 4; wr32(c->r[4], 0x602f5c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f5bcu; recomp_jump(c, 0x602f5c2u); return;
}

void fn_0602f5c2(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)((uint8_t)c->r[0]);  /* 0602f5c2 MOVZX EAX,AL */
    c->eip = 0x602f5c2u; recomp_jump(c, 0x602f5c5u); return;
}

void fn_0602f5c5(X86 *RECOMP_CTX c) {
    {   /* 0602f5c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f5c5u; recomp_jump(c, 0x602f5c6u); return;
}

void fn_0602f5c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc6a8u);  /* 0602f5c6 LEA ECX,dword ptr [EBP + -0x3958] */
    c->eip = 0x602f5c6u; recomp_jump(c, 0x602f5ccu); return;
}

void fn_0602f5cc(X86 *RECOMP_CTX c) {
    {   /* 0602f5cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f5ccu; recomp_jump(c, 0x602f5cdu); return;
}

void fn_0602f5cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f5cd LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f5cdu; recomp_jump(c, 0x602f5d0u); return;
}

void fn_0602f5d0(X86 *RECOMP_CTX c) {
    {   /* 0602f5d0 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f5d5u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x602f5d0u; recomp_jump(c, 0x602f5d5u); return;
}

void fn_0602f5d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc6a8u);  /* 0602f5d5 LEA ECX,dword ptr [EBP + -0x3958] */
    c->eip = 0x602f5d5u; recomp_jump(c, 0x602f5dbu); return;
}

void fn_0602f5db(X86 *RECOMP_CTX c) {
    c->eip = 0x602f5dbu; recomp_jump(c, 0x602f6cau); return;  /* 0602f5db JMP 0x602f6ca */
}

void fn_0602f5e0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffaf68u);  /* 0602f5e0 LEA EDI,dword ptr [EBP + -0x5098] */
    c->eip = 0x602f5e0u; recomp_jump(c, 0x602f5e6u); return;
}

void fn_0602f5e6(X86 *RECOMP_CTX c) {
    {   /* 0602f5e6 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f5ebu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602f5e6u; recomp_jump(c, 0x602f5ebu); return;
}

void fn_0602f5eb(X86 *RECOMP_CTX c) {
    {   /* 0602f5eb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f5ebu; recomp_jump(c, 0x602f5ecu); return;
}

void fn_0602f5ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f5ec LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f5ecu; recomp_jump(c, 0x602f5efu); return;
}

void fn_0602f5ef(X86 *RECOMP_CTX c) {
    {   /* 0602f5ef CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f5f4u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602f5efu; recomp_jump(c, 0x602f5f4u); return;
}

void fn_0602f5f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602f5f4 MOV ECX,EDI */
    c->eip = 0x602f5f4u; recomp_jump(c, 0x602f5f6u); return;
}

void fn_0602f5f6(X86 *RECOMP_CTX c) {
    {   /* 0602f5f6 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f5fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f5f6u; recomp_jump(c, 0x602f5fcu); return;
}

void fn_0602f5fc(X86 *RECOMP_CTX c) {
    {   /* 0602f5fc PUSH 0x60d8ea0 */
        uint32_t v_ = 0x60d8ea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f5fcu; recomp_jump(c, 0x602f601u); return;
}

void fn_0602f601(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc670u);  /* 0602f601 LEA ECX,dword ptr [EBP + -0x3990] */
    c->eip = 0x602f601u; recomp_jump(c, 0x602f607u); return;
}

void fn_0602f607(X86 *RECOMP_CTX c) {
    {   /* 0602f607 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f60du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f607u; recomp_jump(c, 0x602f60du); return;
}

void fn_0602f60d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc670u);  /* 0602f60d LEA EDX,dword ptr [EBP + -0x3990] */
    c->eip = 0x602f60du; recomp_jump(c, 0x602f613u); return;
}

void fn_0602f613(X86 *RECOMP_CTX c) {
    {   /* 0602f613 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f613u; recomp_jump(c, 0x602f614u); return;
}

void fn_0602f614(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f614 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f614u; recomp_jump(c, 0x602f617u); return;
}

void fn_0602f617(X86 *RECOMP_CTX c) {
    {   /* 0602f617 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f61cu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f617u; recomp_jump(c, 0x602f61cu); return;
}

void fn_0602f61c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc670u);  /* 0602f61c LEA ECX,dword ptr [EBP + -0x3990] */
    c->eip = 0x602f61cu; recomp_jump(c, 0x602f622u); return;
}

void fn_0602f622(X86 *RECOMP_CTX c) {
    {   /* 0602f622 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f628u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f622u; recomp_jump(c, 0x602f628u); return;
}

void fn_0602f628(X86 *RECOMP_CTX c) {
    {   /* 0602f628 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f628u; recomp_jump(c, 0x602f62du); return;
}

void fn_0602f62d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc638u);  /* 0602f62d LEA ECX,dword ptr [EBP + -0x39c8] */
    c->eip = 0x602f62du; recomp_jump(c, 0x602f633u); return;
}

void fn_0602f633(X86 *RECOMP_CTX c) {
    {   /* 0602f633 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f639u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f633u; recomp_jump(c, 0x602f639u); return;
}

void fn_0602f639(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc638u);  /* 0602f639 LEA EAX,dword ptr [EBP + -0x39c8] */
    c->eip = 0x602f639u; recomp_jump(c, 0x602f63fu); return;
}

void fn_0602f63f(X86 *RECOMP_CTX c) {
    {   /* 0602f63f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f63fu; recomp_jump(c, 0x602f640u); return;
}

void fn_0602f640(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f640 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f640u; recomp_jump(c, 0x602f643u); return;
}

void fn_0602f643(X86 *RECOMP_CTX c) {
    {   /* 0602f643 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f648u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f643u; recomp_jump(c, 0x602f648u); return;
}

void fn_0602f648(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc638u);  /* 0602f648 LEA ECX,dword ptr [EBP + -0x39c8] */
    c->eip = 0x602f648u; recomp_jump(c, 0x602f64eu); return;
}

void fn_0602f64e(X86 *RECOMP_CTX c) {
    c->eip = 0x602f64eu; recomp_jump(c, 0x602f6cau); return;  /* 0602f64e JMP 0x602f6ca */
}

void fn_0602f650(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffa8u));  /* 0602f650 MOV ECX,dword ptr [EBP + -0x58] */
    c->eip = 0x602f650u; recomp_jump(c, 0x602f653u); return;
}

void fn_0602f653(X86 *RECOMP_CTX c) {
    {   /* 0602f653 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f653u; recomp_jump(c, 0x602f654u); return;
}

void fn_0602f654(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f654 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f654u; recomp_jump(c, 0x602f657u); return;
}

void fn_0602f657(X86 *RECOMP_CTX c) {
    {   /* 0602f657 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f65cu);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602f657u; recomp_jump(c, 0x602f65cu); return;
}

void fn_0602f65c(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffaf30u);  /* 0602f65c LEA EDI,dword ptr [EBP + -0x50d0] */
    c->eip = 0x602f65cu; recomp_jump(c, 0x602f662u); return;
}

void fn_0602f662(X86 *RECOMP_CTX c) {
    {   /* 0602f662 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f667u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602f662u; recomp_jump(c, 0x602f667u); return;
}

void fn_0602f667(X86 *RECOMP_CTX c) {
    {   /* 0602f667 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f667u; recomp_jump(c, 0x602f668u); return;
}

void fn_0602f668(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f668 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f668u; recomp_jump(c, 0x602f66bu); return;
}

void fn_0602f66b(X86 *RECOMP_CTX c) {
    {   /* 0602f66b CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f670u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602f66bu; recomp_jump(c, 0x602f670u); return;
}

void fn_0602f670(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602f670 MOV ECX,EDI */
    c->eip = 0x602f670u; recomp_jump(c, 0x602f672u); return;
}

void fn_0602f672(X86 *RECOMP_CTX c) {
    {   /* 0602f672 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f678u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f672u; recomp_jump(c, 0x602f678u); return;
}

void fn_0602f678(X86 *RECOMP_CTX c) {
    {   /* 0602f678 PUSH 0x60d8ea0 */
        uint32_t v_ = 0x60d8ea0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f678u; recomp_jump(c, 0x602f67du); return;
}

void fn_0602f67d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc600u);  /* 0602f67d LEA ECX,dword ptr [EBP + -0x3a00] */
    c->eip = 0x602f67du; recomp_jump(c, 0x602f683u); return;
}

void fn_0602f683(X86 *RECOMP_CTX c) {
    {   /* 0602f683 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f689u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f683u; recomp_jump(c, 0x602f689u); return;
}

void fn_0602f689(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc600u);  /* 0602f689 LEA EDX,dword ptr [EBP + -0x3a00] */
    c->eip = 0x602f689u; recomp_jump(c, 0x602f68fu); return;
}

void fn_0602f68f(X86 *RECOMP_CTX c) {
    {   /* 0602f68f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f68fu; recomp_jump(c, 0x602f690u); return;
}

void fn_0602f690(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f690 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f690u; recomp_jump(c, 0x602f693u); return;
}

void fn_0602f693(X86 *RECOMP_CTX c) {
    {   /* 0602f693 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f698u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f693u; recomp_jump(c, 0x602f698u); return;
}

void fn_0602f698(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc600u);  /* 0602f698 LEA ECX,dword ptr [EBP + -0x3a00] */
    c->eip = 0x602f698u; recomp_jump(c, 0x602f69eu); return;
}

void fn_0602f69e(X86 *RECOMP_CTX c) {
    {   /* 0602f69e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f6a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f69eu; recomp_jump(c, 0x602f6a4u); return;
}

void fn_0602f6a4(X86 *RECOMP_CTX c) {
    {   /* 0602f6a4 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f6a4u; recomp_jump(c, 0x602f6a9u); return;
}

void fn_0602f6a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc5c8u);  /* 0602f6a9 LEA ECX,dword ptr [EBP + -0x3a38] */
    c->eip = 0x602f6a9u; recomp_jump(c, 0x602f6afu); return;
}

void fn_0602f6af(X86 *RECOMP_CTX c) {
    {   /* 0602f6af CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f6b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f6afu; recomp_jump(c, 0x602f6b5u); return;
}

void fn_0602f6b5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc5c8u);  /* 0602f6b5 LEA EAX,dword ptr [EBP + -0x3a38] */
    c->eip = 0x602f6b5u; recomp_jump(c, 0x602f6bbu); return;
}

void fn_0602f6bb(X86 *RECOMP_CTX c) {
    {   /* 0602f6bb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f6bbu; recomp_jump(c, 0x602f6bcu); return;
}

void fn_0602f6bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f6bc LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f6bcu; recomp_jump(c, 0x602f6bfu); return;
}

void fn_0602f6bf(X86 *RECOMP_CTX c) {
    {   /* 0602f6bf CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f6c4u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f6bfu; recomp_jump(c, 0x602f6c4u); return;
}

void fn_0602f6c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc5c8u);  /* 0602f6c4 LEA ECX,dword ptr [EBP + -0x3a38] */
    c->eip = 0x602f6c4u; recomp_jump(c, 0x602f6cau); return;
}

void fn_0602f6ca(X86 *RECOMP_CTX c) {
    {   /* 0602f6ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f6d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f6cau; recomp_jump(c, 0x602f6d0u); return;
}

void fn_0602f6d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffa8u));  /* 0602f6d0 MOV EAX,dword ptr [EBP + -0x58] */
    c->eip = 0x602f6d0u; recomp_jump(c, 0x602f6d3u); return;
}

void fn_0602f6d3(X86 *RECOMP_CTX c) {
    {   /* 0602f6d3 ADD dword ptr [EBP + 0x10],0x1 */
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
    c->eip = 0x602f6d3u; recomp_jump(c, 0x602f6d7u); return;
}

void fn_0602f6d7(X86 *RECOMP_CTX c) {
    {   /* 0602f6d7 ADD dword ptr [EBP + 0x8],0x24 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x24u;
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
    c->eip = 0x602f6d7u; recomp_jump(c, 0x602f6dbu); return;
}

void fn_0602f6db(X86 *RECOMP_CTX c) {
    {   /* 0602f6db ADD EAX,0x1 */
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
    c->eip = 0x602f6dbu; recomp_jump(c, 0x602f6deu); return;
}

void fn_0602f6de(X86 *RECOMP_CTX c) {
    {   /* 0602f6de ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    c->eip = 0x602f6deu; recomp_jump(c, 0x602f6e1u); return;
}

void fn_0602f6e1(X86 *RECOMP_CTX c) {
    {   /* 0602f6e1 CMP EAX,dword ptr [EBP + -0x64] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff9cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f6e1u; recomp_jump(c, 0x602f6e4u); return;
}

void fn_0602f6e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 0602f6e4 MOV dword ptr [EBP + -0x58],EAX */
    c->eip = 0x602f6e4u; recomp_jump(c, 0x602f6e7u); return;
}

void fn_0602f6e7(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x602f6e7u; recomp_jump(c, 0x602f510u); return; }  /* 0602f6e7 JB 0x602f510 */
    c->eip = 0x602f6e7u; recomp_jump(c, 0x602f6edu); return;
}

void fn_0602f6ed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0602f6ed MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x602f6edu; recomp_jump(c, 0x602f6f0u); return;
}

void fn_0602f6f0(X86 *RECOMP_CTX c) {
    {   /* 0602f6f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f6f0u; recomp_jump(c, 0x602f6f1u); return;
}

void fn_0602f6f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602f6f1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f6f1u; recomp_jump(c, 0x602f6f4u); return;
}

void fn_0602f6f4(X86 *RECOMP_CTX c) {
    {   /* 0602f6f4 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f6f9u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x602f6f4u; recomp_jump(c, 0x602f6f9u); return;
}

void fn_0602f6f9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0602f6f9 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x602f6f9u; recomp_jump(c, 0x602f6fcu); return;
}

void fn_0602f6fc(X86 *RECOMP_CTX c) {
    {   /* 0602f6fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f6fcu; recomp_jump(c, 0x602f6fdu); return;
}

void fn_0602f6fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9b80u);  /* 0602f6fd LEA ECX,dword ptr [EBP + -0x6480] */
    c->eip = 0x602f6fdu; recomp_jump(c, 0x602f703u); return;
}

void fn_0602f703(X86 *RECOMP_CTX c) {
    {   /* 0602f703 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f708u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x602f703u; recomp_jump(c, 0x602f708u); return;
}

void fn_0602f708(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0602f708 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x602f708u; recomp_jump(c, 0x602f70bu); return;
}

void fn_0602f70b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffff9b80u);  /* 0602f70b LEA EAX,dword ptr [EBP + -0x6480] */
    c->eip = 0x602f70bu; recomp_jump(c, 0x602f711u); return;
}

void fn_0602f711(X86 *RECOMP_CTX c) {
    {   /* 0602f711 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f711u; recomp_jump(c, 0x602f712u); return;
}

void fn_0602f712(X86 *RECOMP_CTX c) {
    {   /* 0602f712 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f717u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x602f712u; recomp_jump(c, 0x602f717u); return;
}

void fn_0602f717(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9b80u);  /* 0602f717 LEA ECX,dword ptr [EBP + -0x6480] */
    c->eip = 0x602f717u; recomp_jump(c, 0x602f71du); return;
}

void fn_0602f71d(X86 *RECOMP_CTX c) {
    c->eip = 0x602f71du; recomp_jump(c, 0x60314b2u); return;  /* 0602f71d JMP 0x60314b2 */
}

void fn_0602f722(X86 *RECOMP_CTX c) {
    {   /* 0602f722 PUSH 0x60d8de4 */
        uint32_t v_ = 0x60d8de4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f722u; recomp_jump(c, 0x602f727u); return;
}

void fn_0602f727(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 0602f727 LEA ECX,dword ptr [EBP + -0x2e8] */
    c->eip = 0x602f727u; recomp_jump(c, 0x602f72du); return;
}

void fn_0602f72d(X86 *RECOMP_CTX c) {
    {   /* 0602f72d CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f732u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x602f72du; recomp_jump(c, 0x602f732u); return;
}

void fn_0602f732(X86 *RECOMP_CTX c) {
    {   /* 0602f732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f732u; recomp_jump(c, 0x602f733u); return;
}

void fn_0602f733(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0602f733 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x602f733u; recomp_jump(c, 0x602f736u); return;
}

void fn_0602f736(X86 *RECOMP_CTX c) {
    {   /* 0602f736 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f73bu);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x602f736u; recomp_jump(c, 0x602f73bu); return;
}

void fn_0602f73b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd18u);  /* 0602f73b LEA ECX,dword ptr [EBP + -0x2e8] */
    c->eip = 0x602f73bu; recomp_jump(c, 0x602f741u); return;
}

void fn_0602f741(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0602f741 MOV BL,AL */
    c->eip = 0x602f741u; recomp_jump(c, 0x602f743u); return;
}

void fn_0602f743(X86 *RECOMP_CTX c) {
    {   /* 0602f743 CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f748u);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x602f743u; recomp_jump(c, 0x602f748u); return;
}

void fn_0602f748(X86 *RECOMP_CTX c) {
    {   /* 0602f748 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f748u; recomp_jump(c, 0x602f74au); return;
}

void fn_0602f74a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f74au; recomp_jump(c, 0x6030012u); return; }  /* 0602f74a JE 0x6030012 */
    c->eip = 0x602f74au; recomp_jump(c, 0x602f750u); return;
}

void fn_0602f750(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff8690u);  /* 0602f750 LEA ECX,dword ptr [EBP + -0x7970] */
    c->eip = 0x602f750u; recomp_jump(c, 0x602f756u); return;
}

void fn_0602f756(X86 *RECOMP_CTX c) {
    {   /* 0602f756 CALL 0x6020920 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f75bu);
        recomp_call(c, 0x6020920u);
    }
    c->eip = 0x602f756u; recomp_jump(c, 0x602f75bu); return;
}

void fn_0602f75b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff8690u);  /* 0602f75b LEA ECX,dword ptr [EBP + -0x7970] */
    c->eip = 0x602f75bu; recomp_jump(c, 0x602f761u); return;
}

void fn_0602f761(X86 *RECOMP_CTX c) {
    {   /* 0602f761 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f761u; recomp_jump(c, 0x602f762u); return;
}

void fn_0602f762(X86 *RECOMP_CTX c) {
    {   /* 0602f762 CALL 0x60149f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f767u);
        recomp_call(c, 0x60149f0u);
    }
    c->eip = 0x602f762u; recomp_jump(c, 0x602f767u); return;
}

void fn_0602f767(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffff86b0u));  /* 0602f767 MOV EDX,dword ptr [EBP + -0x7950] */
    c->eip = 0x602f767u; recomp_jump(c, 0x602f76du); return;
}

void fn_0602f76d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff8694u);  /* 0602f76d LEA ECX,dword ptr [EBP + -0x796c] */
    c->eip = 0x602f76du; recomp_jump(c, 0x602f773u); return;
}

void fn_0602f773(X86 *RECOMP_CTX c) {
    {   /* 0602f773 CALL 0x60626f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f778u);
        recomp_call(c, 0x60626f0u);
    }
    c->eip = 0x602f773u; recomp_jump(c, 0x602f778u); return;
}

void fn_0602f778(X86 *RECOMP_CTX c) {
    {   /* 0602f778 PUSH 0x60d8dd0 */
        uint32_t v_ = 0x60d8dd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f778u; recomp_jump(c, 0x602f77du); return;
}

void fn_0602f77d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc590u);  /* 0602f77d LEA ECX,dword ptr [EBP + -0x3a70] */
    c->eip = 0x602f77du; recomp_jump(c, 0x602f783u); return;
}

void fn_0602f783(X86 *RECOMP_CTX c) {
    {   /* 0602f783 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f789u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f783u; recomp_jump(c, 0x602f789u); return;
}

void fn_0602f789(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0602f789 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x602f789u; recomp_jump(c, 0x602f78fu); return;
}

void fn_0602f78f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0602f78f MOV EDX,dword ptr [ECX] */
    c->eip = 0x602f78fu; recomp_jump(c, 0x602f791u); return;
}

void fn_0602f791(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc590u);  /* 0602f791 LEA EAX,dword ptr [EBP + -0x3a70] */
    c->eip = 0x602f791u; recomp_jump(c, 0x602f797u); return;
}

void fn_0602f797(X86 *RECOMP_CTX c) {
    {   /* 0602f797 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f797u; recomp_jump(c, 0x602f798u); return;
}

void fn_0602f798(X86 *RECOMP_CTX c) {
    {   /* 0602f798 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x602f79bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f798u; recomp_jump(c, 0x602f79bu); return;
}

void fn_0602f79b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc590u);  /* 0602f79b LEA ECX,dword ptr [EBP + -0x3a70] */
    c->eip = 0x602f79bu; recomp_jump(c, 0x602f7a1u); return;
}

void fn_0602f7a1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0602f7a1 MOV EDI,EAX */
    c->eip = 0x602f7a1u; recomp_jump(c, 0x602f7a3u); return;
}

void fn_0602f7a3(X86 *RECOMP_CTX c) {
    {   /* 0602f7a3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f7a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f7a3u; recomp_jump(c, 0x602f7a9u); return;
}

void fn_0602f7a9(X86 *RECOMP_CTX c) {
    {   /* 0602f7a9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f7a9u; recomp_jump(c, 0x602f7abu); return;
}

void fn_0602f7ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f7abu; recomp_jump(c, 0x602f7e2u); return; }  /* 0602f7ab JE 0x602f7e2 */
    c->eip = 0x602f7abu; recomp_jump(c, 0x602f7adu); return;
}

void fn_0602f7ad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffff86b0u));  /* 0602f7ad MOV ECX,dword ptr [EBP + -0x7950] */
    c->eip = 0x602f7adu; recomp_jump(c, 0x602f7b3u); return;
}

void fn_0602f7b3(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[7]);  /* 0602f7b3 MOV EBX,dword ptr [EDI] */
    c->eip = 0x602f7b3u; recomp_jump(c, 0x602f7b5u); return;
}

void fn_0602f7b5(X86 *RECOMP_CTX c) {
    {   /* 0602f7b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f7b5u; recomp_jump(c, 0x602f7b6u); return;
}

void fn_0602f7b6(X86 *RECOMP_CTX c) {
    {   /* 0602f7b6 SUB ESP,0x1c */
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
    c->eip = 0x602f7b6u; recomp_jump(c, 0x602f7b9u); return;
}

void fn_0602f7b9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffff8694u);  /* 0602f7b9 LEA EDX,dword ptr [EBP + -0x796c] */
    c->eip = 0x602f7b9u; recomp_jump(c, 0x602f7bfu); return;
}

void fn_0602f7bf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 0602f7bf MOV ECX,ESP */
    c->eip = 0x602f7bfu; recomp_jump(c, 0x602f7c1u); return;
}

void fn_0602f7c1(X86 *RECOMP_CTX c) {
    {   /* 0602f7c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f7c1u; recomp_jump(c, 0x602f7c2u); return;
}

void fn_0602f7c2(X86 *RECOMP_CTX c) {
    {   /* 0602f7c2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x602f7c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f7c2u; recomp_jump(c, 0x602f7c8u); return;
}

void fn_0602f7c8(X86 *RECOMP_CTX c) {
    {   /* 0602f7c8 SUB ESP,0x1c */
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
    c->eip = 0x602f7c8u; recomp_jump(c, 0x602f7cbu); return;
}

void fn_0602f7cb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffff86d4u);  /* 0602f7cb LEA EAX,dword ptr [EBP + -0x792c] */
    c->eip = 0x602f7cbu; recomp_jump(c, 0x602f7d1u); return;
}

void fn_0602f7d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 0602f7d1 MOV ECX,ESP */
    c->eip = 0x602f7d1u; recomp_jump(c, 0x602f7d3u); return;
}

void fn_0602f7d3(X86 *RECOMP_CTX c) {
    {   /* 0602f7d3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f7d3u; recomp_jump(c, 0x602f7d4u); return;
}

void fn_0602f7d4(X86 *RECOMP_CTX c) {
    {   /* 0602f7d4 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x602f7dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f7d4u; recomp_jump(c, 0x602f7dau); return;
}

void fn_0602f7da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602f7da MOV ECX,EDI */
    c->eip = 0x602f7dau; recomp_jump(c, 0x602f7dcu); return;
}

void fn_0602f7dc(X86 *RECOMP_CTX c) {
    {   /* 0602f7dc CALL dword ptr [EBX + 0x8c] */
        uint32_t t_ = rd32((c->r[3] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602f7e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f7dcu; recomp_jump(c, 0x602f7e2u); return;
}

void fn_0602f7e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f7e2 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f7e2u; recomp_jump(c, 0x602f7e5u); return;
}

void fn_0602f7e5(X86 *RECOMP_CTX c) {
    {   /* 0602f7e5 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f7eau);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x602f7e5u; recomp_jump(c, 0x602f7eau); return;
}

void fn_0602f7ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 0602f7ea LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x602f7eau; recomp_jump(c, 0x602f7f0u); return;
}

void fn_0602f7f0(X86 *RECOMP_CTX c) {
    {   /* 0602f7f0 CALL dword ptr [0x60d718c] */
        uint32_t t_ = rd32(0x60d718cu);
        c->r[4] -= 4; wr32(c->r[4], 0x602f7f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f7f0u; recomp_jump(c, 0x602f7f6u); return;
}

void fn_0602f7f6(X86 *RECOMP_CTX c) {
    {   /* 0602f7f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f7f6u; recomp_jump(c, 0x602f7f7u); return;
}

void fn_0602f7f7(X86 *RECOMP_CTX c) {
    {   /* 0602f7f7 CALL dword ptr [0x60d7200] */
        uint32_t t_ = rd32(0x60d7200u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f7fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f7f7u; recomp_jump(c, 0x602f7fdu); return;
}

void fn_0602f7fd(X86 *RECOMP_CTX c) {
    {   /* 0602f7fd ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f7fdu; recomp_jump(c, 0x602f800u); return;
}

void fn_0602f800(X86 *RECOMP_CTX c) {
    {   /* 0602f800 SUB EAX,0x0 */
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
    c->eip = 0x602f800u; recomp_jump(c, 0x602f803u); return;
}

void fn_0602f803(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f803u; recomp_jump(c, 0x602fc77u); return; }  /* 0602f803 JE 0x602fc77 */
    c->eip = 0x602f803u; recomp_jump(c, 0x602f809u); return;
}

void fn_0602f809(X86 *RECOMP_CTX c) {
    {   /* 0602f809 SUB EAX,0x1 */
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
    c->eip = 0x602f809u; recomp_jump(c, 0x602f80cu); return;
}

void fn_0602f80c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602f80cu; recomp_jump(c, 0x602ffcdu); return; }  /* 0602f80c JNE 0x602ffcd */
    c->eip = 0x602f80cu; recomp_jump(c, 0x602f812u); return;
}

void fn_0602f812(X86 *RECOMP_CTX c) {
    {   /* 0602f812 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f812u; recomp_jump(c, 0x602f814u); return;
}

void fn_0602f814(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f814 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f814u; recomp_jump(c, 0x602f817u); return;
}

void fn_0602f817(X86 *RECOMP_CTX c) {
    {   /* 0602f817 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f81cu);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602f817u; recomp_jump(c, 0x602f81cu); return;
}

void fn_0602f81c(X86 *RECOMP_CTX c) {
    {   /* 0602f81c PUSH 0x60d9610 */
        uint32_t v_ = 0x60d9610u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f81cu; recomp_jump(c, 0x602f821u); return;
}

void fn_0602f821(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc558u);  /* 0602f821 LEA ECX,dword ptr [EBP + -0x3aa8] */
    c->eip = 0x602f821u; recomp_jump(c, 0x602f827u); return;
}

void fn_0602f827(X86 *RECOMP_CTX c) {
    {   /* 0602f827 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f82du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f827u; recomp_jump(c, 0x602f82du); return;
}

void fn_0602f82d(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffc558u);  /* 0602f82d LEA EBX,dword ptr [EBP + -0x3aa8] */
    c->eip = 0x602f82du; recomp_jump(c, 0x602f833u); return;
}

void fn_0602f833(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffaef8u);  /* 0602f833 LEA EDI,dword ptr [EBP + -0x5108] */
    c->eip = 0x602f833u; recomp_jump(c, 0x602f839u); return;
}

void fn_0602f839(X86 *RECOMP_CTX c) {
    {   /* 0602f839 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f83eu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602f839u; recomp_jump(c, 0x602f83eu); return;
}

void fn_0602f83e(X86 *RECOMP_CTX c) {
    {   /* 0602f83e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f83eu; recomp_jump(c, 0x602f83fu); return;
}

void fn_0602f83f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f83f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f83fu; recomp_jump(c, 0x602f842u); return;
}

void fn_0602f842(X86 *RECOMP_CTX c) {
    {   /* 0602f842 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f847u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602f842u; recomp_jump(c, 0x602f847u); return;
}

void fn_0602f847(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602f847 MOV ECX,EDI */
    c->eip = 0x602f847u; recomp_jump(c, 0x602f849u); return;
}

void fn_0602f849(X86 *RECOMP_CTX c) {
    {   /* 0602f849 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f84fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f849u; recomp_jump(c, 0x602f84fu); return;
}

void fn_0602f84f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602f84f MOV ECX,EBX */
    c->eip = 0x602f84fu; recomp_jump(c, 0x602f851u); return;
}

void fn_0602f851(X86 *RECOMP_CTX c) {
    {   /* 0602f851 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f857u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f851u; recomp_jump(c, 0x602f857u); return;
}

void fn_0602f857(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602f857 MOV EDX,dword ptr [ESI] */
    c->eip = 0x602f857u; recomp_jump(c, 0x602f859u); return;
}

void fn_0602f859(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602f859 MOV ECX,ESI */
    c->eip = 0x602f859u; recomp_jump(c, 0x602f85bu); return;
}

void fn_0602f85b(X86 *RECOMP_CTX c) {
    {   /* 0602f85b CALL dword ptr [EDX + 0x39c] */
        uint32_t t_ = rd32((c->r[2] + 0x39cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602f861u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f85bu; recomp_jump(c, 0x602f861u); return;
}

void fn_0602f861(X86 *RECOMP_CTX c) {
    {   /* 0602f861 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f861u; recomp_jump(c, 0x602f863u); return;
}

void fn_0602f863(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f863u; recomp_jump(c, 0x602f8a1u); return; }  /* 0602f863 JE 0x602f8a1 */
    c->eip = 0x602f863u; recomp_jump(c, 0x602f865u); return;
}

void fn_0602f865(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602f865 MOV EAX,dword ptr [ESI] */
    c->eip = 0x602f865u; recomp_jump(c, 0x602f867u); return;
}

void fn_0602f867(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602f867 MOV ECX,ESI */
    c->eip = 0x602f867u; recomp_jump(c, 0x602f869u); return;
}

void fn_0602f869(X86 *RECOMP_CTX c) {
    {   /* 0602f869 CALL dword ptr [EAX + 0x39c] */
        uint32_t t_ = rd32((c->r[0] + 0x39cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602f86fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f869u; recomp_jump(c, 0x602f86fu); return;
}

void fn_0602f86f(X86 *RECOMP_CTX c) {
    {   /* 0602f86f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f86fu; recomp_jump(c, 0x602f871u); return;
}

void fn_0602f871(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a4u;  /* 0602f871 MOV EAX,0x60d96a4 */
    c->eip = 0x602f871u; recomp_jump(c, 0x602f876u); return;
}

void fn_0602f876(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602f876u; recomp_jump(c, 0x602f87du); return; }  /* 0602f876 JNE 0x602f87d */
    c->eip = 0x602f876u; recomp_jump(c, 0x602f878u); return;
}

void fn_0602f878(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a0u;  /* 0602f878 MOV EAX,0x60d96a0 */
    c->eip = 0x602f878u; recomp_jump(c, 0x602f87du); return;
}

void fn_0602f87d(X86 *RECOMP_CTX c) {
    {   /* 0602f87d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f87du; recomp_jump(c, 0x602f87eu); return;
}

void fn_0602f87e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc520u);  /* 0602f87e LEA ECX,dword ptr [EBP + -0x3ae0] */
    c->eip = 0x602f87eu; recomp_jump(c, 0x602f884u); return;
}

void fn_0602f884(X86 *RECOMP_CTX c) {
    {   /* 0602f884 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f88au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f884u; recomp_jump(c, 0x602f88au); return;
}

void fn_0602f88a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc520u);  /* 0602f88a LEA ECX,dword ptr [EBP + -0x3ae0] */
    c->eip = 0x602f88au; recomp_jump(c, 0x602f890u); return;
}

void fn_0602f890(X86 *RECOMP_CTX c) {
    {   /* 0602f890 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f890u; recomp_jump(c, 0x602f891u); return;
}

void fn_0602f891(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f891 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f891u; recomp_jump(c, 0x602f894u); return;
}

void fn_0602f894(X86 *RECOMP_CTX c) {
    {   /* 0602f894 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f899u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f894u; recomp_jump(c, 0x602f899u); return;
}

void fn_0602f899(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc520u);  /* 0602f899 LEA ECX,dword ptr [EBP + -0x3ae0] */
    c->eip = 0x602f899u; recomp_jump(c, 0x602f89fu); return;
}

void fn_0602f89f(X86 *RECOMP_CTX c) {
    c->eip = 0x602f89fu; recomp_jump(c, 0x602f8d6u); return;  /* 0602f89f JMP 0x602f8d6 */
}

void fn_0602f8a1(X86 *RECOMP_CTX c) {
    {   /* 0602f8a1 CMP byte ptr [EBP + -0x7760],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffff88a0u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f8a1u; recomp_jump(c, 0x602f8a8u); return;
}

void fn_0602f8a8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a4u;  /* 0602f8a8 MOV EAX,0x60d96a4 */
    c->eip = 0x602f8a8u; recomp_jump(c, 0x602f8adu); return;
}

void fn_0602f8ad(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f8adu; recomp_jump(c, 0x602f8b4u); return; }  /* 0602f8ad JE 0x602f8b4 */
    c->eip = 0x602f8adu; recomp_jump(c, 0x602f8afu); return;
}

void fn_0602f8af(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a0u;  /* 0602f8af MOV EAX,0x60d96a0 */
    c->eip = 0x602f8afu; recomp_jump(c, 0x602f8b4u); return;
}

void fn_0602f8b4(X86 *RECOMP_CTX c) {
    {   /* 0602f8b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f8b4u; recomp_jump(c, 0x602f8b5u); return;
}

void fn_0602f8b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc4e8u);  /* 0602f8b5 LEA ECX,dword ptr [EBP + -0x3b18] */
    c->eip = 0x602f8b5u; recomp_jump(c, 0x602f8bbu); return;
}

void fn_0602f8bb(X86 *RECOMP_CTX c) {
    {   /* 0602f8bb CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f8c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f8bbu; recomp_jump(c, 0x602f8c1u); return;
}

void fn_0602f8c1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc4e8u);  /* 0602f8c1 LEA EDX,dword ptr [EBP + -0x3b18] */
    c->eip = 0x602f8c1u; recomp_jump(c, 0x602f8c7u); return;
}

void fn_0602f8c7(X86 *RECOMP_CTX c) {
    {   /* 0602f8c7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f8c7u; recomp_jump(c, 0x602f8c8u); return;
}

void fn_0602f8c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f8c8 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f8c8u; recomp_jump(c, 0x602f8cbu); return;
}

void fn_0602f8cb(X86 *RECOMP_CTX c) {
    {   /* 0602f8cb CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f8d0u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f8cbu; recomp_jump(c, 0x602f8d0u); return;
}

void fn_0602f8d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc4e8u);  /* 0602f8d0 LEA ECX,dword ptr [EBP + -0x3b18] */
    c->eip = 0x602f8d0u; recomp_jump(c, 0x602f8d6u); return;
}

void fn_0602f8d6(X86 *RECOMP_CTX c) {
    {   /* 0602f8d6 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f8dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f8d6u; recomp_jump(c, 0x602f8dcu); return;
}

void fn_0602f8dc(X86 *RECOMP_CTX c) {
    {   /* 0602f8dc PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f8dcu; recomp_jump(c, 0x602f8deu); return;
}

void fn_0602f8de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f8de LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f8deu; recomp_jump(c, 0x602f8e1u); return;
}

void fn_0602f8e1(X86 *RECOMP_CTX c) {
    {   /* 0602f8e1 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f8e6u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602f8e1u; recomp_jump(c, 0x602f8e6u); return;
}

void fn_0602f8e6(X86 *RECOMP_CTX c) {
    {   /* 0602f8e6 PUSH 0x60d95f0 */
        uint32_t v_ = 0x60d95f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f8e6u; recomp_jump(c, 0x602f8ebu); return;
}

void fn_0602f8eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc4b0u);  /* 0602f8eb LEA ECX,dword ptr [EBP + -0x3b50] */
    c->eip = 0x602f8ebu; recomp_jump(c, 0x602f8f1u); return;
}

void fn_0602f8f1(X86 *RECOMP_CTX c) {
    {   /* 0602f8f1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f8f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f8f1u; recomp_jump(c, 0x602f8f7u); return;
}

void fn_0602f8f7(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffc4b0u);  /* 0602f8f7 LEA EBX,dword ptr [EBP + -0x3b50] */
    c->eip = 0x602f8f7u; recomp_jump(c, 0x602f8fdu); return;
}

void fn_0602f8fd(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffaec0u);  /* 0602f8fd LEA EDI,dword ptr [EBP + -0x5140] */
    c->eip = 0x602f8fdu; recomp_jump(c, 0x602f903u); return;
}

void fn_0602f903(X86 *RECOMP_CTX c) {
    {   /* 0602f903 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f908u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602f903u; recomp_jump(c, 0x602f908u); return;
}

void fn_0602f908(X86 *RECOMP_CTX c) {
    {   /* 0602f908 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f908u; recomp_jump(c, 0x602f909u); return;
}

void fn_0602f909(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f909 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f909u; recomp_jump(c, 0x602f90cu); return;
}

void fn_0602f90c(X86 *RECOMP_CTX c) {
    {   /* 0602f90c CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f911u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602f90cu; recomp_jump(c, 0x602f911u); return;
}

void fn_0602f911(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602f911 MOV ECX,EDI */
    c->eip = 0x602f911u; recomp_jump(c, 0x602f913u); return;
}

void fn_0602f913(X86 *RECOMP_CTX c) {
    {   /* 0602f913 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f919u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f913u; recomp_jump(c, 0x602f919u); return;
}

void fn_0602f919(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602f919 MOV ECX,EBX */
    c->eip = 0x602f919u; recomp_jump(c, 0x602f91bu); return;
}

void fn_0602f91b(X86 *RECOMP_CTX c) {
    {   /* 0602f91b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f921u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f91bu; recomp_jump(c, 0x602f921u); return;
}

void fn_0602f921(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602f921 MOV EAX,dword ptr [ESI] */
    c->eip = 0x602f921u; recomp_jump(c, 0x602f923u); return;
}

void fn_0602f923(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602f923 MOV ECX,ESI */
    c->eip = 0x602f923u; recomp_jump(c, 0x602f925u); return;
}

void fn_0602f925(X86 *RECOMP_CTX c) {
    {   /* 0602f925 CALL dword ptr [EAX + 0x3a0] */
        uint32_t t_ = rd32((c->r[0] + 0x3a0u));
        c->r[4] -= 4; wr32(c->r[4], 0x602f92bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f925u; recomp_jump(c, 0x602f92bu); return;
}

void fn_0602f92b(X86 *RECOMP_CTX c) {
    {   /* 0602f92b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f92bu; recomp_jump(c, 0x602f92du); return;
}

void fn_0602f92d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f92du; recomp_jump(c, 0x602f96bu); return; }  /* 0602f92d JE 0x602f96b */
    c->eip = 0x602f92du; recomp_jump(c, 0x602f92fu); return;
}

void fn_0602f92f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602f92f MOV EDX,dword ptr [ESI] */
    c->eip = 0x602f92fu; recomp_jump(c, 0x602f931u); return;
}

void fn_0602f931(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602f931 MOV ECX,ESI */
    c->eip = 0x602f931u; recomp_jump(c, 0x602f933u); return;
}

void fn_0602f933(X86 *RECOMP_CTX c) {
    {   /* 0602f933 CALL dword ptr [EDX + 0x3a0] */
        uint32_t t_ = rd32((c->r[2] + 0x3a0u));
        c->r[4] -= 4; wr32(c->r[4], 0x602f939u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f933u; recomp_jump(c, 0x602f939u); return;
}

void fn_0602f939(X86 *RECOMP_CTX c) {
    {   /* 0602f939 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f939u; recomp_jump(c, 0x602f93bu); return;
}

void fn_0602f93b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a4u;  /* 0602f93b MOV EAX,0x60d96a4 */
    c->eip = 0x602f93bu; recomp_jump(c, 0x602f940u); return;
}

void fn_0602f940(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602f940u; recomp_jump(c, 0x602f947u); return; }  /* 0602f940 JNE 0x602f947 */
    c->eip = 0x602f940u; recomp_jump(c, 0x602f942u); return;
}

void fn_0602f942(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a0u;  /* 0602f942 MOV EAX,0x60d96a0 */
    c->eip = 0x602f942u; recomp_jump(c, 0x602f947u); return;
}

void fn_0602f947(X86 *RECOMP_CTX c) {
    {   /* 0602f947 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f947u; recomp_jump(c, 0x602f948u); return;
}

void fn_0602f948(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc478u);  /* 0602f948 LEA ECX,dword ptr [EBP + -0x3b88] */
    c->eip = 0x602f948u; recomp_jump(c, 0x602f94eu); return;
}

void fn_0602f94e(X86 *RECOMP_CTX c) {
    {   /* 0602f94e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f954u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f94eu; recomp_jump(c, 0x602f954u); return;
}

void fn_0602f954(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc478u);  /* 0602f954 LEA EAX,dword ptr [EBP + -0x3b88] */
    c->eip = 0x602f954u; recomp_jump(c, 0x602f95au); return;
}

void fn_0602f95a(X86 *RECOMP_CTX c) {
    {   /* 0602f95a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f95au; recomp_jump(c, 0x602f95bu); return;
}

void fn_0602f95b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f95b LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f95bu; recomp_jump(c, 0x602f95eu); return;
}

void fn_0602f95e(X86 *RECOMP_CTX c) {
    {   /* 0602f95e CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f963u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f95eu; recomp_jump(c, 0x602f963u); return;
}

void fn_0602f963(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc478u);  /* 0602f963 LEA ECX,dword ptr [EBP + -0x3b88] */
    c->eip = 0x602f963u; recomp_jump(c, 0x602f969u); return;
}

void fn_0602f969(X86 *RECOMP_CTX c) {
    c->eip = 0x602f969u; recomp_jump(c, 0x602f9a0u); return;  /* 0602f969 JMP 0x602f9a0 */
}

void fn_0602f96b(X86 *RECOMP_CTX c) {
    {   /* 0602f96b CMP byte ptr [EBP + -0x7750],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffff88b0u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f96bu; recomp_jump(c, 0x602f972u); return;
}

void fn_0602f972(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a4u;  /* 0602f972 MOV EAX,0x60d96a4 */
    c->eip = 0x602f972u; recomp_jump(c, 0x602f977u); return;
}

void fn_0602f977(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f977u; recomp_jump(c, 0x602f97eu); return; }  /* 0602f977 JE 0x602f97e */
    c->eip = 0x602f977u; recomp_jump(c, 0x602f979u); return;
}

void fn_0602f979(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a0u;  /* 0602f979 MOV EAX,0x60d96a0 */
    c->eip = 0x602f979u; recomp_jump(c, 0x602f97eu); return;
}

void fn_0602f97e(X86 *RECOMP_CTX c) {
    {   /* 0602f97e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f97eu; recomp_jump(c, 0x602f97fu); return;
}

void fn_0602f97f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc440u);  /* 0602f97f LEA ECX,dword ptr [EBP + -0x3bc0] */
    c->eip = 0x602f97fu; recomp_jump(c, 0x602f985u); return;
}

void fn_0602f985(X86 *RECOMP_CTX c) {
    {   /* 0602f985 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f98bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f985u; recomp_jump(c, 0x602f98bu); return;
}

void fn_0602f98b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc440u);  /* 0602f98b LEA ECX,dword ptr [EBP + -0x3bc0] */
    c->eip = 0x602f98bu; recomp_jump(c, 0x602f991u); return;
}

void fn_0602f991(X86 *RECOMP_CTX c) {
    {   /* 0602f991 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f991u; recomp_jump(c, 0x602f992u); return;
}

void fn_0602f992(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602f992 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602f992u; recomp_jump(c, 0x602f995u); return;
}

void fn_0602f995(X86 *RECOMP_CTX c) {
    {   /* 0602f995 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f99au);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602f995u; recomp_jump(c, 0x602f99au); return;
}

void fn_0602f99a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc440u);  /* 0602f99a LEA ECX,dword ptr [EBP + -0x3bc0] */
    c->eip = 0x602f99au; recomp_jump(c, 0x602f9a0u); return;
}

void fn_0602f9a0(X86 *RECOMP_CTX c) {
    {   /* 0602f9a0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f9a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f9a0u; recomp_jump(c, 0x602f9a6u); return;
}

void fn_0602f9a6(X86 *RECOMP_CTX c) {
    {   /* 0602f9a6 PUSH 0x60d9730 */
        uint32_t v_ = 0x60d9730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f9a6u; recomp_jump(c, 0x602f9abu); return;
}

void fn_0602f9ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff594u);  /* 0602f9ab LEA ECX,dword ptr [EBP + -0xa6c] */
    c->eip = 0x602f9abu; recomp_jump(c, 0x602f9b1u); return;
}

void fn_0602f9b1(X86 *RECOMP_CTX c) {
    {   /* 0602f9b1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f9b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f9b1u; recomp_jump(c, 0x602f9b7u); return;
}

void fn_0602f9b7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffbcu));  /* 0602f9b7 MOV EDI,dword ptr [EBP + -0x44] */
    c->eip = 0x602f9b7u; recomp_jump(c, 0x602f9bau); return;
}

void fn_0602f9ba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff594u);  /* 0602f9ba LEA EDX,dword ptr [EBP + -0xa6c] */
    c->eip = 0x602f9bau; recomp_jump(c, 0x602f9c0u); return;
}

void fn_0602f9c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff8700u);  /* 0602f9c0 LEA ECX,dword ptr [EBP + -0x7900] */
    c->eip = 0x602f9c0u; recomp_jump(c, 0x602f9c6u); return;
}

void fn_0602f9c6(X86 *RECOMP_CTX c) {
    {   /* 0602f9c6 OR EDI,0x200 */
        uint32_t r_ = (c->r[7] | 0x200u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f9c6u; recomp_jump(c, 0x602f9ccu); return;
}

void fn_0602f9cc(X86 *RECOMP_CTX c) {
    {   /* 0602f9cc CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x602f9d1u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x602f9ccu; recomp_jump(c, 0x602f9d1u); return;
}

void fn_0602f9d1(X86 *RECOMP_CTX c) {
    {   /* 0602f9d1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f9d1u; recomp_jump(c, 0x602f9d3u); return;
}

void fn_0602f9d3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602f9d3u; recomp_jump(c, 0x602fa0fu); return; }  /* 0602f9d3 JE 0x602fa0f */
    c->eip = 0x602f9d3u; recomp_jump(c, 0x602f9d5u); return;
}

void fn_0602f9d5(X86 *RECOMP_CTX c) {
    {   /* 0602f9d5 PUSH 0x60d9730 */
        uint32_t v_ = 0x60d9730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f9d5u; recomp_jump(c, 0x602f9dau); return;
}

void fn_0602f9da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff5ccu);  /* 0602f9da LEA ECX,dword ptr [EBP + -0xa34] */
    c->eip = 0x602f9dau; recomp_jump(c, 0x602f9e0u); return;
}

void fn_0602f9e0(X86 *RECOMP_CTX c) {
    {   /* 0602f9e0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602f9e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f9e0u; recomp_jump(c, 0x602f9e6u); return;
}

void fn_0602f9e6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602f9e6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x602f9e6u; recomp_jump(c, 0x602f9e8u); return;
}

void fn_0602f9e8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffae88u);  /* 0602f9e8 LEA EAX,dword ptr [EBP + -0x5178] */
    c->eip = 0x602f9e8u; recomp_jump(c, 0x602f9eeu); return;
}

void fn_0602f9ee(X86 *RECOMP_CTX c) {
    {   /* 0602f9ee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602f9eeu; recomp_jump(c, 0x602f9efu); return;
}

void fn_0602f9ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602f9ef MOV ECX,ESI */
    c->eip = 0x602f9efu; recomp_jump(c, 0x602f9f1u); return;
}

void fn_0602f9f1(X86 *RECOMP_CTX c) {
    {   /* 0602f9f1 OR EDI,0xc00 */
        uint32_t r_ = (c->r[7] | 0xc00u) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602f9f1u; recomp_jump(c, 0x602f9f7u); return;
}

void fn_0602f9f7(X86 *RECOMP_CTX c) {
    {   /* 0602f9f7 CALL dword ptr [EDX + 0x5c] */
        uint32_t t_ = rd32((c->r[2] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602f9fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602f9f7u; recomp_jump(c, 0x602f9fau); return;
}

void fn_0602f9fa(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff5ccu);  /* 0602f9fa LEA EDX,dword ptr [EBP + -0xa34] */
    c->eip = 0x602f9fau; recomp_jump(c, 0x602fa00u); return;
}

void fn_0602fa00(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0602fa00 MOV ECX,EAX */
    c->eip = 0x602fa00u; recomp_jump(c, 0x602fa02u); return;
}

void fn_0602fa02(X86 *RECOMP_CTX c) {
    {   /* 0602fa02 CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fa07u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x602fa02u; recomp_jump(c, 0x602fa07u); return;
}

void fn_0602fa07(X86 *RECOMP_CTX c) {
    {   /* 0602fa07 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fa07u; recomp_jump(c, 0x602fa09u); return;
}

void fn_0602fa09(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fa09u; recomp_jump(c, 0x602fa0fu); return; }  /* 0602fa09 JE 0x602fa0f */
    c->eip = 0x602fa09u; recomp_jump(c, 0x602fa0bu); return;
}

void fn_0602fa0b(X86 *RECOMP_CTX c) {
    {   /* 0602fa0b XOR BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] ^ (uint8_t)c->r[3]) & 0xffu;
        c->r[3] = (c->r[3] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fa0bu; recomp_jump(c, 0x602fa0du); return;
}

void fn_0602fa0d(X86 *RECOMP_CTX c) {
    c->eip = 0x602fa0du; recomp_jump(c, 0x602fa11u); return;  /* 0602fa0d JMP 0x602fa11 */
}

void fn_0602fa0f(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0602fa0f MOV BL,0x1 */
    c->eip = 0x602fa0fu; recomp_jump(c, 0x602fa11u); return;
}

void fn_0602fa11(X86 *RECOMP_CTX c) {
    {   /* 0602fa11 TEST EDI,0x800 */
        uint32_t r_ = (c->r[7] & 0x800u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fa11u; recomp_jump(c, 0x602fa17u); return;
}

void fn_0602fa17(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fa17u; recomp_jump(c, 0x602fa2bu); return; }  /* 0602fa17 JE 0x602fa2b */
    c->eip = 0x602fa17u; recomp_jump(c, 0x602fa19u); return;
}

void fn_0602fa19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffae88u);  /* 0602fa19 LEA ECX,dword ptr [EBP + -0x5178] */
    c->eip = 0x602fa19u; recomp_jump(c, 0x602fa1fu); return;
}

void fn_0602fa1f(X86 *RECOMP_CTX c) {
    {   /* 0602fa1f AND EDI,0xfffff7ff */
        uint32_t r_ = (c->r[7] & 0xfffff7ffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fa1fu; recomp_jump(c, 0x602fa25u); return;
}

void fn_0602fa25(X86 *RECOMP_CTX c) {
    {   /* 0602fa25 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fa2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fa25u; recomp_jump(c, 0x602fa2bu); return;
}

void fn_0602fa2b(X86 *RECOMP_CTX c) {
    {   /* 0602fa2b TEST EDI,0x400 */
        uint32_t r_ = (c->r[7] & 0x400u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fa2bu; recomp_jump(c, 0x602fa31u); return;
}

void fn_0602fa31(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fa31u; recomp_jump(c, 0x602fa45u); return; }  /* 0602fa31 JE 0x602fa45 */
    c->eip = 0x602fa31u; recomp_jump(c, 0x602fa33u); return;
}

void fn_0602fa33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff5ccu);  /* 0602fa33 LEA ECX,dword ptr [EBP + -0xa34] */
    c->eip = 0x602fa33u; recomp_jump(c, 0x602fa39u); return;
}

void fn_0602fa39(X86 *RECOMP_CTX c) {
    {   /* 0602fa39 AND EDI,0xfffffbff */
        uint32_t r_ = (c->r[7] & 0xfffffbffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fa39u; recomp_jump(c, 0x602fa3fu); return;
}

void fn_0602fa3f(X86 *RECOMP_CTX c) {
    {   /* 0602fa3f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fa45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fa3fu; recomp_jump(c, 0x602fa45u); return;
}

void fn_0602fa45(X86 *RECOMP_CTX c) {
    {   /* 0602fa45 TEST EDI,0x200 */
        uint32_t r_ = (c->r[7] & 0x200u) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fa45u; recomp_jump(c, 0x602fa4bu); return;
}

void fn_0602fa4b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fa4bu; recomp_jump(c, 0x602fa59u); return; }  /* 0602fa4b JE 0x602fa59 */
    c->eip = 0x602fa4bu; recomp_jump(c, 0x602fa4du); return;
}

void fn_0602fa4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff594u);  /* 0602fa4d LEA ECX,dword ptr [EBP + -0xa6c] */
    c->eip = 0x602fa4du; recomp_jump(c, 0x602fa53u); return;
}

void fn_0602fa53(X86 *RECOMP_CTX c) {
    {   /* 0602fa53 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fa59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fa53u; recomp_jump(c, 0x602fa59u); return;
}

void fn_0602fa59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fa59 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fa59u; recomp_jump(c, 0x602fa5cu); return;
}

void fn_0602fa5c(X86 *RECOMP_CTX c) {
    {   /* 0602fa5c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fa5cu; recomp_jump(c, 0x602fa5eu); return;
}

void fn_0602fa5e(X86 *RECOMP_CTX c) {
    {   /* 0602fa5e CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fa63u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602fa5eu; recomp_jump(c, 0x602fa63u); return;
}

void fn_0602fa63(X86 *RECOMP_CTX c) {
    {   /* 0602fa63 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fa63u; recomp_jump(c, 0x602fa65u); return;
}

void fn_0602fa65(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fa65u; recomp_jump(c, 0x602fb9bu); return; }  /* 0602fa65 JE 0x602fb9b */
    c->eip = 0x602fa65u; recomp_jump(c, 0x602fa6bu); return;
}

void fn_0602fa6b(X86 *RECOMP_CTX c) {
    {   /* 0602fa6b PUSH 0x60d8db4 */
        uint32_t v_ = 0x60d8db4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fa6bu; recomp_jump(c, 0x602fa70u); return;
}

void fn_0602fa70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff55cu);  /* 0602fa70 LEA ECX,dword ptr [EBP + -0xaa4] */
    c->eip = 0x602fa70u; recomp_jump(c, 0x602fa76u); return;
}

void fn_0602fa76(X86 *RECOMP_CTX c) {
    {   /* 0602fa76 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fa7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fa76u; recomp_jump(c, 0x602fa7cu); return;
}

void fn_0602fa7c(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff55cu);  /* 0602fa7c LEA EBX,dword ptr [EBP + -0xaa4] */
    c->eip = 0x602fa7cu; recomp_jump(c, 0x602fa82u); return;
}

void fn_0602fa82(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffae50u);  /* 0602fa82 LEA EDI,dword ptr [EBP + -0x51b0] */
    c->eip = 0x602fa82u; recomp_jump(c, 0x602fa88u); return;
}

void fn_0602fa88(X86 *RECOMP_CTX c) {
    {   /* 0602fa88 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fa8du);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602fa88u; recomp_jump(c, 0x602fa8du); return;
}

void fn_0602fa8d(X86 *RECOMP_CTX c) {
    {   /* 0602fa8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fa8du; recomp_jump(c, 0x602fa8eu); return;
}

void fn_0602fa8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fa8e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fa8eu; recomp_jump(c, 0x602fa91u); return;
}

void fn_0602fa91(X86 *RECOMP_CTX c) {
    {   /* 0602fa91 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fa96u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602fa91u; recomp_jump(c, 0x602fa96u); return;
}

void fn_0602fa96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602fa96 MOV ECX,EDI */
    c->eip = 0x602fa96u; recomp_jump(c, 0x602fa98u); return;
}

void fn_0602fa98(X86 *RECOMP_CTX c) {
    {   /* 0602fa98 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fa9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fa98u; recomp_jump(c, 0x602fa9eu); return;
}

void fn_0602fa9e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602fa9e MOV ECX,EBX */
    c->eip = 0x602fa9eu; recomp_jump(c, 0x602faa0u); return;
}

void fn_0602faa0(X86 *RECOMP_CTX c) {
    {   /* 0602faa0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602faa6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602faa0u; recomp_jump(c, 0x602faa6u); return;
}

void fn_0602faa6(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffff88c4u)));  /* 0602faa6 FLD float ptr [EBP + -0x773c] */
    c->eip = 0x602faa6u; recomp_jump(c, 0x602faacu); return;
}

void fn_0602faac(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 0602faac FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x602faacu; recomp_jump(c, 0x602faafu); return;
}

void fn_0602faaf(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 0602faaf MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x602faafu; recomp_jump(c, 0x602fab3u); return;
}

void fn_0602fab3(X86 *RECOMP_CTX c) {
    {   /* 0602fab3 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fab3u; recomp_jump(c, 0x602fab6u); return;
}

void fn_0602fab6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0602fab6 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x602fab6u; recomp_jump(c, 0x602fab9u); return;
}

void fn_0602fab9(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 0602fab9 FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x602fab9u; recomp_jump(c, 0x602fabcu); return;
}

void fn_0602fabc(X86 *RECOMP_CTX c) {
    {   /* 0602fabc FISTP dword ptr [EBP + 0x10] */
        wr32((c->r[5] + 0x10u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x602fabcu; recomp_jump(c, 0x602fabfu); return;
}

void fn_0602fabf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0602fabf MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x602fabfu; recomp_jump(c, 0x602fac2u); return;
}

void fn_0602fac2(X86 *RECOMP_CTX c) {
    {   /* 0602fac2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fac2u; recomp_jump(c, 0x602fac3u); return;
}

void fn_0602fac3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fac3 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fac3u; recomp_jump(c, 0x602fac6u); return;
}

void fn_0602fac6(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 0602fac6 FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x602fac6u; recomp_jump(c, 0x602fac9u); return;
}

void fn_0602fac9(X86 *RECOMP_CTX c) {
    {   /* 0602fac9 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602faceu);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602fac9u; recomp_jump(c, 0x602faceu); return;
}

void fn_0602face(X86 *RECOMP_CTX c) {
    {   /* 0602face PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602faceu; recomp_jump(c, 0x602fad0u); return;
}

void fn_0602fad0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fad0 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fad0u; recomp_jump(c, 0x602fad3u); return;
}

void fn_0602fad3(X86 *RECOMP_CTX c) {
    {   /* 0602fad3 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fad8u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602fad3u; recomp_jump(c, 0x602fad8u); return;
}

void fn_0602fad8(X86 *RECOMP_CTX c) {
    {   /* 0602fad8 PUSH 0x60d8d9c */
        uint32_t v_ = 0x60d8d9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fad8u; recomp_jump(c, 0x602faddu); return;
}

void fn_0602fadd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff524u);  /* 0602fadd LEA ECX,dword ptr [EBP + -0xadc] */
    c->eip = 0x602faddu; recomp_jump(c, 0x602fae3u); return;
}

void fn_0602fae3(X86 *RECOMP_CTX c) {
    {   /* 0602fae3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fae9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fae3u; recomp_jump(c, 0x602fae9u); return;
}

void fn_0602fae9(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff524u);  /* 0602fae9 LEA EBX,dword ptr [EBP + -0xadc] */
    c->eip = 0x602fae9u; recomp_jump(c, 0x602faefu); return;
}

void fn_0602faef(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffae18u);  /* 0602faef LEA EDI,dword ptr [EBP + -0x51e8] */
    c->eip = 0x602faefu; recomp_jump(c, 0x602faf5u); return;
}

void fn_0602faf5(X86 *RECOMP_CTX c) {
    {   /* 0602faf5 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fafau);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602faf5u; recomp_jump(c, 0x602fafau); return;
}

void fn_0602fafa(X86 *RECOMP_CTX c) {
    {   /* 0602fafa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fafau; recomp_jump(c, 0x602fafbu); return;
}

void fn_0602fafb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fafb LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fafbu; recomp_jump(c, 0x602fafeu); return;
}

void fn_0602fafe(X86 *RECOMP_CTX c) {
    {   /* 0602fafe CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fb03u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602fafeu; recomp_jump(c, 0x602fb03u); return;
}

void fn_0602fb03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602fb03 MOV ECX,EDI */
    c->eip = 0x602fb03u; recomp_jump(c, 0x602fb05u); return;
}

void fn_0602fb05(X86 *RECOMP_CTX c) {
    {   /* 0602fb05 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fb0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fb05u; recomp_jump(c, 0x602fb0bu); return;
}

void fn_0602fb0b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602fb0b MOV ECX,EBX */
    c->eip = 0x602fb0bu; recomp_jump(c, 0x602fb0du); return;
}

void fn_0602fb0d(X86 *RECOMP_CTX c) {
    {   /* 0602fb0d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fb13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fb0du; recomp_jump(c, 0x602fb13u); return;
}

void fn_0602fb13(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffff88c8u));  /* 0602fb13 MOV EDX,dword ptr [EBP + -0x7738] */
    c->eip = 0x602fb13u; recomp_jump(c, 0x602fb19u); return;
}

void fn_0602fb19(X86 *RECOMP_CTX c) {
    {   /* 0602fb19 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fb19u; recomp_jump(c, 0x602fb1au); return;
}

void fn_0602fb1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fb1a LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fb1au; recomp_jump(c, 0x602fb1du); return;
}

void fn_0602fb1d(X86 *RECOMP_CTX c) {
    {   /* 0602fb1d CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fb22u);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602fb1du; recomp_jump(c, 0x602fb22u); return;
}

void fn_0602fb22(X86 *RECOMP_CTX c) {
    {   /* 0602fb22 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fb22u; recomp_jump(c, 0x602fb24u); return;
}

void fn_0602fb24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fb24 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fb24u; recomp_jump(c, 0x602fb27u); return;
}

void fn_0602fb27(X86 *RECOMP_CTX c) {
    {   /* 0602fb27 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fb2cu);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602fb27u; recomp_jump(c, 0x602fb2cu); return;
}

void fn_0602fb2c(X86 *RECOMP_CTX c) {
    {   /* 0602fb2c PUSH 0x60d8d84 */
        uint32_t v_ = 0x60d8d84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fb2cu; recomp_jump(c, 0x602fb31u); return;
}

void fn_0602fb31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff4ecu);  /* 0602fb31 LEA ECX,dword ptr [EBP + -0xb14] */
    c->eip = 0x602fb31u; recomp_jump(c, 0x602fb37u); return;
}

void fn_0602fb37(X86 *RECOMP_CTX c) {
    {   /* 0602fb37 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fb3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fb37u; recomp_jump(c, 0x602fb3du); return;
}

void fn_0602fb3d(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff4ecu);  /* 0602fb3d LEA EBX,dword ptr [EBP + -0xb14] */
    c->eip = 0x602fb3du; recomp_jump(c, 0x602fb43u); return;
}

void fn_0602fb43(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffade0u);  /* 0602fb43 LEA EDI,dword ptr [EBP + -0x5220] */
    c->eip = 0x602fb43u; recomp_jump(c, 0x602fb49u); return;
}

void fn_0602fb49(X86 *RECOMP_CTX c) {
    {   /* 0602fb49 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fb4eu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602fb49u; recomp_jump(c, 0x602fb4eu); return;
}

void fn_0602fb4e(X86 *RECOMP_CTX c) {
    {   /* 0602fb4e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fb4eu; recomp_jump(c, 0x602fb4fu); return;
}

void fn_0602fb4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fb4f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fb4fu; recomp_jump(c, 0x602fb52u); return;
}

void fn_0602fb52(X86 *RECOMP_CTX c) {
    {   /* 0602fb52 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fb57u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602fb52u; recomp_jump(c, 0x602fb57u); return;
}

void fn_0602fb57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602fb57 MOV ECX,EDI */
    c->eip = 0x602fb57u; recomp_jump(c, 0x602fb59u); return;
}

void fn_0602fb59(X86 *RECOMP_CTX c) {
    {   /* 0602fb59 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fb5fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fb59u; recomp_jump(c, 0x602fb5fu); return;
}

void fn_0602fb5f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602fb5f MOV ECX,EBX */
    c->eip = 0x602fb5fu; recomp_jump(c, 0x602fb61u); return;
}

void fn_0602fb61(X86 *RECOMP_CTX c) {
    {   /* 0602fb61 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fb67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fb61u; recomp_jump(c, 0x602fb67u); return;
}

void fn_0602fb67(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffff88ccu)));  /* 0602fb67 FLD float ptr [EBP + -0x7734] */
    c->eip = 0x602fb67u; recomp_jump(c, 0x602fb6du); return;
}

void fn_0602fb6d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 0602fb6d FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x602fb6du; recomp_jump(c, 0x602fb70u); return;
}

void fn_0602fb70(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 0602fb70 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x602fb70u; recomp_jump(c, 0x602fb74u); return;
}

void fn_0602fb74(X86 *RECOMP_CTX c) {
    {   /* 0602fb74 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fb74u; recomp_jump(c, 0x602fb77u); return;
}

void fn_0602fb77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fb77 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fb77u; recomp_jump(c, 0x602fb7au); return;
}

void fn_0602fb7a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0602fb7a MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x602fb7au; recomp_jump(c, 0x602fb7du); return;
}

void fn_0602fb7d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 0602fb7d FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x602fb7du; recomp_jump(c, 0x602fb80u); return;
}

void fn_0602fb80(X86 *RECOMP_CTX c) {
    {   /* 0602fb80 FISTP dword ptr [EBP + 0x10] */
        wr32((c->r[5] + 0x10u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x602fb80u; recomp_jump(c, 0x602fb83u); return;
}

void fn_0602fb83(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0602fb83 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x602fb83u; recomp_jump(c, 0x602fb86u); return;
}

void fn_0602fb86(X86 *RECOMP_CTX c) {
    {   /* 0602fb86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fb86u; recomp_jump(c, 0x602fb87u); return;
}

void fn_0602fb87(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 0602fb87 FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x602fb87u; recomp_jump(c, 0x602fb8au); return;
}

void fn_0602fb8a(X86 *RECOMP_CTX c) {
    {   /* 0602fb8a CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fb8fu);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602fb8au; recomp_jump(c, 0x602fb8fu); return;
}

void fn_0602fb8f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(0x2u));  /* 0602fb8f MOV dword ptr [EBP + 0x10],0x2 */
    c->eip = 0x602fb8fu; recomp_jump(c, 0x602fb96u); return;
}

void fn_0602fb96(X86 *RECOMP_CTX c) {
    c->eip = 0x602fb96u; recomp_jump(c, 0x602ffcdu); return;  /* 0602fb96 JMP 0x602ffcd */
}

void fn_0602fb9b(X86 *RECOMP_CTX c) {
    {   /* 0602fb9b PUSH 0x60d95d8 */
        uint32_t v_ = 0x60d95d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fb9bu; recomp_jump(c, 0x602fba0u); return;
}

void fn_0602fba0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff4b4u);  /* 0602fba0 LEA ECX,dword ptr [EBP + -0xb4c] */
    c->eip = 0x602fba0u; recomp_jump(c, 0x602fba6u); return;
}

void fn_0602fba6(X86 *RECOMP_CTX c) {
    {   /* 0602fba6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fbacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fba6u; recomp_jump(c, 0x602fbacu); return;
}

void fn_0602fbac(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff4b4u);  /* 0602fbac LEA EBX,dword ptr [EBP + -0xb4c] */
    c->eip = 0x602fbacu; recomp_jump(c, 0x602fbb2u); return;
}

void fn_0602fbb2(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffada8u);  /* 0602fbb2 LEA EDI,dword ptr [EBP + -0x5258] */
    c->eip = 0x602fbb2u; recomp_jump(c, 0x602fbb8u); return;
}

void fn_0602fbb8(X86 *RECOMP_CTX c) {
    {   /* 0602fbb8 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fbbdu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602fbb8u; recomp_jump(c, 0x602fbbdu); return;
}

void fn_0602fbbd(X86 *RECOMP_CTX c) {
    {   /* 0602fbbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fbbdu; recomp_jump(c, 0x602fbbeu); return;
}

void fn_0602fbbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fbbe LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fbbeu; recomp_jump(c, 0x602fbc1u); return;
}

void fn_0602fbc1(X86 *RECOMP_CTX c) {
    {   /* 0602fbc1 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fbc6u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602fbc1u; recomp_jump(c, 0x602fbc6u); return;
}

void fn_0602fbc6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602fbc6 MOV ECX,EDI */
    c->eip = 0x602fbc6u; recomp_jump(c, 0x602fbc8u); return;
}

void fn_0602fbc8(X86 *RECOMP_CTX c) {
    {   /* 0602fbc8 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fbceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fbc8u; recomp_jump(c, 0x602fbceu); return;
}

void fn_0602fbce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602fbce MOV ECX,EBX */
    c->eip = 0x602fbceu; recomp_jump(c, 0x602fbd0u); return;
}

void fn_0602fbd0(X86 *RECOMP_CTX c) {
    {   /* 0602fbd0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fbd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fbd0u; recomp_jump(c, 0x602fbd6u); return;
}

void fn_0602fbd6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602fbd6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x602fbd6u; recomp_jump(c, 0x602fbd8u); return;
}

void fn_0602fbd8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fbd8 MOV ECX,ESI */
    c->eip = 0x602fbd8u; recomp_jump(c, 0x602fbdau); return;
}

void fn_0602fbda(X86 *RECOMP_CTX c) {
    {   /* 0602fbda CALL dword ptr [EDX + 0x380] */
        uint32_t t_ = rd32((c->r[2] + 0x380u));
        c->r[4] -= 4; wr32(c->r[4], 0x602fbe0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fbdau; recomp_jump(c, 0x602fbe0u); return;
}

void fn_0602fbe0(X86 *RECOMP_CTX c) {
    {   /* 0602fbe0 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fbe0u; recomp_jump(c, 0x602fbe2u); return;
}

void fn_0602fbe2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fbe2u; recomp_jump(c, 0x602fc30u); return; }  /* 0602fbe2 JE 0x602fc30 */
    c->eip = 0x602fbe2u; recomp_jump(c, 0x602fbe4u); return;
}

void fn_0602fbe4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602fbe4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x602fbe4u; recomp_jump(c, 0x602fbe6u); return;
}

void fn_0602fbe6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fbe6 MOV ECX,ESI */
    c->eip = 0x602fbe6u; recomp_jump(c, 0x602fbe8u); return;
}

void fn_0602fbe8(X86 *RECOMP_CTX c) {
    {   /* 0602fbe8 CALL dword ptr [EAX + 0x380] */
        uint32_t t_ = rd32((c->r[0] + 0x380u));
        c->r[4] -= 4; wr32(c->r[4], 0x602fbeeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fbe8u; recomp_jump(c, 0x602fbeeu); return;
}

void fn_0602fbee(X86 *RECOMP_CTX c) {
    {   /* 0602fbee TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fbeeu; recomp_jump(c, 0x602fbf0u); return;
}

void fn_0602fbf0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a4u;  /* 0602fbf0 MOV EAX,0x60d96a4 */
    c->eip = 0x602fbf0u; recomp_jump(c, 0x602fbf5u); return;
}

void fn_0602fbf5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602fbf5u; recomp_jump(c, 0x602fbfcu); return; }  /* 0602fbf5 JNE 0x602fbfc */
    c->eip = 0x602fbf5u; recomp_jump(c, 0x602fbf7u); return;
}

void fn_0602fbf7(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a0u;  /* 0602fbf7 MOV EAX,0x60d96a0 */
    c->eip = 0x602fbf7u; recomp_jump(c, 0x602fbfcu); return;
}

void fn_0602fbfc(X86 *RECOMP_CTX c) {
    {   /* 0602fbfc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fbfcu; recomp_jump(c, 0x602fbfdu); return;
}

void fn_0602fbfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff47cu);  /* 0602fbfd LEA ECX,dword ptr [EBP + -0xb84] */
    c->eip = 0x602fbfdu; recomp_jump(c, 0x602fc03u); return;
}

void fn_0602fc03(X86 *RECOMP_CTX c) {
    {   /* 0602fc03 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fc09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fc03u; recomp_jump(c, 0x602fc09u); return;
}

void fn_0602fc09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff47cu);  /* 0602fc09 LEA ECX,dword ptr [EBP + -0xb84] */
    c->eip = 0x602fc09u; recomp_jump(c, 0x602fc0fu); return;
}

void fn_0602fc0f(X86 *RECOMP_CTX c) {
    {   /* 0602fc0f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fc0fu; recomp_jump(c, 0x602fc10u); return;
}

void fn_0602fc10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fc10 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fc10u; recomp_jump(c, 0x602fc13u); return;
}

void fn_0602fc13(X86 *RECOMP_CTX c) {
    {   /* 0602fc13 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fc18u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602fc13u; recomp_jump(c, 0x602fc18u); return;
}

void fn_0602fc18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff47cu);  /* 0602fc18 LEA ECX,dword ptr [EBP + -0xb84] */
    c->eip = 0x602fc18u; recomp_jump(c, 0x602fc1eu); return;
}

void fn_0602fc1e(X86 *RECOMP_CTX c) {
    {   /* 0602fc1e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fc24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fc1eu; recomp_jump(c, 0x602fc24u); return;
}

void fn_0602fc24(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(0x2u));  /* 0602fc24 MOV dword ptr [EBP + 0x10],0x2 */
    c->eip = 0x602fc24u; recomp_jump(c, 0x602fc2bu); return;
}

void fn_0602fc2b(X86 *RECOMP_CTX c) {
    c->eip = 0x602fc2bu; recomp_jump(c, 0x602ffcdu); return;  /* 0602fc2b JMP 0x602ffcd */
}

void fn_0602fc30(X86 *RECOMP_CTX c) {
    {   /* 0602fc30 CMP byte ptr [EBP + -0x7730],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffff88d0u);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fc30u; recomp_jump(c, 0x602fc37u); return;
}

void fn_0602fc37(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a4u;  /* 0602fc37 MOV EAX,0x60d96a4 */
    c->eip = 0x602fc37u; recomp_jump(c, 0x602fc3cu); return;
}

void fn_0602fc3c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fc3cu; recomp_jump(c, 0x602fc43u); return; }  /* 0602fc3c JE 0x602fc43 */
    c->eip = 0x602fc3cu; recomp_jump(c, 0x602fc3eu); return;
}

void fn_0602fc3e(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a0u;  /* 0602fc3e MOV EAX,0x60d96a0 */
    c->eip = 0x602fc3eu; recomp_jump(c, 0x602fc43u); return;
}

void fn_0602fc43(X86 *RECOMP_CTX c) {
    {   /* 0602fc43 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fc43u; recomp_jump(c, 0x602fc44u); return;
}

void fn_0602fc44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff444u);  /* 0602fc44 LEA ECX,dword ptr [EBP + -0xbbc] */
    c->eip = 0x602fc44u; recomp_jump(c, 0x602fc4au); return;
}

void fn_0602fc4a(X86 *RECOMP_CTX c) {
    {   /* 0602fc4a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fc50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fc4au; recomp_jump(c, 0x602fc50u); return;
}

void fn_0602fc50(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff444u);  /* 0602fc50 LEA EDX,dword ptr [EBP + -0xbbc] */
    c->eip = 0x602fc50u; recomp_jump(c, 0x602fc56u); return;
}

void fn_0602fc56(X86 *RECOMP_CTX c) {
    {   /* 0602fc56 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fc56u; recomp_jump(c, 0x602fc57u); return;
}

void fn_0602fc57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fc57 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fc57u; recomp_jump(c, 0x602fc5au); return;
}

void fn_0602fc5a(X86 *RECOMP_CTX c) {
    {   /* 0602fc5a CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fc5fu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602fc5au; recomp_jump(c, 0x602fc5fu); return;
}

void fn_0602fc5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff444u);  /* 0602fc5f LEA ECX,dword ptr [EBP + -0xbbc] */
    c->eip = 0x602fc5fu; recomp_jump(c, 0x602fc65u); return;
}

void fn_0602fc65(X86 *RECOMP_CTX c) {
    {   /* 0602fc65 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fc6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fc65u; recomp_jump(c, 0x602fc6bu); return;
}

void fn_0602fc6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(0x2u));  /* 0602fc6b MOV dword ptr [EBP + 0x10],0x2 */
    c->eip = 0x602fc6bu; recomp_jump(c, 0x602fc72u); return;
}

void fn_0602fc72(X86 *RECOMP_CTX c) {
    c->eip = 0x602fc72u; recomp_jump(c, 0x602ffcdu); return;  /* 0602fc72 JMP 0x602ffcd */
}

void fn_0602fc77(X86 *RECOMP_CTX c) {
    {   /* 0602fc77 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fc77u; recomp_jump(c, 0x602fc79u); return;
}

void fn_0602fc79(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fc79 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fc79u; recomp_jump(c, 0x602fc7cu); return;
}

void fn_0602fc7c(X86 *RECOMP_CTX c) {
    {   /* 0602fc7c CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fc81u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602fc7cu; recomp_jump(c, 0x602fc81u); return;
}

void fn_0602fc81(X86 *RECOMP_CTX c) {
    {   /* 0602fc81 PUSH 0x60d96a8 */
        uint32_t v_ = 0x60d96a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fc81u; recomp_jump(c, 0x602fc86u); return;
}

void fn_0602fc86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff40cu);  /* 0602fc86 LEA ECX,dword ptr [EBP + -0xbf4] */
    c->eip = 0x602fc86u; recomp_jump(c, 0x602fc8cu); return;
}

void fn_0602fc8c(X86 *RECOMP_CTX c) {
    {   /* 0602fc8c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fc92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fc8cu; recomp_jump(c, 0x602fc92u); return;
}

void fn_0602fc92(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff40cu);  /* 0602fc92 LEA EBX,dword ptr [EBP + -0xbf4] */
    c->eip = 0x602fc92u; recomp_jump(c, 0x602fc98u); return;
}

void fn_0602fc98(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffad70u);  /* 0602fc98 LEA EDI,dword ptr [EBP + -0x5290] */
    c->eip = 0x602fc98u; recomp_jump(c, 0x602fc9eu); return;
}

void fn_0602fc9e(X86 *RECOMP_CTX c) {
    {   /* 0602fc9e CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fca3u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602fc9eu; recomp_jump(c, 0x602fca3u); return;
}

void fn_0602fca3(X86 *RECOMP_CTX c) {
    {   /* 0602fca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fca3u; recomp_jump(c, 0x602fca4u); return;
}

void fn_0602fca4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fca4 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fca4u; recomp_jump(c, 0x602fca7u); return;
}

void fn_0602fca7(X86 *RECOMP_CTX c) {
    {   /* 0602fca7 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fcacu);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602fca7u; recomp_jump(c, 0x602fcacu); return;
}

void fn_0602fcac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602fcac MOV ECX,EDI */
    c->eip = 0x602fcacu; recomp_jump(c, 0x602fcaeu); return;
}

void fn_0602fcae(X86 *RECOMP_CTX c) {
    {   /* 0602fcae CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fcb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fcaeu; recomp_jump(c, 0x602fcb4u); return;
}

void fn_0602fcb4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602fcb4 MOV ECX,EBX */
    c->eip = 0x602fcb4u; recomp_jump(c, 0x602fcb6u); return;
}

void fn_0602fcb6(X86 *RECOMP_CTX c) {
    {   /* 0602fcb6 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fcbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fcb6u; recomp_jump(c, 0x602fcbcu); return;
}

void fn_0602fcbc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602fcbc MOV EAX,dword ptr [ESI] */
    c->eip = 0x602fcbcu; recomp_jump(c, 0x602fcbeu); return;
}

void fn_0602fcbe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fcbe MOV ECX,ESI */
    c->eip = 0x602fcbeu; recomp_jump(c, 0x602fcc0u); return;
}

void fn_0602fcc0(X86 *RECOMP_CTX c) {
    {   /* 0602fcc0 CALL dword ptr [EAX + 0x384] */
        uint32_t t_ = rd32((c->r[0] + 0x384u));
        c->r[4] -= 4; wr32(c->r[4], 0x602fcc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fcc0u; recomp_jump(c, 0x602fcc6u); return;
}

void fn_0602fcc6(X86 *RECOMP_CTX c) {
    {   /* 0602fcc6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fcc6u; recomp_jump(c, 0x602fcc8u); return;
}

void fn_0602fcc8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fcc8u; recomp_jump(c, 0x602fd06u); return; }  /* 0602fcc8 JE 0x602fd06 */
    c->eip = 0x602fcc8u; recomp_jump(c, 0x602fccau); return;
}

void fn_0602fcca(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602fcca MOV EDX,dword ptr [ESI] */
    c->eip = 0x602fccau; recomp_jump(c, 0x602fcccu); return;
}

void fn_0602fccc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fccc MOV ECX,ESI */
    c->eip = 0x602fcccu; recomp_jump(c, 0x602fcceu); return;
}

void fn_0602fcce(X86 *RECOMP_CTX c) {
    {   /* 0602fcce CALL dword ptr [EDX + 0x384] */
        uint32_t t_ = rd32((c->r[2] + 0x384u));
        c->r[4] -= 4; wr32(c->r[4], 0x602fcd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fcceu; recomp_jump(c, 0x602fcd4u); return;
}

void fn_0602fcd4(X86 *RECOMP_CTX c) {
    {   /* 0602fcd4 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fcd4u; recomp_jump(c, 0x602fcd6u); return;
}

void fn_0602fcd6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a4u;  /* 0602fcd6 MOV EAX,0x60d96a4 */
    c->eip = 0x602fcd6u; recomp_jump(c, 0x602fcdbu); return;
}

void fn_0602fcdb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602fcdbu; recomp_jump(c, 0x602fce2u); return; }  /* 0602fcdb JNE 0x602fce2 */
    c->eip = 0x602fcdbu; recomp_jump(c, 0x602fcddu); return;
}

void fn_0602fcdd(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a0u;  /* 0602fcdd MOV EAX,0x60d96a0 */
    c->eip = 0x602fcddu; recomp_jump(c, 0x602fce2u); return;
}

void fn_0602fce2(X86 *RECOMP_CTX c) {
    {   /* 0602fce2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fce2u; recomp_jump(c, 0x602fce3u); return;
}

void fn_0602fce3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff3d4u);  /* 0602fce3 LEA ECX,dword ptr [EBP + -0xc2c] */
    c->eip = 0x602fce3u; recomp_jump(c, 0x602fce9u); return;
}

void fn_0602fce9(X86 *RECOMP_CTX c) {
    {   /* 0602fce9 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fcefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fce9u; recomp_jump(c, 0x602fcefu); return;
}

void fn_0602fcef(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff3d4u);  /* 0602fcef LEA EAX,dword ptr [EBP + -0xc2c] */
    c->eip = 0x602fcefu; recomp_jump(c, 0x602fcf5u); return;
}

void fn_0602fcf5(X86 *RECOMP_CTX c) {
    {   /* 0602fcf5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fcf5u; recomp_jump(c, 0x602fcf6u); return;
}

void fn_0602fcf6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fcf6 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fcf6u; recomp_jump(c, 0x602fcf9u); return;
}

void fn_0602fcf9(X86 *RECOMP_CTX c) {
    {   /* 0602fcf9 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fcfeu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602fcf9u; recomp_jump(c, 0x602fcfeu); return;
}

void fn_0602fcfe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff3d4u);  /* 0602fcfe LEA ECX,dword ptr [EBP + -0xc2c] */
    c->eip = 0x602fcfeu; recomp_jump(c, 0x602fd04u); return;
}

void fn_0602fd04(X86 *RECOMP_CTX c) {
    c->eip = 0x602fd04u; recomp_jump(c, 0x602fd3bu); return;  /* 0602fd04 JMP 0x602fd3b */
}

void fn_0602fd06(X86 *RECOMP_CTX c) {
    {   /* 0602fd06 CMP byte ptr [EBP + -0x77e4],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffff881cu);
        uint32_t a_ = rd8(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fd06u; recomp_jump(c, 0x602fd0du); return;
}

void fn_0602fd0d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a4u;  /* 0602fd0d MOV EAX,0x60d96a4 */
    c->eip = 0x602fd0du; recomp_jump(c, 0x602fd12u); return;
}

void fn_0602fd12(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fd12u; recomp_jump(c, 0x602fd19u); return; }  /* 0602fd12 JE 0x602fd19 */
    c->eip = 0x602fd12u; recomp_jump(c, 0x602fd14u); return;
}

void fn_0602fd14(X86 *RECOMP_CTX c) {
    c->r[0] = 0x60d96a0u;  /* 0602fd14 MOV EAX,0x60d96a0 */
    c->eip = 0x602fd14u; recomp_jump(c, 0x602fd19u); return;
}

void fn_0602fd19(X86 *RECOMP_CTX c) {
    {   /* 0602fd19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fd19u; recomp_jump(c, 0x602fd1au); return;
}

void fn_0602fd1a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff39cu);  /* 0602fd1a LEA ECX,dword ptr [EBP + -0xc64] */
    c->eip = 0x602fd1au; recomp_jump(c, 0x602fd20u); return;
}

void fn_0602fd20(X86 *RECOMP_CTX c) {
    {   /* 0602fd20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fd26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fd20u; recomp_jump(c, 0x602fd26u); return;
}

void fn_0602fd26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff39cu);  /* 0602fd26 LEA ECX,dword ptr [EBP + -0xc64] */
    c->eip = 0x602fd26u; recomp_jump(c, 0x602fd2cu); return;
}

void fn_0602fd2c(X86 *RECOMP_CTX c) {
    {   /* 0602fd2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fd2cu; recomp_jump(c, 0x602fd2du); return;
}

void fn_0602fd2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fd2d LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fd2du; recomp_jump(c, 0x602fd30u); return;
}

void fn_0602fd30(X86 *RECOMP_CTX c) {
    {   /* 0602fd30 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fd35u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602fd30u; recomp_jump(c, 0x602fd35u); return;
}

void fn_0602fd35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff39cu);  /* 0602fd35 LEA ECX,dword ptr [EBP + -0xc64] */
    c->eip = 0x602fd35u; recomp_jump(c, 0x602fd3bu); return;
}

void fn_0602fd3b(X86 *RECOMP_CTX c) {
    {   /* 0602fd3b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fd41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fd3bu; recomp_jump(c, 0x602fd41u); return;
}

void fn_0602fd41(X86 *RECOMP_CTX c) {
    {   /* 0602fd41 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fd41u; recomp_jump(c, 0x602fd43u); return;
}

void fn_0602fd43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fd43 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fd43u; recomp_jump(c, 0x602fd46u); return;
}

void fn_0602fd46(X86 *RECOMP_CTX c) {
    {   /* 0602fd46 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fd4bu);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602fd46u; recomp_jump(c, 0x602fd4bu); return;
}

void fn_0602fd4b(X86 *RECOMP_CTX c) {
    {   /* 0602fd4b PUSH 0x60d9688 */
        uint32_t v_ = 0x60d9688u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fd4bu; recomp_jump(c, 0x602fd50u); return;
}

void fn_0602fd50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff364u);  /* 0602fd50 LEA ECX,dword ptr [EBP + -0xc9c] */
    c->eip = 0x602fd50u; recomp_jump(c, 0x602fd56u); return;
}

void fn_0602fd56(X86 *RECOMP_CTX c) {
    {   /* 0602fd56 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fd5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fd56u; recomp_jump(c, 0x602fd5cu); return;
}

void fn_0602fd5c(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff364u);  /* 0602fd5c LEA EBX,dword ptr [EBP + -0xc9c] */
    c->eip = 0x602fd5cu; recomp_jump(c, 0x602fd62u); return;
}

void fn_0602fd62(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffad38u);  /* 0602fd62 LEA EDI,dword ptr [EBP + -0x52c8] */
    c->eip = 0x602fd62u; recomp_jump(c, 0x602fd68u); return;
}

void fn_0602fd68(X86 *RECOMP_CTX c) {
    {   /* 0602fd68 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fd6du);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602fd68u; recomp_jump(c, 0x602fd6du); return;
}

void fn_0602fd6d(X86 *RECOMP_CTX c) {
    {   /* 0602fd6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fd6du; recomp_jump(c, 0x602fd6eu); return;
}

void fn_0602fd6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fd6e LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fd6eu; recomp_jump(c, 0x602fd71u); return;
}

void fn_0602fd71(X86 *RECOMP_CTX c) {
    {   /* 0602fd71 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fd76u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602fd71u; recomp_jump(c, 0x602fd76u); return;
}

void fn_0602fd76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602fd76 MOV ECX,EDI */
    c->eip = 0x602fd76u; recomp_jump(c, 0x602fd78u); return;
}

void fn_0602fd78(X86 *RECOMP_CTX c) {
    {   /* 0602fd78 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fd7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fd78u; recomp_jump(c, 0x602fd7eu); return;
}

void fn_0602fd7e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602fd7e MOV ECX,EBX */
    c->eip = 0x602fd7eu; recomp_jump(c, 0x602fd80u); return;
}

void fn_0602fd80(X86 *RECOMP_CTX c) {
    {   /* 0602fd80 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fd86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fd80u; recomp_jump(c, 0x602fd86u); return;
}

void fn_0602fd86(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602fd86 MOV EDX,dword ptr [ESI] */
    c->eip = 0x602fd86u; recomp_jump(c, 0x602fd88u); return;
}

void fn_0602fd88(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fd88 MOV ECX,ESI */
    c->eip = 0x602fd88u; recomp_jump(c, 0x602fd8au); return;
}

void fn_0602fd8a(X86 *RECOMP_CTX c) {
    {   /* 0602fd8a CALL dword ptr [EDX + 0x388] */
        uint32_t t_ = rd32((c->r[2] + 0x388u));
        c->r[4] -= 4; wr32(c->r[4], 0x602fd90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fd8au; recomp_jump(c, 0x602fd90u); return;
}

void fn_0602fd90(X86 *RECOMP_CTX c) {
    {   /* 0602fd90 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fd90u; recomp_jump(c, 0x602fd92u); return;
}

void fn_0602fd92(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fd92u; recomp_jump(c, 0x602fda1u); return; }  /* 0602fd92 JE 0x602fda1 */
    c->eip = 0x602fd92u; recomp_jump(c, 0x602fd94u); return;
}

void fn_0602fd94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602fd94 MOV EAX,dword ptr [ESI] */
    c->eip = 0x602fd94u; recomp_jump(c, 0x602fd96u); return;
}

void fn_0602fd96(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fd96 MOV ECX,ESI */
    c->eip = 0x602fd96u; recomp_jump(c, 0x602fd98u); return;
}

void fn_0602fd98(X86 *RECOMP_CTX c) {
    {   /* 0602fd98 CALL dword ptr [EAX + 0x388] */
        uint32_t t_ = rd32((c->r[0] + 0x388u));
        c->r[4] -= 4; wr32(c->r[4], 0x602fd9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fd98u; recomp_jump(c, 0x602fd9eu); return;
}

void fn_0602fd9e(X86 *RECOMP_CTX c) {
    {   /* 0602fd9e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fd9eu; recomp_jump(c, 0x602fd9fu); return;
}

void fn_0602fd9f(X86 *RECOMP_CTX c) {
    c->eip = 0x602fd9fu; recomp_jump(c, 0x602fda8u); return;  /* 0602fd9f JMP 0x602fda8 */
}

void fn_0602fda1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffff8848u));  /* 0602fda1 MOV ECX,dword ptr [EBP + -0x77b8] */
    c->eip = 0x602fda1u; recomp_jump(c, 0x602fda7u); return;
}

void fn_0602fda7(X86 *RECOMP_CTX c) {
    {   /* 0602fda7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fda7u; recomp_jump(c, 0x602fda8u); return;
}

void fn_0602fda8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fda8 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fda8u; recomp_jump(c, 0x602fdabu); return;
}

void fn_0602fdab(X86 *RECOMP_CTX c) {
    {   /* 0602fdab CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fdb0u);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602fdabu; recomp_jump(c, 0x602fdb0u); return;
}

void fn_0602fdb0(X86 *RECOMP_CTX c) {
    {   /* 0602fdb0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fdb0u; recomp_jump(c, 0x602fdb2u); return;
}

void fn_0602fdb2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fdb2 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fdb2u; recomp_jump(c, 0x602fdb5u); return;
}

void fn_0602fdb5(X86 *RECOMP_CTX c) {
    {   /* 0602fdb5 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fdbau);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602fdb5u; recomp_jump(c, 0x602fdbau); return;
}

void fn_0602fdba(X86 *RECOMP_CTX c) {
    {   /* 0602fdba PUSH 0x60d9670 */
        uint32_t v_ = 0x60d9670u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fdbau; recomp_jump(c, 0x602fdbfu); return;
}

void fn_0602fdbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff32cu);  /* 0602fdbf LEA ECX,dword ptr [EBP + -0xcd4] */
    c->eip = 0x602fdbfu; recomp_jump(c, 0x602fdc5u); return;
}

void fn_0602fdc5(X86 *RECOMP_CTX c) {
    {   /* 0602fdc5 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fdcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fdc5u; recomp_jump(c, 0x602fdcbu); return;
}

void fn_0602fdcb(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff32cu);  /* 0602fdcb LEA EBX,dword ptr [EBP + -0xcd4] */
    c->eip = 0x602fdcbu; recomp_jump(c, 0x602fdd1u); return;
}

void fn_0602fdd1(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffad00u);  /* 0602fdd1 LEA EDI,dword ptr [EBP + -0x5300] */
    c->eip = 0x602fdd1u; recomp_jump(c, 0x602fdd7u); return;
}

void fn_0602fdd7(X86 *RECOMP_CTX c) {
    {   /* 0602fdd7 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fddcu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602fdd7u; recomp_jump(c, 0x602fddcu); return;
}

void fn_0602fddc(X86 *RECOMP_CTX c) {
    {   /* 0602fddc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fddcu; recomp_jump(c, 0x602fdddu); return;
}

void fn_0602fddd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fddd LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fdddu; recomp_jump(c, 0x602fde0u); return;
}

void fn_0602fde0(X86 *RECOMP_CTX c) {
    {   /* 0602fde0 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fde5u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602fde0u; recomp_jump(c, 0x602fde5u); return;
}

void fn_0602fde5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602fde5 MOV ECX,EDI */
    c->eip = 0x602fde5u; recomp_jump(c, 0x602fde7u); return;
}

void fn_0602fde7(X86 *RECOMP_CTX c) {
    {   /* 0602fde7 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fdedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fde7u; recomp_jump(c, 0x602fdedu); return;
}

void fn_0602fded(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602fded MOV ECX,EBX */
    c->eip = 0x602fdedu; recomp_jump(c, 0x602fdefu); return;
}

void fn_0602fdef(X86 *RECOMP_CTX c) {
    {   /* 0602fdef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fdf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fdefu; recomp_jump(c, 0x602fdf5u); return;
}

void fn_0602fdf5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602fdf5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x602fdf5u; recomp_jump(c, 0x602fdf7u); return;
}

void fn_0602fdf7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fdf7 MOV ECX,ESI */
    c->eip = 0x602fdf7u; recomp_jump(c, 0x602fdf9u); return;
}

void fn_0602fdf9(X86 *RECOMP_CTX c) {
    {   /* 0602fdf9 CALL dword ptr [EDX + 0x38c] */
        uint32_t t_ = rd32((c->r[2] + 0x38cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602fdffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fdf9u; recomp_jump(c, 0x602fdffu); return;
}

void fn_0602fdff(X86 *RECOMP_CTX c) {
    {   /* 0602fdff TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fdffu; recomp_jump(c, 0x602fe01u); return;
}

void fn_0602fe01(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fe01u; recomp_jump(c, 0x602fe10u); return; }  /* 0602fe01 JE 0x602fe10 */
    c->eip = 0x602fe01u; recomp_jump(c, 0x602fe03u); return;
}

void fn_0602fe03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602fe03 MOV EAX,dword ptr [ESI] */
    c->eip = 0x602fe03u; recomp_jump(c, 0x602fe05u); return;
}

void fn_0602fe05(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fe05 MOV ECX,ESI */
    c->eip = 0x602fe05u; recomp_jump(c, 0x602fe07u); return;
}

void fn_0602fe07(X86 *RECOMP_CTX c) {
    {   /* 0602fe07 CALL dword ptr [EAX + 0x38c] */
        uint32_t t_ = rd32((c->r[0] + 0x38cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602fe0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fe07u; recomp_jump(c, 0x602fe0du); return;
}

void fn_0602fe0d(X86 *RECOMP_CTX c) {
    {   /* 0602fe0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fe0du; recomp_jump(c, 0x602fe0eu); return;
}

void fn_0602fe0e(X86 *RECOMP_CTX c) {
    c->eip = 0x602fe0eu; recomp_jump(c, 0x602fe30u); return;  /* 0602fe0e JMP 0x602fe30 */
}

void fn_0602fe10(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffff8840u)));  /* 0602fe10 FLD float ptr [EBP + -0x77c0] */
    c->eip = 0x602fe10u; recomp_jump(c, 0x602fe16u); return;
}

void fn_0602fe16(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 0602fe16 FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x602fe16u; recomp_jump(c, 0x602fe19u); return;
}

void fn_0602fe19(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 0602fe19 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x602fe19u; recomp_jump(c, 0x602fe1du); return;
}

void fn_0602fe1d(X86 *RECOMP_CTX c) {
    {   /* 0602fe1d OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fe1du; recomp_jump(c, 0x602fe20u); return;
}

void fn_0602fe20(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0602fe20 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x602fe20u; recomp_jump(c, 0x602fe23u); return;
}

void fn_0602fe23(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 0602fe23 FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x602fe23u; recomp_jump(c, 0x602fe26u); return;
}

void fn_0602fe26(X86 *RECOMP_CTX c) {
    {   /* 0602fe26 FISTP dword ptr [EBP + 0x10] */
        wr32((c->r[5] + 0x10u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x602fe26u; recomp_jump(c, 0x602fe29u); return;
}

void fn_0602fe29(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0602fe29 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x602fe29u; recomp_jump(c, 0x602fe2cu); return;
}

void fn_0602fe2c(X86 *RECOMP_CTX c) {
    {   /* 0602fe2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fe2cu; recomp_jump(c, 0x602fe2du); return;
}

void fn_0602fe2d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 0602fe2d FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x602fe2du; recomp_jump(c, 0x602fe30u); return;
}

void fn_0602fe30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fe30 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fe30u; recomp_jump(c, 0x602fe33u); return;
}

void fn_0602fe33(X86 *RECOMP_CTX c) {
    {   /* 0602fe33 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fe38u);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602fe33u; recomp_jump(c, 0x602fe38u); return;
}

void fn_0602fe38(X86 *RECOMP_CTX c) {
    {   /* 0602fe38 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fe38u; recomp_jump(c, 0x602fe3au); return;
}

void fn_0602fe3a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fe3a LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fe3au; recomp_jump(c, 0x602fe3du); return;
}

void fn_0602fe3d(X86 *RECOMP_CTX c) {
    {   /* 0602fe3d CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fe42u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602fe3du; recomp_jump(c, 0x602fe42u); return;
}

void fn_0602fe42(X86 *RECOMP_CTX c) {
    {   /* 0602fe42 PUSH 0x60d9658 */
        uint32_t v_ = 0x60d9658u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fe42u; recomp_jump(c, 0x602fe47u); return;
}

void fn_0602fe47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff2f4u);  /* 0602fe47 LEA ECX,dword ptr [EBP + -0xd0c] */
    c->eip = 0x602fe47u; recomp_jump(c, 0x602fe4du); return;
}

void fn_0602fe4d(X86 *RECOMP_CTX c) {
    {   /* 0602fe4d CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fe53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fe4du; recomp_jump(c, 0x602fe53u); return;
}

void fn_0602fe53(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff2f4u);  /* 0602fe53 LEA EBX,dword ptr [EBP + -0xd0c] */
    c->eip = 0x602fe53u; recomp_jump(c, 0x602fe59u); return;
}

void fn_0602fe59(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffacc8u);  /* 0602fe59 LEA EDI,dword ptr [EBP + -0x5338] */
    c->eip = 0x602fe59u; recomp_jump(c, 0x602fe5fu); return;
}

void fn_0602fe5f(X86 *RECOMP_CTX c) {
    {   /* 0602fe5f CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fe64u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602fe5fu; recomp_jump(c, 0x602fe64u); return;
}

void fn_0602fe64(X86 *RECOMP_CTX c) {
    {   /* 0602fe64 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fe64u; recomp_jump(c, 0x602fe65u); return;
}

void fn_0602fe65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fe65 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fe65u; recomp_jump(c, 0x602fe68u); return;
}

void fn_0602fe68(X86 *RECOMP_CTX c) {
    {   /* 0602fe68 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fe6du);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602fe68u; recomp_jump(c, 0x602fe6du); return;
}

void fn_0602fe6d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602fe6d MOV ECX,EDI */
    c->eip = 0x602fe6du; recomp_jump(c, 0x602fe6fu); return;
}

void fn_0602fe6f(X86 *RECOMP_CTX c) {
    {   /* 0602fe6f CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fe75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fe6fu; recomp_jump(c, 0x602fe75u); return;
}

void fn_0602fe75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602fe75 MOV ECX,EBX */
    c->eip = 0x602fe75u; recomp_jump(c, 0x602fe77u); return;
}

void fn_0602fe77(X86 *RECOMP_CTX c) {
    {   /* 0602fe77 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602fe7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fe77u; recomp_jump(c, 0x602fe7du); return;
}

void fn_0602fe7d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602fe7d MOV EDX,dword ptr [ESI] */
    c->eip = 0x602fe7du; recomp_jump(c, 0x602fe7fu); return;
}

void fn_0602fe7f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fe7f MOV ECX,ESI */
    c->eip = 0x602fe7fu; recomp_jump(c, 0x602fe81u); return;
}

void fn_0602fe81(X86 *RECOMP_CTX c) {
    {   /* 0602fe81 CALL dword ptr [EDX + 0x390] */
        uint32_t t_ = rd32((c->r[2] + 0x390u));
        c->r[4] -= 4; wr32(c->r[4], 0x602fe87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fe81u; recomp_jump(c, 0x602fe87u); return;
}

void fn_0602fe87(X86 *RECOMP_CTX c) {
    {   /* 0602fe87 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602fe87u; recomp_jump(c, 0x602fe89u); return;
}

void fn_0602fe89(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602fe89u; recomp_jump(c, 0x602feadu); return; }  /* 0602fe89 JE 0x602fead */
    c->eip = 0x602fe89u; recomp_jump(c, 0x602fe8bu); return;
}

void fn_0602fe8b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602fe8b MOV EAX,dword ptr [ESI] */
    c->eip = 0x602fe8bu; recomp_jump(c, 0x602fe8du); return;
}

void fn_0602fe8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602fe8d MOV ECX,ESI */
    c->eip = 0x602fe8du; recomp_jump(c, 0x602fe8fu); return;
}

void fn_0602fe8f(X86 *RECOMP_CTX c) {
    {   /* 0602fe8f CALL dword ptr [EAX + 0x390] */
        uint32_t t_ = rd32((c->r[0] + 0x390u));
        c->r[4] -= 4; wr32(c->r[4], 0x602fe95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fe8fu; recomp_jump(c, 0x602fe95u); return;
}

void fn_0602fe95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0602fe95 MOV ECX,EAX */
    c->eip = 0x602fe95u; recomp_jump(c, 0x602fe97u); return;
}

void fn_0602fe97(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 0602fe97 MOV EAX,0x88888889 */
    c->eip = 0x602fe97u; recomp_jump(c, 0x602fe9cu); return;
}

void fn_0602fe9c(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0602fe9c IMUL ECX */
    c->eip = 0x602fe9cu; recomp_jump(c, 0x602fe9eu); return;
}

void fn_0602fe9e(X86 *RECOMP_CTX c) {
    {   /* 0602fe9e ADD EDX,ECX */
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
    c->eip = 0x602fe9eu; recomp_jump(c, 0x602fea0u); return;
}

void fn_0602fea0(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 0602fea0 SAR EDX,0x5 */
    c->eip = 0x602fea0u; recomp_jump(c, 0x602fea3u); return;
}

void fn_0602fea3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 0602fea3 MOV ECX,EDX */
    c->eip = 0x602fea3u; recomp_jump(c, 0x602fea5u); return;
}

void fn_0602fea5(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x1fu);  /* 0602fea5 SHR ECX,0x1f */
    c->eip = 0x602fea5u; recomp_jump(c, 0x602fea8u); return;
}

void fn_0602fea8(X86 *RECOMP_CTX c) {
    {   /* 0602fea8 ADD ECX,EDX */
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
    c->eip = 0x602fea8u; recomp_jump(c, 0x602feaau); return;
}

void fn_0602feaa(X86 *RECOMP_CTX c) {
    {   /* 0602feaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602feaau; recomp_jump(c, 0x602feabu); return;
}

void fn_0602feab(X86 *RECOMP_CTX c) {
    c->eip = 0x602feabu; recomp_jump(c, 0x602fec7u); return;  /* 0602feab JMP 0x602fec7 */
}

void fn_0602fead(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffff8844u));  /* 0602fead MOV ECX,dword ptr [EBP + -0x77bc] */
    c->eip = 0x602feadu; recomp_jump(c, 0x602feb3u); return;
}

void fn_0602feb3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 0602feb3 MOV EAX,0x88888889 */
    c->eip = 0x602feb3u; recomp_jump(c, 0x602feb8u); return;
}

void fn_0602feb8(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 0602feb8 IMUL ECX */
    c->eip = 0x602feb8u; recomp_jump(c, 0x602febau); return;
}

void fn_0602feba(X86 *RECOMP_CTX c) {
    {   /* 0602feba ADD EDX,ECX */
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
    c->eip = 0x602febau; recomp_jump(c, 0x602febcu); return;
}

void fn_0602febc(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 0602febc SAR EDX,0x5 */
    c->eip = 0x602febcu; recomp_jump(c, 0x602febfu); return;
}

void fn_0602febf(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0602febf MOV EAX,EDX */
    c->eip = 0x602febfu; recomp_jump(c, 0x602fec1u); return;
}

void fn_0602fec1(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0602fec1 SHR EAX,0x1f */
    c->eip = 0x602fec1u; recomp_jump(c, 0x602fec4u); return;
}

void fn_0602fec4(X86 *RECOMP_CTX c) {
    {   /* 0602fec4 ADD EAX,EDX */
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
    c->eip = 0x602fec4u; recomp_jump(c, 0x602fec6u); return;
}

void fn_0602fec6(X86 *RECOMP_CTX c) {
    {   /* 0602fec6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fec6u; recomp_jump(c, 0x602fec7u); return;
}

void fn_0602fec7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fec7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fec7u; recomp_jump(c, 0x602fecau); return;
}

void fn_0602feca(X86 *RECOMP_CTX c) {
    {   /* 0602feca CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fecfu);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602fecau; recomp_jump(c, 0x602fecfu); return;
}

void fn_0602fecf(X86 *RECOMP_CTX c) {
    {   /* 0602fecf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fecfu; recomp_jump(c, 0x602fed1u); return;
}

void fn_0602fed1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fed1 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fed1u; recomp_jump(c, 0x602fed4u); return;
}

void fn_0602fed4(X86 *RECOMP_CTX c) {
    {   /* 0602fed4 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fed9u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602fed4u; recomp_jump(c, 0x602fed9u); return;
}

void fn_0602fed9(X86 *RECOMP_CTX c) {
    {   /* 0602fed9 PUSH 0x60d9640 */
        uint32_t v_ = 0x60d9640u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fed9u; recomp_jump(c, 0x602fedeu); return;
}

void fn_0602fede(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff2bcu);  /* 0602fede LEA ECX,dword ptr [EBP + -0xd44] */
    c->eip = 0x602fedeu; recomp_jump(c, 0x602fee4u); return;
}

void fn_0602fee4(X86 *RECOMP_CTX c) {
    {   /* 0602fee4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602feeau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602fee4u; recomp_jump(c, 0x602feeau); return;
}

void fn_0602feea(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff2bcu);  /* 0602feea LEA EBX,dword ptr [EBP + -0xd44] */
    c->eip = 0x602feeau; recomp_jump(c, 0x602fef0u); return;
}

void fn_0602fef0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffac90u);  /* 0602fef0 LEA EDI,dword ptr [EBP + -0x5370] */
    c->eip = 0x602fef0u; recomp_jump(c, 0x602fef6u); return;
}

void fn_0602fef6(X86 *RECOMP_CTX c) {
    {   /* 0602fef6 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fefbu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602fef6u; recomp_jump(c, 0x602fefbu); return;
}

void fn_0602fefb(X86 *RECOMP_CTX c) {
    {   /* 0602fefb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602fefbu; recomp_jump(c, 0x602fefcu); return;
}

void fn_0602fefc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602fefc LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602fefcu; recomp_jump(c, 0x602feffu); return;
}

void fn_0602feff(X86 *RECOMP_CTX c) {
    {   /* 0602feff CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ff04u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602feffu; recomp_jump(c, 0x602ff04u); return;
}

void fn_0602ff04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602ff04 MOV ECX,EDI */
    c->eip = 0x602ff04u; recomp_jump(c, 0x602ff06u); return;
}

void fn_0602ff06(X86 *RECOMP_CTX c) {
    {   /* 0602ff06 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602ff0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff06u; recomp_jump(c, 0x602ff0cu); return;
}

void fn_0602ff0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602ff0c MOV ECX,EBX */
    c->eip = 0x602ff0cu; recomp_jump(c, 0x602ff0eu); return;
}

void fn_0602ff0e(X86 *RECOMP_CTX c) {
    {   /* 0602ff0e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602ff14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff0eu; recomp_jump(c, 0x602ff14u); return;
}

void fn_0602ff14(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602ff14 MOV EDX,dword ptr [ESI] */
    c->eip = 0x602ff14u; recomp_jump(c, 0x602ff16u); return;
}

void fn_0602ff16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602ff16 MOV ECX,ESI */
    c->eip = 0x602ff16u; recomp_jump(c, 0x602ff18u); return;
}

void fn_0602ff18(X86 *RECOMP_CTX c) {
    {   /* 0602ff18 CALL dword ptr [EDX + 0x394] */
        uint32_t t_ = rd32((c->r[2] + 0x394u));
        c->r[4] -= 4; wr32(c->r[4], 0x602ff1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff18u; recomp_jump(c, 0x602ff1eu); return;
}

void fn_0602ff1e(X86 *RECOMP_CTX c) {
    {   /* 0602ff1e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602ff1eu; recomp_jump(c, 0x602ff20u); return;
}

void fn_0602ff20(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602ff20u; recomp_jump(c, 0x602ff2fu); return; }  /* 0602ff20 JE 0x602ff2f */
    c->eip = 0x602ff20u; recomp_jump(c, 0x602ff22u); return;
}

void fn_0602ff22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602ff22 MOV EAX,dword ptr [ESI] */
    c->eip = 0x602ff22u; recomp_jump(c, 0x602ff24u); return;
}

void fn_0602ff24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602ff24 MOV ECX,ESI */
    c->eip = 0x602ff24u; recomp_jump(c, 0x602ff26u); return;
}

void fn_0602ff26(X86 *RECOMP_CTX c) {
    {   /* 0602ff26 CALL dword ptr [EAX + 0x394] */
        uint32_t t_ = rd32((c->r[0] + 0x394u));
        c->r[4] -= 4; wr32(c->r[4], 0x602ff2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff26u; recomp_jump(c, 0x602ff2cu); return;
}

void fn_0602ff2c(X86 *RECOMP_CTX c) {
    {   /* 0602ff2c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ff2cu; recomp_jump(c, 0x602ff2du); return;
}

void fn_0602ff2d(X86 *RECOMP_CTX c) {
    c->eip = 0x602ff2du; recomp_jump(c, 0x602ff36u); return;  /* 0602ff2d JMP 0x602ff36 */
}

void fn_0602ff2f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffff88a8u));  /* 0602ff2f MOV ECX,dword ptr [EBP + -0x7758] */
    c->eip = 0x602ff2fu; recomp_jump(c, 0x602ff35u); return;
}

void fn_0602ff35(X86 *RECOMP_CTX c) {
    {   /* 0602ff35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ff35u; recomp_jump(c, 0x602ff36u); return;
}

void fn_0602ff36(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602ff36 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602ff36u; recomp_jump(c, 0x602ff39u); return;
}

void fn_0602ff39(X86 *RECOMP_CTX c) {
    {   /* 0602ff39 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ff3eu);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602ff39u; recomp_jump(c, 0x602ff3eu); return;
}

void fn_0602ff3e(X86 *RECOMP_CTX c) {
    {   /* 0602ff3e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ff3eu; recomp_jump(c, 0x602ff40u); return;
}

void fn_0602ff40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602ff40 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602ff40u; recomp_jump(c, 0x602ff43u); return;
}

void fn_0602ff43(X86 *RECOMP_CTX c) {
    {   /* 0602ff43 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ff48u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x602ff43u; recomp_jump(c, 0x602ff48u); return;
}

void fn_0602ff48(X86 *RECOMP_CTX c) {
    {   /* 0602ff48 PUSH 0x60d9628 */
        uint32_t v_ = 0x60d9628u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ff48u; recomp_jump(c, 0x602ff4du); return;
}

void fn_0602ff4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff284u);  /* 0602ff4d LEA ECX,dword ptr [EBP + -0xd7c] */
    c->eip = 0x602ff4du; recomp_jump(c, 0x602ff53u); return;
}

void fn_0602ff53(X86 *RECOMP_CTX c) {
    {   /* 0602ff53 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602ff59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff53u; recomp_jump(c, 0x602ff59u); return;
}

void fn_0602ff59(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffff284u);  /* 0602ff59 LEA EBX,dword ptr [EBP + -0xd7c] */
    c->eip = 0x602ff59u; recomp_jump(c, 0x602ff5fu); return;
}

void fn_0602ff5f(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffac58u);  /* 0602ff5f LEA EDI,dword ptr [EBP + -0x53a8] */
    c->eip = 0x602ff5fu; recomp_jump(c, 0x602ff65u); return;
}

void fn_0602ff65(X86 *RECOMP_CTX c) {
    {   /* 0602ff65 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ff6au);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x602ff65u; recomp_jump(c, 0x602ff6au); return;
}

void fn_0602ff6a(X86 *RECOMP_CTX c) {
    {   /* 0602ff6a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ff6au; recomp_jump(c, 0x602ff6bu); return;
}

void fn_0602ff6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602ff6b LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602ff6bu; recomp_jump(c, 0x602ff6eu); return;
}

void fn_0602ff6e(X86 *RECOMP_CTX c) {
    {   /* 0602ff6e CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ff73u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x602ff6eu; recomp_jump(c, 0x602ff73u); return;
}

void fn_0602ff73(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602ff73 MOV ECX,EDI */
    c->eip = 0x602ff73u; recomp_jump(c, 0x602ff75u); return;
}

void fn_0602ff75(X86 *RECOMP_CTX c) {
    {   /* 0602ff75 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x602ff7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff75u; recomp_jump(c, 0x602ff7bu); return;
}

void fn_0602ff7b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0602ff7b MOV ECX,EBX */
    c->eip = 0x602ff7bu; recomp_jump(c, 0x602ff7du); return;
}

void fn_0602ff7d(X86 *RECOMP_CTX c) {
    {   /* 0602ff7d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602ff83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff7du; recomp_jump(c, 0x602ff83u); return;
}

void fn_0602ff83(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602ff83 MOV EDX,dword ptr [ESI] */
    c->eip = 0x602ff83u; recomp_jump(c, 0x602ff85u); return;
}

void fn_0602ff85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602ff85 MOV ECX,ESI */
    c->eip = 0x602ff85u; recomp_jump(c, 0x602ff87u); return;
}

void fn_0602ff87(X86 *RECOMP_CTX c) {
    {   /* 0602ff87 CALL dword ptr [EDX + 0x398] */
        uint32_t t_ = rd32((c->r[2] + 0x398u));
        c->r[4] -= 4; wr32(c->r[4], 0x602ff8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff87u; recomp_jump(c, 0x602ff8du); return;
}

void fn_0602ff8d(X86 *RECOMP_CTX c) {
    {   /* 0602ff8d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602ff8du; recomp_jump(c, 0x602ff8fu); return;
}

void fn_0602ff8f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602ff8fu; recomp_jump(c, 0x602ff9eu); return; }  /* 0602ff8f JE 0x602ff9e */
    c->eip = 0x602ff8fu; recomp_jump(c, 0x602ff91u); return;
}

void fn_0602ff91(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602ff91 MOV EAX,dword ptr [ESI] */
    c->eip = 0x602ff91u; recomp_jump(c, 0x602ff93u); return;
}

void fn_0602ff93(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602ff93 MOV ECX,ESI */
    c->eip = 0x602ff93u; recomp_jump(c, 0x602ff95u); return;
}

void fn_0602ff95(X86 *RECOMP_CTX c) {
    {   /* 0602ff95 CALL dword ptr [EAX + 0x398] */
        uint32_t t_ = rd32((c->r[0] + 0x398u));
        c->r[4] -= 4; wr32(c->r[4], 0x602ff9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602ff95u; recomp_jump(c, 0x602ff9bu); return;
}

void fn_0602ff9b(X86 *RECOMP_CTX c) {
    {   /* 0602ff9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ff9bu; recomp_jump(c, 0x602ff9cu); return;
}

void fn_0602ff9c(X86 *RECOMP_CTX c) {
    c->eip = 0x602ff9cu; recomp_jump(c, 0x602ffbeu); return;  /* 0602ff9c JMP 0x602ffbe */
}

void fn_0602ff9e(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xffff88a4u)));  /* 0602ff9e FLD float ptr [EBP + -0x775c] */
    c->eip = 0x602ff9eu; recomp_jump(c, 0x602ffa4u); return;
}

void fn_0602ffa4(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 0602ffa4 FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x602ffa4u; recomp_jump(c, 0x602ffa7u); return;
}

void fn_0602ffa7(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 0602ffa7 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x602ffa7u; recomp_jump(c, 0x602ffabu); return;
}

void fn_0602ffab(X86 *RECOMP_CTX c) {
    {   /* 0602ffab OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602ffabu; recomp_jump(c, 0x602ffaeu); return;
}

void fn_0602ffae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0602ffae MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x602ffaeu; recomp_jump(c, 0x602ffb1u); return;
}

void fn_0602ffb1(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 0602ffb1 FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x602ffb1u; recomp_jump(c, 0x602ffb4u); return;
}

void fn_0602ffb4(X86 *RECOMP_CTX c) {
    {   /* 0602ffb4 FISTP dword ptr [EBP + 0x10] */
        wr32((c->r[5] + 0x10u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x602ffb4u; recomp_jump(c, 0x602ffb7u); return;
}

void fn_0602ffb7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0602ffb7 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x602ffb7u; recomp_jump(c, 0x602ffbau); return;
}

void fn_0602ffba(X86 *RECOMP_CTX c) {
    {   /* 0602ffba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ffbau; recomp_jump(c, 0x602ffbbu); return;
}

void fn_0602ffbb(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 0602ffbb FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x602ffbbu; recomp_jump(c, 0x602ffbeu); return;
}

void fn_0602ffbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602ffbe LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602ffbeu; recomp_jump(c, 0x602ffc1u); return;
}

void fn_0602ffc1(X86 *RECOMP_CTX c) {
    {   /* 0602ffc1 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ffc6u);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x602ffc1u; recomp_jump(c, 0x602ffc6u); return;
}

void fn_0602ffc6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(0x6u));  /* 0602ffc6 MOV dword ptr [EBP + 0x10],0x6 */
    c->eip = 0x602ffc6u; recomp_jump(c, 0x602ffcdu); return;
}

void fn_0602ffcd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0602ffcd MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x602ffcdu; recomp_jump(c, 0x602ffd0u); return;
}

void fn_0602ffd0(X86 *RECOMP_CTX c) {
    {   /* 0602ffd0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ffd0u; recomp_jump(c, 0x602ffd1u); return;
}

void fn_0602ffd1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602ffd1 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602ffd1u; recomp_jump(c, 0x602ffd4u); return;
}

void fn_0602ffd4(X86 *RECOMP_CTX c) {
    {   /* 0602ffd4 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ffd9u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x602ffd4u; recomp_jump(c, 0x602ffd9u); return;
}

void fn_0602ffd9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 0602ffd9 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x602ffd9u; recomp_jump(c, 0x602ffdcu); return;
}

void fn_0602ffdc(X86 *RECOMP_CTX c) {
    {   /* 0602ffdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ffdcu; recomp_jump(c, 0x602ffddu); return;
}

void fn_0602ffdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9b40u);  /* 0602ffdd LEA ECX,dword ptr [EBP + -0x64c0] */
    c->eip = 0x602ffddu; recomp_jump(c, 0x602ffe3u); return;
}

void fn_0602ffe3(X86 *RECOMP_CTX c) {
    {   /* 0602ffe3 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602ffe8u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x602ffe3u; recomp_jump(c, 0x602ffe8u); return;
}

void fn_0602ffe8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9b40u);  /* 0602ffe8 LEA ECX,dword ptr [EBP + -0x64c0] */
    c->eip = 0x602ffe8u; recomp_jump(c, 0x602ffeeu); return;
}

void fn_0602ffee(X86 *RECOMP_CTX c) {
    {   /* 0602ffee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602ffeeu; recomp_jump(c, 0x602ffefu); return;
}

void fn_0602ffef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0602ffef MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x602ffefu; recomp_jump(c, 0x602fff2u); return;
}

void fn_0602fff2(X86 *RECOMP_CTX c) {
    {   /* 0602fff2 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x602fff7u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x602fff2u; recomp_jump(c, 0x602fff7u); return;
}

void fn_0602fff7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9b40u);  /* 0602fff7 LEA ECX,dword ptr [EBP + -0x64c0] */
    c->eip = 0x602fff7u; recomp_jump(c, 0x602fffdu); return;
}

void fn_0602fffd(X86 *RECOMP_CTX c) {
    {   /* 0602fffd CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030002u);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x602fffdu; recomp_jump(c, 0x6030002u); return;
}

void fn_06030002(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff8690u);  /* 06030002 LEA ECX,dword ptr [EBP + -0x7970] */
    c->eip = 0x6030002u; recomp_jump(c, 0x6030008u); return;
}

void fn_06030008(X86 *RECOMP_CTX c) {
    {   /* 06030008 CALL 0x601f9c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603000du);
        recomp_call(c, 0x601f9c0u);
    }
    c->eip = 0x6030008u; recomp_jump(c, 0x603000du); return;
}

void fn_0603000d(X86 *RECOMP_CTX c) {
    c->eip = 0x603000du; recomp_jump(c, 0x60314b7u); return;  /* 0603000d JMP 0x60314b7 */
}

void fn_06030012(X86 *RECOMP_CTX c) {
    {   /* 06030012 PUSH 0x60d8d78 */
        uint32_t v_ = 0x60d8d78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030012u; recomp_jump(c, 0x6030017u); return;
}

void fn_06030017(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffcf8u);  /* 06030017 LEA ECX,dword ptr [EBP + -0x308] */
    c->eip = 0x6030017u; recomp_jump(c, 0x603001du); return;
}

void fn_0603001d(X86 *RECOMP_CTX c) {
    {   /* 0603001d CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030022u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x603001du; recomp_jump(c, 0x6030022u); return;
}

void fn_06030022(X86 *RECOMP_CTX c) {
    {   /* 06030022 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030022u; recomp_jump(c, 0x6030023u); return;
}

void fn_06030023(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06030023 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6030023u; recomp_jump(c, 0x6030026u); return;
}

void fn_06030026(X86 *RECOMP_CTX c) {
    {   /* 06030026 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x603002bu);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6030026u; recomp_jump(c, 0x603002bu); return;
}

void fn_0603002b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffcf8u);  /* 0603002b LEA ECX,dword ptr [EBP + -0x308] */
    c->eip = 0x603002bu; recomp_jump(c, 0x6030031u); return;
}

void fn_06030031(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06030031 MOV BL,AL */
    c->eip = 0x6030031u; recomp_jump(c, 0x6030033u); return;
}

void fn_06030033(X86 *RECOMP_CTX c) {
    {   /* 06030033 CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030038u);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x6030033u; recomp_jump(c, 0x6030038u); return;
}

void fn_06030038(X86 *RECOMP_CTX c) {
    {   /* 06030038 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030038u; recomp_jump(c, 0x603003au); return;
}

void fn_0603003a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603003au; recomp_jump(c, 0x6030493u); return; }  /* 0603003a JE 0x6030493 */
    c->eip = 0x603003au; recomp_jump(c, 0x6030040u); return;
}

void fn_06030040(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030040 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030040u; recomp_jump(c, 0x6030043u); return;
}

void fn_06030043(X86 *RECOMP_CTX c) {
    {   /* 06030043 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030048u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x6030043u; recomp_jump(c, 0x6030048u); return;
}

void fn_06030048(X86 *RECOMP_CTX c) {
    {   /* 06030048 PUSH 0x60d79d0 */
        uint32_t v_ = 0x60d79d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030048u; recomp_jump(c, 0x603004du); return;
}

void fn_0603004d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff24cu);  /* 0603004d LEA ECX,dword ptr [EBP + -0xdb4] */
    c->eip = 0x603004du; recomp_jump(c, 0x6030053u); return;
}

void fn_06030053(X86 *RECOMP_CTX c) {
    {   /* 06030053 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030059u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030053u; recomp_jump(c, 0x6030059u); return;
}

void fn_06030059(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06030059 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6030059u; recomp_jump(c, 0x603005fu); return;
}

void fn_0603005f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0603005f MOV EDX,dword ptr [ECX] */
    c->eip = 0x603005fu; recomp_jump(c, 0x6030061u); return;
}

void fn_06030061(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff24cu);  /* 06030061 LEA EAX,dword ptr [EBP + -0xdb4] */
    c->eip = 0x6030061u; recomp_jump(c, 0x6030067u); return;
}

void fn_06030067(X86 *RECOMP_CTX c) {
    {   /* 06030067 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030067u; recomp_jump(c, 0x6030068u); return;
}

void fn_06030068(X86 *RECOMP_CTX c) {
    {   /* 06030068 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x603006bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030068u; recomp_jump(c, 0x603006bu); return;
}

void fn_0603006b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff24cu);  /* 0603006b LEA ECX,dword ptr [EBP + -0xdb4] */
    c->eip = 0x603006bu; recomp_jump(c, 0x6030071u); return;
}

void fn_06030071(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06030071 MOV EDI,EAX */
    c->eip = 0x6030071u; recomp_jump(c, 0x6030073u); return;
}

void fn_06030073(X86 *RECOMP_CTX c) {
    {   /* 06030073 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030079u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030073u; recomp_jump(c, 0x6030079u); return;
}

void fn_06030079(X86 *RECOMP_CTX c) {
    {   /* 06030079 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030079u; recomp_jump(c, 0x603007bu); return;
}

void fn_0603007b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeecu), (uint32_t)(0x0u));  /* 0603007b MOV dword ptr [EBP + -0x114],0x0 */
    c->eip = 0x603007bu; recomp_jump(c, 0x6030085u); return;
}

void fn_06030085(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030085u; recomp_jump(c, 0x6030095u); return; }  /* 06030085 JE 0x6030095 */
    c->eip = 0x6030085u; recomp_jump(c, 0x6030087u); return;
}

void fn_06030087(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 06030087 MOV EDX,dword ptr [EDI] */
    c->eip = 0x6030087u; recomp_jump(c, 0x6030089u); return;
}

void fn_06030089(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffeecu);  /* 06030089 LEA EAX,dword ptr [EBP + -0x114] */
    c->eip = 0x6030089u; recomp_jump(c, 0x603008fu); return;
}

void fn_0603008f(X86 *RECOMP_CTX c) {
    {   /* 0603008f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603008fu; recomp_jump(c, 0x6030090u); return;
}

void fn_06030090(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06030090 MOV ECX,EDI */
    c->eip = 0x6030090u; recomp_jump(c, 0x6030092u); return;
}

void fn_06030092(X86 *RECOMP_CTX c) {
    {   /* 06030092 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030095u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030092u; recomp_jump(c, 0x6030095u); return;
}

void fn_06030095(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb700u);  /* 06030095 LEA ECX,dword ptr [EBP + -0x4900] */
    c->eip = 0x6030095u; recomp_jump(c, 0x603009bu); return;
}

void fn_0603009b(X86 *RECOMP_CTX c) {
    {   /* 0603009b CALL 0x601eef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60300a0u);
        recomp_call(c, 0x601eef0u);
    }
    c->eip = 0x603009bu; recomp_jump(c, 0x60300a0u); return;
}

void fn_060300a0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffeecu));  /* 060300a0 MOV ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x60300a0u; recomp_jump(c, 0x60300a6u); return;
}

void fn_060300a6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060300a6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60300a6u; recomp_jump(c, 0x60300a8u); return;
}

void fn_060300a8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffb700u);  /* 060300a8 LEA EAX,dword ptr [EBP + -0x4900] */
    c->eip = 0x60300a8u; recomp_jump(c, 0x60300aeu); return;
}

void fn_060300ae(X86 *RECOMP_CTX c) {
    {   /* 060300ae PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60300aeu; recomp_jump(c, 0x60300afu); return;
}

void fn_060300af(X86 *RECOMP_CTX c) {
    {   /* 060300af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60300afu; recomp_jump(c, 0x60300b0u); return;
}

void fn_060300b0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060300b0 MOV ECX,ESI */
    c->eip = 0x60300b0u; recomp_jump(c, 0x60300b2u); return;
}

void fn_060300b2(X86 *RECOMP_CTX c) {
    {   /* 060300b2 CALL dword ptr [EDX + 0x1c4] */
        uint32_t t_ = rd32((c->r[2] + 0x1c4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60300b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60300b2u; recomp_jump(c, 0x60300b8u); return;
}

void fn_060300b8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffb710u);  /* 060300b8 LEA EDX,dword ptr [EBP + -0x48f0] */
    c->eip = 0x60300b8u; recomp_jump(c, 0x60300beu); return;
}

void fn_060300be(X86 *RECOMP_CTX c) {
    {   /* 060300be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60300beu; recomp_jump(c, 0x60300bfu); return;
}

void fn_060300bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060300bf LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60300bfu; recomp_jump(c, 0x60300c2u); return;
}

void fn_060300c2(X86 *RECOMP_CTX c) {
    {   /* 060300c2 CALL 0x601e5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60300c7u);
        recomp_call(c, 0x601e5d0u);
    }
    c->eip = 0x60300c2u; recomp_jump(c, 0x60300c7u); return;
}

void fn_060300c7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060300c7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60300c7u; recomp_jump(c, 0x60300c9u); return;
}

void fn_060300c9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060300c9 MOV ECX,ESI */
    c->eip = 0x60300c9u; recomp_jump(c, 0x60300cbu); return;
}

void fn_060300cb(X86 *RECOMP_CTX c) {
    {   /* 060300cb CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60300ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60300cbu; recomp_jump(c, 0x60300ceu); return;
}

void fn_060300ce(X86 *RECOMP_CTX c) {
    {   /* 060300ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60300ceu; recomp_jump(c, 0x60300d0u); return;
}

void fn_060300d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 060300d0 LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x60300d0u; recomp_jump(c, 0x60300d6u); return;
}

void fn_060300d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffea8u), (uint32_t)(c->r[3]));  /* 060300d6 MOV dword ptr [EBP + -0x158],EBX */
    c->eip = 0x60300d6u; recomp_jump(c, 0x60300dcu); return;
}

void fn_060300dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeacu), (uint32_t)(c->r[3]));  /* 060300dc MOV dword ptr [EBP + -0x154],EBX */
    c->eip = 0x60300dcu; recomp_jump(c, 0x60300e2u); return;
}

void fn_060300e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffeb0u), (uint32_t)(c->r[3]));  /* 060300e2 MOV dword ptr [EBP + -0x150],EBX */
    c->eip = 0x60300e2u; recomp_jump(c, 0x60300e8u); return;
}

void fn_060300e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060300e8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60300e8u; recomp_jump(c, 0x60300eau); return;
}

void fn_060300ea(X86 *RECOMP_CTX c) {
    {   /* 060300ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60300eau; recomp_jump(c, 0x60300ebu); return;
}

void fn_060300eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060300eb MOV ECX,EAX */
    c->eip = 0x60300ebu; recomp_jump(c, 0x60300edu); return;
}

void fn_060300ed(X86 *RECOMP_CTX c) {
    {   /* 060300ed CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60300f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60300edu; recomp_jump(c, 0x60300f0u); return;
}

void fn_060300f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 060300f0 LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x60300f0u; recomp_jump(c, 0x60300f6u); return;
}

void fn_060300f6(X86 *RECOMP_CTX c) {
    {   /* 060300f6 CALL 0x6022180 */
        c->r[4] -= 4; wr32(c->r[4], 0x60300fbu);
        recomp_call(c, 0x6022180u);
    }
    c->eip = 0x60300f6u; recomp_jump(c, 0x60300fbu); return;
}

void fn_060300fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 060300fb LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x60300fbu; recomp_jump(c, 0x6030101u); return;
}

void fn_06030101(X86 *RECOMP_CTX c) {
    {   /* 06030101 CALL 0x6015060 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030106u);
        recomp_call(c, 0x6015060u);
    }
    c->eip = 0x6030101u; recomp_jump(c, 0x6030106u); return;
}

void fn_06030106(X86 *RECOMP_CTX c) {
    {   /* 06030106 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030106u; recomp_jump(c, 0x6030108u); return;
}

void fn_06030108(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6030108u; recomp_jump(c, 0x6030151u); return; }  /* 06030108 JBE 0x6030151 */
    c->eip = 0x6030108u; recomp_jump(c, 0x603010au); return;
}

void fn_0603010a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0603010a LEA EBX,dword ptr [EBX] */
    c->eip = 0x603010au; recomp_jump(c, 0x6030110u); return;
}

void fn_06030110(X86 *RECOMP_CTX c) {
    {   /* 06030110 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030110u; recomp_jump(c, 0x6030111u); return;
}

void fn_06030111(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 06030111 LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x6030111u; recomp_jump(c, 0x6030117u); return;
}

void fn_06030117(X86 *RECOMP_CTX c) {
    {   /* 06030117 CALL 0x601b8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603011cu);
        recomp_call(c, 0x601b8b0u);
    }
    c->eip = 0x6030117u; recomp_jump(c, 0x603011cu); return;
}

void fn_0603011c(X86 *RECOMP_CTX c) {
    {   /* 0603011c ADD EAX,0x4 */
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
    c->eip = 0x603011cu; recomp_jump(c, 0x603011fu); return;
}

void fn_0603011f(X86 *RECOMP_CTX c) {
    {   /* 0603011f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603011fu; recomp_jump(c, 0x6030120u); return;
}

void fn_06030120(X86 *RECOMP_CTX c) {
    {   /* 06030120 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030120u; recomp_jump(c, 0x6030121u); return;
}

void fn_06030121(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 06030121 LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x6030121u; recomp_jump(c, 0x6030127u); return;
}

void fn_06030127(X86 *RECOMP_CTX c) {
    {   /* 06030127 CALL 0x601b8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603012cu);
        recomp_call(c, 0x601b8b0u);
    }
    c->eip = 0x6030127u; recomp_jump(c, 0x603012cu); return;
}

void fn_0603012c(X86 *RECOMP_CTX c) {
    {   /* 0603012c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603012cu; recomp_jump(c, 0x603012du); return;
}

void fn_0603012d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 0603012d LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x603012du; recomp_jump(c, 0x6030133u); return;
}

void fn_06030133(X86 *RECOMP_CTX c) {
    {   /* 06030133 CALL 0x6021ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030138u);
        recomp_call(c, 0x6021ea0u);
    }
    c->eip = 0x6030133u; recomp_jump(c, 0x6030138u); return;
}

void fn_06030138(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030138 MOV ECX,EAX */
    c->eip = 0x6030138u; recomp_jump(c, 0x603013au); return;
}

void fn_0603013a(X86 *RECOMP_CTX c) {
    {   /* 0603013a CALL 0x601dd90 */
        c->r[4] -= 4; wr32(c->r[4], 0x603013fu);
        recomp_call(c, 0x601dd90u);
    }
    c->eip = 0x603013au; recomp_jump(c, 0x603013fu); return;
}

void fn_0603013f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 0603013f LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x603013fu; recomp_jump(c, 0x6030145u); return;
}

void fn_06030145(X86 *RECOMP_CTX c) {
    {   /* 06030145 ADD EBX,0x1 */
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
    c->eip = 0x6030145u; recomp_jump(c, 0x6030148u); return;
}

void fn_06030148(X86 *RECOMP_CTX c) {
    {   /* 06030148 CALL 0x6015060 */
        c->r[4] -= 4; wr32(c->r[4], 0x603014du);
        recomp_call(c, 0x6015060u);
    }
    c->eip = 0x6030148u; recomp_jump(c, 0x603014du); return;
}

void fn_0603014d(X86 *RECOMP_CTX c) {
    {   /* 0603014d CMP EBX,EAX */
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
    c->eip = 0x603014du; recomp_jump(c, 0x603014fu); return;
}

void fn_0603014f(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x603014fu; recomp_jump(c, 0x6030110u); return; }  /* 0603014f JB 0x6030110 */
    c->eip = 0x603014fu; recomp_jump(c, 0x6030151u); return;
}

void fn_06030151(X86 *RECOMP_CTX c) {
    {   /* 06030151 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030151u; recomp_jump(c, 0x6030153u); return;
}

void fn_06030153(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06030153 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6030153u; recomp_jump(c, 0x6030156u); return;
}

void fn_06030156(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 06030156 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x6030156u; recomp_jump(c, 0x6030159u); return;
}

void fn_06030159(X86 *RECOMP_CTX c) {
    {   /* 06030159 CALL 0x6014d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x603015eu);
        recomp_call(c, 0x6014d20u);
    }
    c->eip = 0x6030159u; recomp_jump(c, 0x603015eu); return;
}

void fn_0603015e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0603015e MOV EBX,EAX */
    c->eip = 0x603015eu; recomp_jump(c, 0x6030160u); return;
}

void fn_06030160(X86 *RECOMP_CTX c) {
    {   /* 06030160 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030160u; recomp_jump(c, 0x6030162u); return;
}

void fn_06030162(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[3]));  /* 06030162 MOV dword ptr [EBP + -0x3c],EBX */
    c->eip = 0x6030162u; recomp_jump(c, 0x6030165u); return;
}

void fn_06030165(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6030165u; recomp_jump(c, 0x6030430u); return; }  /* 06030165 JBE 0x6030430 */
    c->eip = 0x6030165u; recomp_jump(c, 0x603016bu); return;
}

void fn_0603016b(X86 *RECOMP_CTX c) {
    c->eip = 0x603016bu; recomp_jump(c, 0x6030170u); return;  /* 0603016b JMP 0x6030170 */
}

void fn_06030170(X86 *RECOMP_CTX c) {
    {   /* 06030170 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030170u; recomp_jump(c, 0x6030171u); return;
}

void fn_06030171(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06030171 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6030171u; recomp_jump(c, 0x6030174u); return;
}

void fn_06030174(X86 *RECOMP_CTX c) {
    {   /* 06030174 CALL 0x601a020 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030179u);
        recomp_call(c, 0x601a020u);
    }
    c->eip = 0x6030174u; recomp_jump(c, 0x6030179u); return;
}

void fn_06030179(X86 *RECOMP_CTX c) {
    {   /* 06030179 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030179u; recomp_jump(c, 0x603017au); return;
}

void fn_0603017a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffed0u);  /* 0603017a LEA EDX,dword ptr [EBP + -0x130] */
    c->eip = 0x603017au; recomp_jump(c, 0x6030180u); return;
}

void fn_06030180(X86 *RECOMP_CTX c) {
    {   /* 06030180 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030180u; recomp_jump(c, 0x6030181u); return;
}

void fn_06030181(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 06030181 LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x6030181u; recomp_jump(c, 0x6030187u); return;
}

void fn_06030187(X86 *RECOMP_CTX c) {
    {   /* 06030187 CALL 0x601b930 */
        c->r[4] -= 4; wr32(c->r[4], 0x603018cu);
        recomp_call(c, 0x601b930u);
    }
    c->eip = 0x6030187u; recomp_jump(c, 0x603018cu); return;
}

void fn_0603018c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffe9cu));  /* 0603018c MOV ECX,dword ptr [EBP + -0x164] */
    c->eip = 0x603018cu; recomp_jump(c, 0x6030192u); return;
}

void fn_06030192(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06030192 MOV EAX,dword ptr [EAX] */
    c->eip = 0x6030192u; recomp_jump(c, 0x6030194u); return;
}

void fn_06030194(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd0u);  /* 06030194 LEA EDX,dword ptr [EBP + -0x30] */
    c->eip = 0x6030194u; recomp_jump(c, 0x6030197u); return;
}

void fn_06030197(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 06030197 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6030197u; recomp_jump(c, 0x603019au); return;
}

void fn_0603019a(X86 *RECOMP_CTX c) {
    {   /* 0603019a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603019au; recomp_jump(c, 0x603019bu); return;
}

void fn_0603019b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 0603019b LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x603019bu; recomp_jump(c, 0x603019eu); return;
}

void fn_0603019e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[0]));  /* 0603019e MOV dword ptr [EBP + -0x5c],EAX */
    c->eip = 0x603019eu; recomp_jump(c, 0x60301a1u); return;
}

void fn_060301a1(X86 *RECOMP_CTX c) {
    {   /* 060301a1 CALL 0x6017e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x60301a6u);
        recomp_call(c, 0x6017e40u);
    }
    c->eip = 0x60301a1u; recomp_jump(c, 0x60301a6u); return;
}

void fn_060301a6(X86 *RECOMP_CTX c) {
    {   /* 060301a6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60301a6u; recomp_jump(c, 0x60301a8u); return;
}

void fn_060301a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60301a8u; recomp_jump(c, 0x6030422u); return; }  /* 060301a8 JE 0x6030422 */
    c->eip = 0x60301a8u; recomp_jump(c, 0x60301aeu); return;
}

void fn_060301ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff888u);  /* 060301ae LEA ECX,dword ptr [EBP + -0x778] */
    c->eip = 0x60301aeu; recomp_jump(c, 0x60301b4u); return;
}

void fn_060301b4(X86 *RECOMP_CTX c) {
    {   /* 060301b4 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60301bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60301b4u; recomp_jump(c, 0x60301bau); return;
}

void fn_060301ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 060301ba LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x60301bau; recomp_jump(c, 0x60301c0u); return;
}

void fn_060301c0(X86 *RECOMP_CTX c) {
    {   /* 060301c0 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60301c0u; recomp_jump(c, 0x60301c2u); return;
}

void fn_060301c2(X86 *RECOMP_CTX c) {
    {   /* 060301c2 CALL 0x6015060 */
        c->r[4] -= 4; wr32(c->r[4], 0x60301c7u);
        recomp_call(c, 0x6015060u);
    }
    c->eip = 0x60301c2u; recomp_jump(c, 0x60301c7u); return;
}

void fn_060301c7(X86 *RECOMP_CTX c) {
    {   /* 060301c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60301c7u; recomp_jump(c, 0x60301c9u); return;
}

void fn_060301c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 060301c9 MOV dword ptr [EBP + -0x30],EAX */
    c->eip = 0x60301c9u; recomp_jump(c, 0x60301ccu); return;
}

void fn_060301cc(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x60301ccu; recomp_jump(c, 0x6030219u); return; }  /* 060301cc JBE 0x6030219 */
    c->eip = 0x60301ccu; recomp_jump(c, 0x60301ceu); return;
}

void fn_060301ce(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 060301ce MOV EDI,EDI */
    c->eip = 0x60301ceu; recomp_jump(c, 0x60301d0u); return;
}

void fn_060301d0(X86 *RECOMP_CTX c) {
    {   /* 060301d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60301d0u; recomp_jump(c, 0x60301d1u); return;
}

void fn_060301d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 060301d1 LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x60301d1u; recomp_jump(c, 0x60301d7u); return;
}

void fn_060301d7(X86 *RECOMP_CTX c) {
    {   /* 060301d7 CALL 0x601b8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60301dcu);
        recomp_call(c, 0x601b8b0u);
    }
    c->eip = 0x60301d7u; recomp_jump(c, 0x60301dcu); return;
}

void fn_060301dc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060301dc MOV EDI,EAX */
    c->eip = 0x60301dcu; recomp_jump(c, 0x60301deu); return;
}

void fn_060301de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060301de MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60301deu; recomp_jump(c, 0x60301e1u); return;
}

void fn_060301e1(X86 *RECOMP_CTX c) {
    {   /* 060301e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60301e1u; recomp_jump(c, 0x60301e2u); return;
}

void fn_060301e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060301e2 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60301e2u; recomp_jump(c, 0x60301e5u); return;
}

void fn_060301e5(X86 *RECOMP_CTX c) {
    {   /* 060301e5 CALL 0x601a020 */
        c->r[4] -= 4; wr32(c->r[4], 0x60301eau);
        recomp_call(c, 0x601a020u);
    }
    c->eip = 0x60301e5u; recomp_jump(c, 0x60301eau); return;
}

void fn_060301ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 060301ea MOV ECX,dword ptr [EDI] */
    c->eip = 0x60301eau; recomp_jump(c, 0x60301ecu); return;
}

void fn_060301ec(X86 *RECOMP_CTX c) {
    {   /* 060301ec CMP ECX,dword ptr [EAX] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60301ecu; recomp_jump(c, 0x60301eeu); return;
}

void fn_060301ee(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60301eeu; recomp_jump(c, 0x60301fau); return; }  /* 060301ee JE 0x60301fa */
    c->eip = 0x60301eeu; recomp_jump(c, 0x60301f0u); return;
}

void fn_060301f0(X86 *RECOMP_CTX c) {
    {   /* 060301f0 ADD EBX,0x1 */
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
    c->eip = 0x60301f0u; recomp_jump(c, 0x60301f3u); return;
}

void fn_060301f3(X86 *RECOMP_CTX c) {
    {   /* 060301f3 CMP EBX,dword ptr [EBP + -0x30] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffd0u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60301f3u; recomp_jump(c, 0x60301f6u); return;
}

void fn_060301f6(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60301f6u; recomp_jump(c, 0x60301d0u); return; }  /* 060301f6 JB 0x60301d0 */
    c->eip = 0x60301f6u; recomp_jump(c, 0x60301f8u); return;
}

void fn_060301f8(X86 *RECOMP_CTX c) {
    c->eip = 0x60301f8u; recomp_jump(c, 0x6030216u); return;  /* 060301f8 JMP 0x6030216 */
}

void fn_060301fa(X86 *RECOMP_CTX c) {
    {   /* 060301fa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60301fau; recomp_jump(c, 0x60301fbu); return;
}

void fn_060301fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 060301fb LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x60301fbu; recomp_jump(c, 0x6030201u); return;
}

void fn_06030201(X86 *RECOMP_CTX c) {
    {   /* 06030201 CALL 0x601b8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030206u);
        recomp_call(c, 0x601b8b0u);
    }
    c->eip = 0x6030201u; recomp_jump(c, 0x6030206u); return;
}

void fn_06030206(X86 *RECOMP_CTX c) {
    {   /* 06030206 ADD EAX,0x8 */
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
    c->eip = 0x6030206u; recomp_jump(c, 0x6030209u); return;
}

void fn_06030209(X86 *RECOMP_CTX c) {
    {   /* 06030209 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030209u; recomp_jump(c, 0x603020au); return;
}

void fn_0603020a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff888u);  /* 0603020a LEA ECX,dword ptr [EBP + -0x778] */
    c->eip = 0x603020au; recomp_jump(c, 0x6030210u); return;
}

void fn_06030210(X86 *RECOMP_CTX c) {
    {   /* 06030210 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6030216u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030210u; recomp_jump(c, 0x6030216u); return;
}

void fn_06030216(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06030216 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6030216u; recomp_jump(c, 0x6030219u); return;
}

void fn_06030219(X86 *RECOMP_CTX c) {
    {   /* 06030219 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030219u; recomp_jump(c, 0x603021au); return;
}

void fn_0603021a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0603021a LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x603021au; recomp_jump(c, 0x603021du); return;
}

void fn_0603021d(X86 *RECOMP_CTX c) {
    {   /* 0603021d CALL 0x601a020 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030222u);
        recomp_call(c, 0x601a020u);
    }
    c->eip = 0x603021du; recomp_jump(c, 0x6030222u); return;
}

void fn_06030222(X86 *RECOMP_CTX c) {
    {   /* 06030222 CMP dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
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
    c->eip = 0x6030222u; recomp_jump(c, 0x6030226u); return;
}

void fn_06030226(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6030226u; recomp_jump(c, 0x6030413u); return; }  /* 06030226 JNE 0x6030413 */
    c->eip = 0x6030226u; recomp_jump(c, 0x603022cu); return;
}

void fn_0603022c(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0603022c MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x603022cu; recomp_jump(c, 0x603022fu); return;
}

void fn_0603022f(X86 *RECOMP_CTX c) {
    {   /* 0603022f CMP EBX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603022fu; recomp_jump(c, 0x6030232u); return;
}

void fn_06030232(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030232u; recomp_jump(c, 0x603040fu); return; }  /* 06030232 JB 0x603040f */
    c->eip = 0x6030232u; recomp_jump(c, 0x6030238u); return;
}

void fn_06030238(X86 *RECOMP_CTX c) {
    {   /* 06030238 CMP EBX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030238u; recomp_jump(c, 0x603023bu); return;
}

void fn_0603023b(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x603023bu; recomp_jump(c, 0x603040fu); return; }  /* 0603023b JAE 0x603040f */
    c->eip = 0x603023bu; recomp_jump(c, 0x6030241u); return;
}

void fn_06030241(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff888u);  /* 06030241 LEA EDX,dword ptr [EBP + -0x778] */
    c->eip = 0x6030241u; recomp_jump(c, 0x6030247u); return;
}

void fn_06030247(X86 *RECOMP_CTX c) {
    {   /* 06030247 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030247u; recomp_jump(c, 0x6030248u); return;
}

void fn_06030248(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030248 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030248u; recomp_jump(c, 0x603024bu); return;
}

void fn_0603024b(X86 *RECOMP_CTX c) {
    {   /* 0603024b CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030250u);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x603024bu; recomp_jump(c, 0x6030250u); return;
}

void fn_06030250(X86 *RECOMP_CTX c) {
    {   /* 06030250 PUSH 0x60d8d74 */
        uint32_t v_ = 0x60d8d74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030250u; recomp_jump(c, 0x6030255u); return;
}

void fn_06030255(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff214u);  /* 06030255 LEA ECX,dword ptr [EBP + -0xdec] */
    c->eip = 0x6030255u; recomp_jump(c, 0x603025bu); return;
}

void fn_0603025b(X86 *RECOMP_CTX c) {
    {   /* 0603025b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030261u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603025bu; recomp_jump(c, 0x6030261u); return;
}

void fn_06030261(X86 *RECOMP_CTX c) {
    {   /* 06030261 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030261u; recomp_jump(c, 0x6030262u); return;
}

void fn_06030262(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06030262 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6030262u; recomp_jump(c, 0x6030265u); return;
}

void fn_06030265(X86 *RECOMP_CTX c) {
    {   /* 06030265 CALL 0x601a020 */
        c->r[4] -= 4; wr32(c->r[4], 0x603026au);
        recomp_call(c, 0x601a020u);
    }
    c->eip = 0x6030265u; recomp_jump(c, 0x603026au); return;
}

void fn_0603026a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0603026a MOV EAX,dword ptr [EAX] */
    c->eip = 0x603026au; recomp_jump(c, 0x603026cu); return;
}

void fn_0603026c(X86 *RECOMP_CTX c) {
    {   /* 0603026c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603026cu; recomp_jump(c, 0x603026du); return;
}

void fn_0603026d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff214u);  /* 0603026d LEA ECX,dword ptr [EBP + -0xdec] */
    c->eip = 0x603026du; recomp_jump(c, 0x6030273u); return;
}

void fn_06030273(X86 *RECOMP_CTX c) {
    {   /* 06030273 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030273u; recomp_jump(c, 0x6030274u); return;
}

void fn_06030274(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030274 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030274u; recomp_jump(c, 0x6030277u); return;
}

void fn_06030277(X86 *RECOMP_CTX c) {
    {   /* 06030277 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x603027cu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030277u; recomp_jump(c, 0x603027cu); return;
}

void fn_0603027c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff214u);  /* 0603027c LEA ECX,dword ptr [EBP + -0xdec] */
    c->eip = 0x603027cu; recomp_jump(c, 0x6030282u); return;
}

void fn_06030282(X86 *RECOMP_CTX c) {
    {   /* 06030282 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030288u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030282u; recomp_jump(c, 0x6030288u); return;
}

void fn_06030288(X86 *RECOMP_CTX c) {
    {   /* 06030288 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030288u; recomp_jump(c, 0x6030289u); return;
}

void fn_06030289(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06030289 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6030289u; recomp_jump(c, 0x603028cu); return;
}

void fn_0603028c(X86 *RECOMP_CTX c) {
    {   /* 0603028c CALL 0x601a020 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030291u);
        recomp_call(c, 0x601a020u);
    }
    c->eip = 0x603028cu; recomp_jump(c, 0x6030291u); return;
}

void fn_06030291(X86 *RECOMP_CTX c) {
    {   /* 06030291 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030291u; recomp_jump(c, 0x6030292u); return;
}

void fn_06030292(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 06030292 LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x6030292u; recomp_jump(c, 0x6030298u); return;
}

void fn_06030298(X86 *RECOMP_CTX c) {
    {   /* 06030298 CALL 0x6021ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603029du);
        recomp_call(c, 0x6021ea0u);
    }
    c->eip = 0x6030298u; recomp_jump(c, 0x603029du); return;
}

void fn_0603029d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603029d MOV ECX,EAX */
    c->eip = 0x603029du; recomp_jump(c, 0x603029fu); return;
}

void fn_0603029f(X86 *RECOMP_CTX c) {
    {   /* 0603029f CALL 0x6014f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x60302a4u);
        recomp_call(c, 0x6014f20u);
    }
    c->eip = 0x603029fu; recomp_jump(c, 0x60302a4u); return;
}

void fn_060302a4(X86 *RECOMP_CTX c) {
    {   /* 060302a4 CMP EAX,0x1 */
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
    c->eip = 0x60302a4u; recomp_jump(c, 0x60302a7u); return;
}

void fn_060302a7(X86 *RECOMP_CTX c) {
    {   /* 060302a7 PUSH 0x60d8d6c */
        uint32_t v_ = 0x60d8d6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60302a7u; recomp_jump(c, 0x60302acu); return;
}

void fn_060302ac(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60302acu; recomp_jump(c, 0x60302f2u); return; }  /* 060302ac JNE 0x60302f2 */
    c->eip = 0x60302acu; recomp_jump(c, 0x60302aeu); return;
}

void fn_060302ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1dcu);  /* 060302ae LEA ECX,dword ptr [EBP + -0xe24] */
    c->eip = 0x60302aeu; recomp_jump(c, 0x60302b4u); return;
}

void fn_060302b4(X86 *RECOMP_CTX c) {
    {   /* 060302b4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60302bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60302b4u; recomp_jump(c, 0x60302bau); return;
}

void fn_060302ba(X86 *RECOMP_CTX c) {
    {   /* 060302ba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60302bau; recomp_jump(c, 0x60302bcu); return;
}

void fn_060302bc(X86 *RECOMP_CTX c) {
    {   /* 060302bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60302bcu; recomp_jump(c, 0x60302bdu); return;
}

void fn_060302bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060302bd LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60302bdu; recomp_jump(c, 0x60302c0u); return;
}

void fn_060302c0(X86 *RECOMP_CTX c) {
    {   /* 060302c0 CALL 0x601a020 */
        c->r[4] -= 4; wr32(c->r[4], 0x60302c5u);
        recomp_call(c, 0x601a020u);
    }
    c->eip = 0x60302c0u; recomp_jump(c, 0x60302c5u); return;
}

void fn_060302c5(X86 *RECOMP_CTX c) {
    {   /* 060302c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60302c5u; recomp_jump(c, 0x60302c6u); return;
}

void fn_060302c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 060302c6 LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x60302c6u; recomp_jump(c, 0x60302ccu); return;
}

void fn_060302cc(X86 *RECOMP_CTX c) {
    {   /* 060302cc CALL 0x6021ea0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60302d1u);
        recomp_call(c, 0x6021ea0u);
    }
    c->eip = 0x60302ccu; recomp_jump(c, 0x60302d1u); return;
}

void fn_060302d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060302d1 MOV ECX,EAX */
    c->eip = 0x60302d1u; recomp_jump(c, 0x60302d3u); return;
}

void fn_060302d3(X86 *RECOMP_CTX c) {
    {   /* 060302d3 CALL 0x601a1b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60302d8u);
        recomp_call(c, 0x601a1b0u);
    }
    c->eip = 0x60302d3u; recomp_jump(c, 0x60302d8u); return;
}

void fn_060302d8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060302d8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60302d8u; recomp_jump(c, 0x60302dau); return;
}

void fn_060302da(X86 *RECOMP_CTX c) {
    {   /* 060302da PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60302dau; recomp_jump(c, 0x60302dbu); return;
}

void fn_060302db(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff1dcu);  /* 060302db LEA EAX,dword ptr [EBP + -0xe24] */
    c->eip = 0x60302dbu; recomp_jump(c, 0x60302e1u); return;
}

void fn_060302e1(X86 *RECOMP_CTX c) {
    {   /* 060302e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60302e1u; recomp_jump(c, 0x60302e2u); return;
}

void fn_060302e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060302e2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60302e2u; recomp_jump(c, 0x60302e5u); return;
}

void fn_060302e5(X86 *RECOMP_CTX c) {
    {   /* 060302e5 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x60302eau);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x60302e5u; recomp_jump(c, 0x60302eau); return;
}

void fn_060302ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1dcu);  /* 060302ea LEA ECX,dword ptr [EBP + -0xe24] */
    c->eip = 0x60302eau; recomp_jump(c, 0x60302f0u); return;
}

void fn_060302f0(X86 *RECOMP_CTX c) {
    c->eip = 0x60302f0u; recomp_jump(c, 0x6030315u); return;  /* 060302f0 JMP 0x6030315 */
}

void fn_060302f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1a4u);  /* 060302f2 LEA ECX,dword ptr [EBP + -0xe5c] */
    c->eip = 0x60302f2u; recomp_jump(c, 0x60302f8u); return;
}

void fn_060302f8(X86 *RECOMP_CTX c) {
    {   /* 060302f8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60302feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60302f8u; recomp_jump(c, 0x60302feu); return;
}

void fn_060302fe(X86 *RECOMP_CTX c) {
    {   /* 060302fe PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60302feu; recomp_jump(c, 0x6030300u); return;
}

void fn_06030300(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1a4u);  /* 06030300 LEA ECX,dword ptr [EBP + -0xe5c] */
    c->eip = 0x6030300u; recomp_jump(c, 0x6030306u); return;
}

void fn_06030306(X86 *RECOMP_CTX c) {
    {   /* 06030306 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030306u; recomp_jump(c, 0x6030307u); return;
}

void fn_06030307(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030307 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030307u; recomp_jump(c, 0x603030au); return;
}

void fn_0603030a(X86 *RECOMP_CTX c) {
    {   /* 0603030a CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x603030fu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x603030au; recomp_jump(c, 0x603030fu); return;
}

void fn_0603030f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1a4u);  /* 0603030f LEA ECX,dword ptr [EBP + -0xe5c] */
    c->eip = 0x603030fu; recomp_jump(c, 0x6030315u); return;
}

void fn_06030315(X86 *RECOMP_CTX c) {
    {   /* 06030315 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603031bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030315u; recomp_jump(c, 0x603031bu); return;
}

void fn_0603031b(X86 *RECOMP_CTX c) {
    {   /* 0603031b PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603031bu; recomp_jump(c, 0x6030320u); return;
}

void fn_06030320(X86 *RECOMP_CTX c) {
    {   /* 06030320 PUSH 0x60f8838 */
        uint32_t v_ = 0x60f8838u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030320u; recomp_jump(c, 0x6030325u); return;
}

void fn_06030325(X86 *RECOMP_CTX c) {
    {   /* 06030325 CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x603032bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030325u; recomp_jump(c, 0x603032bu); return;
}

void fn_0603032b(X86 *RECOMP_CTX c) {
    {   /* 0603032b ADD ESP,0x8 */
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
    c->eip = 0x603032bu; recomp_jump(c, 0x603032eu); return;
}

void fn_0603032e(X86 *RECOMP_CTX c) {
    {   /* 0603032e TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603032eu; recomp_jump(c, 0x6030330u); return;
}

void fn_06030330(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030330u; recomp_jump(c, 0x6030360u); return; }  /* 06030330 JE 0x6030360 */
    c->eip = 0x6030330u; recomp_jump(c, 0x6030332u); return;
}

void fn_06030332(X86 *RECOMP_CTX c) {
    {   /* 06030332 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030332u; recomp_jump(c, 0x6030334u); return;
}

void fn_06030334(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6030334u; recomp_jump(c, 0x6030360u); return; }  /* 06030334 JNE 0x6030360 */
    c->eip = 0x6030334u; recomp_jump(c, 0x6030336u); return;
}

void fn_06030336(X86 *RECOMP_CTX c) {
    {   /* 06030336 PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030336u; recomp_jump(c, 0x603033bu); return;
}

void fn_0603033b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff16cu);  /* 0603033b LEA ECX,dword ptr [EBP + -0xe94] */
    c->eip = 0x603033bu; recomp_jump(c, 0x6030341u); return;
}

void fn_06030341(X86 *RECOMP_CTX c) {
    {   /* 06030341 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030347u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030341u; recomp_jump(c, 0x6030347u); return;
}

void fn_06030347(X86 *RECOMP_CTX c) {
    {   /* 06030347 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030347u; recomp_jump(c, 0x6030349u); return;
}

void fn_06030349(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff16cu);  /* 06030349 LEA EDX,dword ptr [EBP + -0xe94] */
    c->eip = 0x6030349u; recomp_jump(c, 0x603034fu); return;
}

void fn_0603034f(X86 *RECOMP_CTX c) {
    {   /* 0603034f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603034fu; recomp_jump(c, 0x6030350u); return;
}

void fn_06030350(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030350 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030350u; recomp_jump(c, 0x6030353u); return;
}

void fn_06030353(X86 *RECOMP_CTX c) {
    {   /* 06030353 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030358u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030353u; recomp_jump(c, 0x6030358u); return;
}

void fn_06030358(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff16cu);  /* 06030358 LEA ECX,dword ptr [EBP + -0xe94] */
    c->eip = 0x6030358u; recomp_jump(c, 0x603035eu); return;
}

void fn_0603035e(X86 *RECOMP_CTX c) {
    c->eip = 0x603035eu; recomp_jump(c, 0x603039cu); return;  /* 0603035e JMP 0x603039c */
}

void fn_06030360(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff888u);  /* 06030360 LEA EDX,dword ptr [EBP + -0x778] */
    c->eip = 0x6030360u; recomp_jump(c, 0x6030366u); return;
}

void fn_06030366(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8838u;  /* 06030366 MOV ECX,0x60f8838 */
    c->eip = 0x6030366u; recomp_jump(c, 0x603036bu); return;
}

void fn_0603036b(X86 *RECOMP_CTX c) {
    {   /* 0603036b CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030370u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x603036bu; recomp_jump(c, 0x6030370u); return;
}

void fn_06030370(X86 *RECOMP_CTX c) {
    {   /* 06030370 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030370u; recomp_jump(c, 0x6030372u); return;
}

void fn_06030372(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6030372u; recomp_jump(c, 0x60303a2u); return; }  /* 06030372 JNE 0x60303a2 */
    c->eip = 0x6030372u; recomp_jump(c, 0x6030374u); return;
}

void fn_06030374(X86 *RECOMP_CTX c) {
    {   /* 06030374 PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030374u; recomp_jump(c, 0x6030379u); return;
}

void fn_06030379(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff134u);  /* 06030379 LEA ECX,dword ptr [EBP + -0xecc] */
    c->eip = 0x6030379u; recomp_jump(c, 0x603037fu); return;
}

void fn_0603037f(X86 *RECOMP_CTX c) {
    {   /* 0603037f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030385u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603037fu; recomp_jump(c, 0x6030385u); return;
}

void fn_06030385(X86 *RECOMP_CTX c) {
    {   /* 06030385 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030385u; recomp_jump(c, 0x6030387u); return;
}

void fn_06030387(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff134u);  /* 06030387 LEA EAX,dword ptr [EBP + -0xecc] */
    c->eip = 0x6030387u; recomp_jump(c, 0x603038du); return;
}

void fn_0603038d(X86 *RECOMP_CTX c) {
    {   /* 0603038d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603038du; recomp_jump(c, 0x603038eu); return;
}

void fn_0603038e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603038e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603038eu; recomp_jump(c, 0x6030391u); return;
}

void fn_06030391(X86 *RECOMP_CTX c) {
    {   /* 06030391 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030396u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030391u; recomp_jump(c, 0x6030396u); return;
}

void fn_06030396(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff134u);  /* 06030396 LEA ECX,dword ptr [EBP + -0xecc] */
    c->eip = 0x6030396u; recomp_jump(c, 0x603039cu); return;
}

void fn_0603039c(X86 *RECOMP_CTX c) {
    {   /* 0603039c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60303a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603039cu; recomp_jump(c, 0x60303a2u); return;
}

void fn_060303a2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060303a2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x60303a2u; recomp_jump(c, 0x60303a4u); return;
}

void fn_060303a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060303a4 MOV ECX,ESI */
    c->eip = 0x60303a4u; recomp_jump(c, 0x60303a6u); return;
}

void fn_060303a6(X86 *RECOMP_CTX c) {
    {   /* 060303a6 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x60303a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60303a6u; recomp_jump(c, 0x60303a9u); return;
}

void fn_060303a9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060303a9 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60303a9u; recomp_jump(c, 0x60303abu); return;
}

void fn_060303ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff888u);  /* 060303ab LEA ECX,dword ptr [EBP + -0x778] */
    c->eip = 0x60303abu; recomp_jump(c, 0x60303b1u); return;
}

void fn_060303b1(X86 *RECOMP_CTX c) {
    {   /* 060303b1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60303b1u; recomp_jump(c, 0x60303b2u); return;
}

void fn_060303b2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060303b2 MOV ECX,EAX */
    c->eip = 0x60303b2u; recomp_jump(c, 0x60303b4u); return;
}

void fn_060303b4(X86 *RECOMP_CTX c) {
    {   /* 060303b4 CALL dword ptr [EDX + 0x28] */
        uint32_t t_ = rd32((c->r[2] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x60303b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60303b4u; recomp_jump(c, 0x60303b7u); return;
}

void fn_060303b7(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060303b7 MOV EBX,EAX */
    c->eip = 0x60303b7u; recomp_jump(c, 0x60303b9u); return;
}

void fn_060303b9(X86 *RECOMP_CTX c) {
    {   /* 060303b9 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60303b9u; recomp_jump(c, 0x60303bbu); return;
}

void fn_060303bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60303bbu; recomp_jump(c, 0x603040fu); return; }  /* 060303bb JE 0x603040f */
    c->eip = 0x60303bbu; recomp_jump(c, 0x60303bdu); return;
}

void fn_060303bd(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[3] + 0x38u);  /* 060303bd LEA EDI,dword ptr [EBX + 0x38] */
    c->eip = 0x60303bdu; recomp_jump(c, 0x60303c0u); return;
}

void fn_060303c0(X86 *RECOMP_CTX c) {
    {   /* 060303c0 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60303c0u; recomp_jump(c, 0x60303c5u); return;
}

void fn_060303c5(X86 *RECOMP_CTX c) {
    {   /* 060303c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60303c5u; recomp_jump(c, 0x60303c6u); return;
}

void fn_060303c6(X86 *RECOMP_CTX c) {
    {   /* 060303c6 CALL dword ptr [0x60d716c] */
        uint32_t t_ = rd32(0x60d716cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60303ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60303c6u; recomp_jump(c, 0x60303ccu); return;
}

void fn_060303cc(X86 *RECOMP_CTX c) {
    {   /* 060303cc ADD ESP,0x8 */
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
    c->eip = 0x60303ccu; recomp_jump(c, 0x60303cfu); return;
}

void fn_060303cf(X86 *RECOMP_CTX c) {
    {   /* 060303cf TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60303cfu; recomp_jump(c, 0x60303d1u); return;
}

void fn_060303d1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60303d1u; recomp_jump(c, 0x60303edu); return; }  /* 060303d1 JE 0x60303ed */
    c->eip = 0x60303d1u; recomp_jump(c, 0x60303d3u); return;
}

void fn_060303d3(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[7];  /* 060303d3 MOV EBX,EDI */
    c->eip = 0x60303d3u; recomp_jump(c, 0x60303d5u); return;
}

void fn_060303d5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffac20u);  /* 060303d5 LEA EDI,dword ptr [EBP + -0x53e0] */
    c->eip = 0x60303d5u; recomp_jump(c, 0x60303dbu); return;
}

void fn_060303db(X86 *RECOMP_CTX c) {
    {   /* 060303db CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x60303e0u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x60303dbu; recomp_jump(c, 0x60303e0u); return;
}

void fn_060303e0(X86 *RECOMP_CTX c) {
    {   /* 060303e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60303e0u; recomp_jump(c, 0x60303e1u); return;
}

void fn_060303e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060303e1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60303e1u; recomp_jump(c, 0x60303e4u); return;
}

void fn_060303e4(X86 *RECOMP_CTX c) {
    {   /* 060303e4 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60303e9u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x60303e4u; recomp_jump(c, 0x60303e9u); return;
}

void fn_060303e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060303e9 MOV ECX,EDI */
    c->eip = 0x60303e9u; recomp_jump(c, 0x60303ebu); return;
}

void fn_060303eb(X86 *RECOMP_CTX c) {
    c->eip = 0x60303ebu; recomp_jump(c, 0x6030406u); return;  /* 060303eb JMP 0x6030406 */
}

void fn_060303ed(X86 *RECOMP_CTX c) {
    {   /* 060303ed ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    c->eip = 0x60303edu; recomp_jump(c, 0x60303f0u); return;
}

void fn_060303f0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffabe8u);  /* 060303f0 LEA EDI,dword ptr [EBP + -0x5418] */
    c->eip = 0x60303f0u; recomp_jump(c, 0x60303f6u); return;
}

void fn_060303f6(X86 *RECOMP_CTX c) {
    {   /* 060303f6 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x60303fbu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x60303f6u; recomp_jump(c, 0x60303fbu); return;
}

void fn_060303fb(X86 *RECOMP_CTX c) {
    {   /* 060303fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60303fbu; recomp_jump(c, 0x60303fcu); return;
}

void fn_060303fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060303fc LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60303fcu; recomp_jump(c, 0x60303ffu); return;
}

void fn_060303ff(X86 *RECOMP_CTX c) {
    {   /* 060303ff CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030404u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x60303ffu; recomp_jump(c, 0x6030404u); return;
}

void fn_06030404(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06030404 MOV ECX,EDI */
    c->eip = 0x6030404u; recomp_jump(c, 0x6030406u); return;
}

void fn_06030406(X86 *RECOMP_CTX c) {
    {   /* 06030406 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x603040cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030406u; recomp_jump(c, 0x603040cu); return;
}

void fn_0603040c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0603040c MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x603040cu; recomp_jump(c, 0x603040fu); return;
}

void fn_0603040f(X86 *RECOMP_CTX c) {
    {   /* 0603040f ADD dword ptr [EBP + 0x10],0x1 */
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
    c->eip = 0x603040fu; recomp_jump(c, 0x6030413u); return;
}

void fn_06030413(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff888u);  /* 06030413 LEA ECX,dword ptr [EBP + -0x778] */
    c->eip = 0x6030413u; recomp_jump(c, 0x6030419u); return;
}

void fn_06030419(X86 *RECOMP_CTX c) {
    {   /* 06030419 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603041fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030419u; recomp_jump(c, 0x603041fu); return;
}

void fn_0603041f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xffffffc4u));  /* 0603041f MOV EBX,dword ptr [EBP + -0x3c] */
    c->eip = 0x603041fu; recomp_jump(c, 0x6030422u); return;
}

void fn_06030422(X86 *RECOMP_CTX c) {
    {   /* 06030422 ADD EDI,0x1 */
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
    c->eip = 0x6030422u; recomp_jump(c, 0x6030425u); return;
}

void fn_06030425(X86 *RECOMP_CTX c) {
    {   /* 06030425 CMP EDI,EBX */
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
    c->eip = 0x6030425u; recomp_jump(c, 0x6030427u); return;
}

void fn_06030427(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 06030427 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x6030427u; recomp_jump(c, 0x603042au); return;
}

void fn_0603042a(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x603042au; recomp_jump(c, 0x6030170u); return; }  /* 0603042a JB 0x6030170 */
    c->eip = 0x603042au; recomp_jump(c, 0x6030430u); return;
}

void fn_06030430(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 06030430 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x6030430u; recomp_jump(c, 0x6030433u); return;
}

void fn_06030433(X86 *RECOMP_CTX c) {
    {   /* 06030433 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030433u; recomp_jump(c, 0x6030434u); return;
}

void fn_06030434(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030434 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030434u; recomp_jump(c, 0x6030437u); return;
}

void fn_06030437(X86 *RECOMP_CTX c) {
    {   /* 06030437 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x603043cu);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6030437u; recomp_jump(c, 0x603043cu); return;
}

void fn_0603043c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0603043c MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x603043cu; recomp_jump(c, 0x603043fu); return;
}

void fn_0603043f(X86 *RECOMP_CTX c) {
    {   /* 0603043f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603043fu; recomp_jump(c, 0x6030440u); return;
}

void fn_06030440(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9b00u);  /* 06030440 LEA ECX,dword ptr [EBP + -0x6500] */
    c->eip = 0x6030440u; recomp_jump(c, 0x6030446u); return;
}

void fn_06030446(X86 *RECOMP_CTX c) {
    {   /* 06030446 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x603044bu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6030446u; recomp_jump(c, 0x603044bu); return;
}

void fn_0603044b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9b00u);  /* 0603044b LEA ECX,dword ptr [EBP + -0x6500] */
    c->eip = 0x603044bu; recomp_jump(c, 0x6030451u); return;
}

void fn_06030451(X86 *RECOMP_CTX c) {
    {   /* 06030451 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030451u; recomp_jump(c, 0x6030452u); return;
}

void fn_06030452(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06030452 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6030452u; recomp_jump(c, 0x6030455u); return;
}

void fn_06030455(X86 *RECOMP_CTX c) {
    {   /* 06030455 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603045au);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6030455u; recomp_jump(c, 0x603045au); return;
}

void fn_0603045a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9b00u);  /* 0603045a LEA ECX,dword ptr [EBP + -0x6500] */
    c->eip = 0x603045au; recomp_jump(c, 0x6030460u); return;
}

void fn_06030460(X86 *RECOMP_CTX c) {
    {   /* 06030460 CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030465u);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x6030460u; recomp_jump(c, 0x6030465u); return;
}

void fn_06030465(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe98u);  /* 06030465 LEA ECX,dword ptr [EBP + -0x168] */
    c->eip = 0x6030465u; recomp_jump(c, 0x603046bu); return;
}

void fn_0603046b(X86 *RECOMP_CTX c) {
    {   /* 0603046b CALL 0x6022100 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030470u);
        recomp_call(c, 0x6022100u);
    }
    c->eip = 0x603046bu; recomp_jump(c, 0x6030470u); return;
}

void fn_06030470(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffea4u);  /* 06030470 LEA ECX,dword ptr [EBP + -0x15c] */
    c->eip = 0x6030470u; recomp_jump(c, 0x6030476u); return;
}

void fn_06030476(X86 *RECOMP_CTX c) {
    {   /* 06030476 CALL 0x601ff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x603047bu);
        recomp_call(c, 0x601ff00u);
    }
    c->eip = 0x6030476u; recomp_jump(c, 0x603047bu); return;
}

void fn_0603047b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0603047b LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x603047bu; recomp_jump(c, 0x603047eu); return;
}

void fn_0603047e(X86 *RECOMP_CTX c) {
    {   /* 0603047e CALL 0x601e670 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030483u);
        recomp_call(c, 0x601e670u);
    }
    c->eip = 0x603047eu; recomp_jump(c, 0x6030483u); return;
}

void fn_06030483(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb700u);  /* 06030483 LEA ECX,dword ptr [EBP + -0x4900] */
    c->eip = 0x6030483u; recomp_jump(c, 0x6030489u); return;
}

void fn_06030489(X86 *RECOMP_CTX c) {
    {   /* 06030489 CALL 0x601ef20 */
        c->r[4] -= 4; wr32(c->r[4], 0x603048eu);
        recomp_call(c, 0x601ef20u);
    }
    c->eip = 0x6030489u; recomp_jump(c, 0x603048eu); return;
}

void fn_0603048e(X86 *RECOMP_CTX c) {
    c->eip = 0x603048eu; recomp_jump(c, 0x60314b7u); return;  /* 0603048e JMP 0x60314b7 */
}

void fn_06030493(X86 *RECOMP_CTX c) {
    {   /* 06030493 PUSH 0x60d8d64 */
        uint32_t v_ = 0x60d8d64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030493u; recomp_jump(c, 0x6030498u); return;
}

void fn_06030498(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffcd8u);  /* 06030498 LEA ECX,dword ptr [EBP + -0x328] */
    c->eip = 0x6030498u; recomp_jump(c, 0x603049eu); return;
}

void fn_0603049e(X86 *RECOMP_CTX c) {
    {   /* 0603049e CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60304a3u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x603049eu; recomp_jump(c, 0x60304a3u); return;
}

void fn_060304a3(X86 *RECOMP_CTX c) {
    {   /* 060304a3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60304a3u; recomp_jump(c, 0x60304a4u); return;
}

void fn_060304a4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060304a4 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60304a4u; recomp_jump(c, 0x60304a7u); return;
}

void fn_060304a7(X86 *RECOMP_CTX c) {
    {   /* 060304a7 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60304acu);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x60304a7u; recomp_jump(c, 0x60304acu); return;
}

void fn_060304ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffcd8u);  /* 060304ac LEA ECX,dword ptr [EBP + -0x328] */
    c->eip = 0x60304acu; recomp_jump(c, 0x60304b2u); return;
}

void fn_060304b2(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 060304b2 MOV BL,AL */
    c->eip = 0x60304b2u; recomp_jump(c, 0x60304b4u); return;
}

void fn_060304b4(X86 *RECOMP_CTX c) {
    {   /* 060304b4 CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x60304b9u);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x60304b4u; recomp_jump(c, 0x60304b9u); return;
}

void fn_060304b9(X86 *RECOMP_CTX c) {
    {   /* 060304b9 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60304b9u; recomp_jump(c, 0x60304bbu); return;
}

void fn_060304bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60304bbu; recomp_jump(c, 0x60307eau); return; }  /* 060304bb JE 0x60307ea */
    c->eip = 0x60304bbu; recomp_jump(c, 0x60304c1u); return;
}

void fn_060304c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060304c1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60304c1u; recomp_jump(c, 0x60304c4u); return;
}

void fn_060304c4(X86 *RECOMP_CTX c) {
    {   /* 060304c4 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60304c9u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x60304c4u; recomp_jump(c, 0x60304c9u); return;
}

void fn_060304c9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe4cu), (uint32_t)(c->r[7]));  /* 060304c9 MOV dword ptr [EBP + -0x1b4],EDI */
    c->eip = 0x60304c9u; recomp_jump(c, 0x60304cfu); return;
}

void fn_060304cf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe50u), (uint32_t)(c->r[7]));  /* 060304cf MOV dword ptr [EBP + -0x1b0],EDI */
    c->eip = 0x60304cfu; recomp_jump(c, 0x60304d5u); return;
}

void fn_060304d5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe54u), (uint32_t)(c->r[7]));  /* 060304d5 MOV dword ptr [EBP + -0x1ac],EDI */
    c->eip = 0x60304d5u; recomp_jump(c, 0x60304dbu); return;
}

void fn_060304db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060304db MOV EDX,dword ptr [ESI] */
    c->eip = 0x60304dbu; recomp_jump(c, 0x60304ddu); return;
}

void fn_060304dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060304dd MOV ECX,ESI */
    c->eip = 0x60304ddu; recomp_jump(c, 0x60304dfu); return;
}

void fn_060304df(X86 *RECOMP_CTX c) {
    {   /* 060304df CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60304e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60304dfu; recomp_jump(c, 0x60304e2u); return;
}

void fn_060304e2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060304e2 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60304e2u; recomp_jump(c, 0x60304e4u); return;
}

void fn_060304e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 060304e4 LEA ECX,dword ptr [EBP + -0x1b8] */
    c->eip = 0x60304e4u; recomp_jump(c, 0x60304eau); return;
}

void fn_060304ea(X86 *RECOMP_CTX c) {
    {   /* 060304ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60304eau; recomp_jump(c, 0x60304ebu); return;
}

void fn_060304eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060304eb MOV ECX,EAX */
    c->eip = 0x60304ebu; recomp_jump(c, 0x60304edu); return;
}

void fn_060304ed(X86 *RECOMP_CTX c) {
    {   /* 060304ed CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60304f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60304edu; recomp_jump(c, 0x60304f0u); return;
}

void fn_060304f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 060304f0 LEA ECX,dword ptr [EBP + -0x1c4] */
    c->eip = 0x60304f0u; recomp_jump(c, 0x60304f6u); return;
}

void fn_060304f6(X86 *RECOMP_CTX c) {
    {   /* 060304f6 CALL 0x60221b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60304fbu);
        recomp_call(c, 0x60221b0u);
    }
    c->eip = 0x60304f6u; recomp_jump(c, 0x60304fbu); return;
}

void fn_060304fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 060304fb LEA ECX,dword ptr [EBP + -0x1b8] */
    c->eip = 0x60304fbu; recomp_jump(c, 0x6030501u); return;
}

void fn_06030501(X86 *RECOMP_CTX c) {
    {   /* 06030501 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030501u; recomp_jump(c, 0x6030503u); return;
}

void fn_06030503(X86 *RECOMP_CTX c) {
    {   /* 06030503 CALL 0x6015060 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030508u);
        recomp_call(c, 0x6015060u);
    }
    c->eip = 0x6030503u; recomp_jump(c, 0x6030508u); return;
}

void fn_06030508(X86 *RECOMP_CTX c) {
    {   /* 06030508 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030508u; recomp_jump(c, 0x603050au); return;
}

void fn_0603050a(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x603050au; recomp_jump(c, 0x6030554u); return; }  /* 0603050a JBE 0x6030554 */
    c->eip = 0x603050au; recomp_jump(c, 0x603050cu); return;
}

void fn_0603050c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0603050c LEA ESP,dword ptr [ESP] */
    c->eip = 0x603050cu; recomp_jump(c, 0x6030510u); return;
}

void fn_06030510(X86 *RECOMP_CTX c) {
    {   /* 06030510 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030510u; recomp_jump(c, 0x6030511u); return;
}

void fn_06030511(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 06030511 LEA ECX,dword ptr [EBP + -0x1b8] */
    c->eip = 0x6030511u; recomp_jump(c, 0x6030517u); return;
}

void fn_06030517(X86 *RECOMP_CTX c) {
    {   /* 06030517 CALL 0x601b8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603051cu);
        recomp_call(c, 0x601b8b0u);
    }
    c->eip = 0x6030517u; recomp_jump(c, 0x603051cu); return;
}

void fn_0603051c(X86 *RECOMP_CTX c) {
    {   /* 0603051c ADD EAX,0x4 */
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
    c->eip = 0x603051cu; recomp_jump(c, 0x603051fu); return;
}

void fn_0603051f(X86 *RECOMP_CTX c) {
    {   /* 0603051f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603051fu; recomp_jump(c, 0x6030520u); return;
}

void fn_06030520(X86 *RECOMP_CTX c) {
    {   /* 06030520 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030520u; recomp_jump(c, 0x6030521u); return;
}

void fn_06030521(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 06030521 LEA ECX,dword ptr [EBP + -0x1b8] */
    c->eip = 0x6030521u; recomp_jump(c, 0x6030527u); return;
}

void fn_06030527(X86 *RECOMP_CTX c) {
    {   /* 06030527 CALL 0x601b8b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603052cu);
        recomp_call(c, 0x601b8b0u);
    }
    c->eip = 0x6030527u; recomp_jump(c, 0x603052cu); return;
}

void fn_0603052c(X86 *RECOMP_CTX c) {
    {   /* 0603052c ADD EAX,0x8 */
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
    c->eip = 0x603052cu; recomp_jump(c, 0x603052fu); return;
}

void fn_0603052f(X86 *RECOMP_CTX c) {
    {   /* 0603052f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603052fu; recomp_jump(c, 0x6030530u); return;
}

void fn_06030530(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 06030530 LEA ECX,dword ptr [EBP + -0x1c4] */
    c->eip = 0x6030530u; recomp_jump(c, 0x6030536u); return;
}

void fn_06030536(X86 *RECOMP_CTX c) {
    {   /* 06030536 CALL 0x6021f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x603053bu);
        recomp_call(c, 0x6021f40u);
    }
    c->eip = 0x6030536u; recomp_jump(c, 0x603053bu); return;
}

void fn_0603053b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603053b MOV ECX,EAX */
    c->eip = 0x603053bu; recomp_jump(c, 0x603053du); return;
}

void fn_0603053d(X86 *RECOMP_CTX c) {
    {   /* 0603053d CALL 0x601dd90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030542u);
        recomp_call(c, 0x601dd90u);
    }
    c->eip = 0x603053du; recomp_jump(c, 0x6030542u); return;
}

void fn_06030542(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 06030542 LEA ECX,dword ptr [EBP + -0x1b8] */
    c->eip = 0x6030542u; recomp_jump(c, 0x6030548u); return;
}

void fn_06030548(X86 *RECOMP_CTX c) {
    {   /* 06030548 ADD EBX,0x1 */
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
    c->eip = 0x6030548u; recomp_jump(c, 0x603054bu); return;
}

void fn_0603054b(X86 *RECOMP_CTX c) {
    {   /* 0603054b CALL 0x6015060 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030550u);
        recomp_call(c, 0x6015060u);
    }
    c->eip = 0x603054bu; recomp_jump(c, 0x6030550u); return;
}

void fn_06030550(X86 *RECOMP_CTX c) {
    {   /* 06030550 CMP EBX,EAX */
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
    c->eip = 0x6030550u; recomp_jump(c, 0x6030552u); return;
}

void fn_06030552(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030552u; recomp_jump(c, 0x6030510u); return; }  /* 06030552 JB 0x6030510 */
    c->eip = 0x6030552u; recomp_jump(c, 0x6030554u); return;
}

void fn_06030554(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06030554 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6030554u; recomp_jump(c, 0x6030556u); return;
}

void fn_06030556(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030556 MOV ECX,ESI */
    c->eip = 0x6030556u; recomp_jump(c, 0x6030558u); return;
}

void fn_06030558(X86 *RECOMP_CTX c) {
    {   /* 06030558 CALL dword ptr [EDX + 0x50] */
        uint32_t t_ = rd32((c->r[2] + 0x50u));
        c->r[4] -= 4; wr32(c->r[4], 0x603055bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030558u; recomp_jump(c, 0x603055bu); return;
}

void fn_0603055b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0603055b MOV EDX,dword ptr [EAX] */
    c->eip = 0x603055bu; recomp_jump(c, 0x603055du); return;
}

void fn_0603055d(X86 *RECOMP_CTX c) {
    {   /* 0603055d PUSH 0x60f8838 */
        uint32_t v_ = 0x60f8838u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603055du; recomp_jump(c, 0x6030562u); return;
}

void fn_06030562(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030562 MOV ECX,EAX */
    c->eip = 0x6030562u; recomp_jump(c, 0x6030564u); return;
}

void fn_06030564(X86 *RECOMP_CTX c) {
    {   /* 06030564 CALL dword ptr [EDX + 0x28] */
        uint32_t t_ = rd32((c->r[2] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030567u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030564u; recomp_jump(c, 0x6030567u); return;
}

void fn_06030567(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06030567 MOV ESI,EAX */
    c->eip = 0x6030567u; recomp_jump(c, 0x6030569u); return;
}

void fn_06030569(X86 *RECOMP_CTX c) {
    {   /* 06030569 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030569u; recomp_jump(c, 0x603056bu); return;
}

void fn_0603056b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603056bu; recomp_jump(c, 0x603079au); return; }  /* 0603056b JE 0x603079a */
    c->eip = 0x603056bu; recomp_jump(c, 0x6030571u); return;
}

void fn_06030571(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1cu);  /* 06030571 LEA EAX,dword ptr [ESI + 0x1c] */
    c->eip = 0x6030571u; recomp_jump(c, 0x6030574u); return;
}

void fn_06030574(X86 *RECOMP_CTX c) {
    {   /* 06030574 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030574u; recomp_jump(c, 0x6030575u); return;
}

void fn_06030575(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffec8u);  /* 06030575 LEA ECX,dword ptr [EBP + -0x138] */
    c->eip = 0x6030575u; recomp_jump(c, 0x603057bu); return;
}

void fn_0603057b(X86 *RECOMP_CTX c) {
    {   /* 0603057b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603057bu; recomp_jump(c, 0x603057cu); return;
}

void fn_0603057c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 0603057c LEA ECX,dword ptr [EBP + -0x1c4] */
    c->eip = 0x603057cu; recomp_jump(c, 0x6030582u); return;
}

void fn_06030582(X86 *RECOMP_CTX c) {
    {   /* 06030582 CALL 0x601b9a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030587u);
        recomp_call(c, 0x601b9a0u);
    }
    c->eip = 0x6030582u; recomp_jump(c, 0x6030587u); return;
}

void fn_06030587(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 06030587 MOV EDI,dword ptr [EAX] */
    c->eip = 0x6030587u; recomp_jump(c, 0x6030589u); return;
}

void fn_06030589(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffe40u));  /* 06030589 MOV EDX,dword ptr [EBP + -0x1c0] */
    c->eip = 0x6030589u; recomp_jump(c, 0x603058fu); return;
}

void fn_0603058f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 0603058f LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x603058fu; recomp_jump(c, 0x6030592u); return;
}

void fn_06030592(X86 *RECOMP_CTX c) {
    {   /* 06030592 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030592u; recomp_jump(c, 0x6030593u); return;
}

void fn_06030593(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06030593 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6030593u; recomp_jump(c, 0x6030596u); return;
}

void fn_06030596(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 06030596 MOV dword ptr [EBP + 0x10],EDI */
    c->eip = 0x6030596u; recomp_jump(c, 0x6030599u); return;
}

void fn_06030599(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 06030599 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x6030599u; recomp_jump(c, 0x603059cu); return;
}

void fn_0603059c(X86 *RECOMP_CTX c) {
    {   /* 0603059c CALL 0x6017e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60305a1u);
        recomp_call(c, 0x6017e60u);
    }
    c->eip = 0x603059cu; recomp_jump(c, 0x60305a1u); return;
}

void fn_060305a1(X86 *RECOMP_CTX c) {
    {   /* 060305a1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60305a1u; recomp_jump(c, 0x60305a3u); return;
}

void fn_060305a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60305a3u; recomp_jump(c, 0x6030609u); return; }  /* 060305a3 JE 0x6030609 */
    c->eip = 0x60305a3u; recomp_jump(c, 0x60305a5u); return;
}

void fn_060305a5(X86 *RECOMP_CTX c) {
    {   /* 060305a5 ADD EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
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
    c->eip = 0x60305a5u; recomp_jump(c, 0x60305a8u); return;
}

void fn_060305a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060305a8 MOV ECX,EDI */
    c->eip = 0x60305a8u; recomp_jump(c, 0x60305aau); return;
}

void fn_060305aa(X86 *RECOMP_CTX c) {
    {   /* 060305aa CALL 0x6014f20 */
        c->r[4] -= 4; wr32(c->r[4], 0x60305afu);
        recomp_call(c, 0x6014f20u);
    }
    c->eip = 0x60305aau; recomp_jump(c, 0x60305afu); return;
}

void fn_060305af(X86 *RECOMP_CTX c) {
    {   /* 060305af CMP EAX,0x1 */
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
    c->eip = 0x60305afu; recomp_jump(c, 0x60305b2u); return;
}

void fn_060305b2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60305b2u; recomp_jump(c, 0x6030609u); return; }  /* 060305b2 JNE 0x6030609 */
    c->eip = 0x60305b2u; recomp_jump(c, 0x60305b4u); return;
}

void fn_060305b4(X86 *RECOMP_CTX c) {
    {   /* 060305b4 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60305b4u; recomp_jump(c, 0x60305b6u); return;
}

void fn_060305b6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060305b6 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60305b6u; recomp_jump(c, 0x60305b9u); return;
}

void fn_060305b9(X86 *RECOMP_CTX c) {
    {   /* 060305b9 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60305beu);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x60305b9u; recomp_jump(c, 0x60305beu); return;
}

void fn_060305be(X86 *RECOMP_CTX c) {
    {   /* 060305be PUSH 0x60d8d60 */
        uint32_t v_ = 0x60d8d60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60305beu; recomp_jump(c, 0x60305c3u); return;
}

void fn_060305c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0fcu);  /* 060305c3 LEA ECX,dword ptr [EBP + -0xf04] */
    c->eip = 0x60305c3u; recomp_jump(c, 0x60305c9u); return;
}

void fn_060305c9(X86 *RECOMP_CTX c) {
    {   /* 060305c9 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60305cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60305c9u; recomp_jump(c, 0x60305cfu); return;
}

void fn_060305cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0fcu);  /* 060305cf LEA ECX,dword ptr [EBP + -0xf04] */
    c->eip = 0x60305cfu; recomp_jump(c, 0x60305d5u); return;
}

void fn_060305d5(X86 *RECOMP_CTX c) {
    {   /* 060305d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60305d5u; recomp_jump(c, 0x60305d6u); return;
}

void fn_060305d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060305d6 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60305d6u; recomp_jump(c, 0x60305d9u); return;
}

void fn_060305d9(X86 *RECOMP_CTX c) {
    {   /* 060305d9 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60305deu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60305d9u; recomp_jump(c, 0x60305deu); return;
}

void fn_060305de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0fcu);  /* 060305de LEA ECX,dword ptr [EBP + -0xf04] */
    c->eip = 0x60305deu; recomp_jump(c, 0x60305e4u); return;
}

void fn_060305e4(X86 *RECOMP_CTX c) {
    {   /* 060305e4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60305eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60305e4u; recomp_jump(c, 0x60305eau); return;
}

void fn_060305ea(X86 *RECOMP_CTX c) {
    {   /* 060305ea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60305eau; recomp_jump(c, 0x60305ebu); return;
}

void fn_060305eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060305eb LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60305ebu; recomp_jump(c, 0x60305eeu); return;
}

void fn_060305ee(X86 *RECOMP_CTX c) {
    {   /* 060305ee CALL 0x601dcf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60305f3u);
        recomp_call(c, 0x601dcf0u);
    }
    c->eip = 0x60305eeu; recomp_jump(c, 0x60305f3u); return;
}

void fn_060305f3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 060305f3 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x60305f3u; recomp_jump(c, 0x60305f6u); return;
}

void fn_060305f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 060305f6 MOV EAX,dword ptr [EDX] */
    c->eip = 0x60305f6u; recomp_jump(c, 0x60305f8u); return;
}

void fn_060305f8(X86 *RECOMP_CTX c) {
    {   /* 060305f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60305f8u; recomp_jump(c, 0x60305f9u); return;
}

void fn_060305f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060305f9 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60305f9u; recomp_jump(c, 0x60305fcu); return;
}

void fn_060305fc(X86 *RECOMP_CTX c) {
    {   /* 060305fc CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030601u);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x60305fcu; recomp_jump(c, 0x6030601u); return;
}

void fn_06030601(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06030601 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6030601u; recomp_jump(c, 0x6030604u); return;
}

void fn_06030604(X86 *RECOMP_CTX c) {
    {   /* 06030604 CALL 0x601ce60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030609u);
        recomp_call(c, 0x601ce60u);
    }
    c->eip = 0x6030604u; recomp_jump(c, 0x6030609u); return;
}

void fn_06030609(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x70u));  /* 06030609 MOV EBX,dword ptr [ESI + 0x70] */
    c->eip = 0x6030609u; recomp_jump(c, 0x603060cu); return;
}

void fn_0603060c(X86 *RECOMP_CTX c) {
    {   /* 0603060c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603060cu; recomp_jump(c, 0x603060eu); return;
}

void fn_0603060e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603060e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603060eu; recomp_jump(c, 0x6030611u); return;
}

void fn_06030611(X86 *RECOMP_CTX c) {
    {   /* 06030611 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030616u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x6030611u; recomp_jump(c, 0x6030616u); return;
}

void fn_06030616(X86 *RECOMP_CTX c) {
    {   /* 06030616 PUSH 0x60d8f9c */
        uint32_t v_ = 0x60d8f9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030616u; recomp_jump(c, 0x603061bu); return;
}

void fn_0603061b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0c4u);  /* 0603061b LEA ECX,dword ptr [EBP + -0xf3c] */
    c->eip = 0x603061bu; recomp_jump(c, 0x6030621u); return;
}

void fn_06030621(X86 *RECOMP_CTX c) {
    {   /* 06030621 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030627u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030621u; recomp_jump(c, 0x6030627u); return;
}

void fn_06030627(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0c4u);  /* 06030627 LEA ECX,dword ptr [EBP + -0xf3c] */
    c->eip = 0x6030627u; recomp_jump(c, 0x603062du); return;
}

void fn_0603062d(X86 *RECOMP_CTX c) {
    {   /* 0603062d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603062du; recomp_jump(c, 0x603062eu); return;
}

void fn_0603062e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603062e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603062eu; recomp_jump(c, 0x6030631u); return;
}

void fn_06030631(X86 *RECOMP_CTX c) {
    {   /* 06030631 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030636u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6030631u; recomp_jump(c, 0x6030636u); return;
}

void fn_06030636(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0c4u);  /* 06030636 LEA ECX,dword ptr [EBP + -0xf3c] */
    c->eip = 0x6030636u; recomp_jump(c, 0x603063cu); return;
}

void fn_0603063c(X86 *RECOMP_CTX c) {
    {   /* 0603063c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030642u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603063cu; recomp_jump(c, 0x6030642u); return;
}

void fn_06030642(X86 *RECOMP_CTX c) {
    {   /* 06030642 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030642u; recomp_jump(c, 0x6030643u); return;
}

void fn_06030643(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030643 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030643u; recomp_jump(c, 0x6030646u); return;
}

void fn_06030646(X86 *RECOMP_CTX c) {
    {   /* 06030646 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x603064bu);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x6030646u; recomp_jump(c, 0x603064bu); return;
}

void fn_0603064b(X86 *RECOMP_CTX c) {
    {   /* 0603064b PUSH 0x60d8fd4 */
        uint32_t v_ = 0x60d8fd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603064bu; recomp_jump(c, 0x6030650u); return;
}

void fn_06030650(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff08cu);  /* 06030650 LEA ECX,dword ptr [EBP + -0xf74] */
    c->eip = 0x6030650u; recomp_jump(c, 0x6030656u); return;
}

void fn_06030656(X86 *RECOMP_CTX c) {
    {   /* 06030656 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603065cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030656u; recomp_jump(c, 0x603065cu); return;
}

void fn_0603065c(X86 *RECOMP_CTX c) {
    {   /* 0603065c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603065cu; recomp_jump(c, 0x603065eu); return;
}

void fn_0603065e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff08cu);  /* 0603065e LEA EDX,dword ptr [EBP + -0xf74] */
    c->eip = 0x603065eu; recomp_jump(c, 0x6030664u); return;
}

void fn_06030664(X86 *RECOMP_CTX c) {
    {   /* 06030664 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030664u; recomp_jump(c, 0x6030665u); return;
}

void fn_06030665(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030665 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030665u; recomp_jump(c, 0x6030668u); return;
}

void fn_06030668(X86 *RECOMP_CTX c) {
    {   /* 06030668 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x603066du);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030668u; recomp_jump(c, 0x603066du); return;
}

void fn_0603066d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff08cu);  /* 0603066d LEA ECX,dword ptr [EBP + -0xf74] */
    c->eip = 0x603066du; recomp_jump(c, 0x6030673u); return;
}

void fn_06030673(X86 *RECOMP_CTX c) {
    {   /* 06030673 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030679u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030673u; recomp_jump(c, 0x6030679u); return;
}

void fn_06030679(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x74u));  /* 06030679 MOV EBX,dword ptr [ESI + 0x74] */
    c->eip = 0x6030679u; recomp_jump(c, 0x603067cu); return;
}

void fn_0603067c(X86 *RECOMP_CTX c) {
    {   /* 0603067c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603067cu; recomp_jump(c, 0x603067eu); return;
}

void fn_0603067e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603067e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603067eu; recomp_jump(c, 0x6030681u); return;
}

void fn_06030681(X86 *RECOMP_CTX c) {
    {   /* 06030681 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030686u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x6030681u; recomp_jump(c, 0x6030686u); return;
}

void fn_06030686(X86 *RECOMP_CTX c) {
    {   /* 06030686 PUSH 0x60d8f90 */
        uint32_t v_ = 0x60d8f90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030686u; recomp_jump(c, 0x603068bu); return;
}

void fn_0603068b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff054u);  /* 0603068b LEA ECX,dword ptr [EBP + -0xfac] */
    c->eip = 0x603068bu; recomp_jump(c, 0x6030691u); return;
}

void fn_06030691(X86 *RECOMP_CTX c) {
    {   /* 06030691 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030697u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030691u; recomp_jump(c, 0x6030697u); return;
}

void fn_06030697(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff054u);  /* 06030697 LEA EAX,dword ptr [EBP + -0xfac] */
    c->eip = 0x6030697u; recomp_jump(c, 0x603069du); return;
}

void fn_0603069d(X86 *RECOMP_CTX c) {
    {   /* 0603069d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603069du; recomp_jump(c, 0x603069eu); return;
}

void fn_0603069e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603069e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603069eu; recomp_jump(c, 0x60306a1u); return;
}

void fn_060306a1(X86 *RECOMP_CTX c) {
    {   /* 060306a1 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60306a6u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60306a1u; recomp_jump(c, 0x60306a6u); return;
}

void fn_060306a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff054u);  /* 060306a6 LEA ECX,dword ptr [EBP + -0xfac] */
    c->eip = 0x60306a6u; recomp_jump(c, 0x60306acu); return;
}

void fn_060306ac(X86 *RECOMP_CTX c) {
    {   /* 060306ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60306b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60306acu; recomp_jump(c, 0x60306b2u); return;
}

void fn_060306b2(X86 *RECOMP_CTX c) {
    {   /* 060306b2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60306b2u; recomp_jump(c, 0x60306b3u); return;
}

void fn_060306b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060306b3 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60306b3u; recomp_jump(c, 0x60306b6u); return;
}

void fn_060306b6(X86 *RECOMP_CTX c) {
    {   /* 060306b6 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60306bbu);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x60306b6u; recomp_jump(c, 0x60306bbu); return;
}

void fn_060306bb(X86 *RECOMP_CTX c) {
    {   /* 060306bb PUSH 0x60d8fd4 */
        uint32_t v_ = 0x60d8fd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60306bbu; recomp_jump(c, 0x60306c0u); return;
}

void fn_060306c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff01cu);  /* 060306c0 LEA ECX,dword ptr [EBP + -0xfe4] */
    c->eip = 0x60306c0u; recomp_jump(c, 0x60306c6u); return;
}

void fn_060306c6(X86 *RECOMP_CTX c) {
    {   /* 060306c6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60306ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60306c6u; recomp_jump(c, 0x60306ccu); return;
}

void fn_060306cc(X86 *RECOMP_CTX c) {
    {   /* 060306cc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60306ccu; recomp_jump(c, 0x60306ceu); return;
}

void fn_060306ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff01cu);  /* 060306ce LEA ECX,dword ptr [EBP + -0xfe4] */
    c->eip = 0x60306ceu; recomp_jump(c, 0x60306d4u); return;
}

void fn_060306d4(X86 *RECOMP_CTX c) {
    {   /* 060306d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60306d4u; recomp_jump(c, 0x60306d5u); return;
}

void fn_060306d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060306d5 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60306d5u; recomp_jump(c, 0x60306d8u); return;
}

void fn_060306d8(X86 *RECOMP_CTX c) {
    {   /* 060306d8 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x60306ddu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x60306d8u; recomp_jump(c, 0x60306ddu); return;
}

void fn_060306dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff01cu);  /* 060306dd LEA ECX,dword ptr [EBP + -0xfe4] */
    c->eip = 0x60306ddu; recomp_jump(c, 0x60306e3u); return;
}

void fn_060306e3(X86 *RECOMP_CTX c) {
    {   /* 060306e3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60306e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60306e3u; recomp_jump(c, 0x60306e9u); return;
}

void fn_060306e9(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x78u));  /* 060306e9 MOV EBX,dword ptr [ESI + 0x78] */
    c->eip = 0x60306e9u; recomp_jump(c, 0x60306ecu); return;
}

void fn_060306ec(X86 *RECOMP_CTX c) {
    {   /* 060306ec PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60306ecu; recomp_jump(c, 0x60306eeu); return;
}

void fn_060306ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060306ee LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60306eeu; recomp_jump(c, 0x60306f1u); return;
}

void fn_060306f1(X86 *RECOMP_CTX c) {
    {   /* 060306f1 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60306f6u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x60306f1u; recomp_jump(c, 0x60306f6u); return;
}

void fn_060306f6(X86 *RECOMP_CTX c) {
    {   /* 060306f6 PUSH 0x60d8f80 */
        uint32_t v_ = 0x60d8f80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60306f6u; recomp_jump(c, 0x60306fbu); return;
}

void fn_060306fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffefe4u);  /* 060306fb LEA ECX,dword ptr [EBP + -0x101c] */
    c->eip = 0x60306fbu; recomp_jump(c, 0x6030701u); return;
}

void fn_06030701(X86 *RECOMP_CTX c) {
    {   /* 06030701 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030707u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030701u; recomp_jump(c, 0x6030707u); return;
}

void fn_06030707(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffefe4u);  /* 06030707 LEA EDX,dword ptr [EBP + -0x101c] */
    c->eip = 0x6030707u; recomp_jump(c, 0x603070du); return;
}

void fn_0603070d(X86 *RECOMP_CTX c) {
    {   /* 0603070d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603070du; recomp_jump(c, 0x603070eu); return;
}

void fn_0603070e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603070e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603070eu; recomp_jump(c, 0x6030711u); return;
}

void fn_06030711(X86 *RECOMP_CTX c) {
    {   /* 06030711 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030716u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6030711u; recomp_jump(c, 0x6030716u); return;
}

void fn_06030716(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffefe4u);  /* 06030716 LEA ECX,dword ptr [EBP + -0x101c] */
    c->eip = 0x6030716u; recomp_jump(c, 0x603071cu); return;
}

void fn_0603071c(X86 *RECOMP_CTX c) {
    {   /* 0603071c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030722u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603071cu; recomp_jump(c, 0x6030722u); return;
}

void fn_06030722(X86 *RECOMP_CTX c) {
    {   /* 06030722 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030722u; recomp_jump(c, 0x6030723u); return;
}

void fn_06030723(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030723 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030723u; recomp_jump(c, 0x6030726u); return;
}

void fn_06030726(X86 *RECOMP_CTX c) {
    {   /* 06030726 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x603072bu);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x6030726u; recomp_jump(c, 0x603072bu); return;
}

void fn_0603072b(X86 *RECOMP_CTX c) {
    {   /* 0603072b PUSH 0x60d8fd4 */
        uint32_t v_ = 0x60d8fd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603072bu; recomp_jump(c, 0x6030730u); return;
}

void fn_06030730(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffefacu);  /* 06030730 LEA ECX,dword ptr [EBP + -0x1054] */
    c->eip = 0x6030730u; recomp_jump(c, 0x6030736u); return;
}

void fn_06030736(X86 *RECOMP_CTX c) {
    {   /* 06030736 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603073cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030736u; recomp_jump(c, 0x603073cu); return;
}

void fn_0603073c(X86 *RECOMP_CTX c) {
    {   /* 0603073c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603073cu; recomp_jump(c, 0x603073eu); return;
}

void fn_0603073e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffefacu);  /* 0603073e LEA EAX,dword ptr [EBP + -0x1054] */
    c->eip = 0x603073eu; recomp_jump(c, 0x6030744u); return;
}

void fn_06030744(X86 *RECOMP_CTX c) {
    {   /* 06030744 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030744u; recomp_jump(c, 0x6030745u); return;
}

void fn_06030745(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030745 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030745u; recomp_jump(c, 0x6030748u); return;
}

void fn_06030748(X86 *RECOMP_CTX c) {
    {   /* 06030748 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x603074du);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030748u; recomp_jump(c, 0x603074du); return;
}

void fn_0603074d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffefacu);  /* 0603074d LEA ECX,dword ptr [EBP + -0x1054] */
    c->eip = 0x603074du; recomp_jump(c, 0x6030753u); return;
}

void fn_06030753(X86 *RECOMP_CTX c) {
    {   /* 06030753 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030759u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030753u; recomp_jump(c, 0x6030759u); return;
}

void fn_06030759(X86 *RECOMP_CTX c) {
    {   /* 06030759 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030759u; recomp_jump(c, 0x603075bu); return;
}

void fn_0603075b(X86 *RECOMP_CTX c) {
    {   /* 0603075b CMP dword ptr [ESI + 0x84],ECX */
        uint32_t ad_ = (c->r[6] + 0x84u);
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
    c->eip = 0x603075bu; recomp_jump(c, 0x6030761u); return;
}

void fn_06030761(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(0x2u));  /* 06030761 MOV dword ptr [EBP + 0x10],0x2 */
    c->eip = 0x6030761u; recomp_jump(c, 0x6030768u); return;
}

void fn_06030768(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06030768 SETE CL */
    c->eip = 0x6030768u; recomp_jump(c, 0x603076bu); return;
}

void fn_0603076b(X86 *RECOMP_CTX c) {
    {   /* 0603076b PUSH 0x60d8fcc */
        uint32_t v_ = 0x60d8fccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603076bu; recomp_jump(c, 0x6030770u); return;
}

void fn_06030770(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06030770 MOV ESI,ECX */
    c->eip = 0x6030770u; recomp_jump(c, 0x6030772u); return;
}

void fn_06030772(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffef74u);  /* 06030772 LEA ECX,dword ptr [EBP + -0x108c] */
    c->eip = 0x6030772u; recomp_jump(c, 0x6030778u); return;
}

void fn_06030778(X86 *RECOMP_CTX c) {
    {   /* 06030778 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603077eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030778u; recomp_jump(c, 0x603077eu); return;
}

void fn_0603077e(X86 *RECOMP_CTX c) {
    {   /* 0603077e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603077eu; recomp_jump(c, 0x603077fu); return;
}

void fn_0603077f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffef74u);  /* 0603077f LEA EDX,dword ptr [EBP + -0x108c] */
    c->eip = 0x603077fu; recomp_jump(c, 0x6030785u); return;
}

void fn_06030785(X86 *RECOMP_CTX c) {
    {   /* 06030785 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030785u; recomp_jump(c, 0x6030786u); return;
}

void fn_06030786(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030786 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030786u; recomp_jump(c, 0x6030789u); return;
}

void fn_06030789(X86 *RECOMP_CTX c) {
    {   /* 06030789 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x603078eu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030789u; recomp_jump(c, 0x603078eu); return;
}

void fn_0603078e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffef74u);  /* 0603078e LEA ECX,dword ptr [EBP + -0x108c] */
    c->eip = 0x603078eu; recomp_jump(c, 0x6030794u); return;
}

void fn_06030794(X86 *RECOMP_CTX c) {
    {   /* 06030794 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603079au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030794u; recomp_jump(c, 0x603079au); return;
}

void fn_0603079a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603079a MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603079au; recomp_jump(c, 0x603079du); return;
}

void fn_0603079d(X86 *RECOMP_CTX c) {
    {   /* 0603079d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603079du; recomp_jump(c, 0x603079eu); return;
}

void fn_0603079e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603079e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603079eu; recomp_jump(c, 0x60307a1u); return;
}

void fn_060307a1(X86 *RECOMP_CTX c) {
    {   /* 060307a1 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x60307a6u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x60307a1u; recomp_jump(c, 0x60307a6u); return;
}

void fn_060307a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 060307a6 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60307a6u; recomp_jump(c, 0x60307a9u); return;
}

void fn_060307a9(X86 *RECOMP_CTX c) {
    {   /* 060307a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60307a9u; recomp_jump(c, 0x60307aau); return;
}

void fn_060307aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9ac0u);  /* 060307aa LEA ECX,dword ptr [EBP + -0x6540] */
    c->eip = 0x60307aau; recomp_jump(c, 0x60307b0u); return;
}

void fn_060307b0(X86 *RECOMP_CTX c) {
    {   /* 060307b0 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60307b5u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x60307b0u; recomp_jump(c, 0x60307b5u); return;
}

void fn_060307b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 060307b5 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60307b5u; recomp_jump(c, 0x60307b8u); return;
}

void fn_060307b8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffff9ac0u);  /* 060307b8 LEA EDX,dword ptr [EBP + -0x6540] */
    c->eip = 0x60307b8u; recomp_jump(c, 0x60307beu); return;
}

void fn_060307be(X86 *RECOMP_CTX c) {
    {   /* 060307be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60307beu; recomp_jump(c, 0x60307bfu); return;
}

void fn_060307bf(X86 *RECOMP_CTX c) {
    {   /* 060307bf CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60307c4u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60307bfu; recomp_jump(c, 0x60307c4u); return;
}

void fn_060307c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9ac0u);  /* 060307c4 LEA ECX,dword ptr [EBP + -0x6540] */
    c->eip = 0x60307c4u; recomp_jump(c, 0x60307cau); return;
}

void fn_060307ca(X86 *RECOMP_CTX c) {
    {   /* 060307ca CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60307cfu);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x60307cau; recomp_jump(c, 0x60307cfu); return;
}

void fn_060307cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe3cu);  /* 060307cf LEA ECX,dword ptr [EBP + -0x1c4] */
    c->eip = 0x60307cfu; recomp_jump(c, 0x60307d5u); return;
}

void fn_060307d5(X86 *RECOMP_CTX c) {
    {   /* 060307d5 CALL 0x6022140 */
        c->r[4] -= 4; wr32(c->r[4], 0x60307dau);
        recomp_call(c, 0x6022140u);
    }
    c->eip = 0x60307d5u; recomp_jump(c, 0x60307dau); return;
}

void fn_060307da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe48u);  /* 060307da LEA ECX,dword ptr [EBP + -0x1b8] */
    c->eip = 0x60307dau; recomp_jump(c, 0x60307e0u); return;
}

void fn_060307e0(X86 *RECOMP_CTX c) {
    {   /* 060307e0 CALL 0x601ff00 */
        c->r[4] -= 4; wr32(c->r[4], 0x60307e5u);
        recomp_call(c, 0x601ff00u);
    }
    c->eip = 0x60307e0u; recomp_jump(c, 0x60307e5u); return;
}

void fn_060307e5(X86 *RECOMP_CTX c) {
    c->eip = 0x60307e5u; recomp_jump(c, 0x60314b7u); return;  /* 060307e5 JMP 0x60314b7 */
}

void fn_060307ea(X86 *RECOMP_CTX c) {
    {   /* 060307ea PUSH 0x60d8d58 */
        uint32_t v_ = 0x60d8d58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60307eau; recomp_jump(c, 0x60307efu); return;
}

void fn_060307ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffcb8u);  /* 060307ef LEA ECX,dword ptr [EBP + -0x348] */
    c->eip = 0x60307efu; recomp_jump(c, 0x60307f5u); return;
}

void fn_060307f5(X86 *RECOMP_CTX c) {
    {   /* 060307f5 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60307fau);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60307f5u; recomp_jump(c, 0x60307fau); return;
}

void fn_060307fa(X86 *RECOMP_CTX c) {
    {   /* 060307fa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60307fau; recomp_jump(c, 0x60307fbu); return;
}

void fn_060307fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060307fb LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60307fbu; recomp_jump(c, 0x60307feu); return;
}

void fn_060307fe(X86 *RECOMP_CTX c) {
    {   /* 060307fe CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030803u);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x60307feu; recomp_jump(c, 0x6030803u); return;
}

void fn_06030803(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffcb8u);  /* 06030803 LEA ECX,dword ptr [EBP + -0x348] */
    c->eip = 0x6030803u; recomp_jump(c, 0x6030809u); return;
}

void fn_06030809(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06030809 MOV BL,AL */
    c->eip = 0x6030809u; recomp_jump(c, 0x603080bu); return;
}

void fn_0603080b(X86 *RECOMP_CTX c) {
    {   /* 0603080b CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030810u);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x603080bu; recomp_jump(c, 0x6030810u); return;
}

void fn_06030810(X86 *RECOMP_CTX c) {
    {   /* 06030810 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030810u; recomp_jump(c, 0x6030812u); return;
}

void fn_06030812(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030812u; recomp_jump(c, 0x6030a03u); return; }  /* 06030812 JE 0x6030a03 */
    c->eip = 0x6030812u; recomp_jump(c, 0x6030818u); return;
}

void fn_06030818(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030818 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030818u; recomp_jump(c, 0x603081bu); return;
}

void fn_0603081b(X86 *RECOMP_CTX c) {
    {   /* 0603081b CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030820u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x603081bu; recomp_jump(c, 0x6030820u); return;
}

void fn_06030820(X86 *RECOMP_CTX c) {
    {   /* 06030820 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030820u; recomp_jump(c, 0x6030822u); return;
}

void fn_06030822(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030822 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030822u; recomp_jump(c, 0x6030825u); return;
}

void fn_06030825(X86 *RECOMP_CTX c) {
    {   /* 06030825 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603082au);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x6030825u; recomp_jump(c, 0x603082au); return;
}

void fn_0603082a(X86 *RECOMP_CTX c) {
    {   /* 0603082a PUSH 0x60d8d40 */
        uint32_t v_ = 0x60d8d40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603082au; recomp_jump(c, 0x603082fu); return;
}

void fn_0603082f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffef04u);  /* 0603082f LEA ECX,dword ptr [EBP + -0x10fc] */
    c->eip = 0x603082fu; recomp_jump(c, 0x6030835u); return;
}

void fn_06030835(X86 *RECOMP_CTX c) {
    {   /* 06030835 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603083bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030835u; recomp_jump(c, 0x603083bu); return;
}

void fn_0603083b(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffef04u);  /* 0603083b LEA EBX,dword ptr [EBP + -0x10fc] */
    c->eip = 0x603083bu; recomp_jump(c, 0x6030841u); return;
}

void fn_06030841(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffabb0u);  /* 06030841 LEA EDI,dword ptr [EBP + -0x5450] */
    c->eip = 0x6030841u; recomp_jump(c, 0x6030847u); return;
}

void fn_06030847(X86 *RECOMP_CTX c) {
    {   /* 06030847 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x603084cu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x6030847u; recomp_jump(c, 0x603084cu); return;
}

void fn_0603084c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603084c MOV ECX,EAX */
    c->eip = 0x603084cu; recomp_jump(c, 0x603084eu); return;
}

void fn_0603084e(X86 *RECOMP_CTX c) {
    {   /* 0603084e CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030854u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603084eu; recomp_jump(c, 0x6030854u); return;
}

void fn_06030854(X86 *RECOMP_CTX c) {
    {   /* 06030854 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030854u; recomp_jump(c, 0x6030855u); return;
}

void fn_06030855(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffef3cu);  /* 06030855 LEA ECX,dword ptr [EBP + -0x10c4] */
    c->eip = 0x6030855u; recomp_jump(c, 0x603085bu); return;
}

void fn_0603085b(X86 *RECOMP_CTX c) {
    {   /* 0603085b CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030861u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603085bu; recomp_jump(c, 0x6030861u); return;
}

void fn_06030861(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffef3cu);  /* 06030861 LEA EAX,dword ptr [EBP + -0x10c4] */
    c->eip = 0x6030861u; recomp_jump(c, 0x6030867u); return;
}

void fn_06030867(X86 *RECOMP_CTX c) {
    {   /* 06030867 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030867u; recomp_jump(c, 0x6030868u); return;
}

void fn_06030868(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030868 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030868u; recomp_jump(c, 0x603086bu); return;
}

void fn_0603086b(X86 *RECOMP_CTX c) {
    {   /* 0603086b CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030870u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x603086bu; recomp_jump(c, 0x6030870u); return;
}

void fn_06030870(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffef3cu);  /* 06030870 LEA ECX,dword ptr [EBP + -0x10c4] */
    c->eip = 0x6030870u; recomp_jump(c, 0x6030876u); return;
}

void fn_06030876(X86 *RECOMP_CTX c) {
    {   /* 06030876 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x603087cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030876u; recomp_jump(c, 0x603087cu); return;
}

void fn_0603087c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603087c MOV ECX,EDI */
    c->eip = 0x603087cu; recomp_jump(c, 0x603087eu); return;
}

void fn_0603087e(X86 *RECOMP_CTX c) {
    {   /* 0603087e CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030884u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603087eu; recomp_jump(c, 0x6030884u); return;
}

void fn_06030884(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06030884 MOV ECX,EBX */
    c->eip = 0x6030884u; recomp_jump(c, 0x6030886u); return;
}

void fn_06030886(X86 *RECOMP_CTX c) {
    {   /* 06030886 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603088cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030886u; recomp_jump(c, 0x603088cu); return;
}

void fn_0603088c(X86 *RECOMP_CTX c) {
    {   /* 0603088c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603088cu; recomp_jump(c, 0x603088eu); return;
}

void fn_0603088e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603088e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603088eu; recomp_jump(c, 0x6030891u); return;
}

void fn_06030891(X86 *RECOMP_CTX c) {
    {   /* 06030891 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030896u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x6030891u; recomp_jump(c, 0x6030896u); return;
}

void fn_06030896(X86 *RECOMP_CTX c) {
    {   /* 06030896 PUSH 0x60d8d28 */
        uint32_t v_ = 0x60d8d28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030896u; recomp_jump(c, 0x603089bu); return;
}

void fn_0603089b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffee94u);  /* 0603089b LEA ECX,dword ptr [EBP + -0x116c] */
    c->eip = 0x603089bu; recomp_jump(c, 0x60308a1u); return;
}

void fn_060308a1(X86 *RECOMP_CTX c) {
    {   /* 060308a1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60308a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60308a1u; recomp_jump(c, 0x60308a7u); return;
}

void fn_060308a7(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffee94u);  /* 060308a7 LEA EBX,dword ptr [EBP + -0x116c] */
    c->eip = 0x60308a7u; recomp_jump(c, 0x60308adu); return;
}

void fn_060308ad(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffab78u);  /* 060308ad LEA EDI,dword ptr [EBP + -0x5488] */
    c->eip = 0x60308adu; recomp_jump(c, 0x60308b3u); return;
}

void fn_060308b3(X86 *RECOMP_CTX c) {
    {   /* 060308b3 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x60308b8u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x60308b3u; recomp_jump(c, 0x60308b8u); return;
}

void fn_060308b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060308b8 MOV ECX,EAX */
    c->eip = 0x60308b8u; recomp_jump(c, 0x60308bau); return;
}

void fn_060308ba(X86 *RECOMP_CTX c) {
    {   /* 060308ba CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x60308c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60308bau; recomp_jump(c, 0x60308c0u); return;
}

void fn_060308c0(X86 *RECOMP_CTX c) {
    {   /* 060308c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60308c0u; recomp_jump(c, 0x60308c1u); return;
}

void fn_060308c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeeccu);  /* 060308c1 LEA ECX,dword ptr [EBP + -0x1134] */
    c->eip = 0x60308c1u; recomp_jump(c, 0x60308c7u); return;
}

void fn_060308c7(X86 *RECOMP_CTX c) {
    {   /* 060308c7 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x60308cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60308c7u; recomp_jump(c, 0x60308cdu); return;
}

void fn_060308cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeeccu);  /* 060308cd LEA ECX,dword ptr [EBP + -0x1134] */
    c->eip = 0x60308cdu; recomp_jump(c, 0x60308d3u); return;
}

void fn_060308d3(X86 *RECOMP_CTX c) {
    {   /* 060308d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60308d3u; recomp_jump(c, 0x60308d4u); return;
}

void fn_060308d4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060308d4 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60308d4u; recomp_jump(c, 0x60308d7u); return;
}

void fn_060308d7(X86 *RECOMP_CTX c) {
    {   /* 060308d7 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60308dcu);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x60308d7u; recomp_jump(c, 0x60308dcu); return;
}

void fn_060308dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeeccu);  /* 060308dc LEA ECX,dword ptr [EBP + -0x1134] */
    c->eip = 0x60308dcu; recomp_jump(c, 0x60308e2u); return;
}

void fn_060308e2(X86 *RECOMP_CTX c) {
    {   /* 060308e2 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x60308e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60308e2u; recomp_jump(c, 0x60308e8u); return;
}

void fn_060308e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060308e8 MOV ECX,EDI */
    c->eip = 0x60308e8u; recomp_jump(c, 0x60308eau); return;
}

void fn_060308ea(X86 *RECOMP_CTX c) {
    {   /* 060308ea CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x60308f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60308eau; recomp_jump(c, 0x60308f0u); return;
}

void fn_060308f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060308f0 MOV ECX,EBX */
    c->eip = 0x60308f0u; recomp_jump(c, 0x60308f2u); return;
}

void fn_060308f2(X86 *RECOMP_CTX c) {
    {   /* 060308f2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60308f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60308f2u; recomp_jump(c, 0x60308f8u); return;
}

void fn_060308f8(X86 *RECOMP_CTX c) {
    {   /* 060308f8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60308f8u; recomp_jump(c, 0x60308fau); return;
}

void fn_060308fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060308fa LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60308fau; recomp_jump(c, 0x60308fdu); return;
}

void fn_060308fd(X86 *RECOMP_CTX c) {
    {   /* 060308fd CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030902u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x60308fdu; recomp_jump(c, 0x6030902u); return;
}

void fn_06030902(X86 *RECOMP_CTX c) {
    {   /* 06030902 PUSH 0x60d8d0c */
        uint32_t v_ = 0x60d8d0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030902u; recomp_jump(c, 0x6030907u); return;
}

void fn_06030907(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffee24u);  /* 06030907 LEA ECX,dword ptr [EBP + -0x11dc] */
    c->eip = 0x6030907u; recomp_jump(c, 0x603090du); return;
}

void fn_0603090d(X86 *RECOMP_CTX c) {
    {   /* 0603090d CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030913u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603090du; recomp_jump(c, 0x6030913u); return;
}

void fn_06030913(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffee24u);  /* 06030913 LEA EBX,dword ptr [EBP + -0x11dc] */
    c->eip = 0x6030913u; recomp_jump(c, 0x6030919u); return;
}

void fn_06030919(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffab40u);  /* 06030919 LEA EDI,dword ptr [EBP + -0x54c0] */
    c->eip = 0x6030919u; recomp_jump(c, 0x603091fu); return;
}

void fn_0603091f(X86 *RECOMP_CTX c) {
    {   /* 0603091f CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030924u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x603091fu; recomp_jump(c, 0x6030924u); return;
}

void fn_06030924(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030924 MOV ECX,EAX */
    c->eip = 0x6030924u; recomp_jump(c, 0x6030926u); return;
}

void fn_06030926(X86 *RECOMP_CTX c) {
    {   /* 06030926 CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x603092cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030926u; recomp_jump(c, 0x603092cu); return;
}

void fn_0603092c(X86 *RECOMP_CTX c) {
    {   /* 0603092c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603092cu; recomp_jump(c, 0x603092du); return;
}

void fn_0603092d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffee5cu);  /* 0603092d LEA ECX,dword ptr [EBP + -0x11a4] */
    c->eip = 0x603092du; recomp_jump(c, 0x6030933u); return;
}

void fn_06030933(X86 *RECOMP_CTX c) {
    {   /* 06030933 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030939u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030933u; recomp_jump(c, 0x6030939u); return;
}

void fn_06030939(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffee5cu);  /* 06030939 LEA EDX,dword ptr [EBP + -0x11a4] */
    c->eip = 0x6030939u; recomp_jump(c, 0x603093fu); return;
}

void fn_0603093f(X86 *RECOMP_CTX c) {
    {   /* 0603093f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603093fu; recomp_jump(c, 0x6030940u); return;
}

void fn_06030940(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030940 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030940u; recomp_jump(c, 0x6030943u); return;
}

void fn_06030943(X86 *RECOMP_CTX c) {
    {   /* 06030943 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030948u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x6030943u; recomp_jump(c, 0x6030948u); return;
}

void fn_06030948(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffee5cu);  /* 06030948 LEA ECX,dword ptr [EBP + -0x11a4] */
    c->eip = 0x6030948u; recomp_jump(c, 0x603094eu); return;
}

void fn_0603094e(X86 *RECOMP_CTX c) {
    {   /* 0603094e CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030954u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603094eu; recomp_jump(c, 0x6030954u); return;
}

void fn_06030954(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06030954 MOV ECX,EDI */
    c->eip = 0x6030954u; recomp_jump(c, 0x6030956u); return;
}

void fn_06030956(X86 *RECOMP_CTX c) {
    {   /* 06030956 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x603095cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030956u; recomp_jump(c, 0x603095cu); return;
}

void fn_0603095c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0603095c MOV ECX,EBX */
    c->eip = 0x603095cu; recomp_jump(c, 0x603095eu); return;
}

void fn_0603095e(X86 *RECOMP_CTX c) {
    {   /* 0603095e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030964u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603095eu; recomp_jump(c, 0x6030964u); return;
}

void fn_06030964(X86 *RECOMP_CTX c) {
    {   /* 06030964 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030964u; recomp_jump(c, 0x6030966u); return;
}

void fn_06030966(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030966 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030966u; recomp_jump(c, 0x6030969u); return;
}

void fn_06030969(X86 *RECOMP_CTX c) {
    {   /* 06030969 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603096eu);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x6030969u; recomp_jump(c, 0x603096eu); return;
}

void fn_0603096e(X86 *RECOMP_CTX c) {
    {   /* 0603096e PUSH 0x60d8ce8 */
        uint32_t v_ = 0x60d8ce8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603096eu; recomp_jump(c, 0x6030973u); return;
}

void fn_06030973(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffedb4u);  /* 06030973 LEA ECX,dword ptr [EBP + -0x124c] */
    c->eip = 0x6030973u; recomp_jump(c, 0x6030979u); return;
}

void fn_06030979(X86 *RECOMP_CTX c) {
    {   /* 06030979 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603097fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030979u; recomp_jump(c, 0x603097fu); return;
}

void fn_0603097f(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffedb4u);  /* 0603097f LEA EBX,dword ptr [EBP + -0x124c] */
    c->eip = 0x603097fu; recomp_jump(c, 0x6030985u); return;
}

void fn_06030985(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffab08u);  /* 06030985 LEA EDI,dword ptr [EBP + -0x54f8] */
    c->eip = 0x6030985u; recomp_jump(c, 0x603098bu); return;
}

void fn_0603098b(X86 *RECOMP_CTX c) {
    {   /* 0603098b CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030990u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x603098bu; recomp_jump(c, 0x6030990u); return;
}

void fn_06030990(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030990 MOV ECX,EAX */
    c->eip = 0x6030990u; recomp_jump(c, 0x6030992u); return;
}

void fn_06030992(X86 *RECOMP_CTX c) {
    {   /* 06030992 CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030998u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030992u; recomp_jump(c, 0x6030998u); return;
}

void fn_06030998(X86 *RECOMP_CTX c) {
    {   /* 06030998 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030998u; recomp_jump(c, 0x6030999u); return;
}

void fn_06030999(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffedecu);  /* 06030999 LEA ECX,dword ptr [EBP + -0x1214] */
    c->eip = 0x6030999u; recomp_jump(c, 0x603099fu); return;
}

void fn_0603099f(X86 *RECOMP_CTX c) {
    {   /* 0603099f CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x60309a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603099fu; recomp_jump(c, 0x60309a5u); return;
}

void fn_060309a5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffedecu);  /* 060309a5 LEA EAX,dword ptr [EBP + -0x1214] */
    c->eip = 0x60309a5u; recomp_jump(c, 0x60309abu); return;
}

void fn_060309ab(X86 *RECOMP_CTX c) {
    {   /* 060309ab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60309abu; recomp_jump(c, 0x60309acu); return;
}

void fn_060309ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060309ac LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60309acu; recomp_jump(c, 0x60309afu); return;
}

void fn_060309af(X86 *RECOMP_CTX c) {
    {   /* 060309af CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60309b4u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x60309afu; recomp_jump(c, 0x60309b4u); return;
}

void fn_060309b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffedecu);  /* 060309b4 LEA ECX,dword ptr [EBP + -0x1214] */
    c->eip = 0x60309b4u; recomp_jump(c, 0x60309bau); return;
}

void fn_060309ba(X86 *RECOMP_CTX c) {
    {   /* 060309ba CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x60309c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60309bau; recomp_jump(c, 0x60309c0u); return;
}

void fn_060309c0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060309c0 MOV ECX,EDI */
    c->eip = 0x60309c0u; recomp_jump(c, 0x60309c2u); return;
}

void fn_060309c2(X86 *RECOMP_CTX c) {
    {   /* 060309c2 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x60309c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60309c2u; recomp_jump(c, 0x60309c8u); return;
}

void fn_060309c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060309c8 MOV ECX,EBX */
    c->eip = 0x60309c8u; recomp_jump(c, 0x60309cau); return;
}

void fn_060309ca(X86 *RECOMP_CTX c) {
    {   /* 060309ca CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60309d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60309cau; recomp_jump(c, 0x60309d0u); return;
}

void fn_060309d0(X86 *RECOMP_CTX c) {
    {   /* 060309d0 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60309d0u; recomp_jump(c, 0x60309d2u); return;
}

void fn_060309d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060309d2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60309d2u; recomp_jump(c, 0x60309d5u); return;
}

void fn_060309d5(X86 *RECOMP_CTX c) {
    {   /* 060309d5 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x60309dau);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x60309d5u; recomp_jump(c, 0x60309dau); return;
}

void fn_060309da(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 060309da MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60309dau; recomp_jump(c, 0x60309ddu); return;
}

void fn_060309dd(X86 *RECOMP_CTX c) {
    {   /* 060309dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60309ddu; recomp_jump(c, 0x60309deu); return;
}

void fn_060309de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9a80u);  /* 060309de LEA ECX,dword ptr [EBP + -0x6580] */
    c->eip = 0x60309deu; recomp_jump(c, 0x60309e4u); return;
}

void fn_060309e4(X86 *RECOMP_CTX c) {
    {   /* 060309e4 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60309e9u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x60309e4u; recomp_jump(c, 0x60309e9u); return;
}

void fn_060309e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 060309e9 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60309e9u; recomp_jump(c, 0x60309ecu); return;
}

void fn_060309ec(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffff9a80u);  /* 060309ec LEA EDX,dword ptr [EBP + -0x6580] */
    c->eip = 0x60309ecu; recomp_jump(c, 0x60309f2u); return;
}

void fn_060309f2(X86 *RECOMP_CTX c) {
    {   /* 060309f2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60309f2u; recomp_jump(c, 0x60309f3u); return;
}

void fn_060309f3(X86 *RECOMP_CTX c) {
    {   /* 060309f3 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60309f8u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60309f3u; recomp_jump(c, 0x60309f8u); return;
}

void fn_060309f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9a80u);  /* 060309f8 LEA ECX,dword ptr [EBP + -0x6580] */
    c->eip = 0x60309f8u; recomp_jump(c, 0x60309feu); return;
}

void fn_060309fe(X86 *RECOMP_CTX c) {
    c->eip = 0x60309feu; recomp_jump(c, 0x60314b2u); return;  /* 060309fe JMP 0x60314b2 */
}

void fn_06030a03(X86 *RECOMP_CTX c) {
    {   /* 06030a03 PUSH 0x60d8ce0 */
        uint32_t v_ = 0x60d8ce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030a03u; recomp_jump(c, 0x6030a08u); return;
}

void fn_06030a08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc98u);  /* 06030a08 LEA ECX,dword ptr [EBP + -0x368] */
    c->eip = 0x6030a08u; recomp_jump(c, 0x6030a0eu); return;
}

void fn_06030a0e(X86 *RECOMP_CTX c) {
    {   /* 06030a0e CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a13u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6030a0eu; recomp_jump(c, 0x6030a13u); return;
}

void fn_06030a13(X86 *RECOMP_CTX c) {
    {   /* 06030a13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030a13u; recomp_jump(c, 0x6030a14u); return;
}

void fn_06030a14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06030a14 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6030a14u; recomp_jump(c, 0x6030a17u); return;
}

void fn_06030a17(X86 *RECOMP_CTX c) {
    {   /* 06030a17 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a1cu);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6030a17u; recomp_jump(c, 0x6030a1cu); return;
}

void fn_06030a1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc98u);  /* 06030a1c LEA ECX,dword ptr [EBP + -0x368] */
    c->eip = 0x6030a1cu; recomp_jump(c, 0x6030a22u); return;
}

void fn_06030a22(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06030a22 MOV BL,AL */
    c->eip = 0x6030a22u; recomp_jump(c, 0x6030a24u); return;
}

void fn_06030a24(X86 *RECOMP_CTX c) {
    {   /* 06030a24 CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a29u);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x6030a24u; recomp_jump(c, 0x6030a29u); return;
}

void fn_06030a29(X86 *RECOMP_CTX c) {
    {   /* 06030a29 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030a29u; recomp_jump(c, 0x6030a2bu); return;
}

void fn_06030a2b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030a2bu; recomp_jump(c, 0x6030b52u); return; }  /* 06030a2b JE 0x6030b52 */
    c->eip = 0x6030a2bu; recomp_jump(c, 0x6030a31u); return;
}

void fn_06030a31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030a31 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030a31u; recomp_jump(c, 0x6030a34u); return;
}

void fn_06030a34(X86 *RECOMP_CTX c) {
    {   /* 06030a34 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a39u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x6030a34u; recomp_jump(c, 0x6030a39u); return;
}

void fn_06030a39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06030a39 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6030a39u; recomp_jump(c, 0x6030a3bu); return;
}

void fn_06030a3b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030a3b MOV ECX,ESI */
    c->eip = 0x6030a3bu; recomp_jump(c, 0x6030a3du); return;
}

void fn_06030a3d(X86 *RECOMP_CTX c) {
    {   /* 06030a3d CALL dword ptr [EAX + 0x2dc] */
        uint32_t t_ = rd32((c->r[0] + 0x2dcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6030a43u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030a3du; recomp_jump(c, 0x6030a43u); return;
}

void fn_06030a43(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06030a43 MOV EBX,EAX */
    c->eip = 0x6030a43u; recomp_jump(c, 0x6030a45u); return;
}

void fn_06030a45(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06030a45 MOV ECX,EBX */
    c->eip = 0x6030a45u; recomp_jump(c, 0x6030a47u); return;
}

void fn_06030a47(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[3]));  /* 06030a47 MOV dword ptr [EBP + 0x8],EBX */
    c->eip = 0x6030a47u; recomp_jump(c, 0x6030a4au); return;
}

void fn_06030a4a(X86 *RECOMP_CTX c) {
    {   /* 06030a4a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030a4au; recomp_jump(c, 0x6030a4cu); return;
}

void fn_06030a4c(X86 *RECOMP_CTX c) {
    {   /* 06030a4c CALL 0x60150d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a51u);
        recomp_call(c, 0x60150d0u);
    }
    c->eip = 0x6030a4cu; recomp_jump(c, 0x6030a51u); return;
}

void fn_06030a51(X86 *RECOMP_CTX c) {
    {   /* 06030a51 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030a51u; recomp_jump(c, 0x6030a53u); return;
}

void fn_06030a53(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06030a53 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6030a53u; recomp_jump(c, 0x6030a56u); return;
}

void fn_06030a56(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6030a56u; recomp_jump(c, 0x6030b20u); return; }  /* 06030a56 JBE 0x6030b20 */
    c->eip = 0x6030a56u; recomp_jump(c, 0x6030a5cu); return;
}

void fn_06030a5c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 06030a5c LEA ESP,dword ptr [ESP] */
    c->eip = 0x6030a5cu; recomp_jump(c, 0x6030a60u); return;
}

void fn_06030a60(X86 *RECOMP_CTX c) {
    {   /* 06030a60 CMP EDI,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030a60u; recomp_jump(c, 0x6030a63u); return;
}

void fn_06030a63(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030a63u; recomp_jump(c, 0x6030b08u); return; }  /* 06030a63 JB 0x6030b08 */
    c->eip = 0x6030a63u; recomp_jump(c, 0x6030a69u); return;
}

void fn_06030a69(X86 *RECOMP_CTX c) {
    {   /* 06030a69 CMP EDI,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030a69u; recomp_jump(c, 0x6030a6cu); return;
}

void fn_06030a6c(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6030a6cu; recomp_jump(c, 0x6030b08u); return; }  /* 06030a6c JAE 0x6030b08 */
    c->eip = 0x6030a6cu; recomp_jump(c, 0x6030a72u); return;
}

void fn_06030a72(X86 *RECOMP_CTX c) {
    {   /* 06030a72 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030a72u; recomp_jump(c, 0x6030a74u); return;
}

void fn_06030a74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030a74 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030a74u; recomp_jump(c, 0x6030a77u); return;
}

void fn_06030a77(X86 *RECOMP_CTX c) {
    {   /* 06030a77 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a7cu);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x6030a77u; recomp_jump(c, 0x6030a7cu); return;
}

void fn_06030a7c(X86 *RECOMP_CTX c) {
    {   /* 06030a7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030a7cu; recomp_jump(c, 0x6030a7du); return;
}

void fn_06030a7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06030a7d MOV ECX,EBX */
    c->eip = 0x6030a7du; recomp_jump(c, 0x6030a7fu); return;
}

void fn_06030a7f(X86 *RECOMP_CTX c) {
    {   /* 06030a7f CALL 0x601a220 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a84u);
        recomp_call(c, 0x601a220u);
    }
    c->eip = 0x6030a7fu; recomp_jump(c, 0x6030a84u); return;
}

void fn_06030a84(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06030a84 MOV EBX,EAX */
    c->eip = 0x6030a84u; recomp_jump(c, 0x6030a86u); return;
}

void fn_06030a86(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffaad0u);  /* 06030a86 LEA EDI,dword ptr [EBP + -0x5530] */
    c->eip = 0x6030a86u; recomp_jump(c, 0x6030a8cu); return;
}

void fn_06030a8c(X86 *RECOMP_CTX c) {
    {   /* 06030a8c CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030a91u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x6030a8cu; recomp_jump(c, 0x6030a91u); return;
}

void fn_06030a91(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030a91 MOV ECX,EAX */
    c->eip = 0x6030a91u; recomp_jump(c, 0x6030a93u); return;
}

void fn_06030a93(X86 *RECOMP_CTX c) {
    {   /* 06030a93 CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030a99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030a93u; recomp_jump(c, 0x6030a99u); return;
}

void fn_06030a99(X86 *RECOMP_CTX c) {
    {   /* 06030a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030a99u; recomp_jump(c, 0x6030a9au); return;
}

void fn_06030a9a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffed7cu);  /* 06030a9a LEA ECX,dword ptr [EBP + -0x1284] */
    c->eip = 0x6030a9au; recomp_jump(c, 0x6030aa0u); return;
}

void fn_06030aa0(X86 *RECOMP_CTX c) {
    {   /* 06030aa0 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030aa6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030aa0u; recomp_jump(c, 0x6030aa6u); return;
}

void fn_06030aa6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffed7cu);  /* 06030aa6 LEA ECX,dword ptr [EBP + -0x1284] */
    c->eip = 0x6030aa6u; recomp_jump(c, 0x6030aacu); return;
}

void fn_06030aac(X86 *RECOMP_CTX c) {
    {   /* 06030aac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030aacu; recomp_jump(c, 0x6030aadu); return;
}

void fn_06030aad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030aad LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030aadu; recomp_jump(c, 0x6030ab0u); return;
}

void fn_06030ab0(X86 *RECOMP_CTX c) {
    {   /* 06030ab0 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030ab5u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x6030ab0u; recomp_jump(c, 0x6030ab5u); return;
}

void fn_06030ab5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffed7cu);  /* 06030ab5 LEA ECX,dword ptr [EBP + -0x1284] */
    c->eip = 0x6030ab5u; recomp_jump(c, 0x6030abbu); return;
}

void fn_06030abb(X86 *RECOMP_CTX c) {
    {   /* 06030abb CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030ac1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030abbu; recomp_jump(c, 0x6030ac1u); return;
}

void fn_06030ac1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06030ac1 MOV ECX,EDI */
    c->eip = 0x6030ac1u; recomp_jump(c, 0x6030ac3u); return;
}

void fn_06030ac3(X86 *RECOMP_CTX c) {
    {   /* 06030ac3 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030ac9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030ac3u; recomp_jump(c, 0x6030ac9u); return;
}

void fn_06030ac9(X86 *RECOMP_CTX c) {
    {   /* 06030ac9 PUSH 0x60d8cd8 */
        uint32_t v_ = 0x60d8cd8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030ac9u; recomp_jump(c, 0x6030aceu); return;
}

void fn_06030ace(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffed44u);  /* 06030ace LEA ECX,dword ptr [EBP + -0x12bc] */
    c->eip = 0x6030aceu; recomp_jump(c, 0x6030ad4u); return;
}

void fn_06030ad4(X86 *RECOMP_CTX c) {
    {   /* 06030ad4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030adau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030ad4u; recomp_jump(c, 0x6030adau); return;
}

void fn_06030ada(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06030ada MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6030adau; recomp_jump(c, 0x6030addu); return;
}

void fn_06030add(X86 *RECOMP_CTX c) {
    {   /* 06030add PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030addu; recomp_jump(c, 0x6030adeu); return;
}

void fn_06030ade(X86 *RECOMP_CTX c) {
    {   /* 06030ade CALL 0x601a220 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030ae3u);
        recomp_call(c, 0x601a220u);
    }
    c->eip = 0x6030adeu; recomp_jump(c, 0x6030ae3u); return;
}

void fn_06030ae3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x1cu));  /* 06030ae3 MOV EDX,dword ptr [EAX + 0x1c] */
    c->eip = 0x6030ae3u; recomp_jump(c, 0x6030ae6u); return;
}

void fn_06030ae6(X86 *RECOMP_CTX c) {
    {   /* 06030ae6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030ae6u; recomp_jump(c, 0x6030ae7u); return;
}

void fn_06030ae7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffed44u);  /* 06030ae7 LEA EAX,dword ptr [EBP + -0x12bc] */
    c->eip = 0x6030ae7u; recomp_jump(c, 0x6030aedu); return;
}

void fn_06030aed(X86 *RECOMP_CTX c) {
    {   /* 06030aed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030aedu; recomp_jump(c, 0x6030aeeu); return;
}

void fn_06030aee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030aee LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030aeeu; recomp_jump(c, 0x6030af1u); return;
}

void fn_06030af1(X86 *RECOMP_CTX c) {
    {   /* 06030af1 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030af6u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030af1u; recomp_jump(c, 0x6030af6u); return;
}

void fn_06030af6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffed44u);  /* 06030af6 LEA ECX,dword ptr [EBP + -0x12bc] */
    c->eip = 0x6030af6u; recomp_jump(c, 0x6030afcu); return;
}

void fn_06030afc(X86 *RECOMP_CTX c) {
    {   /* 06030afc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030b02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030afcu; recomp_jump(c, 0x6030b02u); return;
}

void fn_06030b02(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06030b02 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6030b02u; recomp_jump(c, 0x6030b05u); return;
}

void fn_06030b05(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06030b05 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6030b05u; recomp_jump(c, 0x6030b08u); return;
}

void fn_06030b08(X86 *RECOMP_CTX c) {
    {   /* 06030b08 ADD EDI,0x1 */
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
    c->eip = 0x6030b08u; recomp_jump(c, 0x6030b0bu); return;
}

void fn_06030b0b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06030b0b MOV ECX,EBX */
    c->eip = 0x6030b0bu; recomp_jump(c, 0x6030b0du); return;
}

void fn_06030b0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 06030b0d MOV dword ptr [EBP + 0x10],EDI */
    c->eip = 0x6030b0du; recomp_jump(c, 0x6030b10u); return;
}

void fn_06030b10(X86 *RECOMP_CTX c) {
    {   /* 06030b10 ADD ESI,0x1 */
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
    c->eip = 0x6030b10u; recomp_jump(c, 0x6030b13u); return;
}

void fn_06030b13(X86 *RECOMP_CTX c) {
    {   /* 06030b13 CALL 0x60150d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b18u);
        recomp_call(c, 0x60150d0u);
    }
    c->eip = 0x6030b13u; recomp_jump(c, 0x6030b18u); return;
}

void fn_06030b18(X86 *RECOMP_CTX c) {
    {   /* 06030b18 CMP ESI,EAX */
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
    c->eip = 0x6030b18u; recomp_jump(c, 0x6030b1au); return;
}

void fn_06030b1a(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030b1au; recomp_jump(c, 0x6030a60u); return; }  /* 06030b1a JB 0x6030a60 */
    c->eip = 0x6030b1au; recomp_jump(c, 0x6030b20u); return;
}

void fn_06030b20(X86 *RECOMP_CTX c) {
    {   /* 06030b20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030b20u; recomp_jump(c, 0x6030b21u); return;
}

void fn_06030b21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030b21 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030b21u; recomp_jump(c, 0x6030b24u); return;
}

void fn_06030b24(X86 *RECOMP_CTX c) {
    {   /* 06030b24 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b29u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6030b24u; recomp_jump(c, 0x6030b29u); return;
}

void fn_06030b29(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 06030b29 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030b29u; recomp_jump(c, 0x6030b2cu); return;
}

void fn_06030b2c(X86 *RECOMP_CTX c) {
    {   /* 06030b2c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030b2cu; recomp_jump(c, 0x6030b2du); return;
}

void fn_06030b2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9a40u);  /* 06030b2d LEA ECX,dword ptr [EBP + -0x65c0] */
    c->eip = 0x6030b2du; recomp_jump(c, 0x6030b33u); return;
}

void fn_06030b33(X86 *RECOMP_CTX c) {
    {   /* 06030b33 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b38u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6030b33u; recomp_jump(c, 0x6030b38u); return;
}

void fn_06030b38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06030b38 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6030b38u; recomp_jump(c, 0x6030b3bu); return;
}

void fn_06030b3b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffff9a40u);  /* 06030b3b LEA EDX,dword ptr [EBP + -0x65c0] */
    c->eip = 0x6030b3bu; recomp_jump(c, 0x6030b41u); return;
}

void fn_06030b41(X86 *RECOMP_CTX c) {
    {   /* 06030b41 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030b41u; recomp_jump(c, 0x6030b42u); return;
}

void fn_06030b42(X86 *RECOMP_CTX c) {
    {   /* 06030b42 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b47u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6030b42u; recomp_jump(c, 0x6030b47u); return;
}

void fn_06030b47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9a40u);  /* 06030b47 LEA ECX,dword ptr [EBP + -0x65c0] */
    c->eip = 0x6030b47u; recomp_jump(c, 0x6030b4du); return;
}

void fn_06030b4d(X86 *RECOMP_CTX c) {
    c->eip = 0x6030b4du; recomp_jump(c, 0x60314b2u); return;  /* 06030b4d JMP 0x60314b2 */
}

void fn_06030b52(X86 *RECOMP_CTX c) {
    {   /* 06030b52 PUSH 0x60d8cd4 */
        uint32_t v_ = 0x60d8cd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030b52u; recomp_jump(c, 0x6030b57u); return;
}

void fn_06030b57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc78u);  /* 06030b57 LEA ECX,dword ptr [EBP + -0x388] */
    c->eip = 0x6030b57u; recomp_jump(c, 0x6030b5du); return;
}

void fn_06030b5d(X86 *RECOMP_CTX c) {
    {   /* 06030b5d CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b62u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6030b5du; recomp_jump(c, 0x6030b62u); return;
}

void fn_06030b62(X86 *RECOMP_CTX c) {
    {   /* 06030b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030b62u; recomp_jump(c, 0x6030b63u); return;
}

void fn_06030b63(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06030b63 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6030b63u; recomp_jump(c, 0x6030b66u); return;
}

void fn_06030b66(X86 *RECOMP_CTX c) {
    {   /* 06030b66 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b6bu);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6030b66u; recomp_jump(c, 0x6030b6bu); return;
}

void fn_06030b6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc78u);  /* 06030b6b LEA ECX,dword ptr [EBP + -0x388] */
    c->eip = 0x6030b6bu; recomp_jump(c, 0x6030b71u); return;
}

void fn_06030b71(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06030b71 MOV BL,AL */
    c->eip = 0x6030b71u; recomp_jump(c, 0x6030b73u); return;
}

void fn_06030b73(X86 *RECOMP_CTX c) {
    {   /* 06030b73 CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b78u);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x6030b73u; recomp_jump(c, 0x6030b78u); return;
}

void fn_06030b78(X86 *RECOMP_CTX c) {
    {   /* 06030b78 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030b78u; recomp_jump(c, 0x6030b7au); return;
}

void fn_06030b7a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030b7au; recomp_jump(c, 0x6030be0u); return; }  /* 06030b7a JE 0x6030be0 */
    c->eip = 0x6030b7au; recomp_jump(c, 0x6030b7cu); return;
}

void fn_06030b7c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030b7c LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030b7cu; recomp_jump(c, 0x6030b7fu); return;
}

void fn_06030b7f(X86 *RECOMP_CTX c) {
    {   /* 06030b7f CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b84u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x6030b7fu; recomp_jump(c, 0x6030b84u); return;
}

void fn_06030b84(X86 *RECOMP_CTX c) {
    {   /* 06030b84 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030b84u; recomp_jump(c, 0x6030b86u); return;
}

void fn_06030b86(X86 *RECOMP_CTX c) {
    {   /* 06030b86 CMP ESI,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030b86u; recomp_jump(c, 0x6030b89u); return;
}

void fn_06030b89(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030b89u; recomp_jump(c, 0x6030ba5u); return; }  /* 06030b89 JB 0x6030ba5 */
    c->eip = 0x6030b89u; recomp_jump(c, 0x6030b8bu); return;
}

void fn_06030b8b(X86 *RECOMP_CTX c) {
    {   /* 06030b8b CMP ESI,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030b8bu; recomp_jump(c, 0x6030b8eu); return;
}

void fn_06030b8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6030b8eu; recomp_jump(c, 0x6030ba5u); return; }  /* 06030b8e JAE 0x6030ba5 */
    c->eip = 0x6030b8eu; recomp_jump(c, 0x6030b90u); return;
}

void fn_06030b90(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xau);  /* 06030b90 LEA EDI,dword ptr [ESI + 0xa] */
    c->eip = 0x6030b90u; recomp_jump(c, 0x6030b93u); return;
}

void fn_06030b93(X86 *RECOMP_CTX c) {
    {   /* 06030b93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030b93u; recomp_jump(c, 0x6030b94u); return;
}

void fn_06030b94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030b94 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030b94u; recomp_jump(c, 0x6030b97u); return;
}

void fn_06030b97(X86 *RECOMP_CTX c) {
    {   /* 06030b97 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030b9cu);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x6030b97u; recomp_jump(c, 0x6030b9cu); return;
}

void fn_06030b9c(X86 *RECOMP_CTX c) {
    {   /* 06030b9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030b9cu; recomp_jump(c, 0x6030b9du); return;
}

void fn_06030b9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030b9d LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030b9du; recomp_jump(c, 0x6030ba0u); return;
}

void fn_06030ba0(X86 *RECOMP_CTX c) {
    {   /* 06030ba0 CALL 0x601cc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030ba5u);
        recomp_call(c, 0x601cc50u);
    }
    c->eip = 0x6030ba0u; recomp_jump(c, 0x6030ba5u); return;
}

void fn_06030ba5(X86 *RECOMP_CTX c) {
    {   /* 06030ba5 ADD ESI,0x1 */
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
    c->eip = 0x6030ba5u; recomp_jump(c, 0x6030ba8u); return;
}

void fn_06030ba8(X86 *RECOMP_CTX c) {
    {   /* 06030ba8 CMP ESI,0x59 */
        uint32_t a_ = c->r[6], b_ = 0x59u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030ba8u; recomp_jump(c, 0x6030babu); return;
}

void fn_06030bab(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030babu; recomp_jump(c, 0x6030b86u); return; }  /* 06030bab JB 0x6030b86 */
    c->eip = 0x6030babu; recomp_jump(c, 0x6030badu); return;
}

void fn_06030bad(X86 *RECOMP_CTX c) {
    {   /* 06030bad PUSH 0x59 */
        uint32_t v_ = 0x59u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030badu; recomp_jump(c, 0x6030bafu); return;
}

void fn_06030baf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030baf LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030bafu; recomp_jump(c, 0x6030bb2u); return;
}

void fn_06030bb2(X86 *RECOMP_CTX c) {
    {   /* 06030bb2 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030bb7u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6030bb2u; recomp_jump(c, 0x6030bb7u); return;
}

void fn_06030bb7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 06030bb7 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030bb7u; recomp_jump(c, 0x6030bbau); return;
}

void fn_06030bba(X86 *RECOMP_CTX c) {
    {   /* 06030bba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030bbau; recomp_jump(c, 0x6030bbbu); return;
}

void fn_06030bbb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9a00u);  /* 06030bbb LEA ECX,dword ptr [EBP + -0x6600] */
    c->eip = 0x6030bbbu; recomp_jump(c, 0x6030bc1u); return;
}

void fn_06030bc1(X86 *RECOMP_CTX c) {
    {   /* 06030bc1 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030bc6u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6030bc1u; recomp_jump(c, 0x6030bc6u); return;
}

void fn_06030bc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9a00u);  /* 06030bc6 LEA ECX,dword ptr [EBP + -0x6600] */
    c->eip = 0x6030bc6u; recomp_jump(c, 0x6030bccu); return;
}

void fn_06030bcc(X86 *RECOMP_CTX c) {
    {   /* 06030bcc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030bccu; recomp_jump(c, 0x6030bcdu); return;
}

void fn_06030bcd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06030bcd MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6030bcdu; recomp_jump(c, 0x6030bd0u); return;
}

void fn_06030bd0(X86 *RECOMP_CTX c) {
    {   /* 06030bd0 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030bd5u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6030bd0u; recomp_jump(c, 0x6030bd5u); return;
}

void fn_06030bd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9a00u);  /* 06030bd5 LEA ECX,dword ptr [EBP + -0x6600] */
    c->eip = 0x6030bd5u; recomp_jump(c, 0x6030bdbu); return;
}

void fn_06030bdb(X86 *RECOMP_CTX c) {
    c->eip = 0x6030bdbu; recomp_jump(c, 0x60314b2u); return;  /* 06030bdb JMP 0x60314b2 */
}

void fn_06030be0(X86 *RECOMP_CTX c) {
    {   /* 06030be0 PUSH 0x60d8cc8 */
        uint32_t v_ = 0x60d8cc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030be0u; recomp_jump(c, 0x6030be5u); return;
}

void fn_06030be5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc58u);  /* 06030be5 LEA ECX,dword ptr [EBP + -0x3a8] */
    c->eip = 0x6030be5u; recomp_jump(c, 0x6030bebu); return;
}

void fn_06030beb(X86 *RECOMP_CTX c) {
    {   /* 06030beb CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030bf0u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6030bebu; recomp_jump(c, 0x6030bf0u); return;
}

void fn_06030bf0(X86 *RECOMP_CTX c) {
    {   /* 06030bf0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030bf0u; recomp_jump(c, 0x6030bf1u); return;
}

void fn_06030bf1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06030bf1 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6030bf1u; recomp_jump(c, 0x6030bf4u); return;
}

void fn_06030bf4(X86 *RECOMP_CTX c) {
    {   /* 06030bf4 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030bf9u);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6030bf4u; recomp_jump(c, 0x6030bf9u); return;
}

void fn_06030bf9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc58u);  /* 06030bf9 LEA ECX,dword ptr [EBP + -0x3a8] */
    c->eip = 0x6030bf9u; recomp_jump(c, 0x6030bffu); return;
}

void fn_06030bff(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06030bff MOV BL,AL */
    c->eip = 0x6030bffu; recomp_jump(c, 0x6030c01u); return;
}

void fn_06030c01(X86 *RECOMP_CTX c) {
    {   /* 06030c01 CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030c06u);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x6030c01u; recomp_jump(c, 0x6030c06u); return;
}

void fn_06030c06(X86 *RECOMP_CTX c) {
    {   /* 06030c06 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030c06u; recomp_jump(c, 0x6030c08u); return;
}

void fn_06030c08(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030c08u; recomp_jump(c, 0x6030d5du); return; }  /* 06030c08 JE 0x6030d5d */
    c->eip = 0x6030c08u; recomp_jump(c, 0x6030c0eu); return;
}

void fn_06030c0e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030c0e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030c0eu; recomp_jump(c, 0x6030c11u); return;
}

void fn_06030c11(X86 *RECOMP_CTX c) {
    {   /* 06030c11 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030c16u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x6030c11u; recomp_jump(c, 0x6030c16u); return;
}

void fn_06030c16(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06030c16 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6030c16u; recomp_jump(c, 0x6030c18u); return;
}

void fn_06030c18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030c18 MOV ECX,ESI */
    c->eip = 0x6030c18u; recomp_jump(c, 0x6030c1au); return;
}

void fn_06030c1a(X86 *RECOMP_CTX c) {
    {   /* 06030c1a CALL dword ptr [EDX + 0x21c] */
        uint32_t t_ = rd32((c->r[2] + 0x21cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6030c20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030c1au; recomp_jump(c, 0x6030c20u); return;
}

void fn_06030c20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffecc58u);  /* 06030c20 LEA ECX,dword ptr [EBP + -0x133a8] */
    c->eip = 0x6030c20u; recomp_jump(c, 0x6030c26u); return;
}

void fn_06030c26(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06030c26 MOV EDI,EAX */
    c->eip = 0x6030c26u; recomp_jump(c, 0x6030c28u); return;
}

void fn_06030c28(X86 *RECOMP_CTX c) {
    {   /* 06030c28 CALL 0x6020a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030c2du);
        recomp_call(c, 0x6020a80u);
    }
    c->eip = 0x6030c28u; recomp_jump(c, 0x6030c2du); return;
}

void fn_06030c2d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06030c2d MOV EAX,dword ptr [ESI] */
    c->eip = 0x6030c2du; recomp_jump(c, 0x6030c2fu); return;
}

void fn_06030c2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffecc58u);  /* 06030c2f LEA ECX,dword ptr [EBP + -0x133a8] */
    c->eip = 0x6030c2fu; recomp_jump(c, 0x6030c35u); return;
}

void fn_06030c35(X86 *RECOMP_CTX c) {
    {   /* 06030c35 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030c35u; recomp_jump(c, 0x6030c36u); return;
}

void fn_06030c36(X86 *RECOMP_CTX c) {
    {   /* 06030c36 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030c36u; recomp_jump(c, 0x6030c37u); return;
}

void fn_06030c37(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030c37 MOV ECX,ESI */
    c->eip = 0x6030c37u; recomp_jump(c, 0x6030c39u); return;
}

void fn_06030c39(X86 *RECOMP_CTX c) {
    {   /* 06030c39 CALL dword ptr [EAX + 0x1b0] */
        uint32_t t_ = rd32((c->r[0] + 0x1b0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030c3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030c39u; recomp_jump(c, 0x6030c3fu); return;
}

void fn_06030c3f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06030c3f MOV EDX,dword ptr [ESI] */
    c->eip = 0x6030c3fu; recomp_jump(c, 0x6030c41u); return;
}

void fn_06030c41(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030c41 MOV ECX,ESI */
    c->eip = 0x6030c41u; recomp_jump(c, 0x6030c43u); return;
}

void fn_06030c43(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 06030c43 MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x6030c43u; recomp_jump(c, 0x6030c4au); return;
}

void fn_06030c4a(X86 *RECOMP_CTX c) {
    {   /* 06030c4a CALL dword ptr [EDX + 0x1c0] */
        uint32_t t_ = rd32((c->r[2] + 0x1c0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030c50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030c4au; recomp_jump(c, 0x6030c50u); return;
}

void fn_06030c50(X86 *RECOMP_CTX c) {
    {   /* 06030c50 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030c50u; recomp_jump(c, 0x6030c52u); return;
}

void fn_06030c52(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6030c52u; recomp_jump(c, 0x6030d18u); return; }  /* 06030c52 JBE 0x6030d18 */
    c->eip = 0x6030c52u; recomp_jump(c, 0x6030c58u); return;
}

void fn_06030c58(X86 *RECOMP_CTX c) {
    c->eip = 0x6030c58u; recomp_jump(c, 0x6030c60u); return;  /* 06030c58 JMP 0x6030c60 */
}

void fn_06030c60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 06030c60 MOV EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x6030c60u; recomp_jump(c, 0x6030c63u); return;
}

void fn_06030c63(X86 *RECOMP_CTX c) {
    {   /* 06030c63 CMP dword ptr [EBP + 0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x6030c63u; recomp_jump(c, 0x6030c66u); return;
}

void fn_06030c66(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030c66u; recomp_jump(c, 0x6030cf9u); return; }  /* 06030c66 JB 0x6030cf9 */
    c->eip = 0x6030c66u; recomp_jump(c, 0x6030c6cu); return;
}

void fn_06030c6c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 06030c6c MOV ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6030c6cu; recomp_jump(c, 0x6030c6fu); return;
}

void fn_06030c6f(X86 *RECOMP_CTX c) {
    {   /* 06030c6f CMP dword ptr [EBP + 0x8],ECX */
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
    c->eip = 0x6030c6fu; recomp_jump(c, 0x6030c72u); return;
}

void fn_06030c72(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6030c72u; recomp_jump(c, 0x6030cf9u); return; }  /* 06030c72 JAE 0x6030cf9 */
    c->eip = 0x6030c72u; recomp_jump(c, 0x6030c78u); return;
}

void fn_06030c78(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06030c78 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6030c78u; recomp_jump(c, 0x6030c7bu); return;
}

void fn_06030c7b(X86 *RECOMP_CTX c) {
    {   /* 06030c7b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030c7bu; recomp_jump(c, 0x6030c7cu); return;
}

void fn_06030c7c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030c7c LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030c7cu; recomp_jump(c, 0x6030c7fu); return;
}

void fn_06030c7f(X86 *RECOMP_CTX c) {
    {   /* 06030c7f CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030c84u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x6030c7fu; recomp_jump(c, 0x6030c84u); return;
}

void fn_06030c84(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06030c84 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6030c84u; recomp_jump(c, 0x6030c86u); return;
}

void fn_06030c86(X86 *RECOMP_CTX c) {
    {   /* 06030c86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030c86u; recomp_jump(c, 0x6030c87u); return;
}

void fn_06030c87(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffaa60u);  /* 06030c87 LEA EAX,dword ptr [EBP + -0x55a0] */
    c->eip = 0x6030c87u; recomp_jump(c, 0x6030c8du); return;
}

void fn_06030c8d(X86 *RECOMP_CTX c) {
    {   /* 06030c8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030c8du; recomp_jump(c, 0x6030c8eu); return;
}

void fn_06030c8e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030c8e MOV ECX,ESI */
    c->eip = 0x6030c8eu; recomp_jump(c, 0x6030c90u); return;
}

void fn_06030c90(X86 *RECOMP_CTX c) {
    {   /* 06030c90 CALL dword ptr [EDX + 0x1b4] */
        uint32_t t_ = rd32((c->r[2] + 0x1b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030c96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030c90u; recomp_jump(c, 0x6030c96u); return;
}

void fn_06030c96(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06030c96 MOV EBX,EAX */
    c->eip = 0x6030c96u; recomp_jump(c, 0x6030c98u); return;
}

void fn_06030c98(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffaa98u);  /* 06030c98 LEA EDI,dword ptr [EBP + -0x5568] */
    c->eip = 0x6030c98u; recomp_jump(c, 0x6030c9eu); return;
}

void fn_06030c9e(X86 *RECOMP_CTX c) {
    {   /* 06030c9e CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030ca3u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x6030c9eu; recomp_jump(c, 0x6030ca3u); return;
}

void fn_06030ca3(X86 *RECOMP_CTX c) {
    {   /* 06030ca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030ca3u; recomp_jump(c, 0x6030ca4u); return;
}

void fn_06030ca4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030ca4 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030ca4u; recomp_jump(c, 0x6030ca7u); return;
}

void fn_06030ca7(X86 *RECOMP_CTX c) {
    {   /* 06030ca7 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030cacu);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x6030ca7u; recomp_jump(c, 0x6030cacu); return;
}

void fn_06030cac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06030cac MOV ECX,EDI */
    c->eip = 0x6030cacu; recomp_jump(c, 0x6030caeu); return;
}

void fn_06030cae(X86 *RECOMP_CTX c) {
    {   /* 06030cae CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030cb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030caeu; recomp_jump(c, 0x6030cb4u); return;
}

void fn_06030cb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffaa60u);  /* 06030cb4 LEA ECX,dword ptr [EBP + -0x55a0] */
    c->eip = 0x6030cb4u; recomp_jump(c, 0x6030cbau); return;
}

void fn_06030cba(X86 *RECOMP_CTX c) {
    {   /* 06030cba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030cc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030cbau; recomp_jump(c, 0x6030cc0u); return;
}

void fn_06030cc0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06030cc0 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6030cc0u; recomp_jump(c, 0x6030cc3u); return;
}

void fn_06030cc3(X86 *RECOMP_CTX c) {
    {   /* 06030cc3 CMP ECX,dword ptr [EBP + -0x13308] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xfffeccf8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030cc3u; recomp_jump(c, 0x6030cc9u); return;
}

void fn_06030cc9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6030cc9u; recomp_jump(c, 0x6030cf9u); return; }  /* 06030cc9 JNE 0x6030cf9 */
    c->eip = 0x6030cc9u; recomp_jump(c, 0x6030ccbu); return;
}

void fn_06030ccb(X86 *RECOMP_CTX c) {
    {   /* 06030ccb PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030ccbu; recomp_jump(c, 0x6030cd0u); return;
}

void fn_06030cd0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffed0cu);  /* 06030cd0 LEA ECX,dword ptr [EBP + -0x12f4] */
    c->eip = 0x6030cd0u; recomp_jump(c, 0x6030cd6u); return;
}

void fn_06030cd6(X86 *RECOMP_CTX c) {
    {   /* 06030cd6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030cdcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030cd6u; recomp_jump(c, 0x6030cdcu); return;
}

void fn_06030cdc(X86 *RECOMP_CTX c) {
    {   /* 06030cdc PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030cdcu; recomp_jump(c, 0x6030cdeu); return;
}

void fn_06030cde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffed0cu);  /* 06030cde LEA EDX,dword ptr [EBP + -0x12f4] */
    c->eip = 0x6030cdeu; recomp_jump(c, 0x6030ce4u); return;
}

void fn_06030ce4(X86 *RECOMP_CTX c) {
    {   /* 06030ce4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030ce4u; recomp_jump(c, 0x6030ce5u); return;
}

void fn_06030ce5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030ce5 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030ce5u; recomp_jump(c, 0x6030ce8u); return;
}

void fn_06030ce8(X86 *RECOMP_CTX c) {
    {   /* 06030ce8 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030cedu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030ce8u; recomp_jump(c, 0x6030cedu); return;
}

void fn_06030ced(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffed0cu);  /* 06030ced LEA ECX,dword ptr [EBP + -0x12f4] */
    c->eip = 0x6030cedu; recomp_jump(c, 0x6030cf3u); return;
}

void fn_06030cf3(X86 *RECOMP_CTX c) {
    {   /* 06030cf3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030cf9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030cf3u; recomp_jump(c, 0x6030cf9u); return;
}

void fn_06030cf9(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06030cf9 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6030cf9u; recomp_jump(c, 0x6030cfcu); return;
}

void fn_06030cfc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06030cfc MOV EAX,dword ptr [ESI] */
    c->eip = 0x6030cfcu; recomp_jump(c, 0x6030cfeu); return;
}

void fn_06030cfe(X86 *RECOMP_CTX c) {
    {   /* 06030cfe ADD dword ptr [EBP + 0x10],0x1 */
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
    c->eip = 0x6030cfeu; recomp_jump(c, 0x6030d02u); return;
}

void fn_06030d02(X86 *RECOMP_CTX c) {
    {   /* 06030d02 ADD EDI,0x1 */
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
    c->eip = 0x6030d02u; recomp_jump(c, 0x6030d05u); return;
}

void fn_06030d05(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030d05 MOV ECX,ESI */
    c->eip = 0x6030d05u; recomp_jump(c, 0x6030d07u); return;
}

void fn_06030d07(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 06030d07 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x6030d07u; recomp_jump(c, 0x6030d0au); return;
}

void fn_06030d0a(X86 *RECOMP_CTX c) {
    {   /* 06030d0a CALL dword ptr [EAX + 0x1c0] */
        uint32_t t_ = rd32((c->r[0] + 0x1c0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030d10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030d0au; recomp_jump(c, 0x6030d10u); return;
}

void fn_06030d10(X86 *RECOMP_CTX c) {
    {   /* 06030d10 CMP EDI,EAX */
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
    c->eip = 0x6030d10u; recomp_jump(c, 0x6030d12u); return;
}

void fn_06030d12(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030d12u; recomp_jump(c, 0x6030c60u); return; }  /* 06030d12 JB 0x6030c60 */
    c->eip = 0x6030d12u; recomp_jump(c, 0x6030d18u); return;
}

void fn_06030d18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06030d18 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6030d18u; recomp_jump(c, 0x6030d1bu); return;
}

void fn_06030d1b(X86 *RECOMP_CTX c) {
    {   /* 06030d1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030d1bu; recomp_jump(c, 0x6030d1cu); return;
}

void fn_06030d1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030d1c LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030d1cu; recomp_jump(c, 0x6030d1fu); return;
}

void fn_06030d1f(X86 *RECOMP_CTX c) {
    {   /* 06030d1f CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d24u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6030d1fu; recomp_jump(c, 0x6030d24u); return;
}

void fn_06030d24(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 06030d24 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030d24u; recomp_jump(c, 0x6030d27u); return;
}

void fn_06030d27(X86 *RECOMP_CTX c) {
    {   /* 06030d27 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030d27u; recomp_jump(c, 0x6030d28u); return;
}

void fn_06030d28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff99c0u);  /* 06030d28 LEA ECX,dword ptr [EBP + -0x6640] */
    c->eip = 0x6030d28u; recomp_jump(c, 0x6030d2eu); return;
}

void fn_06030d2e(X86 *RECOMP_CTX c) {
    {   /* 06030d2e CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d33u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6030d2eu; recomp_jump(c, 0x6030d33u); return;
}

void fn_06030d33(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06030d33 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6030d33u; recomp_jump(c, 0x6030d36u); return;
}

void fn_06030d36(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffff99c0u);  /* 06030d36 LEA EAX,dword ptr [EBP + -0x6640] */
    c->eip = 0x6030d36u; recomp_jump(c, 0x6030d3cu); return;
}

void fn_06030d3c(X86 *RECOMP_CTX c) {
    {   /* 06030d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030d3cu; recomp_jump(c, 0x6030d3du); return;
}

void fn_06030d3d(X86 *RECOMP_CTX c) {
    {   /* 06030d3d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d42u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6030d3du; recomp_jump(c, 0x6030d42u); return;
}

void fn_06030d42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff99c0u);  /* 06030d42 LEA ECX,dword ptr [EBP + -0x6640] */
    c->eip = 0x6030d42u; recomp_jump(c, 0x6030d48u); return;
}

void fn_06030d48(X86 *RECOMP_CTX c) {
    {   /* 06030d48 CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d4du);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x6030d48u; recomp_jump(c, 0x6030d4du); return;
}

void fn_06030d4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffecc58u);  /* 06030d4d LEA ECX,dword ptr [EBP + -0x133a8] */
    c->eip = 0x6030d4du; recomp_jump(c, 0x6030d53u); return;
}

void fn_06030d53(X86 *RECOMP_CTX c) {
    {   /* 06030d53 CALL 0x6020e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d58u);
        recomp_call(c, 0x6020e80u);
    }
    c->eip = 0x6030d53u; recomp_jump(c, 0x6030d58u); return;
}

void fn_06030d58(X86 *RECOMP_CTX c) {
    c->eip = 0x6030d58u; recomp_jump(c, 0x60314b7u); return;  /* 06030d58 JMP 0x60314b7 */
}

void fn_06030d5d(X86 *RECOMP_CTX c) {
    {   /* 06030d5d PUSH 0x60d8cbc */
        uint32_t v_ = 0x60d8cbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030d5du; recomp_jump(c, 0x6030d62u); return;
}

void fn_06030d62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc38u);  /* 06030d62 LEA ECX,dword ptr [EBP + -0x3c8] */
    c->eip = 0x6030d62u; recomp_jump(c, 0x6030d68u); return;
}

void fn_06030d68(X86 *RECOMP_CTX c) {
    {   /* 06030d68 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d6du);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6030d68u; recomp_jump(c, 0x6030d6du); return;
}

void fn_06030d6d(X86 *RECOMP_CTX c) {
    {   /* 06030d6d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030d6du; recomp_jump(c, 0x6030d6eu); return;
}

void fn_06030d6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06030d6e LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6030d6eu; recomp_jump(c, 0x6030d71u); return;
}

void fn_06030d71(X86 *RECOMP_CTX c) {
    {   /* 06030d71 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d76u);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6030d71u; recomp_jump(c, 0x6030d76u); return;
}

void fn_06030d76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffc38u);  /* 06030d76 LEA ECX,dword ptr [EBP + -0x3c8] */
    c->eip = 0x6030d76u; recomp_jump(c, 0x6030d7cu); return;
}

void fn_06030d7c(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06030d7c MOV BL,AL */
    c->eip = 0x6030d7cu; recomp_jump(c, 0x6030d7eu); return;
}

void fn_06030d7e(X86 *RECOMP_CTX c) {
    {   /* 06030d7e CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d83u);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x6030d7eu; recomp_jump(c, 0x6030d83u); return;
}

void fn_06030d83(X86 *RECOMP_CTX c) {
    {   /* 06030d83 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030d83u; recomp_jump(c, 0x6030d85u); return;
}

void fn_06030d85(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030d85u; recomp_jump(c, 0x6030f66u); return; }  /* 06030d85 JE 0x6030f66 */
    c->eip = 0x6030d85u; recomp_jump(c, 0x6030d8bu); return;
}

void fn_06030d8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030d8b LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030d8bu; recomp_jump(c, 0x6030d8eu); return;
}

void fn_06030d8e(X86 *RECOMP_CTX c) {
    {   /* 06030d8e CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030d93u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x6030d8eu; recomp_jump(c, 0x6030d93u); return;
}

void fn_06030d93(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06030d93 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6030d93u; recomp_jump(c, 0x6030d95u); return;
}

void fn_06030d95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030d95 MOV ECX,ESI */
    c->eip = 0x6030d95u; recomp_jump(c, 0x6030d97u); return;
}

void fn_06030d97(X86 *RECOMP_CTX c) {
    {   /* 06030d97 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030d97u; recomp_jump(c, 0x6030d99u); return;
}

void fn_06030d99(X86 *RECOMP_CTX c) {
    {   /* 06030d99 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030d9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030d99u; recomp_jump(c, 0x6030d9fu); return;
}

void fn_06030d9f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06030d9f MOV EDX,dword ptr [EAX] */
    c->eip = 0x6030d9fu; recomp_jump(c, 0x6030da1u); return;
}

void fn_06030da1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030da1 MOV ECX,EAX */
    c->eip = 0x6030da1u; recomp_jump(c, 0x6030da3u); return;
}

void fn_06030da3(X86 *RECOMP_CTX c) {
    {   /* 06030da3 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6030da6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030da3u; recomp_jump(c, 0x6030da6u); return;
}

void fn_06030da6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030da6 MOV ECX,EAX */
    c->eip = 0x6030da6u; recomp_jump(c, 0x6030da8u); return;
}

void fn_06030da8(X86 *RECOMP_CTX c) {
    {   /* 06030da8 ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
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
    c->eip = 0x6030da8u; recomp_jump(c, 0x6030daeu); return;
}

void fn_06030dae(X86 *RECOMP_CTX c) {
    {   /* 06030dae CALL 0x6014d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030db3u);
        recomp_call(c, 0x6014d60u);
    }
    c->eip = 0x6030daeu; recomp_jump(c, 0x6030db3u); return;
}

void fn_06030db3(X86 *RECOMP_CTX c) {
    {   /* 06030db3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030db3u; recomp_jump(c, 0x6030db5u); return;
}

void fn_06030db5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06030db5 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6030db5u; recomp_jump(c, 0x6030db8u); return;
}

void fn_06030db8(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6030db8u; recomp_jump(c, 0x6030ecfu); return; }  /* 06030db8 JBE 0x6030ecf */
    c->eip = 0x6030db8u; recomp_jump(c, 0x6030dbeu); return;
}

void fn_06030dbe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 06030dbe MOV EDI,EDI */
    c->eip = 0x6030dbeu; recomp_jump(c, 0x6030dc0u); return;
}

void fn_06030dc0(X86 *RECOMP_CTX c) {
    {   /* 06030dc0 CMP EBX,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030dc0u; recomp_jump(c, 0x6030dc3u); return;
}

void fn_06030dc3(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)(0x0u));  /* 06030dc3 MOV byte ptr [EBP + 0xb],0x0 */
    c->eip = 0x6030dc3u; recomp_jump(c, 0x6030dc7u); return;
}

void fn_06030dc7(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030dc7u; recomp_jump(c, 0x6030ea6u); return; }  /* 06030dc7 JB 0x6030ea6 */
    c->eip = 0x6030dc7u; recomp_jump(c, 0x6030dcdu); return;
}

void fn_06030dcd(X86 *RECOMP_CTX c) {
    {   /* 06030dcd CMP EBX,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030dcdu; recomp_jump(c, 0x6030dd0u); return;
}

void fn_06030dd0(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6030dd0u; recomp_jump(c, 0x6030ea6u); return; }  /* 06030dd0 JAE 0x6030ea6 */
    c->eip = 0x6030dd0u; recomp_jump(c, 0x6030dd6u); return;
}

void fn_06030dd6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06030dd6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6030dd6u; recomp_jump(c, 0x6030dd8u); return;
}

void fn_06030dd8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030dd8 MOV ECX,ESI */
    c->eip = 0x6030dd8u; recomp_jump(c, 0x6030ddau); return;
}

void fn_06030dda(X86 *RECOMP_CTX c) {
    {   /* 06030dda CALL dword ptr [EAX + 0x120] */
        uint32_t t_ = rd32((c->r[0] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030de0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030ddau; recomp_jump(c, 0x6030de0u); return;
}

void fn_06030de0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06030de0 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6030de0u; recomp_jump(c, 0x6030de2u); return;
}

void fn_06030de2(X86 *RECOMP_CTX c) {
    {   /* 06030de2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030de2u; recomp_jump(c, 0x6030de3u); return;
}

void fn_06030de3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030de3 MOV ECX,EAX */
    c->eip = 0x6030de3u; recomp_jump(c, 0x6030de5u); return;
}

void fn_06030de5(X86 *RECOMP_CTX c) {
    {   /* 06030de5 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6030de8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030de5u; recomp_jump(c, 0x6030de8u); return;
}

void fn_06030de8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030de8 MOV ECX,EAX */
    c->eip = 0x6030de8u; recomp_jump(c, 0x6030deau); return;
}

void fn_06030dea(X86 *RECOMP_CTX c) {
    {   /* 06030dea ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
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
    c->eip = 0x6030deau; recomp_jump(c, 0x6030df0u); return;
}

void fn_06030df0(X86 *RECOMP_CTX c) {
    {   /* 06030df0 CALL 0x6011240 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030df5u);
        recomp_call(c, 0x6011240u);
    }
    c->eip = 0x6030df0u; recomp_jump(c, 0x6030df5u); return;
}

void fn_06030df5(X86 *RECOMP_CTX c) {
    {   /* 06030df5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030df5u; recomp_jump(c, 0x6030df6u); return;
}

void fn_06030df6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff6b4u);  /* 06030df6 LEA ECX,dword ptr [EBP + -0x94c] */
    c->eip = 0x6030df6u; recomp_jump(c, 0x6030dfcu); return;
}

void fn_06030dfc(X86 *RECOMP_CTX c) {
    {   /* 06030dfc CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6030e02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030dfcu; recomp_jump(c, 0x6030e02u); return;
}

void fn_06030e02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06030e02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6030e02u; recomp_jump(c, 0x6030e04u); return;
}

void fn_06030e04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030e04 MOV ECX,ESI */
    c->eip = 0x6030e04u; recomp_jump(c, 0x6030e06u); return;
}

void fn_06030e06(X86 *RECOMP_CTX c) {
    {   /* 06030e06 CALL dword ptr [EAX + 0x120] */
        uint32_t t_ = rd32((c->r[0] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030e0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030e06u; recomp_jump(c, 0x6030e0cu); return;
}

void fn_06030e0c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06030e0c MOV EDX,dword ptr [EAX] */
    c->eip = 0x6030e0cu; recomp_jump(c, 0x6030e0eu); return;
}

void fn_06030e0e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff6b4u);  /* 06030e0e LEA ECX,dword ptr [EBP + -0x94c] */
    c->eip = 0x6030e0eu; recomp_jump(c, 0x6030e14u); return;
}

void fn_06030e14(X86 *RECOMP_CTX c) {
    {   /* 06030e14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030e14u; recomp_jump(c, 0x6030e15u); return;
}

void fn_06030e15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff6ecu);  /* 06030e15 LEA ECX,dword ptr [EBP + -0x914] */
    c->eip = 0x6030e15u; recomp_jump(c, 0x6030e1bu); return;
}

void fn_06030e1b(X86 *RECOMP_CTX c) {
    {   /* 06030e1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030e1bu; recomp_jump(c, 0x6030e1cu); return;
}

void fn_06030e1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030e1c MOV ECX,EAX */
    c->eip = 0x6030e1cu; recomp_jump(c, 0x6030e1eu); return;
}

void fn_06030e1e(X86 *RECOMP_CTX c) {
    {   /* 06030e1e CALL dword ptr [EDX + 0x4c] */
        uint32_t t_ = rd32((c->r[2] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6030e21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030e1eu; recomp_jump(c, 0x6030e21u); return;
}

void fn_06030e21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff6ecu);  /* 06030e21 LEA ECX,dword ptr [EBP + -0x914] */
    c->eip = 0x6030e21u; recomp_jump(c, 0x6030e27u); return;
}

void fn_06030e27(X86 *RECOMP_CTX c) {
    {   /* 06030e27 CALL dword ptr [0x60d717c] */
        uint32_t t_ = rd32(0x60d717cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6030e2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030e27u; recomp_jump(c, 0x6030e2du); return;
}

void fn_06030e2d(X86 *RECOMP_CTX c) {
    {   /* 06030e2d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030e2du; recomp_jump(c, 0x6030e2fu); return;
}

void fn_06030e2f(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6030e2fu; recomp_jump(c, 0x6030e85u); return; }  /* 06030e2f JBE 0x6030e85 */
    c->eip = 0x6030e2fu; recomp_jump(c, 0x6030e31u); return;
}

void fn_06030e31(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff6b4u);  /* 06030e31 LEA EDX,dword ptr [EBP + -0x94c] */
    c->eip = 0x6030e31u; recomp_jump(c, 0x6030e37u); return;
}

void fn_06030e37(X86 *RECOMP_CTX c) {
    {   /* 06030e37 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030e37u; recomp_jump(c, 0x6030e38u); return;
}

void fn_06030e38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030e38 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030e38u; recomp_jump(c, 0x6030e3bu); return;
}

void fn_06030e3b(X86 *RECOMP_CTX c) {
    {   /* 06030e3b CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030e40u);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x6030e3bu; recomp_jump(c, 0x6030e40u); return;
}

void fn_06030e40(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff6ecu);  /* 06030e40 LEA EAX,dword ptr [EBP + -0x914] */
    c->eip = 0x6030e40u; recomp_jump(c, 0x6030e46u); return;
}

void fn_06030e46(X86 *RECOMP_CTX c) {
    {   /* 06030e46 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030e46u; recomp_jump(c, 0x6030e47u); return;
}

void fn_06030e47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030e47 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030e47u; recomp_jump(c, 0x6030e4au); return;
}

void fn_06030e4a(X86 *RECOMP_CTX c) {
    {   /* 06030e4a CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030e4fu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6030e4au; recomp_jump(c, 0x6030e4fu); return;
}

void fn_06030e4f(X86 *RECOMP_CTX c) {
    {   /* 06030e4f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030e4fu; recomp_jump(c, 0x6030e51u); return;
}

void fn_06030e51(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6030e51u; recomp_jump(c, 0x6030e81u); return; }  /* 06030e51 JNE 0x6030e81 */
    c->eip = 0x6030e51u; recomp_jump(c, 0x6030e53u); return;
}

void fn_06030e53(X86 *RECOMP_CTX c) {
    {   /* 06030e53 PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030e53u; recomp_jump(c, 0x6030e58u); return;
}

void fn_06030e58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffecd4u);  /* 06030e58 LEA ECX,dword ptr [EBP + -0x132c] */
    c->eip = 0x6030e58u; recomp_jump(c, 0x6030e5eu); return;
}

void fn_06030e5e(X86 *RECOMP_CTX c) {
    {   /* 06030e5e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030e64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030e5eu; recomp_jump(c, 0x6030e64u); return;
}

void fn_06030e64(X86 *RECOMP_CTX c) {
    {   /* 06030e64 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030e64u; recomp_jump(c, 0x6030e66u); return;
}

void fn_06030e66(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffecd4u);  /* 06030e66 LEA ECX,dword ptr [EBP + -0x132c] */
    c->eip = 0x6030e66u; recomp_jump(c, 0x6030e6cu); return;
}

void fn_06030e6c(X86 *RECOMP_CTX c) {
    {   /* 06030e6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030e6cu; recomp_jump(c, 0x6030e6du); return;
}

void fn_06030e6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030e6d LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030e6du; recomp_jump(c, 0x6030e70u); return;
}

void fn_06030e70(X86 *RECOMP_CTX c) {
    {   /* 06030e70 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030e75u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6030e70u; recomp_jump(c, 0x6030e75u); return;
}

void fn_06030e75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffecd4u);  /* 06030e75 LEA ECX,dword ptr [EBP + -0x132c] */
    c->eip = 0x6030e75u; recomp_jump(c, 0x6030e7bu); return;
}

void fn_06030e7b(X86 *RECOMP_CTX c) {
    {   /* 06030e7b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030e81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030e7bu; recomp_jump(c, 0x6030e81u); return;
}

void fn_06030e81(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)(0x1u));  /* 06030e81 MOV byte ptr [EBP + 0xb],0x1 */
    c->eip = 0x6030e81u; recomp_jump(c, 0x6030e85u); return;
}

void fn_06030e85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff6ecu);  /* 06030e85 LEA ECX,dword ptr [EBP + -0x914] */
    c->eip = 0x6030e85u; recomp_jump(c, 0x6030e8bu); return;
}

void fn_06030e8b(X86 *RECOMP_CTX c) {
    {   /* 06030e8b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030e91u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030e8bu; recomp_jump(c, 0x6030e91u); return;
}

void fn_06030e91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff6b4u);  /* 06030e91 LEA ECX,dword ptr [EBP + -0x94c] */
    c->eip = 0x6030e91u; recomp_jump(c, 0x6030e97u); return;
}

void fn_06030e97(X86 *RECOMP_CTX c) {
    {   /* 06030e97 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030e9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030e97u; recomp_jump(c, 0x6030e9du); return;
}

void fn_06030e9d(X86 *RECOMP_CTX c) {
    {   /* 06030e9d CMP byte ptr [EBP + 0xb],0x0 */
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
    c->eip = 0x6030e9du; recomp_jump(c, 0x6030ea1u); return;
}

void fn_06030ea1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030ea1u; recomp_jump(c, 0x6030ea6u); return; }  /* 06030ea1 JE 0x6030ea6 */
    c->eip = 0x6030ea1u; recomp_jump(c, 0x6030ea3u); return;
}

void fn_06030ea3(X86 *RECOMP_CTX c) {
    {   /* 06030ea3 ADD EDI,0x1 */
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
    c->eip = 0x6030ea3u; recomp_jump(c, 0x6030ea6u); return;
}

void fn_06030ea6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06030ea6 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6030ea6u; recomp_jump(c, 0x6030ea8u); return;
}

void fn_06030ea8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06030ea8 MOV ECX,ESI */
    c->eip = 0x6030ea8u; recomp_jump(c, 0x6030eaau); return;
}

void fn_06030eaa(X86 *RECOMP_CTX c) {
    {   /* 06030eaa ADD EBX,0x1 */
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
    c->eip = 0x6030eaau; recomp_jump(c, 0x6030eadu); return;
}

void fn_06030ead(X86 *RECOMP_CTX c) {
    {   /* 06030ead CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6030eb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030eadu; recomp_jump(c, 0x6030eb3u); return;
}

void fn_06030eb3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06030eb3 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6030eb3u; recomp_jump(c, 0x6030eb5u); return;
}

void fn_06030eb5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030eb5 MOV ECX,EAX */
    c->eip = 0x6030eb5u; recomp_jump(c, 0x6030eb7u); return;
}

void fn_06030eb7(X86 *RECOMP_CTX c) {
    {   /* 06030eb7 CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6030ebau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030eb7u; recomp_jump(c, 0x6030ebau); return;
}

void fn_06030eba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030eba MOV ECX,EAX */
    c->eip = 0x6030ebau; recomp_jump(c, 0x6030ebcu); return;
}

void fn_06030ebc(X86 *RECOMP_CTX c) {
    {   /* 06030ebc ADD ECX,0x10c */
        uint32_t a_ = c->r[1], b_ = 0x10cu;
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
    c->eip = 0x6030ebcu; recomp_jump(c, 0x6030ec2u); return;
}

void fn_06030ec2(X86 *RECOMP_CTX c) {
    {   /* 06030ec2 CALL 0x6014d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030ec7u);
        recomp_call(c, 0x6014d60u);
    }
    c->eip = 0x6030ec2u; recomp_jump(c, 0x6030ec7u); return;
}

void fn_06030ec7(X86 *RECOMP_CTX c) {
    {   /* 06030ec7 CMP EBX,EAX */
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
    c->eip = 0x6030ec7u; recomp_jump(c, 0x6030ec9u); return;
}

void fn_06030ec9(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030ec9u; recomp_jump(c, 0x6030dc0u); return; }  /* 06030ec9 JB 0x6030dc0 */
    c->eip = 0x6030ec9u; recomp_jump(c, 0x6030ecfu); return;
}

void fn_06030ecf(X86 *RECOMP_CTX c) {
    {   /* 06030ecf CMP EDI,dword ptr [EBP + -0x34] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffccu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030ecfu; recomp_jump(c, 0x6030ed2u); return;
}

void fn_06030ed2(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6030ed2u; recomp_jump(c, 0x6030f31u); return; }  /* 06030ed2 JB 0x6030f31 */
    c->eip = 0x6030ed2u; recomp_jump(c, 0x6030ed4u); return;
}

void fn_06030ed4(X86 *RECOMP_CTX c) {
    {   /* 06030ed4 CMP EDI,dword ptr [EBP + -0x38] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffc8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030ed4u; recomp_jump(c, 0x6030ed7u); return;
}

void fn_06030ed7(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6030ed7u; recomp_jump(c, 0x6030f31u); return; }  /* 06030ed7 JAE 0x6030f31 */
    c->eip = 0x6030ed7u; recomp_jump(c, 0x6030ed9u); return;
}

void fn_06030ed9(X86 *RECOMP_CTX c) {
    {   /* 06030ed9 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030ed9u; recomp_jump(c, 0x6030edeu); return;
}

void fn_06030ede(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffec9cu);  /* 06030ede LEA ECX,dword ptr [EBP + -0x1364] */
    c->eip = 0x6030edeu; recomp_jump(c, 0x6030ee4u); return;
}

void fn_06030ee4(X86 *RECOMP_CTX c) {
    {   /* 06030ee4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030eeau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030ee4u; recomp_jump(c, 0x6030eeau); return;
}

void fn_06030eea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffec9cu);  /* 06030eea LEA EAX,dword ptr [EBP + -0x1364] */
    c->eip = 0x6030eeau; recomp_jump(c, 0x6030ef0u); return;
}

void fn_06030ef0(X86 *RECOMP_CTX c) {
    {   /* 06030ef0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030ef0u; recomp_jump(c, 0x6030ef1u); return;
}

void fn_06030ef1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030ef1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030ef1u; recomp_jump(c, 0x6030ef4u); return;
}

void fn_06030ef4(X86 *RECOMP_CTX c) {
    {   /* 06030ef4 CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030ef9u);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x6030ef4u; recomp_jump(c, 0x6030ef9u); return;
}

void fn_06030ef9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffec9cu);  /* 06030ef9 LEA ECX,dword ptr [EBP + -0x1364] */
    c->eip = 0x6030ef9u; recomp_jump(c, 0x6030effu); return;
}

void fn_06030eff(X86 *RECOMP_CTX c) {
    {   /* 06030eff CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030f05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030effu; recomp_jump(c, 0x6030f05u); return;
}

void fn_06030f05(X86 *RECOMP_CTX c) {
    {   /* 06030f05 PUSH 0x60d8cb8 */
        uint32_t v_ = 0x60d8cb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030f05u; recomp_jump(c, 0x6030f0au); return;
}

void fn_06030f0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffec64u);  /* 06030f0a LEA ECX,dword ptr [EBP + -0x139c] */
    c->eip = 0x6030f0au; recomp_jump(c, 0x6030f10u); return;
}

void fn_06030f10(X86 *RECOMP_CTX c) {
    {   /* 06030f10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030f16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030f10u; recomp_jump(c, 0x6030f16u); return;
}

void fn_06030f16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffec64u);  /* 06030f16 LEA ECX,dword ptr [EBP + -0x139c] */
    c->eip = 0x6030f16u; recomp_jump(c, 0x6030f1cu); return;
}

void fn_06030f1c(X86 *RECOMP_CTX c) {
    {   /* 06030f1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030f1cu; recomp_jump(c, 0x6030f1du); return;
}

void fn_06030f1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030f1d LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030f1du; recomp_jump(c, 0x6030f20u); return;
}

void fn_06030f20(X86 *RECOMP_CTX c) {
    {   /* 06030f20 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f25u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6030f20u; recomp_jump(c, 0x6030f25u); return;
}

void fn_06030f25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffec64u);  /* 06030f25 LEA ECX,dword ptr [EBP + -0x139c] */
    c->eip = 0x6030f25u; recomp_jump(c, 0x6030f2bu); return;
}

void fn_06030f2b(X86 *RECOMP_CTX c) {
    {   /* 06030f2b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030f31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030f2bu; recomp_jump(c, 0x6030f31u); return;
}

void fn_06030f31(X86 *RECOMP_CTX c) {
    {   /* 06030f31 ADD EDI,0x1 */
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
    c->eip = 0x6030f31u; recomp_jump(c, 0x6030f34u); return;
}

void fn_06030f34(X86 *RECOMP_CTX c) {
    {   /* 06030f34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030f34u; recomp_jump(c, 0x6030f35u); return;
}

void fn_06030f35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030f35 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030f35u; recomp_jump(c, 0x6030f38u); return;
}

void fn_06030f38(X86 *RECOMP_CTX c) {
    {   /* 06030f38 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f3du);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6030f38u; recomp_jump(c, 0x6030f3du); return;
}

void fn_06030f3d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 06030f3d MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030f3du; recomp_jump(c, 0x6030f40u); return;
}

void fn_06030f40(X86 *RECOMP_CTX c) {
    {   /* 06030f40 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030f40u; recomp_jump(c, 0x6030f41u); return;
}

void fn_06030f41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9980u);  /* 06030f41 LEA ECX,dword ptr [EBP + -0x6680] */
    c->eip = 0x6030f41u; recomp_jump(c, 0x6030f47u); return;
}

void fn_06030f47(X86 *RECOMP_CTX c) {
    {   /* 06030f47 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f4cu);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6030f47u; recomp_jump(c, 0x6030f4cu); return;
}

void fn_06030f4c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06030f4c MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6030f4cu; recomp_jump(c, 0x6030f4fu); return;
}

void fn_06030f4f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffff9980u);  /* 06030f4f LEA EAX,dword ptr [EBP + -0x6680] */
    c->eip = 0x6030f4fu; recomp_jump(c, 0x6030f55u); return;
}

void fn_06030f55(X86 *RECOMP_CTX c) {
    {   /* 06030f55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030f55u; recomp_jump(c, 0x6030f56u); return;
}

void fn_06030f56(X86 *RECOMP_CTX c) {
    {   /* 06030f56 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f5bu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6030f56u; recomp_jump(c, 0x6030f5bu); return;
}

void fn_06030f5b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9980u);  /* 06030f5b LEA ECX,dword ptr [EBP + -0x6680] */
    c->eip = 0x6030f5bu; recomp_jump(c, 0x6030f61u); return;
}

void fn_06030f61(X86 *RECOMP_CTX c) {
    c->eip = 0x6030f61u; recomp_jump(c, 0x60314b2u); return;  /* 06030f61 JMP 0x60314b2 */
}

void fn_06030f66(X86 *RECOMP_CTX c) {
    {   /* 06030f66 PUSH 0x60d8ca8 */
        uint32_t v_ = 0x60d8ca8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030f66u; recomp_jump(c, 0x6030f6bu); return;
}

void fn_06030f6b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffbb8u);  /* 06030f6b LEA ECX,dword ptr [EBP + -0x448] */
    c->eip = 0x6030f6bu; recomp_jump(c, 0x6030f71u); return;
}

void fn_06030f71(X86 *RECOMP_CTX c) {
    {   /* 06030f71 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f76u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6030f71u; recomp_jump(c, 0x6030f76u); return;
}

void fn_06030f76(X86 *RECOMP_CTX c) {
    {   /* 06030f76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030f76u; recomp_jump(c, 0x6030f77u); return;
}

void fn_06030f77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06030f77 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6030f77u; recomp_jump(c, 0x6030f7au); return;
}

void fn_06030f7a(X86 *RECOMP_CTX c) {
    {   /* 06030f7a CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f7fu);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6030f7au; recomp_jump(c, 0x6030f7fu); return;
}

void fn_06030f7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffbb8u);  /* 06030f7f LEA ECX,dword ptr [EBP + -0x448] */
    c->eip = 0x6030f7fu; recomp_jump(c, 0x6030f85u); return;
}

void fn_06030f85(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06030f85 MOV BL,AL */
    c->eip = 0x6030f85u; recomp_jump(c, 0x6030f87u); return;
}

void fn_06030f87(X86 *RECOMP_CTX c) {
    {   /* 06030f87 CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f8cu);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x6030f87u; recomp_jump(c, 0x6030f8cu); return;
}

void fn_06030f8c(X86 *RECOMP_CTX c) {
    {   /* 06030f8c TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6030f8cu; recomp_jump(c, 0x6030f8eu); return;
}

void fn_06030f8e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6030f8eu; recomp_jump(c, 0x6031374u); return; }  /* 06030f8e JE 0x6031374 */
    c->eip = 0x6030f8eu; recomp_jump(c, 0x6030f94u); return;
}

void fn_06030f94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030f94 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030f94u; recomp_jump(c, 0x6030f97u); return;
}

void fn_06030f97(X86 *RECOMP_CTX c) {
    {   /* 06030f97 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030f9cu);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x6030f97u; recomp_jump(c, 0x6030f9cu); return;
}

void fn_06030f9c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60f8530u);  /* 06030f9c MOV EAX,dword ptr [0x60f8530] */
    c->eip = 0x6030f9cu; recomp_jump(c, 0x6030fa1u); return;
}

void fn_06030fa1(X86 *RECOMP_CTX c) {
    {   /* 06030fa1 CMP EAX,0x4 */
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
    c->eip = 0x6030fa1u; recomp_jump(c, 0x6030fa4u); return;
}

void fn_06030fa4(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x6030fa4u; recomp_jump(c, 0x603133fu); return; }  /* 06030fa4 JA 0x603133f */
    c->eip = 0x6030fa4u; recomp_jump(c, 0x6030faau); return;
}

void fn_06030faa(X86 *RECOMP_CTX c) {
    {   /* 06030faa JMP dword ptr [EAX*0x4 + 0x60316b0] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x60316b0u));
        switch (t_) {
        case 0x6030fb1u: recomp_jump(c,0x06030fb1u); return;
        case 0x6031056u: recomp_jump(c,0x06031056u); return;
        case 0x603110du: recomp_jump(c,0x0603110du); return;
        case 0x60311e1u: recomp_jump(c,0x060311e1u); return;
        case 0x60312b5u: recomp_jump(c,0x060312b5u); return;
        default: c->eip = 0x6030faau; recomp_jump(c, t_); return;
        }
    }
}

void fn_06030fb1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06030fb1 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6030fb1u; recomp_jump(c, 0x6030fb4u); return;
}

void fn_06030fb4(X86 *RECOMP_CTX c) {
    c->r[3] = 0x60f6c70u;  /* 06030fb4 MOV EBX,0x60f6c70 */
    c->eip = 0x6030fb4u; recomp_jump(c, 0x6030fb9u); return;
}

void fn_06030fb9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0xdu));  /* 06030fb9 MOV dword ptr [EBP + 0x8],0xd */
    c->eip = 0x6030fb9u; recomp_jump(c, 0x6030fc0u); return;
}

void fn_06030fc0(X86 *RECOMP_CTX c) {
    {   /* 06030fc0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030fc0u; recomp_jump(c, 0x6030fc1u); return;
}

void fn_06030fc1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030fc1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030fc1u; recomp_jump(c, 0x6030fc4u); return;
}

void fn_06030fc4(X86 *RECOMP_CTX c) {
    {   /* 06030fc4 CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030fc9u);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x6030fc4u; recomp_jump(c, 0x6030fc9u); return;
}

void fn_06030fc9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffaa28u);  /* 06030fc9 LEA EDI,dword ptr [EBP + -0x55d8] */
    c->eip = 0x6030fc9u; recomp_jump(c, 0x6030fcfu); return;
}

void fn_06030fcf(X86 *RECOMP_CTX c) {
    {   /* 06030fcf CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030fd4u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x6030fcfu; recomp_jump(c, 0x6030fd4u); return;
}

void fn_06030fd4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06030fd4 MOV ECX,EAX */
    c->eip = 0x6030fd4u; recomp_jump(c, 0x6030fd6u); return;
}

void fn_06030fd6(X86 *RECOMP_CTX c) {
    {   /* 06030fd6 CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030fdcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030fd6u; recomp_jump(c, 0x6030fdcu); return;
}

void fn_06030fdc(X86 *RECOMP_CTX c) {
    {   /* 06030fdc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030fdcu; recomp_jump(c, 0x6030fddu); return;
}

void fn_06030fdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffec2cu);  /* 06030fdd LEA ECX,dword ptr [EBP + -0x13d4] */
    c->eip = 0x6030fddu; recomp_jump(c, 0x6030fe3u); return;
}

void fn_06030fe3(X86 *RECOMP_CTX c) {
    {   /* 06030fe3 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x6030fe9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030fe3u; recomp_jump(c, 0x6030fe9u); return;
}

void fn_06030fe9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffec2cu);  /* 06030fe9 LEA ECX,dword ptr [EBP + -0x13d4] */
    c->eip = 0x6030fe9u; recomp_jump(c, 0x6030fefu); return;
}

void fn_06030fef(X86 *RECOMP_CTX c) {
    {   /* 06030fef PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6030fefu; recomp_jump(c, 0x6030ff0u); return;
}

void fn_06030ff0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06030ff0 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6030ff0u; recomp_jump(c, 0x6030ff3u); return;
}

void fn_06030ff3(X86 *RECOMP_CTX c) {
    {   /* 06030ff3 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6030ff8u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x6030ff3u; recomp_jump(c, 0x6030ff8u); return;
}

void fn_06030ff8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffec2cu);  /* 06030ff8 LEA ECX,dword ptr [EBP + -0x13d4] */
    c->eip = 0x6030ff8u; recomp_jump(c, 0x6030ffeu); return;
}

void fn_06030ffe(X86 *RECOMP_CTX c) {
    {   /* 06030ffe CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031004u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6030ffeu; recomp_jump(c, 0x6031004u); return;
}

void fn_06031004(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06031004 MOV ECX,EDI */
    c->eip = 0x6031004u; recomp_jump(c, 0x6031006u); return;
}

void fn_06031006(X86 *RECOMP_CTX c) {
    {   /* 06031006 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x603100cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031006u; recomp_jump(c, 0x603100cu); return;
}

void fn_0603100c(X86 *RECOMP_CTX c) {
    {   /* 0603100c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603100cu; recomp_jump(c, 0x603100eu); return;
}

void fn_0603100e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603100eu; recomp_jump(c, 0x603103eu); return; }  /* 0603100e JNE 0x603103e */
    c->eip = 0x603100eu; recomp_jump(c, 0x6031010u); return;
}

void fn_06031010(X86 *RECOMP_CTX c) {
    {   /* 06031010 PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031010u; recomp_jump(c, 0x6031015u); return;
}

void fn_06031015(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffebf4u);  /* 06031015 LEA ECX,dword ptr [EBP + -0x140c] */
    c->eip = 0x6031015u; recomp_jump(c, 0x603101bu); return;
}

void fn_0603101b(X86 *RECOMP_CTX c) {
    {   /* 0603101b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031021u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603101bu; recomp_jump(c, 0x6031021u); return;
}

void fn_06031021(X86 *RECOMP_CTX c) {
    {   /* 06031021 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031021u; recomp_jump(c, 0x6031023u); return;
}

void fn_06031023(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffebf4u);  /* 06031023 LEA EDX,dword ptr [EBP + -0x140c] */
    c->eip = 0x6031023u; recomp_jump(c, 0x6031029u); return;
}

void fn_06031029(X86 *RECOMP_CTX c) {
    {   /* 06031029 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031029u; recomp_jump(c, 0x603102au); return;
}

void fn_0603102a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603102a LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603102au; recomp_jump(c, 0x603102du); return;
}

void fn_0603102d(X86 *RECOMP_CTX c) {
    {   /* 0603102d CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031032u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x603102du; recomp_jump(c, 0x6031032u); return;
}

void fn_06031032(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffebf4u);  /* 06031032 LEA ECX,dword ptr [EBP + -0x140c] */
    c->eip = 0x6031032u; recomp_jump(c, 0x6031038u); return;
}

void fn_06031038(X86 *RECOMP_CTX c) {
    {   /* 06031038 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603103eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031038u; recomp_jump(c, 0x603103eu); return;
}

void fn_0603103e(X86 *RECOMP_CTX c) {
    {   /* 0603103e ADD ESI,0x1 */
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
    c->eip = 0x603103eu; recomp_jump(c, 0x6031041u); return;
}

void fn_06031041(X86 *RECOMP_CTX c) {
    {   /* 06031041 ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    c->eip = 0x6031041u; recomp_jump(c, 0x6031044u); return;
}

void fn_06031044(X86 *RECOMP_CTX c) {
    {   /* 06031044 SUB dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x6031044u; recomp_jump(c, 0x6031048u); return;
}

void fn_06031048(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6031048u; recomp_jump(c, 0x6030fc0u); return; }  /* 06031048 JNE 0x6030fc0 */
    c->eip = 0x6031048u; recomp_jump(c, 0x603104eu); return;
}

void fn_0603104e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[6]));  /* 0603104e MOV dword ptr [EBP + 0x10],ESI */
    c->eip = 0x603104eu; recomp_jump(c, 0x6031051u); return;
}

void fn_06031051(X86 *RECOMP_CTX c) {
    c->eip = 0x6031051u; recomp_jump(c, 0x603133fu); return;  /* 06031051 JMP 0x603133f */
}

void fn_06031056(X86 *RECOMP_CTX c) {
    c->r[3] = 0x60f3310u;  /* 06031056 MOV EBX,0x60f3310 */
    c->eip = 0x6031056u; recomp_jump(c, 0x603105bu); return;
}

void fn_0603105b(X86 *RECOMP_CTX c) {
    {   /* 0603105b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603105bu; recomp_jump(c, 0x603105du); return;
}

void fn_0603105d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 0603105d LEA ECX,dword ptr [ECX] */
    c->eip = 0x603105du; recomp_jump(c, 0x6031060u); return;
}

void fn_06031060(X86 *RECOMP_CTX c) {
    {   /* 06031060 CMP ESI,0x38 */
        uint32_t a_ = c->r[6], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031060u; recomp_jump(c, 0x6031063u); return;
}

void fn_06031063(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031063u; recomp_jump(c, 0x60310f6u); return; }  /* 06031063 JE 0x60310f6 */
    c->eip = 0x6031063u; recomp_jump(c, 0x6031069u); return;
}

void fn_06031069(X86 *RECOMP_CTX c) {
    {   /* 06031069 CMP ESI,0x54 */
        uint32_t a_ = c->r[6], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031069u; recomp_jump(c, 0x603106cu); return;
}

void fn_0603106c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603106cu; recomp_jump(c, 0x60310f6u); return; }  /* 0603106c JE 0x60310f6 */
    c->eip = 0x603106cu; recomp_jump(c, 0x6031072u); return;
}

void fn_06031072(X86 *RECOMP_CTX c) {
    {   /* 06031072 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031072u; recomp_jump(c, 0x6031073u); return;
}

void fn_06031073(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06031073 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6031073u; recomp_jump(c, 0x6031076u); return;
}

void fn_06031076(X86 *RECOMP_CTX c) {
    {   /* 06031076 CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x603107bu);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x6031076u; recomp_jump(c, 0x603107bu); return;
}

void fn_0603107b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffa9f0u);  /* 0603107b LEA EDI,dword ptr [EBP + -0x5610] */
    c->eip = 0x603107bu; recomp_jump(c, 0x6031081u); return;
}

void fn_06031081(X86 *RECOMP_CTX c) {
    {   /* 06031081 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031086u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x6031081u; recomp_jump(c, 0x6031086u); return;
}

void fn_06031086(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031086 MOV ECX,EAX */
    c->eip = 0x6031086u; recomp_jump(c, 0x6031088u); return;
}

void fn_06031088(X86 *RECOMP_CTX c) {
    {   /* 06031088 CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x603108eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031088u; recomp_jump(c, 0x603108eu); return;
}

void fn_0603108e(X86 *RECOMP_CTX c) {
    {   /* 0603108e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603108eu; recomp_jump(c, 0x603108fu); return;
}

void fn_0603108f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffebbcu);  /* 0603108f LEA ECX,dword ptr [EBP + -0x1444] */
    c->eip = 0x603108fu; recomp_jump(c, 0x6031095u); return;
}

void fn_06031095(X86 *RECOMP_CTX c) {
    {   /* 06031095 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x603109bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031095u; recomp_jump(c, 0x603109bu); return;
}

void fn_0603109b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffebbcu);  /* 0603109b LEA EAX,dword ptr [EBP + -0x1444] */
    c->eip = 0x603109bu; recomp_jump(c, 0x60310a1u); return;
}

void fn_060310a1(X86 *RECOMP_CTX c) {
    {   /* 060310a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60310a1u; recomp_jump(c, 0x60310a2u); return;
}

void fn_060310a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060310a2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60310a2u; recomp_jump(c, 0x60310a5u); return;
}

void fn_060310a5(X86 *RECOMP_CTX c) {
    {   /* 060310a5 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60310aau);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x60310a5u; recomp_jump(c, 0x60310aau); return;
}

void fn_060310aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffebbcu);  /* 060310aa LEA ECX,dword ptr [EBP + -0x1444] */
    c->eip = 0x60310aau; recomp_jump(c, 0x60310b0u); return;
}

void fn_060310b0(X86 *RECOMP_CTX c) {
    {   /* 060310b0 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x60310b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60310b0u; recomp_jump(c, 0x60310b6u); return;
}

void fn_060310b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060310b6 MOV ECX,EDI */
    c->eip = 0x60310b6u; recomp_jump(c, 0x60310b8u); return;
}

void fn_060310b8(X86 *RECOMP_CTX c) {
    {   /* 060310b8 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x60310beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60310b8u; recomp_jump(c, 0x60310beu); return;
}

void fn_060310be(X86 *RECOMP_CTX c) {
    {   /* 060310be CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x60310beu; recomp_jump(c, 0x60310c2u); return;
}

void fn_060310c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60310c2u; recomp_jump(c, 0x60310f2u); return; }  /* 060310c2 JNE 0x60310f2 */
    c->eip = 0x60310c2u; recomp_jump(c, 0x60310c4u); return;
}

void fn_060310c4(X86 *RECOMP_CTX c) {
    {   /* 060310c4 PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60310c4u; recomp_jump(c, 0x60310c9u); return;
}

void fn_060310c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeb84u);  /* 060310c9 LEA ECX,dword ptr [EBP + -0x147c] */
    c->eip = 0x60310c9u; recomp_jump(c, 0x60310cfu); return;
}

void fn_060310cf(X86 *RECOMP_CTX c) {
    {   /* 060310cf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60310d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60310cfu; recomp_jump(c, 0x60310d5u); return;
}

void fn_060310d5(X86 *RECOMP_CTX c) {
    {   /* 060310d5 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60310d5u; recomp_jump(c, 0x60310d7u); return;
}

void fn_060310d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeb84u);  /* 060310d7 LEA ECX,dword ptr [EBP + -0x147c] */
    c->eip = 0x60310d7u; recomp_jump(c, 0x60310ddu); return;
}

void fn_060310dd(X86 *RECOMP_CTX c) {
    {   /* 060310dd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60310ddu; recomp_jump(c, 0x60310deu); return;
}

void fn_060310de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060310de LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60310deu; recomp_jump(c, 0x60310e1u); return;
}

void fn_060310e1(X86 *RECOMP_CTX c) {
    {   /* 060310e1 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x60310e6u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x60310e1u; recomp_jump(c, 0x60310e6u); return;
}

void fn_060310e6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeb84u);  /* 060310e6 LEA ECX,dword ptr [EBP + -0x147c] */
    c->eip = 0x60310e6u; recomp_jump(c, 0x60310ecu); return;
}

void fn_060310ec(X86 *RECOMP_CTX c) {
    {   /* 060310ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60310f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60310ecu; recomp_jump(c, 0x60310f2u); return;
}

void fn_060310f2(X86 *RECOMP_CTX c) {
    {   /* 060310f2 ADD dword ptr [EBP + 0x10],0x1 */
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
    c->eip = 0x60310f2u; recomp_jump(c, 0x60310f6u); return;
}

void fn_060310f6(X86 *RECOMP_CTX c) {
    {   /* 060310f6 ADD ESI,0x1c */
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
    c->eip = 0x60310f6u; recomp_jump(c, 0x60310f9u); return;
}

void fn_060310f9(X86 *RECOMP_CTX c) {
    {   /* 060310f9 ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    c->eip = 0x60310f9u; recomp_jump(c, 0x60310fcu); return;
}

void fn_060310fc(X86 *RECOMP_CTX c) {
    {   /* 060310fc CMP ESI,0xc4 */
        uint32_t a_ = c->r[6], b_ = 0xc4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60310fcu; recomp_jump(c, 0x6031102u); return;
}

void fn_06031102(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6031102u; recomp_jump(c, 0x6031060u); return; }  /* 06031102 JB 0x6031060 */
    c->eip = 0x6031102u; recomp_jump(c, 0x6031108u); return;
}

void fn_06031108(X86 *RECOMP_CTX c) {
    c->eip = 0x6031108u; recomp_jump(c, 0x603133fu); return;  /* 06031108 JMP 0x603133f */
}

void fn_0603110d(X86 *RECOMP_CTX c) {
    c->r[3] = 0x60f3310u;  /* 0603110d MOV EBX,0x60f3310 */
    c->eip = 0x603110du; recomp_jump(c, 0x6031112u); return;
}

void fn_06031112(X86 *RECOMP_CTX c) {
    {   /* 06031112 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031112u; recomp_jump(c, 0x6031114u); return;
}

void fn_06031114(X86 *RECOMP_CTX c) {
    {   /* 06031114 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031114u; recomp_jump(c, 0x6031116u); return;
}

void fn_06031116(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031116u; recomp_jump(c, 0x60311cau); return; }  /* 06031116 JE 0x60311ca */
    c->eip = 0x6031116u; recomp_jump(c, 0x603111cu); return;
}

void fn_0603111c(X86 *RECOMP_CTX c) {
    {   /* 0603111c CMP ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603111cu; recomp_jump(c, 0x603111fu); return;
}

void fn_0603111f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603111fu; recomp_jump(c, 0x60311cau); return; }  /* 0603111f JE 0x60311ca */
    c->eip = 0x603111fu; recomp_jump(c, 0x6031125u); return;
}

void fn_06031125(X86 *RECOMP_CTX c) {
    {   /* 06031125 CMP ESI,0x38 */
        uint32_t a_ = c->r[6], b_ = 0x38u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031125u; recomp_jump(c, 0x6031128u); return;
}

void fn_06031128(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031128u; recomp_jump(c, 0x60311cau); return; }  /* 06031128 JE 0x60311ca */
    c->eip = 0x6031128u; recomp_jump(c, 0x603112eu); return;
}

void fn_0603112e(X86 *RECOMP_CTX c) {
    {   /* 0603112e CMP ESI,0x8c */
        uint32_t a_ = c->r[6], b_ = 0x8cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603112eu; recomp_jump(c, 0x6031134u); return;
}

void fn_06031134(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031134u; recomp_jump(c, 0x60311cau); return; }  /* 06031134 JE 0x60311ca */
    c->eip = 0x6031134u; recomp_jump(c, 0x603113au); return;
}

void fn_0603113a(X86 *RECOMP_CTX c) {
    {   /* 0603113a CMP ESI,0xa8 */
        uint32_t a_ = c->r[6], b_ = 0xa8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603113au; recomp_jump(c, 0x6031140u); return;
}

void fn_06031140(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031140u; recomp_jump(c, 0x60311cau); return; }  /* 06031140 JE 0x60311ca */
    c->eip = 0x6031140u; recomp_jump(c, 0x6031146u); return;
}

void fn_06031146(X86 *RECOMP_CTX c) {
    {   /* 06031146 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031146u; recomp_jump(c, 0x6031147u); return;
}

void fn_06031147(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06031147 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6031147u; recomp_jump(c, 0x603114au); return;
}

void fn_0603114a(X86 *RECOMP_CTX c) {
    {   /* 0603114a CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x603114fu);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x603114au; recomp_jump(c, 0x603114fu); return;
}

void fn_0603114f(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffa9b8u);  /* 0603114f LEA EDI,dword ptr [EBP + -0x5648] */
    c->eip = 0x603114fu; recomp_jump(c, 0x6031155u); return;
}

void fn_06031155(X86 *RECOMP_CTX c) {
    {   /* 06031155 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x603115au);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x6031155u; recomp_jump(c, 0x603115au); return;
}

void fn_0603115a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603115a MOV ECX,EAX */
    c->eip = 0x603115au; recomp_jump(c, 0x603115cu); return;
}

void fn_0603115c(X86 *RECOMP_CTX c) {
    {   /* 0603115c CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031162u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603115cu; recomp_jump(c, 0x6031162u); return;
}

void fn_06031162(X86 *RECOMP_CTX c) {
    {   /* 06031162 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031162u; recomp_jump(c, 0x6031163u); return;
}

void fn_06031163(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeb4cu);  /* 06031163 LEA ECX,dword ptr [EBP + -0x14b4] */
    c->eip = 0x6031163u; recomp_jump(c, 0x6031169u); return;
}

void fn_06031169(X86 *RECOMP_CTX c) {
    {   /* 06031169 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x603116fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031169u; recomp_jump(c, 0x603116fu); return;
}

void fn_0603116f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffeb4cu);  /* 0603116f LEA EDX,dword ptr [EBP + -0x14b4] */
    c->eip = 0x603116fu; recomp_jump(c, 0x6031175u); return;
}

void fn_06031175(X86 *RECOMP_CTX c) {
    {   /* 06031175 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031175u; recomp_jump(c, 0x6031176u); return;
}

void fn_06031176(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06031176 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6031176u; recomp_jump(c, 0x6031179u); return;
}

void fn_06031179(X86 *RECOMP_CTX c) {
    {   /* 06031179 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x603117eu);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x6031179u; recomp_jump(c, 0x603117eu); return;
}

void fn_0603117e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeb4cu);  /* 0603117e LEA ECX,dword ptr [EBP + -0x14b4] */
    c->eip = 0x603117eu; recomp_jump(c, 0x6031184u); return;
}

void fn_06031184(X86 *RECOMP_CTX c) {
    {   /* 06031184 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x603118au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031184u; recomp_jump(c, 0x603118au); return;
}

void fn_0603118a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603118a MOV ECX,EDI */
    c->eip = 0x603118au; recomp_jump(c, 0x603118cu); return;
}

void fn_0603118c(X86 *RECOMP_CTX c) {
    {   /* 0603118c CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603118cu; recomp_jump(c, 0x6031192u); return;
}

void fn_06031192(X86 *RECOMP_CTX c) {
    {   /* 06031192 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x6031192u; recomp_jump(c, 0x6031196u); return;
}

void fn_06031196(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6031196u; recomp_jump(c, 0x60311c6u); return; }  /* 06031196 JNE 0x60311c6 */
    c->eip = 0x6031196u; recomp_jump(c, 0x6031198u); return;
}

void fn_06031198(X86 *RECOMP_CTX c) {
    {   /* 06031198 PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031198u; recomp_jump(c, 0x603119du); return;
}

void fn_0603119d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeb14u);  /* 0603119d LEA ECX,dword ptr [EBP + -0x14ec] */
    c->eip = 0x603119du; recomp_jump(c, 0x60311a3u); return;
}

void fn_060311a3(X86 *RECOMP_CTX c) {
    {   /* 060311a3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60311a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60311a3u; recomp_jump(c, 0x60311a9u); return;
}

void fn_060311a9(X86 *RECOMP_CTX c) {
    {   /* 060311a9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60311a9u; recomp_jump(c, 0x60311abu); return;
}

void fn_060311ab(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffeb14u);  /* 060311ab LEA EAX,dword ptr [EBP + -0x14ec] */
    c->eip = 0x60311abu; recomp_jump(c, 0x60311b1u); return;
}

void fn_060311b1(X86 *RECOMP_CTX c) {
    {   /* 060311b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60311b1u; recomp_jump(c, 0x60311b2u); return;
}

void fn_060311b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060311b2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60311b2u; recomp_jump(c, 0x60311b5u); return;
}

void fn_060311b5(X86 *RECOMP_CTX c) {
    {   /* 060311b5 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x60311bau);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x60311b5u; recomp_jump(c, 0x60311bau); return;
}

void fn_060311ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeb14u);  /* 060311ba LEA ECX,dword ptr [EBP + -0x14ec] */
    c->eip = 0x60311bau; recomp_jump(c, 0x60311c0u); return;
}

void fn_060311c0(X86 *RECOMP_CTX c) {
    {   /* 060311c0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60311c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60311c0u; recomp_jump(c, 0x60311c6u); return;
}

void fn_060311c6(X86 *RECOMP_CTX c) {
    {   /* 060311c6 ADD dword ptr [EBP + 0x10],0x1 */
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
    c->eip = 0x60311c6u; recomp_jump(c, 0x60311cau); return;
}

void fn_060311ca(X86 *RECOMP_CTX c) {
    {   /* 060311ca ADD ESI,0x1c */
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
    c->eip = 0x60311cau; recomp_jump(c, 0x60311cdu); return;
}

void fn_060311cd(X86 *RECOMP_CTX c) {
    {   /* 060311cd ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    c->eip = 0x60311cdu; recomp_jump(c, 0x60311d0u); return;
}

void fn_060311d0(X86 *RECOMP_CTX c) {
    {   /* 060311d0 CMP ESI,0xc4 */
        uint32_t a_ = c->r[6], b_ = 0xc4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60311d0u; recomp_jump(c, 0x60311d6u); return;
}

void fn_060311d6(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60311d6u; recomp_jump(c, 0x6031114u); return; }  /* 060311d6 JB 0x6031114 */
    c->eip = 0x60311d6u; recomp_jump(c, 0x60311dcu); return;
}

void fn_060311dc(X86 *RECOMP_CTX c) {
    c->eip = 0x60311dcu; recomp_jump(c, 0x603133fu); return;  /* 060311dc JMP 0x603133f */
}

void fn_060311e1(X86 *RECOMP_CTX c) {
    c->r[3] = 0x60f3310u;  /* 060311e1 MOV EBX,0x60f3310 */
    c->eip = 0x60311e1u; recomp_jump(c, 0x60311e6u); return;
}

void fn_060311e6(X86 *RECOMP_CTX c) {
    {   /* 060311e6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60311e6u; recomp_jump(c, 0x60311e8u); return;
}

void fn_060311e8(X86 *RECOMP_CTX c) {
    {   /* 060311e8 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60311e8u; recomp_jump(c, 0x60311eau); return;
}

void fn_060311ea(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60311eau; recomp_jump(c, 0x603129eu); return; }  /* 060311ea JE 0x603129e */
    c->eip = 0x60311eau; recomp_jump(c, 0x60311f0u); return;
}

void fn_060311f0(X86 *RECOMP_CTX c) {
    {   /* 060311f0 CMP ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60311f0u; recomp_jump(c, 0x60311f3u); return;
}

void fn_060311f3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60311f3u; recomp_jump(c, 0x603129eu); return; }  /* 060311f3 JE 0x603129e */
    c->eip = 0x60311f3u; recomp_jump(c, 0x60311f9u); return;
}

void fn_060311f9(X86 *RECOMP_CTX c) {
    {   /* 060311f9 CMP ESI,0x54 */
        uint32_t a_ = c->r[6], b_ = 0x54u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60311f9u; recomp_jump(c, 0x60311fcu); return;
}

void fn_060311fc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60311fcu; recomp_jump(c, 0x603129eu); return; }  /* 060311fc JE 0x603129e */
    c->eip = 0x60311fcu; recomp_jump(c, 0x6031202u); return;
}

void fn_06031202(X86 *RECOMP_CTX c) {
    {   /* 06031202 CMP ESI,0x8c */
        uint32_t a_ = c->r[6], b_ = 0x8cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031202u; recomp_jump(c, 0x6031208u); return;
}

void fn_06031208(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031208u; recomp_jump(c, 0x603129eu); return; }  /* 06031208 JE 0x603129e */
    c->eip = 0x6031208u; recomp_jump(c, 0x603120eu); return;
}

void fn_0603120e(X86 *RECOMP_CTX c) {
    {   /* 0603120e CMP ESI,0xa8 */
        uint32_t a_ = c->r[6], b_ = 0xa8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603120eu; recomp_jump(c, 0x6031214u); return;
}

void fn_06031214(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031214u; recomp_jump(c, 0x603129eu); return; }  /* 06031214 JE 0x603129e */
    c->eip = 0x6031214u; recomp_jump(c, 0x603121au); return;
}

void fn_0603121a(X86 *RECOMP_CTX c) {
    {   /* 0603121a PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603121au; recomp_jump(c, 0x603121bu); return;
}

void fn_0603121b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603121b LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603121bu; recomp_jump(c, 0x603121eu); return;
}

void fn_0603121e(X86 *RECOMP_CTX c) {
    {   /* 0603121e CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031223u);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x603121eu; recomp_jump(c, 0x6031223u); return;
}

void fn_06031223(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffa980u);  /* 06031223 LEA EDI,dword ptr [EBP + -0x5680] */
    c->eip = 0x6031223u; recomp_jump(c, 0x6031229u); return;
}

void fn_06031229(X86 *RECOMP_CTX c) {
    {   /* 06031229 CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x603122eu);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x6031229u; recomp_jump(c, 0x603122eu); return;
}

void fn_0603122e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0603122e MOV ECX,EAX */
    c->eip = 0x603122eu; recomp_jump(c, 0x6031230u); return;
}

void fn_06031230(X86 *RECOMP_CTX c) {
    {   /* 06031230 CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031236u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031230u; recomp_jump(c, 0x6031236u); return;
}

void fn_06031236(X86 *RECOMP_CTX c) {
    {   /* 06031236 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031236u; recomp_jump(c, 0x6031237u); return;
}

void fn_06031237(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeadcu);  /* 06031237 LEA ECX,dword ptr [EBP + -0x1524] */
    c->eip = 0x6031237u; recomp_jump(c, 0x603123du); return;
}

void fn_0603123d(X86 *RECOMP_CTX c) {
    {   /* 0603123d CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031243u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603123du; recomp_jump(c, 0x6031243u); return;
}

void fn_06031243(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeadcu);  /* 06031243 LEA ECX,dword ptr [EBP + -0x1524] */
    c->eip = 0x6031243u; recomp_jump(c, 0x6031249u); return;
}

void fn_06031249(X86 *RECOMP_CTX c) {
    {   /* 06031249 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031249u; recomp_jump(c, 0x603124au); return;
}

void fn_0603124a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603124a LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603124au; recomp_jump(c, 0x603124du); return;
}

void fn_0603124d(X86 *RECOMP_CTX c) {
    {   /* 0603124d CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031252u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x603124du; recomp_jump(c, 0x6031252u); return;
}

void fn_06031252(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeadcu);  /* 06031252 LEA ECX,dword ptr [EBP + -0x1524] */
    c->eip = 0x6031252u; recomp_jump(c, 0x6031258u); return;
}

void fn_06031258(X86 *RECOMP_CTX c) {
    {   /* 06031258 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x603125eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031258u; recomp_jump(c, 0x603125eu); return;
}

void fn_0603125e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0603125e MOV ECX,EDI */
    c->eip = 0x603125eu; recomp_jump(c, 0x6031260u); return;
}

void fn_06031260(X86 *RECOMP_CTX c) {
    {   /* 06031260 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031266u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031260u; recomp_jump(c, 0x6031266u); return;
}

void fn_06031266(X86 *RECOMP_CTX c) {
    {   /* 06031266 CMP dword ptr [EBP + 0x10],0x0 */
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
    c->eip = 0x6031266u; recomp_jump(c, 0x603126au); return;
}

void fn_0603126a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603126au; recomp_jump(c, 0x603129au); return; }  /* 0603126a JNE 0x603129a */
    c->eip = 0x603126au; recomp_jump(c, 0x603126cu); return;
}

void fn_0603126c(X86 *RECOMP_CTX c) {
    {   /* 0603126c PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603126cu; recomp_jump(c, 0x6031271u); return;
}

void fn_06031271(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeaa4u);  /* 06031271 LEA ECX,dword ptr [EBP + -0x155c] */
    c->eip = 0x6031271u; recomp_jump(c, 0x6031277u); return;
}

void fn_06031277(X86 *RECOMP_CTX c) {
    {   /* 06031277 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603127du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031277u; recomp_jump(c, 0x603127du); return;
}

void fn_0603127d(X86 *RECOMP_CTX c) {
    {   /* 0603127d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603127du; recomp_jump(c, 0x603127fu); return;
}

void fn_0603127f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffeaa4u);  /* 0603127f LEA EDX,dword ptr [EBP + -0x155c] */
    c->eip = 0x603127fu; recomp_jump(c, 0x6031285u); return;
}

void fn_06031285(X86 *RECOMP_CTX c) {
    {   /* 06031285 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031285u; recomp_jump(c, 0x6031286u); return;
}

void fn_06031286(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06031286 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6031286u; recomp_jump(c, 0x6031289u); return;
}

void fn_06031289(X86 *RECOMP_CTX c) {
    {   /* 06031289 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x603128eu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6031289u; recomp_jump(c, 0x603128eu); return;
}

void fn_0603128e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffeaa4u);  /* 0603128e LEA ECX,dword ptr [EBP + -0x155c] */
    c->eip = 0x603128eu; recomp_jump(c, 0x6031294u); return;
}

void fn_06031294(X86 *RECOMP_CTX c) {
    {   /* 06031294 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603129au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031294u; recomp_jump(c, 0x603129au); return;
}

void fn_0603129a(X86 *RECOMP_CTX c) {
    {   /* 0603129a ADD dword ptr [EBP + 0x10],0x1 */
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
    c->eip = 0x603129au; recomp_jump(c, 0x603129eu); return;
}

void fn_0603129e(X86 *RECOMP_CTX c) {
    {   /* 0603129e ADD ESI,0x1c */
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
    c->eip = 0x603129eu; recomp_jump(c, 0x60312a1u); return;
}

void fn_060312a1(X86 *RECOMP_CTX c) {
    {   /* 060312a1 ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    c->eip = 0x60312a1u; recomp_jump(c, 0x60312a4u); return;
}

void fn_060312a4(X86 *RECOMP_CTX c) {
    {   /* 060312a4 CMP ESI,0xc4 */
        uint32_t a_ = c->r[6], b_ = 0xc4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60312a4u; recomp_jump(c, 0x60312aau); return;
}

void fn_060312aa(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60312aau; recomp_jump(c, 0x60311e8u); return; }  /* 060312aa JB 0x60311e8 */
    c->eip = 0x60312aau; recomp_jump(c, 0x60312b0u); return;
}

void fn_060312b0(X86 *RECOMP_CTX c) {
    c->eip = 0x60312b0u; recomp_jump(c, 0x603133fu); return;  /* 060312b0 JMP 0x603133f */
}

void fn_060312b5(X86 *RECOMP_CTX c) {
    {   /* 060312b5 PUSH 0x60f3310 */
        uint32_t v_ = 0x60f3310u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60312b5u; recomp_jump(c, 0x60312bau); return;
}

void fn_060312ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060312ba LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60312bau; recomp_jump(c, 0x60312bdu); return;
}

void fn_060312bd(X86 *RECOMP_CTX c) {
    {   /* 060312bd CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x60312c2u);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x60312bdu; recomp_jump(c, 0x60312c2u); return;
}

void fn_060312c2(X86 *RECOMP_CTX c) {
    c->r[3] = 0x60f3310u;  /* 060312c2 MOV EBX,0x60f3310 */
    c->eip = 0x60312c2u; recomp_jump(c, 0x60312c7u); return;
}

void fn_060312c7(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffa948u);  /* 060312c7 LEA EDI,dword ptr [EBP + -0x56b8] */
    c->eip = 0x60312c7u; recomp_jump(c, 0x60312cdu); return;
}

void fn_060312cd(X86 *RECOMP_CTX c) {
    {   /* 060312cd CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x60312d2u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x60312cdu; recomp_jump(c, 0x60312d2u); return;
}

void fn_060312d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060312d2 MOV ECX,EAX */
    c->eip = 0x60312d2u; recomp_jump(c, 0x60312d4u); return;
}

void fn_060312d4(X86 *RECOMP_CTX c) {
    {   /* 060312d4 CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x60312dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60312d4u; recomp_jump(c, 0x60312dau); return;
}

void fn_060312da(X86 *RECOMP_CTX c) {
    {   /* 060312da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60312dau; recomp_jump(c, 0x60312dbu); return;
}

void fn_060312db(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffea6cu);  /* 060312db LEA ECX,dword ptr [EBP + -0x1594] */
    c->eip = 0x60312dbu; recomp_jump(c, 0x60312e1u); return;
}

void fn_060312e1(X86 *RECOMP_CTX c) {
    {   /* 060312e1 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x60312e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60312e1u; recomp_jump(c, 0x60312e7u); return;
}

void fn_060312e7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffea6cu);  /* 060312e7 LEA EAX,dword ptr [EBP + -0x1594] */
    c->eip = 0x60312e7u; recomp_jump(c, 0x60312edu); return;
}

void fn_060312ed(X86 *RECOMP_CTX c) {
    {   /* 060312ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60312edu; recomp_jump(c, 0x60312eeu); return;
}

void fn_060312ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060312ee LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60312eeu; recomp_jump(c, 0x60312f1u); return;
}

void fn_060312f1(X86 *RECOMP_CTX c) {
    {   /* 060312f1 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60312f6u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x60312f1u; recomp_jump(c, 0x60312f6u); return;
}

void fn_060312f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffea6cu);  /* 060312f6 LEA ECX,dword ptr [EBP + -0x1594] */
    c->eip = 0x60312f6u; recomp_jump(c, 0x60312fcu); return;
}

void fn_060312fc(X86 *RECOMP_CTX c) {
    {   /* 060312fc CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031302u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60312fcu; recomp_jump(c, 0x6031302u); return;
}

void fn_06031302(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06031302 MOV ECX,EDI */
    c->eip = 0x6031302u; recomp_jump(c, 0x6031304u); return;
}

void fn_06031304(X86 *RECOMP_CTX c) {
    {   /* 06031304 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x603130au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031304u; recomp_jump(c, 0x603130au); return;
}

void fn_0603130a(X86 *RECOMP_CTX c) {
    {   /* 0603130a PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603130au; recomp_jump(c, 0x603130fu); return;
}

void fn_0603130f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffea34u);  /* 0603130f LEA ECX,dword ptr [EBP + -0x15cc] */
    c->eip = 0x603130fu; recomp_jump(c, 0x6031315u); return;
}

void fn_06031315(X86 *RECOMP_CTX c) {
    {   /* 06031315 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x603131bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031315u; recomp_jump(c, 0x603131bu); return;
}

void fn_0603131b(X86 *RECOMP_CTX c) {
    {   /* 0603131b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603131bu; recomp_jump(c, 0x603131du); return;
}

void fn_0603131d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffea34u);  /* 0603131d LEA ECX,dword ptr [EBP + -0x15cc] */
    c->eip = 0x603131du; recomp_jump(c, 0x6031323u); return;
}

void fn_06031323(X86 *RECOMP_CTX c) {
    {   /* 06031323 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031323u; recomp_jump(c, 0x6031324u); return;
}

void fn_06031324(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06031324 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6031324u; recomp_jump(c, 0x6031327u); return;
}

void fn_06031327(X86 *RECOMP_CTX c) {
    {   /* 06031327 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x603132cu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6031327u; recomp_jump(c, 0x603132cu); return;
}

void fn_0603132c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffea34u);  /* 0603132c LEA ECX,dword ptr [EBP + -0x15cc] */
    c->eip = 0x603132cu; recomp_jump(c, 0x6031332u); return;
}

void fn_06031332(X86 *RECOMP_CTX c) {
    {   /* 06031332 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031338u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031332u; recomp_jump(c, 0x6031338u); return;
}

void fn_06031338(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(0x1u));  /* 06031338 MOV dword ptr [EBP + 0x10],0x1 */
    c->eip = 0x6031338u; recomp_jump(c, 0x603133fu); return;
}

void fn_0603133f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0603133f MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x603133fu; recomp_jump(c, 0x6031342u); return;
}

void fn_06031342(X86 *RECOMP_CTX c) {
    {   /* 06031342 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031342u; recomp_jump(c, 0x6031343u); return;
}

void fn_06031343(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06031343 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6031343u; recomp_jump(c, 0x6031346u); return;
}

void fn_06031346(X86 *RECOMP_CTX c) {
    {   /* 06031346 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x603134bu);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6031346u; recomp_jump(c, 0x603134bu); return;
}

void fn_0603134b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0603134b MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x603134bu; recomp_jump(c, 0x603134eu); return;
}

void fn_0603134e(X86 *RECOMP_CTX c) {
    {   /* 0603134e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603134eu; recomp_jump(c, 0x603134fu); return;
}

void fn_0603134f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9940u);  /* 0603134f LEA ECX,dword ptr [EBP + -0x66c0] */
    c->eip = 0x603134fu; recomp_jump(c, 0x6031355u); return;
}

void fn_06031355(X86 *RECOMP_CTX c) {
    {   /* 06031355 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x603135au);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6031355u; recomp_jump(c, 0x603135au); return;
}

void fn_0603135a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9940u);  /* 0603135a LEA ECX,dword ptr [EBP + -0x66c0] */
    c->eip = 0x603135au; recomp_jump(c, 0x6031360u); return;
}

void fn_06031360(X86 *RECOMP_CTX c) {
    {   /* 06031360 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031360u; recomp_jump(c, 0x6031361u); return;
}

void fn_06031361(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06031361 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6031361u; recomp_jump(c, 0x6031364u); return;
}

void fn_06031364(X86 *RECOMP_CTX c) {
    {   /* 06031364 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031369u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6031364u; recomp_jump(c, 0x6031369u); return;
}

void fn_06031369(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9940u);  /* 06031369 LEA ECX,dword ptr [EBP + -0x66c0] */
    c->eip = 0x6031369u; recomp_jump(c, 0x603136fu); return;
}

void fn_0603136f(X86 *RECOMP_CTX c) {
    c->eip = 0x603136fu; recomp_jump(c, 0x60314b2u); return;  /* 0603136f JMP 0x60314b2 */
}

void fn_06031374(X86 *RECOMP_CTX c) {
    {   /* 06031374 PUSH 0x60d8c98 */
        uint32_t v_ = 0x60d8c98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031374u; recomp_jump(c, 0x6031379u); return;
}

void fn_06031379(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffb98u);  /* 06031379 LEA ECX,dword ptr [EBP + -0x468] */
    c->eip = 0x6031379u; recomp_jump(c, 0x603137fu); return;
}

void fn_0603137f(X86 *RECOMP_CTX c) {
    {   /* 0603137f CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031384u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x603137fu; recomp_jump(c, 0x6031384u); return;
}

void fn_06031384(X86 *RECOMP_CTX c) {
    {   /* 06031384 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031384u; recomp_jump(c, 0x6031385u); return;
}

void fn_06031385(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06031385 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6031385u; recomp_jump(c, 0x6031388u); return;
}

void fn_06031388(X86 *RECOMP_CTX c) {
    {   /* 06031388 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x603138du);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6031388u; recomp_jump(c, 0x603138du); return;
}

void fn_0603138d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffb98u);  /* 0603138d LEA ECX,dword ptr [EBP + -0x468] */
    c->eip = 0x603138du; recomp_jump(c, 0x6031393u); return;
}

void fn_06031393(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06031393 MOV BL,AL */
    c->eip = 0x6031393u; recomp_jump(c, 0x6031395u); return;
}

void fn_06031395(X86 *RECOMP_CTX c) {
    {   /* 06031395 CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x603139au);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x6031395u; recomp_jump(c, 0x603139au); return;
}

void fn_0603139a(X86 *RECOMP_CTX c) {
    {   /* 0603139a TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603139au; recomp_jump(c, 0x603139cu); return;
}

void fn_0603139c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x603139cu; recomp_jump(c, 0x603147du); return; }  /* 0603139c JE 0x603147d */
    c->eip = 0x603139cu; recomp_jump(c, 0x60313a2u); return;
}

void fn_060313a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060313a2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60313a2u; recomp_jump(c, 0x60313a5u); return;
}

void fn_060313a5(X86 *RECOMP_CTX c) {
    {   /* 060313a5 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60313aau);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x60313a5u; recomp_jump(c, 0x60313aau); return;
}

void fn_060313aa(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 060313aa MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x60313aau; recomp_jump(c, 0x60313adu); return;
}

void fn_060313ad(X86 *RECOMP_CTX c) {
    c->r[3] = 0x60f3870u;  /* 060313ad MOV EBX,0x60f3870 */
    c->eip = 0x60313adu; recomp_jump(c, 0x60313b2u); return;
}

void fn_060313b2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x3u));  /* 060313b2 MOV dword ptr [EBP + 0x8],0x3 */
    c->eip = 0x60313b2u; recomp_jump(c, 0x60313b9u); return;
}

void fn_060313b9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 060313b9 LEA ESP,dword ptr [ESP] */
    c->eip = 0x60313b9u; recomp_jump(c, 0x60313c0u); return;
}

void fn_060313c0(X86 *RECOMP_CTX c) {
    {   /* 060313c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60313c0u; recomp_jump(c, 0x60313c1u); return;
}

void fn_060313c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060313c1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60313c1u; recomp_jump(c, 0x60313c4u); return;
}

void fn_060313c4(X86 *RECOMP_CTX c) {
    {   /* 060313c4 CALL 0x601c770 */
        c->r[4] -= 4; wr32(c->r[4], 0x60313c9u);
        recomp_call(c, 0x601c770u);
    }
    c->eip = 0x60313c4u; recomp_jump(c, 0x60313c9u); return;
}

void fn_060313c9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[5] + 0xffffa910u);  /* 060313c9 LEA EDI,dword ptr [EBP + -0x56f0] */
    c->eip = 0x60313c9u; recomp_jump(c, 0x60313cfu); return;
}

void fn_060313cf(X86 *RECOMP_CTX c) {
    {   /* 060313cf CALL 0x6013600 */
        c->r[4] -= 4; wr32(c->r[4], 0x60313d4u);
        recomp_call(c, 0x6013600u);
    }
    c->eip = 0x60313cfu; recomp_jump(c, 0x60313d4u); return;
}

void fn_060313d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060313d4 MOV ECX,EAX */
    c->eip = 0x60313d4u; recomp_jump(c, 0x60313d6u); return;
}

void fn_060313d6(X86 *RECOMP_CTX c) {
    {   /* 060313d6 CALL dword ptr [0x60d7184] */
        uint32_t t_ = rd32(0x60d7184u);
        c->r[4] -= 4; wr32(c->r[4], 0x60313dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60313d6u; recomp_jump(c, 0x60313dcu); return;
}

void fn_060313dc(X86 *RECOMP_CTX c) {
    {   /* 060313dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60313dcu; recomp_jump(c, 0x60313ddu); return;
}

void fn_060313dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffe9fcu);  /* 060313dd LEA ECX,dword ptr [EBP + -0x1604] */
    c->eip = 0x60313ddu; recomp_jump(c, 0x60313e3u); return;
}

void fn_060313e3(X86 *RECOMP_CTX c) {
    {   /* 060313e3 CALL dword ptr [0x60d7090] */
        uint32_t t_ = rd32(0x60d7090u);
        c->r[4] -= 4; wr32(c->r[4], 0x60313e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60313e3u; recomp_jump(c, 0x60313e9u); return;
}

void fn_060313e9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffe9fcu);  /* 060313e9 LEA EDX,dword ptr [EBP + -0x1604] */
    c->eip = 0x60313e9u; recomp_jump(c, 0x60313efu); return;
}

void fn_060313ef(X86 *RECOMP_CTX c) {
    {   /* 060313ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60313efu; recomp_jump(c, 0x60313f0u); return;
}

void fn_060313f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060313f0 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60313f0u; recomp_jump(c, 0x60313f3u); return;
}

void fn_060313f3(X86 *RECOMP_CTX c) {
    {   /* 060313f3 CALL 0x601cb80 */
        c->r[4] -= 4; wr32(c->r[4], 0x60313f8u);
        recomp_call(c, 0x601cb80u);
    }
    c->eip = 0x60313f3u; recomp_jump(c, 0x60313f8u); return;
}

void fn_060313f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffe9fcu);  /* 060313f8 LEA ECX,dword ptr [EBP + -0x1604] */
    c->eip = 0x60313f8u; recomp_jump(c, 0x60313feu); return;
}

void fn_060313fe(X86 *RECOMP_CTX c) {
    {   /* 060313fe CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031404u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60313feu; recomp_jump(c, 0x6031404u); return;
}

void fn_06031404(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06031404 MOV ECX,EDI */
    c->eip = 0x6031404u; recomp_jump(c, 0x6031406u); return;
}

void fn_06031406(X86 *RECOMP_CTX c) {
    {   /* 06031406 CALL dword ptr [0x60d7100] */
        uint32_t t_ = rd32(0x60d7100u);
        c->r[4] -= 4; wr32(c->r[4], 0x603140cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031406u; recomp_jump(c, 0x603140cu); return;
}

void fn_0603140c(X86 *RECOMP_CTX c) {
    {   /* 0603140c TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603140cu; recomp_jump(c, 0x603140eu); return;
}

void fn_0603140e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x603140eu; recomp_jump(c, 0x603143eu); return; }  /* 0603140e JNE 0x603143e */
    c->eip = 0x603140eu; recomp_jump(c, 0x6031410u); return;
}

void fn_06031410(X86 *RECOMP_CTX c) {
    {   /* 06031410 PUSH 0x60d8c5c */
        uint32_t v_ = 0x60d8c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031410u; recomp_jump(c, 0x6031415u); return;
}

void fn_06031415(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffe9c4u);  /* 06031415 LEA ECX,dword ptr [EBP + -0x163c] */
    c->eip = 0x6031415u; recomp_jump(c, 0x603141bu); return;
}

void fn_0603141b(X86 *RECOMP_CTX c) {
    {   /* 0603141b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031421u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603141bu; recomp_jump(c, 0x6031421u); return;
}

void fn_06031421(X86 *RECOMP_CTX c) {
    {   /* 06031421 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031421u; recomp_jump(c, 0x6031423u); return;
}

void fn_06031423(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffe9c4u);  /* 06031423 LEA EAX,dword ptr [EBP + -0x163c] */
    c->eip = 0x6031423u; recomp_jump(c, 0x6031429u); return;
}

void fn_06031429(X86 *RECOMP_CTX c) {
    {   /* 06031429 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031429u; recomp_jump(c, 0x603142au); return;
}

void fn_0603142a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603142a LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603142au; recomp_jump(c, 0x603142du); return;
}

void fn_0603142d(X86 *RECOMP_CTX c) {
    {   /* 0603142d CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031432u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x603142du; recomp_jump(c, 0x6031432u); return;
}

void fn_06031432(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffe9c4u);  /* 06031432 LEA ECX,dword ptr [EBP + -0x163c] */
    c->eip = 0x6031432u; recomp_jump(c, 0x6031438u); return;
}

void fn_06031438(X86 *RECOMP_CTX c) {
    {   /* 06031438 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603143eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031438u; recomp_jump(c, 0x603143eu); return;
}

void fn_0603143e(X86 *RECOMP_CTX c) {
    {   /* 0603143e ADD ESI,0x1 */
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
    c->eip = 0x603143eu; recomp_jump(c, 0x6031441u); return;
}

void fn_06031441(X86 *RECOMP_CTX c) {
    {   /* 06031441 ADD EBX,0x1c */
        uint32_t a_ = c->r[3], b_ = 0x1cu;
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
    c->eip = 0x6031441u; recomp_jump(c, 0x6031444u); return;
}

void fn_06031444(X86 *RECOMP_CTX c) {
    {   /* 06031444 SUB dword ptr [EBP + 0x8],0x1 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x6031444u; recomp_jump(c, 0x6031448u); return;
}

void fn_06031448(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6031448u; recomp_jump(c, 0x60313c0u); return; }  /* 06031448 JNE 0x60313c0 */
    c->eip = 0x6031448u; recomp_jump(c, 0x603144eu); return;
}

void fn_0603144e(X86 *RECOMP_CTX c) {
    {   /* 0603144e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603144eu; recomp_jump(c, 0x603144fu); return;
}

void fn_0603144f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603144f LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603144fu; recomp_jump(c, 0x6031452u); return;
}

void fn_06031452(X86 *RECOMP_CTX c) {
    {   /* 06031452 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031457u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6031452u; recomp_jump(c, 0x6031457u); return;
}

void fn_06031457(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 06031457 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6031457u; recomp_jump(c, 0x603145au); return;
}

void fn_0603145a(X86 *RECOMP_CTX c) {
    {   /* 0603145a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603145au; recomp_jump(c, 0x603145bu); return;
}

void fn_0603145b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9900u);  /* 0603145b LEA ECX,dword ptr [EBP + -0x6700] */
    c->eip = 0x603145bu; recomp_jump(c, 0x6031461u); return;
}

void fn_06031461(X86 *RECOMP_CTX c) {
    {   /* 06031461 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031466u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6031461u; recomp_jump(c, 0x6031466u); return;
}

void fn_06031466(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06031466 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6031466u; recomp_jump(c, 0x6031469u); return;
}

void fn_06031469(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffff9900u);  /* 06031469 LEA EDX,dword ptr [EBP + -0x6700] */
    c->eip = 0x6031469u; recomp_jump(c, 0x603146fu); return;
}

void fn_0603146f(X86 *RECOMP_CTX c) {
    {   /* 0603146f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603146fu; recomp_jump(c, 0x6031470u); return;
}

void fn_06031470(X86 *RECOMP_CTX c) {
    {   /* 06031470 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031475u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6031470u; recomp_jump(c, 0x6031475u); return;
}

void fn_06031475(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff9900u);  /* 06031475 LEA ECX,dword ptr [EBP + -0x6700] */
    c->eip = 0x6031475u; recomp_jump(c, 0x603147bu); return;
}

void fn_0603147b(X86 *RECOMP_CTX c) {
    c->eip = 0x603147bu; recomp_jump(c, 0x60314b2u); return;  /* 0603147b JMP 0x60314b2 */
}

void fn_0603147d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0603147d LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x603147du; recomp_jump(c, 0x6031480u); return;
}

void fn_06031480(X86 *RECOMP_CTX c) {
    {   /* 06031480 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031485u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x6031480u; recomp_jump(c, 0x6031485u); return;
}

void fn_06031485(X86 *RECOMP_CTX c) {
    {   /* 06031485 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031485u; recomp_jump(c, 0x6031486u); return;
}

void fn_06031486(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06031486 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6031486u; recomp_jump(c, 0x6031489u); return;
}

void fn_06031489(X86 *RECOMP_CTX c) {
    {   /* 06031489 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x603148eu);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6031489u; recomp_jump(c, 0x603148eu); return;
}

void fn_0603148e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 0603148e MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x603148eu; recomp_jump(c, 0x6031491u); return;
}

void fn_06031491(X86 *RECOMP_CTX c) {
    {   /* 06031491 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031491u; recomp_jump(c, 0x6031492u); return;
}

void fn_06031492(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff98c0u);  /* 06031492 LEA ECX,dword ptr [EBP + -0x6740] */
    c->eip = 0x6031492u; recomp_jump(c, 0x6031498u); return;
}

void fn_06031498(X86 *RECOMP_CTX c) {
    {   /* 06031498 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x603149du);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6031498u; recomp_jump(c, 0x603149du); return;
}

void fn_0603149d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff98c0u);  /* 0603149d LEA ECX,dword ptr [EBP + -0x6740] */
    c->eip = 0x603149du; recomp_jump(c, 0x60314a3u); return;
}

void fn_060314a3(X86 *RECOMP_CTX c) {
    {   /* 060314a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60314a3u; recomp_jump(c, 0x60314a4u); return;
}

void fn_060314a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 060314a4 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60314a4u; recomp_jump(c, 0x60314a7u); return;
}

void fn_060314a7(X86 *RECOMP_CTX c) {
    {   /* 060314a7 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60314acu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60314a7u; recomp_jump(c, 0x60314acu); return;
}

void fn_060314ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffff98c0u);  /* 060314ac LEA ECX,dword ptr [EBP + -0x6740] */
    c->eip = 0x60314acu; recomp_jump(c, 0x60314b2u); return;
}

void fn_060314b2(X86 *RECOMP_CTX c) {
    {   /* 060314b2 CALL 0x60074c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60314b7u);
        recomp_call(c, 0x60074c0u);
    }
    c->eip = 0x60314b2u; recomp_jump(c, 0x60314b7u); return;
}

void fn_060314b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060314b7 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60314b7u; recomp_jump(c, 0x60314bau); return;
}

void fn_060314ba(X86 *RECOMP_CTX c) {
    {   /* 060314ba CALL 0x6007450 */
        c->r[4] -= 4; wr32(c->r[4], 0x60314bfu);
        recomp_call(c, 0x6007450u);
    }
    c->eip = 0x60314bau; recomp_jump(c, 0x60314bfu); return;
}

void fn_060314bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 060314bf LEA ECX,dword ptr [EBP + -0xc8] */
    c->eip = 0x60314bfu; recomp_jump(c, 0x60314c5u); return;
}

void fn_060314c5(X86 *RECOMP_CTX c) {
    {   /* 060314c5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60314cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60314c5u; recomp_jump(c, 0x60314cbu); return;
}

void fn_060314cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 060314cb LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0x60314cbu; recomp_jump(c, 0x60314d1u); return;
}

void fn_060314d1(X86 *RECOMP_CTX c) {
    {   /* 060314d1 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60314d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60314d1u; recomp_jump(c, 0x60314d7u); return;
}

void fn_060314d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 060314d7 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x60314d7u; recomp_jump(c, 0x60314ddu); return;
}

void fn_060314dd(X86 *RECOMP_CTX c) {
    {   /* 060314dd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60314e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60314ddu; recomp_jump(c, 0x60314e3u); return;
}

void fn_060314e3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 060314e3 LEA ECX,dword ptr [EBP + -0xe4] */
    c->eip = 0x60314e3u; recomp_jump(c, 0x60314e9u); return;
}

void fn_060314e9(X86 *RECOMP_CTX c) {
    {   /* 060314e9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60314efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60314e9u; recomp_jump(c, 0x60314efu); return;
}

void fn_060314ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 060314ef LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x60314efu; recomp_jump(c, 0x60314f5u); return;
}

void fn_060314f5(X86 *RECOMP_CTX c) {
    {   /* 060314f5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60314fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60314f5u; recomp_jump(c, 0x60314fbu); return;
}

void fn_060314fb(X86 *RECOMP_CTX c) {
    {   /* 060314fb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60314fbu; recomp_jump(c, 0x60314fcu); return;
}

void fn_060314fc(X86 *RECOMP_CTX c) {
    {   /* 060314fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60314fcu; recomp_jump(c, 0x60314fdu); return;
}

void fn_060314fd(X86 *RECOMP_CTX c) {
    {   /* 060314fd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60314fdu; recomp_jump(c, 0x60314feu); return;
}

void fn_060314fe(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060314fe MOV ESP,EBP */
    c->eip = 0x60314feu; recomp_jump(c, 0x6031500u); return;
}

void fn_06031500(X86 *RECOMP_CTX c) {
    {   /* 06031500 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031500u; recomp_jump(c, 0x6031501u); return;
}

void fn_06031501(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031501 RET 0xc */
}

void fn_06031ad0(X86 *RECOMP_CTX c) {
    {   /* 06031ad0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031ad0u; recomp_jump(c, 0x6031ad1u); return;
}

void fn_06031ad1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031ad1 MOV EBP,ESP */
    c->eip = 0x6031ad1u; recomp_jump(c, 0x6031ad3u); return;
}

void fn_06031ad3(X86 *RECOMP_CTX c) {
    {   /* 06031ad3 SUB ESP,0x1c */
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
    c->eip = 0x6031ad3u; recomp_jump(c, 0x6031ad6u); return;
}

void fn_06031ad6(X86 *RECOMP_CTX c) {
    {   /* 06031ad6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031ad6u; recomp_jump(c, 0x6031ad7u); return;
}

void fn_06031ad7(X86 *RECOMP_CTX c) {
    {   /* 06031ad7 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031ad7u; recomp_jump(c, 0x6031adcu); return;
}

void fn_06031adc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031adc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031adcu; recomp_jump(c, 0x6031adfu); return;
}

void fn_06031adf(X86 *RECOMP_CTX c) {
    {   /* 06031adf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031ae5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031adfu; recomp_jump(c, 0x6031ae5u); return;
}

void fn_06031ae5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031ae5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031ae5u; recomp_jump(c, 0x6031aebu); return;
}

void fn_06031aeb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031aeb MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031aebu; recomp_jump(c, 0x6031aedu); return;
}

void fn_06031aed(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031aed LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031aedu; recomp_jump(c, 0x6031af0u); return;
}

void fn_06031af0(X86 *RECOMP_CTX c) {
    {   /* 06031af0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031af0u; recomp_jump(c, 0x6031af1u); return;
}

void fn_06031af1(X86 *RECOMP_CTX c) {
    {   /* 06031af1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031af4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031af1u; recomp_jump(c, 0x6031af4u); return;
}

void fn_06031af4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031af4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031af4u; recomp_jump(c, 0x6031af7u); return;
}

void fn_06031af7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031af7 MOV ESI,EAX */
    c->eip = 0x6031af7u; recomp_jump(c, 0x6031af9u); return;
}

void fn_06031af9(X86 *RECOMP_CTX c) {
    {   /* 06031af9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031affu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031af9u; recomp_jump(c, 0x6031affu); return;
}

void fn_06031aff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031aff MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031affu; recomp_jump(c, 0x6031b01u); return;
}

void fn_06031b01(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031b01 MOV ECX,ESI */
    c->eip = 0x6031b01u; recomp_jump(c, 0x6031b03u); return;
}

void fn_06031b03(X86 *RECOMP_CTX c) {
    {   /* 06031b03 CALL dword ptr [EAX + 0x24] */
        uint32_t t_ = rd32((c->r[0] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031b06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b03u; recomp_jump(c, 0x6031b06u); return;
}

void fn_06031b06(X86 *RECOMP_CTX c) {
    {   /* 06031b06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031b06u; recomp_jump(c, 0x6031b07u); return;
}

void fn_06031b07(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031b07 MOV ESP,EBP */
    c->eip = 0x6031b07u; recomp_jump(c, 0x6031b09u); return;
}

void fn_06031b09(X86 *RECOMP_CTX c) {
    {   /* 06031b09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031b09u; recomp_jump(c, 0x6031b0au); return;
}

void fn_06031b0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031b0a RET 0xc */
}

void fn_06031b10(X86 *RECOMP_CTX c) {
    {   /* 06031b10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b10u; recomp_jump(c, 0x6031b11u); return;
}

void fn_06031b11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031b11 MOV EBP,ESP */
    c->eip = 0x6031b11u; recomp_jump(c, 0x6031b13u); return;
}

void fn_06031b13(X86 *RECOMP_CTX c) {
    {   /* 06031b13 SUB ESP,0x20 */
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
    c->eip = 0x6031b13u; recomp_jump(c, 0x6031b16u); return;
}

void fn_06031b16(X86 *RECOMP_CTX c) {
    {   /* 06031b16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b16u; recomp_jump(c, 0x6031b17u); return;
}

void fn_06031b17(X86 *RECOMP_CTX c) {
    {   /* 06031b17 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b17u; recomp_jump(c, 0x6031b1cu); return;
}

void fn_06031b1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06031b1c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031b1cu; recomp_jump(c, 0x6031b1fu); return;
}

void fn_06031b1f(X86 *RECOMP_CTX c) {
    {   /* 06031b1f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031b25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b1fu; recomp_jump(c, 0x6031b25u); return;
}

void fn_06031b25(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031b25 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031b25u; recomp_jump(c, 0x6031b2bu); return;
}

void fn_06031b2b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031b2b MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031b2bu; recomp_jump(c, 0x6031b2du); return;
}

void fn_06031b2d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06031b2d LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031b2du; recomp_jump(c, 0x6031b30u); return;
}

void fn_06031b30(X86 *RECOMP_CTX c) {
    {   /* 06031b30 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b30u; recomp_jump(c, 0x6031b31u); return;
}

void fn_06031b31(X86 *RECOMP_CTX c) {
    {   /* 06031b31 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031b34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b31u; recomp_jump(c, 0x6031b34u); return;
}

void fn_06031b34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06031b34 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031b34u; recomp_jump(c, 0x6031b37u); return;
}

void fn_06031b37(X86 *RECOMP_CTX c) {
    {   /* 06031b37 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031b3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b37u; recomp_jump(c, 0x6031b3du); return;
}

void fn_06031b3d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 06031b3d LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6031b3du; recomp_jump(c, 0x6031b40u); return;
}

void fn_06031b40(X86 *RECOMP_CTX c) {
    {   /* 06031b40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b40u; recomp_jump(c, 0x6031b41u); return;
}

void fn_06031b41(X86 *RECOMP_CTX c) {
    {   /* 06031b41 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031b47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b41u; recomp_jump(c, 0x6031b47u); return;
}

void fn_06031b47(X86 *RECOMP_CTX c) {
    {   /* 06031b47 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031b47u; recomp_jump(c, 0x6031b4au); return;
}

void fn_06031b4a(X86 *RECOMP_CTX c) {
    {   /* 06031b4a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b4au; recomp_jump(c, 0x6031b4fu); return;
}

void fn_06031b4f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06031b4f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031b4fu; recomp_jump(c, 0x6031b52u); return;
}

void fn_06031b52(X86 *RECOMP_CTX c) {
    {   /* 06031b52 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031b58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b52u; recomp_jump(c, 0x6031b58u); return;
}

void fn_06031b58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031b58 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031b58u; recomp_jump(c, 0x6031b5eu); return;
}

void fn_06031b5e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06031b5e MOV EDX,dword ptr [ECX] */
    c->eip = 0x6031b5eu; recomp_jump(c, 0x6031b60u); return;
}

void fn_06031b60(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 06031b60 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031b60u; recomp_jump(c, 0x6031b63u); return;
}

void fn_06031b63(X86 *RECOMP_CTX c) {
    {   /* 06031b63 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b63u; recomp_jump(c, 0x6031b64u); return;
}

void fn_06031b64(X86 *RECOMP_CTX c) {
    {   /* 06031b64 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031b67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b64u; recomp_jump(c, 0x6031b67u); return;
}

void fn_06031b67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06031b67 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031b67u; recomp_jump(c, 0x6031b6au); return;
}

void fn_06031b6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031b6a MOV ESI,EAX */
    c->eip = 0x6031b6au; recomp_jump(c, 0x6031b6cu); return;
}

void fn_06031b6c(X86 *RECOMP_CTX c) {
    {   /* 06031b6c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031b72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b6cu; recomp_jump(c, 0x6031b72u); return;
}

void fn_06031b72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06031b72 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6031b72u; recomp_jump(c, 0x6031b75u); return;
}

void fn_06031b75(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06031b75 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6031b75u; recomp_jump(c, 0x6031b77u); return;
}

void fn_06031b77(X86 *RECOMP_CTX c) {
    {   /* 06031b77 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b77u; recomp_jump(c, 0x6031b78u); return;
}

void fn_06031b78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031b78 MOV ECX,ESI */
    c->eip = 0x6031b78u; recomp_jump(c, 0x6031b7au); return;
}

void fn_06031b7a(X86 *RECOMP_CTX c) {
    {   /* 06031b7a CALL dword ptr [EDX + 0xcc] */
        uint32_t t_ = rd32((c->r[2] + 0xccu));
        c->r[4] -= 4; wr32(c->r[4], 0x6031b80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b7au; recomp_jump(c, 0x6031b80u); return;
}

void fn_06031b80(X86 *RECOMP_CTX c) {
    {   /* 06031b80 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031b80u; recomp_jump(c, 0x6031b81u); return;
}

void fn_06031b81(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031b81 MOV ESP,EBP */
    c->eip = 0x6031b81u; recomp_jump(c, 0x6031b83u); return;
}

void fn_06031b83(X86 *RECOMP_CTX c) {
    {   /* 06031b83 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031b83u; recomp_jump(c, 0x6031b84u); return;
}

void fn_06031b84(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031b84 RET 0xc */
}

void fn_06031b90(X86 *RECOMP_CTX c) {
    {   /* 06031b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b90u; recomp_jump(c, 0x6031b91u); return;
}

void fn_06031b91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031b91 MOV EBP,ESP */
    c->eip = 0x6031b91u; recomp_jump(c, 0x6031b93u); return;
}

void fn_06031b93(X86 *RECOMP_CTX c) {
    {   /* 06031b93 SUB ESP,0x1c */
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
    c->eip = 0x6031b93u; recomp_jump(c, 0x6031b96u); return;
}

void fn_06031b96(X86 *RECOMP_CTX c) {
    {   /* 06031b96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b96u; recomp_jump(c, 0x6031b97u); return;
}

void fn_06031b97(X86 *RECOMP_CTX c) {
    {   /* 06031b97 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031b97u; recomp_jump(c, 0x6031b9cu); return;
}

void fn_06031b9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031b9c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031b9cu; recomp_jump(c, 0x6031b9fu); return;
}

void fn_06031b9f(X86 *RECOMP_CTX c) {
    {   /* 06031b9f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031ba5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031b9fu; recomp_jump(c, 0x6031ba5u); return;
}

void fn_06031ba5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031ba5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031ba5u; recomp_jump(c, 0x6031babu); return;
}

void fn_06031bab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031bab MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031babu; recomp_jump(c, 0x6031badu); return;
}

void fn_06031bad(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031bad LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031badu; recomp_jump(c, 0x6031bb0u); return;
}

void fn_06031bb0(X86 *RECOMP_CTX c) {
    {   /* 06031bb0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031bb0u; recomp_jump(c, 0x6031bb1u); return;
}

void fn_06031bb1(X86 *RECOMP_CTX c) {
    {   /* 06031bb1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031bb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031bb1u; recomp_jump(c, 0x6031bb4u); return;
}

void fn_06031bb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031bb4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031bb4u; recomp_jump(c, 0x6031bb7u); return;
}

void fn_06031bb7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031bb7 MOV ESI,EAX */
    c->eip = 0x6031bb7u; recomp_jump(c, 0x6031bb9u); return;
}

void fn_06031bb9(X86 *RECOMP_CTX c) {
    {   /* 06031bb9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031bbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031bb9u; recomp_jump(c, 0x6031bbfu); return;
}

void fn_06031bbf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031bbf MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031bbfu; recomp_jump(c, 0x6031bc1u); return;
}

void fn_06031bc1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031bc1 MOV ECX,ESI */
    c->eip = 0x6031bc1u; recomp_jump(c, 0x6031bc3u); return;
}

void fn_06031bc3(X86 *RECOMP_CTX c) {
    {   /* 06031bc3 CALL dword ptr [EAX + 0x20] */
        uint32_t t_ = rd32((c->r[0] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031bc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031bc3u; recomp_jump(c, 0x6031bc6u); return;
}

void fn_06031bc6(X86 *RECOMP_CTX c) {
    {   /* 06031bc6 PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031bc6u; recomp_jump(c, 0x6031bcbu); return;
}

void fn_06031bcb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031bcb LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031bcbu; recomp_jump(c, 0x6031bceu); return;
}

void fn_06031bce(X86 *RECOMP_CTX c) {
    {   /* 06031bce CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031bd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031bceu; recomp_jump(c, 0x6031bd4u); return;
}

void fn_06031bd4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031bd4 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031bd4u; recomp_jump(c, 0x6031bdau); return;
}

void fn_06031bda(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06031bda MOV EDX,dword ptr [ECX] */
    c->eip = 0x6031bdau; recomp_jump(c, 0x6031bdcu); return;
}

void fn_06031bdc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 06031bdc LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031bdcu; recomp_jump(c, 0x6031bdfu); return;
}

void fn_06031bdf(X86 *RECOMP_CTX c) {
    {   /* 06031bdf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031bdfu; recomp_jump(c, 0x6031be0u); return;
}

void fn_06031be0(X86 *RECOMP_CTX c) {
    {   /* 06031be0 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031be3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031be0u; recomp_jump(c, 0x6031be3u); return;
}

void fn_06031be3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031be3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031be3u; recomp_jump(c, 0x6031be6u); return;
}

void fn_06031be6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031be6 MOV ESI,EAX */
    c->eip = 0x6031be6u; recomp_jump(c, 0x6031be8u); return;
}

void fn_06031be8(X86 *RECOMP_CTX c) {
    {   /* 06031be8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031beeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031be8u; recomp_jump(c, 0x6031beeu); return;
}

void fn_06031bee(X86 *RECOMP_CTX c) {
    {   /* 06031bee TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031beeu; recomp_jump(c, 0x6031bf0u); return;
}

void fn_06031bf0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031bf0u; recomp_jump(c, 0x6031c04u); return; }  /* 06031bf0 JE 0x6031c04 */
    c->eip = 0x6031bf0u; recomp_jump(c, 0x6031bf2u); return;
}

void fn_06031bf2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06031bf2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6031bf2u; recomp_jump(c, 0x6031bf4u); return;
}

void fn_06031bf4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031bf4 MOV ECX,ESI */
    c->eip = 0x6031bf4u; recomp_jump(c, 0x6031bf6u); return;
}

void fn_06031bf6(X86 *RECOMP_CTX c) {
    {   /* 06031bf6 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031bf9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031bf6u; recomp_jump(c, 0x6031bf9u); return;
}

void fn_06031bf9(X86 *RECOMP_CTX c) {
    {   /* 06031bf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031bf9u; recomp_jump(c, 0x6031bfbu); return;
}

void fn_06031bfb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031bfbu; recomp_jump(c, 0x6031c04u); return; }  /* 06031bfb JE 0x6031c04 */
    c->eip = 0x6031bfbu; recomp_jump(c, 0x6031bfdu); return;
}

void fn_06031bfd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031bfd MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031bfdu; recomp_jump(c, 0x6031bffu); return;
}

void fn_06031bff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031bff MOV ECX,ESI */
    c->eip = 0x6031bffu; recomp_jump(c, 0x6031c01u); return;
}

void fn_06031c01(X86 *RECOMP_CTX c) {
    {   /* 06031c01 CALL dword ptr [EAX + 0x40] */
        uint32_t t_ = rd32((c->r[0] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031c04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031c01u; recomp_jump(c, 0x6031c04u); return;
}

void fn_06031c04(X86 *RECOMP_CTX c) {
    {   /* 06031c04 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031c04u; recomp_jump(c, 0x6031c05u); return;
}

void fn_06031c05(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031c05 MOV ESP,EBP */
    c->eip = 0x6031c05u; recomp_jump(c, 0x6031c07u); return;
}

void fn_06031c07(X86 *RECOMP_CTX c) {
    {   /* 06031c07 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031c07u; recomp_jump(c, 0x6031c08u); return;
}

void fn_06031c08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031c08 RET 0xc */
}

void fn_06031c10(X86 *RECOMP_CTX c) {
    {   /* 06031c10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031c10u; recomp_jump(c, 0x6031c11u); return;
}

void fn_06031c11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031c11 MOV EBP,ESP */
    c->eip = 0x6031c11u; recomp_jump(c, 0x6031c13u); return;
}

void fn_06031c13(X86 *RECOMP_CTX c) {
    {   /* 06031c13 SUB ESP,0x1c */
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
    c->eip = 0x6031c13u; recomp_jump(c, 0x6031c16u); return;
}

void fn_06031c16(X86 *RECOMP_CTX c) {
    {   /* 06031c16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031c16u; recomp_jump(c, 0x6031c17u); return;
}

void fn_06031c17(X86 *RECOMP_CTX c) {
    {   /* 06031c17 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031c17u; recomp_jump(c, 0x6031c1cu); return;
}

void fn_06031c1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031c1c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031c1cu; recomp_jump(c, 0x6031c1fu); return;
}

void fn_06031c1f(X86 *RECOMP_CTX c) {
    {   /* 06031c1f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031c25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031c1fu; recomp_jump(c, 0x6031c25u); return;
}

void fn_06031c25(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031c25 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031c25u; recomp_jump(c, 0x6031c2bu); return;
}

void fn_06031c2b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031c2b MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031c2bu; recomp_jump(c, 0x6031c2du); return;
}

void fn_06031c2d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031c2d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031c2du; recomp_jump(c, 0x6031c30u); return;
}

void fn_06031c30(X86 *RECOMP_CTX c) {
    {   /* 06031c30 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031c30u; recomp_jump(c, 0x6031c31u); return;
}

void fn_06031c31(X86 *RECOMP_CTX c) {
    {   /* 06031c31 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031c34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031c31u; recomp_jump(c, 0x6031c34u); return;
}

void fn_06031c34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031c34 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031c34u; recomp_jump(c, 0x6031c37u); return;
}

void fn_06031c37(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031c37 MOV ESI,EAX */
    c->eip = 0x6031c37u; recomp_jump(c, 0x6031c39u); return;
}

void fn_06031c39(X86 *RECOMP_CTX c) {
    {   /* 06031c39 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031c3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031c39u; recomp_jump(c, 0x6031c3fu); return;
}

void fn_06031c3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031c3f MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031c3fu; recomp_jump(c, 0x6031c41u); return;
}

void fn_06031c41(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031c41 MOV ECX,ESI */
    c->eip = 0x6031c41u; recomp_jump(c, 0x6031c43u); return;
}

void fn_06031c43(X86 *RECOMP_CTX c) {
    {   /* 06031c43 CALL dword ptr [EAX + 0x18] */
        uint32_t t_ = rd32((c->r[0] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031c46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031c43u; recomp_jump(c, 0x6031c46u); return;
}

void fn_06031c46(X86 *RECOMP_CTX c) {
    {   /* 06031c46 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031c46u; recomp_jump(c, 0x6031c47u); return;
}

void fn_06031c47(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031c47 MOV ESP,EBP */
    c->eip = 0x6031c47u; recomp_jump(c, 0x6031c49u); return;
}

void fn_06031c49(X86 *RECOMP_CTX c) {
    {   /* 06031c49 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031c49u; recomp_jump(c, 0x6031c4au); return;
}

void fn_06031c4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031c4a RET 0xc */
}

void fn_06031c70(X86 *RECOMP_CTX c) {
    {   /* 06031c70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031c70u; recomp_jump(c, 0x6031c71u); return;
}

void fn_06031c71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031c71 MOV EBP,ESP */
    c->eip = 0x6031c71u; recomp_jump(c, 0x6031c73u); return;
}

void fn_06031c73(X86 *RECOMP_CTX c) {
    {   /* 06031c73 SUB ESP,0x1c */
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
    c->eip = 0x6031c73u; recomp_jump(c, 0x6031c76u); return;
}

void fn_06031c76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031c76 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031c76u; recomp_jump(c, 0x6031c79u); return;
}

void fn_06031c79(X86 *RECOMP_CTX c) {
    {   /* 06031c79 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031c79u; recomp_jump(c, 0x6031c7bu); return;
}

void fn_06031c7b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031c7b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031c7bu; recomp_jump(c, 0x6031c7eu); return;
}

void fn_06031c7e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031c7eu; recomp_jump(c, 0x6031c85u); return; }  /* 06031c7e JL 0x6031c85 */
    c->eip = 0x6031c7eu; recomp_jump(c, 0x6031c80u); return;
}

void fn_06031c80(X86 *RECOMP_CTX c) {
    {   /* 06031c80 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6031c80u; recomp_jump(c, 0x6031c83u); return;
}

void fn_06031c83(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031c83u; recomp_jump(c, 0x6031c86u); return; }  /* 06031c83 JL 0x6031c86 */
    c->eip = 0x6031c83u; recomp_jump(c, 0x6031c85u); return;
}

void fn_06031c85(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06031c85 INT3 */
}

void fn_06031c86(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06031c86 SHL EAX,0x5 */
    c->eip = 0x6031c86u; recomp_jump(c, 0x6031c89u); return;
}

void fn_06031c89(X86 *RECOMP_CTX c) {
    {   /* 06031c89 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6031c89u; recomp_jump(c, 0x6031c8bu); return;
}

void fn_06031c8b(X86 *RECOMP_CTX c) {
    {   /* 06031c8b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031c8bu; recomp_jump(c, 0x6031c8cu); return;
}

void fn_06031c8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031c8c MOV ECX,EAX */
    c->eip = 0x6031c8cu; recomp_jump(c, 0x6031c8eu); return;
}

void fn_06031c8e(X86 *RECOMP_CTX c) {
    {   /* 06031c8e CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031c93u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6031c8eu; recomp_jump(c, 0x6031c93u); return;
}

void fn_06031c93(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06031c93 FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6031c93u; recomp_jump(c, 0x6031c96u); return;
}

void fn_06031c96(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06031c96 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6031c96u; recomp_jump(c, 0x6031c9au); return;
}

void fn_06031c9a(X86 *RECOMP_CTX c) {
    {   /* 06031c9a OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031c9au; recomp_jump(c, 0x6031c9du); return;
}

void fn_06031c9d(X86 *RECOMP_CTX c) {
    {   /* 06031c9d PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031c9du; recomp_jump(c, 0x6031ca2u); return;
}

void fn_06031ca2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031ca2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031ca2u; recomp_jump(c, 0x6031ca5u); return;
}

void fn_06031ca5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06031ca5 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6031ca5u; recomp_jump(c, 0x6031ca8u); return;
}

void fn_06031ca8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06031ca8 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6031ca8u; recomp_jump(c, 0x6031cabu); return;
}

void fn_06031cab(X86 *RECOMP_CTX c) {
    {   /* 06031cab FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6031cabu; recomp_jump(c, 0x6031caeu); return;
}

void fn_06031cae(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06031cae FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6031caeu; recomp_jump(c, 0x6031cb1u); return;
}

void fn_06031cb1(X86 *RECOMP_CTX c) {
    {   /* 06031cb1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031cb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031cb1u; recomp_jump(c, 0x6031cb7u); return;
}

void fn_06031cb7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031cb7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031cb7u; recomp_jump(c, 0x6031cbdu); return;
}

void fn_06031cbd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031cbd MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031cbdu; recomp_jump(c, 0x6031cbfu); return;
}

void fn_06031cbf(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031cbf LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031cbfu; recomp_jump(c, 0x6031cc2u); return;
}

void fn_06031cc2(X86 *RECOMP_CTX c) {
    {   /* 06031cc2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031cc2u; recomp_jump(c, 0x6031cc3u); return;
}

void fn_06031cc3(X86 *RECOMP_CTX c) {
    {   /* 06031cc3 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031cc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031cc3u; recomp_jump(c, 0x6031cc6u); return;
}

void fn_06031cc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031cc6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031cc6u; recomp_jump(c, 0x6031cc9u); return;
}

void fn_06031cc9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031cc9 MOV ESI,EAX */
    c->eip = 0x6031cc9u; recomp_jump(c, 0x6031ccbu); return;
}

void fn_06031ccb(X86 *RECOMP_CTX c) {
    {   /* 06031ccb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031cd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031ccbu; recomp_jump(c, 0x6031cd1u); return;
}

void fn_06031cd1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031cd1 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031cd1u; recomp_jump(c, 0x6031cd4u); return;
}

void fn_06031cd4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031cd4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031cd4u; recomp_jump(c, 0x6031cd6u); return;
}

void fn_06031cd6(X86 *RECOMP_CTX c) {
    {   /* 06031cd6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031cd6u; recomp_jump(c, 0x6031cd7u); return;
}

void fn_06031cd7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031cd7 MOV ECX,ESI */
    c->eip = 0x6031cd7u; recomp_jump(c, 0x6031cd9u); return;
}

void fn_06031cd9(X86 *RECOMP_CTX c) {
    {   /* 06031cd9 CALL dword ptr [EAX + 0x104] */
        uint32_t t_ = rd32((c->r[0] + 0x104u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031cdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031cd9u; recomp_jump(c, 0x6031cdfu); return;
}

void fn_06031cdf(X86 *RECOMP_CTX c) {
    {   /* 06031cdf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031cdfu; recomp_jump(c, 0x6031ce0u); return;
}

void fn_06031ce0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031ce0 MOV ESP,EBP */
    c->eip = 0x6031ce0u; recomp_jump(c, 0x6031ce2u); return;
}

void fn_06031ce2(X86 *RECOMP_CTX c) {
    {   /* 06031ce2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031ce2u; recomp_jump(c, 0x6031ce3u); return;
}

void fn_06031ce3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031ce3 RET 0xc */
}

void fn_06031cf0(X86 *RECOMP_CTX c) {
    {   /* 06031cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031cf0u; recomp_jump(c, 0x6031cf1u); return;
}

void fn_06031cf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031cf1 MOV EBP,ESP */
    c->eip = 0x6031cf1u; recomp_jump(c, 0x6031cf3u); return;
}

void fn_06031cf3(X86 *RECOMP_CTX c) {
    {   /* 06031cf3 SUB ESP,0x1c */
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
    c->eip = 0x6031cf3u; recomp_jump(c, 0x6031cf6u); return;
}

void fn_06031cf6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031cf6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031cf6u; recomp_jump(c, 0x6031cf9u); return;
}

void fn_06031cf9(X86 *RECOMP_CTX c) {
    {   /* 06031cf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031cf9u; recomp_jump(c, 0x6031cfbu); return;
}

void fn_06031cfb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031cfb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031cfbu; recomp_jump(c, 0x6031cfeu); return;
}

void fn_06031cfe(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031cfeu; recomp_jump(c, 0x6031d05u); return; }  /* 06031cfe JL 0x6031d05 */
    c->eip = 0x6031cfeu; recomp_jump(c, 0x6031d00u); return;
}

void fn_06031d00(X86 *RECOMP_CTX c) {
    {   /* 06031d00 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6031d00u; recomp_jump(c, 0x6031d03u); return;
}

void fn_06031d03(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031d03u; recomp_jump(c, 0x6031d06u); return; }  /* 06031d03 JL 0x6031d06 */
    c->eip = 0x6031d03u; recomp_jump(c, 0x6031d05u); return;
}

void fn_06031d05(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06031d05 INT3 */
}

void fn_06031d06(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06031d06 SHL EAX,0x5 */
    c->eip = 0x6031d06u; recomp_jump(c, 0x6031d09u); return;
}

void fn_06031d09(X86 *RECOMP_CTX c) {
    {   /* 06031d09 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6031d09u; recomp_jump(c, 0x6031d0bu); return;
}

void fn_06031d0b(X86 *RECOMP_CTX c) {
    {   /* 06031d0b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031d0bu; recomp_jump(c, 0x6031d0cu); return;
}

void fn_06031d0c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031d0c MOV ECX,EAX */
    c->eip = 0x6031d0cu; recomp_jump(c, 0x6031d0eu); return;
}

void fn_06031d0e(X86 *RECOMP_CTX c) {
    {   /* 06031d0e CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031d13u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6031d0eu; recomp_jump(c, 0x6031d13u); return;
}

void fn_06031d13(X86 *RECOMP_CTX c) {
    {   /* 06031d13 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031d13u; recomp_jump(c, 0x6031d18u); return;
}

void fn_06031d18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031d18 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031d18u; recomp_jump(c, 0x6031d1bu); return;
}

void fn_06031d1b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 06031d1b MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x6031d1bu; recomp_jump(c, 0x6031d1eu); return;
}

void fn_06031d1e(X86 *RECOMP_CTX c) {
    {   /* 06031d1e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031d24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031d1eu; recomp_jump(c, 0x6031d24u); return;
}

void fn_06031d24(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031d24 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031d24u; recomp_jump(c, 0x6031d2au); return;
}

void fn_06031d2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031d2a MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031d2au; recomp_jump(c, 0x6031d2cu); return;
}

void fn_06031d2c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031d2c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031d2cu; recomp_jump(c, 0x6031d2fu); return;
}

void fn_06031d2f(X86 *RECOMP_CTX c) {
    {   /* 06031d2f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031d2fu; recomp_jump(c, 0x6031d30u); return;
}

void fn_06031d30(X86 *RECOMP_CTX c) {
    {   /* 06031d30 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031d33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031d30u; recomp_jump(c, 0x6031d33u); return;
}

void fn_06031d33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031d33 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031d33u; recomp_jump(c, 0x6031d36u); return;
}

void fn_06031d36(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031d36 MOV ESI,EAX */
    c->eip = 0x6031d36u; recomp_jump(c, 0x6031d38u); return;
}

void fn_06031d38(X86 *RECOMP_CTX c) {
    {   /* 06031d38 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031d3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031d38u; recomp_jump(c, 0x6031d3eu); return;
}

void fn_06031d3e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06031d3e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031d3eu; recomp_jump(c, 0x6031d41u); return;
}

void fn_06031d41(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031d41 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031d41u; recomp_jump(c, 0x6031d43u); return;
}

void fn_06031d43(X86 *RECOMP_CTX c) {
    {   /* 06031d43 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031d43u; recomp_jump(c, 0x6031d44u); return;
}

void fn_06031d44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031d44 MOV ECX,ESI */
    c->eip = 0x6031d44u; recomp_jump(c, 0x6031d46u); return;
}

void fn_06031d46(X86 *RECOMP_CTX c) {
    {   /* 06031d46 CALL dword ptr [EAX + 0xe4] */
        uint32_t t_ = rd32((c->r[0] + 0xe4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031d4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031d46u; recomp_jump(c, 0x6031d4cu); return;
}

void fn_06031d4c(X86 *RECOMP_CTX c) {
    {   /* 06031d4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031d4cu; recomp_jump(c, 0x6031d4du); return;
}

void fn_06031d4d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031d4d MOV ESP,EBP */
    c->eip = 0x6031d4du; recomp_jump(c, 0x6031d4fu); return;
}

void fn_06031d4f(X86 *RECOMP_CTX c) {
    {   /* 06031d4f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031d4fu; recomp_jump(c, 0x6031d50u); return;
}

void fn_06031d50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031d50 RET 0xc */
}

void fn_06031d60(X86 *RECOMP_CTX c) {
    {   /* 06031d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031d60u; recomp_jump(c, 0x6031d61u); return;
}

void fn_06031d61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031d61 MOV EBP,ESP */
    c->eip = 0x6031d61u; recomp_jump(c, 0x6031d63u); return;
}

void fn_06031d63(X86 *RECOMP_CTX c) {
    {   /* 06031d63 SUB ESP,0x1c */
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
    c->eip = 0x6031d63u; recomp_jump(c, 0x6031d66u); return;
}

void fn_06031d66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031d66 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031d66u; recomp_jump(c, 0x6031d69u); return;
}

void fn_06031d69(X86 *RECOMP_CTX c) {
    {   /* 06031d69 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031d69u; recomp_jump(c, 0x6031d6bu); return;
}

void fn_06031d6b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031d6b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031d6bu; recomp_jump(c, 0x6031d6eu); return;
}

void fn_06031d6e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031d6eu; recomp_jump(c, 0x6031d75u); return; }  /* 06031d6e JL 0x6031d75 */
    c->eip = 0x6031d6eu; recomp_jump(c, 0x6031d70u); return;
}

void fn_06031d70(X86 *RECOMP_CTX c) {
    {   /* 06031d70 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6031d70u; recomp_jump(c, 0x6031d73u); return;
}

void fn_06031d73(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031d73u; recomp_jump(c, 0x6031d76u); return; }  /* 06031d73 JL 0x6031d76 */
    c->eip = 0x6031d73u; recomp_jump(c, 0x6031d75u); return;
}

void fn_06031d75(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06031d75 INT3 */
}

void fn_06031d76(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06031d76 SHL EAX,0x5 */
    c->eip = 0x6031d76u; recomp_jump(c, 0x6031d79u); return;
}

void fn_06031d79(X86 *RECOMP_CTX c) {
    {   /* 06031d79 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6031d79u; recomp_jump(c, 0x6031d7bu); return;
}

void fn_06031d7b(X86 *RECOMP_CTX c) {
    {   /* 06031d7b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031d7bu; recomp_jump(c, 0x6031d7cu); return;
}

void fn_06031d7c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031d7c MOV ECX,EAX */
    c->eip = 0x6031d7cu; recomp_jump(c, 0x6031d7eu); return;
}

void fn_06031d7e(X86 *RECOMP_CTX c) {
    {   /* 06031d7e CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031d83u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6031d7eu; recomp_jump(c, 0x6031d83u); return;
}

void fn_06031d83(X86 *RECOMP_CTX c) {
    {   /* 06031d83 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031d83u; recomp_jump(c, 0x6031d88u); return;
}

void fn_06031d88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031d88 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031d88u; recomp_jump(c, 0x6031d8bu); return;
}

void fn_06031d8b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 06031d8b MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x6031d8bu; recomp_jump(c, 0x6031d8eu); return;
}

void fn_06031d8e(X86 *RECOMP_CTX c) {
    {   /* 06031d8e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031d94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031d8eu; recomp_jump(c, 0x6031d94u); return;
}

void fn_06031d94(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031d94 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031d94u; recomp_jump(c, 0x6031d9au); return;
}

void fn_06031d9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031d9a MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031d9au; recomp_jump(c, 0x6031d9cu); return;
}

void fn_06031d9c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031d9c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031d9cu; recomp_jump(c, 0x6031d9fu); return;
}

void fn_06031d9f(X86 *RECOMP_CTX c) {
    {   /* 06031d9f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031d9fu; recomp_jump(c, 0x6031da0u); return;
}

void fn_06031da0(X86 *RECOMP_CTX c) {
    {   /* 06031da0 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031da3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031da0u; recomp_jump(c, 0x6031da3u); return;
}

void fn_06031da3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031da3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031da3u; recomp_jump(c, 0x6031da6u); return;
}

void fn_06031da6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031da6 MOV ESI,EAX */
    c->eip = 0x6031da6u; recomp_jump(c, 0x6031da8u); return;
}

void fn_06031da8(X86 *RECOMP_CTX c) {
    {   /* 06031da8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031daeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031da8u; recomp_jump(c, 0x6031daeu); return;
}

void fn_06031dae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06031dae MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031daeu; recomp_jump(c, 0x6031db1u); return;
}

void fn_06031db1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031db1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031db1u; recomp_jump(c, 0x6031db3u); return;
}

void fn_06031db3(X86 *RECOMP_CTX c) {
    {   /* 06031db3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031db3u; recomp_jump(c, 0x6031db4u); return;
}

void fn_06031db4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031db4 MOV ECX,ESI */
    c->eip = 0x6031db4u; recomp_jump(c, 0x6031db6u); return;
}

void fn_06031db6(X86 *RECOMP_CTX c) {
    {   /* 06031db6 CALL dword ptr [EAX + 0xfc] */
        uint32_t t_ = rd32((c->r[0] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6031dbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031db6u; recomp_jump(c, 0x6031dbcu); return;
}

void fn_06031dbc(X86 *RECOMP_CTX c) {
    {   /* 06031dbc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031dbcu; recomp_jump(c, 0x6031dbdu); return;
}

void fn_06031dbd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031dbd MOV ESP,EBP */
    c->eip = 0x6031dbdu; recomp_jump(c, 0x6031dbfu); return;
}

void fn_06031dbf(X86 *RECOMP_CTX c) {
    {   /* 06031dbf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031dbfu; recomp_jump(c, 0x6031dc0u); return;
}

void fn_06031dc0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031dc0 RET 0xc */
}

void fn_06031dd0(X86 *RECOMP_CTX c) {
    {   /* 06031dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031dd0u; recomp_jump(c, 0x6031dd1u); return;
}

void fn_06031dd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031dd1 MOV EBP,ESP */
    c->eip = 0x6031dd1u; recomp_jump(c, 0x6031dd3u); return;
}

void fn_06031dd3(X86 *RECOMP_CTX c) {
    {   /* 06031dd3 SUB ESP,0x1c */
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
    c->eip = 0x6031dd3u; recomp_jump(c, 0x6031dd6u); return;
}

void fn_06031dd6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031dd6 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031dd6u; recomp_jump(c, 0x6031dd9u); return;
}

void fn_06031dd9(X86 *RECOMP_CTX c) {
    {   /* 06031dd9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031dd9u; recomp_jump(c, 0x6031ddbu); return;
}

void fn_06031ddb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031ddb MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031ddbu; recomp_jump(c, 0x6031ddeu); return;
}

void fn_06031dde(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031ddeu; recomp_jump(c, 0x6031de5u); return; }  /* 06031dde JL 0x6031de5 */
    c->eip = 0x6031ddeu; recomp_jump(c, 0x6031de0u); return;
}

void fn_06031de0(X86 *RECOMP_CTX c) {
    {   /* 06031de0 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6031de0u; recomp_jump(c, 0x6031de3u); return;
}

void fn_06031de3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031de3u; recomp_jump(c, 0x6031de6u); return; }  /* 06031de3 JL 0x6031de6 */
    c->eip = 0x6031de3u; recomp_jump(c, 0x6031de5u); return;
}

void fn_06031de5(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06031de5 INT3 */
}

void fn_06031de6(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06031de6 SHL EAX,0x5 */
    c->eip = 0x6031de6u; recomp_jump(c, 0x6031de9u); return;
}

void fn_06031de9(X86 *RECOMP_CTX c) {
    {   /* 06031de9 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6031de9u; recomp_jump(c, 0x6031debu); return;
}

void fn_06031deb(X86 *RECOMP_CTX c) {
    {   /* 06031deb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031debu; recomp_jump(c, 0x6031decu); return;
}

void fn_06031dec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031dec MOV ECX,EAX */
    c->eip = 0x6031decu; recomp_jump(c, 0x6031deeu); return;
}

void fn_06031dee(X86 *RECOMP_CTX c) {
    {   /* 06031dee CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031df3u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6031deeu; recomp_jump(c, 0x6031df3u); return;
}

void fn_06031df3(X86 *RECOMP_CTX c) {
    {   /* 06031df3 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031df3u; recomp_jump(c, 0x6031df8u); return;
}

void fn_06031df8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031df8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031df8u; recomp_jump(c, 0x6031dfbu); return;
}

void fn_06031dfb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 06031dfb MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x6031dfbu; recomp_jump(c, 0x6031dfeu); return;
}

void fn_06031dfe(X86 *RECOMP_CTX c) {
    {   /* 06031dfe CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031e04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031dfeu; recomp_jump(c, 0x6031e04u); return;
}

void fn_06031e04(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031e04 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031e04u; recomp_jump(c, 0x6031e0au); return;
}

void fn_06031e0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031e0a MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031e0au; recomp_jump(c, 0x6031e0cu); return;
}

void fn_06031e0c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031e0c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031e0cu; recomp_jump(c, 0x6031e0fu); return;
}

void fn_06031e0f(X86 *RECOMP_CTX c) {
    {   /* 06031e0f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031e0fu; recomp_jump(c, 0x6031e10u); return;
}

void fn_06031e10(X86 *RECOMP_CTX c) {
    {   /* 06031e10 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031e13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031e10u; recomp_jump(c, 0x6031e13u); return;
}

void fn_06031e13(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031e13 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031e13u; recomp_jump(c, 0x6031e16u); return;
}

void fn_06031e16(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031e16 MOV ESI,EAX */
    c->eip = 0x6031e16u; recomp_jump(c, 0x6031e18u); return;
}

void fn_06031e18(X86 *RECOMP_CTX c) {
    {   /* 06031e18 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031e1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031e18u; recomp_jump(c, 0x6031e1eu); return;
}

void fn_06031e1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06031e1e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031e1eu; recomp_jump(c, 0x6031e21u); return;
}

void fn_06031e21(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031e21 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031e21u; recomp_jump(c, 0x6031e23u); return;
}

void fn_06031e23(X86 *RECOMP_CTX c) {
    {   /* 06031e23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031e23u; recomp_jump(c, 0x6031e24u); return;
}

void fn_06031e24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031e24 MOV ECX,ESI */
    c->eip = 0x6031e24u; recomp_jump(c, 0x6031e26u); return;
}

void fn_06031e26(X86 *RECOMP_CTX c) {
    {   /* 06031e26 CALL dword ptr [EAX + 0xdc] */
        uint32_t t_ = rd32((c->r[0] + 0xdcu));
        c->r[4] -= 4; wr32(c->r[4], 0x6031e2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031e26u; recomp_jump(c, 0x6031e2cu); return;
}

void fn_06031e2c(X86 *RECOMP_CTX c) {
    {   /* 06031e2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031e2cu; recomp_jump(c, 0x6031e2du); return;
}

void fn_06031e2d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031e2d MOV ESP,EBP */
    c->eip = 0x6031e2du; recomp_jump(c, 0x6031e2fu); return;
}

void fn_06031e2f(X86 *RECOMP_CTX c) {
    {   /* 06031e2f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031e2fu; recomp_jump(c, 0x6031e30u); return;
}

void fn_06031e30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031e30 RET 0xc */
}

void fn_06031e40(X86 *RECOMP_CTX c) {
    {   /* 06031e40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031e40u; recomp_jump(c, 0x6031e41u); return;
}

void fn_06031e41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031e41 MOV EBP,ESP */
    c->eip = 0x6031e41u; recomp_jump(c, 0x6031e43u); return;
}

void fn_06031e43(X86 *RECOMP_CTX c) {
    {   /* 06031e43 SUB ESP,0x1c */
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
    c->eip = 0x6031e43u; recomp_jump(c, 0x6031e46u); return;
}

void fn_06031e46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031e46 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031e46u; recomp_jump(c, 0x6031e49u); return;
}

void fn_06031e49(X86 *RECOMP_CTX c) {
    {   /* 06031e49 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031e49u; recomp_jump(c, 0x6031e4bu); return;
}

void fn_06031e4b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031e4b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031e4bu; recomp_jump(c, 0x6031e4eu); return;
}

void fn_06031e4e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031e4eu; recomp_jump(c, 0x6031e55u); return; }  /* 06031e4e JL 0x6031e55 */
    c->eip = 0x6031e4eu; recomp_jump(c, 0x6031e50u); return;
}

void fn_06031e50(X86 *RECOMP_CTX c) {
    {   /* 06031e50 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6031e50u; recomp_jump(c, 0x6031e53u); return;
}

void fn_06031e53(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031e53u; recomp_jump(c, 0x6031e56u); return; }  /* 06031e53 JL 0x6031e56 */
    c->eip = 0x6031e53u; recomp_jump(c, 0x6031e55u); return;
}

void fn_06031e55(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06031e55 INT3 */
}

void fn_06031e56(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06031e56 SHL EAX,0x5 */
    c->eip = 0x6031e56u; recomp_jump(c, 0x6031e59u); return;
}

void fn_06031e59(X86 *RECOMP_CTX c) {
    {   /* 06031e59 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6031e59u; recomp_jump(c, 0x6031e5bu); return;
}

void fn_06031e5b(X86 *RECOMP_CTX c) {
    {   /* 06031e5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031e5bu; recomp_jump(c, 0x6031e5cu); return;
}

void fn_06031e5c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031e5c MOV ECX,EAX */
    c->eip = 0x6031e5cu; recomp_jump(c, 0x6031e5eu); return;
}

void fn_06031e5e(X86 *RECOMP_CTX c) {
    {   /* 06031e5e CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031e63u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6031e5eu; recomp_jump(c, 0x6031e63u); return;
}

void fn_06031e63(X86 *RECOMP_CTX c) {
    {   /* 06031e63 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031e63u; recomp_jump(c, 0x6031e68u); return;
}

void fn_06031e68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031e68 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031e68u; recomp_jump(c, 0x6031e6bu); return;
}

void fn_06031e6b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 06031e6b MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x6031e6bu; recomp_jump(c, 0x6031e6eu); return;
}

void fn_06031e6e(X86 *RECOMP_CTX c) {
    {   /* 06031e6e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031e74u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031e6eu; recomp_jump(c, 0x6031e74u); return;
}

void fn_06031e74(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031e74 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031e74u; recomp_jump(c, 0x6031e7au); return;
}

void fn_06031e7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031e7a MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031e7au; recomp_jump(c, 0x6031e7cu); return;
}

void fn_06031e7c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031e7c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031e7cu; recomp_jump(c, 0x6031e7fu); return;
}

void fn_06031e7f(X86 *RECOMP_CTX c) {
    {   /* 06031e7f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031e7fu; recomp_jump(c, 0x6031e80u); return;
}

void fn_06031e80(X86 *RECOMP_CTX c) {
    {   /* 06031e80 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031e83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031e80u; recomp_jump(c, 0x6031e83u); return;
}

void fn_06031e83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031e83 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031e83u; recomp_jump(c, 0x6031e86u); return;
}

void fn_06031e86(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031e86 MOV ESI,EAX */
    c->eip = 0x6031e86u; recomp_jump(c, 0x6031e88u); return;
}

void fn_06031e88(X86 *RECOMP_CTX c) {
    {   /* 06031e88 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031e8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031e88u; recomp_jump(c, 0x6031e8eu); return;
}

void fn_06031e8e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 06031e8e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031e8eu; recomp_jump(c, 0x6031e91u); return;
}

void fn_06031e91(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031e91 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031e91u; recomp_jump(c, 0x6031e93u); return;
}

void fn_06031e93(X86 *RECOMP_CTX c) {
    {   /* 06031e93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031e93u; recomp_jump(c, 0x6031e94u); return;
}

void fn_06031e94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031e94 MOV ECX,ESI */
    c->eip = 0x6031e94u; recomp_jump(c, 0x6031e96u); return;
}

void fn_06031e96(X86 *RECOMP_CTX c) {
    {   /* 06031e96 CALL dword ptr [EAX + 0xd4] */
        uint32_t t_ = rd32((c->r[0] + 0xd4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031e9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031e96u; recomp_jump(c, 0x6031e9cu); return;
}

void fn_06031e9c(X86 *RECOMP_CTX c) {
    {   /* 06031e9c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031e9cu; recomp_jump(c, 0x6031e9du); return;
}

void fn_06031e9d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031e9d MOV ESP,EBP */
    c->eip = 0x6031e9du; recomp_jump(c, 0x6031e9fu); return;
}

void fn_06031e9f(X86 *RECOMP_CTX c) {
    {   /* 06031e9f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031e9fu; recomp_jump(c, 0x6031ea0u); return;
}

void fn_06031ea0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031ea0 RET 0xc */
}

void fn_06031eb0(X86 *RECOMP_CTX c) {
    {   /* 06031eb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031eb0u; recomp_jump(c, 0x6031eb1u); return;
}

void fn_06031eb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031eb1 MOV EBP,ESP */
    c->eip = 0x6031eb1u; recomp_jump(c, 0x6031eb3u); return;
}

void fn_06031eb3(X86 *RECOMP_CTX c) {
    {   /* 06031eb3 SUB ESP,0x20 */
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
    c->eip = 0x6031eb3u; recomp_jump(c, 0x6031eb6u); return;
}

void fn_06031eb6(X86 *RECOMP_CTX c) {
    {   /* 06031eb6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031eb6u; recomp_jump(c, 0x6031eb7u); return;
}

void fn_06031eb7(X86 *RECOMP_CTX c) {
    {   /* 06031eb7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031eb7u; recomp_jump(c, 0x6031eb8u); return;
}

void fn_06031eb8(X86 *RECOMP_CTX c) {
    {   /* 06031eb8 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031eb8u; recomp_jump(c, 0x6031ebdu); return;
}

void fn_06031ebd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06031ebd LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031ebdu; recomp_jump(c, 0x6031ec0u); return;
}

void fn_06031ec0(X86 *RECOMP_CTX c) {
    {   /* 06031ec0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031ec6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031ec0u; recomp_jump(c, 0x6031ec6u); return;
}

void fn_06031ec6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031ec6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031ec6u; recomp_jump(c, 0x6031eccu); return;
}

void fn_06031ecc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031ecc MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031eccu; recomp_jump(c, 0x6031eceu); return;
}

void fn_06031ece(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06031ece LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031eceu; recomp_jump(c, 0x6031ed1u); return;
}

void fn_06031ed1(X86 *RECOMP_CTX c) {
    {   /* 06031ed1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031ed1u; recomp_jump(c, 0x6031ed2u); return;
}

void fn_06031ed2(X86 *RECOMP_CTX c) {
    {   /* 06031ed2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031ed5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031ed2u; recomp_jump(c, 0x6031ed5u); return;
}

void fn_06031ed5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06031ed5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6031ed5u; recomp_jump(c, 0x6031ed8u); return;
}

void fn_06031ed8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031ed8 MOV ESI,EAX */
    c->eip = 0x6031ed8u; recomp_jump(c, 0x6031edau); return;
}

void fn_06031eda(X86 *RECOMP_CTX c) {
    {   /* 06031eda CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031ee0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031edau; recomp_jump(c, 0x6031ee0u); return;
}

void fn_06031ee0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031ee0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031ee0u; recomp_jump(c, 0x6031ee2u); return;
}

void fn_06031ee2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031ee2 MOV ECX,ESI */
    c->eip = 0x6031ee2u; recomp_jump(c, 0x6031ee4u); return;
}

void fn_06031ee4(X86 *RECOMP_CTX c) {
    {   /* 06031ee4 CALL dword ptr [EAX + 0xa8] */
        uint32_t t_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031eeau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031ee4u; recomp_jump(c, 0x6031eeau); return;
}

void fn_06031eea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031eea MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031eeau; recomp_jump(c, 0x6031eedu); return;
}

void fn_06031eed(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[0]));  /* 06031eed MOV byte ptr [EBP + -0x1],AL */
    c->eip = 0x6031eedu; recomp_jump(c, 0x6031ef0u); return;
}

void fn_06031ef0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031ef0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031ef0u; recomp_jump(c, 0x6031ef3u); return;
}

void fn_06031ef3(X86 *RECOMP_CTX c) {
    {   /* 06031ef3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031ef3u; recomp_jump(c, 0x6031ef5u); return;
}

void fn_06031ef5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031ef5u; recomp_jump(c, 0x6031efcu); return; }  /* 06031ef5 JL 0x6031efc */
    c->eip = 0x6031ef5u; recomp_jump(c, 0x6031ef7u); return;
}

void fn_06031ef7(X86 *RECOMP_CTX c) {
    {   /* 06031ef7 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6031ef7u; recomp_jump(c, 0x6031efau); return;
}

void fn_06031efa(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031efau; recomp_jump(c, 0x6031efdu); return; }  /* 06031efa JL 0x6031efd */
    c->eip = 0x6031efau; recomp_jump(c, 0x6031efcu); return;
}

void fn_06031efc(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06031efc INT3 */
}

void fn_06031efd(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06031efd SHL EAX,0x5 */
    c->eip = 0x6031efdu; recomp_jump(c, 0x6031f00u); return;
}

void fn_06031f00(X86 *RECOMP_CTX c) {
    {   /* 06031f00 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6031f00u; recomp_jump(c, 0x6031f02u); return;
}

void fn_06031f02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031f02 MOV ECX,EAX */
    c->eip = 0x6031f02u; recomp_jump(c, 0x6031f04u); return;
}

void fn_06031f04(X86 *RECOMP_CTX c) {
    {   /* 06031f04 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031f09u);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6031f04u; recomp_jump(c, 0x6031f09u); return;
}

void fn_06031f09(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06031f09 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6031f09u; recomp_jump(c, 0x6031f0bu); return;
}

void fn_06031f0b(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06031f0b MOV BL,AL */
    c->eip = 0x6031f0bu; recomp_jump(c, 0x6031f0du); return;
}

void fn_06031f0d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 06031f0d MOV byte ptr [EBP + 0x10],BL */
    c->eip = 0x6031f0du; recomp_jump(c, 0x6031f10u); return;
}

void fn_06031f10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031f10 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031f10u; recomp_jump(c, 0x6031f13u); return;
}

void fn_06031f13(X86 *RECOMP_CTX c) {
    {   /* 06031f13 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031f13u; recomp_jump(c, 0x6031f14u); return;
}

void fn_06031f14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031f14 MOV ECX,ESI */
    c->eip = 0x6031f14u; recomp_jump(c, 0x6031f16u); return;
}

void fn_06031f16(X86 *RECOMP_CTX c) {
    {   /* 06031f16 CALL dword ptr [EDX + 0xac] */
        uint32_t t_ = rd32((c->r[2] + 0xacu));
        c->r[4] -= 4; wr32(c->r[4], 0x6031f1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031f16u; recomp_jump(c, 0x6031f1cu); return;
}

void fn_06031f1c(X86 *RECOMP_CTX c) {
    {   /* 06031f1c CMP byte ptr [EBP + -0x1],BL */
        uint32_t ad_ = (c->r[5] + 0xffffffffu);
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
    c->eip = 0x6031f1cu; recomp_jump(c, 0x6031f1fu); return;
}

void fn_06031f1f(X86 *RECOMP_CTX c) {
    {   /* 06031f1f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031f1fu; recomp_jump(c, 0x6031f20u); return;
}

void fn_06031f20(X86 *RECOMP_CTX c) {
    {   /* 06031f20 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6031f20u; recomp_jump(c, 0x6031f21u); return;
}

void fn_06031f21(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6031f21u; recomp_jump(c, 0x6031f38u); return; }  /* 06031f21 JE 0x6031f38 */
    c->eip = 0x6031f21u; recomp_jump(c, 0x6031f23u); return;
}

void fn_06031f23(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06031f23 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6031f23u; recomp_jump(c, 0x6031f29u); return;
}

void fn_06031f29(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06031f29 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6031f29u; recomp_jump(c, 0x6031f2bu); return;
}

void fn_06031f2b(X86 *RECOMP_CTX c) {
    {   /* 06031f2b CALL dword ptr [EDX + 0x5c] */
        uint32_t t_ = rd32((c->r[2] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6031f2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031f2bu; recomp_jump(c, 0x6031f2eu); return;
}

void fn_06031f2e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06031f2e MOV EDX,dword ptr [EAX] */
    c->eip = 0x6031f2eu; recomp_jump(c, 0x6031f30u); return;
}

void fn_06031f30(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031f30 MOV ECX,EAX */
    c->eip = 0x6031f30u; recomp_jump(c, 0x6031f32u); return;
}

void fn_06031f32(X86 *RECOMP_CTX c) {
    {   /* 06031f32 CALL dword ptr [EDX + 0xf4] */
        uint32_t t_ = rd32((c->r[2] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031f38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031f32u; recomp_jump(c, 0x6031f38u); return;
}

void fn_06031f38(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031f38 MOV ESP,EBP */
    c->eip = 0x6031f38u; recomp_jump(c, 0x6031f3au); return;
}

void fn_06031f3a(X86 *RECOMP_CTX c) {
    {   /* 06031f3a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031f3au; recomp_jump(c, 0x6031f3bu); return;
}

void fn_06031f3b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031f3b RET 0xc */
}

void fn_06031f40(X86 *RECOMP_CTX c) {
    {   /* 06031f40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031f40u; recomp_jump(c, 0x6031f41u); return;
}

void fn_06031f41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031f41 MOV EBP,ESP */
    c->eip = 0x6031f41u; recomp_jump(c, 0x6031f43u); return;
}

void fn_06031f43(X86 *RECOMP_CTX c) {
    {   /* 06031f43 SUB ESP,0x1c */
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
    c->eip = 0x6031f43u; recomp_jump(c, 0x6031f46u); return;
}

void fn_06031f46(X86 *RECOMP_CTX c) {
    {   /* 06031f46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031f46u; recomp_jump(c, 0x6031f47u); return;
}

void fn_06031f47(X86 *RECOMP_CTX c) {
    {   /* 06031f47 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031f47u; recomp_jump(c, 0x6031f4cu); return;
}

void fn_06031f4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031f4c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031f4cu; recomp_jump(c, 0x6031f4fu); return;
}

void fn_06031f4f(X86 *RECOMP_CTX c) {
    {   /* 06031f4f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031f55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031f4fu; recomp_jump(c, 0x6031f55u); return;
}

void fn_06031f55(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031f55 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031f55u; recomp_jump(c, 0x6031f5bu); return;
}

void fn_06031f5b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031f5b MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031f5bu; recomp_jump(c, 0x6031f5du); return;
}

void fn_06031f5d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031f5d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031f5du; recomp_jump(c, 0x6031f60u); return;
}

void fn_06031f60(X86 *RECOMP_CTX c) {
    {   /* 06031f60 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031f60u; recomp_jump(c, 0x6031f61u); return;
}

void fn_06031f61(X86 *RECOMP_CTX c) {
    {   /* 06031f61 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031f64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031f61u; recomp_jump(c, 0x6031f64u); return;
}

void fn_06031f64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031f64 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031f64u; recomp_jump(c, 0x6031f67u); return;
}

void fn_06031f67(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031f67 MOV ESI,EAX */
    c->eip = 0x6031f67u; recomp_jump(c, 0x6031f69u); return;
}

void fn_06031f69(X86 *RECOMP_CTX c) {
    {   /* 06031f69 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031f6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031f69u; recomp_jump(c, 0x6031f6fu); return;
}

void fn_06031f6f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031f6f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031f6fu; recomp_jump(c, 0x6031f72u); return;
}

void fn_06031f72(X86 *RECOMP_CTX c) {
    {   /* 06031f72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031f72u; recomp_jump(c, 0x6031f74u); return;
}

void fn_06031f74(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031f74 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031f74u; recomp_jump(c, 0x6031f77u); return;
}

void fn_06031f77(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031f77u; recomp_jump(c, 0x6031f7eu); return; }  /* 06031f77 JL 0x6031f7e */
    c->eip = 0x6031f77u; recomp_jump(c, 0x6031f79u); return;
}

void fn_06031f79(X86 *RECOMP_CTX c) {
    {   /* 06031f79 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6031f79u; recomp_jump(c, 0x6031f7cu); return;
}

void fn_06031f7c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031f7cu; recomp_jump(c, 0x6031f7fu); return; }  /* 06031f7c JL 0x6031f7f */
    c->eip = 0x6031f7cu; recomp_jump(c, 0x6031f7eu); return;
}

void fn_06031f7e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06031f7e INT3 */
}

void fn_06031f7f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06031f7f SHL EAX,0x5 */
    c->eip = 0x6031f7fu; recomp_jump(c, 0x6031f82u); return;
}

void fn_06031f82(X86 *RECOMP_CTX c) {
    {   /* 06031f82 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6031f82u; recomp_jump(c, 0x6031f84u); return;
}

void fn_06031f84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06031f84 MOV ECX,EAX */
    c->eip = 0x6031f84u; recomp_jump(c, 0x6031f86u); return;
}

void fn_06031f86(X86 *RECOMP_CTX c) {
    {   /* 06031f86 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6031f8bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6031f86u; recomp_jump(c, 0x6031f8bu); return;
}

void fn_06031f8b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 06031f8b FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x6031f8bu; recomp_jump(c, 0x6031f8eu); return;
}

void fn_06031f8e(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06031f8e MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6031f8eu; recomp_jump(c, 0x6031f92u); return;
}

void fn_06031f92(X86 *RECOMP_CTX c) {
    {   /* 06031f92 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031f92u; recomp_jump(c, 0x6031f95u); return;
}

void fn_06031f95(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06031f95 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6031f95u; recomp_jump(c, 0x6031f98u); return;
}

void fn_06031f98(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06031f98 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6031f98u; recomp_jump(c, 0x6031f9bu); return;
}

void fn_06031f9b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06031f9b MOV EAX,dword ptr [ESI] */
    c->eip = 0x6031f9bu; recomp_jump(c, 0x6031f9du); return;
}

void fn_06031f9d(X86 *RECOMP_CTX c) {
    {   /* 06031f9d FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6031f9du; recomp_jump(c, 0x6031fa0u); return;
}

void fn_06031fa0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031fa0 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031fa0u; recomp_jump(c, 0x6031fa3u); return;
}

void fn_06031fa3(X86 *RECOMP_CTX c) {
    {   /* 06031fa3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031fa3u; recomp_jump(c, 0x6031fa4u); return;
}

void fn_06031fa4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06031fa4 MOV ECX,ESI */
    c->eip = 0x6031fa4u; recomp_jump(c, 0x6031fa6u); return;
}

void fn_06031fa6(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06031fa6 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6031fa6u; recomp_jump(c, 0x6031fa9u); return;
}

void fn_06031fa9(X86 *RECOMP_CTX c) {
    {   /* 06031fa9 CALL dword ptr [EAX + 0xb4] */
        uint32_t t_ = rd32((c->r[0] + 0xb4u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031fafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031fa9u; recomp_jump(c, 0x6031fafu); return;
}

void fn_06031faf(X86 *RECOMP_CTX c) {
    {   /* 06031faf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6031fafu; recomp_jump(c, 0x6031fb0u); return;
}

void fn_06031fb0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06031fb0 MOV ESP,EBP */
    c->eip = 0x6031fb0u; recomp_jump(c, 0x6031fb2u); return;
}

void fn_06031fb2(X86 *RECOMP_CTX c) {
    {   /* 06031fb2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6031fb2u; recomp_jump(c, 0x6031fb3u); return;
}

void fn_06031fb3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06031fb3 RET 0xc */
}

void fn_06031fc0(X86 *RECOMP_CTX c) {
    {   /* 06031fc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031fc0u; recomp_jump(c, 0x6031fc1u); return;
}

void fn_06031fc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06031fc1 MOV EBP,ESP */
    c->eip = 0x6031fc1u; recomp_jump(c, 0x6031fc3u); return;
}

void fn_06031fc3(X86 *RECOMP_CTX c) {
    {   /* 06031fc3 SUB ESP,0x1c */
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
    c->eip = 0x6031fc3u; recomp_jump(c, 0x6031fc6u); return;
}

void fn_06031fc6(X86 *RECOMP_CTX c) {
    {   /* 06031fc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031fc6u; recomp_jump(c, 0x6031fc7u); return;
}

void fn_06031fc7(X86 *RECOMP_CTX c) {
    {   /* 06031fc7 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031fc7u; recomp_jump(c, 0x6031fccu); return;
}

void fn_06031fcc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031fcc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031fccu; recomp_jump(c, 0x6031fcfu); return;
}

void fn_06031fcf(X86 *RECOMP_CTX c) {
    {   /* 06031fcf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031fd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031fcfu; recomp_jump(c, 0x6031fd5u); return;
}

void fn_06031fd5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06031fd5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6031fd5u; recomp_jump(c, 0x6031fdbu); return;
}

void fn_06031fdb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06031fdb MOV EAX,dword ptr [ECX] */
    c->eip = 0x6031fdbu; recomp_jump(c, 0x6031fddu); return;
}

void fn_06031fdd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06031fdd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031fddu; recomp_jump(c, 0x6031fe0u); return;
}

void fn_06031fe0(X86 *RECOMP_CTX c) {
    {   /* 06031fe0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6031fe0u; recomp_jump(c, 0x6031fe1u); return;
}

void fn_06031fe1(X86 *RECOMP_CTX c) {
    {   /* 06031fe1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6031fe4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031fe1u; recomp_jump(c, 0x6031fe4u); return;
}

void fn_06031fe4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06031fe4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6031fe4u; recomp_jump(c, 0x6031fe7u); return;
}

void fn_06031fe7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06031fe7 MOV ESI,EAX */
    c->eip = 0x6031fe7u; recomp_jump(c, 0x6031fe9u); return;
}

void fn_06031fe9(X86 *RECOMP_CTX c) {
    {   /* 06031fe9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6031fefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6031fe9u; recomp_jump(c, 0x6031fefu); return;
}

void fn_06031fef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06031fef MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6031fefu; recomp_jump(c, 0x6031ff2u); return;
}

void fn_06031ff2(X86 *RECOMP_CTX c) {
    {   /* 06031ff2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6031ff2u; recomp_jump(c, 0x6031ff4u); return;
}

void fn_06031ff4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06031ff4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6031ff4u; recomp_jump(c, 0x6031ff7u); return;
}

void fn_06031ff7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031ff7u; recomp_jump(c, 0x6031ffeu); return; }  /* 06031ff7 JL 0x6031ffe */
    c->eip = 0x6031ff7u; recomp_jump(c, 0x6031ff9u); return;
}

void fn_06031ff9(X86 *RECOMP_CTX c) {
    {   /* 06031ff9 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6031ff9u; recomp_jump(c, 0x6031ffcu); return;
}

void fn_06031ffc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6031ffcu; recomp_jump(c, 0x6031fffu); return; }  /* 06031ffc JL 0x6031fff */
    c->eip = 0x6031ffcu; recomp_jump(c, 0x6031ffeu); return;
}

void fn_06031ffe(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06031ffe INT3 */
}

void fn_06031fff(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06031fff SHL EAX,0x5 */
    c->eip = 0x6031fffu; recomp_jump(c, 0x6032002u); return;
}

void fn_06032002(X86 *RECOMP_CTX c) {
    {   /* 06032002 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032002u; recomp_jump(c, 0x6032004u); return;
}

void fn_06032004(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032004 MOV ECX,EAX */
    c->eip = 0x6032004u; recomp_jump(c, 0x6032006u); return;
}

void fn_06032006(X86 *RECOMP_CTX c) {
    {   /* 06032006 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603200bu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6032006u; recomp_jump(c, 0x603200bu); return;
}

void fn_0603200b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0603200b MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x603200bu; recomp_jump(c, 0x603200eu); return;
}

void fn_0603200e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603200e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603200eu; recomp_jump(c, 0x6032011u); return;
}

void fn_06032011(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032011 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032011u; recomp_jump(c, 0x6032013u); return;
}

void fn_06032013(X86 *RECOMP_CTX c) {
    {   /* 06032013 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032013u; recomp_jump(c, 0x6032014u); return;
}

void fn_06032014(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032014 MOV ECX,ESI */
    c->eip = 0x6032014u; recomp_jump(c, 0x6032016u); return;
}

void fn_06032016(X86 *RECOMP_CTX c) {
    {   /* 06032016 CALL dword ptr [EAX + 0xbc] */
        uint32_t t_ = rd32((c->r[0] + 0xbcu));
        c->r[4] -= 4; wr32(c->r[4], 0x603201cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032016u; recomp_jump(c, 0x603201cu); return;
}

void fn_0603201c(X86 *RECOMP_CTX c) {
    {   /* 0603201c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603201cu; recomp_jump(c, 0x603201du); return;
}

void fn_0603201d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603201d MOV ESP,EBP */
    c->eip = 0x603201du; recomp_jump(c, 0x603201fu); return;
}

void fn_0603201f(X86 *RECOMP_CTX c) {
    {   /* 0603201f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603201fu; recomp_jump(c, 0x6032020u); return;
}

void fn_06032020(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032020 RET 0xc */
}

void fn_06032030(X86 *RECOMP_CTX c) {
    {   /* 06032030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032030u; recomp_jump(c, 0x6032031u); return;
}

void fn_06032031(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032031 MOV EBP,ESP */
    c->eip = 0x6032031u; recomp_jump(c, 0x6032033u); return;
}

void fn_06032033(X86 *RECOMP_CTX c) {
    {   /* 06032033 SUB ESP,0x1c */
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
    c->eip = 0x6032033u; recomp_jump(c, 0x6032036u); return;
}

void fn_06032036(X86 *RECOMP_CTX c) {
    {   /* 06032036 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032036u; recomp_jump(c, 0x6032037u); return;
}

void fn_06032037(X86 *RECOMP_CTX c) {
    {   /* 06032037 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032037u; recomp_jump(c, 0x603203cu); return;
}

void fn_0603203c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603203c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603203cu; recomp_jump(c, 0x603203fu); return;
}

void fn_0603203f(X86 *RECOMP_CTX c) {
    {   /* 0603203f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032045u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603203fu; recomp_jump(c, 0x6032045u); return;
}

void fn_06032045(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032045 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032045u; recomp_jump(c, 0x603204bu); return;
}

void fn_0603204b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603204b MOV EAX,dword ptr [ECX] */
    c->eip = 0x603204bu; recomp_jump(c, 0x603204du); return;
}

void fn_0603204d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0603204d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603204du; recomp_jump(c, 0x6032050u); return;
}

void fn_06032050(X86 *RECOMP_CTX c) {
    {   /* 06032050 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032050u; recomp_jump(c, 0x6032051u); return;
}

void fn_06032051(X86 *RECOMP_CTX c) {
    {   /* 06032051 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032054u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032051u; recomp_jump(c, 0x6032054u); return;
}

void fn_06032054(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032054 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032054u; recomp_jump(c, 0x6032057u); return;
}

void fn_06032057(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032057 MOV ESI,EAX */
    c->eip = 0x6032057u; recomp_jump(c, 0x6032059u); return;
}

void fn_06032059(X86 *RECOMP_CTX c) {
    {   /* 06032059 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603205fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032059u; recomp_jump(c, 0x603205fu); return;
}

void fn_0603205f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603205f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603205fu; recomp_jump(c, 0x6032062u); return;
}

void fn_06032062(X86 *RECOMP_CTX c) {
    {   /* 06032062 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032062u; recomp_jump(c, 0x6032064u); return;
}

void fn_06032064(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032064 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032064u; recomp_jump(c, 0x6032067u); return;
}

void fn_06032067(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032067u; recomp_jump(c, 0x603206eu); return; }  /* 06032067 JL 0x603206e */
    c->eip = 0x6032067u; recomp_jump(c, 0x6032069u); return;
}

void fn_06032069(X86 *RECOMP_CTX c) {
    {   /* 06032069 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6032069u; recomp_jump(c, 0x603206cu); return;
}

void fn_0603206c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603206cu; recomp_jump(c, 0x603206fu); return; }  /* 0603206c JL 0x603206f */
    c->eip = 0x603206cu; recomp_jump(c, 0x603206eu); return;
}

void fn_0603206e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603206e INT3 */
}

void fn_0603206f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603206f SHL EAX,0x5 */
    c->eip = 0x603206fu; recomp_jump(c, 0x6032072u); return;
}

void fn_06032072(X86 *RECOMP_CTX c) {
    {   /* 06032072 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032072u; recomp_jump(c, 0x6032074u); return;
}

void fn_06032074(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032074 MOV ECX,EAX */
    c->eip = 0x6032074u; recomp_jump(c, 0x6032076u); return;
}

void fn_06032076(X86 *RECOMP_CTX c) {
    {   /* 06032076 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603207bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032076u; recomp_jump(c, 0x603207bu); return;
}

void fn_0603207b(X86 *RECOMP_CTX c) {
    {   /* 0603207b FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603207bu; recomp_jump(c, 0x603207eu); return;
}

void fn_0603207e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603207e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603207eu; recomp_jump(c, 0x6032081u); return;
}

void fn_06032081(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032081 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032081u; recomp_jump(c, 0x6032083u); return;
}

void fn_06032083(X86 *RECOMP_CTX c) {
    {   /* 06032083 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032083u; recomp_jump(c, 0x6032084u); return;
}

void fn_06032084(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032084 MOV ECX,ESI */
    c->eip = 0x6032084u; recomp_jump(c, 0x6032086u); return;
}

void fn_06032086(X86 *RECOMP_CTX c) {
    {   /* 06032086 CALL dword ptr [EAX + 0xc4] */
        uint32_t t_ = rd32((c->r[0] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603208cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032086u; recomp_jump(c, 0x603208cu); return;
}

void fn_0603208c(X86 *RECOMP_CTX c) {
    {   /* 0603208c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603208cu; recomp_jump(c, 0x603208du); return;
}

void fn_0603208d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603208d MOV ESP,EBP */
    c->eip = 0x603208du; recomp_jump(c, 0x603208fu); return;
}

void fn_0603208f(X86 *RECOMP_CTX c) {
    {   /* 0603208f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603208fu; recomp_jump(c, 0x6032090u); return;
}

void fn_06032090(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032090 RET 0xc */
}

void fn_060320a0(X86 *RECOMP_CTX c) {
    {   /* 060320a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60320a0u; recomp_jump(c, 0x60320a1u); return;
}

void fn_060320a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060320a1 MOV EBP,ESP */
    c->eip = 0x60320a1u; recomp_jump(c, 0x60320a3u); return;
}

void fn_060320a3(X86 *RECOMP_CTX c) {
    {   /* 060320a3 SUB ESP,0x1c */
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
    c->eip = 0x60320a3u; recomp_jump(c, 0x60320a6u); return;
}

void fn_060320a6(X86 *RECOMP_CTX c) {
    {   /* 060320a6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60320a6u; recomp_jump(c, 0x60320a7u); return;
}

void fn_060320a7(X86 *RECOMP_CTX c) {
    {   /* 060320a7 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60320a7u; recomp_jump(c, 0x60320acu); return;
}

void fn_060320ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060320ac LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60320acu; recomp_jump(c, 0x60320afu); return;
}

void fn_060320af(X86 *RECOMP_CTX c) {
    {   /* 060320af CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60320b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60320afu; recomp_jump(c, 0x60320b5u); return;
}

void fn_060320b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060320b5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60320b5u; recomp_jump(c, 0x60320bbu); return;
}

void fn_060320bb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060320bb MOV EAX,dword ptr [ECX] */
    c->eip = 0x60320bbu; recomp_jump(c, 0x60320bdu); return;
}

void fn_060320bd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060320bd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60320bdu; recomp_jump(c, 0x60320c0u); return;
}

void fn_060320c0(X86 *RECOMP_CTX c) {
    {   /* 060320c0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60320c0u; recomp_jump(c, 0x60320c1u); return;
}

void fn_060320c1(X86 *RECOMP_CTX c) {
    {   /* 060320c1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60320c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60320c1u; recomp_jump(c, 0x60320c4u); return;
}

void fn_060320c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060320c4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60320c4u; recomp_jump(c, 0x60320c7u); return;
}

void fn_060320c7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060320c7 MOV ESI,EAX */
    c->eip = 0x60320c7u; recomp_jump(c, 0x60320c9u); return;
}

void fn_060320c9(X86 *RECOMP_CTX c) {
    {   /* 060320c9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60320cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60320c9u; recomp_jump(c, 0x60320cfu); return;
}

void fn_060320cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060320cf MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60320cfu; recomp_jump(c, 0x60320d2u); return;
}

void fn_060320d2(X86 *RECOMP_CTX c) {
    {   /* 060320d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60320d2u; recomp_jump(c, 0x60320d4u); return;
}

void fn_060320d4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060320d4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60320d4u; recomp_jump(c, 0x60320d7u); return;
}

void fn_060320d7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60320d7u; recomp_jump(c, 0x60320deu); return; }  /* 060320d7 JL 0x60320de */
    c->eip = 0x60320d7u; recomp_jump(c, 0x60320d9u); return;
}

void fn_060320d9(X86 *RECOMP_CTX c) {
    {   /* 060320d9 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60320d9u; recomp_jump(c, 0x60320dcu); return;
}

void fn_060320dc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60320dcu; recomp_jump(c, 0x60320dfu); return; }  /* 060320dc JL 0x60320df */
    c->eip = 0x60320dcu; recomp_jump(c, 0x60320deu); return;
}

void fn_060320de(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060320de INT3 */
}

void fn_060320df(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060320df SHL EAX,0x5 */
    c->eip = 0x60320dfu; recomp_jump(c, 0x60320e2u); return;
}

void fn_060320e2(X86 *RECOMP_CTX c) {
    {   /* 060320e2 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60320e2u; recomp_jump(c, 0x60320e4u); return;
}

void fn_060320e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060320e4 MOV ECX,EAX */
    c->eip = 0x60320e4u; recomp_jump(c, 0x60320e6u); return;
}

void fn_060320e6(X86 *RECOMP_CTX c) {
    {   /* 060320e6 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60320ebu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60320e6u; recomp_jump(c, 0x60320ebu); return;
}

void fn_060320eb(X86 *RECOMP_CTX c) {
    {   /* 060320eb FSTP float ptr [EBP + 0x10] */
        wrf32((c->r[5] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60320ebu; recomp_jump(c, 0x60320eeu); return;
}

void fn_060320ee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060320ee MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60320eeu; recomp_jump(c, 0x60320f1u); return;
}

void fn_060320f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060320f1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60320f1u; recomp_jump(c, 0x60320f3u); return;
}

void fn_060320f3(X86 *RECOMP_CTX c) {
    {   /* 060320f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60320f3u; recomp_jump(c, 0x60320f4u); return;
}

void fn_060320f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060320f4 MOV ECX,ESI */
    c->eip = 0x60320f4u; recomp_jump(c, 0x60320f6u); return;
}

void fn_060320f6(X86 *RECOMP_CTX c) {
    {   /* 060320f6 CALL dword ptr [EAX + 0xec] */
        uint32_t t_ = rd32((c->r[0] + 0xecu));
        c->r[4] -= 4; wr32(c->r[4], 0x60320fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60320f6u; recomp_jump(c, 0x60320fcu); return;
}

void fn_060320fc(X86 *RECOMP_CTX c) {
    {   /* 060320fc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60320fcu; recomp_jump(c, 0x60320fdu); return;
}

void fn_060320fd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060320fd MOV ESP,EBP */
    c->eip = 0x60320fdu; recomp_jump(c, 0x60320ffu); return;
}

void fn_060320ff(X86 *RECOMP_CTX c) {
    {   /* 060320ff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60320ffu; recomp_jump(c, 0x6032100u); return;
}

void fn_06032100(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032100 RET 0xc */
}

void fn_06032110(X86 *RECOMP_CTX c) {
    {   /* 06032110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032110u; recomp_jump(c, 0x6032111u); return;
}

void fn_06032111(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032111 MOV EBP,ESP */
    c->eip = 0x6032111u; recomp_jump(c, 0x6032113u); return;
}

void fn_06032113(X86 *RECOMP_CTX c) {
    {   /* 06032113 SUB ESP,0x1c */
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
    c->eip = 0x6032113u; recomp_jump(c, 0x6032116u); return;
}

void fn_06032116(X86 *RECOMP_CTX c) {
    {   /* 06032116 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032116u; recomp_jump(c, 0x6032117u); return;
}

void fn_06032117(X86 *RECOMP_CTX c) {
    {   /* 06032117 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032117u; recomp_jump(c, 0x603211cu); return;
}

void fn_0603211c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603211c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603211cu; recomp_jump(c, 0x603211fu); return;
}

void fn_0603211f(X86 *RECOMP_CTX c) {
    {   /* 0603211f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032125u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603211fu; recomp_jump(c, 0x6032125u); return;
}

void fn_06032125(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032125 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032125u; recomp_jump(c, 0x603212bu); return;
}

void fn_0603212b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603212b MOV EAX,dword ptr [ECX] */
    c->eip = 0x603212bu; recomp_jump(c, 0x603212du); return;
}

void fn_0603212d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0603212d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603212du; recomp_jump(c, 0x6032130u); return;
}

void fn_06032130(X86 *RECOMP_CTX c) {
    {   /* 06032130 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032130u; recomp_jump(c, 0x6032131u); return;
}

void fn_06032131(X86 *RECOMP_CTX c) {
    {   /* 06032131 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032134u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032131u; recomp_jump(c, 0x6032134u); return;
}

void fn_06032134(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032134 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032134u; recomp_jump(c, 0x6032137u); return;
}

void fn_06032137(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032137 MOV ESI,EAX */
    c->eip = 0x6032137u; recomp_jump(c, 0x6032139u); return;
}

void fn_06032139(X86 *RECOMP_CTX c) {
    {   /* 06032139 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603213fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032139u; recomp_jump(c, 0x603213fu); return;
}

void fn_0603213f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603213f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603213fu; recomp_jump(c, 0x6032142u); return;
}

void fn_06032142(X86 *RECOMP_CTX c) {
    {   /* 06032142 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032142u; recomp_jump(c, 0x6032144u); return;
}

void fn_06032144(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032144 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032144u; recomp_jump(c, 0x6032147u); return;
}

void fn_06032147(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032147u; recomp_jump(c, 0x603214eu); return; }  /* 06032147 JL 0x603214e */
    c->eip = 0x6032147u; recomp_jump(c, 0x6032149u); return;
}

void fn_06032149(X86 *RECOMP_CTX c) {
    {   /* 06032149 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6032149u; recomp_jump(c, 0x603214cu); return;
}

void fn_0603214c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603214cu; recomp_jump(c, 0x603214fu); return; }  /* 0603214c JL 0x603214f */
    c->eip = 0x603214cu; recomp_jump(c, 0x603214eu); return;
}

void fn_0603214e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603214e INT3 */
}

void fn_0603214f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603214f SHL EAX,0x5 */
    c->eip = 0x603214fu; recomp_jump(c, 0x6032152u); return;
}

void fn_06032152(X86 *RECOMP_CTX c) {
    {   /* 06032152 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032152u; recomp_jump(c, 0x6032154u); return;
}

void fn_06032154(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032154 MOV ECX,EAX */
    c->eip = 0x6032154u; recomp_jump(c, 0x6032156u); return;
}

void fn_06032156(X86 *RECOMP_CTX c) {
    {   /* 06032156 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603215bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032156u; recomp_jump(c, 0x603215bu); return;
}

void fn_0603215b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603215b FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603215bu; recomp_jump(c, 0x603215eu); return;
}

void fn_0603215e(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0603215e MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x603215eu; recomp_jump(c, 0x6032162u); return;
}

void fn_06032162(X86 *RECOMP_CTX c) {
    {   /* 06032162 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032162u; recomp_jump(c, 0x6032165u); return;
}

void fn_06032165(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032165 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032165u; recomp_jump(c, 0x6032168u); return;
}

void fn_06032168(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06032168 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6032168u; recomp_jump(c, 0x603216bu); return;
}

void fn_0603216b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603216b MOV EAX,dword ptr [ESI] */
    c->eip = 0x603216bu; recomp_jump(c, 0x603216du); return;
}

void fn_0603216d(X86 *RECOMP_CTX c) {
    {   /* 0603216d FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x603216du; recomp_jump(c, 0x6032170u); return;
}

void fn_06032170(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032170 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032170u; recomp_jump(c, 0x6032173u); return;
}

void fn_06032173(X86 *RECOMP_CTX c) {
    {   /* 06032173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032173u; recomp_jump(c, 0x6032174u); return;
}

void fn_06032174(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032174 MOV ECX,ESI */
    c->eip = 0x6032174u; recomp_jump(c, 0x6032176u); return;
}

void fn_06032176(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06032176 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6032176u; recomp_jump(c, 0x6032179u); return;
}

void fn_06032179(X86 *RECOMP_CTX c) {
    {   /* 06032179 CALL dword ptr [EAX + 0xf4] */
        uint32_t t_ = rd32((c->r[0] + 0xf4u));
        c->r[4] -= 4; wr32(c->r[4], 0x603217fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032179u; recomp_jump(c, 0x603217fu); return;
}

void fn_0603217f(X86 *RECOMP_CTX c) {
    {   /* 0603217f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603217fu; recomp_jump(c, 0x6032180u); return;
}

void fn_06032180(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032180 MOV ESP,EBP */
    c->eip = 0x6032180u; recomp_jump(c, 0x6032182u); return;
}

void fn_06032182(X86 *RECOMP_CTX c) {
    {   /* 06032182 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032182u; recomp_jump(c, 0x6032183u); return;
}

void fn_06032183(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032183 RET 0xc */
}

void fn_06032190(X86 *RECOMP_CTX c) {
    {   /* 06032190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032190u; recomp_jump(c, 0x6032191u); return;
}

void fn_06032191(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032191 MOV EBP,ESP */
    c->eip = 0x6032191u; recomp_jump(c, 0x6032193u); return;
}

void fn_06032193(X86 *RECOMP_CTX c) {
    {   /* 06032193 SUB ESP,0x1c */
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
    c->eip = 0x6032193u; recomp_jump(c, 0x6032196u); return;
}

void fn_06032196(X86 *RECOMP_CTX c) {
    {   /* 06032196 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032196u; recomp_jump(c, 0x6032197u); return;
}

void fn_06032197(X86 *RECOMP_CTX c) {
    {   /* 06032197 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032197u; recomp_jump(c, 0x6032198u); return;
}

void fn_06032198(X86 *RECOMP_CTX c) {
    {   /* 06032198 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032198u; recomp_jump(c, 0x603219du); return;
}

void fn_0603219d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603219d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603219du; recomp_jump(c, 0x60321a0u); return;
}

void fn_060321a0(X86 *RECOMP_CTX c) {
    {   /* 060321a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60321a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60321a0u; recomp_jump(c, 0x60321a6u); return;
}

void fn_060321a6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060321a6 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60321a6u; recomp_jump(c, 0x60321acu); return;
}

void fn_060321ac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060321ac MOV EAX,dword ptr [ECX] */
    c->eip = 0x60321acu; recomp_jump(c, 0x60321aeu); return;
}

void fn_060321ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060321ae LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60321aeu; recomp_jump(c, 0x60321b1u); return;
}

void fn_060321b1(X86 *RECOMP_CTX c) {
    {   /* 060321b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60321b1u; recomp_jump(c, 0x60321b2u); return;
}

void fn_060321b2(X86 *RECOMP_CTX c) {
    {   /* 060321b2 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60321b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60321b2u; recomp_jump(c, 0x60321b5u); return;
}

void fn_060321b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060321b5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60321b5u; recomp_jump(c, 0x60321b8u); return;
}

void fn_060321b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060321b8 MOV ESI,EAX */
    c->eip = 0x60321b8u; recomp_jump(c, 0x60321bau); return;
}

void fn_060321ba(X86 *RECOMP_CTX c) {
    {   /* 060321ba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60321c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60321bau; recomp_jump(c, 0x60321c0u); return;
}

void fn_060321c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060321c0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60321c0u; recomp_jump(c, 0x60321c3u); return;
}

void fn_060321c3(X86 *RECOMP_CTX c) {
    {   /* 060321c3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60321c3u; recomp_jump(c, 0x60321c5u); return;
}

void fn_060321c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060321c5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60321c5u; recomp_jump(c, 0x60321c8u); return;
}

void fn_060321c8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60321c8u; recomp_jump(c, 0x60321cfu); return; }  /* 060321c8 JL 0x60321cf */
    c->eip = 0x60321c8u; recomp_jump(c, 0x60321cau); return;
}

void fn_060321ca(X86 *RECOMP_CTX c) {
    {   /* 060321ca CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60321cau; recomp_jump(c, 0x60321cdu); return;
}

void fn_060321cd(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60321cdu; recomp_jump(c, 0x60321d0u); return; }  /* 060321cd JL 0x60321d0 */
    c->eip = 0x60321cdu; recomp_jump(c, 0x60321cfu); return;
}

void fn_060321cf(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060321cf INT3 */
}

void fn_060321d0(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060321d0 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60321d0u; recomp_jump(c, 0x60321d2u); return;
}

void fn_060321d2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060321d2 SHL EAX,0x5 */
    c->eip = 0x60321d2u; recomp_jump(c, 0x60321d5u); return;
}

void fn_060321d5(X86 *RECOMP_CTX c) {
    {   /* 060321d5 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60321d5u; recomp_jump(c, 0x60321d7u); return;
}

void fn_060321d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060321d7 MOV ECX,EAX */
    c->eip = 0x60321d7u; recomp_jump(c, 0x60321d9u); return;
}

void fn_060321d9(X86 *RECOMP_CTX c) {
    {   /* 060321d9 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60321deu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x60321d9u; recomp_jump(c, 0x60321deu); return;
}

void fn_060321de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060321de MOV ECX,ESI */
    c->eip = 0x60321deu; recomp_jump(c, 0x60321e0u); return;
}

void fn_060321e0(X86 *RECOMP_CTX c) {
    {   /* 060321e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60321e0u; recomp_jump(c, 0x60321e1u); return;
}

void fn_060321e1(X86 *RECOMP_CTX c) {
    {   /* 060321e1 CALL dword ptr [EDI + 0x94] */
        uint32_t t_ = rd32((c->r[7] + 0x94u));
        c->r[4] -= 4; wr32(c->r[4], 0x60321e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60321e1u; recomp_jump(c, 0x60321e7u); return;
}

void fn_060321e7(X86 *RECOMP_CTX c) {
    {   /* 060321e7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60321e7u; recomp_jump(c, 0x60321e8u); return;
}

void fn_060321e8(X86 *RECOMP_CTX c) {
    {   /* 060321e8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60321e8u; recomp_jump(c, 0x60321e9u); return;
}

void fn_060321e9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060321e9 MOV ESP,EBP */
    c->eip = 0x60321e9u; recomp_jump(c, 0x60321ebu); return;
}

void fn_060321eb(X86 *RECOMP_CTX c) {
    {   /* 060321eb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60321ebu; recomp_jump(c, 0x60321ecu); return;
}

void fn_060321ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060321ec RET 0xc */
}

void fn_060321f0(X86 *RECOMP_CTX c) {
    {   /* 060321f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60321f0u; recomp_jump(c, 0x60321f1u); return;
}

void fn_060321f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060321f1 MOV EBP,ESP */
    c->eip = 0x60321f1u; recomp_jump(c, 0x60321f3u); return;
}

void fn_060321f3(X86 *RECOMP_CTX c) {
    {   /* 060321f3 SUB ESP,0x38 */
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
    c->eip = 0x60321f3u; recomp_jump(c, 0x60321f6u); return;
}

void fn_060321f6(X86 *RECOMP_CTX c) {
    {   /* 060321f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60321f6u; recomp_jump(c, 0x60321f7u); return;
}

void fn_060321f7(X86 *RECOMP_CTX c) {
    {   /* 060321f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60321f7u; recomp_jump(c, 0x60321f8u); return;
}

void fn_060321f8(X86 *RECOMP_CTX c) {
    {   /* 060321f8 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60321f8u; recomp_jump(c, 0x60321fdu); return;
}

void fn_060321fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060321fd LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60321fdu; recomp_jump(c, 0x6032200u); return;
}

void fn_06032200(X86 *RECOMP_CTX c) {
    {   /* 06032200 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032206u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032200u; recomp_jump(c, 0x6032206u); return;
}

void fn_06032206(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032206 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032206u; recomp_jump(c, 0x603220cu); return;
}

void fn_0603220c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603220c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603220cu; recomp_jump(c, 0x603220eu); return;
}

void fn_0603220e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0603220e LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x603220eu; recomp_jump(c, 0x6032211u); return;
}

void fn_06032211(X86 *RECOMP_CTX c) {
    {   /* 06032211 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032211u; recomp_jump(c, 0x6032212u); return;
}

void fn_06032212(X86 *RECOMP_CTX c) {
    {   /* 06032212 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032215u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032212u; recomp_jump(c, 0x6032215u); return;
}

void fn_06032215(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06032215 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6032215u; recomp_jump(c, 0x6032218u); return;
}

void fn_06032218(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032218 MOV ESI,EAX */
    c->eip = 0x6032218u; recomp_jump(c, 0x603221au); return;
}

void fn_0603221a(X86 *RECOMP_CTX c) {
    {   /* 0603221a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032220u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603221au; recomp_jump(c, 0x6032220u); return;
}

void fn_06032220(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06032220 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6032220u; recomp_jump(c, 0x6032223u); return;
}

void fn_06032223(X86 *RECOMP_CTX c) {
    {   /* 06032223 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032223u; recomp_jump(c, 0x6032225u); return;
}

void fn_06032225(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032225 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032225u; recomp_jump(c, 0x6032228u); return;
}

void fn_06032228(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032228u; recomp_jump(c, 0x603222fu); return; }  /* 06032228 JL 0x603222f */
    c->eip = 0x6032228u; recomp_jump(c, 0x603222au); return;
}

void fn_0603222a(X86 *RECOMP_CTX c) {
    {   /* 0603222a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603222au; recomp_jump(c, 0x603222du); return;
}

void fn_0603222d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603222du; recomp_jump(c, 0x6032230u); return; }  /* 0603222d JL 0x6032230 */
    c->eip = 0x603222du; recomp_jump(c, 0x603222fu); return;
}

void fn_0603222f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603222f INT3 */
}

void fn_06032230(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06032230 SHL EAX,0x5 */
    c->eip = 0x6032230u; recomp_jump(c, 0x6032233u); return;
}

void fn_06032233(X86 *RECOMP_CTX c) {
    {   /* 06032233 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032233u; recomp_jump(c, 0x6032235u); return;
}

void fn_06032235(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032235 MOV ECX,EAX */
    c->eip = 0x6032235u; recomp_jump(c, 0x6032237u); return;
}

void fn_06032237(X86 *RECOMP_CTX c) {
    {   /* 06032237 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603223cu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6032237u; recomp_jump(c, 0x603223cu); return;
}

void fn_0603223c(X86 *RECOMP_CTX c) {
    {   /* 0603223c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603223cu; recomp_jump(c, 0x603223du); return;
}

void fn_0603223d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603223d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603223du; recomp_jump(c, 0x6032240u); return;
}

void fn_06032240(X86 *RECOMP_CTX c) {
    {   /* 06032240 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032246u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032240u; recomp_jump(c, 0x6032246u); return;
}

void fn_06032246(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06032246 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6032246u; recomp_jump(c, 0x6032248u); return;
}

void fn_06032248(X86 *RECOMP_CTX c) {
    {   /* 06032248 SUB ESP,0x1c */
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
    c->eip = 0x6032248u; recomp_jump(c, 0x603224bu); return;
}

void fn_0603224b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0603224b LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603224bu; recomp_jump(c, 0x603224eu); return;
}

void fn_0603224e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 0603224e MOV ECX,ESP */
    c->eip = 0x603224eu; recomp_jump(c, 0x6032250u); return;
}

void fn_06032250(X86 *RECOMP_CTX c) {
    {   /* 06032250 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032250u; recomp_jump(c, 0x6032251u); return;
}

void fn_06032251(X86 *RECOMP_CTX c) {
    {   /* 06032251 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6032257u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032251u; recomp_jump(c, 0x6032257u); return;
}

void fn_06032257(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032257 MOV ECX,ESI */
    c->eip = 0x6032257u; recomp_jump(c, 0x6032259u); return;
}

void fn_06032259(X86 *RECOMP_CTX c) {
    {   /* 06032259 CALL dword ptr [EDI + 0x2c] */
        uint32_t t_ = rd32((c->r[7] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603225cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032259u; recomp_jump(c, 0x603225cu); return;
}

void fn_0603225c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603225c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603225cu; recomp_jump(c, 0x603225fu); return;
}

void fn_0603225f(X86 *RECOMP_CTX c) {
    {   /* 0603225f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032265u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603225fu; recomp_jump(c, 0x6032265u); return;
}

void fn_06032265(X86 *RECOMP_CTX c) {
    {   /* 06032265 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032265u; recomp_jump(c, 0x6032266u); return;
}

void fn_06032266(X86 *RECOMP_CTX c) {
    {   /* 06032266 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032266u; recomp_jump(c, 0x6032267u); return;
}

void fn_06032267(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032267 MOV ESP,EBP */
    c->eip = 0x6032267u; recomp_jump(c, 0x6032269u); return;
}

void fn_06032269(X86 *RECOMP_CTX c) {
    {   /* 06032269 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032269u; recomp_jump(c, 0x603226au); return;
}

void fn_0603226a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603226a RET 0xc */
}

void fn_06032270(X86 *RECOMP_CTX c) {
    {   /* 06032270 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032270u; recomp_jump(c, 0x6032271u); return;
}

void fn_06032271(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032271 MOV EBP,ESP */
    c->eip = 0x6032271u; recomp_jump(c, 0x6032273u); return;
}

void fn_06032273(X86 *RECOMP_CTX c) {
    {   /* 06032273 SUB ESP,0x1c */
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
    c->eip = 0x6032273u; recomp_jump(c, 0x6032276u); return;
}

void fn_06032276(X86 *RECOMP_CTX c) {
    {   /* 06032276 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032276u; recomp_jump(c, 0x6032277u); return;
}

void fn_06032277(X86 *RECOMP_CTX c) {
    {   /* 06032277 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032277u; recomp_jump(c, 0x603227cu); return;
}

void fn_0603227c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603227c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603227cu; recomp_jump(c, 0x603227fu); return;
}

void fn_0603227f(X86 *RECOMP_CTX c) {
    {   /* 0603227f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032285u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603227fu; recomp_jump(c, 0x6032285u); return;
}

void fn_06032285(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032285 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032285u; recomp_jump(c, 0x603228bu); return;
}

void fn_0603228b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603228b MOV EAX,dword ptr [ECX] */
    c->eip = 0x603228bu; recomp_jump(c, 0x603228du); return;
}

void fn_0603228d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0603228d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603228du; recomp_jump(c, 0x6032290u); return;
}

void fn_06032290(X86 *RECOMP_CTX c) {
    {   /* 06032290 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032290u; recomp_jump(c, 0x6032291u); return;
}

void fn_06032291(X86 *RECOMP_CTX c) {
    {   /* 06032291 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032294u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032291u; recomp_jump(c, 0x6032294u); return;
}

void fn_06032294(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032294 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032294u; recomp_jump(c, 0x6032297u); return;
}

void fn_06032297(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032297 MOV ESI,EAX */
    c->eip = 0x6032297u; recomp_jump(c, 0x6032299u); return;
}

void fn_06032299(X86 *RECOMP_CTX c) {
    {   /* 06032299 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603229fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032299u; recomp_jump(c, 0x603229fu); return;
}

void fn_0603229f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603229f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603229fu; recomp_jump(c, 0x60322a2u); return;
}

void fn_060322a2(X86 *RECOMP_CTX c) {
    {   /* 060322a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60322a2u; recomp_jump(c, 0x60322a4u); return;
}

void fn_060322a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060322a4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60322a4u; recomp_jump(c, 0x60322a7u); return;
}

void fn_060322a7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60322a7u; recomp_jump(c, 0x60322aeu); return; }  /* 060322a7 JL 0x60322ae */
    c->eip = 0x60322a7u; recomp_jump(c, 0x60322a9u); return;
}

void fn_060322a9(X86 *RECOMP_CTX c) {
    {   /* 060322a9 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60322a9u; recomp_jump(c, 0x60322acu); return;
}

void fn_060322ac(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60322acu; recomp_jump(c, 0x60322afu); return; }  /* 060322ac JL 0x60322af */
    c->eip = 0x60322acu; recomp_jump(c, 0x60322aeu); return;
}

void fn_060322ae(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060322ae INT3 */
}

void fn_060322af(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060322af SHL EAX,0x5 */
    c->eip = 0x60322afu; recomp_jump(c, 0x60322b2u); return;
}

void fn_060322b2(X86 *RECOMP_CTX c) {
    {   /* 060322b2 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60322b2u; recomp_jump(c, 0x60322b4u); return;
}

void fn_060322b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060322b4 MOV ECX,EAX */
    c->eip = 0x60322b4u; recomp_jump(c, 0x60322b6u); return;
}

void fn_060322b6(X86 *RECOMP_CTX c) {
    {   /* 060322b6 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60322bbu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60322b6u; recomp_jump(c, 0x60322bbu); return;
}

void fn_060322bb(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060322bb FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60322bbu; recomp_jump(c, 0x60322beu); return;
}

void fn_060322be(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 060322be MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x60322beu; recomp_jump(c, 0x60322c2u); return;
}

void fn_060322c2(X86 *RECOMP_CTX c) {
    {   /* 060322c2 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60322c2u; recomp_jump(c, 0x60322c5u); return;
}

void fn_060322c5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060322c5 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60322c5u; recomp_jump(c, 0x60322c8u); return;
}

void fn_060322c8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060322c8 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60322c8u; recomp_jump(c, 0x60322cbu); return;
}

void fn_060322cb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060322cb MOV EAX,dword ptr [ESI] */
    c->eip = 0x60322cbu; recomp_jump(c, 0x60322cdu); return;
}

void fn_060322cd(X86 *RECOMP_CTX c) {
    {   /* 060322cd FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60322cdu; recomp_jump(c, 0x60322d0u); return;
}

void fn_060322d0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060322d0 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60322d0u; recomp_jump(c, 0x60322d3u); return;
}

void fn_060322d3(X86 *RECOMP_CTX c) {
    {   /* 060322d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60322d3u; recomp_jump(c, 0x60322d4u); return;
}

void fn_060322d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060322d4 MOV ECX,ESI */
    c->eip = 0x60322d4u; recomp_jump(c, 0x60322d6u); return;
}

void fn_060322d6(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060322d6 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60322d6u; recomp_jump(c, 0x60322d9u); return;
}

void fn_060322d9(X86 *RECOMP_CTX c) {
    {   /* 060322d9 CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x60322dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60322d9u; recomp_jump(c, 0x60322dcu); return;
}

void fn_060322dc(X86 *RECOMP_CTX c) {
    {   /* 060322dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60322dcu; recomp_jump(c, 0x60322ddu); return;
}

void fn_060322dd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060322dd MOV ESP,EBP */
    c->eip = 0x60322ddu; recomp_jump(c, 0x60322dfu); return;
}

void fn_060322df(X86 *RECOMP_CTX c) {
    {   /* 060322df POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60322dfu; recomp_jump(c, 0x60322e0u); return;
}

void fn_060322e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060322e0 RET 0xc */
}

void fn_060322f0(X86 *RECOMP_CTX c) {
    {   /* 060322f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60322f0u; recomp_jump(c, 0x60322f1u); return;
}

void fn_060322f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060322f1 MOV EBP,ESP */
    c->eip = 0x60322f1u; recomp_jump(c, 0x60322f3u); return;
}

void fn_060322f3(X86 *RECOMP_CTX c) {
    {   /* 060322f3 SUB ESP,0x1c */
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
    c->eip = 0x60322f3u; recomp_jump(c, 0x60322f6u); return;
}

void fn_060322f6(X86 *RECOMP_CTX c) {
    {   /* 060322f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60322f6u; recomp_jump(c, 0x60322f7u); return;
}

void fn_060322f7(X86 *RECOMP_CTX c) {
    {   /* 060322f7 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60322f7u; recomp_jump(c, 0x60322fcu); return;
}

void fn_060322fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060322fc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60322fcu; recomp_jump(c, 0x60322ffu); return;
}

void fn_060322ff(X86 *RECOMP_CTX c) {
    {   /* 060322ff CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032305u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60322ffu; recomp_jump(c, 0x6032305u); return;
}

void fn_06032305(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032305 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032305u; recomp_jump(c, 0x603230bu); return;
}

void fn_0603230b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603230b MOV EAX,dword ptr [ECX] */
    c->eip = 0x603230bu; recomp_jump(c, 0x603230du); return;
}

void fn_0603230d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0603230d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603230du; recomp_jump(c, 0x6032310u); return;
}

void fn_06032310(X86 *RECOMP_CTX c) {
    {   /* 06032310 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032310u; recomp_jump(c, 0x6032311u); return;
}

void fn_06032311(X86 *RECOMP_CTX c) {
    {   /* 06032311 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032314u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032311u; recomp_jump(c, 0x6032314u); return;
}

void fn_06032314(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032314 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032314u; recomp_jump(c, 0x6032317u); return;
}

void fn_06032317(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032317 MOV ESI,EAX */
    c->eip = 0x6032317u; recomp_jump(c, 0x6032319u); return;
}

void fn_06032319(X86 *RECOMP_CTX c) {
    {   /* 06032319 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603231fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032319u; recomp_jump(c, 0x603231fu); return;
}

void fn_0603231f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603231f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603231fu; recomp_jump(c, 0x6032322u); return;
}

void fn_06032322(X86 *RECOMP_CTX c) {
    {   /* 06032322 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032322u; recomp_jump(c, 0x6032324u); return;
}

void fn_06032324(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032324 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032324u; recomp_jump(c, 0x6032327u); return;
}

void fn_06032327(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032327u; recomp_jump(c, 0x603232eu); return; }  /* 06032327 JL 0x603232e */
    c->eip = 0x6032327u; recomp_jump(c, 0x6032329u); return;
}

void fn_06032329(X86 *RECOMP_CTX c) {
    {   /* 06032329 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6032329u; recomp_jump(c, 0x603232cu); return;
}

void fn_0603232c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603232cu; recomp_jump(c, 0x603232fu); return; }  /* 0603232c JL 0x603232f */
    c->eip = 0x603232cu; recomp_jump(c, 0x603232eu); return;
}

void fn_0603232e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603232e INT3 */
}

void fn_0603232f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603232f SHL EAX,0x5 */
    c->eip = 0x603232fu; recomp_jump(c, 0x6032332u); return;
}

void fn_06032332(X86 *RECOMP_CTX c) {
    {   /* 06032332 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032332u; recomp_jump(c, 0x6032334u); return;
}

void fn_06032334(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032334 MOV ECX,EAX */
    c->eip = 0x6032334u; recomp_jump(c, 0x6032336u); return;
}

void fn_06032336(X86 *RECOMP_CTX c) {
    {   /* 06032336 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603233bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032336u; recomp_jump(c, 0x603233bu); return;
}

void fn_0603233b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603233b FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603233bu; recomp_jump(c, 0x603233eu); return;
}

void fn_0603233e(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0603233e MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x603233eu; recomp_jump(c, 0x6032342u); return;
}

void fn_06032342(X86 *RECOMP_CTX c) {
    {   /* 06032342 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032342u; recomp_jump(c, 0x6032345u); return;
}

void fn_06032345(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032345 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032345u; recomp_jump(c, 0x6032348u); return;
}

void fn_06032348(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06032348 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6032348u; recomp_jump(c, 0x603234bu); return;
}

void fn_0603234b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0603234b MOV EAX,dword ptr [ESI] */
    c->eip = 0x603234bu; recomp_jump(c, 0x603234du); return;
}

void fn_0603234d(X86 *RECOMP_CTX c) {
    {   /* 0603234d FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x603234du; recomp_jump(c, 0x6032350u); return;
}

void fn_06032350(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032350 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032350u; recomp_jump(c, 0x6032353u); return;
}

void fn_06032353(X86 *RECOMP_CTX c) {
    {   /* 06032353 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032353u; recomp_jump(c, 0x6032354u); return;
}

void fn_06032354(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032354 MOV ECX,ESI */
    c->eip = 0x6032354u; recomp_jump(c, 0x6032356u); return;
}

void fn_06032356(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06032356 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6032356u; recomp_jump(c, 0x6032359u); return;
}

void fn_06032359(X86 *RECOMP_CTX c) {
    {   /* 06032359 CALL dword ptr [EAX + 0x3c] */
        uint32_t t_ = rd32((c->r[0] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x603235cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032359u; recomp_jump(c, 0x603235cu); return;
}

void fn_0603235c(X86 *RECOMP_CTX c) {
    {   /* 0603235c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603235cu; recomp_jump(c, 0x603235du); return;
}

void fn_0603235d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603235d MOV ESP,EBP */
    c->eip = 0x603235du; recomp_jump(c, 0x603235fu); return;
}

void fn_0603235f(X86 *RECOMP_CTX c) {
    {   /* 0603235f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603235fu; recomp_jump(c, 0x6032360u); return;
}

void fn_06032360(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032360 RET 0xc */
}

void fn_06032370(X86 *RECOMP_CTX c) {
    {   /* 06032370 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032370u; recomp_jump(c, 0x6032371u); return;
}

void fn_06032371(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032371 MOV EBP,ESP */
    c->eip = 0x6032371u; recomp_jump(c, 0x6032373u); return;
}

void fn_06032373(X86 *RECOMP_CTX c) {
    {   /* 06032373 SUB ESP,0x38 */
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
    c->eip = 0x6032373u; recomp_jump(c, 0x6032376u); return;
}

void fn_06032376(X86 *RECOMP_CTX c) {
    {   /* 06032376 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032376u; recomp_jump(c, 0x6032377u); return;
}

void fn_06032377(X86 *RECOMP_CTX c) {
    {   /* 06032377 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032377u; recomp_jump(c, 0x6032378u); return;
}

void fn_06032378(X86 *RECOMP_CTX c) {
    {   /* 06032378 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032378u; recomp_jump(c, 0x603237du); return;
}

void fn_0603237d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0603237d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x603237du; recomp_jump(c, 0x6032380u); return;
}

void fn_06032380(X86 *RECOMP_CTX c) {
    {   /* 06032380 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032386u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032380u; recomp_jump(c, 0x6032386u); return;
}

void fn_06032386(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032386 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032386u; recomp_jump(c, 0x603238cu); return;
}

void fn_0603238c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603238c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603238cu; recomp_jump(c, 0x603238eu); return;
}

void fn_0603238e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0603238e LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x603238eu; recomp_jump(c, 0x6032391u); return;
}

void fn_06032391(X86 *RECOMP_CTX c) {
    {   /* 06032391 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032391u; recomp_jump(c, 0x6032392u); return;
}

void fn_06032392(X86 *RECOMP_CTX c) {
    {   /* 06032392 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032395u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032392u; recomp_jump(c, 0x6032395u); return;
}

void fn_06032395(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06032395 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6032395u; recomp_jump(c, 0x6032398u); return;
}

void fn_06032398(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032398 MOV ESI,EAX */
    c->eip = 0x6032398u; recomp_jump(c, 0x603239au); return;
}

void fn_0603239a(X86 *RECOMP_CTX c) {
    {   /* 0603239a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60323a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603239au; recomp_jump(c, 0x60323a0u); return;
}

void fn_060323a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060323a0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60323a0u; recomp_jump(c, 0x60323a3u); return;
}

void fn_060323a3(X86 *RECOMP_CTX c) {
    {   /* 060323a3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60323a3u; recomp_jump(c, 0x60323a5u); return;
}

void fn_060323a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060323a5 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60323a5u; recomp_jump(c, 0x60323a8u); return;
}

void fn_060323a8(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60323a8u; recomp_jump(c, 0x60323afu); return; }  /* 060323a8 JL 0x60323af */
    c->eip = 0x60323a8u; recomp_jump(c, 0x60323aau); return;
}

void fn_060323aa(X86 *RECOMP_CTX c) {
    {   /* 060323aa CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60323aau; recomp_jump(c, 0x60323adu); return;
}

void fn_060323ad(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60323adu; recomp_jump(c, 0x60323b0u); return; }  /* 060323ad JL 0x60323b0 */
    c->eip = 0x60323adu; recomp_jump(c, 0x60323afu); return;
}

void fn_060323af(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060323af INT3 */
}

void fn_060323b0(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060323b0 SHL EAX,0x5 */
    c->eip = 0x60323b0u; recomp_jump(c, 0x60323b3u); return;
}

void fn_060323b3(X86 *RECOMP_CTX c) {
    {   /* 060323b3 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60323b3u; recomp_jump(c, 0x60323b5u); return;
}

void fn_060323b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060323b5 MOV ECX,EAX */
    c->eip = 0x60323b5u; recomp_jump(c, 0x60323b7u); return;
}

void fn_060323b7(X86 *RECOMP_CTX c) {
    {   /* 060323b7 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60323bcu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x60323b7u; recomp_jump(c, 0x60323bcu); return;
}

void fn_060323bc(X86 *RECOMP_CTX c) {
    {   /* 060323bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60323bcu; recomp_jump(c, 0x60323bdu); return;
}

void fn_060323bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060323bd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60323bdu; recomp_jump(c, 0x60323c0u); return;
}

void fn_060323c0(X86 *RECOMP_CTX c) {
    {   /* 060323c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60323c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60323c0u; recomp_jump(c, 0x60323c6u); return;
}

void fn_060323c6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 060323c6 MOV EDI,dword ptr [ESI] */
    c->eip = 0x60323c6u; recomp_jump(c, 0x60323c8u); return;
}

void fn_060323c8(X86 *RECOMP_CTX c) {
    {   /* 060323c8 SUB ESP,0x1c */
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
    c->eip = 0x60323c8u; recomp_jump(c, 0x60323cbu); return;
}

void fn_060323cb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060323cb LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60323cbu; recomp_jump(c, 0x60323ceu); return;
}

void fn_060323ce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 060323ce MOV ECX,ESP */
    c->eip = 0x60323ceu; recomp_jump(c, 0x60323d0u); return;
}

void fn_060323d0(X86 *RECOMP_CTX c) {
    {   /* 060323d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60323d0u; recomp_jump(c, 0x60323d1u); return;
}

void fn_060323d1(X86 *RECOMP_CTX c) {
    {   /* 060323d1 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60323d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60323d1u; recomp_jump(c, 0x60323d7u); return;
}

void fn_060323d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060323d7 MOV ECX,ESI */
    c->eip = 0x60323d7u; recomp_jump(c, 0x60323d9u); return;
}

void fn_060323d9(X86 *RECOMP_CTX c) {
    {   /* 060323d9 CALL dword ptr [EDI + 0x44] */
        uint32_t t_ = rd32((c->r[7] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x60323dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60323d9u; recomp_jump(c, 0x60323dcu); return;
}

void fn_060323dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060323dc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60323dcu; recomp_jump(c, 0x60323dfu); return;
}

void fn_060323df(X86 *RECOMP_CTX c) {
    {   /* 060323df CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60323e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60323dfu; recomp_jump(c, 0x60323e5u); return;
}

void fn_060323e5(X86 *RECOMP_CTX c) {
    {   /* 060323e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60323e5u; recomp_jump(c, 0x60323e6u); return;
}

void fn_060323e6(X86 *RECOMP_CTX c) {
    {   /* 060323e6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60323e6u; recomp_jump(c, 0x60323e7u); return;
}

void fn_060323e7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060323e7 MOV ESP,EBP */
    c->eip = 0x60323e7u; recomp_jump(c, 0x60323e9u); return;
}

void fn_060323e9(X86 *RECOMP_CTX c) {
    {   /* 060323e9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60323e9u; recomp_jump(c, 0x60323eau); return;
}

void fn_060323ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060323ea RET 0xc */
}

void fn_060323f0(X86 *RECOMP_CTX c) {
    {   /* 060323f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60323f0u; recomp_jump(c, 0x60323f1u); return;
}

void fn_060323f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060323f1 MOV EBP,ESP */
    c->eip = 0x60323f1u; recomp_jump(c, 0x60323f3u); return;
}

void fn_060323f3(X86 *RECOMP_CTX c) {
    {   /* 060323f3 SUB ESP,0x28 */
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
    c->eip = 0x60323f3u; recomp_jump(c, 0x60323f6u); return;
}

void fn_060323f6(X86 *RECOMP_CTX c) {
    {   /* 060323f6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60323f6u; recomp_jump(c, 0x60323f7u); return;
}

void fn_060323f7(X86 *RECOMP_CTX c) {
    {   /* 060323f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60323f7u; recomp_jump(c, 0x60323f8u); return;
}

void fn_060323f8(X86 *RECOMP_CTX c) {
    {   /* 060323f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60323f8u; recomp_jump(c, 0x60323f9u); return;
}

void fn_060323f9(X86 *RECOMP_CTX c) {
    {   /* 060323f9 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60323f9u; recomp_jump(c, 0x60323feu); return;
}

void fn_060323fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060323fe LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60323feu; recomp_jump(c, 0x6032401u); return;
}

void fn_06032401(X86 *RECOMP_CTX c) {
    {   /* 06032401 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032407u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032401u; recomp_jump(c, 0x6032407u); return;
}

void fn_06032407(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032407 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032407u; recomp_jump(c, 0x603240du); return;
}

void fn_0603240d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603240d MOV EAX,dword ptr [ECX] */
    c->eip = 0x603240du; recomp_jump(c, 0x603240fu); return;
}

void fn_0603240f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0603240f LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x603240fu; recomp_jump(c, 0x6032412u); return;
}

void fn_06032412(X86 *RECOMP_CTX c) {
    {   /* 06032412 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032412u; recomp_jump(c, 0x6032413u); return;
}

void fn_06032413(X86 *RECOMP_CTX c) {
    {   /* 06032413 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032416u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032413u; recomp_jump(c, 0x6032416u); return;
}

void fn_06032416(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06032416 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6032416u; recomp_jump(c, 0x6032419u); return;
}

void fn_06032419(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06032419 MOV EBX,EAX */
    c->eip = 0x6032419u; recomp_jump(c, 0x603241bu); return;
}

void fn_0603241b(X86 *RECOMP_CTX c) {
    {   /* 0603241b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032421u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603241bu; recomp_jump(c, 0x6032421u); return;
}

void fn_06032421(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06032421 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6032421u; recomp_jump(c, 0x6032424u); return;
}

void fn_06032424(X86 *RECOMP_CTX c) {
    {   /* 06032424 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032424u; recomp_jump(c, 0x6032426u); return;
}

void fn_06032426(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06032426 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6032426u; recomp_jump(c, 0x6032429u); return;
}

void fn_06032429(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032429u; recomp_jump(c, 0x6032430u); return; }  /* 06032429 JL 0x6032430 */
    c->eip = 0x6032429u; recomp_jump(c, 0x603242bu); return;
}

void fn_0603242b(X86 *RECOMP_CTX c) {
    {   /* 0603242b CMP EDI,dword ptr [ESI + 0x4] */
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
    c->eip = 0x603242bu; recomp_jump(c, 0x603242eu); return;
}

void fn_0603242e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603242eu; recomp_jump(c, 0x6032431u); return; }  /* 0603242e JL 0x6032431 */
    c->eip = 0x603242eu; recomp_jump(c, 0x6032430u); return;
}

void fn_06032430(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06032430 INT3 */
}

void fn_06032431(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032431 MOV ECX,EDI */
    c->eip = 0x6032431u; recomp_jump(c, 0x6032433u); return;
}

void fn_06032433(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06032433 SHL ECX,0x5 */
    c->eip = 0x6032433u; recomp_jump(c, 0x6032436u); return;
}

void fn_06032436(X86 *RECOMP_CTX c) {
    {   /* 06032436 ADD ECX,dword ptr [ESI] */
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
    c->eip = 0x6032436u; recomp_jump(c, 0x6032438u); return;
}

void fn_06032438(X86 *RECOMP_CTX c) {
    {   /* 06032438 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603243du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032438u; recomp_jump(c, 0x603243du); return;
}

void fn_0603243d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603243d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603243du; recomp_jump(c, 0x6032440u); return;
}

void fn_06032440(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06032440 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6032440u; recomp_jump(c, 0x6032444u); return;
}

void fn_06032444(X86 *RECOMP_CTX c) {
    {   /* 06032444 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032444u; recomp_jump(c, 0x6032447u); return;
}

void fn_06032447(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032447 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032447u; recomp_jump(c, 0x603244au); return;
}

void fn_0603244a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0603244a FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x603244au; recomp_jump(c, 0x603244du); return;
}

void fn_0603244d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xffffffffu);  /* 0603244d LEA EAX,dword ptr [EDI + -0x1] */
    c->eip = 0x603244du; recomp_jump(c, 0x6032450u); return;
}

void fn_06032450(X86 *RECOMP_CTX c) {
    {   /* 06032450 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032450u; recomp_jump(c, 0x6032452u); return;
}

void fn_06032452(X86 *RECOMP_CTX c) {
    {   /* 06032452 FISTP dword ptr [EBP + -0xc] */
        wr32((c->r[5] + 0xfffffff4u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6032452u; recomp_jump(c, 0x6032455u); return;
}

void fn_06032455(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06032455 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6032455u; recomp_jump(c, 0x6032458u); return;
}

void fn_06032458(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032458u; recomp_jump(c, 0x603245fu); return; }  /* 06032458 JL 0x603245f */
    c->eip = 0x6032458u; recomp_jump(c, 0x603245au); return;
}

void fn_0603245a(X86 *RECOMP_CTX c) {
    {   /* 0603245a CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x603245au; recomp_jump(c, 0x603245du); return;
}

void fn_0603245d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603245du; recomp_jump(c, 0x6032460u); return; }  /* 0603245d JL 0x6032460 */
    c->eip = 0x603245du; recomp_jump(c, 0x603245fu); return;
}

void fn_0603245f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603245f INT3 */
}

void fn_06032460(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06032460 SHL EAX,0x5 */
    c->eip = 0x6032460u; recomp_jump(c, 0x6032463u); return;
}

void fn_06032463(X86 *RECOMP_CTX c) {
    {   /* 06032463 ADD EAX,dword ptr [ESI] */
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
    c->eip = 0x6032463u; recomp_jump(c, 0x6032465u); return;
}

void fn_06032465(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032465 MOV ECX,EAX */
    c->eip = 0x6032465u; recomp_jump(c, 0x6032467u); return;
}

void fn_06032467(X86 *RECOMP_CTX c) {
    {   /* 06032467 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603246cu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032467u; recomp_jump(c, 0x603246cu); return;
}

void fn_0603246c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603246c FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603246cu; recomp_jump(c, 0x603246fu); return;
}

void fn_0603246f(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0603246f MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x603246fu; recomp_jump(c, 0x6032473u); return;
}

void fn_06032473(X86 *RECOMP_CTX c) {
    {   /* 06032473 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032473u; recomp_jump(c, 0x6032476u); return;
}

void fn_06032476(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032476 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032476u; recomp_jump(c, 0x6032479u); return;
}

void fn_06032479(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06032479 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6032479u; recomp_jump(c, 0x603247cu); return;
}

void fn_0603247c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xfffffffeu);  /* 0603247c LEA EAX,dword ptr [EDI + -0x2] */
    c->eip = 0x603247cu; recomp_jump(c, 0x603247fu); return;
}

void fn_0603247f(X86 *RECOMP_CTX c) {
    {   /* 0603247f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603247fu; recomp_jump(c, 0x6032481u); return;
}

void fn_06032481(X86 *RECOMP_CTX c) {
    {   /* 06032481 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6032481u; recomp_jump(c, 0x6032484u); return;
}

void fn_06032484(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06032484 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6032484u; recomp_jump(c, 0x6032487u); return;
}

void fn_06032487(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032487u; recomp_jump(c, 0x603248eu); return; }  /* 06032487 JL 0x603248e */
    c->eip = 0x6032487u; recomp_jump(c, 0x6032489u); return;
}

void fn_06032489(X86 *RECOMP_CTX c) {
    {   /* 06032489 CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x6032489u; recomp_jump(c, 0x603248cu); return;
}

void fn_0603248c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603248cu; recomp_jump(c, 0x603248fu); return; }  /* 0603248c JL 0x603248f */
    c->eip = 0x603248cu; recomp_jump(c, 0x603248eu); return;
}

void fn_0603248e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603248e INT3 */
}

void fn_0603248f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603248f SHL EAX,0x5 */
    c->eip = 0x603248fu; recomp_jump(c, 0x6032492u); return;
}

void fn_06032492(X86 *RECOMP_CTX c) {
    {   /* 06032492 ADD EAX,dword ptr [ESI] */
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
    c->eip = 0x6032492u; recomp_jump(c, 0x6032494u); return;
}

void fn_06032494(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032494 MOV ECX,EAX */
    c->eip = 0x6032494u; recomp_jump(c, 0x6032496u); return;
}

void fn_06032496(X86 *RECOMP_CTX c) {
    {   /* 06032496 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603249bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032496u; recomp_jump(c, 0x603249bu); return;
}

void fn_0603249b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603249b FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603249bu; recomp_jump(c, 0x603249eu); return;
}

void fn_0603249e(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0603249e MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x603249eu; recomp_jump(c, 0x60324a2u); return;
}

void fn_060324a2(X86 *RECOMP_CTX c) {
    {   /* 060324a2 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60324a2u; recomp_jump(c, 0x60324a5u); return;
}

void fn_060324a5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060324a5 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60324a5u; recomp_jump(c, 0x60324a8u); return;
}

void fn_060324a8(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060324a8 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60324a8u; recomp_jump(c, 0x60324abu); return;
}

void fn_060324ab(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xfffffffdu);  /* 060324ab LEA EAX,dword ptr [EDI + -0x3] */
    c->eip = 0x60324abu; recomp_jump(c, 0x60324aeu); return;
}

void fn_060324ae(X86 *RECOMP_CTX c) {
    {   /* 060324ae TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60324aeu; recomp_jump(c, 0x60324b0u); return;
}

void fn_060324b0(X86 *RECOMP_CTX c) {
    {   /* 060324b0 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60324b0u; recomp_jump(c, 0x60324b3u); return;
}

void fn_060324b3(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060324b3 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60324b3u; recomp_jump(c, 0x60324b6u); return;
}

void fn_060324b6(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60324b6u; recomp_jump(c, 0x60324bdu); return; }  /* 060324b6 JL 0x60324bd */
    c->eip = 0x60324b6u; recomp_jump(c, 0x60324b8u); return;
}

void fn_060324b8(X86 *RECOMP_CTX c) {
    {   /* 060324b8 CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x60324b8u; recomp_jump(c, 0x60324bbu); return;
}

void fn_060324bb(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60324bbu; recomp_jump(c, 0x60324beu); return; }  /* 060324bb JL 0x60324be */
    c->eip = 0x60324bbu; recomp_jump(c, 0x60324bdu); return;
}

void fn_060324bd(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060324bd INT3 */
}

void fn_060324be(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060324be SHL EAX,0x5 */
    c->eip = 0x60324beu; recomp_jump(c, 0x60324c1u); return;
}

void fn_060324c1(X86 *RECOMP_CTX c) {
    {   /* 060324c1 ADD EAX,dword ptr [ESI] */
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
    c->eip = 0x60324c1u; recomp_jump(c, 0x60324c3u); return;
}

void fn_060324c3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060324c3 MOV ECX,EAX */
    c->eip = 0x60324c3u; recomp_jump(c, 0x60324c5u); return;
}

void fn_060324c5(X86 *RECOMP_CTX c) {
    {   /* 060324c5 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60324cau);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60324c5u; recomp_jump(c, 0x60324cau); return;
}

void fn_060324ca(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060324ca FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60324cau; recomp_jump(c, 0x60324cdu); return;
}

void fn_060324cd(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 060324cd MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x60324cdu; recomp_jump(c, 0x60324d1u); return;
}

void fn_060324d1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 060324d1 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x60324d1u; recomp_jump(c, 0x60324d4u); return;
}

void fn_060324d4(X86 *RECOMP_CTX c) {
    {   /* 060324d4 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60324d4u; recomp_jump(c, 0x60324d7u); return;
}

void fn_060324d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060324d7 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60324d7u; recomp_jump(c, 0x60324dau); return;
}

void fn_060324da(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060324da FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60324dau; recomp_jump(c, 0x60324ddu); return;
}

void fn_060324dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060324dd MOV EAX,dword ptr [EBX] */
    c->eip = 0x60324ddu; recomp_jump(c, 0x60324dfu); return;
}

void fn_060324df(X86 *RECOMP_CTX c) {
    {   /* 060324df FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60324dfu; recomp_jump(c, 0x60324e2u); return;
}

void fn_060324e2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060324e2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60324e2u; recomp_jump(c, 0x60324e5u); return;
}

void fn_060324e5(X86 *RECOMP_CTX c) {
    {   /* 060324e5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60324e5u; recomp_jump(c, 0x60324e6u); return;
}

void fn_060324e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060324e6 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60324e6u; recomp_jump(c, 0x60324e9u); return;
}

void fn_060324e9(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060324e9 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60324e9u; recomp_jump(c, 0x60324ecu); return;
}

void fn_060324ec(X86 *RECOMP_CTX c) {
    {   /* 060324ec PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60324ecu; recomp_jump(c, 0x60324edu); return;
}

void fn_060324ed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 060324ed MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x60324edu; recomp_jump(c, 0x60324f0u); return;
}

void fn_060324f0(X86 *RECOMP_CTX c) {
    {   /* 060324f0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60324f0u; recomp_jump(c, 0x60324f1u); return;
}

void fn_060324f1(X86 *RECOMP_CTX c) {
    {   /* 060324f1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60324f1u; recomp_jump(c, 0x60324f2u); return;
}

void fn_060324f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060324f2 MOV ECX,EBX */
    c->eip = 0x60324f2u; recomp_jump(c, 0x60324f4u); return;
}

void fn_060324f4(X86 *RECOMP_CTX c) {
    {   /* 060324f4 CALL dword ptr [EAX + 0x54] */
        uint32_t t_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], 0x60324f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60324f4u; recomp_jump(c, 0x60324f7u); return;
}

void fn_060324f7(X86 *RECOMP_CTX c) {
    {   /* 060324f7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60324f7u; recomp_jump(c, 0x60324f8u); return;
}

void fn_060324f8(X86 *RECOMP_CTX c) {
    {   /* 060324f8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60324f8u; recomp_jump(c, 0x60324f9u); return;
}

void fn_060324f9(X86 *RECOMP_CTX c) {
    {   /* 060324f9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60324f9u; recomp_jump(c, 0x60324fau); return;
}

void fn_060324fa(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060324fa MOV ESP,EBP */
    c->eip = 0x60324fau; recomp_jump(c, 0x60324fcu); return;
}

void fn_060324fc(X86 *RECOMP_CTX c) {
    {   /* 060324fc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60324fcu; recomp_jump(c, 0x60324fdu); return;
}

void fn_060324fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060324fd RET 0xc */
}

void fn_06032500(X86 *RECOMP_CTX c) {
    {   /* 06032500 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032500u; recomp_jump(c, 0x6032501u); return;
}

void fn_06032501(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032501 MOV EBP,ESP */
    c->eip = 0x6032501u; recomp_jump(c, 0x6032503u); return;
}

void fn_06032503(X86 *RECOMP_CTX c) {
    {   /* 06032503 SUB ESP,0x24 */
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
    c->eip = 0x6032503u; recomp_jump(c, 0x6032506u); return;
}

void fn_06032506(X86 *RECOMP_CTX c) {
    {   /* 06032506 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032506u; recomp_jump(c, 0x6032507u); return;
}

void fn_06032507(X86 *RECOMP_CTX c) {
    {   /* 06032507 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032507u; recomp_jump(c, 0x6032508u); return;
}

void fn_06032508(X86 *RECOMP_CTX c) {
    {   /* 06032508 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032508u; recomp_jump(c, 0x6032509u); return;
}

void fn_06032509(X86 *RECOMP_CTX c) {
    {   /* 06032509 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032509u; recomp_jump(c, 0x603250eu); return;
}

void fn_0603250e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 0603250e LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x603250eu; recomp_jump(c, 0x6032511u); return;
}

void fn_06032511(X86 *RECOMP_CTX c) {
    {   /* 06032511 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032517u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032511u; recomp_jump(c, 0x6032517u); return;
}

void fn_06032517(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032517 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032517u; recomp_jump(c, 0x603251du); return;
}

void fn_0603251d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603251d MOV EAX,dword ptr [ECX] */
    c->eip = 0x603251du; recomp_jump(c, 0x603251fu); return;
}

void fn_0603251f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 0603251f LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x603251fu; recomp_jump(c, 0x6032522u); return;
}

void fn_06032522(X86 *RECOMP_CTX c) {
    {   /* 06032522 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032522u; recomp_jump(c, 0x6032523u); return;
}

void fn_06032523(X86 *RECOMP_CTX c) {
    {   /* 06032523 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032526u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032523u; recomp_jump(c, 0x6032526u); return;
}

void fn_06032526(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06032526 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6032526u; recomp_jump(c, 0x6032529u); return;
}

void fn_06032529(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06032529 MOV EBX,EAX */
    c->eip = 0x6032529u; recomp_jump(c, 0x603252bu); return;
}

void fn_0603252b(X86 *RECOMP_CTX c) {
    {   /* 0603252b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032531u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603252bu; recomp_jump(c, 0x6032531u); return;
}

void fn_06032531(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06032531 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6032531u; recomp_jump(c, 0x6032534u); return;
}

void fn_06032534(X86 *RECOMP_CTX c) {
    {   /* 06032534 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032534u; recomp_jump(c, 0x6032536u); return;
}

void fn_06032536(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06032536 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6032536u; recomp_jump(c, 0x6032539u); return;
}

void fn_06032539(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032539u; recomp_jump(c, 0x6032540u); return; }  /* 06032539 JL 0x6032540 */
    c->eip = 0x6032539u; recomp_jump(c, 0x603253bu); return;
}

void fn_0603253b(X86 *RECOMP_CTX c) {
    {   /* 0603253b CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x603253bu; recomp_jump(c, 0x603253eu); return;
}

void fn_0603253e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603253eu; recomp_jump(c, 0x6032541u); return; }  /* 0603253e JL 0x6032541 */
    c->eip = 0x603253eu; recomp_jump(c, 0x6032540u); return;
}

void fn_06032540(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06032540 INT3 */
}

void fn_06032541(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032541 MOV ECX,ESI */
    c->eip = 0x6032541u; recomp_jump(c, 0x6032543u); return;
}

void fn_06032543(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06032543 SHL ECX,0x5 */
    c->eip = 0x6032543u; recomp_jump(c, 0x6032546u); return;
}

void fn_06032546(X86 *RECOMP_CTX c) {
    {   /* 06032546 ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x6032546u; recomp_jump(c, 0x6032548u); return;
}

void fn_06032548(X86 *RECOMP_CTX c) {
    {   /* 06032548 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603254du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032548u; recomp_jump(c, 0x603254du); return;
}

void fn_0603254d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603254d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603254du; recomp_jump(c, 0x6032550u); return;
}

void fn_06032550(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06032550 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6032550u; recomp_jump(c, 0x6032554u); return;
}

void fn_06032554(X86 *RECOMP_CTX c) {
    {   /* 06032554 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032554u; recomp_jump(c, 0x6032557u); return;
}

void fn_06032557(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032557 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032557u; recomp_jump(c, 0x603255au); return;
}

void fn_0603255a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0603255a FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x603255au; recomp_jump(c, 0x603255du); return;
}

void fn_0603255d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 0603255d LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x603255du; recomp_jump(c, 0x6032560u); return;
}

void fn_06032560(X86 *RECOMP_CTX c) {
    {   /* 06032560 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032560u; recomp_jump(c, 0x6032562u); return;
}

void fn_06032562(X86 *RECOMP_CTX c) {
    {   /* 06032562 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6032562u; recomp_jump(c, 0x6032565u); return;
}

void fn_06032565(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06032565 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6032565u; recomp_jump(c, 0x6032568u); return;
}

void fn_06032568(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032568u; recomp_jump(c, 0x603256fu); return; }  /* 06032568 JL 0x603256f */
    c->eip = 0x6032568u; recomp_jump(c, 0x603256au); return;
}

void fn_0603256a(X86 *RECOMP_CTX c) {
    {   /* 0603256a CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x603256au; recomp_jump(c, 0x603256du); return;
}

void fn_0603256d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603256du; recomp_jump(c, 0x6032570u); return; }  /* 0603256d JL 0x6032570 */
    c->eip = 0x603256du; recomp_jump(c, 0x603256fu); return;
}

void fn_0603256f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603256f INT3 */
}

void fn_06032570(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06032570 SHL EAX,0x5 */
    c->eip = 0x6032570u; recomp_jump(c, 0x6032573u); return;
}

void fn_06032573(X86 *RECOMP_CTX c) {
    {   /* 06032573 ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x6032573u; recomp_jump(c, 0x6032575u); return;
}

void fn_06032575(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032575 MOV ECX,EAX */
    c->eip = 0x6032575u; recomp_jump(c, 0x6032577u); return;
}

void fn_06032577(X86 *RECOMP_CTX c) {
    {   /* 06032577 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603257cu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032577u; recomp_jump(c, 0x603257cu); return;
}

void fn_0603257c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603257c FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603257cu; recomp_jump(c, 0x603257fu); return;
}

void fn_0603257f(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0603257f MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x603257fu; recomp_jump(c, 0x6032583u); return;
}

void fn_06032583(X86 *RECOMP_CTX c) {
    {   /* 06032583 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032583u; recomp_jump(c, 0x6032586u); return;
}

void fn_06032586(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032586 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032586u; recomp_jump(c, 0x6032589u); return;
}

void fn_06032589(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06032589 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6032589u; recomp_jump(c, 0x603258cu); return;
}

void fn_0603258c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xfffffffeu);  /* 0603258c LEA EAX,dword ptr [ESI + -0x2] */
    c->eip = 0x603258cu; recomp_jump(c, 0x603258fu); return;
}

void fn_0603258f(X86 *RECOMP_CTX c) {
    {   /* 0603258f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603258fu; recomp_jump(c, 0x6032591u); return;
}

void fn_06032591(X86 *RECOMP_CTX c) {
    {   /* 06032591 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6032591u; recomp_jump(c, 0x6032594u); return;
}

void fn_06032594(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06032594 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6032594u; recomp_jump(c, 0x6032597u); return;
}

void fn_06032597(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032597u; recomp_jump(c, 0x603259eu); return; }  /* 06032597 JL 0x603259e */
    c->eip = 0x6032597u; recomp_jump(c, 0x6032599u); return;
}

void fn_06032599(X86 *RECOMP_CTX c) {
    {   /* 06032599 CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x6032599u; recomp_jump(c, 0x603259cu); return;
}

void fn_0603259c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603259cu; recomp_jump(c, 0x603259fu); return; }  /* 0603259c JL 0x603259f */
    c->eip = 0x603259cu; recomp_jump(c, 0x603259eu); return;
}

void fn_0603259e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603259e INT3 */
}

void fn_0603259f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603259f SHL EAX,0x5 */
    c->eip = 0x603259fu; recomp_jump(c, 0x60325a2u); return;
}

void fn_060325a2(X86 *RECOMP_CTX c) {
    {   /* 060325a2 ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x60325a2u; recomp_jump(c, 0x60325a4u); return;
}

void fn_060325a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060325a4 MOV ECX,EAX */
    c->eip = 0x60325a4u; recomp_jump(c, 0x60325a6u); return;
}

void fn_060325a6(X86 *RECOMP_CTX c) {
    {   /* 060325a6 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60325abu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60325a6u; recomp_jump(c, 0x60325abu); return;
}

void fn_060325ab(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 060325ab FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x60325abu; recomp_jump(c, 0x60325aeu); return;
}

void fn_060325ae(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 060325ae MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x60325aeu; recomp_jump(c, 0x60325b2u); return;
}

void fn_060325b2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 060325b2 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x60325b2u; recomp_jump(c, 0x60325b5u); return;
}

void fn_060325b5(X86 *RECOMP_CTX c) {
    {   /* 060325b5 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60325b5u; recomp_jump(c, 0x60325b8u); return;
}

void fn_060325b8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 060325b8 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x60325b8u; recomp_jump(c, 0x60325bbu); return;
}

void fn_060325bb(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 060325bb FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x60325bbu; recomp_jump(c, 0x60325beu); return;
}

void fn_060325be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060325be MOV EAX,dword ptr [EBX] */
    c->eip = 0x60325beu; recomp_jump(c, 0x60325c0u); return;
}

void fn_060325c0(X86 *RECOMP_CTX c) {
    {   /* 060325c0 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60325c0u; recomp_jump(c, 0x60325c3u); return;
}

void fn_060325c3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060325c3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60325c3u; recomp_jump(c, 0x60325c6u); return;
}

void fn_060325c6(X86 *RECOMP_CTX c) {
    {   /* 060325c6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60325c6u; recomp_jump(c, 0x60325c7u); return;
}

void fn_060325c7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060325c7 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60325c7u; recomp_jump(c, 0x60325cau); return;
}

void fn_060325ca(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060325ca FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60325cau; recomp_jump(c, 0x60325cdu); return;
}

void fn_060325cd(X86 *RECOMP_CTX c) {
    {   /* 060325cd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60325cdu; recomp_jump(c, 0x60325ceu); return;
}

void fn_060325ce(X86 *RECOMP_CTX c) {
    {   /* 060325ce PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60325ceu; recomp_jump(c, 0x60325cfu); return;
}

void fn_060325cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060325cf MOV ECX,EBX */
    c->eip = 0x60325cfu; recomp_jump(c, 0x60325d1u); return;
}

void fn_060325d1(X86 *RECOMP_CTX c) {
    {   /* 060325d1 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60325d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60325d1u; recomp_jump(c, 0x60325d4u); return;
}

void fn_060325d4(X86 *RECOMP_CTX c) {
    {   /* 060325d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60325d4u; recomp_jump(c, 0x60325d5u); return;
}

void fn_060325d5(X86 *RECOMP_CTX c) {
    {   /* 060325d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60325d5u; recomp_jump(c, 0x60325d6u); return;
}

void fn_060325d6(X86 *RECOMP_CTX c) {
    {   /* 060325d6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60325d6u; recomp_jump(c, 0x60325d7u); return;
}

void fn_060325d7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060325d7 MOV ESP,EBP */
    c->eip = 0x60325d7u; recomp_jump(c, 0x60325d9u); return;
}

void fn_060325d9(X86 *RECOMP_CTX c) {
    {   /* 060325d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60325d9u; recomp_jump(c, 0x60325dau); return;
}

void fn_060325da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060325da RET 0xc */
}

void fn_060325e0(X86 *RECOMP_CTX c) {
    {   /* 060325e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60325e0u; recomp_jump(c, 0x60325e1u); return;
}

void fn_060325e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060325e1 MOV EBP,ESP */
    c->eip = 0x60325e1u; recomp_jump(c, 0x60325e3u); return;
}

void fn_060325e3(X86 *RECOMP_CTX c) {
    {   /* 060325e3 SUB ESP,0x24 */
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
    c->eip = 0x60325e3u; recomp_jump(c, 0x60325e6u); return;
}

void fn_060325e6(X86 *RECOMP_CTX c) {
    {   /* 060325e6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60325e6u; recomp_jump(c, 0x60325e7u); return;
}

void fn_060325e7(X86 *RECOMP_CTX c) {
    {   /* 060325e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60325e7u; recomp_jump(c, 0x60325e8u); return;
}

void fn_060325e8(X86 *RECOMP_CTX c) {
    {   /* 060325e8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60325e8u; recomp_jump(c, 0x60325e9u); return;
}

void fn_060325e9(X86 *RECOMP_CTX c) {
    {   /* 060325e9 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60325e9u; recomp_jump(c, 0x60325eeu); return;
}

void fn_060325ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 060325ee LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x60325eeu; recomp_jump(c, 0x60325f1u); return;
}

void fn_060325f1(X86 *RECOMP_CTX c) {
    {   /* 060325f1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60325f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60325f1u; recomp_jump(c, 0x60325f7u); return;
}

void fn_060325f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060325f7 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60325f7u; recomp_jump(c, 0x60325fdu); return;
}

void fn_060325fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060325fd MOV EAX,dword ptr [ECX] */
    c->eip = 0x60325fdu; recomp_jump(c, 0x60325ffu); return;
}

void fn_060325ff(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 060325ff LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x60325ffu; recomp_jump(c, 0x6032602u); return;
}

void fn_06032602(X86 *RECOMP_CTX c) {
    {   /* 06032602 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032602u; recomp_jump(c, 0x6032603u); return;
}

void fn_06032603(X86 *RECOMP_CTX c) {
    {   /* 06032603 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032606u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032603u; recomp_jump(c, 0x6032606u); return;
}

void fn_06032606(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06032606 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6032606u; recomp_jump(c, 0x6032609u); return;
}

void fn_06032609(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06032609 MOV EBX,EAX */
    c->eip = 0x6032609u; recomp_jump(c, 0x603260bu); return;
}

void fn_0603260b(X86 *RECOMP_CTX c) {
    {   /* 0603260b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032611u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603260bu; recomp_jump(c, 0x6032611u); return;
}

void fn_06032611(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06032611 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6032611u; recomp_jump(c, 0x6032614u); return;
}

void fn_06032614(X86 *RECOMP_CTX c) {
    {   /* 06032614 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032614u; recomp_jump(c, 0x6032616u); return;
}

void fn_06032616(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06032616 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6032616u; recomp_jump(c, 0x6032619u); return;
}

void fn_06032619(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032619u; recomp_jump(c, 0x6032620u); return; }  /* 06032619 JL 0x6032620 */
    c->eip = 0x6032619u; recomp_jump(c, 0x603261bu); return;
}

void fn_0603261b(X86 *RECOMP_CTX c) {
    {   /* 0603261b CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x603261bu; recomp_jump(c, 0x603261eu); return;
}

void fn_0603261e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603261eu; recomp_jump(c, 0x6032621u); return; }  /* 0603261e JL 0x6032621 */
    c->eip = 0x603261eu; recomp_jump(c, 0x6032620u); return;
}

void fn_06032620(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06032620 INT3 */
}

void fn_06032621(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032621 MOV ECX,ESI */
    c->eip = 0x6032621u; recomp_jump(c, 0x6032623u); return;
}

void fn_06032623(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 06032623 SHL ECX,0x5 */
    c->eip = 0x6032623u; recomp_jump(c, 0x6032626u); return;
}

void fn_06032626(X86 *RECOMP_CTX c) {
    {   /* 06032626 ADD ECX,dword ptr [EDI] */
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
    c->eip = 0x6032626u; recomp_jump(c, 0x6032628u); return;
}

void fn_06032628(X86 *RECOMP_CTX c) {
    {   /* 06032628 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603262du);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032628u; recomp_jump(c, 0x603262du); return;
}

void fn_0603262d(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603262d FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603262du; recomp_jump(c, 0x6032630u); return;
}

void fn_06032630(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 06032630 MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x6032630u; recomp_jump(c, 0x6032634u); return;
}

void fn_06032634(X86 *RECOMP_CTX c) {
    {   /* 06032634 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032634u; recomp_jump(c, 0x6032637u); return;
}

void fn_06032637(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032637 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032637u; recomp_jump(c, 0x603263au); return;
}

void fn_0603263a(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0603263a FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x603263au; recomp_jump(c, 0x603263du); return;
}

void fn_0603263d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xffffffffu);  /* 0603263d LEA EAX,dword ptr [ESI + -0x1] */
    c->eip = 0x603263du; recomp_jump(c, 0x6032640u); return;
}

void fn_06032640(X86 *RECOMP_CTX c) {
    {   /* 06032640 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032640u; recomp_jump(c, 0x6032642u); return;
}

void fn_06032642(X86 *RECOMP_CTX c) {
    {   /* 06032642 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6032642u; recomp_jump(c, 0x6032645u); return;
}

void fn_06032645(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06032645 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6032645u; recomp_jump(c, 0x6032648u); return;
}

void fn_06032648(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032648u; recomp_jump(c, 0x603264fu); return; }  /* 06032648 JL 0x603264f */
    c->eip = 0x6032648u; recomp_jump(c, 0x603264au); return;
}

void fn_0603264a(X86 *RECOMP_CTX c) {
    {   /* 0603264a CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x603264au; recomp_jump(c, 0x603264du); return;
}

void fn_0603264d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603264du; recomp_jump(c, 0x6032650u); return; }  /* 0603264d JL 0x6032650 */
    c->eip = 0x603264du; recomp_jump(c, 0x603264fu); return;
}

void fn_0603264f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603264f INT3 */
}

void fn_06032650(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06032650 SHL EAX,0x5 */
    c->eip = 0x6032650u; recomp_jump(c, 0x6032653u); return;
}

void fn_06032653(X86 *RECOMP_CTX c) {
    {   /* 06032653 ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x6032653u; recomp_jump(c, 0x6032655u); return;
}

void fn_06032655(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032655 MOV ECX,EAX */
    c->eip = 0x6032655u; recomp_jump(c, 0x6032657u); return;
}

void fn_06032657(X86 *RECOMP_CTX c) {
    {   /* 06032657 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603265cu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032657u; recomp_jump(c, 0x603265cu); return;
}

void fn_0603265c(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603265c FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603265cu; recomp_jump(c, 0x603265fu); return;
}

void fn_0603265f(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0603265f MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x603265fu; recomp_jump(c, 0x6032663u); return;
}

void fn_06032663(X86 *RECOMP_CTX c) {
    {   /* 06032663 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032663u; recomp_jump(c, 0x6032666u); return;
}

void fn_06032666(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032666 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032666u; recomp_jump(c, 0x6032669u); return;
}

void fn_06032669(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 06032669 FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x6032669u; recomp_jump(c, 0x603266cu); return;
}

void fn_0603266c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xfffffffeu);  /* 0603266c LEA EAX,dword ptr [ESI + -0x2] */
    c->eip = 0x603266cu; recomp_jump(c, 0x603266fu); return;
}

void fn_0603266f(X86 *RECOMP_CTX c) {
    {   /* 0603266f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603266fu; recomp_jump(c, 0x6032671u); return;
}

void fn_06032671(X86 *RECOMP_CTX c) {
    {   /* 06032671 FISTP dword ptr [EBP + -0x4] */
        wr32((c->r[5] + 0xfffffffcu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6032671u; recomp_jump(c, 0x6032674u); return;
}

void fn_06032674(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 06032674 FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x6032674u; recomp_jump(c, 0x6032677u); return;
}

void fn_06032677(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032677u; recomp_jump(c, 0x603267eu); return; }  /* 06032677 JL 0x603267e */
    c->eip = 0x6032677u; recomp_jump(c, 0x6032679u); return;
}

void fn_06032679(X86 *RECOMP_CTX c) {
    {   /* 06032679 CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x6032679u; recomp_jump(c, 0x603267cu); return;
}

void fn_0603267c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603267cu; recomp_jump(c, 0x603267fu); return; }  /* 0603267c JL 0x603267f */
    c->eip = 0x603267cu; recomp_jump(c, 0x603267eu); return;
}

void fn_0603267e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603267e INT3 */
}

void fn_0603267f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603267f SHL EAX,0x5 */
    c->eip = 0x603267fu; recomp_jump(c, 0x6032682u); return;
}

void fn_06032682(X86 *RECOMP_CTX c) {
    {   /* 06032682 ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x6032682u; recomp_jump(c, 0x6032684u); return;
}

void fn_06032684(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032684 MOV ECX,EAX */
    c->eip = 0x6032684u; recomp_jump(c, 0x6032686u); return;
}

void fn_06032686(X86 *RECOMP_CTX c) {
    {   /* 06032686 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603268bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032686u; recomp_jump(c, 0x603268bu); return;
}

void fn_0603268b(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x12u), c->fpu_cw);  /* 0603268b FNSTCW word ptr [EBP + 0x12] */
    c->eip = 0x603268bu; recomp_jump(c, 0x603268eu); return;
}

void fn_0603268e(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0x12u)));  /* 0603268e MOVZX EAX,word ptr [EBP + 0x12] */
    c->eip = 0x603268eu; recomp_jump(c, 0x6032692u); return;
}

void fn_06032692(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 06032692 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x6032692u; recomp_jump(c, 0x6032695u); return;
}

void fn_06032695(X86 *RECOMP_CTX c) {
    {   /* 06032695 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032695u; recomp_jump(c, 0x6032698u); return;
}

void fn_06032698(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 06032698 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x6032698u; recomp_jump(c, 0x603269bu); return;
}

void fn_0603269b(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x8u)));  /* 0603269b FLDCW word ptr [EBP + 0x8] */
    c->eip = 0x603269bu; recomp_jump(c, 0x603269eu); return;
}

void fn_0603269e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 0603269e MOV EAX,dword ptr [EBX] */
    c->eip = 0x603269eu; recomp_jump(c, 0x60326a0u); return;
}

void fn_060326a0(X86 *RECOMP_CTX c) {
    {   /* 060326a0 FISTP dword ptr [EBP + 0x8] */
        wr32((c->r[5] + 0x8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x60326a0u; recomp_jump(c, 0x60326a3u); return;
}

void fn_060326a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060326a3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60326a3u; recomp_jump(c, 0x60326a6u); return;
}

void fn_060326a6(X86 *RECOMP_CTX c) {
    {   /* 060326a6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60326a6u; recomp_jump(c, 0x60326a7u); return;
}

void fn_060326a7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060326a7 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60326a7u; recomp_jump(c, 0x60326aau); return;
}

void fn_060326aa(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x12u)));  /* 060326aa FLDCW word ptr [EBP + 0x12] */
    c->eip = 0x60326aau; recomp_jump(c, 0x60326adu); return;
}

void fn_060326ad(X86 *RECOMP_CTX c) {
    {   /* 060326ad PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60326adu; recomp_jump(c, 0x60326aeu); return;
}

void fn_060326ae(X86 *RECOMP_CTX c) {
    {   /* 060326ae PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60326aeu; recomp_jump(c, 0x60326afu); return;
}

void fn_060326af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060326af MOV ECX,EBX */
    c->eip = 0x60326afu; recomp_jump(c, 0x60326b1u); return;
}

void fn_060326b1(X86 *RECOMP_CTX c) {
    {   /* 060326b1 CALL dword ptr [EAX + 0x64] */
        uint32_t t_ = rd32((c->r[0] + 0x64u));
        c->r[4] -= 4; wr32(c->r[4], 0x60326b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60326b1u; recomp_jump(c, 0x60326b4u); return;
}

void fn_060326b4(X86 *RECOMP_CTX c) {
    {   /* 060326b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60326b4u; recomp_jump(c, 0x60326b5u); return;
}

void fn_060326b5(X86 *RECOMP_CTX c) {
    {   /* 060326b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60326b5u; recomp_jump(c, 0x60326b6u); return;
}

void fn_060326b6(X86 *RECOMP_CTX c) {
    {   /* 060326b6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60326b6u; recomp_jump(c, 0x60326b7u); return;
}

void fn_060326b7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060326b7 MOV ESP,EBP */
    c->eip = 0x60326b7u; recomp_jump(c, 0x60326b9u); return;
}

void fn_060326b9(X86 *RECOMP_CTX c) {
    {   /* 060326b9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60326b9u; recomp_jump(c, 0x60326bau); return;
}

void fn_060326ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060326ba RET 0xc */
}

void fn_060326c0(X86 *RECOMP_CTX c) {
    {   /* 060326c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60326c0u; recomp_jump(c, 0x60326c1u); return;
}

void fn_060326c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060326c1 MOV EBP,ESP */
    c->eip = 0x60326c1u; recomp_jump(c, 0x60326c3u); return;
}

void fn_060326c3(X86 *RECOMP_CTX c) {
    {   /* 060326c3 SUB ESP,0x1c */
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
    c->eip = 0x60326c3u; recomp_jump(c, 0x60326c6u); return;
}

void fn_060326c6(X86 *RECOMP_CTX c) {
    {   /* 060326c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60326c6u; recomp_jump(c, 0x60326c7u); return;
}

void fn_060326c7(X86 *RECOMP_CTX c) {
    {   /* 060326c7 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60326c7u; recomp_jump(c, 0x60326ccu); return;
}

void fn_060326cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060326cc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60326ccu; recomp_jump(c, 0x60326cfu); return;
}

void fn_060326cf(X86 *RECOMP_CTX c) {
    {   /* 060326cf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60326d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60326cfu; recomp_jump(c, 0x60326d5u); return;
}

void fn_060326d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060326d5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60326d5u; recomp_jump(c, 0x60326dbu); return;
}

void fn_060326db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060326db MOV EAX,dword ptr [ECX] */
    c->eip = 0x60326dbu; recomp_jump(c, 0x60326ddu); return;
}

void fn_060326dd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060326dd LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60326ddu; recomp_jump(c, 0x60326e0u); return;
}

void fn_060326e0(X86 *RECOMP_CTX c) {
    {   /* 060326e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60326e0u; recomp_jump(c, 0x60326e1u); return;
}

void fn_060326e1(X86 *RECOMP_CTX c) {
    {   /* 060326e1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60326e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60326e1u; recomp_jump(c, 0x60326e4u); return;
}

void fn_060326e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060326e4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60326e4u; recomp_jump(c, 0x60326e7u); return;
}

void fn_060326e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060326e7 MOV ESI,EAX */
    c->eip = 0x60326e7u; recomp_jump(c, 0x60326e9u); return;
}

void fn_060326e9(X86 *RECOMP_CTX c) {
    {   /* 060326e9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60326efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60326e9u; recomp_jump(c, 0x60326efu); return;
}

void fn_060326ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060326ef MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60326efu; recomp_jump(c, 0x60326f2u); return;
}

void fn_060326f2(X86 *RECOMP_CTX c) {
    {   /* 060326f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60326f2u; recomp_jump(c, 0x60326f4u); return;
}

void fn_060326f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060326f4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60326f4u; recomp_jump(c, 0x60326f7u); return;
}

void fn_060326f7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60326f7u; recomp_jump(c, 0x60326feu); return; }  /* 060326f7 JL 0x60326fe */
    c->eip = 0x60326f7u; recomp_jump(c, 0x60326f9u); return;
}

void fn_060326f9(X86 *RECOMP_CTX c) {
    {   /* 060326f9 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60326f9u; recomp_jump(c, 0x60326fcu); return;
}

void fn_060326fc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60326fcu; recomp_jump(c, 0x60326ffu); return; }  /* 060326fc JL 0x60326ff */
    c->eip = 0x60326fcu; recomp_jump(c, 0x60326feu); return;
}

void fn_060326fe(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060326fe INT3 */
}

void fn_060326ff(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060326ff SHL EAX,0x5 */
    c->eip = 0x60326ffu; recomp_jump(c, 0x6032702u); return;
}

void fn_06032702(X86 *RECOMP_CTX c) {
    {   /* 06032702 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032702u; recomp_jump(c, 0x6032704u); return;
}

void fn_06032704(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032704 MOV ECX,EAX */
    c->eip = 0x6032704u; recomp_jump(c, 0x6032706u); return;
}

void fn_06032706(X86 *RECOMP_CTX c) {
    {   /* 06032706 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603270bu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6032706u; recomp_jump(c, 0x603270bu); return;
}

void fn_0603270b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0603270b MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x603270bu; recomp_jump(c, 0x603270eu); return;
}

void fn_0603270e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603270e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603270eu; recomp_jump(c, 0x6032711u); return;
}

void fn_06032711(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032711 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032711u; recomp_jump(c, 0x6032713u); return;
}

void fn_06032713(X86 *RECOMP_CTX c) {
    {   /* 06032713 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032713u; recomp_jump(c, 0x6032714u); return;
}

void fn_06032714(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032714 MOV ECX,ESI */
    c->eip = 0x6032714u; recomp_jump(c, 0x6032716u); return;
}

void fn_06032716(X86 *RECOMP_CTX c) {
    {   /* 06032716 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6032719u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032716u; recomp_jump(c, 0x6032719u); return;
}

void fn_06032719(X86 *RECOMP_CTX c) {
    {   /* 06032719 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032719u; recomp_jump(c, 0x603271au); return;
}

void fn_0603271a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603271a MOV ESP,EBP */
    c->eip = 0x603271au; recomp_jump(c, 0x603271cu); return;
}

void fn_0603271c(X86 *RECOMP_CTX c) {
    {   /* 0603271c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603271cu; recomp_jump(c, 0x603271du); return;
}

void fn_0603271d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0603271d RET 0xc */
}

void fn_06032720(X86 *RECOMP_CTX c) {
    {   /* 06032720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032720u; recomp_jump(c, 0x6032721u); return;
}

void fn_06032721(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032721 MOV EBP,ESP */
    c->eip = 0x6032721u; recomp_jump(c, 0x6032723u); return;
}

void fn_06032723(X86 *RECOMP_CTX c) {
    {   /* 06032723 SUB ESP,0x1c */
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
    c->eip = 0x6032723u; recomp_jump(c, 0x6032726u); return;
}

void fn_06032726(X86 *RECOMP_CTX c) {
    {   /* 06032726 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032726u; recomp_jump(c, 0x6032727u); return;
}

void fn_06032727(X86 *RECOMP_CTX c) {
    {   /* 06032727 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032727u; recomp_jump(c, 0x603272cu); return;
}

void fn_0603272c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603272c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603272cu; recomp_jump(c, 0x603272fu); return;
}

void fn_0603272f(X86 *RECOMP_CTX c) {
    {   /* 0603272f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032735u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603272fu; recomp_jump(c, 0x6032735u); return;
}

void fn_06032735(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032735 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032735u; recomp_jump(c, 0x603273bu); return;
}

void fn_0603273b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603273b MOV EAX,dword ptr [ECX] */
    c->eip = 0x603273bu; recomp_jump(c, 0x603273du); return;
}

void fn_0603273d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0603273d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603273du; recomp_jump(c, 0x6032740u); return;
}

void fn_06032740(X86 *RECOMP_CTX c) {
    {   /* 06032740 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032740u; recomp_jump(c, 0x6032741u); return;
}

void fn_06032741(X86 *RECOMP_CTX c) {
    {   /* 06032741 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032744u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032741u; recomp_jump(c, 0x6032744u); return;
}

void fn_06032744(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032744 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032744u; recomp_jump(c, 0x6032747u); return;
}

void fn_06032747(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032747 MOV ESI,EAX */
    c->eip = 0x6032747u; recomp_jump(c, 0x6032749u); return;
}

void fn_06032749(X86 *RECOMP_CTX c) {
    {   /* 06032749 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603274fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032749u; recomp_jump(c, 0x603274fu); return;
}

void fn_0603274f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603274f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603274fu; recomp_jump(c, 0x6032752u); return;
}

void fn_06032752(X86 *RECOMP_CTX c) {
    {   /* 06032752 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032752u; recomp_jump(c, 0x6032754u); return;
}

void fn_06032754(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032754 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032754u; recomp_jump(c, 0x6032757u); return;
}

void fn_06032757(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032757u; recomp_jump(c, 0x603275eu); return; }  /* 06032757 JL 0x603275e */
    c->eip = 0x6032757u; recomp_jump(c, 0x6032759u); return;
}

void fn_06032759(X86 *RECOMP_CTX c) {
    {   /* 06032759 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6032759u; recomp_jump(c, 0x603275cu); return;
}

void fn_0603275c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603275cu; recomp_jump(c, 0x603275fu); return; }  /* 0603275c JL 0x603275f */
    c->eip = 0x603275cu; recomp_jump(c, 0x603275eu); return;
}

void fn_0603275e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603275e INT3 */
}

void fn_0603275f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603275f SHL EAX,0x5 */
    c->eip = 0x603275fu; recomp_jump(c, 0x6032762u); return;
}

void fn_06032762(X86 *RECOMP_CTX c) {
    {   /* 06032762 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032762u; recomp_jump(c, 0x6032764u); return;
}

void fn_06032764(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032764 MOV ECX,EAX */
    c->eip = 0x6032764u; recomp_jump(c, 0x6032766u); return;
}

void fn_06032766(X86 *RECOMP_CTX c) {
    {   /* 06032766 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603276bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032766u; recomp_jump(c, 0x603276bu); return;
}

void fn_0603276b(X86 *RECOMP_CTX c) {
    {   /* 0603276b FMUL float ptr [0x60dad20] */
        double v_ = (double)rdf32(0x60dad20u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x603276bu; recomp_jump(c, 0x6032771u); return;
}

void fn_06032771(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032771 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032771u; recomp_jump(c, 0x6032773u); return;
}

void fn_06032773(X86 *RECOMP_CTX c) {
    {   /* 06032773 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032773u; recomp_jump(c, 0x6032774u); return;
}

void fn_06032774(X86 *RECOMP_CTX c) {
    {   /* 06032774 FSUBR float ptr [0x60dad20] */
        double v_ = (double)rdf32(0x60dad20u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x6032774u; recomp_jump(c, 0x603277au); return;
}

void fn_0603277a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603277a MOV ECX,ESI */
    c->eip = 0x603277au; recomp_jump(c, 0x603277cu); return;
}

void fn_0603277c(X86 *RECOMP_CTX c) {
    {   /* 0603277c FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603277cu; recomp_jump(c, 0x603277fu); return;
}

void fn_0603277f(X86 *RECOMP_CTX c) {
    {   /* 0603277f CALL dword ptr [EAX + 0x9c] */
        uint32_t t_ = rd32((c->r[0] + 0x9cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6032785u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603277fu; recomp_jump(c, 0x6032785u); return;
}

void fn_06032785(X86 *RECOMP_CTX c) {
    {   /* 06032785 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032785u; recomp_jump(c, 0x6032786u); return;
}

void fn_06032786(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032786 MOV ESP,EBP */
    c->eip = 0x6032786u; recomp_jump(c, 0x6032788u); return;
}

void fn_06032788(X86 *RECOMP_CTX c) {
    {   /* 06032788 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032788u; recomp_jump(c, 0x6032789u); return;
}

void fn_06032789(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032789 RET 0xc */
}

void fn_06032790(X86 *RECOMP_CTX c) {
    {   /* 06032790 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032790u; recomp_jump(c, 0x6032791u); return;
}

void fn_06032791(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032791 MOV EBP,ESP */
    c->eip = 0x6032791u; recomp_jump(c, 0x6032793u); return;
}

void fn_06032793(X86 *RECOMP_CTX c) {
    {   /* 06032793 SUB ESP,0x1c */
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
    c->eip = 0x6032793u; recomp_jump(c, 0x6032796u); return;
}

void fn_06032796(X86 *RECOMP_CTX c) {
    {   /* 06032796 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032796u; recomp_jump(c, 0x6032797u); return;
}

void fn_06032797(X86 *RECOMP_CTX c) {
    {   /* 06032797 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032797u; recomp_jump(c, 0x603279cu); return;
}

void fn_0603279c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603279c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603279cu; recomp_jump(c, 0x603279fu); return;
}

void fn_0603279f(X86 *RECOMP_CTX c) {
    {   /* 0603279f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60327a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603279fu; recomp_jump(c, 0x60327a5u); return;
}

void fn_060327a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060327a5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60327a5u; recomp_jump(c, 0x60327abu); return;
}

void fn_060327ab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060327ab MOV EAX,dword ptr [ECX] */
    c->eip = 0x60327abu; recomp_jump(c, 0x60327adu); return;
}

void fn_060327ad(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060327ad LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60327adu; recomp_jump(c, 0x60327b0u); return;
}

void fn_060327b0(X86 *RECOMP_CTX c) {
    {   /* 060327b0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60327b0u; recomp_jump(c, 0x60327b1u); return;
}

void fn_060327b1(X86 *RECOMP_CTX c) {
    {   /* 060327b1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60327b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60327b1u; recomp_jump(c, 0x60327b4u); return;
}

void fn_060327b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060327b4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60327b4u; recomp_jump(c, 0x60327b7u); return;
}

void fn_060327b7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060327b7 MOV ESI,EAX */
    c->eip = 0x60327b7u; recomp_jump(c, 0x60327b9u); return;
}

void fn_060327b9(X86 *RECOMP_CTX c) {
    {   /* 060327b9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60327bfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60327b9u; recomp_jump(c, 0x60327bfu); return;
}

void fn_060327bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060327bf MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60327bfu; recomp_jump(c, 0x60327c2u); return;
}

void fn_060327c2(X86 *RECOMP_CTX c) {
    {   /* 060327c2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60327c2u; recomp_jump(c, 0x60327c4u); return;
}

void fn_060327c4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060327c4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60327c4u; recomp_jump(c, 0x60327c7u); return;
}

void fn_060327c7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60327c7u; recomp_jump(c, 0x60327ceu); return; }  /* 060327c7 JL 0x60327ce */
    c->eip = 0x60327c7u; recomp_jump(c, 0x60327c9u); return;
}

void fn_060327c9(X86 *RECOMP_CTX c) {
    {   /* 060327c9 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60327c9u; recomp_jump(c, 0x60327ccu); return;
}

void fn_060327cc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60327ccu; recomp_jump(c, 0x60327cfu); return; }  /* 060327cc JL 0x60327cf */
    c->eip = 0x60327ccu; recomp_jump(c, 0x60327ceu); return;
}

void fn_060327ce(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060327ce INT3 */
}

void fn_060327cf(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060327cf SHL EAX,0x5 */
    c->eip = 0x60327cfu; recomp_jump(c, 0x60327d2u); return;
}

void fn_060327d2(X86 *RECOMP_CTX c) {
    {   /* 060327d2 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60327d2u; recomp_jump(c, 0x60327d4u); return;
}

void fn_060327d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060327d4 MOV ECX,EAX */
    c->eip = 0x60327d4u; recomp_jump(c, 0x60327d6u); return;
}

void fn_060327d6(X86 *RECOMP_CTX c) {
    {   /* 060327d6 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x60327dbu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x60327d6u; recomp_jump(c, 0x60327dbu); return;
}

void fn_060327db(X86 *RECOMP_CTX c) {
    {   /* 060327db FMUL float ptr [0x60dad20] */
        double v_ = (double)rdf32(0x60dad20u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x60327dbu; recomp_jump(c, 0x60327e1u); return;
}

void fn_060327e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060327e1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60327e1u; recomp_jump(c, 0x60327e3u); return;
}

void fn_060327e3(X86 *RECOMP_CTX c) {
    {   /* 060327e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60327e3u; recomp_jump(c, 0x60327e4u); return;
}

void fn_060327e4(X86 *RECOMP_CTX c) {
    {   /* 060327e4 FSUBR float ptr [0x60dad20] */
        double v_ = (double)rdf32(0x60dad20u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x60327e4u; recomp_jump(c, 0x60327eau); return;
}

void fn_060327ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060327ea MOV ECX,ESI */
    c->eip = 0x60327eau; recomp_jump(c, 0x60327ecu); return;
}

void fn_060327ec(X86 *RECOMP_CTX c) {
    {   /* 060327ec FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x60327ecu; recomp_jump(c, 0x60327efu); return;
}

void fn_060327ef(X86 *RECOMP_CTX c) {
    {   /* 060327ef CALL dword ptr [EAX + 0x74] */
        uint32_t t_ = rd32((c->r[0] + 0x74u));
        c->r[4] -= 4; wr32(c->r[4], 0x60327f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60327efu; recomp_jump(c, 0x60327f2u); return;
}

void fn_060327f2(X86 *RECOMP_CTX c) {
    {   /* 060327f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60327f2u; recomp_jump(c, 0x60327f3u); return;
}

void fn_060327f3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060327f3 MOV ESP,EBP */
    c->eip = 0x60327f3u; recomp_jump(c, 0x60327f5u); return;
}

void fn_060327f5(X86 *RECOMP_CTX c) {
    {   /* 060327f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60327f5u; recomp_jump(c, 0x60327f6u); return;
}

void fn_060327f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060327f6 RET 0xc */
}

void fn_06032800(X86 *RECOMP_CTX c) {
    {   /* 06032800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032800u; recomp_jump(c, 0x6032801u); return;
}

void fn_06032801(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032801 MOV EBP,ESP */
    c->eip = 0x6032801u; recomp_jump(c, 0x6032803u); return;
}

void fn_06032803(X86 *RECOMP_CTX c) {
    {   /* 06032803 SUB ESP,0x1c */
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
    c->eip = 0x6032803u; recomp_jump(c, 0x6032806u); return;
}

void fn_06032806(X86 *RECOMP_CTX c) {
    {   /* 06032806 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032806u; recomp_jump(c, 0x6032807u); return;
}

void fn_06032807(X86 *RECOMP_CTX c) {
    {   /* 06032807 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032807u; recomp_jump(c, 0x603280cu); return;
}

void fn_0603280c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603280c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603280cu; recomp_jump(c, 0x603280fu); return;
}

void fn_0603280f(X86 *RECOMP_CTX c) {
    {   /* 0603280f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032815u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603280fu; recomp_jump(c, 0x6032815u); return;
}

void fn_06032815(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032815 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032815u; recomp_jump(c, 0x603281bu); return;
}

void fn_0603281b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603281b MOV EAX,dword ptr [ECX] */
    c->eip = 0x603281bu; recomp_jump(c, 0x603281du); return;
}

void fn_0603281d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0603281d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603281du; recomp_jump(c, 0x6032820u); return;
}

void fn_06032820(X86 *RECOMP_CTX c) {
    {   /* 06032820 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032820u; recomp_jump(c, 0x6032821u); return;
}

void fn_06032821(X86 *RECOMP_CTX c) {
    {   /* 06032821 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032824u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032821u; recomp_jump(c, 0x6032824u); return;
}

void fn_06032824(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032824 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032824u; recomp_jump(c, 0x6032827u); return;
}

void fn_06032827(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032827 MOV ESI,EAX */
    c->eip = 0x6032827u; recomp_jump(c, 0x6032829u); return;
}

void fn_06032829(X86 *RECOMP_CTX c) {
    {   /* 06032829 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603282fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032829u; recomp_jump(c, 0x603282fu); return;
}

void fn_0603282f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603282f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603282fu; recomp_jump(c, 0x6032832u); return;
}

void fn_06032832(X86 *RECOMP_CTX c) {
    {   /* 06032832 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032832u; recomp_jump(c, 0x6032834u); return;
}

void fn_06032834(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032834 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032834u; recomp_jump(c, 0x6032837u); return;
}

void fn_06032837(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032837u; recomp_jump(c, 0x603283eu); return; }  /* 06032837 JL 0x603283e */
    c->eip = 0x6032837u; recomp_jump(c, 0x6032839u); return;
}

void fn_06032839(X86 *RECOMP_CTX c) {
    {   /* 06032839 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6032839u; recomp_jump(c, 0x603283cu); return;
}

void fn_0603283c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603283cu; recomp_jump(c, 0x603283fu); return; }  /* 0603283c JL 0x603283f */
    c->eip = 0x603283cu; recomp_jump(c, 0x603283eu); return;
}

void fn_0603283e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603283e INT3 */
}

void fn_0603283f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603283f SHL EAX,0x5 */
    c->eip = 0x603283fu; recomp_jump(c, 0x6032842u); return;
}

void fn_06032842(X86 *RECOMP_CTX c) {
    {   /* 06032842 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032842u; recomp_jump(c, 0x6032844u); return;
}

void fn_06032844(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032844 MOV ECX,EAX */
    c->eip = 0x6032844u; recomp_jump(c, 0x6032846u); return;
}

void fn_06032846(X86 *RECOMP_CTX c) {
    {   /* 06032846 CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x603284bu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x6032846u; recomp_jump(c, 0x603284bu); return;
}

void fn_0603284b(X86 *RECOMP_CTX c) {
    {   /* 0603284b FMUL float ptr [0x60dad20] */
        double v_ = (double)rdf32(0x60dad20u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x603284bu; recomp_jump(c, 0x6032851u); return;
}

void fn_06032851(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032851 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032851u; recomp_jump(c, 0x6032853u); return;
}

void fn_06032853(X86 *RECOMP_CTX c) {
    {   /* 06032853 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032853u; recomp_jump(c, 0x6032854u); return;
}

void fn_06032854(X86 *RECOMP_CTX c) {
    {   /* 06032854 FSUBR float ptr [0x60dad20] */
        double v_ = (double)rdf32(0x60dad20u);
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x6032854u; recomp_jump(c, 0x603285au); return;
}

void fn_0603285a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0603285a MOV ECX,ESI */
    c->eip = 0x603285au; recomp_jump(c, 0x603285cu); return;
}

void fn_0603285c(X86 *RECOMP_CTX c) {
    {   /* 0603285c FSTP float ptr [ESP] */
        wrf32(c->r[4], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x603285cu; recomp_jump(c, 0x603285fu); return;
}

void fn_0603285f(X86 *RECOMP_CTX c) {
    {   /* 0603285f CALL dword ptr [EAX + 0x4c] */
        uint32_t t_ = rd32((c->r[0] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6032862u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603285fu; recomp_jump(c, 0x6032862u); return;
}

void fn_06032862(X86 *RECOMP_CTX c) {
    {   /* 06032862 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032862u; recomp_jump(c, 0x6032863u); return;
}

void fn_06032863(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032863 MOV ESP,EBP */
    c->eip = 0x6032863u; recomp_jump(c, 0x6032865u); return;
}

void fn_06032865(X86 *RECOMP_CTX c) {
    {   /* 06032865 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032865u; recomp_jump(c, 0x6032866u); return;
}

void fn_06032866(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032866 RET 0xc */
}

void fn_06032870(X86 *RECOMP_CTX c) {
    {   /* 06032870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032870u; recomp_jump(c, 0x6032871u); return;
}

void fn_06032871(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032871 MOV EBP,ESP */
    c->eip = 0x6032871u; recomp_jump(c, 0x6032873u); return;
}

void fn_06032873(X86 *RECOMP_CTX c) {
    {   /* 06032873 SUB ESP,0x1c */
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
    c->eip = 0x6032873u; recomp_jump(c, 0x6032876u); return;
}

void fn_06032876(X86 *RECOMP_CTX c) {
    {   /* 06032876 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032876u; recomp_jump(c, 0x6032877u); return;
}

void fn_06032877(X86 *RECOMP_CTX c) {
    {   /* 06032877 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032877u; recomp_jump(c, 0x603287cu); return;
}

void fn_0603287c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603287c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603287cu; recomp_jump(c, 0x603287fu); return;
}

void fn_0603287f(X86 *RECOMP_CTX c) {
    {   /* 0603287f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032885u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603287fu; recomp_jump(c, 0x6032885u); return;
}

void fn_06032885(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032885 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032885u; recomp_jump(c, 0x603288bu); return;
}

void fn_0603288b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603288b MOV EAX,dword ptr [ECX] */
    c->eip = 0x603288bu; recomp_jump(c, 0x603288du); return;
}

void fn_0603288d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0603288d LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603288du; recomp_jump(c, 0x6032890u); return;
}

void fn_06032890(X86 *RECOMP_CTX c) {
    {   /* 06032890 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032890u; recomp_jump(c, 0x6032891u); return;
}

void fn_06032891(X86 *RECOMP_CTX c) {
    {   /* 06032891 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032894u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032891u; recomp_jump(c, 0x6032894u); return;
}

void fn_06032894(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032894 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032894u; recomp_jump(c, 0x6032897u); return;
}

void fn_06032897(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032897 MOV ESI,EAX */
    c->eip = 0x6032897u; recomp_jump(c, 0x6032899u); return;
}

void fn_06032899(X86 *RECOMP_CTX c) {
    {   /* 06032899 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x603289fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032899u; recomp_jump(c, 0x603289fu); return;
}

void fn_0603289f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0603289f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x603289fu; recomp_jump(c, 0x60328a2u); return;
}

void fn_060328a2(X86 *RECOMP_CTX c) {
    {   /* 060328a2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60328a2u; recomp_jump(c, 0x60328a4u); return;
}

void fn_060328a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060328a4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60328a4u; recomp_jump(c, 0x60328a7u); return;
}

void fn_060328a7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60328a7u; recomp_jump(c, 0x60328aeu); return; }  /* 060328a7 JL 0x60328ae */
    c->eip = 0x60328a7u; recomp_jump(c, 0x60328a9u); return;
}

void fn_060328a9(X86 *RECOMP_CTX c) {
    {   /* 060328a9 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60328a9u; recomp_jump(c, 0x60328acu); return;
}

void fn_060328ac(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60328acu; recomp_jump(c, 0x60328afu); return; }  /* 060328ac JL 0x60328af */
    c->eip = 0x60328acu; recomp_jump(c, 0x60328aeu); return;
}

void fn_060328ae(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060328ae INT3 */
}

void fn_060328af(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060328af SHL EAX,0x5 */
    c->eip = 0x60328afu; recomp_jump(c, 0x60328b2u); return;
}

void fn_060328b2(X86 *RECOMP_CTX c) {
    {   /* 060328b2 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x60328b2u; recomp_jump(c, 0x60328b4u); return;
}

void fn_060328b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060328b4 MOV ECX,EAX */
    c->eip = 0x60328b4u; recomp_jump(c, 0x60328b6u); return;
}

void fn_060328b6(X86 *RECOMP_CTX c) {
    {   /* 060328b6 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60328bbu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x60328b6u; recomp_jump(c, 0x60328bbu); return;
}

void fn_060328bb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 060328bb MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x60328bbu; recomp_jump(c, 0x60328beu); return;
}

void fn_060328be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 060328be MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x60328beu; recomp_jump(c, 0x60328c1u); return;
}

void fn_060328c1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060328c1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60328c1u; recomp_jump(c, 0x60328c3u); return;
}

void fn_060328c3(X86 *RECOMP_CTX c) {
    {   /* 060328c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60328c3u; recomp_jump(c, 0x60328c4u); return;
}

void fn_060328c4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060328c4 MOV ECX,ESI */
    c->eip = 0x60328c4u; recomp_jump(c, 0x60328c6u); return;
}

void fn_060328c6(X86 *RECOMP_CTX c) {
    {   /* 060328c6 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60328c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60328c6u; recomp_jump(c, 0x60328c9u); return;
}

void fn_060328c9(X86 *RECOMP_CTX c) {
    {   /* 060328c9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60328c9u; recomp_jump(c, 0x60328cau); return;
}

void fn_060328ca(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060328ca MOV ESP,EBP */
    c->eip = 0x60328cau; recomp_jump(c, 0x60328ccu); return;
}

void fn_060328cc(X86 *RECOMP_CTX c) {
    {   /* 060328cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60328ccu; recomp_jump(c, 0x60328cdu); return;
}

void fn_060328cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060328cd RET 0xc */
}

void fn_060328d0(X86 *RECOMP_CTX c) {
    {   /* 060328d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60328d0u; recomp_jump(c, 0x60328d1u); return;
}

void fn_060328d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060328d1 MOV EBP,ESP */
    c->eip = 0x60328d1u; recomp_jump(c, 0x60328d3u); return;
}

void fn_060328d3(X86 *RECOMP_CTX c) {
    {   /* 060328d3 SUB ESP,0x1c */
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
    c->eip = 0x60328d3u; recomp_jump(c, 0x60328d6u); return;
}

void fn_060328d6(X86 *RECOMP_CTX c) {
    {   /* 060328d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60328d6u; recomp_jump(c, 0x60328d7u); return;
}

void fn_060328d7(X86 *RECOMP_CTX c) {
    {   /* 060328d7 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60328d7u; recomp_jump(c, 0x60328dcu); return;
}

void fn_060328dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060328dc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60328dcu; recomp_jump(c, 0x60328dfu); return;
}

void fn_060328df(X86 *RECOMP_CTX c) {
    {   /* 060328df CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60328e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60328dfu; recomp_jump(c, 0x60328e5u); return;
}

void fn_060328e5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060328e5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60328e5u; recomp_jump(c, 0x60328ebu); return;
}

void fn_060328eb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060328eb MOV EAX,dword ptr [ECX] */
    c->eip = 0x60328ebu; recomp_jump(c, 0x60328edu); return;
}

void fn_060328ed(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060328ed LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60328edu; recomp_jump(c, 0x60328f0u); return;
}

void fn_060328f0(X86 *RECOMP_CTX c) {
    {   /* 060328f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60328f0u; recomp_jump(c, 0x60328f1u); return;
}

void fn_060328f1(X86 *RECOMP_CTX c) {
    {   /* 060328f1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60328f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60328f1u; recomp_jump(c, 0x60328f4u); return;
}

void fn_060328f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060328f4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60328f4u; recomp_jump(c, 0x60328f7u); return;
}

void fn_060328f7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060328f7 MOV ESI,EAX */
    c->eip = 0x60328f7u; recomp_jump(c, 0x60328f9u); return;
}

void fn_060328f9(X86 *RECOMP_CTX c) {
    {   /* 060328f9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60328ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60328f9u; recomp_jump(c, 0x60328ffu); return;
}

void fn_060328ff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060328ff MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60328ffu; recomp_jump(c, 0x6032902u); return;
}

void fn_06032902(X86 *RECOMP_CTX c) {
    {   /* 06032902 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032902u; recomp_jump(c, 0x6032904u); return;
}

void fn_06032904(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032904 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032904u; recomp_jump(c, 0x6032907u); return;
}

void fn_06032907(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032907u; recomp_jump(c, 0x603290eu); return; }  /* 06032907 JL 0x603290e */
    c->eip = 0x6032907u; recomp_jump(c, 0x6032909u); return;
}

void fn_06032909(X86 *RECOMP_CTX c) {
    {   /* 06032909 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6032909u; recomp_jump(c, 0x603290cu); return;
}

void fn_0603290c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603290cu; recomp_jump(c, 0x603290fu); return; }  /* 0603290c JL 0x603290f */
    c->eip = 0x603290cu; recomp_jump(c, 0x603290eu); return;
}

void fn_0603290e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603290e INT3 */
}

void fn_0603290f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 0603290f SHL EAX,0x5 */
    c->eip = 0x603290fu; recomp_jump(c, 0x6032912u); return;
}

void fn_06032912(X86 *RECOMP_CTX c) {
    {   /* 06032912 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032912u; recomp_jump(c, 0x6032914u); return;
}

void fn_06032914(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032914 MOV ECX,EAX */
    c->eip = 0x6032914u; recomp_jump(c, 0x6032916u); return;
}

void fn_06032916(X86 *RECOMP_CTX c) {
    {   /* 06032916 CALL 0x608b6b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603291bu);
        recomp_call(c, 0x608b6b0u);
    }
    c->eip = 0x6032916u; recomp_jump(c, 0x603291bu); return;
}

void fn_0603291b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0603291b MOV byte ptr [EBP + 0x10],AL */
    c->eip = 0x603291bu; recomp_jump(c, 0x603291eu); return;
}

void fn_0603291e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0603291e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x603291eu; recomp_jump(c, 0x6032921u); return;
}

void fn_06032921(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032921 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032921u; recomp_jump(c, 0x6032923u); return;
}

void fn_06032923(X86 *RECOMP_CTX c) {
    {   /* 06032923 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032923u; recomp_jump(c, 0x6032924u); return;
}

void fn_06032924(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032924 MOV ECX,ESI */
    c->eip = 0x6032924u; recomp_jump(c, 0x6032926u); return;
}

void fn_06032926(X86 *RECOMP_CTX c) {
    {   /* 06032926 CALL dword ptr [EAX + 0x84] */
        uint32_t t_ = rd32((c->r[0] + 0x84u));
        c->r[4] -= 4; wr32(c->r[4], 0x603292cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032926u; recomp_jump(c, 0x603292cu); return;
}

void fn_0603292c(X86 *RECOMP_CTX c) {
    {   /* 0603292c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603292cu; recomp_jump(c, 0x603292du); return;
}

void fn_0603292d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603292d MOV ESP,EBP */
    c->eip = 0x603292du; recomp_jump(c, 0x603292fu); return;
}

void fn_0603292f(X86 *RECOMP_CTX c) {
    {   /* 0603292f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x603292fu; recomp_jump(c, 0x6032930u); return;
}

void fn_06032930(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032930 RET 0xc */
}

void fn_06032940(X86 *RECOMP_CTX c) {
    {   /* 06032940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032940u; recomp_jump(c, 0x6032941u); return;
}

void fn_06032941(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032941 MOV EBP,ESP */
    c->eip = 0x6032941u; recomp_jump(c, 0x6032943u); return;
}

void fn_06032943(X86 *RECOMP_CTX c) {
    {   /* 06032943 SUB ESP,0x38 */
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
    c->eip = 0x6032943u; recomp_jump(c, 0x6032946u); return;
}

void fn_06032946(X86 *RECOMP_CTX c) {
    {   /* 06032946 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032946u; recomp_jump(c, 0x6032947u); return;
}

void fn_06032947(X86 *RECOMP_CTX c) {
    {   /* 06032947 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032947u; recomp_jump(c, 0x6032948u); return;
}

void fn_06032948(X86 *RECOMP_CTX c) {
    {   /* 06032948 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032948u; recomp_jump(c, 0x603294du); return;
}

void fn_0603294d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0603294d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x603294du; recomp_jump(c, 0x6032950u); return;
}

void fn_06032950(X86 *RECOMP_CTX c) {
    {   /* 06032950 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032956u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032950u; recomp_jump(c, 0x6032956u); return;
}

void fn_06032956(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032956 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032956u; recomp_jump(c, 0x603295cu); return;
}

void fn_0603295c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603295c MOV EAX,dword ptr [ECX] */
    c->eip = 0x603295cu; recomp_jump(c, 0x603295eu); return;
}

void fn_0603295e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 0603295e LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x603295eu; recomp_jump(c, 0x6032961u); return;
}

void fn_06032961(X86 *RECOMP_CTX c) {
    {   /* 06032961 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032961u; recomp_jump(c, 0x6032962u); return;
}

void fn_06032962(X86 *RECOMP_CTX c) {
    {   /* 06032962 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032965u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032962u; recomp_jump(c, 0x6032965u); return;
}

void fn_06032965(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 06032965 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6032965u; recomp_jump(c, 0x6032968u); return;
}

void fn_06032968(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032968 MOV ESI,EAX */
    c->eip = 0x6032968u; recomp_jump(c, 0x603296au); return;
}

void fn_0603296a(X86 *RECOMP_CTX c) {
    {   /* 0603296a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032970u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603296au; recomp_jump(c, 0x6032970u); return;
}

void fn_06032970(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06032970 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6032970u; recomp_jump(c, 0x6032973u); return;
}

void fn_06032973(X86 *RECOMP_CTX c) {
    {   /* 06032973 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032973u; recomp_jump(c, 0x6032975u); return;
}

void fn_06032975(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032975 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032975u; recomp_jump(c, 0x6032978u); return;
}

void fn_06032978(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032978u; recomp_jump(c, 0x603297fu); return; }  /* 06032978 JL 0x603297f */
    c->eip = 0x6032978u; recomp_jump(c, 0x603297au); return;
}

void fn_0603297a(X86 *RECOMP_CTX c) {
    {   /* 0603297a CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x603297au; recomp_jump(c, 0x603297du); return;
}

void fn_0603297d(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x603297du; recomp_jump(c, 0x6032980u); return; }  /* 0603297d JL 0x6032980 */
    c->eip = 0x603297du; recomp_jump(c, 0x603297fu); return;
}

void fn_0603297f(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 0603297f INT3 */
}

void fn_06032980(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06032980 SHL EAX,0x5 */
    c->eip = 0x6032980u; recomp_jump(c, 0x6032983u); return;
}

void fn_06032983(X86 *RECOMP_CTX c) {
    {   /* 06032983 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032983u; recomp_jump(c, 0x6032985u); return;
}

void fn_06032985(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032985 MOV ECX,EAX */
    c->eip = 0x6032985u; recomp_jump(c, 0x6032987u); return;
}

void fn_06032987(X86 *RECOMP_CTX c) {
    {   /* 06032987 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603298cu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6032987u; recomp_jump(c, 0x603298cu); return;
}

void fn_0603298c(X86 *RECOMP_CTX c) {
    {   /* 0603298c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603298cu; recomp_jump(c, 0x603298du); return;
}

void fn_0603298d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603298d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603298du; recomp_jump(c, 0x6032990u); return;
}

void fn_06032990(X86 *RECOMP_CTX c) {
    {   /* 06032990 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032996u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032990u; recomp_jump(c, 0x6032996u); return;
}

void fn_06032996(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[6]);  /* 06032996 MOV EDI,dword ptr [ESI] */
    c->eip = 0x6032996u; recomp_jump(c, 0x6032998u); return;
}

void fn_06032998(X86 *RECOMP_CTX c) {
    {   /* 06032998 SUB ESP,0x1c */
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
    c->eip = 0x6032998u; recomp_jump(c, 0x603299bu); return;
}

void fn_0603299b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0603299b LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603299bu; recomp_jump(c, 0x603299eu); return;
}

void fn_0603299e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 0603299e MOV ECX,ESP */
    c->eip = 0x603299eu; recomp_jump(c, 0x60329a0u); return;
}

void fn_060329a0(X86 *RECOMP_CTX c) {
    {   /* 060329a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60329a0u; recomp_jump(c, 0x60329a1u); return;
}

void fn_060329a1(X86 *RECOMP_CTX c) {
    {   /* 060329a1 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60329a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60329a1u; recomp_jump(c, 0x60329a7u); return;
}

void fn_060329a7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060329a7 MOV ECX,ESI */
    c->eip = 0x60329a7u; recomp_jump(c, 0x60329a9u); return;
}

void fn_060329a9(X86 *RECOMP_CTX c) {
    {   /* 060329a9 CALL dword ptr [EDI + 0x8c] */
        uint32_t t_ = rd32((c->r[7] + 0x8cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60329afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60329a9u; recomp_jump(c, 0x60329afu); return;
}

void fn_060329af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060329af LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60329afu; recomp_jump(c, 0x60329b2u); return;
}

void fn_060329b2(X86 *RECOMP_CTX c) {
    {   /* 060329b2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60329b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60329b2u; recomp_jump(c, 0x60329b8u); return;
}

void fn_060329b8(X86 *RECOMP_CTX c) {
    {   /* 060329b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60329b8u; recomp_jump(c, 0x60329b9u); return;
}

void fn_060329b9(X86 *RECOMP_CTX c) {
    {   /* 060329b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60329b9u; recomp_jump(c, 0x60329bau); return;
}

void fn_060329ba(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060329ba MOV ESP,EBP */
    c->eip = 0x60329bau; recomp_jump(c, 0x60329bcu); return;
}

void fn_060329bc(X86 *RECOMP_CTX c) {
    {   /* 060329bc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60329bcu; recomp_jump(c, 0x60329bdu); return;
}

void fn_060329bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060329bd RET 0xc */
}

void fn_060329c0(X86 *RECOMP_CTX c) {
    {   /* 060329c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60329c0u; recomp_jump(c, 0x60329c1u); return;
}

void fn_060329c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060329c1 MOV EBP,ESP */
    c->eip = 0x60329c1u; recomp_jump(c, 0x60329c3u); return;
}

void fn_060329c3(X86 *RECOMP_CTX c) {
    {   /* 060329c3 SUB ESP,0x38 */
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
    c->eip = 0x60329c3u; recomp_jump(c, 0x60329c6u); return;
}

void fn_060329c6(X86 *RECOMP_CTX c) {
    {   /* 060329c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60329c6u; recomp_jump(c, 0x60329c7u); return;
}

void fn_060329c7(X86 *RECOMP_CTX c) {
    {   /* 060329c7 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60329c7u; recomp_jump(c, 0x60329ccu); return;
}

void fn_060329cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060329cc LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60329ccu; recomp_jump(c, 0x60329cfu); return;
}

void fn_060329cf(X86 *RECOMP_CTX c) {
    {   /* 060329cf CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60329d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60329cfu; recomp_jump(c, 0x60329d5u); return;
}

void fn_060329d5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060329d5 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60329d5u; recomp_jump(c, 0x60329dbu); return;
}

void fn_060329db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060329db MOV EAX,dword ptr [ECX] */
    c->eip = 0x60329dbu; recomp_jump(c, 0x60329ddu); return;
}

void fn_060329dd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060329dd LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x60329ddu; recomp_jump(c, 0x60329e0u); return;
}

void fn_060329e0(X86 *RECOMP_CTX c) {
    {   /* 060329e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60329e0u; recomp_jump(c, 0x60329e1u); return;
}

void fn_060329e1(X86 *RECOMP_CTX c) {
    {   /* 060329e1 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60329e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60329e1u; recomp_jump(c, 0x60329e4u); return;
}

void fn_060329e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060329e4 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x60329e4u; recomp_jump(c, 0x60329e7u); return;
}

void fn_060329e7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060329e7 MOV ESI,EAX */
    c->eip = 0x60329e7u; recomp_jump(c, 0x60329e9u); return;
}

void fn_060329e9(X86 *RECOMP_CTX c) {
    {   /* 060329e9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60329efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60329e9u; recomp_jump(c, 0x60329efu); return;
}

void fn_060329ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 060329ef MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x60329efu; recomp_jump(c, 0x60329f2u); return;
}

void fn_060329f2(X86 *RECOMP_CTX c) {
    {   /* 060329f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60329f2u; recomp_jump(c, 0x60329f4u); return;
}

void fn_060329f4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 060329f4 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x60329f4u; recomp_jump(c, 0x60329f7u); return;
}

void fn_060329f7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60329f7u; recomp_jump(c, 0x60329feu); return; }  /* 060329f7 JL 0x60329fe */
    c->eip = 0x60329f7u; recomp_jump(c, 0x60329f9u); return;
}

void fn_060329f9(X86 *RECOMP_CTX c) {
    {   /* 060329f9 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x60329f9u; recomp_jump(c, 0x60329fcu); return;
}

void fn_060329fc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x60329fcu; recomp_jump(c, 0x60329ffu); return; }  /* 060329fc JL 0x60329ff */
    c->eip = 0x60329fcu; recomp_jump(c, 0x60329feu); return;
}

void fn_060329fe(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 060329fe INT3 */
}

void fn_060329ff(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 060329ff SHL EAX,0x5 */
    c->eip = 0x60329ffu; recomp_jump(c, 0x6032a02u); return;
}

void fn_06032a02(X86 *RECOMP_CTX c) {
    {   /* 06032a02 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032a02u; recomp_jump(c, 0x6032a04u); return;
}

void fn_06032a04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032a04 MOV ECX,EAX */
    c->eip = 0x6032a04u; recomp_jump(c, 0x6032a06u); return;
}

void fn_06032a06(X86 *RECOMP_CTX c) {
    {   /* 06032a06 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032a0bu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6032a06u; recomp_jump(c, 0x6032a0bu); return;
}

void fn_06032a0b(X86 *RECOMP_CTX c) {
    {   /* 06032a0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032a0bu; recomp_jump(c, 0x6032a0cu); return;
}

void fn_06032a0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032a0c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032a0cu; recomp_jump(c, 0x6032a0fu); return;
}

void fn_06032a0f(X86 *RECOMP_CTX c) {
    {   /* 06032a0f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032a15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032a0fu; recomp_jump(c, 0x6032a15u); return;
}

void fn_06032a15(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032a15 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032a15u; recomp_jump(c, 0x6032a17u); return;
}

void fn_06032a17(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032a17 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032a17u; recomp_jump(c, 0x6032a1au); return;
}

void fn_06032a1a(X86 *RECOMP_CTX c) {
    {   /* 06032a1a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032a1au; recomp_jump(c, 0x6032a1bu); return;
}

void fn_06032a1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032a1b MOV ECX,ESI */
    c->eip = 0x6032a1bu; recomp_jump(c, 0x6032a1du); return;
}

void fn_06032a1d(X86 *RECOMP_CTX c) {
    {   /* 06032a1d CALL dword ptr [EAX + 0x114] */
        uint32_t t_ = rd32((c->r[0] + 0x114u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032a23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032a1du; recomp_jump(c, 0x6032a23u); return;
}

void fn_06032a23(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06032a23 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6032a23u; recomp_jump(c, 0x6032a26u); return;
}

void fn_06032a26(X86 *RECOMP_CTX c) {
    {   /* 06032a26 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032a2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032a26u; recomp_jump(c, 0x6032a2cu); return;
}

void fn_06032a2c(X86 *RECOMP_CTX c) {
    {   /* 06032a2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032a2cu; recomp_jump(c, 0x6032a2du); return;
}

void fn_06032a2d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032a2d MOV ESP,EBP */
    c->eip = 0x6032a2du; recomp_jump(c, 0x6032a2fu); return;
}

void fn_06032a2f(X86 *RECOMP_CTX c) {
    {   /* 06032a2f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032a2fu; recomp_jump(c, 0x6032a30u); return;
}

void fn_06032a30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032a30 RET 0xc */
}

void fn_06032a40(X86 *RECOMP_CTX c) {
    {   /* 06032a40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032a40u; recomp_jump(c, 0x6032a41u); return;
}

void fn_06032a41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032a41 MOV EBP,ESP */
    c->eip = 0x6032a41u; recomp_jump(c, 0x6032a43u); return;
}

void fn_06032a43(X86 *RECOMP_CTX c) {
    {   /* 06032a43 SUB ESP,0x5c */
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
    c->eip = 0x6032a43u; recomp_jump(c, 0x6032a46u); return;
}

void fn_06032a46(X86 *RECOMP_CTX c) {
    {   /* 06032a46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032a46u; recomp_jump(c, 0x6032a47u); return;
}

void fn_06032a47(X86 *RECOMP_CTX c) {
    {   /* 06032a47 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032a47u; recomp_jump(c, 0x6032a4cu); return;
}

void fn_06032a4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06032a4c LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6032a4cu; recomp_jump(c, 0x6032a4fu); return;
}

void fn_06032a4f(X86 *RECOMP_CTX c) {
    {   /* 06032a4f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032a55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032a4fu; recomp_jump(c, 0x6032a55u); return;
}

void fn_06032a55(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032a55 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032a55u; recomp_jump(c, 0x6032a5bu); return;
}

void fn_06032a5b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032a5b MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032a5bu; recomp_jump(c, 0x6032a5du); return;
}

void fn_06032a5d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffa4u);  /* 06032a5d LEA EDX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6032a5du; recomp_jump(c, 0x6032a60u); return;
}

void fn_06032a60(X86 *RECOMP_CTX c) {
    {   /* 06032a60 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032a60u; recomp_jump(c, 0x6032a61u); return;
}

void fn_06032a61(X86 *RECOMP_CTX c) {
    {   /* 06032a61 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032a64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032a61u; recomp_jump(c, 0x6032a64u); return;
}

void fn_06032a64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffa4u);  /* 06032a64 LEA ECX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6032a64u; recomp_jump(c, 0x6032a67u); return;
}

void fn_06032a67(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032a67 MOV ESI,EAX */
    c->eip = 0x6032a67u; recomp_jump(c, 0x6032a69u); return;
}

void fn_06032a69(X86 *RECOMP_CTX c) {
    {   /* 06032a69 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032a6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032a69u; recomp_jump(c, 0x6032a6fu); return;
}

void fn_06032a6f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06032a6f MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6032a6fu; recomp_jump(c, 0x6032a72u); return;
}

void fn_06032a72(X86 *RECOMP_CTX c) {
    {   /* 06032a72 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032a72u; recomp_jump(c, 0x6032a74u); return;
}

void fn_06032a74(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06032a74 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6032a74u; recomp_jump(c, 0x6032a77u); return;
}

void fn_06032a77(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032a77u; recomp_jump(c, 0x6032a7eu); return; }  /* 06032a77 JL 0x6032a7e */
    c->eip = 0x6032a77u; recomp_jump(c, 0x6032a79u); return;
}

void fn_06032a79(X86 *RECOMP_CTX c) {
    {   /* 06032a79 CMP EAX,dword ptr [ECX + 0x4] */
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
    c->eip = 0x6032a79u; recomp_jump(c, 0x6032a7cu); return;
}

void fn_06032a7c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6032a7cu; recomp_jump(c, 0x6032a7fu); return; }  /* 06032a7c JL 0x6032a7f */
    c->eip = 0x6032a7cu; recomp_jump(c, 0x6032a7eu); return;
}

void fn_06032a7e(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06032a7e INT3 */
}

void fn_06032a7f(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06032a7f SHL EAX,0x5 */
    c->eip = 0x6032a7fu; recomp_jump(c, 0x6032a82u); return;
}

void fn_06032a82(X86 *RECOMP_CTX c) {
    {   /* 06032a82 ADD EAX,dword ptr [ECX] */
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
    c->eip = 0x6032a82u; recomp_jump(c, 0x6032a84u); return;
}

void fn_06032a84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06032a84 MOV ECX,EAX */
    c->eip = 0x6032a84u; recomp_jump(c, 0x6032a86u); return;
}

void fn_06032a86(X86 *RECOMP_CTX c) {
    {   /* 06032a86 CALL 0x608d0f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032a8bu);
        recomp_call(c, 0x608d0f0u);
    }
    c->eip = 0x6032a86u; recomp_jump(c, 0x6032a8bu); return;
}

void fn_06032a8b(X86 *RECOMP_CTX c) {
    {   /* 06032a8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032a8bu; recomp_jump(c, 0x6032a8cu); return;
}

void fn_06032a8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032a8c LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032a8cu; recomp_jump(c, 0x6032a8fu); return;
}

void fn_06032a8f(X86 *RECOMP_CTX c) {
    {   /* 06032a8f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032a95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032a8fu; recomp_jump(c, 0x6032a95u); return;
}

void fn_06032a95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06032a95 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6032a95u; recomp_jump(c, 0x6032a98u); return;
}

void fn_06032a98(X86 *RECOMP_CTX c) {
    {   /* 06032a98 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032a9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032a98u; recomp_jump(c, 0x6032a9eu); return;
}

void fn_06032a9e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 06032a9e LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x6032a9eu; recomp_jump(c, 0x6032aa1u); return;
}

void fn_06032aa1(X86 *RECOMP_CTX c) {
    {   /* 06032aa1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032aa1u; recomp_jump(c, 0x6032aa2u); return;
}

void fn_06032aa2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 06032aa2 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6032aa2u; recomp_jump(c, 0x6032aa5u); return;
}

void fn_06032aa5(X86 *RECOMP_CTX c) {
    {   /* 06032aa5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032aa5u; recomp_jump(c, 0x6032aa6u); return;
}

void fn_06032aa6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffdcu);  /* 06032aa6 LEA EDX,dword ptr [EBP + -0x24] */
    c->eip = 0x6032aa6u; recomp_jump(c, 0x6032aa9u); return;
}

void fn_06032aa9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032aa9 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032aa9u; recomp_jump(c, 0x6032aacu); return;
}

void fn_06032aac(X86 *RECOMP_CTX c) {
    {   /* 06032aac CALL 0x60508d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032ab1u);
        recomp_call(c, 0x60508d0u);
    }
    c->eip = 0x6032aacu; recomp_jump(c, 0x6032ab1u); return;
}

void fn_06032ab1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06032ab1 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6032ab1u; recomp_jump(c, 0x6032ab4u); return;
}

void fn_06032ab4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06032ab4 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6032ab4u; recomp_jump(c, 0x6032ab6u); return;
}

void fn_06032ab6(X86 *RECOMP_CTX c) {
    {   /* 06032ab6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032ab6u; recomp_jump(c, 0x6032ab7u); return;
}

void fn_06032ab7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06032ab7 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6032ab7u; recomp_jump(c, 0x6032abau); return;
}

void fn_06032aba(X86 *RECOMP_CTX c) {
    {   /* 06032aba PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032abau; recomp_jump(c, 0x6032abbu); return;
}

void fn_06032abb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032abb MOV ECX,ESI */
    c->eip = 0x6032abbu; recomp_jump(c, 0x6032abdu); return;
}

void fn_06032abd(X86 *RECOMP_CTX c) {
    {   /* 06032abd CALL dword ptr [EDX + 0x134] */
        uint32_t t_ = rd32((c->r[2] + 0x134u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032ac3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032abdu; recomp_jump(c, 0x6032ac3u); return;
}

void fn_06032ac3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06032ac3 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6032ac3u; recomp_jump(c, 0x6032ac5u); return;
}

void fn_06032ac5(X86 *RECOMP_CTX c) {
    {   /* 06032ac5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032ac5u; recomp_jump(c, 0x6032ac7u); return;
}

void fn_06032ac7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06032ac7 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6032ac7u; recomp_jump(c, 0x6032acau); return;
}

void fn_06032aca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06032aca LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6032acau; recomp_jump(c, 0x6032acdu); return;
}

void fn_06032acd(X86 *RECOMP_CTX c) {
    {   /* 06032acd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032acdu; recomp_jump(c, 0x6032aceu); return;
}

void fn_06032ace(X86 *RECOMP_CTX c) {
    {   /* 06032ace PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032aceu; recomp_jump(c, 0x6032acfu); return;
}

void fn_06032acf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032acf MOV ECX,ESI */
    c->eip = 0x6032acfu; recomp_jump(c, 0x6032ad1u); return;
}

void fn_06032ad1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6032ad1u; recomp_jump(c, 0x6032adbu); return; }  /* 06032ad1 JE 0x6032adb */
    c->eip = 0x6032ad1u; recomp_jump(c, 0x6032ad3u); return;
}

void fn_06032ad3(X86 *RECOMP_CTX c) {
    {   /* 06032ad3 CALL dword ptr [EDX + 0x130] */
        uint32_t t_ = rd32((c->r[2] + 0x130u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032ad9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032ad3u; recomp_jump(c, 0x6032ad9u); return;
}

void fn_06032ad9(X86 *RECOMP_CTX c) {
    c->eip = 0x6032ad9u; recomp_jump(c, 0x6032af7u); return;  /* 06032ad9 JMP 0x6032af7 */
}

void fn_06032adb(X86 *RECOMP_CTX c) {
    {   /* 06032adb CALL dword ptr [EDX + 0x150] */
        uint32_t t_ = rd32((c->r[2] + 0x150u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032ae1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032adbu; recomp_jump(c, 0x6032ae1u); return;
}

void fn_06032ae1(X86 *RECOMP_CTX c) {
    {   /* 06032ae1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032ae1u; recomp_jump(c, 0x6032ae3u); return;
}

void fn_06032ae3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6032ae3u; recomp_jump(c, 0x6032af7u); return; }  /* 06032ae3 JE 0x6032af7 */
    c->eip = 0x6032ae3u; recomp_jump(c, 0x6032ae5u); return;
}

void fn_06032ae5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06032ae5 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6032ae5u; recomp_jump(c, 0x6032ae8u); return;
}

void fn_06032ae8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06032ae8 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6032ae8u; recomp_jump(c, 0x6032aeau); return;
}

void fn_06032aea(X86 *RECOMP_CTX c) {
    {   /* 06032aea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032aeau; recomp_jump(c, 0x6032aebu); return;
}

void fn_06032aeb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06032aeb LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6032aebu; recomp_jump(c, 0x6032aeeu); return;
}

void fn_06032aee(X86 *RECOMP_CTX c) {
    {   /* 06032aee PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032aeeu; recomp_jump(c, 0x6032aefu); return;
}

void fn_06032aef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032aef MOV ECX,ESI */
    c->eip = 0x6032aefu; recomp_jump(c, 0x6032af1u); return;
}

void fn_06032af1(X86 *RECOMP_CTX c) {
    {   /* 06032af1 CALL dword ptr [EDX + 0x14c] */
        uint32_t t_ = rd32((c->r[2] + 0x14cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6032af7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032af1u; recomp_jump(c, 0x6032af7u); return;
}

void fn_06032af7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffdcu);  /* 06032af7 LEA ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x6032af7u; recomp_jump(c, 0x6032afau); return;
}

void fn_06032afa(X86 *RECOMP_CTX c) {
    {   /* 06032afa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032b00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032afau; recomp_jump(c, 0x6032b00u); return;
}

void fn_06032b00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032b00 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032b00u; recomp_jump(c, 0x6032b03u); return;
}

void fn_06032b03(X86 *RECOMP_CTX c) {
    {   /* 06032b03 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032b09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032b03u; recomp_jump(c, 0x6032b09u); return;
}

void fn_06032b09(X86 *RECOMP_CTX c) {
    {   /* 06032b09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032b09u; recomp_jump(c, 0x6032b0au); return;
}

void fn_06032b0a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032b0a MOV ESP,EBP */
    c->eip = 0x6032b0au; recomp_jump(c, 0x6032b0cu); return;
}

void fn_06032b0c(X86 *RECOMP_CTX c) {
    {   /* 06032b0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032b0cu; recomp_jump(c, 0x6032b0du); return;
}

void fn_06032b0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032b0d RET 0xc */
}

void fn_06032b30(X86 *RECOMP_CTX c) {
    {   /* 06032b30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032b30u; recomp_jump(c, 0x6032b31u); return;
}

void fn_06032b31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032b31 MOV EBP,ESP */
    c->eip = 0x6032b31u; recomp_jump(c, 0x6032b33u); return;
}

void fn_06032b33(X86 *RECOMP_CTX c) {
    {   /* 06032b33 SUB ESP,0x40 */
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
    c->eip = 0x6032b33u; recomp_jump(c, 0x6032b36u); return;
}

void fn_06032b36(X86 *RECOMP_CTX c) {
    {   /* 06032b36 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032b36u; recomp_jump(c, 0x6032b37u); return;
}

void fn_06032b37(X86 *RECOMP_CTX c) {
    {   /* 06032b37 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032b37u; recomp_jump(c, 0x6032b38u); return;
}

void fn_06032b38(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032b38 MOV EDI,ECX */
    c->eip = 0x6032b38u; recomp_jump(c, 0x6032b3au); return;
}

void fn_06032b3a(X86 *RECOMP_CTX c) {
    {   /* 06032b3a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032b3au; recomp_jump(c, 0x6032b3fu); return;
}

void fn_06032b3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032b3f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032b3fu; recomp_jump(c, 0x6032b42u); return;
}

void fn_06032b42(X86 *RECOMP_CTX c) {
    {   /* 06032b42 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032b48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032b42u; recomp_jump(c, 0x6032b48u); return;
}

void fn_06032b48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032b48 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032b48u; recomp_jump(c, 0x6032b4eu); return;
}

void fn_06032b4e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032b4e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032b4eu; recomp_jump(c, 0x6032b50u); return;
}

void fn_06032b50(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032b50 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032b50u; recomp_jump(c, 0x6032b53u); return;
}

void fn_06032b53(X86 *RECOMP_CTX c) {
    {   /* 06032b53 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032b53u; recomp_jump(c, 0x6032b54u); return;
}

void fn_06032b54(X86 *RECOMP_CTX c) {
    {   /* 06032b54 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032b57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032b54u; recomp_jump(c, 0x6032b57u); return;
}

void fn_06032b57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032b57 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032b57u; recomp_jump(c, 0x6032b5au); return;
}

void fn_06032b5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032b5a MOV ESI,EAX */
    c->eip = 0x6032b5au; recomp_jump(c, 0x6032b5cu); return;
}

void fn_06032b5c(X86 *RECOMP_CTX c) {
    {   /* 06032b5c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032b62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032b5cu; recomp_jump(c, 0x6032b62u); return;
}

void fn_06032b62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032b62 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032b62u; recomp_jump(c, 0x6032b64u); return;
}

void fn_06032b64(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032b64 MOV ECX,ESI */
    c->eip = 0x6032b64u; recomp_jump(c, 0x6032b66u); return;
}

void fn_06032b66(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06032b66 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6032b66u; recomp_jump(c, 0x6032b6du); return;
}

void fn_06032b6d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032b6d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032b6du; recomp_jump(c, 0x6032b71u); return;
}

void fn_06032b71(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032b71 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032b71u; recomp_jump(c, 0x6032b75u); return;
}

void fn_06032b75(X86 *RECOMP_CTX c) {
    {   /* 06032b75 CALL dword ptr [EAX + 0xd8] */
        uint32_t t_ = rd32((c->r[0] + 0xd8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032b7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032b75u; recomp_jump(c, 0x6032b7bu); return;
}

void fn_06032b7b(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06032b7b MOVZX ECX,AL */
    c->eip = 0x6032b7bu; recomp_jump(c, 0x6032b7eu); return;
}

void fn_06032b7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06032b7e MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6032b7eu; recomp_jump(c, 0x6032b81u); return;
}

void fn_06032b81(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06032b81 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032b81u; recomp_jump(c, 0x6032b84u); return;
}

void fn_06032b84(X86 *RECOMP_CTX c) {
    {   /* 06032b84 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032b84u; recomp_jump(c, 0x6032b85u); return;
}

void fn_06032b85(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06032b85 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6032b85u; recomp_jump(c, 0x6032b88u); return;
}

void fn_06032b88(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032b88 MOV ECX,EDI */
    c->eip = 0x6032b88u; recomp_jump(c, 0x6032b8au); return;
}

void fn_06032b8a(X86 *RECOMP_CTX c) {
    {   /* 06032b8a FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6032b8au; recomp_jump(c, 0x6032b8du); return;
}

void fn_06032b8d(X86 *RECOMP_CTX c) {
    {   /* 06032b8d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032b92u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6032b8du; recomp_jump(c, 0x6032b92u); return;
}

void fn_06032b92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032b92 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032b92u; recomp_jump(c, 0x6032b95u); return;
}

void fn_06032b95(X86 *RECOMP_CTX c) {
    {   /* 06032b95 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032b9au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6032b95u; recomp_jump(c, 0x6032b9au); return;
}

void fn_06032b9a(X86 *RECOMP_CTX c) {
    {   /* 06032b9a CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6032b9au; recomp_jump(c, 0x6032b9eu); return;
}

void fn_06032b9e(X86 *RECOMP_CTX c) {
    {   /* 06032b9e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032b9eu; recomp_jump(c, 0x6032b9fu); return;
}

void fn_06032b9f(X86 *RECOMP_CTX c) {
    {   /* 06032b9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032b9fu; recomp_jump(c, 0x6032ba0u); return;
}

void fn_06032ba0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6032ba0u; recomp_jump(c, 0x6032baeu); return; }  /* 06032ba0 JNE 0x6032bae */
    c->eip = 0x6032ba0u; recomp_jump(c, 0x6032ba2u); return;
}

void fn_06032ba2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06032ba2 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6032ba2u; recomp_jump(c, 0x6032ba5u); return;
}

void fn_06032ba5(X86 *RECOMP_CTX c) {
    {   /* 06032ba5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032ba5u; recomp_jump(c, 0x6032ba6u); return;
}

void fn_06032ba6(X86 *RECOMP_CTX c) {
    {   /* 06032ba6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032babu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6032ba6u; recomp_jump(c, 0x6032babu); return;
}

void fn_06032bab(X86 *RECOMP_CTX c) {
    {   /* 06032bab ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032babu; recomp_jump(c, 0x6032baeu); return;
}

void fn_06032bae(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032bae MOV ESP,EBP */
    c->eip = 0x6032baeu; recomp_jump(c, 0x6032bb0u); return;
}

void fn_06032bb0(X86 *RECOMP_CTX c) {
    {   /* 06032bb0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032bb0u; recomp_jump(c, 0x6032bb1u); return;
}

void fn_06032bb1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032bb1 RET 0xc */
}

void fn_06032bc0(X86 *RECOMP_CTX c) {
    {   /* 06032bc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032bc0u; recomp_jump(c, 0x6032bc1u); return;
}

void fn_06032bc1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032bc1 MOV EBP,ESP */
    c->eip = 0x6032bc1u; recomp_jump(c, 0x6032bc3u); return;
}

void fn_06032bc3(X86 *RECOMP_CTX c) {
    {   /* 06032bc3 SUB ESP,0x40 */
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
    c->eip = 0x6032bc3u; recomp_jump(c, 0x6032bc6u); return;
}

void fn_06032bc6(X86 *RECOMP_CTX c) {
    {   /* 06032bc6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032bc6u; recomp_jump(c, 0x6032bc7u); return;
}

void fn_06032bc7(X86 *RECOMP_CTX c) {
    {   /* 06032bc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032bc7u; recomp_jump(c, 0x6032bc8u); return;
}

void fn_06032bc8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032bc8 MOV EDI,ECX */
    c->eip = 0x6032bc8u; recomp_jump(c, 0x6032bcau); return;
}

void fn_06032bca(X86 *RECOMP_CTX c) {
    {   /* 06032bca PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032bcau; recomp_jump(c, 0x6032bcfu); return;
}

void fn_06032bcf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032bcf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032bcfu; recomp_jump(c, 0x6032bd2u); return;
}

void fn_06032bd2(X86 *RECOMP_CTX c) {
    {   /* 06032bd2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032bd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032bd2u; recomp_jump(c, 0x6032bd8u); return;
}

void fn_06032bd8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032bd8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032bd8u; recomp_jump(c, 0x6032bdeu); return;
}

void fn_06032bde(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032bde MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032bdeu; recomp_jump(c, 0x6032be0u); return;
}

void fn_06032be0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032be0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032be0u; recomp_jump(c, 0x6032be3u); return;
}

void fn_06032be3(X86 *RECOMP_CTX c) {
    {   /* 06032be3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032be3u; recomp_jump(c, 0x6032be4u); return;
}

void fn_06032be4(X86 *RECOMP_CTX c) {
    {   /* 06032be4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032be7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032be4u; recomp_jump(c, 0x6032be7u); return;
}

void fn_06032be7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032be7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032be7u; recomp_jump(c, 0x6032beau); return;
}

void fn_06032bea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032bea MOV ESI,EAX */
    c->eip = 0x6032beau; recomp_jump(c, 0x6032becu); return;
}

void fn_06032bec(X86 *RECOMP_CTX c) {
    {   /* 06032bec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032bf2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032becu; recomp_jump(c, 0x6032bf2u); return;
}

void fn_06032bf2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032bf2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032bf2u; recomp_jump(c, 0x6032bf4u); return;
}

void fn_06032bf4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032bf4 MOV ECX,ESI */
    c->eip = 0x6032bf4u; recomp_jump(c, 0x6032bf6u); return;
}

void fn_06032bf6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 06032bf6 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x6032bf6u; recomp_jump(c, 0x6032bfdu); return;
}

void fn_06032bfd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032bfd MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032bfdu; recomp_jump(c, 0x6032c01u); return;
}

void fn_06032c01(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032c01 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032c01u; recomp_jump(c, 0x6032c05u); return;
}

void fn_06032c05(X86 *RECOMP_CTX c) {
    {   /* 06032c05 CALL dword ptr [EAX + 0x100] */
        uint32_t t_ = rd32((c->r[0] + 0x100u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032c0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032c05u; recomp_jump(c, 0x6032c0bu); return;
}

void fn_06032c0b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06032c0b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6032c0bu; recomp_jump(c, 0x6032c0eu); return;
}

void fn_06032c0e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06032c0e FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6032c0eu; recomp_jump(c, 0x6032c11u); return;
}

void fn_06032c11(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032c11 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032c11u; recomp_jump(c, 0x6032c14u); return;
}

void fn_06032c14(X86 *RECOMP_CTX c) {
    {   /* 06032c14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032c14u; recomp_jump(c, 0x6032c15u); return;
}

void fn_06032c15(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032c15 MOV ECX,EDI */
    c->eip = 0x6032c15u; recomp_jump(c, 0x6032c17u); return;
}

void fn_06032c17(X86 *RECOMP_CTX c) {
    {   /* 06032c17 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6032c17u; recomp_jump(c, 0x6032c1au); return;
}

void fn_06032c1a(X86 *RECOMP_CTX c) {
    {   /* 06032c1a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032c1fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6032c1au; recomp_jump(c, 0x6032c1fu); return;
}

void fn_06032c1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032c1f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032c1fu; recomp_jump(c, 0x6032c22u); return;
}

void fn_06032c22(X86 *RECOMP_CTX c) {
    {   /* 06032c22 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032c27u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6032c22u; recomp_jump(c, 0x6032c27u); return;
}

void fn_06032c27(X86 *RECOMP_CTX c) {
    {   /* 06032c27 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6032c27u; recomp_jump(c, 0x6032c2bu); return;
}

void fn_06032c2b(X86 *RECOMP_CTX c) {
    {   /* 06032c2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032c2bu; recomp_jump(c, 0x6032c2cu); return;
}

void fn_06032c2c(X86 *RECOMP_CTX c) {
    {   /* 06032c2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032c2cu; recomp_jump(c, 0x6032c2du); return;
}

void fn_06032c2d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6032c2du; recomp_jump(c, 0x6032c3bu); return; }  /* 06032c2d JNE 0x6032c3b */
    c->eip = 0x6032c2du; recomp_jump(c, 0x6032c2fu); return;
}

void fn_06032c2f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 06032c2f MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6032c2fu; recomp_jump(c, 0x6032c32u); return;
}

void fn_06032c32(X86 *RECOMP_CTX c) {
    {   /* 06032c32 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032c32u; recomp_jump(c, 0x6032c33u); return;
}

void fn_06032c33(X86 *RECOMP_CTX c) {
    {   /* 06032c33 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032c38u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6032c33u; recomp_jump(c, 0x6032c38u); return;
}

void fn_06032c38(X86 *RECOMP_CTX c) {
    {   /* 06032c38 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032c38u; recomp_jump(c, 0x6032c3bu); return;
}

void fn_06032c3b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032c3b MOV ESP,EBP */
    c->eip = 0x6032c3bu; recomp_jump(c, 0x6032c3du); return;
}

void fn_06032c3d(X86 *RECOMP_CTX c) {
    {   /* 06032c3d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032c3du; recomp_jump(c, 0x6032c3eu); return;
}

void fn_06032c3e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032c3e RET 0xc */
}

void fn_06032c50(X86 *RECOMP_CTX c) {
    {   /* 06032c50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032c50u; recomp_jump(c, 0x6032c51u); return;
}

void fn_06032c51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032c51 MOV EBP,ESP */
    c->eip = 0x6032c51u; recomp_jump(c, 0x6032c53u); return;
}

void fn_06032c53(X86 *RECOMP_CTX c) {
    {   /* 06032c53 SUB ESP,0x40 */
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
    c->eip = 0x6032c53u; recomp_jump(c, 0x6032c56u); return;
}

void fn_06032c56(X86 *RECOMP_CTX c) {
    {   /* 06032c56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032c56u; recomp_jump(c, 0x6032c57u); return;
}

void fn_06032c57(X86 *RECOMP_CTX c) {
    {   /* 06032c57 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032c57u; recomp_jump(c, 0x6032c58u); return;
}

void fn_06032c58(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032c58 MOV EDI,ECX */
    c->eip = 0x6032c58u; recomp_jump(c, 0x6032c5au); return;
}

void fn_06032c5a(X86 *RECOMP_CTX c) {
    {   /* 06032c5a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032c5au; recomp_jump(c, 0x6032c5fu); return;
}

void fn_06032c5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032c5f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032c5fu; recomp_jump(c, 0x6032c62u); return;
}

void fn_06032c62(X86 *RECOMP_CTX c) {
    {   /* 06032c62 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032c68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032c62u; recomp_jump(c, 0x6032c68u); return;
}

void fn_06032c68(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032c68 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032c68u; recomp_jump(c, 0x6032c6eu); return;
}

void fn_06032c6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032c6e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032c6eu; recomp_jump(c, 0x6032c70u); return;
}

void fn_06032c70(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032c70 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032c70u; recomp_jump(c, 0x6032c73u); return;
}

void fn_06032c73(X86 *RECOMP_CTX c) {
    {   /* 06032c73 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032c73u; recomp_jump(c, 0x6032c74u); return;
}

void fn_06032c74(X86 *RECOMP_CTX c) {
    {   /* 06032c74 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032c77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032c74u; recomp_jump(c, 0x6032c77u); return;
}

void fn_06032c77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032c77 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032c77u; recomp_jump(c, 0x6032c7au); return;
}

void fn_06032c7a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032c7a MOV ESI,EAX */
    c->eip = 0x6032c7au; recomp_jump(c, 0x6032c7cu); return;
}

void fn_06032c7c(X86 *RECOMP_CTX c) {
    {   /* 06032c7c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032c82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032c7cu; recomp_jump(c, 0x6032c82u); return;
}

void fn_06032c82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032c82 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032c82u; recomp_jump(c, 0x6032c84u); return;
}

void fn_06032c84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032c84 MOV ECX,ESI */
    c->eip = 0x6032c84u; recomp_jump(c, 0x6032c86u); return;
}

void fn_06032c86(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06032c86 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6032c86u; recomp_jump(c, 0x6032c8du); return;
}

void fn_06032c8d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032c8d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032c8du; recomp_jump(c, 0x6032c91u); return;
}

void fn_06032c91(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032c91 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032c91u; recomp_jump(c, 0x6032c95u); return;
}

void fn_06032c95(X86 *RECOMP_CTX c) {
    {   /* 06032c95 CALL dword ptr [EAX + 0xe0] */
        uint32_t t_ = rd32((c->r[0] + 0xe0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032c9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032c95u; recomp_jump(c, 0x6032c9bu); return;
}

void fn_06032c9b(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06032c9b MOVZX ECX,AL */
    c->eip = 0x6032c9bu; recomp_jump(c, 0x6032c9eu); return;
}

void fn_06032c9e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06032c9e MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6032c9eu; recomp_jump(c, 0x6032ca1u); return;
}

void fn_06032ca1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06032ca1 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032ca1u; recomp_jump(c, 0x6032ca4u); return;
}

void fn_06032ca4(X86 *RECOMP_CTX c) {
    {   /* 06032ca4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032ca4u; recomp_jump(c, 0x6032ca5u); return;
}

void fn_06032ca5(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06032ca5 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6032ca5u; recomp_jump(c, 0x6032ca8u); return;
}

void fn_06032ca8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032ca8 MOV ECX,EDI */
    c->eip = 0x6032ca8u; recomp_jump(c, 0x6032caau); return;
}

void fn_06032caa(X86 *RECOMP_CTX c) {
    {   /* 06032caa FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6032caau; recomp_jump(c, 0x6032cadu); return;
}

void fn_06032cad(X86 *RECOMP_CTX c) {
    {   /* 06032cad CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032cb2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6032cadu; recomp_jump(c, 0x6032cb2u); return;
}

void fn_06032cb2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032cb2 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032cb2u; recomp_jump(c, 0x6032cb5u); return;
}

void fn_06032cb5(X86 *RECOMP_CTX c) {
    {   /* 06032cb5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032cbau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6032cb5u; recomp_jump(c, 0x6032cbau); return;
}

void fn_06032cba(X86 *RECOMP_CTX c) {
    {   /* 06032cba CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6032cbau; recomp_jump(c, 0x6032cbeu); return;
}

void fn_06032cbe(X86 *RECOMP_CTX c) {
    {   /* 06032cbe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032cbeu; recomp_jump(c, 0x6032cbfu); return;
}

void fn_06032cbf(X86 *RECOMP_CTX c) {
    {   /* 06032cbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032cbfu; recomp_jump(c, 0x6032cc0u); return;
}

void fn_06032cc0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6032cc0u; recomp_jump(c, 0x6032cceu); return; }  /* 06032cc0 JNE 0x6032cce */
    c->eip = 0x6032cc0u; recomp_jump(c, 0x6032cc2u); return;
}

void fn_06032cc2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06032cc2 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6032cc2u; recomp_jump(c, 0x6032cc5u); return;
}

void fn_06032cc5(X86 *RECOMP_CTX c) {
    {   /* 06032cc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032cc5u; recomp_jump(c, 0x6032cc6u); return;
}

void fn_06032cc6(X86 *RECOMP_CTX c) {
    {   /* 06032cc6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032ccbu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6032cc6u; recomp_jump(c, 0x6032ccbu); return;
}

void fn_06032ccb(X86 *RECOMP_CTX c) {
    {   /* 06032ccb ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032ccbu; recomp_jump(c, 0x6032cceu); return;
}

void fn_06032cce(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032cce MOV ESP,EBP */
    c->eip = 0x6032cceu; recomp_jump(c, 0x6032cd0u); return;
}

void fn_06032cd0(X86 *RECOMP_CTX c) {
    {   /* 06032cd0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032cd0u; recomp_jump(c, 0x6032cd1u); return;
}

void fn_06032cd1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032cd1 RET 0xc */
}

void fn_06032ce0(X86 *RECOMP_CTX c) {
    {   /* 06032ce0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032ce0u; recomp_jump(c, 0x6032ce1u); return;
}

void fn_06032ce1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032ce1 MOV EBP,ESP */
    c->eip = 0x6032ce1u; recomp_jump(c, 0x6032ce3u); return;
}

void fn_06032ce3(X86 *RECOMP_CTX c) {
    {   /* 06032ce3 SUB ESP,0x40 */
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
    c->eip = 0x6032ce3u; recomp_jump(c, 0x6032ce6u); return;
}

void fn_06032ce6(X86 *RECOMP_CTX c) {
    {   /* 06032ce6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032ce6u; recomp_jump(c, 0x6032ce7u); return;
}

void fn_06032ce7(X86 *RECOMP_CTX c) {
    {   /* 06032ce7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032ce7u; recomp_jump(c, 0x6032ce8u); return;
}

void fn_06032ce8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032ce8 MOV EDI,ECX */
    c->eip = 0x6032ce8u; recomp_jump(c, 0x6032ceau); return;
}

void fn_06032cea(X86 *RECOMP_CTX c) {
    {   /* 06032cea PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032ceau; recomp_jump(c, 0x6032cefu); return;
}

void fn_06032cef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032cef LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032cefu; recomp_jump(c, 0x6032cf2u); return;
}

void fn_06032cf2(X86 *RECOMP_CTX c) {
    {   /* 06032cf2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032cf8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032cf2u; recomp_jump(c, 0x6032cf8u); return;
}

void fn_06032cf8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032cf8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032cf8u; recomp_jump(c, 0x6032cfeu); return;
}

void fn_06032cfe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032cfe MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032cfeu; recomp_jump(c, 0x6032d00u); return;
}

void fn_06032d00(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032d00 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032d00u; recomp_jump(c, 0x6032d03u); return;
}

void fn_06032d03(X86 *RECOMP_CTX c) {
    {   /* 06032d03 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032d03u; recomp_jump(c, 0x6032d04u); return;
}

void fn_06032d04(X86 *RECOMP_CTX c) {
    {   /* 06032d04 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032d07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032d04u; recomp_jump(c, 0x6032d07u); return;
}

void fn_06032d07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032d07 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032d07u; recomp_jump(c, 0x6032d0au); return;
}

void fn_06032d0a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032d0a MOV ESI,EAX */
    c->eip = 0x6032d0au; recomp_jump(c, 0x6032d0cu); return;
}

void fn_06032d0c(X86 *RECOMP_CTX c) {
    {   /* 06032d0c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032d12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032d0cu; recomp_jump(c, 0x6032d12u); return;
}

void fn_06032d12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032d12 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032d12u; recomp_jump(c, 0x6032d14u); return;
}

void fn_06032d14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032d14 MOV ECX,ESI */
    c->eip = 0x6032d14u; recomp_jump(c, 0x6032d16u); return;
}

void fn_06032d16(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06032d16 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6032d16u; recomp_jump(c, 0x6032d1du); return;
}

void fn_06032d1d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032d1d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032d1du; recomp_jump(c, 0x6032d21u); return;
}

void fn_06032d21(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032d21 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032d21u; recomp_jump(c, 0x6032d25u); return;
}

void fn_06032d25(X86 *RECOMP_CTX c) {
    {   /* 06032d25 CALL dword ptr [EAX + 0xf8] */
        uint32_t t_ = rd32((c->r[0] + 0xf8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032d2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032d25u; recomp_jump(c, 0x6032d2bu); return;
}

void fn_06032d2b(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06032d2b MOVZX ECX,AL */
    c->eip = 0x6032d2bu; recomp_jump(c, 0x6032d2eu); return;
}

void fn_06032d2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06032d2e MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6032d2eu; recomp_jump(c, 0x6032d31u); return;
}

void fn_06032d31(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06032d31 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032d31u; recomp_jump(c, 0x6032d34u); return;
}

void fn_06032d34(X86 *RECOMP_CTX c) {
    {   /* 06032d34 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032d34u; recomp_jump(c, 0x6032d35u); return;
}

void fn_06032d35(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06032d35 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6032d35u; recomp_jump(c, 0x6032d38u); return;
}

void fn_06032d38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032d38 MOV ECX,EDI */
    c->eip = 0x6032d38u; recomp_jump(c, 0x6032d3au); return;
}

void fn_06032d3a(X86 *RECOMP_CTX c) {
    {   /* 06032d3a FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6032d3au; recomp_jump(c, 0x6032d3du); return;
}

void fn_06032d3d(X86 *RECOMP_CTX c) {
    {   /* 06032d3d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032d42u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6032d3du; recomp_jump(c, 0x6032d42u); return;
}

void fn_06032d42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032d42 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032d42u; recomp_jump(c, 0x6032d45u); return;
}

void fn_06032d45(X86 *RECOMP_CTX c) {
    {   /* 06032d45 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032d4au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6032d45u; recomp_jump(c, 0x6032d4au); return;
}

void fn_06032d4a(X86 *RECOMP_CTX c) {
    {   /* 06032d4a CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6032d4au; recomp_jump(c, 0x6032d4eu); return;
}

void fn_06032d4e(X86 *RECOMP_CTX c) {
    {   /* 06032d4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032d4eu; recomp_jump(c, 0x6032d4fu); return;
}

void fn_06032d4f(X86 *RECOMP_CTX c) {
    {   /* 06032d4f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032d4fu; recomp_jump(c, 0x6032d50u); return;
}

void fn_06032d50(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6032d50u; recomp_jump(c, 0x6032d5eu); return; }  /* 06032d50 JNE 0x6032d5e */
    c->eip = 0x6032d50u; recomp_jump(c, 0x6032d52u); return;
}

void fn_06032d52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06032d52 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6032d52u; recomp_jump(c, 0x6032d55u); return;
}

void fn_06032d55(X86 *RECOMP_CTX c) {
    {   /* 06032d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032d55u; recomp_jump(c, 0x6032d56u); return;
}

void fn_06032d56(X86 *RECOMP_CTX c) {
    {   /* 06032d56 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032d5bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6032d56u; recomp_jump(c, 0x6032d5bu); return;
}

void fn_06032d5b(X86 *RECOMP_CTX c) {
    {   /* 06032d5b ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032d5bu; recomp_jump(c, 0x6032d5eu); return;
}

void fn_06032d5e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032d5e MOV ESP,EBP */
    c->eip = 0x6032d5eu; recomp_jump(c, 0x6032d60u); return;
}

void fn_06032d60(X86 *RECOMP_CTX c) {
    {   /* 06032d60 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032d60u; recomp_jump(c, 0x6032d61u); return;
}

void fn_06032d61(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032d61 RET 0xc */
}

void fn_06032d70(X86 *RECOMP_CTX c) {
    {   /* 06032d70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032d70u; recomp_jump(c, 0x6032d71u); return;
}

void fn_06032d71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032d71 MOV EBP,ESP */
    c->eip = 0x6032d71u; recomp_jump(c, 0x6032d73u); return;
}

void fn_06032d73(X86 *RECOMP_CTX c) {
    {   /* 06032d73 SUB ESP,0x40 */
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
    c->eip = 0x6032d73u; recomp_jump(c, 0x6032d76u); return;
}

void fn_06032d76(X86 *RECOMP_CTX c) {
    {   /* 06032d76 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032d76u; recomp_jump(c, 0x6032d77u); return;
}

void fn_06032d77(X86 *RECOMP_CTX c) {
    {   /* 06032d77 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032d77u; recomp_jump(c, 0x6032d78u); return;
}

void fn_06032d78(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032d78 MOV EDI,ECX */
    c->eip = 0x6032d78u; recomp_jump(c, 0x6032d7au); return;
}

void fn_06032d7a(X86 *RECOMP_CTX c) {
    {   /* 06032d7a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032d7au; recomp_jump(c, 0x6032d7fu); return;
}

void fn_06032d7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032d7f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032d7fu; recomp_jump(c, 0x6032d82u); return;
}

void fn_06032d82(X86 *RECOMP_CTX c) {
    {   /* 06032d82 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032d88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032d82u; recomp_jump(c, 0x6032d88u); return;
}

void fn_06032d88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032d88 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032d88u; recomp_jump(c, 0x6032d8eu); return;
}

void fn_06032d8e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032d8e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032d8eu; recomp_jump(c, 0x6032d90u); return;
}

void fn_06032d90(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032d90 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032d90u; recomp_jump(c, 0x6032d93u); return;
}

void fn_06032d93(X86 *RECOMP_CTX c) {
    {   /* 06032d93 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032d93u; recomp_jump(c, 0x6032d94u); return;
}

void fn_06032d94(X86 *RECOMP_CTX c) {
    {   /* 06032d94 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032d97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032d94u; recomp_jump(c, 0x6032d97u); return;
}

void fn_06032d97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032d97 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032d97u; recomp_jump(c, 0x6032d9au); return;
}

void fn_06032d9a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032d9a MOV ESI,EAX */
    c->eip = 0x6032d9au; recomp_jump(c, 0x6032d9cu); return;
}

void fn_06032d9c(X86 *RECOMP_CTX c) {
    {   /* 06032d9c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032da2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032d9cu; recomp_jump(c, 0x6032da2u); return;
}

void fn_06032da2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032da2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032da2u; recomp_jump(c, 0x6032da4u); return;
}

void fn_06032da4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032da4 MOV ECX,ESI */
    c->eip = 0x6032da4u; recomp_jump(c, 0x6032da6u); return;
}

void fn_06032da6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06032da6 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6032da6u; recomp_jump(c, 0x6032dadu); return;
}

void fn_06032dad(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032dad MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032dadu; recomp_jump(c, 0x6032db1u); return;
}

void fn_06032db1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032db1 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032db1u; recomp_jump(c, 0x6032db5u); return;
}

void fn_06032db5(X86 *RECOMP_CTX c) {
    {   /* 06032db5 CALL dword ptr [EAX + 0xd0] */
        uint32_t t_ = rd32((c->r[0] + 0xd0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032dbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032db5u; recomp_jump(c, 0x6032dbbu); return;
}

void fn_06032dbb(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06032dbb MOVZX ECX,AL */
    c->eip = 0x6032dbbu; recomp_jump(c, 0x6032dbeu); return;
}

void fn_06032dbe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06032dbe MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6032dbeu; recomp_jump(c, 0x6032dc1u); return;
}

void fn_06032dc1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06032dc1 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032dc1u; recomp_jump(c, 0x6032dc4u); return;
}

void fn_06032dc4(X86 *RECOMP_CTX c) {
    {   /* 06032dc4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032dc4u; recomp_jump(c, 0x6032dc5u); return;
}

void fn_06032dc5(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06032dc5 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6032dc5u; recomp_jump(c, 0x6032dc8u); return;
}

void fn_06032dc8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032dc8 MOV ECX,EDI */
    c->eip = 0x6032dc8u; recomp_jump(c, 0x6032dcau); return;
}

void fn_06032dca(X86 *RECOMP_CTX c) {
    {   /* 06032dca FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6032dcau; recomp_jump(c, 0x6032dcdu); return;
}

void fn_06032dcd(X86 *RECOMP_CTX c) {
    {   /* 06032dcd CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032dd2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6032dcdu; recomp_jump(c, 0x6032dd2u); return;
}

void fn_06032dd2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032dd2 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032dd2u; recomp_jump(c, 0x6032dd5u); return;
}

void fn_06032dd5(X86 *RECOMP_CTX c) {
    {   /* 06032dd5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032ddau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6032dd5u; recomp_jump(c, 0x6032ddau); return;
}

void fn_06032dda(X86 *RECOMP_CTX c) {
    {   /* 06032dda CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6032ddau; recomp_jump(c, 0x6032ddeu); return;
}

void fn_06032dde(X86 *RECOMP_CTX c) {
    {   /* 06032dde POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032ddeu; recomp_jump(c, 0x6032ddfu); return;
}

void fn_06032ddf(X86 *RECOMP_CTX c) {
    {   /* 06032ddf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032ddfu; recomp_jump(c, 0x6032de0u); return;
}

void fn_06032de0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6032de0u; recomp_jump(c, 0x6032deeu); return; }  /* 06032de0 JNE 0x6032dee */
    c->eip = 0x6032de0u; recomp_jump(c, 0x6032de2u); return;
}

void fn_06032de2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06032de2 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6032de2u; recomp_jump(c, 0x6032de5u); return;
}

void fn_06032de5(X86 *RECOMP_CTX c) {
    {   /* 06032de5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032de5u; recomp_jump(c, 0x6032de6u); return;
}

void fn_06032de6(X86 *RECOMP_CTX c) {
    {   /* 06032de6 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032debu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6032de6u; recomp_jump(c, 0x6032debu); return;
}

void fn_06032deb(X86 *RECOMP_CTX c) {
    {   /* 06032deb ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032debu; recomp_jump(c, 0x6032deeu); return;
}

void fn_06032dee(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032dee MOV ESP,EBP */
    c->eip = 0x6032deeu; recomp_jump(c, 0x6032df0u); return;
}

void fn_06032df0(X86 *RECOMP_CTX c) {
    {   /* 06032df0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032df0u; recomp_jump(c, 0x6032df1u); return;
}

void fn_06032df1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032df1 RET 0xc */
}

void fn_06032e00(X86 *RECOMP_CTX c) {
    {   /* 06032e00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e00u; recomp_jump(c, 0x6032e01u); return;
}

void fn_06032e01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032e01 MOV EBP,ESP */
    c->eip = 0x6032e01u; recomp_jump(c, 0x6032e03u); return;
}

void fn_06032e03(X86 *RECOMP_CTX c) {
    {   /* 06032e03 SUB ESP,0x40 */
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
    c->eip = 0x6032e03u; recomp_jump(c, 0x6032e06u); return;
}

void fn_06032e06(X86 *RECOMP_CTX c) {
    {   /* 06032e06 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e06u; recomp_jump(c, 0x6032e07u); return;
}

void fn_06032e07(X86 *RECOMP_CTX c) {
    {   /* 06032e07 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e07u; recomp_jump(c, 0x6032e08u); return;
}

void fn_06032e08(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032e08 MOV EDI,ECX */
    c->eip = 0x6032e08u; recomp_jump(c, 0x6032e0au); return;
}

void fn_06032e0a(X86 *RECOMP_CTX c) {
    {   /* 06032e0a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e0au; recomp_jump(c, 0x6032e0fu); return;
}

void fn_06032e0f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032e0f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032e0fu; recomp_jump(c, 0x6032e12u); return;
}

void fn_06032e12(X86 *RECOMP_CTX c) {
    {   /* 06032e12 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032e18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032e12u; recomp_jump(c, 0x6032e18u); return;
}

void fn_06032e18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032e18 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032e18u; recomp_jump(c, 0x6032e1eu); return;
}

void fn_06032e1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032e1e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032e1eu; recomp_jump(c, 0x6032e20u); return;
}

void fn_06032e20(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032e20 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032e20u; recomp_jump(c, 0x6032e23u); return;
}

void fn_06032e23(X86 *RECOMP_CTX c) {
    {   /* 06032e23 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e23u; recomp_jump(c, 0x6032e24u); return;
}

void fn_06032e24(X86 *RECOMP_CTX c) {
    {   /* 06032e24 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032e27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032e24u; recomp_jump(c, 0x6032e27u); return;
}

void fn_06032e27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032e27 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032e27u; recomp_jump(c, 0x6032e2au); return;
}

void fn_06032e2a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032e2a MOV ESI,EAX */
    c->eip = 0x6032e2au; recomp_jump(c, 0x6032e2cu); return;
}

void fn_06032e2c(X86 *RECOMP_CTX c) {
    {   /* 06032e2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032e32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032e2cu; recomp_jump(c, 0x6032e32u); return;
}

void fn_06032e32(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032e32 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032e32u; recomp_jump(c, 0x6032e34u); return;
}

void fn_06032e34(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032e34 MOV ECX,ESI */
    c->eip = 0x6032e34u; recomp_jump(c, 0x6032e36u); return;
}

void fn_06032e36(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 06032e36 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x6032e36u; recomp_jump(c, 0x6032e3du); return;
}

void fn_06032e3d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032e3d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032e3du; recomp_jump(c, 0x6032e41u); return;
}

void fn_06032e41(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032e41 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032e41u; recomp_jump(c, 0x6032e45u); return;
}

void fn_06032e45(X86 *RECOMP_CTX c) {
    {   /* 06032e45 CALL dword ptr [EAX + 0xc8] */
        uint32_t t_ = rd32((c->r[0] + 0xc8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032e4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032e45u; recomp_jump(c, 0x6032e4bu); return;
}

void fn_06032e4b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06032e4b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6032e4bu; recomp_jump(c, 0x6032e4eu); return;
}

void fn_06032e4e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06032e4e FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6032e4eu; recomp_jump(c, 0x6032e51u); return;
}

void fn_06032e51(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032e51 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032e51u; recomp_jump(c, 0x6032e54u); return;
}

void fn_06032e54(X86 *RECOMP_CTX c) {
    {   /* 06032e54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e54u; recomp_jump(c, 0x6032e55u); return;
}

void fn_06032e55(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032e55 MOV ECX,EDI */
    c->eip = 0x6032e55u; recomp_jump(c, 0x6032e57u); return;
}

void fn_06032e57(X86 *RECOMP_CTX c) {
    {   /* 06032e57 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6032e57u; recomp_jump(c, 0x6032e5au); return;
}

void fn_06032e5a(X86 *RECOMP_CTX c) {
    {   /* 06032e5a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032e5fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6032e5au; recomp_jump(c, 0x6032e5fu); return;
}

void fn_06032e5f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032e5f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032e5fu; recomp_jump(c, 0x6032e62u); return;
}

void fn_06032e62(X86 *RECOMP_CTX c) {
    {   /* 06032e62 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032e67u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6032e62u; recomp_jump(c, 0x6032e67u); return;
}

void fn_06032e67(X86 *RECOMP_CTX c) {
    {   /* 06032e67 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6032e67u; recomp_jump(c, 0x6032e6bu); return;
}

void fn_06032e6b(X86 *RECOMP_CTX c) {
    {   /* 06032e6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032e6bu; recomp_jump(c, 0x6032e6cu); return;
}

void fn_06032e6c(X86 *RECOMP_CTX c) {
    {   /* 06032e6c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032e6cu; recomp_jump(c, 0x6032e6du); return;
}

void fn_06032e6d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6032e6du; recomp_jump(c, 0x6032e7bu); return; }  /* 06032e6d JNE 0x6032e7b */
    c->eip = 0x6032e6du; recomp_jump(c, 0x6032e6fu); return;
}

void fn_06032e6f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 06032e6f MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6032e6fu; recomp_jump(c, 0x6032e72u); return;
}

void fn_06032e72(X86 *RECOMP_CTX c) {
    {   /* 06032e72 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e72u; recomp_jump(c, 0x6032e73u); return;
}

void fn_06032e73(X86 *RECOMP_CTX c) {
    {   /* 06032e73 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032e78u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6032e73u; recomp_jump(c, 0x6032e78u); return;
}

void fn_06032e78(X86 *RECOMP_CTX c) {
    {   /* 06032e78 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032e78u; recomp_jump(c, 0x6032e7bu); return;
}

void fn_06032e7b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032e7b MOV ESP,EBP */
    c->eip = 0x6032e7bu; recomp_jump(c, 0x6032e7du); return;
}

void fn_06032e7d(X86 *RECOMP_CTX c) {
    {   /* 06032e7d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032e7du; recomp_jump(c, 0x6032e7eu); return;
}

void fn_06032e7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032e7e RET 0xc */
}

void fn_06032e90(X86 *RECOMP_CTX c) {
    {   /* 06032e90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e90u; recomp_jump(c, 0x6032e91u); return;
}

void fn_06032e91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032e91 MOV EBP,ESP */
    c->eip = 0x6032e91u; recomp_jump(c, 0x6032e93u); return;
}

void fn_06032e93(X86 *RECOMP_CTX c) {
    {   /* 06032e93 SUB ESP,0x40 */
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
    c->eip = 0x6032e93u; recomp_jump(c, 0x6032e96u); return;
}

void fn_06032e96(X86 *RECOMP_CTX c) {
    {   /* 06032e96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e96u; recomp_jump(c, 0x6032e97u); return;
}

void fn_06032e97(X86 *RECOMP_CTX c) {
    {   /* 06032e97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e97u; recomp_jump(c, 0x6032e98u); return;
}

void fn_06032e98(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032e98 MOV EDI,ECX */
    c->eip = 0x6032e98u; recomp_jump(c, 0x6032e9au); return;
}

void fn_06032e9a(X86 *RECOMP_CTX c) {
    {   /* 06032e9a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032e9au; recomp_jump(c, 0x6032e9fu); return;
}

void fn_06032e9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032e9f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032e9fu; recomp_jump(c, 0x6032ea2u); return;
}

void fn_06032ea2(X86 *RECOMP_CTX c) {
    {   /* 06032ea2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032ea8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032ea2u; recomp_jump(c, 0x6032ea8u); return;
}

void fn_06032ea8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032ea8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032ea8u; recomp_jump(c, 0x6032eaeu); return;
}

void fn_06032eae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032eae MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032eaeu; recomp_jump(c, 0x6032eb0u); return;
}

void fn_06032eb0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032eb0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032eb0u; recomp_jump(c, 0x6032eb3u); return;
}

void fn_06032eb3(X86 *RECOMP_CTX c) {
    {   /* 06032eb3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032eb3u; recomp_jump(c, 0x6032eb4u); return;
}

void fn_06032eb4(X86 *RECOMP_CTX c) {
    {   /* 06032eb4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032eb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032eb4u; recomp_jump(c, 0x6032eb7u); return;
}

void fn_06032eb7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032eb7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032eb7u; recomp_jump(c, 0x6032ebau); return;
}

void fn_06032eba(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032eba MOV ESI,EAX */
    c->eip = 0x6032ebau; recomp_jump(c, 0x6032ebcu); return;
}

void fn_06032ebc(X86 *RECOMP_CTX c) {
    {   /* 06032ebc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032ec2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032ebcu; recomp_jump(c, 0x6032ec2u); return;
}

void fn_06032ec2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032ec2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032ec2u; recomp_jump(c, 0x6032ec4u); return;
}

void fn_06032ec4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032ec4 MOV ECX,ESI */
    c->eip = 0x6032ec4u; recomp_jump(c, 0x6032ec6u); return;
}

void fn_06032ec6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06032ec6 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6032ec6u; recomp_jump(c, 0x6032ecdu); return;
}

void fn_06032ecd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032ecd MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032ecdu; recomp_jump(c, 0x6032ed1u); return;
}

void fn_06032ed1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032ed1 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032ed1u; recomp_jump(c, 0x6032ed5u); return;
}

void fn_06032ed5(X86 *RECOMP_CTX c) {
    {   /* 06032ed5 CALL dword ptr [EAX + 0xa8] */
        uint32_t t_ = rd32((c->r[0] + 0xa8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032edbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032ed5u; recomp_jump(c, 0x6032edbu); return;
}

void fn_06032edb(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06032edb MOVZX ECX,AL */
    c->eip = 0x6032edbu; recomp_jump(c, 0x6032edeu); return;
}

void fn_06032ede(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06032ede MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6032edeu; recomp_jump(c, 0x6032ee1u); return;
}

void fn_06032ee1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06032ee1 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032ee1u; recomp_jump(c, 0x6032ee4u); return;
}

void fn_06032ee4(X86 *RECOMP_CTX c) {
    {   /* 06032ee4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032ee4u; recomp_jump(c, 0x6032ee5u); return;
}

void fn_06032ee5(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06032ee5 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6032ee5u; recomp_jump(c, 0x6032ee8u); return;
}

void fn_06032ee8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032ee8 MOV ECX,EDI */
    c->eip = 0x6032ee8u; recomp_jump(c, 0x6032eeau); return;
}

void fn_06032eea(X86 *RECOMP_CTX c) {
    {   /* 06032eea FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6032eeau; recomp_jump(c, 0x6032eedu); return;
}

void fn_06032eed(X86 *RECOMP_CTX c) {
    {   /* 06032eed CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032ef2u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6032eedu; recomp_jump(c, 0x6032ef2u); return;
}

void fn_06032ef2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032ef2 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032ef2u; recomp_jump(c, 0x6032ef5u); return;
}

void fn_06032ef5(X86 *RECOMP_CTX c) {
    {   /* 06032ef5 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032efau);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6032ef5u; recomp_jump(c, 0x6032efau); return;
}

void fn_06032efa(X86 *RECOMP_CTX c) {
    {   /* 06032efa CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6032efau; recomp_jump(c, 0x6032efeu); return;
}

void fn_06032efe(X86 *RECOMP_CTX c) {
    {   /* 06032efe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032efeu; recomp_jump(c, 0x6032effu); return;
}

void fn_06032eff(X86 *RECOMP_CTX c) {
    {   /* 06032eff POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032effu; recomp_jump(c, 0x6032f00u); return;
}

void fn_06032f00(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6032f00u; recomp_jump(c, 0x6032f0eu); return; }  /* 06032f00 JNE 0x6032f0e */
    c->eip = 0x6032f00u; recomp_jump(c, 0x6032f02u); return;
}

void fn_06032f02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06032f02 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6032f02u; recomp_jump(c, 0x6032f05u); return;
}

void fn_06032f05(X86 *RECOMP_CTX c) {
    {   /* 06032f05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032f05u; recomp_jump(c, 0x6032f06u); return;
}

void fn_06032f06(X86 *RECOMP_CTX c) {
    {   /* 06032f06 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032f0bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6032f06u; recomp_jump(c, 0x6032f0bu); return;
}

void fn_06032f0b(X86 *RECOMP_CTX c) {
    {   /* 06032f0b ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032f0bu; recomp_jump(c, 0x6032f0eu); return;
}

void fn_06032f0e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032f0e MOV ESP,EBP */
    c->eip = 0x6032f0eu; recomp_jump(c, 0x6032f10u); return;
}

void fn_06032f10(X86 *RECOMP_CTX c) {
    {   /* 06032f10 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032f10u; recomp_jump(c, 0x6032f11u); return;
}

void fn_06032f11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032f11 RET 0xc */
}

void fn_06032f20(X86 *RECOMP_CTX c) {
    {   /* 06032f20 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032f20u; recomp_jump(c, 0x6032f21u); return;
}

void fn_06032f21(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032f21 MOV EBP,ESP */
    c->eip = 0x6032f21u; recomp_jump(c, 0x6032f23u); return;
}

void fn_06032f23(X86 *RECOMP_CTX c) {
    {   /* 06032f23 SUB ESP,0x40 */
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
    c->eip = 0x6032f23u; recomp_jump(c, 0x6032f26u); return;
}

void fn_06032f26(X86 *RECOMP_CTX c) {
    {   /* 06032f26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032f26u; recomp_jump(c, 0x6032f27u); return;
}

void fn_06032f27(X86 *RECOMP_CTX c) {
    {   /* 06032f27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032f27u; recomp_jump(c, 0x6032f28u); return;
}

void fn_06032f28(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032f28 MOV EDI,ECX */
    c->eip = 0x6032f28u; recomp_jump(c, 0x6032f2au); return;
}

void fn_06032f2a(X86 *RECOMP_CTX c) {
    {   /* 06032f2a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032f2au; recomp_jump(c, 0x6032f2fu); return;
}

void fn_06032f2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032f2f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032f2fu; recomp_jump(c, 0x6032f32u); return;
}

void fn_06032f32(X86 *RECOMP_CTX c) {
    {   /* 06032f32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032f38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032f32u; recomp_jump(c, 0x6032f38u); return;
}

void fn_06032f38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032f38 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032f38u; recomp_jump(c, 0x6032f3eu); return;
}

void fn_06032f3e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032f3e MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032f3eu; recomp_jump(c, 0x6032f40u); return;
}

void fn_06032f40(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032f40 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032f40u; recomp_jump(c, 0x6032f43u); return;
}

void fn_06032f43(X86 *RECOMP_CTX c) {
    {   /* 06032f43 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032f43u; recomp_jump(c, 0x6032f44u); return;
}

void fn_06032f44(X86 *RECOMP_CTX c) {
    {   /* 06032f44 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032f47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032f44u; recomp_jump(c, 0x6032f47u); return;
}

void fn_06032f47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032f47 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032f47u; recomp_jump(c, 0x6032f4au); return;
}

void fn_06032f4a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032f4a MOV ESI,EAX */
    c->eip = 0x6032f4au; recomp_jump(c, 0x6032f4cu); return;
}

void fn_06032f4c(X86 *RECOMP_CTX c) {
    {   /* 06032f4c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032f52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032f4cu; recomp_jump(c, 0x6032f52u); return;
}

void fn_06032f52(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032f52 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032f52u; recomp_jump(c, 0x6032f54u); return;
}

void fn_06032f54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032f54 MOV ECX,ESI */
    c->eip = 0x6032f54u; recomp_jump(c, 0x6032f56u); return;
}

void fn_06032f56(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 06032f56 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x6032f56u; recomp_jump(c, 0x6032f5du); return;
}

void fn_06032f5d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032f5d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032f5du; recomp_jump(c, 0x6032f61u); return;
}

void fn_06032f61(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032f61 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032f61u; recomp_jump(c, 0x6032f65u); return;
}

void fn_06032f65(X86 *RECOMP_CTX c) {
    {   /* 06032f65 CALL dword ptr [EAX + 0xb0] */
        uint32_t t_ = rd32((c->r[0] + 0xb0u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032f6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032f65u; recomp_jump(c, 0x6032f6bu); return;
}

void fn_06032f6b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06032f6b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6032f6bu; recomp_jump(c, 0x6032f6eu); return;
}

void fn_06032f6e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06032f6e FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6032f6eu; recomp_jump(c, 0x6032f71u); return;
}

void fn_06032f71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032f71 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032f71u; recomp_jump(c, 0x6032f74u); return;
}

void fn_06032f74(X86 *RECOMP_CTX c) {
    {   /* 06032f74 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032f74u; recomp_jump(c, 0x6032f75u); return;
}

void fn_06032f75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06032f75 MOV ECX,EDI */
    c->eip = 0x6032f75u; recomp_jump(c, 0x6032f77u); return;
}

void fn_06032f77(X86 *RECOMP_CTX c) {
    {   /* 06032f77 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6032f77u; recomp_jump(c, 0x6032f7au); return;
}

void fn_06032f7a(X86 *RECOMP_CTX c) {
    {   /* 06032f7a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032f7fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6032f7au; recomp_jump(c, 0x6032f7fu); return;
}

void fn_06032f7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06032f7f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6032f7fu; recomp_jump(c, 0x6032f82u); return;
}

void fn_06032f82(X86 *RECOMP_CTX c) {
    {   /* 06032f82 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032f87u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6032f82u; recomp_jump(c, 0x6032f87u); return;
}

void fn_06032f87(X86 *RECOMP_CTX c) {
    {   /* 06032f87 CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x6032f87u; recomp_jump(c, 0x6032f8bu); return;
}

void fn_06032f8b(X86 *RECOMP_CTX c) {
    {   /* 06032f8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6032f8bu; recomp_jump(c, 0x6032f8cu); return;
}

void fn_06032f8c(X86 *RECOMP_CTX c) {
    {   /* 06032f8c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6032f8cu; recomp_jump(c, 0x6032f8du); return;
}

void fn_06032f8d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6032f8du; recomp_jump(c, 0x6032f9bu); return; }  /* 06032f8d JNE 0x6032f9b */
    c->eip = 0x6032f8du; recomp_jump(c, 0x6032f8fu); return;
}

void fn_06032f8f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd4u));  /* 06032f8f MOV EDX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6032f8fu; recomp_jump(c, 0x6032f92u); return;
}

void fn_06032f92(X86 *RECOMP_CTX c) {
    {   /* 06032f92 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032f92u; recomp_jump(c, 0x6032f93u); return;
}

void fn_06032f93(X86 *RECOMP_CTX c) {
    {   /* 06032f93 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6032f98u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6032f93u; recomp_jump(c, 0x6032f98u); return;
}

void fn_06032f98(X86 *RECOMP_CTX c) {
    {   /* 06032f98 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6032f98u; recomp_jump(c, 0x6032f9bu); return;
}

void fn_06032f9b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06032f9b MOV ESP,EBP */
    c->eip = 0x6032f9bu; recomp_jump(c, 0x6032f9du); return;
}

void fn_06032f9d(X86 *RECOMP_CTX c) {
    {   /* 06032f9d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6032f9du; recomp_jump(c, 0x6032f9eu); return;
}

void fn_06032f9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06032f9e RET 0xc */
}

void fn_06032fb0(X86 *RECOMP_CTX c) {
    {   /* 06032fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032fb0u; recomp_jump(c, 0x6032fb1u); return;
}

void fn_06032fb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06032fb1 MOV EBP,ESP */
    c->eip = 0x6032fb1u; recomp_jump(c, 0x6032fb3u); return;
}

void fn_06032fb3(X86 *RECOMP_CTX c) {
    {   /* 06032fb3 SUB ESP,0x40 */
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
    c->eip = 0x6032fb3u; recomp_jump(c, 0x6032fb6u); return;
}

void fn_06032fb6(X86 *RECOMP_CTX c) {
    {   /* 06032fb6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032fb6u; recomp_jump(c, 0x6032fb7u); return;
}

void fn_06032fb7(X86 *RECOMP_CTX c) {
    {   /* 06032fb7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032fb7u; recomp_jump(c, 0x6032fb8u); return;
}

void fn_06032fb8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06032fb8 MOV EDI,ECX */
    c->eip = 0x6032fb8u; recomp_jump(c, 0x6032fbau); return;
}

void fn_06032fba(X86 *RECOMP_CTX c) {
    {   /* 06032fba PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032fbau; recomp_jump(c, 0x6032fbfu); return;
}

void fn_06032fbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032fbf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032fbfu; recomp_jump(c, 0x6032fc2u); return;
}

void fn_06032fc2(X86 *RECOMP_CTX c) {
    {   /* 06032fc2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032fc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032fc2u; recomp_jump(c, 0x6032fc8u); return;
}

void fn_06032fc8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06032fc8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6032fc8u; recomp_jump(c, 0x6032fceu); return;
}

void fn_06032fce(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06032fce MOV EAX,dword ptr [ECX] */
    c->eip = 0x6032fceu; recomp_jump(c, 0x6032fd0u); return;
}

void fn_06032fd0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06032fd0 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032fd0u; recomp_jump(c, 0x6032fd3u); return;
}

void fn_06032fd3(X86 *RECOMP_CTX c) {
    {   /* 06032fd3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6032fd3u; recomp_jump(c, 0x6032fd4u); return;
}

void fn_06032fd4(X86 *RECOMP_CTX c) {
    {   /* 06032fd4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032fd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032fd4u; recomp_jump(c, 0x6032fd7u); return;
}

void fn_06032fd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06032fd7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6032fd7u; recomp_jump(c, 0x6032fdau); return;
}

void fn_06032fda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06032fda MOV ESI,EAX */
    c->eip = 0x6032fdau; recomp_jump(c, 0x6032fdcu); return;
}

void fn_06032fdc(X86 *RECOMP_CTX c) {
    {   /* 06032fdc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6032fe2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032fdcu; recomp_jump(c, 0x6032fe2u); return;
}

void fn_06032fe2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06032fe2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6032fe2u; recomp_jump(c, 0x6032fe4u); return;
}

void fn_06032fe4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06032fe4 MOV ECX,ESI */
    c->eip = 0x6032fe4u; recomp_jump(c, 0x6032fe6u); return;
}

void fn_06032fe6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x3u));  /* 06032fe6 MOV dword ptr [EBP + -0x40],0x3 */
    c->eip = 0x6032fe6u; recomp_jump(c, 0x6032fedu); return;
}

void fn_06032fed(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 06032fed MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x6032fedu; recomp_jump(c, 0x6032ff1u); return;
}

void fn_06032ff1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06032ff1 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6032ff1u; recomp_jump(c, 0x6032ff5u); return;
}

void fn_06032ff5(X86 *RECOMP_CTX c) {
    {   /* 06032ff5 CALL dword ptr [EAX + 0xb8] */
        uint32_t t_ = rd32((c->r[0] + 0xb8u));
        c->r[4] -= 4; wr32(c->r[4], 0x6032ffbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6032ff5u; recomp_jump(c, 0x6032ffbu); return;
}

void fn_06032ffb(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint8_t)c->r[0]);  /* 06032ffb MOVZX ECX,AL */
    c->eip = 0x6032ffbu; recomp_jump(c, 0x6032ffeu); return;
}

void fn_06032ffe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06032ffe MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6032ffeu; recomp_jump(c, 0x6033001u); return;
}

void fn_06033001(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc0u);  /* 06033001 LEA EDX,dword ptr [EBP + -0x40] */
    c->eip = 0x6033001u; recomp_jump(c, 0x6033004u); return;
}

void fn_06033004(X86 *RECOMP_CTX c) {
    {   /* 06033004 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033004u; recomp_jump(c, 0x6033005u); return;
}

void fn_06033005(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 06033005 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x6033005u; recomp_jump(c, 0x6033008u); return;
}

void fn_06033008(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06033008 MOV ECX,EDI */
    c->eip = 0x6033008u; recomp_jump(c, 0x603300au); return;
}

void fn_0603300a(X86 *RECOMP_CTX c) {
    {   /* 0603300a FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603300au; recomp_jump(c, 0x603300du); return;
}

void fn_0603300d(X86 *RECOMP_CTX c) {
    {   /* 0603300d CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033012u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603300du; recomp_jump(c, 0x6033012u); return;
}

void fn_06033012(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06033012 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6033012u; recomp_jump(c, 0x6033015u); return;
}

void fn_06033015(X86 *RECOMP_CTX c) {
    {   /* 06033015 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603301au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6033015u; recomp_jump(c, 0x603301au); return;
}

void fn_0603301a(X86 *RECOMP_CTX c) {
    {   /* 0603301a CMP byte ptr [EBP + -0x38],0xff */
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
    c->eip = 0x603301au; recomp_jump(c, 0x603301eu); return;
}

void fn_0603301e(X86 *RECOMP_CTX c) {
    {   /* 0603301e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x603301eu; recomp_jump(c, 0x603301fu); return;
}

void fn_0603301f(X86 *RECOMP_CTX c) {
    {   /* 0603301f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x603301fu; recomp_jump(c, 0x6033020u); return;
}

void fn_06033020(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6033020u; recomp_jump(c, 0x603302eu); return; }  /* 06033020 JNE 0x603302e */
    c->eip = 0x6033020u; recomp_jump(c, 0x6033022u); return;
}

void fn_06033022(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffd4u));  /* 06033022 MOV EAX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6033022u; recomp_jump(c, 0x6033025u); return;
}

void fn_06033025(X86 *RECOMP_CTX c) {
    {   /* 06033025 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033025u; recomp_jump(c, 0x6033026u); return;
}

void fn_06033026(X86 *RECOMP_CTX c) {
    {   /* 06033026 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x603302bu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6033026u; recomp_jump(c, 0x603302bu); return;
}

void fn_0603302b(X86 *RECOMP_CTX c) {
    {   /* 0603302b ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603302bu; recomp_jump(c, 0x603302eu); return;
}

void fn_0603302e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0603302e MOV ESP,EBP */
    c->eip = 0x603302eu; recomp_jump(c, 0x6033030u); return;
}

void fn_06033030(X86 *RECOMP_CTX c) {
    {   /* 06033030 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6033030u; recomp_jump(c, 0x6033031u); return;
}

void fn_06033031(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06033031 RET 0xc */
}

void fn_06033040(X86 *RECOMP_CTX c) {
    {   /* 06033040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033040u; recomp_jump(c, 0x6033041u); return;
}

void fn_06033041(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06033041 MOV EBP,ESP */
    c->eip = 0x6033041u; recomp_jump(c, 0x6033043u); return;
}

void fn_06033043(X86 *RECOMP_CTX c) {
    {   /* 06033043 SUB ESP,0x3c */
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
    c->eip = 0x6033043u; recomp_jump(c, 0x6033046u); return;
}

void fn_06033046(X86 *RECOMP_CTX c) {
    {   /* 06033046 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033046u; recomp_jump(c, 0x6033047u); return;
}

void fn_06033047(X86 *RECOMP_CTX c) {
    {   /* 06033047 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033047u; recomp_jump(c, 0x6033048u); return;
}

void fn_06033048(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06033048 MOV EDI,ECX */
    c->eip = 0x6033048u; recomp_jump(c, 0x603304au); return;
}

void fn_0603304a(X86 *RECOMP_CTX c) {
    {   /* 0603304a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603304au; recomp_jump(c, 0x603304fu); return;
}

void fn_0603304f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0603304f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x603304fu; recomp_jump(c, 0x6033052u); return;
}

void fn_06033052(X86 *RECOMP_CTX c) {
    {   /* 06033052 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6033058u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6033052u; recomp_jump(c, 0x6033058u); return;
}

void fn_06033058(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06033058 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6033058u; recomp_jump(c, 0x603305eu); return;
}

void fn_0603305e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603305e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603305eu; recomp_jump(c, 0x6033060u); return;
}

void fn_06033060(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 06033060 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6033060u; recomp_jump(c, 0x6033063u); return;
}

void fn_06033063(X86 *RECOMP_CTX c) {
    {   /* 06033063 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033063u; recomp_jump(c, 0x6033064u); return;
}

void fn_06033064(X86 *RECOMP_CTX c) {
    {   /* 06033064 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6033067u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6033064u; recomp_jump(c, 0x6033067u); return;
}

void fn_06033067(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06033067 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6033067u; recomp_jump(c, 0x603306au); return;
}

void fn_0603306a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603306a MOV ESI,EAX */
    c->eip = 0x603306au; recomp_jump(c, 0x603306cu); return;
}

void fn_0603306c(X86 *RECOMP_CTX c) {
    {   /* 0603306c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6033072u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603306cu; recomp_jump(c, 0x6033072u); return;
}

void fn_06033072(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06033072 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6033072u; recomp_jump(c, 0x6033074u); return;
}

void fn_06033074(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06033074 MOV ECX,ESI */
    c->eip = 0x6033074u; recomp_jump(c, 0x6033076u); return;
}

void fn_06033076(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 06033076 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x6033076u; recomp_jump(c, 0x603307du); return;
}

void fn_0603307d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 0603307d MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x603307du; recomp_jump(c, 0x6033081u); return;
}

void fn_06033081(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 06033081 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x6033081u; recomp_jump(c, 0x6033085u); return;
}

void fn_06033085(X86 *RECOMP_CTX c) {
    {   /* 06033085 CALL dword ptr [EAX + 0xc0] */
        uint32_t t_ = rd32((c->r[0] + 0xc0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603308bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6033085u; recomp_jump(c, 0x603308bu); return;
}

void fn_0603308b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0603308b LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x603308bu; recomp_jump(c, 0x603308eu); return;
}

void fn_0603308e(X86 *RECOMP_CTX c) {
    {   /* 0603308e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603308eu; recomp_jump(c, 0x603308fu); return;
}

void fn_0603308f(X86 *RECOMP_CTX c) {
    {   /* 0603308f FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603308fu; recomp_jump(c, 0x6033092u); return;
}

void fn_06033092(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06033092 MOV ECX,EDI */
    c->eip = 0x6033092u; recomp_jump(c, 0x6033094u); return;
}

void fn_06033094(X86 *RECOMP_CTX c) {
    {   /* 06033094 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033099u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6033094u; recomp_jump(c, 0x6033099u); return;
}

void fn_06033099(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06033099 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6033099u; recomp_jump(c, 0x603309cu); return;
}

void fn_0603309c(X86 *RECOMP_CTX c) {
    {   /* 0603309c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60330a1u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603309cu; recomp_jump(c, 0x60330a1u); return;
}

void fn_060330a1(X86 *RECOMP_CTX c) {
    {   /* 060330a1 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x60330a1u; recomp_jump(c, 0x60330a5u); return;
}

void fn_060330a5(X86 *RECOMP_CTX c) {
    {   /* 060330a5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60330a5u; recomp_jump(c, 0x60330a6u); return;
}

void fn_060330a6(X86 *RECOMP_CTX c) {
    {   /* 060330a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60330a6u; recomp_jump(c, 0x60330a7u); return;
}

void fn_060330a7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60330a7u; recomp_jump(c, 0x60330b5u); return; }  /* 060330a7 JNE 0x60330b5 */
    c->eip = 0x60330a7u; recomp_jump(c, 0x60330a9u); return;
}

void fn_060330a9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 060330a9 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x60330a9u; recomp_jump(c, 0x60330acu); return;
}

void fn_060330ac(X86 *RECOMP_CTX c) {
    {   /* 060330ac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60330acu; recomp_jump(c, 0x60330adu); return;
}

void fn_060330ad(X86 *RECOMP_CTX c) {
    {   /* 060330ad CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60330b2u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60330adu; recomp_jump(c, 0x60330b2u); return;
}

void fn_060330b2(X86 *RECOMP_CTX c) {
    {   /* 060330b2 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60330b2u; recomp_jump(c, 0x60330b5u); return;
}

void fn_060330b5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060330b5 MOV ESP,EBP */
    c->eip = 0x60330b5u; recomp_jump(c, 0x60330b7u); return;
}

void fn_060330b7(X86 *RECOMP_CTX c) {
    {   /* 060330b7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60330b7u; recomp_jump(c, 0x60330b8u); return;
}

void fn_060330b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060330b8 RET 0xc */
}

void fn_060330c0(X86 *RECOMP_CTX c) {
    {   /* 060330c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60330c0u; recomp_jump(c, 0x60330c1u); return;
}

void fn_060330c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060330c1 MOV EBP,ESP */
    c->eip = 0x60330c1u; recomp_jump(c, 0x60330c3u); return;
}

void fn_060330c3(X86 *RECOMP_CTX c) {
    {   /* 060330c3 SUB ESP,0x3c */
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
    c->eip = 0x60330c3u; recomp_jump(c, 0x60330c6u); return;
}

void fn_060330c6(X86 *RECOMP_CTX c) {
    {   /* 060330c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60330c6u; recomp_jump(c, 0x60330c7u); return;
}

void fn_060330c7(X86 *RECOMP_CTX c) {
    {   /* 060330c7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60330c7u; recomp_jump(c, 0x60330c8u); return;
}

void fn_060330c8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060330c8 MOV EDI,ECX */
    c->eip = 0x60330c8u; recomp_jump(c, 0x60330cau); return;
}

void fn_060330ca(X86 *RECOMP_CTX c) {
    {   /* 060330ca PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60330cau; recomp_jump(c, 0x60330cfu); return;
}

void fn_060330cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060330cf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60330cfu; recomp_jump(c, 0x60330d2u); return;
}

void fn_060330d2(X86 *RECOMP_CTX c) {
    {   /* 060330d2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60330d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60330d2u; recomp_jump(c, 0x60330d8u); return;
}

void fn_060330d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060330d8 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60330d8u; recomp_jump(c, 0x60330deu); return;
}

void fn_060330de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060330de MOV EAX,dword ptr [ECX] */
    c->eip = 0x60330deu; recomp_jump(c, 0x60330e0u); return;
}

void fn_060330e0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060330e0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60330e0u; recomp_jump(c, 0x60330e3u); return;
}

void fn_060330e3(X86 *RECOMP_CTX c) {
    {   /* 060330e3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60330e3u; recomp_jump(c, 0x60330e4u); return;
}

void fn_060330e4(X86 *RECOMP_CTX c) {
    {   /* 060330e4 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x60330e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60330e4u; recomp_jump(c, 0x60330e7u); return;
}

void fn_060330e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060330e7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x60330e7u; recomp_jump(c, 0x60330eau); return;
}

void fn_060330ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060330ea MOV ESI,EAX */
    c->eip = 0x60330eau; recomp_jump(c, 0x60330ecu); return;
}

void fn_060330ec(X86 *RECOMP_CTX c) {
    {   /* 060330ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60330f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60330ecu; recomp_jump(c, 0x60330f2u); return;
}

void fn_060330f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060330f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60330f2u; recomp_jump(c, 0x60330f4u); return;
}

void fn_060330f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060330f4 MOV ECX,ESI */
    c->eip = 0x60330f4u; recomp_jump(c, 0x60330f6u); return;
}

void fn_060330f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(0x2u));  /* 060330f6 MOV dword ptr [EBP + -0x3c],0x2 */
    c->eip = 0x60330f6u; recomp_jump(c, 0x60330fdu); return;
}

void fn_060330fd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffccu), (uint8_t)(0x1u));  /* 060330fd MOV byte ptr [EBP + -0x34],0x1 */
    c->eip = 0x60330fdu; recomp_jump(c, 0x6033101u); return;
}

void fn_06033101(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffcdu), (uint8_t)(0x0u));  /* 06033101 MOV byte ptr [EBP + -0x33],0x0 */
    c->eip = 0x6033101u; recomp_jump(c, 0x6033105u); return;
}

void fn_06033105(X86 *RECOMP_CTX c) {
    {   /* 06033105 CALL dword ptr [EAX + 0xe8] */
        uint32_t t_ = rd32((c->r[0] + 0xe8u));
        c->r[4] -= 4; wr32(c->r[4], 0x603310bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6033105u; recomp_jump(c, 0x603310bu); return;
}

void fn_0603310b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 0603310b LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x603310bu; recomp_jump(c, 0x603310eu); return;
}

void fn_0603310e(X86 *RECOMP_CTX c) {
    {   /* 0603310e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603310eu; recomp_jump(c, 0x603310fu); return;
}

void fn_0603310f(X86 *RECOMP_CTX c) {
    {   /* 0603310f FSTP double ptr [EBP + -0x24] */
        wrf64((c->r[5] + 0xffffffdcu), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x603310fu; recomp_jump(c, 0x6033112u); return;
}

void fn_06033112(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06033112 MOV ECX,EDI */
    c->eip = 0x6033112u; recomp_jump(c, 0x6033114u); return;
}

void fn_06033114(X86 *RECOMP_CTX c) {
    {   /* 06033114 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033119u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6033114u; recomp_jump(c, 0x6033119u); return;
}

void fn_06033119(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06033119 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6033119u; recomp_jump(c, 0x603311cu); return;
}

void fn_0603311c(X86 *RECOMP_CTX c) {
    {   /* 0603311c CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033121u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x603311cu; recomp_jump(c, 0x6033121u); return;
}

void fn_06033121(X86 *RECOMP_CTX c) {
    {   /* 06033121 CMP byte ptr [EBP + -0x34],0xff */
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
    c->eip = 0x6033121u; recomp_jump(c, 0x6033125u); return;
}

void fn_06033125(X86 *RECOMP_CTX c) {
    {   /* 06033125 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6033125u; recomp_jump(c, 0x6033126u); return;
}

void fn_06033126(X86 *RECOMP_CTX c) {
    {   /* 06033126 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6033126u; recomp_jump(c, 0x6033127u); return;
}

void fn_06033127(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6033127u; recomp_jump(c, 0x6033135u); return; }  /* 06033127 JNE 0x6033135 */
    c->eip = 0x6033127u; recomp_jump(c, 0x6033129u); return;
}

void fn_06033129(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffd8u));  /* 06033129 MOV EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x6033129u; recomp_jump(c, 0x603312cu); return;
}

void fn_0603312c(X86 *RECOMP_CTX c) {
    {   /* 0603312c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603312cu; recomp_jump(c, 0x603312du); return;
}

void fn_0603312d(X86 *RECOMP_CTX c) {
    {   /* 0603312d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6033132u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x603312du; recomp_jump(c, 0x6033132u); return;
}

void fn_06033132(X86 *RECOMP_CTX c) {
    {   /* 06033132 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6033132u; recomp_jump(c, 0x6033135u); return;
}

void fn_06033135(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06033135 MOV ESP,EBP */
    c->eip = 0x6033135u; recomp_jump(c, 0x6033137u); return;
}

void fn_06033137(X86 *RECOMP_CTX c) {
    {   /* 06033137 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6033137u; recomp_jump(c, 0x6033138u); return;
}

void fn_06033138(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06033138 RET 0xc */
}

void fn_06033140(X86 *RECOMP_CTX c) {
    {   /* 06033140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033140u; recomp_jump(c, 0x6033141u); return;
}

void fn_06033141(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06033141 MOV EBP,ESP */
    c->eip = 0x6033141u; recomp_jump(c, 0x6033143u); return;
}

void fn_06033143(X86 *RECOMP_CTX c) {
    {   /* 06033143 SUB ESP,0x40 */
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
    c->eip = 0x6033143u; recomp_jump(c, 0x6033146u); return;
}

void fn_06033146(X86 *RECOMP_CTX c) {
    {   /* 06033146 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033146u; recomp_jump(c, 0x6033147u); return;
}

void fn_06033147(X86 *RECOMP_CTX c) {
    {   /* 06033147 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033147u; recomp_jump(c, 0x6033148u); return;
}

void fn_06033148(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06033148 MOV EDI,ECX */
    c->eip = 0x6033148u; recomp_jump(c, 0x603314au); return;
}

void fn_0603314a(X86 *RECOMP_CTX c) {
    {   /* 0603314a PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603314au; recomp_jump(c, 0x603314fu); return;
}

void fn_0603314f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0603314f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x603314fu; recomp_jump(c, 0x6033152u); return;
}

void fn_06033152(X86 *RECOMP_CTX c) {
    {   /* 06033152 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6033158u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6033152u; recomp_jump(c, 0x6033158u); return;
}

void fn_06033158(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06033158 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6033158u; recomp_jump(c, 0x603315eu); return;
}

void fn_0603315e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0603315e MOV EAX,dword ptr [ECX] */
    c->eip = 0x603315eu; recomp_jump(c, 0x6033160u); return;
}

void fn_06033160(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 06033160 LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x6033160u; recomp_jump(c, 0x6033163u); return;
}

void fn_06033163(X86 *RECOMP_CTX c) {
    {   /* 06033163 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033163u; recomp_jump(c, 0x6033164u); return;
}

void fn_06033164(X86 *RECOMP_CTX c) {
    {   /* 06033164 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x6033167u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6033164u; recomp_jump(c, 0x6033167u); return;
}

void fn_06033167(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06033167 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6033167u; recomp_jump(c, 0x603316au); return;
}

void fn_0603316a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0603316a MOV ESI,EAX */
    c->eip = 0x603316au; recomp_jump(c, 0x603316cu); return;
}

void fn_0603316c(X86 *RECOMP_CTX c) {
    {   /* 0603316c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6033172u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x603316cu; recomp_jump(c, 0x6033172u); return;
}

void fn_06033172(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06033172 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6033172u; recomp_jump(c, 0x6033174u); return;
}

void fn_06033174(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06033174 MOV ECX,ESI */
    c->eip = 0x6033174u; recomp_jump(c, 0x6033176u); return;
}

void fn_06033176(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc0u), (uint32_t)(0x2u));  /* 06033176 MOV dword ptr [EBP + -0x40],0x2 */
    c->eip = 0x6033176u; recomp_jump(c, 0x603317du); return;
}

void fn_0603317d(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc8u), (uint8_t)(0x1u));  /* 0603317d MOV byte ptr [EBP + -0x38],0x1 */
    c->eip = 0x603317du; recomp_jump(c, 0x6033181u); return;
}

void fn_06033181(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc9u), (uint8_t)(0x0u));  /* 06033181 MOV byte ptr [EBP + -0x37],0x0 */
    c->eip = 0x6033181u; recomp_jump(c, 0x6033185u); return;
}

void fn_06033185(X86 *RECOMP_CTX c) {
    {   /* 06033185 CALL dword ptr [EAX + 0xf0] */
        uint32_t t_ = rd32((c->r[0] + 0xf0u));
        c->r[4] -= 4; wr32(c->r[4], 0x603318bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6033185u; recomp_jump(c, 0x603318bu); return;
}

void fn_0603318b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0603318b MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x603318bu; recomp_jump(c, 0x603318eu); return;
}

void fn_0603318e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0603318e FILD dword ptr [EBP + -0x4] */
    c->eip = 0x603318eu; recomp_jump(c, 0x6033191u); return;
}

void fn_06033191(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 06033191 LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x6033191u; recomp_jump(c, 0x6033194u); return;
}

void fn_06033194(X86 *RECOMP_CTX c) {
    {   /* 06033194 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6033194u; recomp_jump(c, 0x6033195u); return;
}

void fn_06033195(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06033195 MOV ECX,EDI */
    c->eip = 0x6033195u; recomp_jump(c, 0x6033197u); return;
}

void fn_06033197(X86 *RECOMP_CTX c) {
    {   /* 06033197 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x6033197u; recomp_jump(c, 0x603319au); return;
}

void fn_0603319a(X86 *RECOMP_CTX c) {
    {   /* 0603319a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x603319fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x603319au; recomp_jump(c, 0x603319fu); return;
}

void fn_0603319f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 0603319f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x603319fu; recomp_jump(c, 0x60331a2u); return;
}
