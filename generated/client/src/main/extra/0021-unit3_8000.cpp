#include "x86.h"
#include "intrinsics.h"
void fn_0307cf1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cf1a MOV ECX,ESI */
    c->eip = 0x307cf1au; recomp_jump(c, 0x307cf1cu); return;
}

void fn_0307cf1c(X86 *RECOMP_CTX c) {
    {   /* 0307cf1c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cf1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cf1cu; recomp_jump(c, 0x307cf1fu); return;
}

void fn_0307cf1f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cf1f MOV EDI,EAX */
    c->eip = 0x307cf1fu; recomp_jump(c, 0x307cf21u); return;
}

void fn_0307cf21(X86 *RECOMP_CTX c) {
    {   /* 0307cf21 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf21u; recomp_jump(c, 0x307cf23u); return;
}

void fn_0307cf23(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cf23u; recomp_jump(c, 0x307cf2cu); return; }  /* 0307cf23 JNE 0x307cf2c */
    c->eip = 0x307cf23u; recomp_jump(c, 0x307cf25u); return;
}

void fn_0307cf25(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cf25 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cf25u; recomp_jump(c, 0x307cf27u); return;
}

void fn_0307cf27(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cf27 MOV ECX,ESI */
    c->eip = 0x307cf27u; recomp_jump(c, 0x307cf29u); return;
}

void fn_0307cf29(X86 *RECOMP_CTX c) {
    {   /* 0307cf29 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cf2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cf29u; recomp_jump(c, 0x307cf2cu); return;
}

void fn_0307cf2c(X86 *RECOMP_CTX c) {
    {   /* 0307cf2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cf2cu; recomp_jump(c, 0x307cf2du); return;
}

void fn_0307cf2d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cf2d MOV EAX,EDI */
    c->eip = 0x307cf2du; recomp_jump(c, 0x307cf2fu); return;
}

void fn_0307cf2f(X86 *RECOMP_CTX c) {
    {   /* 0307cf2f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cf2fu; recomp_jump(c, 0x307cf30u); return;
}

void fn_0307cf30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cf30 RET */
}

void fn_0307cf40(X86 *RECOMP_CTX c) {
    {   /* 0307cf40 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf40u; recomp_jump(c, 0x307cf42u); return;
}

void fn_0307cf42(X86 *RECOMP_CTX c) {
    {   /* 0307cf42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cf42u; recomp_jump(c, 0x307cf43u); return;
}

void fn_0307cf43(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cf43 MOV EDI,ECX */
    c->eip = 0x307cf43u; recomp_jump(c, 0x307cf45u); return;
}

void fn_0307cf45(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cf45u; recomp_jump(c, 0x307cf4bu); return; }  /* 0307cf45 JE 0x307cf4b */
    c->eip = 0x307cf45u; recomp_jump(c, 0x307cf47u); return;
}

void fn_0307cf47(X86 *RECOMP_CTX c) {
    {   /* 0307cf47 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf47u; recomp_jump(c, 0x307cf49u); return;
}

void fn_0307cf49(X86 *RECOMP_CTX c) {
    {   /* 0307cf49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cf49u; recomp_jump(c, 0x307cf4au); return;
}

void fn_0307cf4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cf4a RET */
}

void fn_0307cf4b(X86 *RECOMP_CTX c) {
    {   /* 0307cf4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cf4bu; recomp_jump(c, 0x307cf4cu); return;
}

void fn_0307cf4c(X86 *RECOMP_CTX c) {
    {   /* 0307cf4c PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cf4cu; recomp_jump(c, 0x307cf4eu); return;
}

void fn_0307cf4e(X86 *RECOMP_CTX c) {
    {   /* 0307cf4e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cf53u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cf4eu; recomp_jump(c, 0x307cf53u); return;
}

void fn_0307cf53(X86 *RECOMP_CTX c) {
    {   /* 0307cf53 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf53u; recomp_jump(c, 0x307cf56u); return;
}

void fn_0307cf56(X86 *RECOMP_CTX c) {
    {   /* 0307cf56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf56u; recomp_jump(c, 0x307cf58u); return;
}

void fn_0307cf58(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cf58u; recomp_jump(c, 0x307cf65u); return; }  /* 0307cf58 JE 0x307cf65 */
    c->eip = 0x307cf58u; recomp_jump(c, 0x307cf5au); return;
}

void fn_0307cf5a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cf5a MOV ECX,EAX */
    c->eip = 0x307cf5au; recomp_jump(c, 0x307cf5cu); return;
}

void fn_0307cf5c(X86 *RECOMP_CTX c) {
    {   /* 0307cf5c CALL 0x30a10a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cf61u);
        recomp_call(c, 0x30a10a0u);
    }
    c->eip = 0x307cf5cu; recomp_jump(c, 0x307cf61u); return;
}

void fn_0307cf61(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cf61 MOV ESI,EAX */
    c->eip = 0x307cf61u; recomp_jump(c, 0x307cf63u); return;
}

void fn_0307cf63(X86 *RECOMP_CTX c) {
    c->eip = 0x307cf63u; recomp_jump(c, 0x307cf67u); return;  /* 0307cf63 JMP 0x307cf67 */
}

void fn_0307cf65(X86 *RECOMP_CTX c) {
    {   /* 0307cf65 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf65u; recomp_jump(c, 0x307cf67u); return;
}

void fn_0307cf67(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cf67 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cf67u; recomp_jump(c, 0x307cf69u); return;
}

void fn_0307cf69(X86 *RECOMP_CTX c) {
    {   /* 0307cf69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cf69u; recomp_jump(c, 0x307cf6au); return;
}

void fn_0307cf6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cf6a MOV ECX,ESI */
    c->eip = 0x307cf6au; recomp_jump(c, 0x307cf6cu); return;
}

void fn_0307cf6c(X86 *RECOMP_CTX c) {
    {   /* 0307cf6c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cf6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cf6cu; recomp_jump(c, 0x307cf6fu); return;
}

void fn_0307cf6f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cf6f MOV EDI,EAX */
    c->eip = 0x307cf6fu; recomp_jump(c, 0x307cf71u); return;
}

void fn_0307cf71(X86 *RECOMP_CTX c) {
    {   /* 0307cf71 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf71u; recomp_jump(c, 0x307cf73u); return;
}

void fn_0307cf73(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cf73u; recomp_jump(c, 0x307cf7cu); return; }  /* 0307cf73 JNE 0x307cf7c */
    c->eip = 0x307cf73u; recomp_jump(c, 0x307cf75u); return;
}

void fn_0307cf75(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cf75 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cf75u; recomp_jump(c, 0x307cf77u); return;
}

void fn_0307cf77(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cf77 MOV ECX,ESI */
    c->eip = 0x307cf77u; recomp_jump(c, 0x307cf79u); return;
}

void fn_0307cf79(X86 *RECOMP_CTX c) {
    {   /* 0307cf79 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cf7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cf79u; recomp_jump(c, 0x307cf7cu); return;
}

void fn_0307cf7c(X86 *RECOMP_CTX c) {
    {   /* 0307cf7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cf7cu; recomp_jump(c, 0x307cf7du); return;
}

void fn_0307cf7d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cf7d MOV EAX,EDI */
    c->eip = 0x307cf7du; recomp_jump(c, 0x307cf7fu); return;
}

void fn_0307cf7f(X86 *RECOMP_CTX c) {
    {   /* 0307cf7f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cf7fu; recomp_jump(c, 0x307cf80u); return;
}

void fn_0307cf80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cf80 RET */
}

void fn_0307cf90(X86 *RECOMP_CTX c) {
    {   /* 0307cf90 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf90u; recomp_jump(c, 0x307cf92u); return;
}

void fn_0307cf92(X86 *RECOMP_CTX c) {
    {   /* 0307cf92 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cf92u; recomp_jump(c, 0x307cf93u); return;
}

void fn_0307cf93(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cf93 MOV EDI,ECX */
    c->eip = 0x307cf93u; recomp_jump(c, 0x307cf95u); return;
}

void fn_0307cf95(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cf95u; recomp_jump(c, 0x307cf9bu); return; }  /* 0307cf95 JE 0x307cf9b */
    c->eip = 0x307cf95u; recomp_jump(c, 0x307cf97u); return;
}

void fn_0307cf97(X86 *RECOMP_CTX c) {
    {   /* 0307cf97 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cf97u; recomp_jump(c, 0x307cf99u); return;
}

void fn_0307cf99(X86 *RECOMP_CTX c) {
    {   /* 0307cf99 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cf99u; recomp_jump(c, 0x307cf9au); return;
}

void fn_0307cf9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cf9a RET */
}

void fn_0307cf9b(X86 *RECOMP_CTX c) {
    {   /* 0307cf9b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cf9bu; recomp_jump(c, 0x307cf9cu); return;
}

void fn_0307cf9c(X86 *RECOMP_CTX c) {
    {   /* 0307cf9c PUSH 0x78 */
        uint32_t v_ = 0x78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cf9cu; recomp_jump(c, 0x307cf9eu); return;
}

void fn_0307cf9e(X86 *RECOMP_CTX c) {
    {   /* 0307cf9e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cfa3u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cf9eu; recomp_jump(c, 0x307cfa3u); return;
}

void fn_0307cfa3(X86 *RECOMP_CTX c) {
    {   /* 0307cfa3 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cfa3u; recomp_jump(c, 0x307cfa6u); return;
}

void fn_0307cfa6(X86 *RECOMP_CTX c) {
    {   /* 0307cfa6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cfa6u; recomp_jump(c, 0x307cfa8u); return;
}

void fn_0307cfa8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cfa8u; recomp_jump(c, 0x307cfb5u); return; }  /* 0307cfa8 JE 0x307cfb5 */
    c->eip = 0x307cfa8u; recomp_jump(c, 0x307cfaau); return;
}

void fn_0307cfaa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cfaa MOV ECX,EAX */
    c->eip = 0x307cfaau; recomp_jump(c, 0x307cfacu); return;
}

void fn_0307cfac(X86 *RECOMP_CTX c) {
    {   /* 0307cfac CALL 0x30a1740 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cfb1u);
        recomp_call(c, 0x30a1740u);
    }
    c->eip = 0x307cfacu; recomp_jump(c, 0x307cfb1u); return;
}

void fn_0307cfb1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307cfb1 MOV ESI,EAX */
    c->eip = 0x307cfb1u; recomp_jump(c, 0x307cfb3u); return;
}

void fn_0307cfb3(X86 *RECOMP_CTX c) {
    c->eip = 0x307cfb3u; recomp_jump(c, 0x307cfb7u); return;  /* 0307cfb3 JMP 0x307cfb7 */
}

void fn_0307cfb5(X86 *RECOMP_CTX c) {
    {   /* 0307cfb5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cfb5u; recomp_jump(c, 0x307cfb7u); return;
}

void fn_0307cfb7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307cfb7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307cfb7u; recomp_jump(c, 0x307cfb9u); return;
}

void fn_0307cfb9(X86 *RECOMP_CTX c) {
    {   /* 0307cfb9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cfb9u; recomp_jump(c, 0x307cfbau); return;
}

void fn_0307cfba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cfba MOV ECX,ESI */
    c->eip = 0x307cfbau; recomp_jump(c, 0x307cfbcu); return;
}

void fn_0307cfbc(X86 *RECOMP_CTX c) {
    {   /* 0307cfbc CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307cfbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cfbcu; recomp_jump(c, 0x307cfbfu); return;
}

void fn_0307cfbf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307cfbf MOV EDI,EAX */
    c->eip = 0x307cfbfu; recomp_jump(c, 0x307cfc1u); return;
}

void fn_0307cfc1(X86 *RECOMP_CTX c) {
    {   /* 0307cfc1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cfc1u; recomp_jump(c, 0x307cfc3u); return;
}

void fn_0307cfc3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307cfc3u; recomp_jump(c, 0x307cfccu); return; }  /* 0307cfc3 JNE 0x307cfcc */
    c->eip = 0x307cfc3u; recomp_jump(c, 0x307cfc5u); return;
}

void fn_0307cfc5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307cfc5 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307cfc5u; recomp_jump(c, 0x307cfc7u); return;
}

void fn_0307cfc7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307cfc7 MOV ECX,ESI */
    c->eip = 0x307cfc7u; recomp_jump(c, 0x307cfc9u); return;
}

void fn_0307cfc9(X86 *RECOMP_CTX c) {
    {   /* 0307cfc9 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307cfccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307cfc9u; recomp_jump(c, 0x307cfccu); return;
}

void fn_0307cfcc(X86 *RECOMP_CTX c) {
    {   /* 0307cfcc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307cfccu; recomp_jump(c, 0x307cfcdu); return;
}

void fn_0307cfcd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307cfcd MOV EAX,EDI */
    c->eip = 0x307cfcdu; recomp_jump(c, 0x307cfcfu); return;
}

void fn_0307cfcf(X86 *RECOMP_CTX c) {
    {   /* 0307cfcf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cfcfu; recomp_jump(c, 0x307cfd0u); return;
}

void fn_0307cfd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cfd0 RET */
}

void fn_0307cfe0(X86 *RECOMP_CTX c) {
    {   /* 0307cfe0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cfe0u; recomp_jump(c, 0x307cfe2u); return;
}

void fn_0307cfe2(X86 *RECOMP_CTX c) {
    {   /* 0307cfe2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cfe2u; recomp_jump(c, 0x307cfe3u); return;
}

void fn_0307cfe3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307cfe3 MOV EDI,ECX */
    c->eip = 0x307cfe3u; recomp_jump(c, 0x307cfe5u); return;
}

void fn_0307cfe5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cfe5u; recomp_jump(c, 0x307cfebu); return; }  /* 0307cfe5 JE 0x307cfeb */
    c->eip = 0x307cfe5u; recomp_jump(c, 0x307cfe7u); return;
}

void fn_0307cfe7(X86 *RECOMP_CTX c) {
    {   /* 0307cfe7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cfe7u; recomp_jump(c, 0x307cfe9u); return;
}

void fn_0307cfe9(X86 *RECOMP_CTX c) {
    {   /* 0307cfe9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307cfe9u; recomp_jump(c, 0x307cfeau); return;
}

void fn_0307cfea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307cfea RET */
}

void fn_0307cfeb(X86 *RECOMP_CTX c) {
    {   /* 0307cfeb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cfebu; recomp_jump(c, 0x307cfecu); return;
}

void fn_0307cfec(X86 *RECOMP_CTX c) {
    {   /* 0307cfec PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307cfecu; recomp_jump(c, 0x307cfeeu); return;
}

void fn_0307cfee(X86 *RECOMP_CTX c) {
    {   /* 0307cfee CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307cff3u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307cfeeu; recomp_jump(c, 0x307cff3u); return;
}

void fn_0307cff3(X86 *RECOMP_CTX c) {
    {   /* 0307cff3 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cff3u; recomp_jump(c, 0x307cff6u); return;
}

void fn_0307cff6(X86 *RECOMP_CTX c) {
    {   /* 0307cff6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307cff6u; recomp_jump(c, 0x307cff8u); return;
}

void fn_0307cff8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307cff8u; recomp_jump(c, 0x307d005u); return; }  /* 0307cff8 JE 0x307d005 */
    c->eip = 0x307cff8u; recomp_jump(c, 0x307cffau); return;
}

void fn_0307cffa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307cffa MOV ECX,EAX */
    c->eip = 0x307cffau; recomp_jump(c, 0x307cffcu); return;
}

void fn_0307cffc(X86 *RECOMP_CTX c) {
    {   /* 0307cffc CALL 0x30a1d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x307d001u);
        recomp_call(c, 0x30a1d90u);
    }
    c->eip = 0x307cffcu; recomp_jump(c, 0x307d001u); return;
}

void fn_0307d001(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307d001 MOV ESI,EAX */
    c->eip = 0x307d001u; recomp_jump(c, 0x307d003u); return;
}

void fn_0307d003(X86 *RECOMP_CTX c) {
    c->eip = 0x307d003u; recomp_jump(c, 0x307d007u); return;  /* 0307d003 JMP 0x307d007 */
}

void fn_0307d005(X86 *RECOMP_CTX c) {
    {   /* 0307d005 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307d005u; recomp_jump(c, 0x307d007u); return;
}

void fn_0307d007(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307d007 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307d007u; recomp_jump(c, 0x307d009u); return;
}

void fn_0307d009(X86 *RECOMP_CTX c) {
    {   /* 0307d009 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307d009u; recomp_jump(c, 0x307d00au); return;
}

void fn_0307d00a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307d00a MOV ECX,ESI */
    c->eip = 0x307d00au; recomp_jump(c, 0x307d00cu); return;
}

void fn_0307d00c(X86 *RECOMP_CTX c) {
    {   /* 0307d00c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307d00fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307d00cu; recomp_jump(c, 0x307d00fu); return;
}

void fn_0307d00f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307d00f MOV EDI,EAX */
    c->eip = 0x307d00fu; recomp_jump(c, 0x307d011u); return;
}

void fn_0307d011(X86 *RECOMP_CTX c) {
    {   /* 0307d011 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307d011u; recomp_jump(c, 0x307d013u); return;
}

void fn_0307d013(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307d013u; recomp_jump(c, 0x307d01cu); return; }  /* 0307d013 JNE 0x307d01c */
    c->eip = 0x307d013u; recomp_jump(c, 0x307d015u); return;
}

void fn_0307d015(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307d015 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307d015u; recomp_jump(c, 0x307d017u); return;
}

void fn_0307d017(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307d017 MOV ECX,ESI */
    c->eip = 0x307d017u; recomp_jump(c, 0x307d019u); return;
}

void fn_0307d019(X86 *RECOMP_CTX c) {
    {   /* 0307d019 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307d01cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307d019u; recomp_jump(c, 0x307d01cu); return;
}

void fn_0307d01c(X86 *RECOMP_CTX c) {
    {   /* 0307d01c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307d01cu; recomp_jump(c, 0x307d01du); return;
}

void fn_0307d01d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307d01d MOV EAX,EDI */
    c->eip = 0x307d01du; recomp_jump(c, 0x307d01fu); return;
}

void fn_0307d01f(X86 *RECOMP_CTX c) {
    {   /* 0307d01f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307d01fu; recomp_jump(c, 0x307d020u); return;
}

void fn_0307d020(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307d020 RET */
}

void fn_0307d030(X86 *RECOMP_CTX c) {
    {   /* 0307d030 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307d030u; recomp_jump(c, 0x307d032u); return;
}

void fn_0307d032(X86 *RECOMP_CTX c) {
    {   /* 0307d032 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307d032u; recomp_jump(c, 0x307d033u); return;
}

void fn_0307d033(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0307d033 MOV EDI,ECX */
    c->eip = 0x307d033u; recomp_jump(c, 0x307d035u); return;
}

void fn_0307d035(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307d035u; recomp_jump(c, 0x307d03bu); return; }  /* 0307d035 JE 0x307d03b */
    c->eip = 0x307d035u; recomp_jump(c, 0x307d037u); return;
}

void fn_0307d037(X86 *RECOMP_CTX c) {
    {   /* 0307d037 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307d037u; recomp_jump(c, 0x307d039u); return;
}

void fn_0307d039(X86 *RECOMP_CTX c) {
    {   /* 0307d039 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307d039u; recomp_jump(c, 0x307d03au); return;
}

void fn_0307d03a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307d03a RET */
}

void fn_0307d03b(X86 *RECOMP_CTX c) {
    {   /* 0307d03b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307d03bu; recomp_jump(c, 0x307d03cu); return;
}

void fn_0307d03c(X86 *RECOMP_CTX c) {
    {   /* 0307d03c PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307d03cu; recomp_jump(c, 0x307d03eu); return;
}

void fn_0307d03e(X86 *RECOMP_CTX c) {
    {   /* 0307d03e CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x307d043u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x307d03eu; recomp_jump(c, 0x307d043u); return;
}

void fn_0307d043(X86 *RECOMP_CTX c) {
    {   /* 0307d043 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307d043u; recomp_jump(c, 0x307d046u); return;
}

void fn_0307d046(X86 *RECOMP_CTX c) {
    {   /* 0307d046 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307d046u; recomp_jump(c, 0x307d048u); return;
}

void fn_0307d048(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x307d048u; recomp_jump(c, 0x307d055u); return; }  /* 0307d048 JE 0x307d055 */
    c->eip = 0x307d048u; recomp_jump(c, 0x307d04au); return;
}

void fn_0307d04a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0307d04a MOV ECX,EAX */
    c->eip = 0x307d04au; recomp_jump(c, 0x307d04cu); return;
}

void fn_0307d04c(X86 *RECOMP_CTX c) {
    {   /* 0307d04c CALL 0x30a2290 */
        c->r[4] -= 4; wr32(c->r[4], 0x307d051u);
        recomp_call(c, 0x30a2290u);
    }
    c->eip = 0x307d04cu; recomp_jump(c, 0x307d051u); return;
}

void fn_0307d051(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0307d051 MOV ESI,EAX */
    c->eip = 0x307d051u; recomp_jump(c, 0x307d053u); return;
}

void fn_0307d053(X86 *RECOMP_CTX c) {
    c->eip = 0x307d053u; recomp_jump(c, 0x307d057u); return;  /* 0307d053 JMP 0x307d057 */
}

void fn_0307d055(X86 *RECOMP_CTX c) {
    {   /* 0307d055 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307d055u; recomp_jump(c, 0x307d057u); return;
}

void fn_0307d057(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0307d057 MOV EAX,dword ptr [ESI] */
    c->eip = 0x307d057u; recomp_jump(c, 0x307d059u); return;
}

void fn_0307d059(X86 *RECOMP_CTX c) {
    {   /* 0307d059 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x307d059u; recomp_jump(c, 0x307d05au); return;
}

void fn_0307d05a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307d05a MOV ECX,ESI */
    c->eip = 0x307d05au; recomp_jump(c, 0x307d05cu); return;
}

void fn_0307d05c(X86 *RECOMP_CTX c) {
    {   /* 0307d05c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x307d05fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307d05cu; recomp_jump(c, 0x307d05fu); return;
}

void fn_0307d05f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0307d05f MOV EDI,EAX */
    c->eip = 0x307d05fu; recomp_jump(c, 0x307d061u); return;
}

void fn_0307d061(X86 *RECOMP_CTX c) {
    {   /* 0307d061 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x307d061u; recomp_jump(c, 0x307d063u); return;
}

void fn_0307d063(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x307d063u; recomp_jump(c, 0x307d06cu); return; }  /* 0307d063 JNE 0x307d06c */
    c->eip = 0x307d063u; recomp_jump(c, 0x307d065u); return;
}

void fn_0307d065(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0307d065 MOV EDX,dword ptr [ESI] */
    c->eip = 0x307d065u; recomp_jump(c, 0x307d067u); return;
}

void fn_0307d067(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0307d067 MOV ECX,ESI */
    c->eip = 0x307d067u; recomp_jump(c, 0x307d069u); return;
}

void fn_0307d069(X86 *RECOMP_CTX c) {
    {   /* 0307d069 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x307d06cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x307d069u; recomp_jump(c, 0x307d06cu); return;
}

void fn_0307d06c(X86 *RECOMP_CTX c) {
    {   /* 0307d06c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x307d06cu; recomp_jump(c, 0x307d06du); return;
}

void fn_0307d06d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0307d06d MOV EAX,EDI */
    c->eip = 0x307d06du; recomp_jump(c, 0x307d06fu); return;
}

void fn_0307d06f(X86 *RECOMP_CTX c) {
    {   /* 0307d06f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x307d06fu; recomp_jump(c, 0x307d070u); return;
}

void fn_0307d070(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0307d070 RET */
}

void fn_03083910(X86 *RECOMP_CTX c) {
    {   /* 03083910 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083910u; recomp_jump(c, 0x3083911u); return;
}

void fn_03083911(X86 *RECOMP_CTX c) {
    {   /* 03083911 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083911u; recomp_jump(c, 0x3083912u); return;
}

void fn_03083912(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03083912 MOV ESI,ECX */
    c->eip = 0x3083912u; recomp_jump(c, 0x3083914u); return;
}

void fn_03083914(X86 *RECOMP_CTX c) {
    {   /* 03083914 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083914u; recomp_jump(c, 0x3083915u); return;
}

void fn_03083915(X86 *RECOMP_CTX c) {
    {   /* 03083915 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3083915u; recomp_jump(c, 0x3083917u); return;
}

void fn_03083917(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 03083917 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x3083917u; recomp_jump(c, 0x308391au); return;
}

void fn_0308391a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0308391a MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x308391au; recomp_jump(c, 0x308391du); return;
}

void fn_0308391d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320a928u));  /* 0308391d MOV dword ptr [ESI],0x320a928 */
    c->eip = 0x308391du; recomp_jump(c, 0x3083923u); return;
}

void fn_03083923(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03083923 MOV ECX,EDI */
    c->eip = 0x3083923u; recomp_jump(c, 0x3083925u); return;
}

void fn_03083925(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03083925 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3083925u; recomp_jump(c, 0x308392cu); return;
}

void fn_0308392c(X86 *RECOMP_CTX c) {
    {   /* 0308392c CALL 0x3083b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x3083931u);
        recomp_call(c, 0x3083b90u);
    }
    c->eip = 0x308392cu; recomp_jump(c, 0x3083931u); return;
}

void fn_03083931(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03083931 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3083931u; recomp_jump(c, 0x3083934u); return;
}

void fn_03083934(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03083934 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3083934u; recomp_jump(c, 0x3083937u); return;
}

void fn_03083937(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 03083937 MOV EDI,0x3f800000 */
    c->eip = 0x3083937u; recomp_jump(c, 0x308393cu); return;
}

void fn_0308393c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0308393c LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x308393cu; recomp_jump(c, 0x308393fu); return;
}

void fn_0308393f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 0308393f MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x308393fu; recomp_jump(c, 0x3083942u); return;
}

void fn_03083942(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 03083942 MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x3083942u; recomp_jump(c, 0x3083945u); return;
}

void fn_03083945(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 03083945 MOV dword ptr [ESI + 0x24],EDI */
    c->eip = 0x3083945u; recomp_jump(c, 0x3083948u); return;
}

void fn_03083948(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 03083948 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x3083948u; recomp_jump(c, 0x308394bu); return;
}

void fn_0308394b(X86 *RECOMP_CTX c) {
    {   /* 0308394b CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3083951u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308394bu; recomp_jump(c, 0x3083951u); return;
}

void fn_03083951(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 03083951 LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x3083951u; recomp_jump(c, 0x3083954u); return;
}

void fn_03083954(X86 *RECOMP_CTX c) {
    {   /* 03083954 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x308395au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3083954u; recomp_jump(c, 0x308395au); return;
}

void fn_0308395a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 0308395a MOV dword ptr [ESI + 0x64],EDI */
    c->eip = 0x308395au; recomp_jump(c, 0x308395du); return;
}

void fn_0308395d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 0308395d MOV dword ptr [ESI + 0x68],EDI */
    c->eip = 0x308395du; recomp_jump(c, 0x3083960u); return;
}

void fn_03083960(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 03083960 MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x3083960u; recomp_jump(c, 0x3083963u); return;
}

void fn_03083963(X86 *RECOMP_CTX c) {
    {   /* 03083963 PUSH 0x320aa08 */
        uint32_t v_ = 0x320aa08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083963u; recomp_jump(c, 0x3083968u); return;
}

void fn_03083968(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x7cu);  /* 03083968 LEA ECX,dword ptr [ESI + 0x7c] */
    c->eip = 0x3083968u; recomp_jump(c, 0x308396bu); return;
}

void fn_0308396b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 0308396b MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x308396bu; recomp_jump(c, 0x308396eu); return;
}

void fn_0308396e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 0308396e MOV dword ptr [ESI + 0x74],EDI */
    c->eip = 0x308396eu; recomp_jump(c, 0x3083971u); return;
}

void fn_03083971(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 03083971 MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x3083971u; recomp_jump(c, 0x3083974u); return;
}

void fn_03083974(X86 *RECOMP_CTX c) {
    {   /* 03083974 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308397au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3083974u; recomp_jump(c, 0x308397au); return;
}

void fn_0308397a(X86 *RECOMP_CTX c) {
    {   /* 0308397a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x308397au; recomp_jump(c, 0x308397bu); return;
}

void fn_0308397b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 0308397b MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x308397bu; recomp_jump(c, 0x3083981u); return;
}

void fn_03083981(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 03083981 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x3083981u; recomp_jump(c, 0x3083987u); return;
}

void fn_03083987(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 03083987 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x3083987u; recomp_jump(c, 0x308398du); return;
}

void fn_0308398d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 0308398d MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x308398du; recomp_jump(c, 0x3083993u); return;
}

void fn_03083993(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 03083993 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x3083993u; recomp_jump(c, 0x3083999u); return;
}

void fn_03083999(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 03083999 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x3083999u; recomp_jump(c, 0x308399fu); return;
}

void fn_0308399f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 0308399f MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x308399fu; recomp_jump(c, 0x30839a5u); return;
}

void fn_030839a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 030839a5 MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x30839a5u; recomp_jump(c, 0x30839abu); return;
}

void fn_030839ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 030839ab MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x30839abu; recomp_jump(c, 0x30839b1u); return;
}

void fn_030839b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 030839b1 MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x30839b1u; recomp_jump(c, 0x30839b7u); return;
}

void fn_030839b7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 030839b7 MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x30839b7u; recomp_jump(c, 0x30839bau); return;
}

void fn_030839ba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030839ba MOV EAX,ESI */
    c->eip = 0x30839bau; recomp_jump(c, 0x30839bcu); return;
}

void fn_030839bc(X86 *RECOMP_CTX c) {
    {   /* 030839bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30839bcu; recomp_jump(c, 0x30839bdu); return;
}

void fn_030839bd(X86 *RECOMP_CTX c) {
    {   /* 030839bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30839bdu; recomp_jump(c, 0x30839beu); return;
}

void fn_030839be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030839be RET */
}

void fn_03083b90(X86 *RECOMP_CTX c) {
    {   /* 03083b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083b90u; recomp_jump(c, 0x3083b91u); return;
}

void fn_03083b91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03083b91 MOV EBP,ESP */
    c->eip = 0x3083b91u; recomp_jump(c, 0x3083b93u); return;
}

void fn_03083b93(X86 *RECOMP_CTX c) {
    {   /* 03083b93 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083b93u; recomp_jump(c, 0x3083b95u); return;
}

void fn_03083b95(X86 *RECOMP_CTX c) {
    {   /* 03083b95 PUSH 0x31c8fc0 */
        uint32_t v_ = 0x31c8fc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083b95u; recomp_jump(c, 0x3083b9au); return;
}

void fn_03083b9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03083b9a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3083b9au; recomp_jump(c, 0x3083ba0u); return;
}

void fn_03083ba0(X86 *RECOMP_CTX c) {
    {   /* 03083ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083ba0u; recomp_jump(c, 0x3083ba1u); return;
}

void fn_03083ba1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03083ba1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3083ba1u; recomp_jump(c, 0x3083ba8u); return;
}

void fn_03083ba8(X86 *RECOMP_CTX c) {
    {   /* 03083ba8 SUB ESP,0x1c */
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
    c->eip = 0x3083ba8u; recomp_jump(c, 0x3083babu); return;
}

void fn_03083bab(X86 *RECOMP_CTX c) {
    {   /* 03083bab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083babu; recomp_jump(c, 0x3083bacu); return;
}

void fn_03083bac(X86 *RECOMP_CTX c) {
    {   /* 03083bac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083bacu; recomp_jump(c, 0x3083badu); return;
}

void fn_03083bad(X86 *RECOMP_CTX c) {
    {   /* 03083bad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083badu; recomp_jump(c, 0x3083baeu); return;
}

void fn_03083bae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03083bae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3083baeu; recomp_jump(c, 0x3083bb1u); return;
}

void fn_03083bb1(X86 *RECOMP_CTX c) {
    {   /* 03083bb1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3083bb1u; recomp_jump(c, 0x3083bb3u); return;
}

void fn_03083bb3(X86 *RECOMP_CTX c) {
    {   /* 03083bb3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3083bb8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3083bb3u; recomp_jump(c, 0x3083bb8u); return;
}

void fn_03083bb8(X86 *RECOMP_CTX c) {
    {   /* 03083bb8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3083bb8u; recomp_jump(c, 0x3083bbbu); return;
}

void fn_03083bbb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 03083bbb MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x3083bbbu; recomp_jump(c, 0x3083bbeu); return;
}

void fn_03083bbe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 03083bbe MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x3083bbeu; recomp_jump(c, 0x3083bc5u); return;
}

void fn_03083bc5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03083bc5 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3083bc5u; recomp_jump(c, 0x3083bc8u); return;
}

void fn_03083bc8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03083bc8 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3083bc8u; recomp_jump(c, 0x3083bcbu); return;
}

void fn_03083bcb(X86 *RECOMP_CTX c) {
    {   /* 03083bcb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3083bcbu; recomp_jump(c, 0x3083bcdu); return;
}

void fn_03083bcd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3083bcdu; recomp_jump(c, 0x3083bd1u); return; }  /* 03083bcd JE 0x3083bd1 */
    c->eip = 0x3083bcdu; recomp_jump(c, 0x3083bcfu); return;
}

void fn_03083bcf(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03083bcf MOV dword ptr [EAX],EAX */
    c->eip = 0x3083bcfu; recomp_jump(c, 0x3083bd1u); return;
}

void fn_03083bd1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 03083bd1 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x3083bd1u; recomp_jump(c, 0x3083bd8u); return;
}

void fn_03083bd8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03083bd8 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3083bd8u; recomp_jump(c, 0x3083bdbu); return;
}

void fn_03083bdb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 03083bdb MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x3083bdbu; recomp_jump(c, 0x3083bdeu); return;
}

void fn_03083bde(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03083bde MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3083bdeu; recomp_jump(c, 0x3083be1u); return;
}

void fn_03083be1(X86 *RECOMP_CTX c) {
    {   /* 03083be1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3083be1u; recomp_jump(c, 0x3083be3u); return;
}

void fn_03083be3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3083be3u; recomp_jump(c, 0x3083be7u); return; }  /* 03083be3 JE 0x3083be7 */
    c->eip = 0x3083be3u; recomp_jump(c, 0x3083be5u); return;
}

void fn_03083be5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03083be5 MOV dword ptr [ECX],EAX */
    c->eip = 0x3083be5u; recomp_jump(c, 0x3083be7u); return;
}

void fn_03083be7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03083be7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3083be7u; recomp_jump(c, 0x3083beeu); return;
}

void fn_03083bee(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03083bee MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3083beeu; recomp_jump(c, 0x3083bf1u); return;
}

void fn_03083bf1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03083bf1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3083bf1u; recomp_jump(c, 0x3083bf8u); return;
}

void fn_03083bf8(X86 *RECOMP_CTX c) {
    {   /* 03083bf8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3083bf8u; recomp_jump(c, 0x3083bf9u); return;
}

void fn_03083bf9(X86 *RECOMP_CTX c) {
    {   /* 03083bf9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3083bf9u; recomp_jump(c, 0x3083bfau); return;
}

void fn_03083bfa(X86 *RECOMP_CTX c) {
    {   /* 03083bfa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3083bfau; recomp_jump(c, 0x3083bfbu); return;
}

void fn_03083bfb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03083bfb MOV ESP,EBP */
    c->eip = 0x3083bfbu; recomp_jump(c, 0x3083bfdu); return;
}

void fn_03083bfd(X86 *RECOMP_CTX c) {
    {   /* 03083bfd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3083bfdu; recomp_jump(c, 0x3083bfeu); return;
}

void fn_03083bfe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03083bfe RET */
}

void fn_03087ff0(X86 *RECOMP_CTX c) {
    {   /* 03087ff0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3087ff0u; recomp_jump(c, 0x3087ff1u); return;
}

void fn_03087ff1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03087ff1 MOV ESI,ECX */
    c->eip = 0x3087ff1u; recomp_jump(c, 0x3087ff3u); return;
}

void fn_03087ff3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 03087ff3 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x3087ff3u; recomp_jump(c, 0x3087ff6u); return;
}

void fn_03087ff6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x31dc4a0u));  /* 03087ff6 MOV dword ptr [EAX],0x31dc4a0 */
    c->eip = 0x3087ff6u; recomp_jump(c, 0x3087ffcu); return;
}

void fn_03087ffc(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320b0b4u));  /* 03087ffc MOV dword ptr [ESI],0x320b0b4 */
    c->eip = 0x3087ffcu; recomp_jump(c, 0x3088002u); return;
}

void fn_03088002(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x320b0a8u));  /* 03088002 MOV dword ptr [EAX],0x320b0a8 */
    c->eip = 0x3088002u; recomp_jump(c, 0x3088008u); return;
}

void fn_03088008(X86 *RECOMP_CTX c) {
    {   /* 03088008 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088008u; recomp_jump(c, 0x308800au); return;
}

void fn_0308800a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0308800a MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x308800au; recomp_jump(c, 0x3088011u); return;
}

void fn_03088011(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 03088011 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x3088011u; recomp_jump(c, 0x3088017u); return;
}

void fn_03088017(X86 *RECOMP_CTX c) {
    {   /* 03088017 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088017u; recomp_jump(c, 0x3088018u); return;
}

void fn_03088018(X86 *RECOMP_CTX c) {
    {   /* 03088018 CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x308801du);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x3088018u; recomp_jump(c, 0x308801du); return;
}

void fn_0308801d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0308801d MOV EAX,ESI */
    c->eip = 0x308801du; recomp_jump(c, 0x308801fu); return;
}

void fn_0308801f(X86 *RECOMP_CTX c) {
    {   /* 0308801f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x308801fu; recomp_jump(c, 0x3088020u); return;
}

void fn_03088020(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03088020 RET */
}

void fn_03088600(X86 *RECOMP_CTX c) {
    {   /* 03088600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088600u; recomp_jump(c, 0x3088601u); return;
}

void fn_03088601(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03088601 MOV EBP,ESP */
    c->eip = 0x3088601u; recomp_jump(c, 0x3088603u); return;
}

void fn_03088603(X86 *RECOMP_CTX c) {
    {   /* 03088603 SUB ESP,0x1c */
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
    c->eip = 0x3088603u; recomp_jump(c, 0x3088606u); return;
}

void fn_03088606(X86 *RECOMP_CTX c) {
    {   /* 03088606 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088606u; recomp_jump(c, 0x3088607u); return;
}

void fn_03088607(X86 *RECOMP_CTX c) {
    {   /* 03088607 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088607u; recomp_jump(c, 0x3088608u); return;
}

void fn_03088608(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03088608 MOV ESI,ECX */
    c->eip = 0x3088608u; recomp_jump(c, 0x308860au); return;
}

void fn_0308860a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 0308860a MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x308860au; recomp_jump(c, 0x3088611u); return;
}

void fn_03088611(X86 *RECOMP_CTX c) {
    {   /* 03088611 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088611u; recomp_jump(c, 0x3088612u); return;
}

void fn_03088612(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320b11cu));  /* 03088612 MOV dword ptr [ESI],0x320b11c */
    c->eip = 0x3088612u; recomp_jump(c, 0x3088618u); return;
}

void fn_03088618(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x320b110u));  /* 03088618 MOV dword ptr [ESI + 0x4],0x320b110 */
    c->eip = 0x3088618u; recomp_jump(c, 0x308861fu); return;
}

void fn_0308861f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0308861f MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x308861fu; recomp_jump(c, 0x3088626u); return;
}

void fn_03088626(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 03088626 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x3088626u; recomp_jump(c, 0x3088629u); return;
}

void fn_03088629(X86 *RECOMP_CTX c) {
    {   /* 03088629 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3088629u; recomp_jump(c, 0x308862bu); return;
}

void fn_0308862b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 0308862b MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x308862bu; recomp_jump(c, 0x308862eu); return;
}

void fn_0308862e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0308862e MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x308862eu; recomp_jump(c, 0x3088631u); return;
}

void fn_03088631(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 03088631 MOV EAX,0x3f800000 */
    c->eip = 0x3088631u; recomp_jump(c, 0x3088636u); return;
}

void fn_03088636(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 03088636 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x3088636u; recomp_jump(c, 0x3088639u); return;
}

void fn_03088639(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03088639 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3088639u; recomp_jump(c, 0x308863cu); return;
}

void fn_0308863c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x30u);  /* 0308863c LEA ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x308863cu; recomp_jump(c, 0x308863fu); return;
}

void fn_0308863f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x2u));  /* 0308863f MOV dword ptr [ESI + 0x1c],0x2 */
    c->eip = 0x308863fu; recomp_jump(c, 0x3088646u); return;
}

void fn_03088646(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x3f000000u));  /* 03088646 MOV dword ptr [ESI + 0x20],0x3f000000 */
    c->eip = 0x3088646u; recomp_jump(c, 0x308864du); return;
}

void fn_0308864d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 0308864d MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x308864du; recomp_jump(c, 0x3088650u); return;
}

void fn_03088650(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 03088650 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x3088650u; recomp_jump(c, 0x3088653u); return;
}

void fn_03088653(X86 *RECOMP_CTX c) {
    {   /* 03088653 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3088659u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3088653u; recomp_jump(c, 0x3088659u); return;
}

void fn_03088659(X86 *RECOMP_CTX c) {
    {   /* 03088659 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088659u; recomp_jump(c, 0x308865au); return;
}

void fn_0308865a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0308865a MOV ECX,ESI */
    c->eip = 0x308865au; recomp_jump(c, 0x308865cu); return;
}

void fn_0308865c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x54u), (uint8_t)(0x1u));  /* 0308865c MOV byte ptr [ESI + 0x54],0x1 */
    c->eip = 0x308865cu; recomp_jump(c, 0x3088660u); return;
}

void fn_03088660(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x55u), (uint8_t)(0x1u));  /* 03088660 MOV byte ptr [ESI + 0x55],0x1 */
    c->eip = 0x3088660u; recomp_jump(c, 0x3088664u); return;
}

void fn_03088664(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x56u), (uint8_t)(0x1u));  /* 03088664 MOV byte ptr [ESI + 0x56],0x1 */
    c->eip = 0x3088664u; recomp_jump(c, 0x3088668u); return;
}

void fn_03088668(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x57u), (uint8_t)(0x1u));  /* 03088668 MOV byte ptr [ESI + 0x57],0x1 */
    c->eip = 0x3088668u; recomp_jump(c, 0x308866cu); return;
}

void fn_0308866c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x58u), (uint8_t)(0x1u));  /* 0308866c MOV byte ptr [ESI + 0x58],0x1 */
    c->eip = 0x308866cu; recomp_jump(c, 0x3088670u); return;
}

void fn_03088670(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 03088670 MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x3088670u; recomp_jump(c, 0x3088673u); return;
}

void fn_03088673(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 03088673 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x3088673u; recomp_jump(c, 0x3088676u); return;
}

void fn_03088676(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 03088676 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x3088676u; recomp_jump(c, 0x3088679u); return;
}

void fn_03088679(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 03088679 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x3088679u; recomp_jump(c, 0x308867cu); return;
}

void fn_0308867c(X86 *RECOMP_CTX c) {
    {   /* 0308867c CALL 0x30882d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3088681u);
        recomp_call(c, 0x30882d0u);
    }
    c->eip = 0x308867cu; recomp_jump(c, 0x3088681u); return;
}

void fn_03088681(X86 *RECOMP_CTX c) {
    {   /* 03088681 PUSH 0x320af98 */
        uint32_t v_ = 0x320af98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088681u; recomp_jump(c, 0x3088686u); return;
}

void fn_03088686(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03088686 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3088686u; recomp_jump(c, 0x3088689u); return;
}

void fn_03088689(X86 *RECOMP_CTX c) {
    {   /* 03088689 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308868fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3088689u; recomp_jump(c, 0x308868fu); return;
}

void fn_0308868f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 0308868f MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x308868fu; recomp_jump(c, 0x3088695u); return;
}

void fn_03088695(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03088695 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3088695u; recomp_jump(c, 0x3088698u); return;
}

void fn_03088698(X86 *RECOMP_CTX c) {
    {   /* 03088698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088698u; recomp_jump(c, 0x3088699u); return;
}

void fn_03088699(X86 *RECOMP_CTX c) {
    {   /* 03088699 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x308869eu);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3088699u; recomp_jump(c, 0x308869eu); return;
}

void fn_0308869e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308869e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308869eu; recomp_jump(c, 0x30886a1u); return;
}

void fn_030886a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 030886a1 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x30886a1u; recomp_jump(c, 0x30886a4u); return;
}

void fn_030886a4(X86 *RECOMP_CTX c) {
    {   /* 030886a4 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30886aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30886a4u; recomp_jump(c, 0x30886aau); return;
}

void fn_030886aa(X86 *RECOMP_CTX c) {
    {   /* 030886aa PUSH 0x31e2d90 */
        uint32_t v_ = 0x31e2d90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30886aau; recomp_jump(c, 0x30886afu); return;
}

void fn_030886af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 030886af LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30886afu; recomp_jump(c, 0x30886b2u); return;
}

void fn_030886b2(X86 *RECOMP_CTX c) {
    {   /* 030886b2 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30886b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30886b2u; recomp_jump(c, 0x30886b8u); return;
}

void fn_030886b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 030886b8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30886b8u; recomp_jump(c, 0x30886bbu); return;
}

void fn_030886bb(X86 *RECOMP_CTX c) {
    {   /* 030886bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30886bbu; recomp_jump(c, 0x30886bcu); return;
}

void fn_030886bc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x2cu));  /* 030886bc MOV ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x30886bcu; recomp_jump(c, 0x30886bfu); return;
}

void fn_030886bf(X86 *RECOMP_CTX c) {
    {   /* 030886bf CALL 0x301e3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30886c4u);
        recomp_call(c, 0x301e3a0u);
    }
    c->eip = 0x30886bfu; recomp_jump(c, 0x30886c4u); return;
}

void fn_030886c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 030886c4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30886c4u; recomp_jump(c, 0x30886c7u); return;
}

void fn_030886c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 030886c7 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x30886c7u; recomp_jump(c, 0x30886cau); return;
}

void fn_030886ca(X86 *RECOMP_CTX c) {
    {   /* 030886ca CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30886d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30886cau; recomp_jump(c, 0x30886d0u); return;
}

void fn_030886d0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4cu));  /* 030886d0 MOV ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x30886d0u; recomp_jump(c, 0x30886d3u); return;
}

void fn_030886d3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030886d3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x30886d3u; recomp_jump(c, 0x30886d5u); return;
}

void fn_030886d5(X86 *RECOMP_CTX c) {
    {   /* 030886d5 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x30886d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30886d5u; recomp_jump(c, 0x30886d8u); return;
}

void fn_030886d8(X86 *RECOMP_CTX c) {
    {   /* 030886d8 PUSH 0x320b160 */
        uint32_t v_ = 0x320b160u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30886d8u; recomp_jump(c, 0x30886ddu); return;
}

void fn_030886dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 030886dd LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30886ddu; recomp_jump(c, 0x30886e0u); return;
}

void fn_030886e0(X86 *RECOMP_CTX c) {
    {   /* 030886e0 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30886e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30886e0u; recomp_jump(c, 0x30886e6u); return;
}

void fn_030886e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x2cu));  /* 030886e6 MOV ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x30886e6u; recomp_jump(c, 0x30886e9u); return;
}

void fn_030886e9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 030886e9 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30886e9u; recomp_jump(c, 0x30886ecu); return;
}

void fn_030886ec(X86 *RECOMP_CTX c) {
    {   /* 030886ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30886ecu; recomp_jump(c, 0x30886edu); return;
}

void fn_030886ed(X86 *RECOMP_CTX c) {
    {   /* 030886ed CALL 0x301e3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30886f2u);
        recomp_call(c, 0x301e3a0u);
    }
    c->eip = 0x30886edu; recomp_jump(c, 0x30886f2u); return;
}

void fn_030886f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 030886f2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30886f2u; recomp_jump(c, 0x30886f5u); return;
}

void fn_030886f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 030886f5 MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x30886f5u; recomp_jump(c, 0x30886f8u); return;
}

void fn_030886f8(X86 *RECOMP_CTX c) {
    {   /* 030886f8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30886feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30886f8u; recomp_jump(c, 0x30886feu); return;
}

void fn_030886fe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x50u));  /* 030886fe MOV ECX,dword ptr [ESI + 0x50] */
    c->eip = 0x30886feu; recomp_jump(c, 0x3088701u); return;
}

void fn_03088701(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03088701 MOV EDX,dword ptr [ECX] */
    c->eip = 0x3088701u; recomp_jump(c, 0x3088703u); return;
}

void fn_03088703(X86 *RECOMP_CTX c) {
    {   /* 03088703 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x3088706u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3088703u; recomp_jump(c, 0x3088706u); return;
}

void fn_03088706(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 03088706 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x3088706u; recomp_jump(c, 0x308870cu); return;
}

void fn_0308870c(X86 *RECOMP_CTX c) {
    {   /* 0308870c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308870cu; recomp_jump(c, 0x308870eu); return;
}

void fn_0308870e(X86 *RECOMP_CTX c) {
    {   /* 0308870e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308870eu; recomp_jump(c, 0x308870fu); return;
}

void fn_0308870f(X86 *RECOMP_CTX c) {
    {   /* 0308870f CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3088714u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x308870fu; recomp_jump(c, 0x3088714u); return;
}

void fn_03088714(X86 *RECOMP_CTX c) {
    {   /* 03088714 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3088714u; recomp_jump(c, 0x3088715u); return;
}

void fn_03088715(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03088715 MOV EAX,ESI */
    c->eip = 0x3088715u; recomp_jump(c, 0x3088717u); return;
}

void fn_03088717(X86 *RECOMP_CTX c) {
    {   /* 03088717 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3088717u; recomp_jump(c, 0x3088718u); return;
}

void fn_03088718(X86 *RECOMP_CTX c) {
    {   /* 03088718 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3088718u; recomp_jump(c, 0x3088719u); return;
}

void fn_03088719(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03088719 MOV ESP,EBP */
    c->eip = 0x3088719u; recomp_jump(c, 0x308871bu); return;
}

void fn_0308871b(X86 *RECOMP_CTX c) {
    {   /* 0308871b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x308871bu; recomp_jump(c, 0x308871cu); return;
}

void fn_0308871c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0308871c RET */
}

void fn_03088e30(X86 *RECOMP_CTX c) {
    {   /* 03088e30 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088e30u; recomp_jump(c, 0x3088e31u); return;
}

void fn_03088e31(X86 *RECOMP_CTX c) {
    {   /* 03088e31 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088e31u; recomp_jump(c, 0x3088e32u); return;
}

void fn_03088e32(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03088e32 MOV ESI,ECX */
    c->eip = 0x3088e32u; recomp_jump(c, 0x3088e34u); return;
}

void fn_03088e34(X86 *RECOMP_CTX c) {
    {   /* 03088e34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088e34u; recomp_jump(c, 0x3088e35u); return;
}

void fn_03088e35(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 03088e35 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x3088e35u; recomp_jump(c, 0x3088e38u); return;
}

void fn_03088e38(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x31dc4a0u));  /* 03088e38 MOV dword ptr [EDI],0x31dc4a0 */
    c->eip = 0x3088e38u; recomp_jump(c, 0x3088e3eu); return;
}

void fn_03088e3e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320b280u));  /* 03088e3e MOV dword ptr [ESI],0x320b280 */
    c->eip = 0x3088e3eu; recomp_jump(c, 0x3088e44u); return;
}

void fn_03088e44(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x320b274u));  /* 03088e44 MOV dword ptr [EDI],0x320b274 */
    c->eip = 0x3088e44u; recomp_jump(c, 0x3088e4au); return;
}

void fn_03088e4a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 03088e4a LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x3088e4au; recomp_jump(c, 0x3088e4du); return;
}

void fn_03088e4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 03088e4d MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x3088e4du; recomp_jump(c, 0x3088e54u); return;
}

void fn_03088e54(X86 *RECOMP_CTX c) {
    {   /* 03088e54 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3088e5au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3088e54u; recomp_jump(c, 0x3088e5au); return;
}

void fn_03088e5a(X86 *RECOMP_CTX c) {
    {   /* 03088e5a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3088e5au; recomp_jump(c, 0x3088e5cu); return;
}

void fn_03088e5c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x30u);  /* 03088e5c LEA ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x3088e5cu; recomp_jump(c, 0x3088e5fu); return;
}

void fn_03088e5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 03088e5f MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x3088e5fu; recomp_jump(c, 0x3088e62u); return;
}

void fn_03088e62(X86 *RECOMP_CTX c) {
    {   /* 03088e62 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3088e68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3088e62u; recomp_jump(c, 0x3088e68u); return;
}

void fn_03088e68(X86 *RECOMP_CTX c) {
    {   /* 03088e68 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088e68u; recomp_jump(c, 0x3088e6au); return;
}

void fn_03088e6a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x65u), (uint8_t)(0x1u));  /* 03088e6a MOV byte ptr [ESI + 0x65],0x1 */
    c->eip = 0x3088e6au; recomp_jump(c, 0x3088e6eu); return;
}

void fn_03088e6e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x66u), (uint8_t)((uint8_t)c->r[3]));  /* 03088e6e MOV byte ptr [ESI + 0x66],BL */
    c->eip = 0x3088e6eu; recomp_jump(c, 0x3088e71u); return;
}

void fn_03088e71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 03088e71 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x3088e71u; recomp_jump(c, 0x3088e74u); return;
}

void fn_03088e74(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 03088e74 MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x3088e74u; recomp_jump(c, 0x3088e77u); return;
}

void fn_03088e77(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 03088e77 MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x3088e77u; recomp_jump(c, 0x3088e7du); return;
}

void fn_03088e7d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 03088e7d MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x3088e7du; recomp_jump(c, 0x3088e83u); return;
}

void fn_03088e83(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 03088e83 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x3088e83u; recomp_jump(c, 0x3088e89u); return;
}

void fn_03088e89(X86 *RECOMP_CTX c) {
    {   /* 03088e89 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3088e89u; recomp_jump(c, 0x3088e8au); return;
}

void fn_03088e8a(X86 *RECOMP_CTX c) {
    {   /* 03088e8a CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x3088e8fu);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x3088e8au; recomp_jump(c, 0x3088e8fu); return;
}

void fn_03088e8f(X86 *RECOMP_CTX c) {
    {   /* 03088e8f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3088e8fu; recomp_jump(c, 0x3088e90u); return;
}

void fn_03088e90(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03088e90 MOV EAX,ESI */
    c->eip = 0x3088e90u; recomp_jump(c, 0x3088e92u); return;
}

void fn_03088e92(X86 *RECOMP_CTX c) {
    {   /* 03088e92 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3088e92u; recomp_jump(c, 0x3088e93u); return;
}

void fn_03088e93(X86 *RECOMP_CTX c) {
    {   /* 03088e93 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3088e93u; recomp_jump(c, 0x3088e94u); return;
}

void fn_03088e94(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03088e94 RET */
}

void fn_03089b00(X86 *RECOMP_CTX c) {
    {   /* 03089b00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b00u; recomp_jump(c, 0x3089b01u); return;
}

void fn_03089b01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03089b01 MOV EBP,ESP */
    c->eip = 0x3089b01u; recomp_jump(c, 0x3089b03u); return;
}

void fn_03089b03(X86 *RECOMP_CTX c) {
    {   /* 03089b03 SUB ESP,0xf8 */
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
    c->eip = 0x3089b03u; recomp_jump(c, 0x3089b09u); return;
}

void fn_03089b09(X86 *RECOMP_CTX c) {
    {   /* 03089b09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b09u; recomp_jump(c, 0x3089b0au); return;
}

void fn_03089b0a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03089b0a MOV ESI,ECX */
    c->eip = 0x3089b0au; recomp_jump(c, 0x3089b0cu); return;
}

void fn_03089b0c(X86 *RECOMP_CTX c) {
    {   /* 03089b0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b0cu; recomp_jump(c, 0x3089b0du); return;
}

void fn_03089b0d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 03089b0d LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x3089b0du; recomp_jump(c, 0x3089b10u); return;
}

void fn_03089b10(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320b444u));  /* 03089b10 MOV dword ptr [ESI],0x320b444 */
    c->eip = 0x3089b10u; recomp_jump(c, 0x3089b16u); return;
}

void fn_03089b16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03089b16 MOV ECX,EDI */
    c->eip = 0x3089b16u; recomp_jump(c, 0x3089b18u); return;
}

void fn_03089b18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03089b18 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3089b18u; recomp_jump(c, 0x3089b1fu); return;
}

void fn_03089b1f(X86 *RECOMP_CTX c) {
    {   /* 03089b1f CALL 0x308a320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3089b24u);
        recomp_call(c, 0x308a320u);
    }
    c->eip = 0x3089b1fu; recomp_jump(c, 0x3089b24u); return;
}

void fn_03089b24(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03089b24 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3089b24u; recomp_jump(c, 0x3089b27u); return;
}

void fn_03089b27(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03089b27 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3089b27u; recomp_jump(c, 0x3089b2bu); return;
}

void fn_03089b2b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03089b2b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3089b2bu; recomp_jump(c, 0x3089b2eu); return;
}

void fn_03089b2e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03089b2e MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3089b2eu; recomp_jump(c, 0x3089b31u); return;
}

void fn_03089b31(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03089b31 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3089b31u; recomp_jump(c, 0x3089b34u); return;
}

void fn_03089b34(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03089b34 MOV dword ptr [EAX],EAX */
    c->eip = 0x3089b34u; recomp_jump(c, 0x3089b36u); return;
}

void fn_03089b36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03089b36 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3089b36u; recomp_jump(c, 0x3089b39u); return;
}

void fn_03089b39(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03089b39 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3089b39u; recomp_jump(c, 0x3089b3cu); return;
}

void fn_03089b3c(X86 *RECOMP_CTX c) {
    {   /* 03089b3c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3089b3cu; recomp_jump(c, 0x3089b3eu); return;
}

void fn_03089b3e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 03089b3e MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x3089b3eu; recomp_jump(c, 0x3089b41u); return;
}

void fn_03089b41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03089b41 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3089b41u; recomp_jump(c, 0x3089b44u); return;
}

void fn_03089b44(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 03089b44 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x3089b44u; recomp_jump(c, 0x3089b47u); return;
}

void fn_03089b47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 03089b47 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x3089b47u; recomp_jump(c, 0x3089b4au); return;
}

void fn_03089b4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 03089b4a MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x3089b4au; recomp_jump(c, 0x3089b4du); return;
}

void fn_03089b4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 03089b4d MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x3089b4du; recomp_jump(c, 0x3089b50u); return;
}

void fn_03089b50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 03089b50 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x3089b50u; recomp_jump(c, 0x3089b53u); return;
}

void fn_03089b53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03089b53 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3089b53u; recomp_jump(c, 0x3089b56u); return;
}

void fn_03089b56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 03089b56 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x3089b56u; recomp_jump(c, 0x3089b59u); return;
}

void fn_03089b59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 03089b59 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x3089b59u; recomp_jump(c, 0x3089b5cu); return;
}

void fn_03089b5c(X86 *RECOMP_CTX c) {
    {   /* 03089b5c PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b5cu; recomp_jump(c, 0x3089b61u); return;
}

void fn_03089b61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03089b61 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3089b61u; recomp_jump(c, 0x3089b64u); return;
}

void fn_03089b64(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 03089b64 MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x3089b64u; recomp_jump(c, 0x3089b67u); return;
}

void fn_03089b67(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 03089b67 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x3089b67u; recomp_jump(c, 0x3089b6au); return;
}

void fn_03089b6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 03089b6a MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x3089b6au; recomp_jump(c, 0x3089b6du); return;
}

void fn_03089b6d(X86 *RECOMP_CTX c) {
    {   /* 03089b6d CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3089b73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3089b6du; recomp_jump(c, 0x3089b73u); return;
}

void fn_03089b73(X86 *RECOMP_CTX c) {
    {   /* 03089b73 PUSH 0x320b3c8 */
        uint32_t v_ = 0x320b3c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b73u; recomp_jump(c, 0x3089b78u); return;
}

void fn_03089b78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03089b78 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3089b78u; recomp_jump(c, 0x3089b7bu); return;
}

void fn_03089b7b(X86 *RECOMP_CTX c) {
    {   /* 03089b7b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3089b81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3089b7bu; recomp_jump(c, 0x3089b81u); return;
}

void fn_03089b81(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03089b81 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3089b81u; recomp_jump(c, 0x3089b84u); return;
}

void fn_03089b84(X86 *RECOMP_CTX c) {
    {   /* 03089b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b84u; recomp_jump(c, 0x3089b85u); return;
}

void fn_03089b85(X86 *RECOMP_CTX c) {
    {   /* 03089b85 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b85u; recomp_jump(c, 0x3089b87u); return;
}

void fn_03089b87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03089b87 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3089b87u; recomp_jump(c, 0x3089b8au); return;
}

void fn_03089b8a(X86 *RECOMP_CTX c) {
    {   /* 03089b8a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b8au; recomp_jump(c, 0x3089b8bu); return;
}

void fn_03089b8b(X86 *RECOMP_CTX c) {
    {   /* 03089b8b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b8bu; recomp_jump(c, 0x3089b8du); return;
}

void fn_03089b8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 03089b8d LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x3089b8du; recomp_jump(c, 0x3089b93u); return;
}

void fn_03089b93(X86 *RECOMP_CTX c) {
    {   /* 03089b93 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x3089b98u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x3089b93u; recomp_jump(c, 0x3089b98u); return;
}

void fn_03089b98(X86 *RECOMP_CTX c) {
    {   /* 03089b98 ADD EAX,0x40 */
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
    c->eip = 0x3089b98u; recomp_jump(c, 0x3089b9bu); return;
}

void fn_03089b9b(X86 *RECOMP_CTX c) {
    {   /* 03089b9b PUSH 0x320b474 */
        uint32_t v_ = 0x320b474u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089b9bu; recomp_jump(c, 0x3089ba0u); return;
}

void fn_03089ba0(X86 *RECOMP_CTX c) {
    {   /* 03089ba0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3089ba0u; recomp_jump(c, 0x3089ba1u); return;
}

void fn_03089ba1(X86 *RECOMP_CTX c) {
    {   /* 03089ba1 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x3089ba7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3089ba1u; recomp_jump(c, 0x3089ba7u); return;
}

void fn_03089ba7(X86 *RECOMP_CTX c) {
    {   /* 03089ba7 ADD ESP,0x8 */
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
    c->eip = 0x3089ba7u; recomp_jump(c, 0x3089baau); return;
}

void fn_03089baa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff08u);  /* 03089baa LEA ECX,dword ptr [EBP + -0xf8] */
    c->eip = 0x3089baau; recomp_jump(c, 0x3089bb0u); return;
}

void fn_03089bb0(X86 *RECOMP_CTX c) {
    {   /* 03089bb0 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x3089bb5u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x3089bb0u; recomp_jump(c, 0x3089bb5u); return;
}

void fn_03089bb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03089bb5 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3089bb5u; recomp_jump(c, 0x3089bb8u); return;
}

void fn_03089bb8(X86 *RECOMP_CTX c) {
    {   /* 03089bb8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3089bbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3089bb8u; recomp_jump(c, 0x3089bbeu); return;
}

void fn_03089bbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03089bbe LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3089bbeu; recomp_jump(c, 0x3089bc1u); return;
}

void fn_03089bc1(X86 *RECOMP_CTX c) {
    {   /* 03089bc1 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3089bc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3089bc1u; recomp_jump(c, 0x3089bc7u); return;
}

void fn_03089bc7(X86 *RECOMP_CTX c) {
    {   /* 03089bc7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3089bc7u; recomp_jump(c, 0x3089bc8u); return;
}

void fn_03089bc8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03089bc8 MOV EAX,ESI */
    c->eip = 0x3089bc8u; recomp_jump(c, 0x3089bcau); return;
}

void fn_03089bca(X86 *RECOMP_CTX c) {
    {   /* 03089bca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3089bcau; recomp_jump(c, 0x3089bcbu); return;
}

void fn_03089bcb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03089bcb MOV ESP,EBP */
    c->eip = 0x3089bcbu; recomp_jump(c, 0x3089bcdu); return;
}

void fn_03089bcd(X86 *RECOMP_CTX c) {
    {   /* 03089bcd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3089bcdu; recomp_jump(c, 0x3089bceu); return;
}

void fn_03089bce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03089bce RET */
}

void fn_0308a320(X86 *RECOMP_CTX c) {
    {   /* 0308a320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308a320u; recomp_jump(c, 0x308a321u); return;
}

void fn_0308a321(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0308a321 MOV EBP,ESP */
    c->eip = 0x308a321u; recomp_jump(c, 0x308a323u); return;
}

void fn_0308a323(X86 *RECOMP_CTX c) {
    {   /* 0308a323 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308a323u; recomp_jump(c, 0x308a325u); return;
}

void fn_0308a325(X86 *RECOMP_CTX c) {
    {   /* 0308a325 PUSH 0x31c9020 */
        uint32_t v_ = 0x31c9020u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308a325u; recomp_jump(c, 0x308a32au); return;
}

void fn_0308a32a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0308a32a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x308a32au; recomp_jump(c, 0x308a330u); return;
}

void fn_0308a330(X86 *RECOMP_CTX c) {
    {   /* 0308a330 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308a330u; recomp_jump(c, 0x308a331u); return;
}

void fn_0308a331(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0308a331 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x308a331u; recomp_jump(c, 0x308a338u); return;
}

void fn_0308a338(X86 *RECOMP_CTX c) {
    {   /* 0308a338 SUB ESP,0x24 */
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
    c->eip = 0x308a338u; recomp_jump(c, 0x308a33bu); return;
}

void fn_0308a33b(X86 *RECOMP_CTX c) {
    {   /* 0308a33b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308a33bu; recomp_jump(c, 0x308a33cu); return;
}

void fn_0308a33c(X86 *RECOMP_CTX c) {
    {   /* 0308a33c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308a33cu; recomp_jump(c, 0x308a33du); return;
}

void fn_0308a33d(X86 *RECOMP_CTX c) {
    {   /* 0308a33d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308a33du; recomp_jump(c, 0x308a33eu); return;
}

void fn_0308a33e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0308a33e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x308a33eu; recomp_jump(c, 0x308a341u); return;
}

void fn_0308a341(X86 *RECOMP_CTX c) {
    {   /* 0308a341 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308a341u; recomp_jump(c, 0x308a343u); return;
}

void fn_0308a343(X86 *RECOMP_CTX c) {
    {   /* 0308a343 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x308a348u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x308a343u; recomp_jump(c, 0x308a348u); return;
}

void fn_0308a348(X86 *RECOMP_CTX c) {
    {   /* 0308a348 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308a348u; recomp_jump(c, 0x308a34bu); return;
}

void fn_0308a34b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0308a34b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x308a34bu; recomp_jump(c, 0x308a34eu); return;
}

void fn_0308a34e(X86 *RECOMP_CTX c) {
    {   /* 0308a34e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308a34eu; recomp_jump(c, 0x308a350u); return;
}

void fn_0308a350(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0308a350 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x308a350u; recomp_jump(c, 0x308a353u); return;
}

void fn_0308a353(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0308a353 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x308a353u; recomp_jump(c, 0x308a356u); return;
}

void fn_0308a356(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0308a356 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x308a356u; recomp_jump(c, 0x308a359u); return;
}

void fn_0308a359(X86 *RECOMP_CTX c) {
    {   /* 0308a359 CMP EAX,EDX */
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
    c->eip = 0x308a359u; recomp_jump(c, 0x308a35bu); return;
}

void fn_0308a35b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x308a35bu; recomp_jump(c, 0x308a35fu); return; }  /* 0308a35b JE 0x308a35f */
    c->eip = 0x308a35bu; recomp_jump(c, 0x308a35du); return;
}

void fn_0308a35d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0308a35d MOV dword ptr [EAX],EDX */
    c->eip = 0x308a35du; recomp_jump(c, 0x308a35fu); return;
}

void fn_0308a35f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0308a35f MOV EBX,0x1 */
    c->eip = 0x308a35fu; recomp_jump(c, 0x308a364u); return;
}

void fn_0308a364(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0308a364 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x308a364u; recomp_jump(c, 0x308a367u); return;
}

void fn_0308a367(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0308a367 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x308a367u; recomp_jump(c, 0x308a36au); return;
}

void fn_0308a36a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0308a36a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x308a36au; recomp_jump(c, 0x308a36du); return;
}

void fn_0308a36d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0308a36d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x308a36du; recomp_jump(c, 0x308a370u); return;
}

void fn_0308a370(X86 *RECOMP_CTX c) {
    {   /* 0308a370 CMP ECX,EDX */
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
    c->eip = 0x308a370u; recomp_jump(c, 0x308a372u); return;
}

void fn_0308a372(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x308a372u; recomp_jump(c, 0x308a376u); return; }  /* 0308a372 JE 0x308a376 */
    c->eip = 0x308a372u; recomp_jump(c, 0x308a374u); return;
}

void fn_0308a374(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0308a374 MOV dword ptr [ECX],EDX */
    c->eip = 0x308a374u; recomp_jump(c, 0x308a376u); return;
}

void fn_0308a376(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0308a376 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x308a376u; recomp_jump(c, 0x308a37du); return;
}

void fn_0308a37d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0308a37d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x308a37du; recomp_jump(c, 0x308a380u); return;
}

void fn_0308a380(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0308a380 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x308a380u; recomp_jump(c, 0x308a383u); return;
}

void fn_0308a383(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0308a383 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x308a383u; recomp_jump(c, 0x308a386u); return;
}

void fn_0308a386(X86 *RECOMP_CTX c) {
    {   /* 0308a386 CMP ECX,EDX */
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
    c->eip = 0x308a386u; recomp_jump(c, 0x308a388u); return;
}

void fn_0308a388(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x308a388u; recomp_jump(c, 0x308a38cu); return; }  /* 0308a388 JE 0x308a38c */
    c->eip = 0x308a388u; recomp_jump(c, 0x308a38au); return;
}

void fn_0308a38a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0308a38a MOV dword ptr [ECX],EDX */
    c->eip = 0x308a38au; recomp_jump(c, 0x308a38cu); return;
}

void fn_0308a38c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0308a38c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x308a38cu; recomp_jump(c, 0x308a393u); return;
}

void fn_0308a393(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 0308a393 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x308a393u; recomp_jump(c, 0x308a396u); return;
}

void fn_0308a396(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 0308a396 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x308a396u; recomp_jump(c, 0x308a399u); return;
}

void fn_0308a399(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0308a399 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x308a399u; recomp_jump(c, 0x308a39cu); return;
}

void fn_0308a39c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0308a39c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x308a39cu; recomp_jump(c, 0x308a3a3u); return;
}

void fn_0308a3a3(X86 *RECOMP_CTX c) {
    {   /* 0308a3a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x308a3a3u; recomp_jump(c, 0x308a3a4u); return;
}

void fn_0308a3a4(X86 *RECOMP_CTX c) {
    {   /* 0308a3a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x308a3a4u; recomp_jump(c, 0x308a3a5u); return;
}

void fn_0308a3a5(X86 *RECOMP_CTX c) {
    {   /* 0308a3a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x308a3a5u; recomp_jump(c, 0x308a3a6u); return;
}

void fn_0308a3a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0308a3a6 MOV ESP,EBP */
    c->eip = 0x308a3a6u; recomp_jump(c, 0x308a3a8u); return;
}

void fn_0308a3a8(X86 *RECOMP_CTX c) {
    {   /* 0308a3a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x308a3a8u; recomp_jump(c, 0x308a3a9u); return;
}

void fn_0308a3a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0308a3a9 RET */
}

void fn_0308ac10(X86 *RECOMP_CTX c) {
    {   /* 0308ac10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac10u; recomp_jump(c, 0x308ac11u); return;
}

void fn_0308ac11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0308ac11 MOV EBP,ESP */
    c->eip = 0x308ac11u; recomp_jump(c, 0x308ac13u); return;
}

void fn_0308ac13(X86 *RECOMP_CTX c) {
    {   /* 0308ac13 SUB ESP,0x1c */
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
    c->eip = 0x308ac13u; recomp_jump(c, 0x308ac16u); return;
}

void fn_0308ac16(X86 *RECOMP_CTX c) {
    {   /* 0308ac16 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac16u; recomp_jump(c, 0x308ac17u); return;
}

void fn_0308ac17(X86 *RECOMP_CTX c) {
    {   /* 0308ac17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac17u; recomp_jump(c, 0x308ac18u); return;
}

void fn_0308ac18(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0308ac18 MOV ESI,ECX */
    c->eip = 0x308ac18u; recomp_jump(c, 0x308ac1au); return;
}

void fn_0308ac1a(X86 *RECOMP_CTX c) {
    {   /* 0308ac1a PUSH 0x320b604 */
        uint32_t v_ = 0x320b604u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac1au; recomp_jump(c, 0x308ac1fu); return;
}

void fn_0308ac1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ac1f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac1fu; recomp_jump(c, 0x308ac22u); return;
}

void fn_0308ac22(X86 *RECOMP_CTX c) {
    {   /* 0308ac22 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ac28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ac22u; recomp_jump(c, 0x308ac28u); return;
}

void fn_0308ac28(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 0308ac28 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x308ac28u; recomp_jump(c, 0x308ac2eu); return;
}

void fn_0308ac2e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0308ac2e LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac2eu; recomp_jump(c, 0x308ac31u); return;
}

void fn_0308ac31(X86 *RECOMP_CTX c) {
    {   /* 0308ac31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac31u; recomp_jump(c, 0x308ac32u); return;
}

void fn_0308ac32(X86 *RECOMP_CTX c) {
    {   /* 0308ac32 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ac37u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x308ac32u; recomp_jump(c, 0x308ac37u); return;
}

void fn_0308ac37(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ac37 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac37u; recomp_jump(c, 0x308ac3au); return;
}

void fn_0308ac3a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0308ac3a MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x308ac3au; recomp_jump(c, 0x308ac3du); return;
}

void fn_0308ac3d(X86 *RECOMP_CTX c) {
    {   /* 0308ac3d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ac43u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ac3du; recomp_jump(c, 0x308ac43u); return;
}

void fn_0308ac43(X86 *RECOMP_CTX c) {
    {   /* 0308ac43 PUSH 0x320b5f8 */
        uint32_t v_ = 0x320b5f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac43u; recomp_jump(c, 0x308ac48u); return;
}

void fn_0308ac48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ac48 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac48u; recomp_jump(c, 0x308ac4bu); return;
}

void fn_0308ac4b(X86 *RECOMP_CTX c) {
    {   /* 0308ac4b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ac51u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ac4bu; recomp_jump(c, 0x308ac51u); return;
}

void fn_0308ac51(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ac51 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac51u; recomp_jump(c, 0x308ac54u); return;
}

void fn_0308ac54(X86 *RECOMP_CTX c) {
    {   /* 0308ac54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac54u; recomp_jump(c, 0x308ac55u); return;
}

void fn_0308ac55(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ac55 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ac55u; recomp_jump(c, 0x308ac58u); return;
}

void fn_0308ac58(X86 *RECOMP_CTX c) {
    {   /* 0308ac58 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ac5du);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308ac58u; recomp_jump(c, 0x308ac5du); return;
}

void fn_0308ac5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ac5d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac5du; recomp_jump(c, 0x308ac60u); return;
}

void fn_0308ac60(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0308ac60 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x308ac60u; recomp_jump(c, 0x308ac63u); return;
}

void fn_0308ac63(X86 *RECOMP_CTX c) {
    {   /* 0308ac63 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ac69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ac63u; recomp_jump(c, 0x308ac69u); return;
}

void fn_0308ac69(X86 *RECOMP_CTX c) {
    {   /* 0308ac69 PUSH 0x320b5f0 */
        uint32_t v_ = 0x320b5f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac69u; recomp_jump(c, 0x308ac6eu); return;
}

void fn_0308ac6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ac6e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac6eu; recomp_jump(c, 0x308ac71u); return;
}

void fn_0308ac71(X86 *RECOMP_CTX c) {
    {   /* 0308ac71 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ac77u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ac71u; recomp_jump(c, 0x308ac77u); return;
}

void fn_0308ac77(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ac77 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ac77u; recomp_jump(c, 0x308ac7au); return;
}

void fn_0308ac7a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0308ac7a LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac7au; recomp_jump(c, 0x308ac7du); return;
}

void fn_0308ac7d(X86 *RECOMP_CTX c) {
    {   /* 0308ac7d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac7du; recomp_jump(c, 0x308ac7eu); return;
}

void fn_0308ac7e(X86 *RECOMP_CTX c) {
    {   /* 0308ac7e CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ac83u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308ac7eu; recomp_jump(c, 0x308ac83u); return;
}

void fn_0308ac83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ac83 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac83u; recomp_jump(c, 0x308ac86u); return;
}

void fn_0308ac86(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0308ac86 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x308ac86u; recomp_jump(c, 0x308ac89u); return;
}

void fn_0308ac89(X86 *RECOMP_CTX c) {
    {   /* 0308ac89 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ac8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ac89u; recomp_jump(c, 0x308ac8fu); return;
}

void fn_0308ac8f(X86 *RECOMP_CTX c) {
    {   /* 0308ac8f PUSH 0x320b5e8 */
        uint32_t v_ = 0x320b5e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ac8fu; recomp_jump(c, 0x308ac94u); return;
}

void fn_0308ac94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ac94 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ac94u; recomp_jump(c, 0x308ac97u); return;
}

void fn_0308ac97(X86 *RECOMP_CTX c) {
    {   /* 0308ac97 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ac9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ac97u; recomp_jump(c, 0x308ac9du); return;
}

void fn_0308ac9d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ac9d MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ac9du; recomp_jump(c, 0x308aca0u); return;
}

void fn_0308aca0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0308aca0 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308aca0u; recomp_jump(c, 0x308aca3u); return;
}

void fn_0308aca3(X86 *RECOMP_CTX c) {
    {   /* 0308aca3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308aca3u; recomp_jump(c, 0x308aca4u); return;
}

void fn_0308aca4(X86 *RECOMP_CTX c) {
    {   /* 0308aca4 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308aca9u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308aca4u; recomp_jump(c, 0x308aca9u); return;
}

void fn_0308aca9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308aca9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308aca9u; recomp_jump(c, 0x308acacu); return;
}

void fn_0308acac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0308acac MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x308acacu; recomp_jump(c, 0x308acafu); return;
}

void fn_0308acaf(X86 *RECOMP_CTX c) {
    {   /* 0308acaf CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308acb5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308acafu; recomp_jump(c, 0x308acb5u); return;
}

void fn_0308acb5(X86 *RECOMP_CTX c) {
    {   /* 0308acb5 PUSH 0x320b5dc */
        uint32_t v_ = 0x320b5dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308acb5u; recomp_jump(c, 0x308acbau); return;
}

void fn_0308acba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308acba LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308acbau; recomp_jump(c, 0x308acbdu); return;
}

void fn_0308acbd(X86 *RECOMP_CTX c) {
    {   /* 0308acbd CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308acc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308acbdu; recomp_jump(c, 0x308acc3u); return;
}

void fn_0308acc3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308acc3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308acc3u; recomp_jump(c, 0x308acc6u); return;
}

void fn_0308acc6(X86 *RECOMP_CTX c) {
    {   /* 0308acc6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308acc6u; recomp_jump(c, 0x308acc7u); return;
}

void fn_0308acc7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308acc7 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308acc7u; recomp_jump(c, 0x308accau); return;
}

void fn_0308acca(X86 *RECOMP_CTX c) {
    {   /* 0308acca CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308accfu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308accau; recomp_jump(c, 0x308accfu); return;
}

void fn_0308accf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308accf LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308accfu; recomp_jump(c, 0x308acd2u); return;
}

void fn_0308acd2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0308acd2 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x308acd2u; recomp_jump(c, 0x308acd5u); return;
}

void fn_0308acd5(X86 *RECOMP_CTX c) {
    {   /* 0308acd5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308acdbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308acd5u; recomp_jump(c, 0x308acdbu); return;
}

void fn_0308acdb(X86 *RECOMP_CTX c) {
    {   /* 0308acdb PUSH 0x320b5d0 */
        uint32_t v_ = 0x320b5d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308acdbu; recomp_jump(c, 0x308ace0u); return;
}

void fn_0308ace0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ace0 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ace0u; recomp_jump(c, 0x308ace3u); return;
}

void fn_0308ace3(X86 *RECOMP_CTX c) {
    {   /* 0308ace3 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ace9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ace3u; recomp_jump(c, 0x308ace9u); return;
}

void fn_0308ace9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ace9 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ace9u; recomp_jump(c, 0x308acecu); return;
}

void fn_0308acec(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0308acec LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308acecu; recomp_jump(c, 0x308acefu); return;
}

void fn_0308acef(X86 *RECOMP_CTX c) {
    {   /* 0308acef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308acefu; recomp_jump(c, 0x308acf0u); return;
}

void fn_0308acf0(X86 *RECOMP_CTX c) {
    {   /* 0308acf0 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308acf5u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308acf0u; recomp_jump(c, 0x308acf5u); return;
}

void fn_0308acf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308acf5 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308acf5u; recomp_jump(c, 0x308acf8u); return;
}

void fn_0308acf8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0308acf8 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x308acf8u; recomp_jump(c, 0x308acfbu); return;
}

void fn_0308acfb(X86 *RECOMP_CTX c) {
    {   /* 0308acfb CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308acfbu; recomp_jump(c, 0x308ad01u); return;
}

void fn_0308ad01(X86 *RECOMP_CTX c) {
    {   /* 0308ad01 PUSH 0x320b5c4 */
        uint32_t v_ = 0x320b5c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad01u; recomp_jump(c, 0x308ad06u); return;
}

void fn_0308ad06(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad06 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad06u; recomp_jump(c, 0x308ad09u); return;
}

void fn_0308ad09(X86 *RECOMP_CTX c) {
    {   /* 0308ad09 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ad09u; recomp_jump(c, 0x308ad0fu); return;
}

void fn_0308ad0f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ad0f MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ad0fu; recomp_jump(c, 0x308ad12u); return;
}

void fn_0308ad12(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0308ad12 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad12u; recomp_jump(c, 0x308ad15u); return;
}

void fn_0308ad15(X86 *RECOMP_CTX c) {
    {   /* 0308ad15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad15u; recomp_jump(c, 0x308ad16u); return;
}

void fn_0308ad16(X86 *RECOMP_CTX c) {
    {   /* 0308ad16 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ad1bu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308ad16u; recomp_jump(c, 0x308ad1bu); return;
}

void fn_0308ad1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad1b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad1bu; recomp_jump(c, 0x308ad1eu); return;
}

void fn_0308ad1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0308ad1e MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x308ad1eu; recomp_jump(c, 0x308ad21u); return;
}

void fn_0308ad21(X86 *RECOMP_CTX c) {
    {   /* 0308ad21 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ad21u; recomp_jump(c, 0x308ad27u); return;
}

void fn_0308ad27(X86 *RECOMP_CTX c) {
    {   /* 0308ad27 PUSH 0x320b5b8 */
        uint32_t v_ = 0x320b5b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad27u; recomp_jump(c, 0x308ad2cu); return;
}

void fn_0308ad2c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad2c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad2cu; recomp_jump(c, 0x308ad2fu); return;
}

void fn_0308ad2f(X86 *RECOMP_CTX c) {
    {   /* 0308ad2f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ad2fu; recomp_jump(c, 0x308ad35u); return;
}

void fn_0308ad35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad35 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad35u; recomp_jump(c, 0x308ad38u); return;
}

void fn_0308ad38(X86 *RECOMP_CTX c) {
    {   /* 0308ad38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad38u; recomp_jump(c, 0x308ad39u); return;
}

void fn_0308ad39(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ad39 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ad39u; recomp_jump(c, 0x308ad3cu); return;
}

void fn_0308ad3c(X86 *RECOMP_CTX c) {
    {   /* 0308ad3c CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ad41u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308ad3cu; recomp_jump(c, 0x308ad41u); return;
}

void fn_0308ad41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 0308ad41 MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x308ad41u; recomp_jump(c, 0x308ad44u); return;
}

void fn_0308ad44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad44 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad44u; recomp_jump(c, 0x308ad47u); return;
}

void fn_0308ad47(X86 *RECOMP_CTX c) {
    {   /* 0308ad47 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad4du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ad47u; recomp_jump(c, 0x308ad4du); return;
}

void fn_0308ad4d(X86 *RECOMP_CTX c) {
    {   /* 0308ad4d PUSH 0x320b5ac */
        uint32_t v_ = 0x320b5acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad4du; recomp_jump(c, 0x308ad52u); return;
}

void fn_0308ad52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad52 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad52u; recomp_jump(c, 0x308ad55u); return;
}

void fn_0308ad55(X86 *RECOMP_CTX c) {
    {   /* 0308ad55 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ad55u; recomp_jump(c, 0x308ad5bu); return;
}

void fn_0308ad5b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ad5b MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ad5bu; recomp_jump(c, 0x308ad5eu); return;
}

void fn_0308ad5e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0308ad5e LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad5eu; recomp_jump(c, 0x308ad61u); return;
}

void fn_0308ad61(X86 *RECOMP_CTX c) {
    {   /* 0308ad61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad61u; recomp_jump(c, 0x308ad62u); return;
}

void fn_0308ad62(X86 *RECOMP_CTX c) {
    {   /* 0308ad62 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ad67u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308ad62u; recomp_jump(c, 0x308ad67u); return;
}

void fn_0308ad67(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad67 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad67u; recomp_jump(c, 0x308ad6au); return;
}

void fn_0308ad6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 0308ad6a MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x308ad6au; recomp_jump(c, 0x308ad6du); return;
}

void fn_0308ad6d(X86 *RECOMP_CTX c) {
    {   /* 0308ad6d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad73u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ad6du; recomp_jump(c, 0x308ad73u); return;
}

void fn_0308ad73(X86 *RECOMP_CTX c) {
    {   /* 0308ad73 PUSH 0x320b5a0 */
        uint32_t v_ = 0x320b5a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad73u; recomp_jump(c, 0x308ad78u); return;
}

void fn_0308ad78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad78 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad78u; recomp_jump(c, 0x308ad7bu); return;
}

void fn_0308ad7b(X86 *RECOMP_CTX c) {
    {   /* 0308ad7b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ad7bu; recomp_jump(c, 0x308ad81u); return;
}

void fn_0308ad81(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ad81 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ad81u; recomp_jump(c, 0x308ad84u); return;
}

void fn_0308ad84(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0308ad84 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad84u; recomp_jump(c, 0x308ad87u); return;
}

void fn_0308ad87(X86 *RECOMP_CTX c) {
    {   /* 0308ad87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad87u; recomp_jump(c, 0x308ad88u); return;
}

void fn_0308ad88(X86 *RECOMP_CTX c) {
    {   /* 0308ad88 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ad8du);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308ad88u; recomp_jump(c, 0x308ad8du); return;
}

void fn_0308ad8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad8d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad8du; recomp_jump(c, 0x308ad90u); return;
}

void fn_0308ad90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 0308ad90 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x308ad90u; recomp_jump(c, 0x308ad93u); return;
}

void fn_0308ad93(X86 *RECOMP_CTX c) {
    {   /* 0308ad93 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ad99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ad93u; recomp_jump(c, 0x308ad99u); return;
}

void fn_0308ad99(X86 *RECOMP_CTX c) {
    {   /* 0308ad99 PUSH 0x320b598 */
        uint32_t v_ = 0x320b598u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ad99u; recomp_jump(c, 0x308ad9eu); return;
}

void fn_0308ad9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ad9e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ad9eu; recomp_jump(c, 0x308ada1u); return;
}

void fn_0308ada1(X86 *RECOMP_CTX c) {
    {   /* 0308ada1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ada7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ada1u; recomp_jump(c, 0x308ada7u); return;
}

void fn_0308ada7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ada7 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ada7u; recomp_jump(c, 0x308adaau); return;
}

void fn_0308adaa(X86 *RECOMP_CTX c) {
    {   /* 0308adaa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308adaau; recomp_jump(c, 0x308adabu); return;
}

void fn_0308adab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308adab MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308adabu; recomp_jump(c, 0x308adaeu); return;
}

void fn_0308adae(X86 *RECOMP_CTX c) {
    {   /* 0308adae CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308adb3u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308adaeu; recomp_jump(c, 0x308adb3u); return;
}

void fn_0308adb3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308adb3 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308adb3u; recomp_jump(c, 0x308adb6u); return;
}

void fn_0308adb6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 0308adb6 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x308adb6u; recomp_jump(c, 0x308adb9u); return;
}

void fn_0308adb9(X86 *RECOMP_CTX c) {
    {   /* 0308adb9 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308adbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308adb9u; recomp_jump(c, 0x308adbfu); return;
}

void fn_0308adbf(X86 *RECOMP_CTX c) {
    {   /* 0308adbf PUSH 0x320b590 */
        uint32_t v_ = 0x320b590u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308adbfu; recomp_jump(c, 0x308adc4u); return;
}

void fn_0308adc4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308adc4 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308adc4u; recomp_jump(c, 0x308adc7u); return;
}

void fn_0308adc7(X86 *RECOMP_CTX c) {
    {   /* 0308adc7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308adcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308adc7u; recomp_jump(c, 0x308adcdu); return;
}

void fn_0308adcd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308adcd MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308adcdu; recomp_jump(c, 0x308add0u); return;
}

void fn_0308add0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0308add0 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308add0u; recomp_jump(c, 0x308add3u); return;
}

void fn_0308add3(X86 *RECOMP_CTX c) {
    {   /* 0308add3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308add3u; recomp_jump(c, 0x308add4u); return;
}

void fn_0308add4(X86 *RECOMP_CTX c) {
    {   /* 0308add4 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308add9u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308add4u; recomp_jump(c, 0x308add9u); return;
}

void fn_0308add9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308add9 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308add9u; recomp_jump(c, 0x308addcu); return;
}

void fn_0308addc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0308addc MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x308addcu; recomp_jump(c, 0x308addfu); return;
}

void fn_0308addf(X86 *RECOMP_CTX c) {
    {   /* 0308addf CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ade5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308addfu; recomp_jump(c, 0x308ade5u); return;
}

void fn_0308ade5(X86 *RECOMP_CTX c) {
    {   /* 0308ade5 PUSH 0x320b580 */
        uint32_t v_ = 0x320b580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ade5u; recomp_jump(c, 0x308adeau); return;
}

void fn_0308adea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308adea LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308adeau; recomp_jump(c, 0x308adedu); return;
}

void fn_0308aded(X86 *RECOMP_CTX c) {
    {   /* 0308aded CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308adf3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308adedu; recomp_jump(c, 0x308adf3u); return;
}

void fn_0308adf3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308adf3 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308adf3u; recomp_jump(c, 0x308adf6u); return;
}

void fn_0308adf6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0308adf6 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308adf6u; recomp_jump(c, 0x308adf9u); return;
}

void fn_0308adf9(X86 *RECOMP_CTX c) {
    {   /* 0308adf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308adf9u; recomp_jump(c, 0x308adfau); return;
}

void fn_0308adfa(X86 *RECOMP_CTX c) {
    {   /* 0308adfa CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308adffu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308adfau; recomp_jump(c, 0x308adffu); return;
}

void fn_0308adff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308adff LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308adffu; recomp_jump(c, 0x308ae02u); return;
}

void fn_0308ae02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 0308ae02 MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x308ae02u; recomp_jump(c, 0x308ae05u); return;
}

void fn_0308ae05(X86 *RECOMP_CTX c) {
    {   /* 0308ae05 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ae0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ae05u; recomp_jump(c, 0x308ae0bu); return;
}

void fn_0308ae0b(X86 *RECOMP_CTX c) {
    {   /* 0308ae0b PUSH 0x31e2d90 */
        uint32_t v_ = 0x31e2d90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae0bu; recomp_jump(c, 0x308ae10u); return;
}

void fn_0308ae10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ae10 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ae10u; recomp_jump(c, 0x308ae13u); return;
}

void fn_0308ae13(X86 *RECOMP_CTX c) {
    {   /* 0308ae13 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ae19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ae13u; recomp_jump(c, 0x308ae19u); return;
}

void fn_0308ae19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ae19 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ae19u; recomp_jump(c, 0x308ae1cu); return;
}

void fn_0308ae1c(X86 *RECOMP_CTX c) {
    {   /* 0308ae1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae1cu; recomp_jump(c, 0x308ae1du); return;
}

void fn_0308ae1d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ae1d MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ae1du; recomp_jump(c, 0x308ae20u); return;
}

void fn_0308ae20(X86 *RECOMP_CTX c) {
    {   /* 0308ae20 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ae25u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308ae20u; recomp_jump(c, 0x308ae25u); return;
}

void fn_0308ae25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ae25 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ae25u; recomp_jump(c, 0x308ae28u); return;
}

void fn_0308ae28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 0308ae28 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x308ae28u; recomp_jump(c, 0x308ae2bu); return;
}

void fn_0308ae2b(X86 *RECOMP_CTX c) {
    {   /* 0308ae2b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ae31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ae2bu; recomp_jump(c, 0x308ae31u); return;
}

void fn_0308ae31(X86 *RECOMP_CTX c) {
    {   /* 0308ae31 PUSH 0x31e2d84 */
        uint32_t v_ = 0x31e2d84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae31u; recomp_jump(c, 0x308ae36u); return;
}

void fn_0308ae36(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ae36 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ae36u; recomp_jump(c, 0x308ae39u); return;
}

void fn_0308ae39(X86 *RECOMP_CTX c) {
    {   /* 0308ae39 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ae3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ae39u; recomp_jump(c, 0x308ae3fu); return;
}

void fn_0308ae3f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 0308ae3f MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x308ae3fu; recomp_jump(c, 0x308ae42u); return;
}

void fn_0308ae42(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0308ae42 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ae42u; recomp_jump(c, 0x308ae45u); return;
}

void fn_0308ae45(X86 *RECOMP_CTX c) {
    {   /* 0308ae45 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae45u; recomp_jump(c, 0x308ae46u); return;
}

void fn_0308ae46(X86 *RECOMP_CTX c) {
    {   /* 0308ae46 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ae4bu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x308ae46u; recomp_jump(c, 0x308ae4bu); return;
}

void fn_0308ae4b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0308ae4b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x308ae4bu; recomp_jump(c, 0x308ae4eu); return;
}

void fn_0308ae4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 0308ae4e MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x308ae4eu; recomp_jump(c, 0x308ae51u); return;
}

void fn_0308ae51(X86 *RECOMP_CTX c) {
    {   /* 0308ae51 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ae57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ae51u; recomp_jump(c, 0x308ae57u); return;
}

void fn_0308ae57(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0308ae57 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x308ae57u; recomp_jump(c, 0x308ae5du); return;
}

void fn_0308ae5d(X86 *RECOMP_CTX c) {
    {   /* 0308ae5d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae5du; recomp_jump(c, 0x308ae5fu); return;
}

void fn_0308ae5f(X86 *RECOMP_CTX c) {
    {   /* 0308ae5f CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ae64u);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x308ae5fu; recomp_jump(c, 0x308ae64u); return;
}

void fn_0308ae64(X86 *RECOMP_CTX c) {
    {   /* 0308ae64 PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae64u; recomp_jump(c, 0x308ae69u); return;
}

void fn_0308ae69(X86 *RECOMP_CTX c) {
    {   /* 0308ae69 SUB ESP,0x1c */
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
    c->eip = 0x308ae69u; recomp_jump(c, 0x308ae6cu); return;
}

void fn_0308ae6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 0308ae6c MOV ECX,ESP */
    c->eip = 0x308ae6cu; recomp_jump(c, 0x308ae6eu); return;
}

void fn_0308ae6e(X86 *RECOMP_CTX c) {
    {   /* 0308ae6e PUSH 0x320a244 */
        uint32_t v_ = 0x320a244u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae6eu; recomp_jump(c, 0x308ae73u); return;
}

void fn_0308ae73(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0308ae73 MOV EDI,EAX */
    c->eip = 0x308ae73u; recomp_jump(c, 0x308ae75u); return;
}

void fn_0308ae75(X86 *RECOMP_CTX c) {
    {   /* 0308ae75 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ae7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ae75u; recomp_jump(c, 0x308ae7bu); return;
}

void fn_0308ae7b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0308ae7b MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x308ae7bu; recomp_jump(c, 0x308ae81u); return;
}

void fn_0308ae81(X86 *RECOMP_CTX c) {
    {   /* 0308ae81 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae81u; recomp_jump(c, 0x308ae83u); return;
}

void fn_0308ae83(X86 *RECOMP_CTX c) {
    {   /* 0308ae83 PUSH 0x6000 */
        uint32_t v_ = 0x6000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae83u; recomp_jump(c, 0x308ae88u); return;
}

void fn_0308ae88(X86 *RECOMP_CTX c) {
    {   /* 0308ae88 CALL 0x3011ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ae8du);
        recomp_call(c, 0x3011ff0u);
    }
    c->eip = 0x308ae88u; recomp_jump(c, 0x308ae8du); return;
}

void fn_0308ae8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108094u), (uint32_t)(c->r[0]));  /* 0308ae8d MOV dword ptr [ESI + 0x108094],EAX */
    c->eip = 0x308ae8du; recomp_jump(c, 0x308ae93u); return;
}

void fn_0308ae93(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0308ae93 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x308ae93u; recomp_jump(c, 0x308ae99u); return;
}

void fn_0308ae99(X86 *RECOMP_CTX c) {
    {   /* 0308ae99 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ae99u; recomp_jump(c, 0x308ae9au); return;
}

void fn_0308ae9a(X86 *RECOMP_CTX c) {
    {   /* 0308ae9a CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ae9fu);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x308ae9au; recomp_jump(c, 0x308ae9fu); return;
}

void fn_0308ae9f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 0308ae9f MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x308ae9fu; recomp_jump(c, 0x308aea5u); return;
}

void fn_0308aea5(X86 *RECOMP_CTX c) {
    {   /* 0308aea5 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308aea5u; recomp_jump(c, 0x308aea7u); return;
}

void fn_0308aea7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 0308aea7 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x308aea7u; recomp_jump(c, 0x308aeaau); return;
}

void fn_0308aeaa(X86 *RECOMP_CTX c) {
    {   /* 0308aeaa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308aeaau; recomp_jump(c, 0x308aeabu); return;
}

void fn_0308aeab(X86 *RECOMP_CTX c) {
    {   /* 0308aeab CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x308aeb0u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x308aeabu; recomp_jump(c, 0x308aeb0u); return;
}

void fn_0308aeb0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 0308aeb0 MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x308aeb0u; recomp_jump(c, 0x308aeb6u); return;
}

void fn_0308aeb6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0308aeb6 MOV EDX,dword ptr [ECX] */
    c->eip = 0x308aeb6u; recomp_jump(c, 0x308aeb8u); return;
}

void fn_0308aeb8(X86 *RECOMP_CTX c) {
    {   /* 0308aeb8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308aeb8u; recomp_jump(c, 0x308aebau); return;
}

void fn_0308aeba(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x8u);  /* 0308aeba LEA EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x308aebau; recomp_jump(c, 0x308aebdu); return;
}

void fn_0308aebd(X86 *RECOMP_CTX c) {
    {   /* 0308aebd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308aebdu; recomp_jump(c, 0x308aebeu); return;
}

void fn_0308aebe(X86 *RECOMP_CTX c) {
    {   /* 0308aebe PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308aebeu; recomp_jump(c, 0x308aec0u); return;
}

void fn_0308aec0(X86 *RECOMP_CTX c) {
    {   /* 0308aec0 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x308aec3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308aec0u; recomp_jump(c, 0x308aec3u); return;
}

void fn_0308aec3(X86 *RECOMP_CTX c) {
    {   /* 0308aec3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x308aec3u; recomp_jump(c, 0x308aec4u); return;
}

void fn_0308aec4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)(0x1u));  /* 0308aec4 MOV byte ptr [ESI + 0x10],0x1 */
    c->eip = 0x308aec4u; recomp_jump(c, 0x308aec8u); return;
}

void fn_0308aec8(X86 *RECOMP_CTX c) {
    {   /* 0308aec8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x308aec8u; recomp_jump(c, 0x308aec9u); return;
}

void fn_0308aec9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0308aec9 MOV ESP,EBP */
    c->eip = 0x308aec9u; recomp_jump(c, 0x308aecbu); return;
}

void fn_0308aecb(X86 *RECOMP_CTX c) {
    {   /* 0308aecb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x308aecbu; recomp_jump(c, 0x308aeccu); return;
}

void fn_0308aecc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0308aecc RET */
}

void fn_0308b0e0(X86 *RECOMP_CTX c) {
    {   /* 0308b0e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308b0e0u; recomp_jump(c, 0x308b0e1u); return;
}

void fn_0308b0e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0308b0e1 MOV ESI,ECX */
    c->eip = 0x308b0e1u; recomp_jump(c, 0x308b0e3u); return;
}

void fn_0308b0e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 0308b0e3 MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x308b0e3u; recomp_jump(c, 0x308b0eau); return;
}

void fn_0308b0ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x31ddc1cu));  /* 0308b0ea MOV dword ptr [ESI + 0x8],0x31ddc1c */
    c->eip = 0x308b0eau; recomp_jump(c, 0x308b0f1u); return;
}

void fn_0308b0f1(X86 *RECOMP_CTX c) {
    {   /* 0308b0f1 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308b0f1u; recomp_jump(c, 0x308b0f3u); return;
}

void fn_0308b0f3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320b640u));  /* 0308b0f3 MOV dword ptr [ESI],0x320b640 */
    c->eip = 0x308b0f3u; recomp_jump(c, 0x308b0f9u); return;
}

void fn_0308b0f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x320b634u));  /* 0308b0f9 MOV dword ptr [ESI + 0x4],0x320b634 */
    c->eip = 0x308b0f9u; recomp_jump(c, 0x308b100u); return;
}

void fn_0308b100(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x320b630u));  /* 0308b100 MOV dword ptr [ESI + 0x8],0x320b630 */
    c->eip = 0x308b100u; recomp_jump(c, 0x308b107u); return;
}

void fn_0308b107(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 0308b107 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x308b107u; recomp_jump(c, 0x308b10eu); return;
}

void fn_0308b10e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x64u);  /* 0308b10e LEA EDX,dword ptr [ESI + 0x64] */
    c->eip = 0x308b10eu; recomp_jump(c, 0x308b111u); return;
}

void fn_0308b111(X86 *RECOMP_CTX c) {
    {   /* 0308b111 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308b111u; recomp_jump(c, 0x308b112u); return;
}

void fn_0308b112(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)((uint8_t)c->r[1]));  /* 0308b112 MOV byte ptr [ESI + 0x10],CL */
    c->eip = 0x308b112u; recomp_jump(c, 0x308b115u); return;
}

void fn_0308b115(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x11u), (uint8_t)((uint8_t)c->r[1]));  /* 0308b115 MOV byte ptr [ESI + 0x11],CL */
    c->eip = 0x308b115u; recomp_jump(c, 0x308b118u); return;
}

void fn_0308b118(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x54u), (uint8_t)((uint8_t)c->r[1]));  /* 0308b118 MOV byte ptr [ESI + 0x54],CL */
    c->eip = 0x308b118u; recomp_jump(c, 0x308b11bu); return;
}

void fn_0308b11b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[1]));  /* 0308b11b MOV dword ptr [ESI + 0x58],ECX */
    c->eip = 0x308b11bu; recomp_jump(c, 0x308b11eu); return;
}

void fn_0308b11e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5cu), (uint8_t)(0x1u));  /* 0308b11e MOV byte ptr [ESI + 0x5c],0x1 */
    c->eip = 0x308b11eu; recomp_jump(c, 0x308b122u); return;
}

void fn_0308b122(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[1]));  /* 0308b122 MOV dword ptr [ESI + 0x60],ECX */
    c->eip = 0x308b122u; recomp_jump(c, 0x308b125u); return;
}

void fn_0308b125(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[2] + 0x14u);  /* 0308b125 LEA EAX,dword ptr [EDX + 0x14] */
    c->eip = 0x308b125u; recomp_jump(c, 0x308b128u); return;
}

void fn_0308b128(X86 *RECOMP_CTX c) {
    c->r[7] = 0x6000u;  /* 0308b128 MOV EDI,0x6000 */
    c->eip = 0x308b128u; recomp_jump(c, 0x308b12du); return;
}

void fn_0308b12d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 0308b12d LEA ECX,dword ptr [ECX] */
    c->eip = 0x308b12du; recomp_jump(c, 0x308b130u); return;
}

void fn_0308b130(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[1]));  /* 0308b130 MOV dword ptr [EDX],ECX */
    c->eip = 0x308b130u; recomp_jump(c, 0x308b132u); return;
}

void fn_0308b132(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 0308b132 MOV dword ptr [EAX + -0x10],ECX */
    c->eip = 0x308b132u; recomp_jump(c, 0x308b135u); return;
}

void fn_0308b135(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 0308b135 MOV dword ptr [EAX + -0xc],ECX */
    c->eip = 0x308b135u; recomp_jump(c, 0x308b138u); return;
}

void fn_0308b138(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 0308b138 MOV dword ptr [EAX + -0x8],ECX */
    c->eip = 0x308b138u; recomp_jump(c, 0x308b13bu); return;
}

void fn_0308b13b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0308b13b MOV dword ptr [EAX + -0x4],ECX */
    c->eip = 0x308b13bu; recomp_jump(c, 0x308b13eu); return;
}

void fn_0308b13e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0308b13e MOV dword ptr [EAX],ECX */
    c->eip = 0x308b13eu; recomp_jump(c, 0x308b140u); return;
}

void fn_0308b140(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0308b140 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x308b140u; recomp_jump(c, 0x308b143u); return;
}

void fn_0308b143(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0308b143 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x308b143u; recomp_jump(c, 0x308b146u); return;
}

void fn_0308b146(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0308b146 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x308b146u; recomp_jump(c, 0x308b149u); return;
}

void fn_0308b149(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0308b149 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x308b149u; recomp_jump(c, 0x308b14cu); return;
}

void fn_0308b14c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0308b14c MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x308b14cu; recomp_jump(c, 0x308b14fu); return;
}

void fn_0308b14f(X86 *RECOMP_CTX c) {
    {   /* 0308b14f ADD EDX,0x2c */
        uint32_t a_ = c->r[2], b_ = 0x2cu;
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
    c->eip = 0x308b14fu; recomp_jump(c, 0x308b152u); return;
}

void fn_0308b152(X86 *RECOMP_CTX c) {
    {   /* 0308b152 ADD EAX,0x2c */
        uint32_t a_ = c->r[0], b_ = 0x2cu;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308b152u; recomp_jump(c, 0x308b155u); return;
}

void fn_0308b155(X86 *RECOMP_CTX c) {
    {   /* 0308b155 SUB EDI,0x1 */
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
    c->eip = 0x308b155u; recomp_jump(c, 0x308b158u); return;
}

void fn_0308b158(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x308b158u; recomp_jump(c, 0x308b130u); return; }  /* 0308b158 JNE 0x308b130 */
    c->eip = 0x308b158u; recomp_jump(c, 0x308b15au); return;
}

void fn_0308b15a(X86 *RECOMP_CTX c) {
    {   /* 0308b15a OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308b15au; recomp_jump(c, 0x308b15du); return;
}

void fn_0308b15d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108064u), (uint32_t)(c->r[1]));  /* 0308b15d MOV dword ptr [ESI + 0x108064],ECX */
    c->eip = 0x308b15du; recomp_jump(c, 0x308b163u); return;
}

void fn_0308b163(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108068u), (uint32_t)(c->r[1]));  /* 0308b163 MOV dword ptr [ESI + 0x108068],ECX */
    c->eip = 0x308b163u; recomp_jump(c, 0x308b169u); return;
}

void fn_0308b169(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x108080u), (uint8_t)((uint8_t)c->r[1]));  /* 0308b169 MOV byte ptr [ESI + 0x108080],CL */
    c->eip = 0x308b169u; recomp_jump(c, 0x308b16fu); return;
}

void fn_0308b16f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108084u), (uint32_t)(c->r[1]));  /* 0308b16f MOV dword ptr [ESI + 0x108084],ECX */
    c->eip = 0x308b16fu; recomp_jump(c, 0x308b175u); return;
}

void fn_0308b175(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108088u), (uint32_t)(c->r[1]));  /* 0308b175 MOV dword ptr [ESI + 0x108088],ECX */
    c->eip = 0x308b175u; recomp_jump(c, 0x308b17bu); return;
}

void fn_0308b17b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10808cu), (uint32_t)(c->r[1]));  /* 0308b17b MOV dword ptr [ESI + 0x10808c],ECX */
    c->eip = 0x308b17bu; recomp_jump(c, 0x308b181u); return;
}

void fn_0308b181(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108090u), (uint32_t)(c->r[1]));  /* 0308b181 MOV dword ptr [ESI + 0x108090],ECX */
    c->eip = 0x308b181u; recomp_jump(c, 0x308b187u); return;
}

void fn_0308b187(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0308b187 MOV ECX,ESI */
    c->eip = 0x308b187u; recomp_jump(c, 0x308b189u); return;
}

void fn_0308b189(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10806cu), (uint8_t)(0x1u));  /* 0308b189 MOV byte ptr [ESI + 0x10806c],0x1 */
    c->eip = 0x308b189u; recomp_jump(c, 0x308b190u); return;
}

void fn_0308b190(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108070u), (uint32_t)(0x7u));  /* 0308b190 MOV dword ptr [ESI + 0x108070],0x7 */
    c->eip = 0x308b190u; recomp_jump(c, 0x308b19au); return;
}

void fn_0308b19a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108074u), (uint32_t)(0x8u));  /* 0308b19a MOV dword ptr [ESI + 0x108074],0x8 */
    c->eip = 0x308b19au; recomp_jump(c, 0x308b1a4u); return;
}

void fn_0308b1a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108078u), (uint32_t)(c->r[0]));  /* 0308b1a4 MOV dword ptr [ESI + 0x108078],EAX */
    c->eip = 0x308b1a4u; recomp_jump(c, 0x308b1aau); return;
}

void fn_0308b1aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10807cu), (uint32_t)(c->r[0]));  /* 0308b1aa MOV dword ptr [ESI + 0x10807c],EAX */
    c->eip = 0x308b1aau; recomp_jump(c, 0x308b1b0u); return;
}

void fn_0308b1b0(X86 *RECOMP_CTX c) {
    {   /* 0308b1b0 CALL 0x308ac10 */
        c->r[4] -= 4; wr32(c->r[4], 0x308b1b5u);
        recomp_call(c, 0x308ac10u);
    }
    c->eip = 0x308b1b0u; recomp_jump(c, 0x308b1b5u); return;
}

void fn_0308b1b5(X86 *RECOMP_CTX c) {
    {   /* 0308b1b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x308b1b5u; recomp_jump(c, 0x308b1b6u); return;
}

void fn_0308b1b6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0308b1b6 MOV EAX,ESI */
    c->eip = 0x308b1b6u; recomp_jump(c, 0x308b1b8u); return;
}

void fn_0308b1b8(X86 *RECOMP_CTX c) {
    {   /* 0308b1b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x308b1b8u; recomp_jump(c, 0x308b1b9u); return;
}

void fn_0308b1b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0308b1b9 RET */
}

void fn_0308d340(X86 *RECOMP_CTX c) {
    {   /* 0308d340 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308d340u; recomp_jump(c, 0x308d341u); return;
}

void fn_0308d341(X86 *RECOMP_CTX c) {
    {   /* 0308d341 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308d341u; recomp_jump(c, 0x308d342u); return;
}

void fn_0308d342(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0308d342 MOV ESI,ECX */
    c->eip = 0x308d342u; recomp_jump(c, 0x308d344u); return;
}

void fn_0308d344(X86 *RECOMP_CTX c) {
    {   /* 0308d344 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308d344u; recomp_jump(c, 0x308d345u); return;
}

void fn_0308d345(X86 *RECOMP_CTX c) {
    {   /* 0308d345 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308d345u; recomp_jump(c, 0x308d347u); return;
}

void fn_0308d347(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 0308d347 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x308d347u; recomp_jump(c, 0x308d34au); return;
}

void fn_0308d34a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0308d34a MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x308d34au; recomp_jump(c, 0x308d34du); return;
}

void fn_0308d34d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320b870u));  /* 0308d34d MOV dword ptr [ESI],0x320b870 */
    c->eip = 0x308d34du; recomp_jump(c, 0x308d353u); return;
}

void fn_0308d353(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0308d353 MOV ECX,EDI */
    c->eip = 0x308d353u; recomp_jump(c, 0x308d355u); return;
}

void fn_0308d355(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 0308d355 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x308d355u; recomp_jump(c, 0x308d35cu); return;
}

void fn_0308d35c(X86 *RECOMP_CTX c) {
    {   /* 0308d35c CALL 0x308de50 */
        c->r[4] -= 4; wr32(c->r[4], 0x308d361u);
        recomp_call(c, 0x308de50u);
    }
    c->eip = 0x308d35cu; recomp_jump(c, 0x308d361u); return;
}

void fn_0308d361(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0308d361 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x308d361u; recomp_jump(c, 0x308d364u); return;
}

void fn_0308d364(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0308d364 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x308d364u; recomp_jump(c, 0x308d367u); return;
}

void fn_0308d367(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 0308d367 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x308d367u; recomp_jump(c, 0x308d36au); return;
}

void fn_0308d36a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0308d36a MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x308d36au; recomp_jump(c, 0x308d36du); return;
}

void fn_0308d36d(X86 *RECOMP_CTX c) {
    {   /* 0308d36d CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x308d373u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308d36du; recomp_jump(c, 0x308d373u); return;
}

void fn_0308d373(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0308d373 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x308d373u; recomp_jump(c, 0x308d376u); return;
}

void fn_0308d376(X86 *RECOMP_CTX c) {
    {   /* 0308d376 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x308d37cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308d376u; recomp_jump(c, 0x308d37cu); return;
}

void fn_0308d37c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 0308d37c MOV EAX,0x3f800000 */
    c->eip = 0x308d37cu; recomp_jump(c, 0x308d381u); return;
}

void fn_0308d381(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 0308d381 MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x308d381u; recomp_jump(c, 0x308d384u); return;
}

void fn_0308d384(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 0308d384 MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x308d384u; recomp_jump(c, 0x308d387u); return;
}

void fn_0308d387(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 0308d387 MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x308d387u; recomp_jump(c, 0x308d38au); return;
}

void fn_0308d38a(X86 *RECOMP_CTX c) {
    {   /* 0308d38a PUSH 0x320b98c */
        uint32_t v_ = 0x320b98cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308d38au; recomp_jump(c, 0x308d38fu); return;
}

void fn_0308d38f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x70u);  /* 0308d38f LEA ECX,dword ptr [ESI + 0x70] */
    c->eip = 0x308d38fu; recomp_jump(c, 0x308d392u); return;
}

void fn_0308d392(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 0308d392 MOV dword ptr [ESI + 0x64],EAX */
    c->eip = 0x308d392u; recomp_jump(c, 0x308d395u); return;
}

void fn_0308d395(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0308d395 MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x308d395u; recomp_jump(c, 0x308d398u); return;
}

void fn_0308d398(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 0308d398 MOV dword ptr [ESI + 0x6c],EAX */
    c->eip = 0x308d398u; recomp_jump(c, 0x308d39bu); return;
}

void fn_0308d39b(X86 *RECOMP_CTX c) {
    {   /* 0308d39b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308d3a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308d39bu; recomp_jump(c, 0x308d3a1u); return;
}

void fn_0308d3a1(X86 *RECOMP_CTX c) {
    {   /* 0308d3a1 PUSH 0x320b97c */
        uint32_t v_ = 0x320b97cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308d3a1u; recomp_jump(c, 0x308d3a6u); return;
}

void fn_0308d3a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8cu);  /* 0308d3a6 LEA ECX,dword ptr [ESI + 0x8c] */
    c->eip = 0x308d3a6u; recomp_jump(c, 0x308d3acu); return;
}

void fn_0308d3ac(X86 *RECOMP_CTX c) {
    {   /* 0308d3ac CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308d3b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308d3acu; recomp_jump(c, 0x308d3b2u); return;
}

void fn_0308d3b2(X86 *RECOMP_CTX c) {
    {   /* 0308d3b2 PUSH 0x320b948 */
        uint32_t v_ = 0x320b948u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308d3b2u; recomp_jump(c, 0x308d3b7u); return;
}

void fn_0308d3b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa8u);  /* 0308d3b7 LEA ECX,dword ptr [ESI + 0xa8] */
    c->eip = 0x308d3b7u; recomp_jump(c, 0x308d3bdu); return;
}

void fn_0308d3bd(X86 *RECOMP_CTX c) {
    {   /* 0308d3bd CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308d3c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308d3bdu; recomp_jump(c, 0x308d3c3u); return;
}

void fn_0308d3c3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x28u;  /* 0308d3c3 MOV EAX,0x28 */
    c->eip = 0x308d3c3u; recomp_jump(c, 0x308d3c8u); return;
}

void fn_0308d3c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[0]));  /* 0308d3c8 MOV dword ptr [ESI + 0xc4],EAX */
    c->eip = 0x308d3c8u; recomp_jump(c, 0x308d3ceu); return;
}

void fn_0308d3ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 0308d3ce MOV dword ptr [ESI + 0xc8],EAX */
    c->eip = 0x308d3ceu; recomp_jump(c, 0x308d3d4u); return;
}

void fn_0308d3d4(X86 *RECOMP_CTX c) {
    {   /* 0308d3d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x308d3d4u; recomp_jump(c, 0x308d3d5u); return;
}

void fn_0308d3d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 0308d3d5 MOV dword ptr [ESI + 0xcc],EBX */
    c->eip = 0x308d3d5u; recomp_jump(c, 0x308d3dbu); return;
}

void fn_0308d3db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 0308d3db MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x308d3dbu; recomp_jump(c, 0x308d3e1u); return;
}

void fn_0308d3e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 0308d3e1 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x308d3e1u; recomp_jump(c, 0x308d3e7u); return;
}

void fn_0308d3e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 0308d3e7 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x308d3e7u; recomp_jump(c, 0x308d3edu); return;
}

void fn_0308d3ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 0308d3ed MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x308d3edu; recomp_jump(c, 0x308d3f3u); return;
}

void fn_0308d3f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 0308d3f3 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x308d3f3u; recomp_jump(c, 0x308d3f9u); return;
}

void fn_0308d3f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 0308d3f9 MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x308d3f9u; recomp_jump(c, 0x308d3ffu); return;
}

void fn_0308d3ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 0308d3ff MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x308d3ffu; recomp_jump(c, 0x308d405u); return;
}

void fn_0308d405(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 0308d405 MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x308d405u; recomp_jump(c, 0x308d40bu); return;
}

void fn_0308d40b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 0308d40b MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x308d40bu; recomp_jump(c, 0x308d40eu); return;
}

void fn_0308d40e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0308d40e MOV EAX,ESI */
    c->eip = 0x308d40eu; recomp_jump(c, 0x308d410u); return;
}

void fn_0308d410(X86 *RECOMP_CTX c) {
    {   /* 0308d410 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x308d410u; recomp_jump(c, 0x308d411u); return;
}

void fn_0308d411(X86 *RECOMP_CTX c) {
    {   /* 0308d411 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x308d411u; recomp_jump(c, 0x308d412u); return;
}

void fn_0308d412(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0308d412 RET */
}

void fn_0308de50(X86 *RECOMP_CTX c) {
    {   /* 0308de50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308de50u; recomp_jump(c, 0x308de51u); return;
}

void fn_0308de51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0308de51 MOV EBP,ESP */
    c->eip = 0x308de51u; recomp_jump(c, 0x308de53u); return;
}

void fn_0308de53(X86 *RECOMP_CTX c) {
    {   /* 0308de53 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308de53u; recomp_jump(c, 0x308de55u); return;
}

void fn_0308de55(X86 *RECOMP_CTX c) {
    {   /* 0308de55 PUSH 0x31c9050 */
        uint32_t v_ = 0x31c9050u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308de55u; recomp_jump(c, 0x308de5au); return;
}

void fn_0308de5a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0308de5a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x308de5au; recomp_jump(c, 0x308de60u); return;
}

void fn_0308de60(X86 *RECOMP_CTX c) {
    {   /* 0308de60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308de60u; recomp_jump(c, 0x308de61u); return;
}

void fn_0308de61(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0308de61 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x308de61u; recomp_jump(c, 0x308de68u); return;
}

void fn_0308de68(X86 *RECOMP_CTX c) {
    {   /* 0308de68 SUB ESP,0x1c */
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
    c->eip = 0x308de68u; recomp_jump(c, 0x308de6bu); return;
}

void fn_0308de6b(X86 *RECOMP_CTX c) {
    {   /* 0308de6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308de6bu; recomp_jump(c, 0x308de6cu); return;
}

void fn_0308de6c(X86 *RECOMP_CTX c) {
    {   /* 0308de6c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308de6cu; recomp_jump(c, 0x308de6du); return;
}

void fn_0308de6d(X86 *RECOMP_CTX c) {
    {   /* 0308de6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308de6du; recomp_jump(c, 0x308de6eu); return;
}

void fn_0308de6e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0308de6e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x308de6eu; recomp_jump(c, 0x308de71u); return;
}

void fn_0308de71(X86 *RECOMP_CTX c) {
    {   /* 0308de71 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308de71u; recomp_jump(c, 0x308de73u); return;
}

void fn_0308de73(X86 *RECOMP_CTX c) {
    {   /* 0308de73 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x308de78u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x308de73u; recomp_jump(c, 0x308de78u); return;
}

void fn_0308de78(X86 *RECOMP_CTX c) {
    {   /* 0308de78 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308de78u; recomp_jump(c, 0x308de7bu); return;
}

void fn_0308de7b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0308de7b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x308de7bu; recomp_jump(c, 0x308de7eu); return;
}

void fn_0308de7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0308de7e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x308de7eu; recomp_jump(c, 0x308de85u); return;
}

void fn_0308de85(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0308de85 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x308de85u; recomp_jump(c, 0x308de88u); return;
}

void fn_0308de88(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0308de88 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x308de88u; recomp_jump(c, 0x308de8bu); return;
}

void fn_0308de8b(X86 *RECOMP_CTX c) {
    {   /* 0308de8b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308de8bu; recomp_jump(c, 0x308de8du); return;
}

void fn_0308de8d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x308de8du; recomp_jump(c, 0x308de91u); return; }  /* 0308de8d JE 0x308de91 */
    c->eip = 0x308de8du; recomp_jump(c, 0x308de8fu); return;
}

void fn_0308de8f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0308de8f MOV dword ptr [EAX],EAX */
    c->eip = 0x308de8fu; recomp_jump(c, 0x308de91u); return;
}

void fn_0308de91(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0308de91 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x308de91u; recomp_jump(c, 0x308de98u); return;
}

void fn_0308de98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0308de98 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x308de98u; recomp_jump(c, 0x308de9bu); return;
}

void fn_0308de9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0308de9b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x308de9bu; recomp_jump(c, 0x308de9eu); return;
}

void fn_0308de9e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0308de9e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x308de9eu; recomp_jump(c, 0x308dea1u); return;
}

void fn_0308dea1(X86 *RECOMP_CTX c) {
    {   /* 0308dea1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308dea1u; recomp_jump(c, 0x308dea3u); return;
}

void fn_0308dea3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x308dea3u; recomp_jump(c, 0x308dea7u); return; }  /* 0308dea3 JE 0x308dea7 */
    c->eip = 0x308dea3u; recomp_jump(c, 0x308dea5u); return;
}

void fn_0308dea5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0308dea5 MOV dword ptr [ECX],EAX */
    c->eip = 0x308dea5u; recomp_jump(c, 0x308dea7u); return;
}

void fn_0308dea7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0308dea7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x308dea7u; recomp_jump(c, 0x308deaeu); return;
}

void fn_0308deae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0308deae MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x308deaeu; recomp_jump(c, 0x308deb1u); return;
}

void fn_0308deb1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0308deb1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x308deb1u; recomp_jump(c, 0x308deb8u); return;
}

void fn_0308deb8(X86 *RECOMP_CTX c) {
    {   /* 0308deb8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x308deb8u; recomp_jump(c, 0x308deb9u); return;
}

void fn_0308deb9(X86 *RECOMP_CTX c) {
    {   /* 0308deb9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x308deb9u; recomp_jump(c, 0x308debau); return;
}

void fn_0308deba(X86 *RECOMP_CTX c) {
    {   /* 0308deba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x308debau; recomp_jump(c, 0x308debbu); return;
}

void fn_0308debb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0308debb MOV ESP,EBP */
    c->eip = 0x308debbu; recomp_jump(c, 0x308debdu); return;
}

void fn_0308debd(X86 *RECOMP_CTX c) {
    {   /* 0308debd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x308debdu; recomp_jump(c, 0x308debeu); return;
}

void fn_0308debe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0308debe RET */
}

void fn_0308ec50(X86 *RECOMP_CTX c) {
    {   /* 0308ec50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ec50u; recomp_jump(c, 0x308ec51u); return;
}

void fn_0308ec51(X86 *RECOMP_CTX c) {
    {   /* 0308ec51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ec51u; recomp_jump(c, 0x308ec52u); return;
}

void fn_0308ec52(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0308ec52 MOV ESI,ECX */
    c->eip = 0x308ec52u; recomp_jump(c, 0x308ec54u); return;
}

void fn_0308ec54(X86 *RECOMP_CTX c) {
    {   /* 0308ec54 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ec54u; recomp_jump(c, 0x308ec55u); return;
}

void fn_0308ec55(X86 *RECOMP_CTX c) {
    {   /* 0308ec55 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308ec55u; recomp_jump(c, 0x308ec57u); return;
}

void fn_0308ec57(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 0308ec57 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x308ec57u; recomp_jump(c, 0x308ec5au); return;
}

void fn_0308ec5a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0308ec5a MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x308ec5au; recomp_jump(c, 0x308ec5du); return;
}

void fn_0308ec5d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320bba0u));  /* 0308ec5d MOV dword ptr [ESI],0x320bba0 */
    c->eip = 0x308ec5du; recomp_jump(c, 0x308ec63u); return;
}

void fn_0308ec63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0308ec63 MOV ECX,EDI */
    c->eip = 0x308ec63u; recomp_jump(c, 0x308ec65u); return;
}

void fn_0308ec65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 0308ec65 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x308ec65u; recomp_jump(c, 0x308ec6cu); return;
}

void fn_0308ec6c(X86 *RECOMP_CTX c) {
    {   /* 0308ec6c CALL 0x308f5c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x308ec71u);
        recomp_call(c, 0x308f5c0u);
    }
    c->eip = 0x308ec6cu; recomp_jump(c, 0x308ec71u); return;
}

void fn_0308ec71(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0308ec71 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x308ec71u; recomp_jump(c, 0x308ec74u); return;
}

void fn_0308ec74(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0308ec74 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x308ec74u; recomp_jump(c, 0x308ec77u); return;
}

void fn_0308ec77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 0308ec77 LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x308ec77u; recomp_jump(c, 0x308ec7au); return;
}

void fn_0308ec7a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0308ec7a MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x308ec7au; recomp_jump(c, 0x308ec7du); return;
}

void fn_0308ec7d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 0308ec7d MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x308ec7du; recomp_jump(c, 0x308ec80u); return;
}

void fn_0308ec80(X86 *RECOMP_CTX c) {
    {   /* 0308ec80 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ec86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ec80u; recomp_jump(c, 0x308ec86u); return;
}

void fn_0308ec86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x40u);  /* 0308ec86 LEA ECX,dword ptr [ESI + 0x40] */
    c->eip = 0x308ec86u; recomp_jump(c, 0x308ec89u); return;
}

void fn_0308ec89(X86 *RECOMP_CTX c) {
    {   /* 0308ec89 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x308ec8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ec89u; recomp_jump(c, 0x308ec8fu); return;
}

void fn_0308ec8f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 0308ec8f MOV EAX,0x3f800000 */
    c->eip = 0x308ec8fu; recomp_jump(c, 0x308ec94u); return;
}

void fn_0308ec94(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 0308ec94 MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x308ec94u; recomp_jump(c, 0x308ec97u); return;
}

void fn_0308ec97(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 0308ec97 MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x308ec97u; recomp_jump(c, 0x308ec9au); return;
}

void fn_0308ec9a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 0308ec9a MOV dword ptr [ESI + 0x64],EAX */
    c->eip = 0x308ec9au; recomp_jump(c, 0x308ec9du); return;
}

void fn_0308ec9d(X86 *RECOMP_CTX c) {
    {   /* 0308ec9d PUSH 0x320b98c */
        uint32_t v_ = 0x320b98cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ec9du; recomp_jump(c, 0x308eca2u); return;
}

void fn_0308eca2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x74u);  /* 0308eca2 LEA ECX,dword ptr [ESI + 0x74] */
    c->eip = 0x308eca2u; recomp_jump(c, 0x308eca5u); return;
}

void fn_0308eca5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 0308eca5 MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x308eca5u; recomp_jump(c, 0x308eca8u); return;
}

void fn_0308eca8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 0308eca8 MOV dword ptr [ESI + 0x6c],EAX */
    c->eip = 0x308eca8u; recomp_jump(c, 0x308ecabu); return;
}

void fn_0308ecab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 0308ecab MOV dword ptr [ESI + 0x70],EAX */
    c->eip = 0x308ecabu; recomp_jump(c, 0x308ecaeu); return;
}

void fn_0308ecae(X86 *RECOMP_CTX c) {
    {   /* 0308ecae CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ecb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ecaeu; recomp_jump(c, 0x308ecb4u); return;
}

void fn_0308ecb4(X86 *RECOMP_CTX c) {
    {   /* 0308ecb4 PUSH 0x320b97c */
        uint32_t v_ = 0x320b97cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ecb4u; recomp_jump(c, 0x308ecb9u); return;
}

void fn_0308ecb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x90u);  /* 0308ecb9 LEA ECX,dword ptr [ESI + 0x90] */
    c->eip = 0x308ecb9u; recomp_jump(c, 0x308ecbfu); return;
}

void fn_0308ecbf(X86 *RECOMP_CTX c) {
    {   /* 0308ecbf CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ecc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ecbfu; recomp_jump(c, 0x308ecc5u); return;
}

void fn_0308ecc5(X86 *RECOMP_CTX c) {
    {   /* 0308ecc5 PUSH 0x320b948 */
        uint32_t v_ = 0x320b948u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308ecc5u; recomp_jump(c, 0x308eccau); return;
}

void fn_0308ecca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xacu);  /* 0308ecca LEA ECX,dword ptr [ESI + 0xac] */
    c->eip = 0x308eccau; recomp_jump(c, 0x308ecd0u); return;
}

void fn_0308ecd0(X86 *RECOMP_CTX c) {
    {   /* 0308ecd0 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x308ecd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x308ecd0u; recomp_jump(c, 0x308ecd6u); return;
}

void fn_0308ecd6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x28u;  /* 0308ecd6 MOV EAX,0x28 */
    c->eip = 0x308ecd6u; recomp_jump(c, 0x308ecdbu); return;
}

void fn_0308ecdb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 0308ecdb MOV dword ptr [ESI + 0xc8],EAX */
    c->eip = 0x308ecdbu; recomp_jump(c, 0x308ece1u); return;
}

void fn_0308ece1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 0308ece1 MOV dword ptr [ESI + 0xcc],EAX */
    c->eip = 0x308ece1u; recomp_jump(c, 0x308ece7u); return;
}

void fn_0308ece7(X86 *RECOMP_CTX c) {
    {   /* 0308ece7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x308ece7u; recomp_jump(c, 0x308ece8u); return;
}

void fn_0308ece8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 0308ece8 MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x308ece8u; recomp_jump(c, 0x308eceeu); return;
}

void fn_0308ecee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 0308ecee MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x308eceeu; recomp_jump(c, 0x308ecf4u); return;
}

void fn_0308ecf4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 0308ecf4 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x308ecf4u; recomp_jump(c, 0x308ecfau); return;
}

void fn_0308ecfa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 0308ecfa MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x308ecfau; recomp_jump(c, 0x308ed00u); return;
}

void fn_0308ed00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 0308ed00 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x308ed00u; recomp_jump(c, 0x308ed06u); return;
}

void fn_0308ed06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 0308ed06 MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x308ed06u; recomp_jump(c, 0x308ed0cu); return;
}

void fn_0308ed0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 0308ed0c MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x308ed0cu; recomp_jump(c, 0x308ed12u); return;
}

void fn_0308ed12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 0308ed12 MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x308ed12u; recomp_jump(c, 0x308ed18u); return;
}

void fn_0308ed18(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 0308ed18 MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x308ed18u; recomp_jump(c, 0x308ed1bu); return;
}

void fn_0308ed1b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0308ed1b MOV EAX,ESI */
    c->eip = 0x308ed1bu; recomp_jump(c, 0x308ed1du); return;
}

void fn_0308ed1d(X86 *RECOMP_CTX c) {
    {   /* 0308ed1d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x308ed1du; recomp_jump(c, 0x308ed1eu); return;
}

void fn_0308ed1e(X86 *RECOMP_CTX c) {
    {   /* 0308ed1e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x308ed1eu; recomp_jump(c, 0x308ed1fu); return;
}

void fn_0308ed1f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0308ed1f RET */
}

void fn_0308f5c0(X86 *RECOMP_CTX c) {
    {   /* 0308f5c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308f5c0u; recomp_jump(c, 0x308f5c1u); return;
}

void fn_0308f5c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0308f5c1 MOV EBP,ESP */
    c->eip = 0x308f5c1u; recomp_jump(c, 0x308f5c3u); return;
}

void fn_0308f5c3(X86 *RECOMP_CTX c) {
    {   /* 0308f5c3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308f5c3u; recomp_jump(c, 0x308f5c5u); return;
}

void fn_0308f5c5(X86 *RECOMP_CTX c) {
    {   /* 0308f5c5 PUSH 0x31c90a0 */
        uint32_t v_ = 0x31c90a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308f5c5u; recomp_jump(c, 0x308f5cau); return;
}

void fn_0308f5ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0308f5ca MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x308f5cau; recomp_jump(c, 0x308f5d0u); return;
}

void fn_0308f5d0(X86 *RECOMP_CTX c) {
    {   /* 0308f5d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308f5d0u; recomp_jump(c, 0x308f5d1u); return;
}

void fn_0308f5d1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0308f5d1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x308f5d1u; recomp_jump(c, 0x308f5d8u); return;
}

void fn_0308f5d8(X86 *RECOMP_CTX c) {
    {   /* 0308f5d8 SUB ESP,0x1c */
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
    c->eip = 0x308f5d8u; recomp_jump(c, 0x308f5dbu); return;
}

void fn_0308f5db(X86 *RECOMP_CTX c) {
    {   /* 0308f5db PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308f5dbu; recomp_jump(c, 0x308f5dcu); return;
}

void fn_0308f5dc(X86 *RECOMP_CTX c) {
    {   /* 0308f5dc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308f5dcu; recomp_jump(c, 0x308f5ddu); return;
}

void fn_0308f5dd(X86 *RECOMP_CTX c) {
    {   /* 0308f5dd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308f5ddu; recomp_jump(c, 0x308f5deu); return;
}

void fn_0308f5de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0308f5de MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x308f5deu; recomp_jump(c, 0x308f5e1u); return;
}

void fn_0308f5e1(X86 *RECOMP_CTX c) {
    {   /* 0308f5e1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x308f5e1u; recomp_jump(c, 0x308f5e3u); return;
}

void fn_0308f5e3(X86 *RECOMP_CTX c) {
    {   /* 0308f5e3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x308f5e8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x308f5e3u; recomp_jump(c, 0x308f5e8u); return;
}

void fn_0308f5e8(X86 *RECOMP_CTX c) {
    {   /* 0308f5e8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308f5e8u; recomp_jump(c, 0x308f5ebu); return;
}

void fn_0308f5eb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0308f5eb MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x308f5ebu; recomp_jump(c, 0x308f5eeu); return;
}

void fn_0308f5ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0308f5ee MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x308f5eeu; recomp_jump(c, 0x308f5f5u); return;
}

void fn_0308f5f5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0308f5f5 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x308f5f5u; recomp_jump(c, 0x308f5f8u); return;
}

void fn_0308f5f8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0308f5f8 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x308f5f8u; recomp_jump(c, 0x308f5fbu); return;
}

void fn_0308f5fb(X86 *RECOMP_CTX c) {
    {   /* 0308f5fb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308f5fbu; recomp_jump(c, 0x308f5fdu); return;
}

void fn_0308f5fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x308f5fdu; recomp_jump(c, 0x308f601u); return; }  /* 0308f5fd JE 0x308f601 */
    c->eip = 0x308f5fdu; recomp_jump(c, 0x308f5ffu); return;
}

void fn_0308f5ff(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0308f5ff MOV dword ptr [EAX],EAX */
    c->eip = 0x308f5ffu; recomp_jump(c, 0x308f601u); return;
}

void fn_0308f601(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0308f601 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x308f601u; recomp_jump(c, 0x308f608u); return;
}

void fn_0308f608(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0308f608 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x308f608u; recomp_jump(c, 0x308f60bu); return;
}

void fn_0308f60b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0308f60b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x308f60bu; recomp_jump(c, 0x308f60eu); return;
}

void fn_0308f60e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0308f60e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x308f60eu; recomp_jump(c, 0x308f611u); return;
}

void fn_0308f611(X86 *RECOMP_CTX c) {
    {   /* 0308f611 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x308f611u; recomp_jump(c, 0x308f613u); return;
}

void fn_0308f613(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x308f613u; recomp_jump(c, 0x308f617u); return; }  /* 0308f613 JE 0x308f617 */
    c->eip = 0x308f613u; recomp_jump(c, 0x308f615u); return;
}

void fn_0308f615(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0308f615 MOV dword ptr [ECX],EAX */
    c->eip = 0x308f615u; recomp_jump(c, 0x308f617u); return;
}

void fn_0308f617(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0308f617 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x308f617u; recomp_jump(c, 0x308f61eu); return;
}

void fn_0308f61e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0308f61e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x308f61eu; recomp_jump(c, 0x308f621u); return;
}

void fn_0308f621(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0308f621 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x308f621u; recomp_jump(c, 0x308f628u); return;
}

void fn_0308f628(X86 *RECOMP_CTX c) {
    {   /* 0308f628 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x308f628u; recomp_jump(c, 0x308f629u); return;
}

void fn_0308f629(X86 *RECOMP_CTX c) {
    {   /* 0308f629 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x308f629u; recomp_jump(c, 0x308f62au); return;
}

void fn_0308f62a(X86 *RECOMP_CTX c) {
    {   /* 0308f62a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x308f62au; recomp_jump(c, 0x308f62bu); return;
}

void fn_0308f62b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0308f62b MOV ESP,EBP */
    c->eip = 0x308f62bu; recomp_jump(c, 0x308f62du); return;
}

void fn_0308f62d(X86 *RECOMP_CTX c) {
    {   /* 0308f62d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x308f62du; recomp_jump(c, 0x308f62eu); return;
}

void fn_0308f62e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0308f62e RET */
}

void fn_030908d0(X86 *RECOMP_CTX c) {
    {   /* 030908d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30908d0u; recomp_jump(c, 0x30908d1u); return;
}

void fn_030908d1(X86 *RECOMP_CTX c) {
    {   /* 030908d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30908d1u; recomp_jump(c, 0x30908d2u); return;
}

void fn_030908d2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030908d2 MOV ESI,ECX */
    c->eip = 0x30908d2u; recomp_jump(c, 0x30908d4u); return;
}

void fn_030908d4(X86 *RECOMP_CTX c) {
    {   /* 030908d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30908d4u; recomp_jump(c, 0x30908d5u); return;
}

void fn_030908d5(X86 *RECOMP_CTX c) {
    {   /* 030908d5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30908d5u; recomp_jump(c, 0x30908d7u); return;
}

void fn_030908d7(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 030908d7 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x30908d7u; recomp_jump(c, 0x30908dau); return;
}

void fn_030908da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 030908da MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x30908dau; recomp_jump(c, 0x30908ddu); return;
}

void fn_030908dd(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320be78u));  /* 030908dd MOV dword ptr [ESI],0x320be78 */
    c->eip = 0x30908ddu; recomp_jump(c, 0x30908e3u); return;
}

void fn_030908e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030908e3 MOV ECX,EDI */
    c->eip = 0x30908e3u; recomp_jump(c, 0x30908e5u); return;
}

void fn_030908e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 030908e5 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x30908e5u; recomp_jump(c, 0x30908ecu); return;
}

void fn_030908ec(X86 *RECOMP_CTX c) {
    {   /* 030908ec CALL 0x3090ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30908f1u);
        recomp_call(c, 0x3090ac0u);
    }
    c->eip = 0x30908ecu; recomp_jump(c, 0x30908f1u); return;
}

void fn_030908f1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030908f1 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30908f1u; recomp_jump(c, 0x30908f4u); return;
}

void fn_030908f4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030908f4 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30908f4u; recomp_jump(c, 0x30908f7u); return;
}

void fn_030908f7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 030908f7 MOV EDI,0x3f800000 */
    c->eip = 0x30908f7u; recomp_jump(c, 0x30908fcu); return;
}

void fn_030908fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 030908fc LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x30908fcu; recomp_jump(c, 0x30908ffu); return;
}

void fn_030908ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 030908ff MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x30908ffu; recomp_jump(c, 0x3090902u); return;
}

void fn_03090902(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 03090902 MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x3090902u; recomp_jump(c, 0x3090905u); return;
}

void fn_03090905(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 03090905 MOV dword ptr [ESI + 0x24],EDI */
    c->eip = 0x3090905u; recomp_jump(c, 0x3090908u); return;
}

void fn_03090908(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(0x18u));  /* 03090908 MOV dword ptr [ESI + 0x28],0x18 */
    c->eip = 0x3090908u; recomp_jump(c, 0x309090fu); return;
}

void fn_0309090f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(0x1u));  /* 0309090f MOV dword ptr [ESI + 0x2c],0x1 */
    c->eip = 0x309090fu; recomp_jump(c, 0x3090916u); return;
}

void fn_03090916(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 03090916 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x3090916u; recomp_jump(c, 0x3090919u); return;
}

void fn_03090919(X86 *RECOMP_CTX c) {
    {   /* 03090919 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x309091fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3090919u; recomp_jump(c, 0x309091fu); return;
}

void fn_0309091f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x50u);  /* 0309091f LEA ECX,dword ptr [ESI + 0x50] */
    c->eip = 0x309091fu; recomp_jump(c, 0x3090922u); return;
}

void fn_03090922(X86 *RECOMP_CTX c) {
    {   /* 03090922 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3090928u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3090922u; recomp_jump(c, 0x3090928u); return;
}

void fn_03090928(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 03090928 MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x3090928u; recomp_jump(c, 0x309092bu); return;
}

void fn_0309092b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 0309092b MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x309092bu; recomp_jump(c, 0x309092eu); return;
}

void fn_0309092e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 0309092e MOV dword ptr [ESI + 0x74],EDI */
    c->eip = 0x309092eu; recomp_jump(c, 0x3090931u); return;
}

void fn_03090931(X86 *RECOMP_CTX c) {
    {   /* 03090931 PUSH 0x320aa08 */
        uint32_t v_ = 0x320aa08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090931u; recomp_jump(c, 0x3090936u); return;
}

void fn_03090936(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x84u);  /* 03090936 LEA ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x3090936u; recomp_jump(c, 0x309093cu); return;
}

void fn_0309093c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 0309093c MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x309093cu; recomp_jump(c, 0x309093fu); return;
}

void fn_0309093f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 0309093f MOV dword ptr [ESI + 0x7c],EDI */
    c->eip = 0x309093fu; recomp_jump(c, 0x3090942u); return;
}

void fn_03090942(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 03090942 MOV dword ptr [ESI + 0x80],EDI */
    c->eip = 0x3090942u; recomp_jump(c, 0x3090948u); return;
}

void fn_03090948(X86 *RECOMP_CTX c) {
    {   /* 03090948 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x309094eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3090948u; recomp_jump(c, 0x309094eu); return;
}

void fn_0309094e(X86 *RECOMP_CTX c) {
    {   /* 0309094e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x309094eu; recomp_jump(c, 0x309094fu); return;
}

void fn_0309094f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 0309094f MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x309094fu; recomp_jump(c, 0x3090955u); return;
}

void fn_03090955(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 03090955 MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x3090955u; recomp_jump(c, 0x309095bu); return;
}

void fn_0309095b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 0309095b MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x309095bu; recomp_jump(c, 0x3090961u); return;
}

void fn_03090961(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 03090961 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x3090961u; recomp_jump(c, 0x3090967u); return;
}

void fn_03090967(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 03090967 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x3090967u; recomp_jump(c, 0x309096du); return;
}

void fn_0309096d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 0309096d MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x309096du; recomp_jump(c, 0x3090973u); return;
}

void fn_03090973(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 03090973 MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x3090973u; recomp_jump(c, 0x3090979u); return;
}

void fn_03090979(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 03090979 MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x3090979u; recomp_jump(c, 0x309097fu); return;
}

void fn_0309097f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 0309097f MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x309097fu; recomp_jump(c, 0x3090982u); return;
}

void fn_03090982(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03090982 MOV EAX,ESI */
    c->eip = 0x3090982u; recomp_jump(c, 0x3090984u); return;
}

void fn_03090984(X86 *RECOMP_CTX c) {
    {   /* 03090984 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3090984u; recomp_jump(c, 0x3090985u); return;
}

void fn_03090985(X86 *RECOMP_CTX c) {
    {   /* 03090985 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3090985u; recomp_jump(c, 0x3090986u); return;
}

void fn_03090986(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03090986 RET */
}

void fn_03090ac0(X86 *RECOMP_CTX c) {
    {   /* 03090ac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090ac0u; recomp_jump(c, 0x3090ac1u); return;
}

void fn_03090ac1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03090ac1 MOV EBP,ESP */
    c->eip = 0x3090ac1u; recomp_jump(c, 0x3090ac3u); return;
}

void fn_03090ac3(X86 *RECOMP_CTX c) {
    {   /* 03090ac3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090ac3u; recomp_jump(c, 0x3090ac5u); return;
}

void fn_03090ac5(X86 *RECOMP_CTX c) {
    {   /* 03090ac5 PUSH 0x31c9100 */
        uint32_t v_ = 0x31c9100u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090ac5u; recomp_jump(c, 0x3090acau); return;
}

void fn_03090aca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03090aca MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3090acau; recomp_jump(c, 0x3090ad0u); return;
}

void fn_03090ad0(X86 *RECOMP_CTX c) {
    {   /* 03090ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090ad0u; recomp_jump(c, 0x3090ad1u); return;
}

void fn_03090ad1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03090ad1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3090ad1u; recomp_jump(c, 0x3090ad8u); return;
}

void fn_03090ad8(X86 *RECOMP_CTX c) {
    {   /* 03090ad8 SUB ESP,0x1c */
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
    c->eip = 0x3090ad8u; recomp_jump(c, 0x3090adbu); return;
}

void fn_03090adb(X86 *RECOMP_CTX c) {
    {   /* 03090adb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090adbu; recomp_jump(c, 0x3090adcu); return;
}

void fn_03090adc(X86 *RECOMP_CTX c) {
    {   /* 03090adc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090adcu; recomp_jump(c, 0x3090addu); return;
}

void fn_03090add(X86 *RECOMP_CTX c) {
    {   /* 03090add PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090addu; recomp_jump(c, 0x3090adeu); return;
}

void fn_03090ade(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03090ade MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3090adeu; recomp_jump(c, 0x3090ae1u); return;
}

void fn_03090ae1(X86 *RECOMP_CTX c) {
    {   /* 03090ae1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3090ae1u; recomp_jump(c, 0x3090ae3u); return;
}

void fn_03090ae3(X86 *RECOMP_CTX c) {
    {   /* 03090ae3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3090ae8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3090ae3u; recomp_jump(c, 0x3090ae8u); return;
}

void fn_03090ae8(X86 *RECOMP_CTX c) {
    {   /* 03090ae8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3090ae8u; recomp_jump(c, 0x3090aebu); return;
}

void fn_03090aeb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 03090aeb MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x3090aebu; recomp_jump(c, 0x3090aeeu); return;
}

void fn_03090aee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 03090aee MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x3090aeeu; recomp_jump(c, 0x3090af5u); return;
}

void fn_03090af5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03090af5 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3090af5u; recomp_jump(c, 0x3090af8u); return;
}

void fn_03090af8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03090af8 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3090af8u; recomp_jump(c, 0x3090afbu); return;
}

void fn_03090afb(X86 *RECOMP_CTX c) {
    {   /* 03090afb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3090afbu; recomp_jump(c, 0x3090afdu); return;
}

void fn_03090afd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3090afdu; recomp_jump(c, 0x3090b01u); return; }  /* 03090afd JE 0x3090b01 */
    c->eip = 0x3090afdu; recomp_jump(c, 0x3090affu); return;
}

void fn_03090aff(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03090aff MOV dword ptr [EAX],EAX */
    c->eip = 0x3090affu; recomp_jump(c, 0x3090b01u); return;
}

void fn_03090b01(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 03090b01 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x3090b01u; recomp_jump(c, 0x3090b08u); return;
}

void fn_03090b08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03090b08 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3090b08u; recomp_jump(c, 0x3090b0bu); return;
}

void fn_03090b0b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 03090b0b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x3090b0bu; recomp_jump(c, 0x3090b0eu); return;
}

void fn_03090b0e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03090b0e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3090b0eu; recomp_jump(c, 0x3090b11u); return;
}

void fn_03090b11(X86 *RECOMP_CTX c) {
    {   /* 03090b11 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3090b11u; recomp_jump(c, 0x3090b13u); return;
}

void fn_03090b13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3090b13u; recomp_jump(c, 0x3090b17u); return; }  /* 03090b13 JE 0x3090b17 */
    c->eip = 0x3090b13u; recomp_jump(c, 0x3090b15u); return;
}

void fn_03090b15(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03090b15 MOV dword ptr [ECX],EAX */
    c->eip = 0x3090b15u; recomp_jump(c, 0x3090b17u); return;
}

void fn_03090b17(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03090b17 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3090b17u; recomp_jump(c, 0x3090b1eu); return;
}

void fn_03090b1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03090b1e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3090b1eu; recomp_jump(c, 0x3090b21u); return;
}

void fn_03090b21(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03090b21 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3090b21u; recomp_jump(c, 0x3090b28u); return;
}

void fn_03090b28(X86 *RECOMP_CTX c) {
    {   /* 03090b28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3090b28u; recomp_jump(c, 0x3090b29u); return;
}

void fn_03090b29(X86 *RECOMP_CTX c) {
    {   /* 03090b29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3090b29u; recomp_jump(c, 0x3090b2au); return;
}

void fn_03090b2a(X86 *RECOMP_CTX c) {
    {   /* 03090b2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3090b2au; recomp_jump(c, 0x3090b2bu); return;
}

void fn_03090b2b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03090b2b MOV ESP,EBP */
    c->eip = 0x3090b2bu; recomp_jump(c, 0x3090b2du); return;
}

void fn_03090b2d(X86 *RECOMP_CTX c) {
    {   /* 03090b2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3090b2du; recomp_jump(c, 0x3090b2eu); return;
}

void fn_03090b2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03090b2e RET */
}

void fn_03091670(X86 *RECOMP_CTX c) {
    {   /* 03091670 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3091670u; recomp_jump(c, 0x3091671u); return;
}

void fn_03091671(X86 *RECOMP_CTX c) {
    {   /* 03091671 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3091671u; recomp_jump(c, 0x3091672u); return;
}

void fn_03091672(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03091672 MOV ESI,ECX */
    c->eip = 0x3091672u; recomp_jump(c, 0x3091674u); return;
}

void fn_03091674(X86 *RECOMP_CTX c) {
    {   /* 03091674 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3091674u; recomp_jump(c, 0x3091675u); return;
}

void fn_03091675(X86 *RECOMP_CTX c) {
    {   /* 03091675 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3091675u; recomp_jump(c, 0x3091677u); return;
}

void fn_03091677(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 03091677 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x3091677u; recomp_jump(c, 0x309167au); return;
}

void fn_0309167a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0309167a MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x309167au; recomp_jump(c, 0x309167du); return;
}

void fn_0309167d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320c0e8u));  /* 0309167d MOV dword ptr [ESI],0x320c0e8 */
    c->eip = 0x309167du; recomp_jump(c, 0x3091683u); return;
}

void fn_03091683(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03091683 MOV ECX,EDI */
    c->eip = 0x3091683u; recomp_jump(c, 0x3091685u); return;
}

void fn_03091685(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03091685 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3091685u; recomp_jump(c, 0x309168cu); return;
}

void fn_0309168c(X86 *RECOMP_CTX c) {
    {   /* 0309168c CALL 0x3091850 */
        c->r[4] -= 4; wr32(c->r[4], 0x3091691u);
        recomp_call(c, 0x3091850u);
    }
    c->eip = 0x309168cu; recomp_jump(c, 0x3091691u); return;
}

void fn_03091691(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03091691 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3091691u; recomp_jump(c, 0x3091694u); return;
}

void fn_03091694(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03091694 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3091694u; recomp_jump(c, 0x3091697u); return;
}

void fn_03091697(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 03091697 MOV EDI,0x3f800000 */
    c->eip = 0x3091697u; recomp_jump(c, 0x309169cu); return;
}

void fn_0309169c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 0309169c LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x309169cu; recomp_jump(c, 0x309169fu); return;
}

void fn_0309169f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 0309169f MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x309169fu; recomp_jump(c, 0x30916a2u); return;
}

void fn_030916a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x3u));  /* 030916a2 MOV dword ptr [ESI + 0x20],0x3 */
    c->eip = 0x30916a2u; recomp_jump(c, 0x30916a9u); return;
}

void fn_030916a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 030916a9 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x30916a9u; recomp_jump(c, 0x30916acu); return;
}

void fn_030916ac(X86 *RECOMP_CTX c) {
    {   /* 030916ac CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30916b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30916acu; recomp_jump(c, 0x30916b2u); return;
}

void fn_030916b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x44u);  /* 030916b2 LEA ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x30916b2u; recomp_jump(c, 0x30916b5u); return;
}

void fn_030916b5(X86 *RECOMP_CTX c) {
    {   /* 030916b5 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30916bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30916b5u; recomp_jump(c, 0x30916bbu); return;
}

void fn_030916bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[7]));  /* 030916bb MOV dword ptr [ESI + 0x60],EDI */
    c->eip = 0x30916bbu; recomp_jump(c, 0x30916beu); return;
}

void fn_030916be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 030916be MOV dword ptr [ESI + 0x64],EDI */
    c->eip = 0x30916beu; recomp_jump(c, 0x30916c1u); return;
}

void fn_030916c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 030916c1 MOV dword ptr [ESI + 0x68],EDI */
    c->eip = 0x30916c1u; recomp_jump(c, 0x30916c4u); return;
}

void fn_030916c4(X86 *RECOMP_CTX c) {
    {   /* 030916c4 PUSH 0x320aa08 */
        uint32_t v_ = 0x320aa08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30916c4u; recomp_jump(c, 0x30916c9u); return;
}

void fn_030916c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x78u);  /* 030916c9 LEA ECX,dword ptr [ESI + 0x78] */
    c->eip = 0x30916c9u; recomp_jump(c, 0x30916ccu); return;
}

void fn_030916cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 030916cc MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x30916ccu; recomp_jump(c, 0x30916cfu); return;
}

void fn_030916cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 030916cf MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x30916cfu; recomp_jump(c, 0x30916d2u); return;
}

void fn_030916d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 030916d2 MOV dword ptr [ESI + 0x74],EDI */
    c->eip = 0x30916d2u; recomp_jump(c, 0x30916d5u); return;
}

void fn_030916d5(X86 *RECOMP_CTX c) {
    {   /* 030916d5 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30916dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30916d5u; recomp_jump(c, 0x30916dbu); return;
}

void fn_030916db(X86 *RECOMP_CTX c) {
    {   /* 030916db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30916dbu; recomp_jump(c, 0x30916dcu); return;
}

void fn_030916dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 030916dc MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x30916dcu; recomp_jump(c, 0x30916e2u); return;
}

void fn_030916e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 030916e2 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x30916e2u; recomp_jump(c, 0x30916e8u); return;
}

void fn_030916e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 030916e8 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x30916e8u; recomp_jump(c, 0x30916eeu); return;
}

void fn_030916ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 030916ee MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x30916eeu; recomp_jump(c, 0x30916f4u); return;
}

void fn_030916f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 030916f4 MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x30916f4u; recomp_jump(c, 0x30916fau); return;
}

void fn_030916fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 030916fa MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x30916fau; recomp_jump(c, 0x3091700u); return;
}

void fn_03091700(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 03091700 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x3091700u; recomp_jump(c, 0x3091706u); return;
}

void fn_03091706(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 03091706 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x3091706u; recomp_jump(c, 0x309170cu); return;
}

void fn_0309170c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 0309170c MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x309170cu; recomp_jump(c, 0x309170fu); return;
}

void fn_0309170f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0309170f MOV EAX,ESI */
    c->eip = 0x309170fu; recomp_jump(c, 0x3091711u); return;
}

void fn_03091711(X86 *RECOMP_CTX c) {
    {   /* 03091711 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3091711u; recomp_jump(c, 0x3091712u); return;
}

void fn_03091712(X86 *RECOMP_CTX c) {
    {   /* 03091712 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3091712u; recomp_jump(c, 0x3091713u); return;
}

void fn_03091713(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03091713 RET */
}

void fn_03091850(X86 *RECOMP_CTX c) {
    {   /* 03091850 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3091850u; recomp_jump(c, 0x3091851u); return;
}

void fn_03091851(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03091851 MOV EBP,ESP */
    c->eip = 0x3091851u; recomp_jump(c, 0x3091853u); return;
}

void fn_03091853(X86 *RECOMP_CTX c) {
    {   /* 03091853 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3091853u; recomp_jump(c, 0x3091855u); return;
}

void fn_03091855(X86 *RECOMP_CTX c) {
    {   /* 03091855 PUSH 0x31c9120 */
        uint32_t v_ = 0x31c9120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3091855u; recomp_jump(c, 0x309185au); return;
}

void fn_0309185a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0309185a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x309185au; recomp_jump(c, 0x3091860u); return;
}

void fn_03091860(X86 *RECOMP_CTX c) {
    {   /* 03091860 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3091860u; recomp_jump(c, 0x3091861u); return;
}

void fn_03091861(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03091861 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3091861u; recomp_jump(c, 0x3091868u); return;
}

void fn_03091868(X86 *RECOMP_CTX c) {
    {   /* 03091868 SUB ESP,0x1c */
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
    c->eip = 0x3091868u; recomp_jump(c, 0x309186bu); return;
}

void fn_0309186b(X86 *RECOMP_CTX c) {
    {   /* 0309186b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309186bu; recomp_jump(c, 0x309186cu); return;
}

void fn_0309186c(X86 *RECOMP_CTX c) {
    {   /* 0309186c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309186cu; recomp_jump(c, 0x309186du); return;
}

void fn_0309186d(X86 *RECOMP_CTX c) {
    {   /* 0309186d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309186du; recomp_jump(c, 0x309186eu); return;
}

void fn_0309186e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0309186e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x309186eu; recomp_jump(c, 0x3091871u); return;
}

void fn_03091871(X86 *RECOMP_CTX c) {
    {   /* 03091871 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3091871u; recomp_jump(c, 0x3091873u); return;
}

void fn_03091873(X86 *RECOMP_CTX c) {
    {   /* 03091873 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3091878u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3091873u; recomp_jump(c, 0x3091878u); return;
}

void fn_03091878(X86 *RECOMP_CTX c) {
    {   /* 03091878 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3091878u; recomp_jump(c, 0x309187bu); return;
}

void fn_0309187b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0309187b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x309187bu; recomp_jump(c, 0x309187eu); return;
}

void fn_0309187e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0309187e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x309187eu; recomp_jump(c, 0x3091885u); return;
}

void fn_03091885(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03091885 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3091885u; recomp_jump(c, 0x3091888u); return;
}

void fn_03091888(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03091888 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3091888u; recomp_jump(c, 0x309188bu); return;
}

void fn_0309188b(X86 *RECOMP_CTX c) {
    {   /* 0309188b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309188bu; recomp_jump(c, 0x309188du); return;
}

void fn_0309188d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309188du; recomp_jump(c, 0x3091891u); return; }  /* 0309188d JE 0x3091891 */
    c->eip = 0x309188du; recomp_jump(c, 0x309188fu); return;
}

void fn_0309188f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0309188f MOV dword ptr [EAX],EAX */
    c->eip = 0x309188fu; recomp_jump(c, 0x3091891u); return;
}

void fn_03091891(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 03091891 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x3091891u; recomp_jump(c, 0x3091898u); return;
}

void fn_03091898(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03091898 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3091898u; recomp_jump(c, 0x309189bu); return;
}

void fn_0309189b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0309189b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x309189bu; recomp_jump(c, 0x309189eu); return;
}

void fn_0309189e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0309189e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x309189eu; recomp_jump(c, 0x30918a1u); return;
}

void fn_030918a1(X86 *RECOMP_CTX c) {
    {   /* 030918a1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30918a1u; recomp_jump(c, 0x30918a3u); return;
}

void fn_030918a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30918a3u; recomp_jump(c, 0x30918a7u); return; }  /* 030918a3 JE 0x30918a7 */
    c->eip = 0x30918a3u; recomp_jump(c, 0x30918a5u); return;
}

void fn_030918a5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 030918a5 MOV dword ptr [ECX],EAX */
    c->eip = 0x30918a5u; recomp_jump(c, 0x30918a7u); return;
}

void fn_030918a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030918a7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30918a7u; recomp_jump(c, 0x30918aeu); return;
}

void fn_030918ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030918ae MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30918aeu; recomp_jump(c, 0x30918b1u); return;
}

void fn_030918b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030918b1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30918b1u; recomp_jump(c, 0x30918b8u); return;
}

void fn_030918b8(X86 *RECOMP_CTX c) {
    {   /* 030918b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30918b8u; recomp_jump(c, 0x30918b9u); return;
}

void fn_030918b9(X86 *RECOMP_CTX c) {
    {   /* 030918b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30918b9u; recomp_jump(c, 0x30918bau); return;
}

void fn_030918ba(X86 *RECOMP_CTX c) {
    {   /* 030918ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30918bau; recomp_jump(c, 0x30918bbu); return;
}

void fn_030918bb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030918bb MOV ESP,EBP */
    c->eip = 0x30918bbu; recomp_jump(c, 0x30918bdu); return;
}

void fn_030918bd(X86 *RECOMP_CTX c) {
    {   /* 030918bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30918bdu; recomp_jump(c, 0x30918beu); return;
}

void fn_030918be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030918be RET */
}

void fn_03092450(X86 *RECOMP_CTX c) {
    {   /* 03092450 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3092450u; recomp_jump(c, 0x3092451u); return;
}

void fn_03092451(X86 *RECOMP_CTX c) {
    {   /* 03092451 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3092451u; recomp_jump(c, 0x3092452u); return;
}

void fn_03092452(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03092452 MOV ESI,ECX */
    c->eip = 0x3092452u; recomp_jump(c, 0x3092454u); return;
}

void fn_03092454(X86 *RECOMP_CTX c) {
    {   /* 03092454 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3092454u; recomp_jump(c, 0x3092455u); return;
}

void fn_03092455(X86 *RECOMP_CTX c) {
    {   /* 03092455 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3092455u; recomp_jump(c, 0x3092457u); return;
}

void fn_03092457(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 03092457 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x3092457u; recomp_jump(c, 0x309245au); return;
}

void fn_0309245a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0309245a MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x309245au; recomp_jump(c, 0x309245du); return;
}

void fn_0309245d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320c340u));  /* 0309245d MOV dword ptr [ESI],0x320c340 */
    c->eip = 0x309245du; recomp_jump(c, 0x3092463u); return;
}

void fn_03092463(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03092463 MOV ECX,EDI */
    c->eip = 0x3092463u; recomp_jump(c, 0x3092465u); return;
}

void fn_03092465(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03092465 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3092465u; recomp_jump(c, 0x309246cu); return;
}

void fn_0309246c(X86 *RECOMP_CTX c) {
    {   /* 0309246c CALL 0x3092640 */
        c->r[4] -= 4; wr32(c->r[4], 0x3092471u);
        recomp_call(c, 0x3092640u);
    }
    c->eip = 0x309246cu; recomp_jump(c, 0x3092471u); return;
}

void fn_03092471(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03092471 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3092471u; recomp_jump(c, 0x3092474u); return;
}

void fn_03092474(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03092474 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3092474u; recomp_jump(c, 0x3092477u); return;
}

void fn_03092477(X86 *RECOMP_CTX c) {
    c->r[0] = 0x28u;  /* 03092477 MOV EAX,0x28 */
    c->eip = 0x3092477u; recomp_jump(c, 0x309247cu); return;
}

void fn_0309247c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x30u);  /* 0309247c LEA ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x309247cu; recomp_jump(c, 0x309247fu); return;
}

void fn_0309247f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x3f000000u));  /* 0309247f MOV dword ptr [ESI + 0x1c],0x3f000000 */
    c->eip = 0x309247fu; recomp_jump(c, 0x3092486u); return;
}

void fn_03092486(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x3fc00000u));  /* 03092486 MOV dword ptr [ESI + 0x20],0x3fc00000 */
    c->eip = 0x3092486u; recomp_jump(c, 0x309248du); return;
}

void fn_0309248d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0309248d MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x309248du; recomp_jump(c, 0x3092490u); return;
}

void fn_03092490(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 03092490 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x3092490u; recomp_jump(c, 0x3092493u); return;
}

void fn_03092493(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 03092493 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x3092493u; recomp_jump(c, 0x3092496u); return;
}

void fn_03092496(X86 *RECOMP_CTX c) {
    {   /* 03092496 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x309249cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3092496u; recomp_jump(c, 0x309249cu); return;
}

void fn_0309249c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4cu);  /* 0309249c LEA ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x309249cu; recomp_jump(c, 0x309249fu); return;
}

void fn_0309249f(X86 *RECOMP_CTX c) {
    {   /* 0309249f CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30924a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309249fu; recomp_jump(c, 0x30924a5u); return;
}

void fn_030924a5(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 030924a5 MOV EAX,0x3f800000 */
    c->eip = 0x30924a5u; recomp_jump(c, 0x30924aau); return;
}

void fn_030924aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 030924aa MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x30924aau; recomp_jump(c, 0x30924adu); return;
}

void fn_030924ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[0]));  /* 030924ad MOV dword ptr [ESI + 0x6c],EAX */
    c->eip = 0x30924adu; recomp_jump(c, 0x30924b0u); return;
}

void fn_030924b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 030924b0 MOV dword ptr [ESI + 0x70],EAX */
    c->eip = 0x30924b0u; recomp_jump(c, 0x30924b3u); return;
}

void fn_030924b3(X86 *RECOMP_CTX c) {
    {   /* 030924b3 PUSH 0x320aa08 */
        uint32_t v_ = 0x320aa08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30924b3u; recomp_jump(c, 0x30924b8u); return;
}

void fn_030924b8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 030924b8 LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x30924b8u; recomp_jump(c, 0x30924beu); return;
}

void fn_030924be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 030924be MOV dword ptr [ESI + 0x74],EAX */
    c->eip = 0x30924beu; recomp_jump(c, 0x30924c1u); return;
}

void fn_030924c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 030924c1 MOV dword ptr [ESI + 0x78],EAX */
    c->eip = 0x30924c1u; recomp_jump(c, 0x30924c4u); return;
}

void fn_030924c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 030924c4 MOV dword ptr [ESI + 0x7c],EAX */
    c->eip = 0x30924c4u; recomp_jump(c, 0x30924c7u); return;
}

void fn_030924c7(X86 *RECOMP_CTX c) {
    {   /* 030924c7 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30924cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30924c7u; recomp_jump(c, 0x30924cdu); return;
}

void fn_030924cd(X86 *RECOMP_CTX c) {
    {   /* 030924cd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30924cdu; recomp_jump(c, 0x30924ceu); return;
}

void fn_030924ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 030924ce MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x30924ceu; recomp_jump(c, 0x30924d4u); return;
}

void fn_030924d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 030924d4 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x30924d4u; recomp_jump(c, 0x30924dau); return;
}

void fn_030924da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 030924da MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x30924dau; recomp_jump(c, 0x30924e0u); return;
}

void fn_030924e0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 030924e0 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x30924e0u; recomp_jump(c, 0x30924e6u); return;
}

void fn_030924e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 030924e6 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x30924e6u; recomp_jump(c, 0x30924ecu); return;
}

void fn_030924ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 030924ec MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x30924ecu; recomp_jump(c, 0x30924f2u); return;
}

void fn_030924f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 030924f2 MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x30924f2u; recomp_jump(c, 0x30924f8u); return;
}

void fn_030924f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 030924f8 MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x30924f8u; recomp_jump(c, 0x30924feu); return;
}

void fn_030924fe(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 030924fe MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x30924feu; recomp_jump(c, 0x3092501u); return;
}

void fn_03092501(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03092501 MOV EAX,ESI */
    c->eip = 0x3092501u; recomp_jump(c, 0x3092503u); return;
}

void fn_03092503(X86 *RECOMP_CTX c) {
    {   /* 03092503 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3092503u; recomp_jump(c, 0x3092504u); return;
}

void fn_03092504(X86 *RECOMP_CTX c) {
    {   /* 03092504 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3092504u; recomp_jump(c, 0x3092505u); return;
}

void fn_03092505(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03092505 RET */
}

void fn_03092640(X86 *RECOMP_CTX c) {
    {   /* 03092640 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3092640u; recomp_jump(c, 0x3092641u); return;
}

void fn_03092641(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03092641 MOV EBP,ESP */
    c->eip = 0x3092641u; recomp_jump(c, 0x3092643u); return;
}

void fn_03092643(X86 *RECOMP_CTX c) {
    {   /* 03092643 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3092643u; recomp_jump(c, 0x3092645u); return;
}

void fn_03092645(X86 *RECOMP_CTX c) {
    {   /* 03092645 PUSH 0x31c9140 */
        uint32_t v_ = 0x31c9140u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3092645u; recomp_jump(c, 0x309264au); return;
}

void fn_0309264a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0309264a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x309264au; recomp_jump(c, 0x3092650u); return;
}

void fn_03092650(X86 *RECOMP_CTX c) {
    {   /* 03092650 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3092650u; recomp_jump(c, 0x3092651u); return;
}

void fn_03092651(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03092651 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3092651u; recomp_jump(c, 0x3092658u); return;
}

void fn_03092658(X86 *RECOMP_CTX c) {
    {   /* 03092658 SUB ESP,0x1c */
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
    c->eip = 0x3092658u; recomp_jump(c, 0x309265bu); return;
}

void fn_0309265b(X86 *RECOMP_CTX c) {
    {   /* 0309265b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309265bu; recomp_jump(c, 0x309265cu); return;
}

void fn_0309265c(X86 *RECOMP_CTX c) {
    {   /* 0309265c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309265cu; recomp_jump(c, 0x309265du); return;
}

void fn_0309265d(X86 *RECOMP_CTX c) {
    {   /* 0309265d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309265du; recomp_jump(c, 0x309265eu); return;
}

void fn_0309265e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0309265e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x309265eu; recomp_jump(c, 0x3092661u); return;
}

void fn_03092661(X86 *RECOMP_CTX c) {
    {   /* 03092661 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3092661u; recomp_jump(c, 0x3092663u); return;
}

void fn_03092663(X86 *RECOMP_CTX c) {
    {   /* 03092663 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3092668u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3092663u; recomp_jump(c, 0x3092668u); return;
}

void fn_03092668(X86 *RECOMP_CTX c) {
    {   /* 03092668 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3092668u; recomp_jump(c, 0x309266bu); return;
}

void fn_0309266b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0309266b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x309266bu; recomp_jump(c, 0x309266eu); return;
}

void fn_0309266e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0309266e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x309266eu; recomp_jump(c, 0x3092675u); return;
}

void fn_03092675(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03092675 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3092675u; recomp_jump(c, 0x3092678u); return;
}

void fn_03092678(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03092678 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3092678u; recomp_jump(c, 0x309267bu); return;
}

void fn_0309267b(X86 *RECOMP_CTX c) {
    {   /* 0309267b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309267bu; recomp_jump(c, 0x309267du); return;
}

void fn_0309267d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309267du; recomp_jump(c, 0x3092681u); return; }  /* 0309267d JE 0x3092681 */
    c->eip = 0x309267du; recomp_jump(c, 0x309267fu); return;
}

void fn_0309267f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0309267f MOV dword ptr [EAX],EAX */
    c->eip = 0x309267fu; recomp_jump(c, 0x3092681u); return;
}

void fn_03092681(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 03092681 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x3092681u; recomp_jump(c, 0x3092688u); return;
}

void fn_03092688(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03092688 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3092688u; recomp_jump(c, 0x309268bu); return;
}

void fn_0309268b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0309268b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x309268bu; recomp_jump(c, 0x309268eu); return;
}

void fn_0309268e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0309268e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x309268eu; recomp_jump(c, 0x3092691u); return;
}

void fn_03092691(X86 *RECOMP_CTX c) {
    {   /* 03092691 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3092691u; recomp_jump(c, 0x3092693u); return;
}

void fn_03092693(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3092693u; recomp_jump(c, 0x3092697u); return; }  /* 03092693 JE 0x3092697 */
    c->eip = 0x3092693u; recomp_jump(c, 0x3092695u); return;
}

void fn_03092695(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03092695 MOV dword ptr [ECX],EAX */
    c->eip = 0x3092695u; recomp_jump(c, 0x3092697u); return;
}

void fn_03092697(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03092697 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3092697u; recomp_jump(c, 0x309269eu); return;
}

void fn_0309269e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0309269e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x309269eu; recomp_jump(c, 0x30926a1u); return;
}

void fn_030926a1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030926a1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30926a1u; recomp_jump(c, 0x30926a8u); return;
}

void fn_030926a8(X86 *RECOMP_CTX c) {
    {   /* 030926a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30926a8u; recomp_jump(c, 0x30926a9u); return;
}

void fn_030926a9(X86 *RECOMP_CTX c) {
    {   /* 030926a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30926a9u; recomp_jump(c, 0x30926aau); return;
}

void fn_030926aa(X86 *RECOMP_CTX c) {
    {   /* 030926aa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30926aau; recomp_jump(c, 0x30926abu); return;
}

void fn_030926ab(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030926ab MOV ESP,EBP */
    c->eip = 0x30926abu; recomp_jump(c, 0x30926adu); return;
}

void fn_030926ad(X86 *RECOMP_CTX c) {
    {   /* 030926ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30926adu; recomp_jump(c, 0x30926aeu); return;
}

void fn_030926ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030926ae RET */
}

void fn_03093830(X86 *RECOMP_CTX c) {
    {   /* 03093830 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093830u; recomp_jump(c, 0x3093831u); return;
}

void fn_03093831(X86 *RECOMP_CTX c) {
    {   /* 03093831 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093831u; recomp_jump(c, 0x3093832u); return;
}

void fn_03093832(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03093832 MOV ESI,ECX */
    c->eip = 0x3093832u; recomp_jump(c, 0x3093834u); return;
}

void fn_03093834(X86 *RECOMP_CTX c) {
    {   /* 03093834 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093834u; recomp_jump(c, 0x3093835u); return;
}

void fn_03093835(X86 *RECOMP_CTX c) {
    {   /* 03093835 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3093835u; recomp_jump(c, 0x3093837u); return;
}

void fn_03093837(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 03093837 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x3093837u; recomp_jump(c, 0x309383au); return;
}

void fn_0309383a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0309383a MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x309383au; recomp_jump(c, 0x309383du); return;
}

void fn_0309383d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320c5c0u));  /* 0309383d MOV dword ptr [ESI],0x320c5c0 */
    c->eip = 0x309383du; recomp_jump(c, 0x3093843u); return;
}

void fn_03093843(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03093843 MOV ECX,EDI */
    c->eip = 0x3093843u; recomp_jump(c, 0x3093845u); return;
}

void fn_03093845(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03093845 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3093845u; recomp_jump(c, 0x309384cu); return;
}

void fn_0309384c(X86 *RECOMP_CTX c) {
    {   /* 0309384c CALL 0x3093a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093851u);
        recomp_call(c, 0x3093a00u);
    }
    c->eip = 0x309384cu; recomp_jump(c, 0x3093851u); return;
}

void fn_03093851(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03093851 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3093851u; recomp_jump(c, 0x3093854u); return;
}

void fn_03093854(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03093854 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3093854u; recomp_jump(c, 0x3093857u); return;
}

void fn_03093857(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 03093857 MOV EDI,0x3f800000 */
    c->eip = 0x3093857u; recomp_jump(c, 0x309385cu); return;
}

void fn_0309385c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0309385c LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x309385cu; recomp_jump(c, 0x309385fu); return;
}

void fn_0309385f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 0309385f MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x309385fu; recomp_jump(c, 0x3093862u); return;
}

void fn_03093862(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 03093862 MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x3093862u; recomp_jump(c, 0x3093865u); return;
}

void fn_03093865(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 03093865 MOV dword ptr [ESI + 0x24],EDI */
    c->eip = 0x3093865u; recomp_jump(c, 0x3093868u); return;
}

void fn_03093868(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 03093868 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x3093868u; recomp_jump(c, 0x309386bu); return;
}

void fn_0309386b(X86 *RECOMP_CTX c) {
    {   /* 0309386b CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093871u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309386bu; recomp_jump(c, 0x3093871u); return;
}

void fn_03093871(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 03093871 LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x3093871u; recomp_jump(c, 0x3093874u); return;
}

void fn_03093874(X86 *RECOMP_CTX c) {
    {   /* 03093874 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x309387au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093874u; recomp_jump(c, 0x309387au); return;
}

void fn_0309387a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 0309387a MOV dword ptr [ESI + 0x64],EDI */
    c->eip = 0x309387au; recomp_jump(c, 0x309387du); return;
}

void fn_0309387d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 0309387d MOV dword ptr [ESI + 0x68],EDI */
    c->eip = 0x309387du; recomp_jump(c, 0x3093880u); return;
}

void fn_03093880(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 03093880 MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x3093880u; recomp_jump(c, 0x3093883u); return;
}

void fn_03093883(X86 *RECOMP_CTX c) {
    {   /* 03093883 PUSH 0x320aa08 */
        uint32_t v_ = 0x320aa08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093883u; recomp_jump(c, 0x3093888u); return;
}

void fn_03093888(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x7cu);  /* 03093888 LEA ECX,dword ptr [ESI + 0x7c] */
    c->eip = 0x3093888u; recomp_jump(c, 0x309388bu); return;
}

void fn_0309388b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 0309388b MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x309388bu; recomp_jump(c, 0x309388eu); return;
}

void fn_0309388e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 0309388e MOV dword ptr [ESI + 0x74],EDI */
    c->eip = 0x309388eu; recomp_jump(c, 0x3093891u); return;
}

void fn_03093891(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 03093891 MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x3093891u; recomp_jump(c, 0x3093894u); return;
}

void fn_03093894(X86 *RECOMP_CTX c) {
    {   /* 03093894 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x309389au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093894u; recomp_jump(c, 0x309389au); return;
}

void fn_0309389a(X86 *RECOMP_CTX c) {
    {   /* 0309389a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x309389au; recomp_jump(c, 0x309389bu); return;
}

void fn_0309389b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 0309389b MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x309389bu; recomp_jump(c, 0x30938a1u); return;
}

void fn_030938a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 030938a1 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x30938a1u; recomp_jump(c, 0x30938a7u); return;
}

void fn_030938a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 030938a7 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x30938a7u; recomp_jump(c, 0x30938adu); return;
}

void fn_030938ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 030938ad MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x30938adu; recomp_jump(c, 0x30938b3u); return;
}

void fn_030938b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 030938b3 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x30938b3u; recomp_jump(c, 0x30938b9u); return;
}

void fn_030938b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 030938b9 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x30938b9u; recomp_jump(c, 0x30938bfu); return;
}

void fn_030938bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 030938bf MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x30938bfu; recomp_jump(c, 0x30938c5u); return;
}

void fn_030938c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 030938c5 MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x30938c5u; recomp_jump(c, 0x30938cbu); return;
}

void fn_030938cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 030938cb MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x30938cbu; recomp_jump(c, 0x30938d1u); return;
}

void fn_030938d1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 030938d1 MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x30938d1u; recomp_jump(c, 0x30938d4u); return;
}

void fn_030938d4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030938d4 MOV EAX,ESI */
    c->eip = 0x30938d4u; recomp_jump(c, 0x30938d6u); return;
}

void fn_030938d6(X86 *RECOMP_CTX c) {
    {   /* 030938d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30938d6u; recomp_jump(c, 0x30938d7u); return;
}

void fn_030938d7(X86 *RECOMP_CTX c) {
    {   /* 030938d7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30938d7u; recomp_jump(c, 0x30938d8u); return;
}

void fn_030938d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030938d8 RET */
}

void fn_03093a00(X86 *RECOMP_CTX c) {
    {   /* 03093a00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093a00u; recomp_jump(c, 0x3093a01u); return;
}

void fn_03093a01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03093a01 MOV EBP,ESP */
    c->eip = 0x3093a01u; recomp_jump(c, 0x3093a03u); return;
}

void fn_03093a03(X86 *RECOMP_CTX c) {
    {   /* 03093a03 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093a03u; recomp_jump(c, 0x3093a05u); return;
}

void fn_03093a05(X86 *RECOMP_CTX c) {
    {   /* 03093a05 PUSH 0x31c9160 */
        uint32_t v_ = 0x31c9160u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093a05u; recomp_jump(c, 0x3093a0au); return;
}

void fn_03093a0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 03093a0a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x3093a0au; recomp_jump(c, 0x3093a10u); return;
}

void fn_03093a10(X86 *RECOMP_CTX c) {
    {   /* 03093a10 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093a10u; recomp_jump(c, 0x3093a11u); return;
}

void fn_03093a11(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03093a11 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3093a11u; recomp_jump(c, 0x3093a18u); return;
}

void fn_03093a18(X86 *RECOMP_CTX c) {
    {   /* 03093a18 SUB ESP,0x1c */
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
    c->eip = 0x3093a18u; recomp_jump(c, 0x3093a1bu); return;
}

void fn_03093a1b(X86 *RECOMP_CTX c) {
    {   /* 03093a1b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093a1bu; recomp_jump(c, 0x3093a1cu); return;
}

void fn_03093a1c(X86 *RECOMP_CTX c) {
    {   /* 03093a1c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093a1cu; recomp_jump(c, 0x3093a1du); return;
}

void fn_03093a1d(X86 *RECOMP_CTX c) {
    {   /* 03093a1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093a1du; recomp_jump(c, 0x3093a1eu); return;
}

void fn_03093a1e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 03093a1e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x3093a1eu; recomp_jump(c, 0x3093a21u); return;
}

void fn_03093a21(X86 *RECOMP_CTX c) {
    {   /* 03093a21 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093a21u; recomp_jump(c, 0x3093a23u); return;
}

void fn_03093a23(X86 *RECOMP_CTX c) {
    {   /* 03093a23 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093a28u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3093a23u; recomp_jump(c, 0x3093a28u); return;
}

void fn_03093a28(X86 *RECOMP_CTX c) {
    {   /* 03093a28 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3093a28u; recomp_jump(c, 0x3093a2bu); return;
}

void fn_03093a2b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 03093a2b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x3093a2bu; recomp_jump(c, 0x3093a2eu); return;
}

void fn_03093a2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 03093a2e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x3093a2eu; recomp_jump(c, 0x3093a35u); return;
}

void fn_03093a35(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03093a35 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3093a35u; recomp_jump(c, 0x3093a38u); return;
}

void fn_03093a38(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03093a38 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3093a38u; recomp_jump(c, 0x3093a3bu); return;
}

void fn_03093a3b(X86 *RECOMP_CTX c) {
    {   /* 03093a3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3093a3bu; recomp_jump(c, 0x3093a3du); return;
}

void fn_03093a3d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3093a3du; recomp_jump(c, 0x3093a41u); return; }  /* 03093a3d JE 0x3093a41 */
    c->eip = 0x3093a3du; recomp_jump(c, 0x3093a3fu); return;
}

void fn_03093a3f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03093a3f MOV dword ptr [EAX],EAX */
    c->eip = 0x3093a3fu; recomp_jump(c, 0x3093a41u); return;
}

void fn_03093a41(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 03093a41 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x3093a41u; recomp_jump(c, 0x3093a48u); return;
}

void fn_03093a48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03093a48 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3093a48u; recomp_jump(c, 0x3093a4bu); return;
}

void fn_03093a4b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 03093a4b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x3093a4bu; recomp_jump(c, 0x3093a4eu); return;
}

void fn_03093a4e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 03093a4e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x3093a4eu; recomp_jump(c, 0x3093a51u); return;
}

void fn_03093a51(X86 *RECOMP_CTX c) {
    {   /* 03093a51 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3093a51u; recomp_jump(c, 0x3093a53u); return;
}

void fn_03093a53(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3093a53u; recomp_jump(c, 0x3093a57u); return; }  /* 03093a53 JE 0x3093a57 */
    c->eip = 0x3093a53u; recomp_jump(c, 0x3093a55u); return;
}

void fn_03093a55(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03093a55 MOV dword ptr [ECX],EAX */
    c->eip = 0x3093a55u; recomp_jump(c, 0x3093a57u); return;
}

void fn_03093a57(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03093a57 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3093a57u; recomp_jump(c, 0x3093a5eu); return;
}

void fn_03093a5e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 03093a5e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x3093a5eu; recomp_jump(c, 0x3093a61u); return;
}

void fn_03093a61(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03093a61 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3093a61u; recomp_jump(c, 0x3093a68u); return;
}

void fn_03093a68(X86 *RECOMP_CTX c) {
    {   /* 03093a68 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3093a68u; recomp_jump(c, 0x3093a69u); return;
}

void fn_03093a69(X86 *RECOMP_CTX c) {
    {   /* 03093a69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3093a69u; recomp_jump(c, 0x3093a6au); return;
}

void fn_03093a6a(X86 *RECOMP_CTX c) {
    {   /* 03093a6a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3093a6au; recomp_jump(c, 0x3093a6bu); return;
}

void fn_03093a6b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03093a6b MOV ESP,EBP */
    c->eip = 0x3093a6bu; recomp_jump(c, 0x3093a6du); return;
}

void fn_03093a6d(X86 *RECOMP_CTX c) {
    {   /* 03093a6d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3093a6du; recomp_jump(c, 0x3093a6eu); return;
}

void fn_03093a6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03093a6e RET */
}

void fn_03093c30(X86 *RECOMP_CTX c) {
    {   /* 03093c30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c30u; recomp_jump(c, 0x3093c31u); return;
}

void fn_03093c31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03093c31 MOV EBP,ESP */
    c->eip = 0x3093c31u; recomp_jump(c, 0x3093c33u); return;
}

void fn_03093c33(X86 *RECOMP_CTX c) {
    {   /* 03093c33 SUB ESP,0x114 */
        uint32_t a_ = c->r[4], b_ = 0x114u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3093c33u; recomp_jump(c, 0x3093c39u); return;
}

void fn_03093c39(X86 *RECOMP_CTX c) {
    {   /* 03093c39 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c39u; recomp_jump(c, 0x3093c3au); return;
}

void fn_03093c3a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03093c3a MOV ESI,ECX */
    c->eip = 0x3093c3au; recomp_jump(c, 0x3093c3cu); return;
}

void fn_03093c3c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 03093c3c MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x3093c3cu; recomp_jump(c, 0x3093c42u); return;
}

void fn_03093c42(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 03093c42 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x3093c42u; recomp_jump(c, 0x3093c45u); return;
}

void fn_03093c45(X86 *RECOMP_CTX c) {
    {   /* 03093c45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c45u; recomp_jump(c, 0x3093c46u); return;
}

void fn_03093c46(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xcu);  /* 03093c46 LEA EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x3093c46u; recomp_jump(c, 0x3093c49u); return;
}

void fn_03093c49(X86 *RECOMP_CTX c) {
    {   /* 03093c49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c49u; recomp_jump(c, 0x3093c4au); return;
}

void fn_03093c4a(X86 *RECOMP_CTX c) {
    {   /* 03093c4a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c4au; recomp_jump(c, 0x3093c4bu); return;
}

void fn_03093c4b(X86 *RECOMP_CTX c) {
    {   /* 03093c4b CALL 0x31c4a44 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093c50u);
        recomp_call(c, 0x31c4a44u);
    }
    c->eip = 0x3093c4bu; recomp_jump(c, 0x3093c50u); return;
}

void fn_03093c50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(0x10u));  /* 03093c50 MOV dword ptr [ESI + 0x10],0x10 */
    c->eip = 0x3093c50u; recomp_jump(c, 0x3093c57u); return;
}

void fn_03093c57(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03093c57 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3093c57u; recomp_jump(c, 0x3093c5du); return;
}

void fn_03093c5d(X86 *RECOMP_CTX c) {
    {   /* 03093c5d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c5du; recomp_jump(c, 0x3093c5fu); return;
}

void fn_03093c5f(X86 *RECOMP_CTX c) {
    {   /* 03093c5f CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093c64u);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x3093c5fu; recomp_jump(c, 0x3093c64u); return;
}

void fn_03093c64(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03093c64 MOV EDI,EAX */
    c->eip = 0x3093c64u; recomp_jump(c, 0x3093c66u); return;
}

void fn_03093c66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 03093c66 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x3093c66u; recomp_jump(c, 0x3093c69u); return;
}

void fn_03093c69(X86 *RECOMP_CTX c) {
    c->r[0] = imul2_32_f(c, c->r[0], rd32((c->r[6] + 0x10u)));  /* 03093c69 IMUL EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x3093c69u; recomp_jump(c, 0x3093c6du); return;
}

void fn_03093c6d(X86 *RECOMP_CTX c) {
    {   /* 03093c6d PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c6du; recomp_jump(c, 0x3093c72u); return;
}

void fn_03093c72(X86 *RECOMP_CTX c) {
    {   /* 03093c72 SUB ESP,0x1c */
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
    c->eip = 0x3093c72u; recomp_jump(c, 0x3093c75u); return;
}

void fn_03093c75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 03093c75 MOV ECX,ESP */
    c->eip = 0x3093c75u; recomp_jump(c, 0x3093c77u); return;
}

void fn_03093c77(X86 *RECOMP_CTX c) {
    {   /* 03093c77 PUSH 0x320a224 */
        uint32_t v_ = 0x320a224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c77u; recomp_jump(c, 0x3093c7cu); return;
}

void fn_03093c7c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 03093c7c MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x3093c7cu; recomp_jump(c, 0x3093c7fu); return;
}

void fn_03093c7f(X86 *RECOMP_CTX c) {
    {   /* 03093c7f CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3093c85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093c7fu; recomp_jump(c, 0x3093c85u); return;
}

void fn_03093c85(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 03093c85 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x3093c85u; recomp_jump(c, 0x3093c88u); return;
}

void fn_03093c88(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x14u));  /* 03093c88 MOV EDX,dword ptr [ESI + 0x14] */
    c->eip = 0x3093c88u; recomp_jump(c, 0x3093c8bu); return;
}

void fn_03093c8b(X86 *RECOMP_CTX c) {
    {   /* 03093c8b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c8bu; recomp_jump(c, 0x3093c8cu); return;
}

void fn_03093c8c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03093c8c MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3093c8cu; recomp_jump(c, 0x3093c92u); return;
}

void fn_03093c92(X86 *RECOMP_CTX c) {
    {   /* 03093c92 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093c92u; recomp_jump(c, 0x3093c93u); return;
}

void fn_03093c93(X86 *RECOMP_CTX c) {
    {   /* 03093c93 CALL 0x3011ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093c98u);
        recomp_call(c, 0x3011ff0u);
    }
    c->eip = 0x3093c93u; recomp_jump(c, 0x3093c98u); return;
}

void fn_03093c98(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 03093c98 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x3093c98u; recomp_jump(c, 0x3093c9bu); return;
}

void fn_03093c9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03093c9b MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3093c9bu; recomp_jump(c, 0x3093ca1u); return;
}

void fn_03093ca1(X86 *RECOMP_CTX c) {
    {   /* 03093ca1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093ca1u; recomp_jump(c, 0x3093ca2u); return;
}

void fn_03093ca2(X86 *RECOMP_CTX c) {
    {   /* 03093ca2 CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093ca7u);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x3093ca2u; recomp_jump(c, 0x3093ca7u); return;
}

void fn_03093ca7(X86 *RECOMP_CTX c) {
    {   /* 03093ca7 PUSH 0x320a804 */
        uint32_t v_ = 0x320a804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093ca7u; recomp_jump(c, 0x3093cacu); return;
}

void fn_03093cac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 03093cac LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x3093cacu; recomp_jump(c, 0x3093cafu); return;
}

void fn_03093caf(X86 *RECOMP_CTX c) {
    {   /* 03093caf CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3093cb5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093cafu; recomp_jump(c, 0x3093cb5u); return;
}

void fn_03093cb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 03093cb5 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x3093cb5u; recomp_jump(c, 0x3093cb8u); return;
}

void fn_03093cb8(X86 *RECOMP_CTX c) {
    {   /* 03093cb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093cb8u; recomp_jump(c, 0x3093cb9u); return;
}

void fn_03093cb9(X86 *RECOMP_CTX c) {
    {   /* 03093cb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093cb9u; recomp_jump(c, 0x3093cbau); return;
}

void fn_03093cba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03093cba LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3093cbau; recomp_jump(c, 0x3093cbdu); return;
}

void fn_03093cbd(X86 *RECOMP_CTX c) {
    {   /* 03093cbd CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093cc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093cbdu; recomp_jump(c, 0x3093cc3u); return;
}

void fn_03093cc3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03093cc3 MOV ECX,EAX */
    c->eip = 0x3093cc3u; recomp_jump(c, 0x3093cc5u); return;
}

void fn_03093cc5(X86 *RECOMP_CTX c) {
    {   /* 03093cc5 CALL dword ptr [0x31db194] */
        uint32_t t_ = rd32(0x31db194u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093ccbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093cc5u; recomp_jump(c, 0x3093ccbu); return;
}

void fn_03093ccb(X86 *RECOMP_CTX c) {
    {   /* 03093ccb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093ccbu; recomp_jump(c, 0x3093cccu); return;
}

void fn_03093ccc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03093ccc LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093cccu; recomp_jump(c, 0x3093ccfu); return;
}

void fn_03093ccf(X86 *RECOMP_CTX c) {
    {   /* 03093ccf CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093cd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093ccfu; recomp_jump(c, 0x3093cd5u); return;
}

void fn_03093cd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03093cd5 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3093cd5u; recomp_jump(c, 0x3093cd8u); return;
}

void fn_03093cd8(X86 *RECOMP_CTX c) {
    {   /* 03093cd8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093cdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093cd8u; recomp_jump(c, 0x3093cdeu); return;
}

void fn_03093cde(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 03093cde MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x3093cdeu; recomp_jump(c, 0x3093ce4u); return;
}

void fn_03093ce4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 03093ce4 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093ce4u; recomp_jump(c, 0x3093ce7u); return;
}

void fn_03093ce7(X86 *RECOMP_CTX c) {
    {   /* 03093ce7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093ce7u; recomp_jump(c, 0x3093ce8u); return;
}

void fn_03093ce8(X86 *RECOMP_CTX c) {
    {   /* 03093ce8 CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093cedu);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3093ce8u; recomp_jump(c, 0x3093cedu); return;
}

void fn_03093ced(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03093ced LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093cedu; recomp_jump(c, 0x3093cf0u); return;
}

void fn_03093cf0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 03093cf0 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x3093cf0u; recomp_jump(c, 0x3093cf3u); return;
}

void fn_03093cf3(X86 *RECOMP_CTX c) {
    {   /* 03093cf3 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093cf9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093cf3u; recomp_jump(c, 0x3093cf9u); return;
}

void fn_03093cf9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 03093cf9 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x3093cf9u; recomp_jump(c, 0x3093cfcu); return;
}

void fn_03093cfc(X86 *RECOMP_CTX c) {
    {   /* 03093cfc CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093d02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093cfcu; recomp_jump(c, 0x3093d02u); return;
}

void fn_03093d02(X86 *RECOMP_CTX c) {
    {   /* 03093d02 PUSH 0x31e21e4 */
        uint32_t v_ = 0x31e21e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d02u; recomp_jump(c, 0x3093d07u); return;
}

void fn_03093d07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03093d07 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093d07u; recomp_jump(c, 0x3093d0au); return;
}

void fn_03093d0a(X86 *RECOMP_CTX c) {
    {   /* 03093d0a CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3093d10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093d0au; recomp_jump(c, 0x3093d10u); return;
}

void fn_03093d10(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 03093d10 MOV ECX,dword ptr [ESI + 0x40] */
    c->eip = 0x3093d10u; recomp_jump(c, 0x3093d13u); return;
}

void fn_03093d13(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 03093d13 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093d13u; recomp_jump(c, 0x3093d16u); return;
}

void fn_03093d16(X86 *RECOMP_CTX c) {
    {   /* 03093d16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d16u; recomp_jump(c, 0x3093d17u); return;
}

void fn_03093d17(X86 *RECOMP_CTX c) {
    {   /* 03093d17 CALL 0x301e3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093d1cu);
        recomp_call(c, 0x301e3a0u);
    }
    c->eip = 0x3093d17u; recomp_jump(c, 0x3093d1cu); return;
}

void fn_03093d1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03093d1c LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093d1cu; recomp_jump(c, 0x3093d1fu); return;
}

void fn_03093d1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 03093d1f MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x3093d1fu; recomp_jump(c, 0x3093d22u); return;
}

void fn_03093d22(X86 *RECOMP_CTX c) {
    {   /* 03093d22 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093d28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093d22u; recomp_jump(c, 0x3093d28u); return;
}

void fn_03093d28(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x44u));  /* 03093d28 MOV ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x3093d28u; recomp_jump(c, 0x3093d2bu); return;
}

void fn_03093d2b(X86 *RECOMP_CTX c) {
    {   /* 03093d2b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3093d2bu; recomp_jump(c, 0x3093d2du); return;
}

void fn_03093d2d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3093d2du; recomp_jump(c, 0x3093d36u); return; }  /* 03093d2d JE 0x3093d36 */
    c->eip = 0x3093d2du; recomp_jump(c, 0x3093d2fu); return;
}

void fn_03093d2f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 03093d2f MOV EDX,dword ptr [ECX] */
    c->eip = 0x3093d2fu; recomp_jump(c, 0x3093d31u); return;
}

void fn_03093d31(X86 *RECOMP_CTX c) {
    {   /* 03093d31 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x3093d34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093d31u; recomp_jump(c, 0x3093d34u); return;
}

void fn_03093d34(X86 *RECOMP_CTX c) {
    c->eip = 0x3093d34u; recomp_jump(c, 0x3093d98u); return;  /* 03093d34 JMP 0x3093d98 */
}

void fn_03093d36(X86 *RECOMP_CTX c) {
    {   /* 03093d36 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d36u; recomp_jump(c, 0x3093d3bu); return;
}

void fn_03093d3b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03093d3b LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3093d3bu; recomp_jump(c, 0x3093d3eu); return;
}

void fn_03093d3e(X86 *RECOMP_CTX c) {
    {   /* 03093d3e CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3093d44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093d3eu; recomp_jump(c, 0x3093d44u); return;
}

void fn_03093d44(X86 *RECOMP_CTX c) {
    {   /* 03093d44 PUSH 0x320c6d8 */
        uint32_t v_ = 0x320c6d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d44u; recomp_jump(c, 0x3093d49u); return;
}

void fn_03093d49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03093d49 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093d49u; recomp_jump(c, 0x3093d4cu); return;
}

void fn_03093d4c(X86 *RECOMP_CTX c) {
    {   /* 03093d4c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3093d52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093d4cu; recomp_jump(c, 0x3093d52u); return;
}

void fn_03093d52(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 03093d52 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x3093d52u; recomp_jump(c, 0x3093d55u); return;
}

void fn_03093d55(X86 *RECOMP_CTX c) {
    {   /* 03093d55 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d55u; recomp_jump(c, 0x3093d56u); return;
}

void fn_03093d56(X86 *RECOMP_CTX c) {
    {   /* 03093d56 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d56u; recomp_jump(c, 0x3093d58u); return;
}

void fn_03093d58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03093d58 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093d58u; recomp_jump(c, 0x3093d5bu); return;
}

void fn_03093d5b(X86 *RECOMP_CTX c) {
    {   /* 03093d5b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d5bu; recomp_jump(c, 0x3093d5cu); return;
}

void fn_03093d5c(X86 *RECOMP_CTX c) {
    {   /* 03093d5c PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d5cu; recomp_jump(c, 0x3093d5eu); return;
}

void fn_03093d5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 03093d5e LEA ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x3093d5eu; recomp_jump(c, 0x3093d64u); return;
}

void fn_03093d64(X86 *RECOMP_CTX c) {
    {   /* 03093d64 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093d69u);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x3093d64u; recomp_jump(c, 0x3093d69u); return;
}

void fn_03093d69(X86 *RECOMP_CTX c) {
    {   /* 03093d69 ADD EAX,0x40 */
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
    c->eip = 0x3093d69u; recomp_jump(c, 0x3093d6cu); return;
}

void fn_03093d6c(X86 *RECOMP_CTX c) {
    {   /* 03093d6c PUSH 0x320a77c */
        uint32_t v_ = 0x320a77cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d6cu; recomp_jump(c, 0x3093d71u); return;
}

void fn_03093d71(X86 *RECOMP_CTX c) {
    {   /* 03093d71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d71u; recomp_jump(c, 0x3093d72u); return;
}

void fn_03093d72(X86 *RECOMP_CTX c) {
    {   /* 03093d72 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093d78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093d72u; recomp_jump(c, 0x3093d78u); return;
}

void fn_03093d78(X86 *RECOMP_CTX c) {
    {   /* 03093d78 ADD ESP,0x8 */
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
    c->eip = 0x3093d78u; recomp_jump(c, 0x3093d7bu); return;
}

void fn_03093d7b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 03093d7b LEA ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x3093d7bu; recomp_jump(c, 0x3093d81u); return;
}

void fn_03093d81(X86 *RECOMP_CTX c) {
    {   /* 03093d81 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093d86u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x3093d81u; recomp_jump(c, 0x3093d86u); return;
}

void fn_03093d86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03093d86 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3093d86u; recomp_jump(c, 0x3093d89u); return;
}

void fn_03093d89(X86 *RECOMP_CTX c) {
    {   /* 03093d89 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093d8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093d89u; recomp_jump(c, 0x3093d8fu); return;
}

void fn_03093d8f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03093d8f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3093d8fu; recomp_jump(c, 0x3093d92u); return;
}

void fn_03093d92(X86 *RECOMP_CTX c) {
    {   /* 03093d92 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093d98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093d92u; recomp_jump(c, 0x3093d98u); return;
}

void fn_03093d98(X86 *RECOMP_CTX c) {
    {   /* 03093d98 PUSH 0x320c6d0 */
        uint32_t v_ = 0x320c6d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093d98u; recomp_jump(c, 0x3093d9du); return;
}

void fn_03093d9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03093d9d LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3093d9du; recomp_jump(c, 0x3093da0u); return;
}

void fn_03093da0(X86 *RECOMP_CTX c) {
    {   /* 03093da0 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3093da6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093da0u; recomp_jump(c, 0x3093da6u); return;
}

void fn_03093da6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x40u));  /* 03093da6 MOV ECX,dword ptr [ESI + 0x40] */
    c->eip = 0x3093da6u; recomp_jump(c, 0x3093da9u); return;
}

void fn_03093da9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 03093da9 LEA EDX,dword ptr [EBP + -0x38] */
    c->eip = 0x3093da9u; recomp_jump(c, 0x3093dacu); return;
}

void fn_03093dac(X86 *RECOMP_CTX c) {
    {   /* 03093dac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3093dacu; recomp_jump(c, 0x3093dadu); return;
}

void fn_03093dad(X86 *RECOMP_CTX c) {
    {   /* 03093dad CALL 0x301e3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3093db2u);
        recomp_call(c, 0x301e3a0u);
    }
    c->eip = 0x3093dadu; recomp_jump(c, 0x3093db2u); return;
}

void fn_03093db2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03093db2 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3093db2u; recomp_jump(c, 0x3093db5u); return;
}

void fn_03093db5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 03093db5 MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x3093db5u; recomp_jump(c, 0x3093db8u); return;
}

void fn_03093db8(X86 *RECOMP_CTX c) {
    {   /* 03093db8 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3093dbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093db8u; recomp_jump(c, 0x3093dbeu); return;
}

void fn_03093dbe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x48u));  /* 03093dbe MOV ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x3093dbeu; recomp_jump(c, 0x3093dc1u); return;
}

void fn_03093dc1(X86 *RECOMP_CTX c) {
    {   /* 03093dc1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3093dc1u; recomp_jump(c, 0x3093dc3u); return;
}

void fn_03093dc3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3093dc3u; recomp_jump(c, 0x3093dcau); return; }  /* 03093dc3 JE 0x3093dca */
    c->eip = 0x3093dc3u; recomp_jump(c, 0x3093dc5u); return;
}

void fn_03093dc5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03093dc5 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3093dc5u; recomp_jump(c, 0x3093dc7u); return;
}

void fn_03093dc7(X86 *RECOMP_CTX c) {
    {   /* 03093dc7 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x3093dcau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3093dc7u; recomp_jump(c, 0x3093dcau); return;
}

void fn_03093dca(X86 *RECOMP_CTX c) {
    {   /* 03093dca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3093dcau; recomp_jump(c, 0x3093dcbu); return;
}

void fn_03093dcb(X86 *RECOMP_CTX c) {
    {   /* 03093dcb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3093dcbu; recomp_jump(c, 0x3093dccu); return;
}

void fn_03093dcc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03093dcc MOV ESP,EBP */
    c->eip = 0x3093dccu; recomp_jump(c, 0x3093dceu); return;
}

void fn_03093dce(X86 *RECOMP_CTX c) {
    {   /* 03093dce POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3093dceu; recomp_jump(c, 0x3093dcfu); return;
}

void fn_03093dcf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03093dcf RET */
}

void fn_03094740(X86 *RECOMP_CTX c) {
    {   /* 03094740 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3094740u; recomp_jump(c, 0x3094741u); return;
}

void fn_03094741(X86 *RECOMP_CTX c) {
    {   /* 03094741 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3094741u; recomp_jump(c, 0x3094742u); return;
}

void fn_03094742(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03094742 MOV ESI,ECX */
    c->eip = 0x3094742u; recomp_jump(c, 0x3094744u); return;
}

void fn_03094744(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 03094744 MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x3094744u; recomp_jump(c, 0x309474bu); return;
}

void fn_0309474b(X86 *RECOMP_CTX c) {
    {   /* 0309474b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309474bu; recomp_jump(c, 0x309474cu); return;
}

void fn_0309474c(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 0309474c LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x309474cu; recomp_jump(c, 0x309474fu); return;
}

void fn_0309474f(X86 *RECOMP_CTX c) {
    {   /* 0309474f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309474fu; recomp_jump(c, 0x3094751u); return;
}

void fn_03094751(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320c758u));  /* 03094751 MOV dword ptr [ESI],0x320c758 */
    c->eip = 0x3094751u; recomp_jump(c, 0x3094757u); return;
}

void fn_03094757(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x320c74cu));  /* 03094757 MOV dword ptr [EDI],0x320c74c */
    c->eip = 0x3094757u; recomp_jump(c, 0x309475du); return;
}

void fn_0309475d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0309475d MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x309475du; recomp_jump(c, 0x3094764u); return;
}

void fn_03094764(X86 *RECOMP_CTX c) {
    {   /* 03094764 PUSH 0x320c738 */
        uint32_t v_ = 0x320c738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3094764u; recomp_jump(c, 0x3094769u); return;
}

void fn_03094769(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 03094769 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x3094769u; recomp_jump(c, 0x309476cu); return;
}

void fn_0309476c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 0309476c MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x309476cu; recomp_jump(c, 0x309476fu); return;
}

void fn_0309476f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0309476f MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x309476fu; recomp_jump(c, 0x3094772u); return;
}

void fn_03094772(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(0x10000u));  /* 03094772 MOV dword ptr [ESI + 0x14],0x10000 */
    c->eip = 0x3094772u; recomp_jump(c, 0x3094779u); return;
}

void fn_03094779(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 03094779 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x3094779u; recomp_jump(c, 0x309477cu); return;
}

void fn_0309477c(X86 *RECOMP_CTX c) {
    {   /* 0309477c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3094782u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309477cu; recomp_jump(c, 0x3094782u); return;
}

void fn_03094782(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03094782 MOV ECX,ESI */
    c->eip = 0x3094782u; recomp_jump(c, 0x3094784u); return;
}

void fn_03094784(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 03094784 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x3094784u; recomp_jump(c, 0x3094787u); return;
}

void fn_03094787(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 03094787 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x3094787u; recomp_jump(c, 0x309478au); return;
}

void fn_0309478a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 0309478a MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x309478au; recomp_jump(c, 0x309478du); return;
}

void fn_0309478d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 0309478d MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x309478du; recomp_jump(c, 0x3094790u); return;
}

void fn_03094790(X86 *RECOMP_CTX c) {
    {   /* 03094790 CALL 0x3093c30 */
        c->r[4] -= 4; wr32(c->r[4], 0x3094795u);
        recomp_call(c, 0x3093c30u);
    }
    c->eip = 0x3094790u; recomp_jump(c, 0x3094795u); return;
}

void fn_03094795(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 03094795 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x3094795u; recomp_jump(c, 0x309479bu); return;
}

void fn_0309479b(X86 *RECOMP_CTX c) {
    {   /* 0309479b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309479bu; recomp_jump(c, 0x309479du); return;
}

void fn_0309479d(X86 *RECOMP_CTX c) {
    {   /* 0309479d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309479du; recomp_jump(c, 0x309479eu); return;
}

void fn_0309479e(X86 *RECOMP_CTX c) {
    {   /* 0309479e CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x30947a3u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x309479eu; recomp_jump(c, 0x30947a3u); return;
}

void fn_030947a3(X86 *RECOMP_CTX c) {
    {   /* 030947a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30947a3u; recomp_jump(c, 0x30947a4u); return;
}

void fn_030947a4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030947a4 MOV EAX,ESI */
    c->eip = 0x30947a4u; recomp_jump(c, 0x30947a6u); return;
}

void fn_030947a6(X86 *RECOMP_CTX c) {
    {   /* 030947a6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30947a6u; recomp_jump(c, 0x30947a7u); return;
}

void fn_030947a7(X86 *RECOMP_CTX c) {
    {   /* 030947a7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30947a7u; recomp_jump(c, 0x30947a8u); return;
}

void fn_030947a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030947a8 RET */
}

void fn_03095c50(X86 *RECOMP_CTX c) {
    {   /* 03095c50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3095c50u; recomp_jump(c, 0x3095c51u); return;
}

void fn_03095c51(X86 *RECOMP_CTX c) {
    {   /* 03095c51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3095c51u; recomp_jump(c, 0x3095c52u); return;
}

void fn_03095c52(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03095c52 MOV ESI,ECX */
    c->eip = 0x3095c52u; recomp_jump(c, 0x3095c54u); return;
}

void fn_03095c54(X86 *RECOMP_CTX c) {
    {   /* 03095c54 CALL 0x30a26e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3095c59u);
        recomp_call(c, 0x30a26e0u);
    }
    c->eip = 0x3095c54u; recomp_jump(c, 0x3095c59u); return;
}

void fn_03095c59(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320c7e8u));  /* 03095c59 MOV dword ptr [ESI],0x320c7e8 */
    c->eip = 0x3095c59u; recomp_jump(c, 0x3095c5fu); return;
}

void fn_03095c5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(0x1u));  /* 03095c5f MOV dword ptr [ESI + 0xb0],0x1 */
    c->eip = 0x3095c5fu; recomp_jump(c, 0x3095c69u); return;
}

void fn_03095c69(X86 *RECOMP_CTX c) {
    {   /* 03095c69 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3095c69u; recomp_jump(c, 0x3095c6bu); return;
}

void fn_03095c6b(X86 *RECOMP_CTX c) {
    {   /* 03095c6b PUSH 0x320c7d8 */
        uint32_t v_ = 0x320c7d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3095c6bu; recomp_jump(c, 0x3095c70u); return;
}

void fn_03095c70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc4u);  /* 03095c70 LEA ECX,dword ptr [ESI + 0xc4] */
    c->eip = 0x3095c70u; recomp_jump(c, 0x3095c76u); return;
}

void fn_03095c76(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 03095c76 MOV dword ptr [ESI + 0xb4],EDI */
    c->eip = 0x3095c76u; recomp_jump(c, 0x3095c7cu); return;
}

void fn_03095c7c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x321u));  /* 03095c7c MOV dword ptr [ESI + 0xb8],0x321 */
    c->eip = 0x3095c7cu; recomp_jump(c, 0x3095c86u); return;
}

void fn_03095c86(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 03095c86 MOV dword ptr [ESI + 0xc0],EDI */
    c->eip = 0x3095c86u; recomp_jump(c, 0x3095c8cu); return;
}

void fn_03095c8c(X86 *RECOMP_CTX c) {
    {   /* 03095c8c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3095c92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3095c8cu; recomp_jump(c, 0x3095c92u); return;
}

void fn_03095c92(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[7]));  /* 03095c92 MOV dword ptr [ESI + 0xe0],EDI */
    c->eip = 0x3095c92u; recomp_jump(c, 0x3095c98u); return;
}

void fn_03095c98(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[7]));  /* 03095c98 MOV dword ptr [ESI + 0xe4],EDI */
    c->eip = 0x3095c98u; recomp_jump(c, 0x3095c9eu); return;
}

void fn_03095c9e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[7]));  /* 03095c9e MOV dword ptr [ESI + 0xe8],EDI */
    c->eip = 0x3095c9eu; recomp_jump(c, 0x3095ca4u); return;
}

void fn_03095ca4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[7]));  /* 03095ca4 MOV dword ptr [ESI + 0xec],EDI */
    c->eip = 0x3095ca4u; recomp_jump(c, 0x3095caau); return;
}

void fn_03095caa(X86 *RECOMP_CTX c) {
    {   /* 03095caa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3095caau; recomp_jump(c, 0x3095cabu); return;
}

void fn_03095cab(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03095cab MOV EAX,ESI */
    c->eip = 0x3095cabu; recomp_jump(c, 0x3095cadu); return;
}

void fn_03095cad(X86 *RECOMP_CTX c) {
    {   /* 03095cad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3095cadu; recomp_jump(c, 0x3095caeu); return;
}

void fn_03095cae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03095cae RET */
}

void fn_03096cb0(X86 *RECOMP_CTX c) {
    {   /* 03096cb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3096cb0u; recomp_jump(c, 0x3096cb1u); return;
}

void fn_03096cb1(X86 *RECOMP_CTX c) {
    {   /* 03096cb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3096cb1u; recomp_jump(c, 0x3096cb2u); return;
}

void fn_03096cb2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03096cb2 MOV ESI,ECX */
    c->eip = 0x3096cb2u; recomp_jump(c, 0x3096cb4u); return;
}

void fn_03096cb4(X86 *RECOMP_CTX c) {
    {   /* 03096cb4 CALL 0x30a2980 */
        c->r[4] -= 4; wr32(c->r[4], 0x3096cb9u);
        recomp_call(c, 0x30a2980u);
    }
    c->eip = 0x3096cb4u; recomp_jump(c, 0x3096cb9u); return;
}

void fn_03096cb9(X86 *RECOMP_CTX c) {
    {   /* 03096cb9 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3096cb9u; recomp_jump(c, 0x3096cbbu); return;
}

void fn_03096cbb(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320c978u));  /* 03096cbb MOV dword ptr [ESI],0x320c978 */
    c->eip = 0x3096cbbu; recomp_jump(c, 0x3096cc1u); return;
}

void fn_03096cc1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(0x1u));  /* 03096cc1 MOV dword ptr [ESI + 0x6c],0x1 */
    c->eip = 0x3096cc1u; recomp_jump(c, 0x3096cc8u); return;
}

void fn_03096cc8(X86 *RECOMP_CTX c) {
    {   /* 03096cc8 PUSH 0x320c7d8 */
        uint32_t v_ = 0x320c7d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3096cc8u; recomp_jump(c, 0x3096ccdu); return;
}

void fn_03096ccd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 03096ccd LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x3096ccdu; recomp_jump(c, 0x3096cd3u); return;
}

void fn_03096cd3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[7]));  /* 03096cd3 MOV dword ptr [ESI + 0x70],EDI */
    c->eip = 0x3096cd3u; recomp_jump(c, 0x3096cd6u); return;
}

void fn_03096cd6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[7]));  /* 03096cd6 MOV dword ptr [ESI + 0x74],EDI */
    c->eip = 0x3096cd6u; recomp_jump(c, 0x3096cd9u); return;
}

void fn_03096cd9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 03096cd9 MOV dword ptr [ESI + 0x7c],EDI */
    c->eip = 0x3096cd9u; recomp_jump(c, 0x3096cdcu); return;
}

void fn_03096cdc(X86 *RECOMP_CTX c) {
    {   /* 03096cdc CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3096ce2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3096cdcu; recomp_jump(c, 0x3096ce2u); return;
}

void fn_03096ce2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 03096ce2 MOV dword ptr [ESI + 0x9c],EDI */
    c->eip = 0x3096ce2u; recomp_jump(c, 0x3096ce8u); return;
}

void fn_03096ce8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[7]));  /* 03096ce8 MOV dword ptr [ESI + 0xa0],EDI */
    c->eip = 0x3096ce8u; recomp_jump(c, 0x3096ceeu); return;
}

void fn_03096cee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 03096cee MOV dword ptr [ESI + 0xa4],EDI */
    c->eip = 0x3096ceeu; recomp_jump(c, 0x3096cf4u); return;
}

void fn_03096cf4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 03096cf4 MOV dword ptr [ESI + 0xa8],EDI */
    c->eip = 0x3096cf4u; recomp_jump(c, 0x3096cfau); return;
}

void fn_03096cfa(X86 *RECOMP_CTX c) {
    {   /* 03096cfa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3096cfau; recomp_jump(c, 0x3096cfbu); return;
}

void fn_03096cfb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03096cfb MOV EAX,ESI */
    c->eip = 0x3096cfbu; recomp_jump(c, 0x3096cfdu); return;
}

void fn_03096cfd(X86 *RECOMP_CTX c) {
    {   /* 03096cfd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3096cfdu; recomp_jump(c, 0x3096cfeu); return;
}

void fn_03096cfe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03096cfe RET */
}

void fn_03097420(X86 *RECOMP_CTX c) {
    {   /* 03097420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3097420u; recomp_jump(c, 0x3097421u); return;
}

void fn_03097421(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03097421 MOV EBP,ESP */
    c->eip = 0x3097421u; recomp_jump(c, 0x3097423u); return;
}

void fn_03097423(X86 *RECOMP_CTX c) {
    {   /* 03097423 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3097423u; recomp_jump(c, 0x3097425u); return;
}

void fn_03097425(X86 *RECOMP_CTX c) {
    {   /* 03097425 PUSH 0x31c91e0 */
        uint32_t v_ = 0x31c91e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3097425u; recomp_jump(c, 0x309742au); return;
}

void fn_0309742a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0309742a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x309742au; recomp_jump(c, 0x3097430u); return;
}

void fn_03097430(X86 *RECOMP_CTX c) {
    {   /* 03097430 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3097430u; recomp_jump(c, 0x3097431u); return;
}

void fn_03097431(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 03097431 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x3097431u; recomp_jump(c, 0x3097438u); return;
}

void fn_03097438(X86 *RECOMP_CTX c) {
    {   /* 03097438 SUB ESP,0x1c */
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
    c->eip = 0x3097438u; recomp_jump(c, 0x309743bu); return;
}

void fn_0309743b(X86 *RECOMP_CTX c) {
    {   /* 0309743b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309743bu; recomp_jump(c, 0x309743cu); return;
}

void fn_0309743c(X86 *RECOMP_CTX c) {
    {   /* 0309743c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309743cu; recomp_jump(c, 0x309743du); return;
}

void fn_0309743d(X86 *RECOMP_CTX c) {
    {   /* 0309743d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309743du; recomp_jump(c, 0x309743eu); return;
}

void fn_0309743e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0309743e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x309743eu; recomp_jump(c, 0x3097441u); return;
}

void fn_03097441(X86 *RECOMP_CTX c) {
    {   /* 03097441 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3097441u; recomp_jump(c, 0x3097443u); return;
}

void fn_03097443(X86 *RECOMP_CTX c) {
    {   /* 03097443 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x3097448u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x3097443u; recomp_jump(c, 0x3097448u); return;
}

void fn_03097448(X86 *RECOMP_CTX c) {
    {   /* 03097448 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3097448u; recomp_jump(c, 0x309744bu); return;
}

void fn_0309744b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0309744b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x309744bu; recomp_jump(c, 0x309744eu); return;
}

void fn_0309744e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0309744e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x309744eu; recomp_jump(c, 0x3097455u); return;
}

void fn_03097455(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 03097455 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x3097455u; recomp_jump(c, 0x3097458u); return;
}

void fn_03097458(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 03097458 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x3097458u; recomp_jump(c, 0x309745bu); return;
}

void fn_0309745b(X86 *RECOMP_CTX c) {
    {   /* 0309745b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309745bu; recomp_jump(c, 0x309745du); return;
}

void fn_0309745d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309745du; recomp_jump(c, 0x3097461u); return; }  /* 0309745d JE 0x3097461 */
    c->eip = 0x309745du; recomp_jump(c, 0x309745fu); return;
}

void fn_0309745f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0309745f MOV dword ptr [EAX],EAX */
    c->eip = 0x309745fu; recomp_jump(c, 0x3097461u); return;
}

void fn_03097461(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 03097461 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x3097461u; recomp_jump(c, 0x3097468u); return;
}

void fn_03097468(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 03097468 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x3097468u; recomp_jump(c, 0x309746bu); return;
}

void fn_0309746b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0309746b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x309746bu; recomp_jump(c, 0x309746eu); return;
}

void fn_0309746e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0309746e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x309746eu; recomp_jump(c, 0x3097471u); return;
}

void fn_03097471(X86 *RECOMP_CTX c) {
    {   /* 03097471 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3097471u; recomp_jump(c, 0x3097473u); return;
}

void fn_03097473(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3097473u; recomp_jump(c, 0x3097477u); return; }  /* 03097473 JE 0x3097477 */
    c->eip = 0x3097473u; recomp_jump(c, 0x3097475u); return;
}

void fn_03097475(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 03097475 MOV dword ptr [ECX],EAX */
    c->eip = 0x3097475u; recomp_jump(c, 0x3097477u); return;
}

void fn_03097477(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 03097477 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x3097477u; recomp_jump(c, 0x309747eu); return;
}

void fn_0309747e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0309747e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x309747eu; recomp_jump(c, 0x3097481u); return;
}

void fn_03097481(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 03097481 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x3097481u; recomp_jump(c, 0x3097488u); return;
}

void fn_03097488(X86 *RECOMP_CTX c) {
    {   /* 03097488 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3097488u; recomp_jump(c, 0x3097489u); return;
}

void fn_03097489(X86 *RECOMP_CTX c) {
    {   /* 03097489 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3097489u; recomp_jump(c, 0x309748au); return;
}

void fn_0309748a(X86 *RECOMP_CTX c) {
    {   /* 0309748a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x309748au; recomp_jump(c, 0x309748bu); return;
}

void fn_0309748b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0309748b MOV ESP,EBP */
    c->eip = 0x309748bu; recomp_jump(c, 0x309748du); return;
}

void fn_0309748d(X86 *RECOMP_CTX c) {
    {   /* 0309748d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x309748du; recomp_jump(c, 0x309748eu); return;
}

void fn_0309748e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0309748e RET */
}

void fn_03097590(X86 *RECOMP_CTX c) {
    {   /* 03097590 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3097590u; recomp_jump(c, 0x3097591u); return;
}

void fn_03097591(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03097591 MOV ESI,ECX */
    c->eip = 0x3097591u; recomp_jump(c, 0x3097593u); return;
}

void fn_03097593(X86 *RECOMP_CTX c) {
    {   /* 03097593 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3097593u; recomp_jump(c, 0x3097594u); return;
}

void fn_03097594(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 03097594 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x3097594u; recomp_jump(c, 0x3097597u); return;
}

void fn_03097597(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320ca48u));  /* 03097597 MOV dword ptr [ESI],0x320ca48 */
    c->eip = 0x3097597u; recomp_jump(c, 0x309759du); return;
}

void fn_0309759d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0309759d MOV ECX,EDI */
    c->eip = 0x309759du; recomp_jump(c, 0x309759fu); return;
}

void fn_0309759f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0309759f MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x309759fu; recomp_jump(c, 0x30975a6u); return;
}

void fn_030975a6(X86 *RECOMP_CTX c) {
    {   /* 030975a6 CALL 0x3097420 */
        c->r[4] -= 4; wr32(c->r[4], 0x30975abu);
        recomp_call(c, 0x3097420u);
    }
    c->eip = 0x30975a6u; recomp_jump(c, 0x30975abu); return;
}

void fn_030975ab(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030975ab MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30975abu; recomp_jump(c, 0x30975aeu); return;
}

void fn_030975ae(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 030975ae MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x30975aeu; recomp_jump(c, 0x30975b5u); return;
}

void fn_030975b5(X86 *RECOMP_CTX c) {
    {   /* 030975b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30975b5u; recomp_jump(c, 0x30975b6u); return;
}

void fn_030975b6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030975b6 MOV EAX,ESI */
    c->eip = 0x30975b6u; recomp_jump(c, 0x30975b8u); return;
}

void fn_030975b8(X86 *RECOMP_CTX c) {
    {   /* 030975b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30975b8u; recomp_jump(c, 0x30975b9u); return;
}

void fn_030975b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030975b9 RET */
}

void fn_03097780(X86 *RECOMP_CTX c) {
    {   /* 03097780 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3097780u; recomp_jump(c, 0x3097781u); return;
}

void fn_03097781(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03097781 MOV ESI,ECX */
    c->eip = 0x3097781u; recomp_jump(c, 0x3097783u); return;
}

void fn_03097783(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dffdcu));  /* 03097783 MOV dword ptr [ESI + 0x4],0x31dffdc */
    c->eip = 0x3097783u; recomp_jump(c, 0x309778au); return;
}

void fn_0309778a(X86 *RECOMP_CTX c) {
    {   /* 0309778a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309778au; recomp_jump(c, 0x309778bu); return;
}

void fn_0309778b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320caf0u));  /* 0309778b MOV dword ptr [ESI],0x320caf0 */
    c->eip = 0x309778bu; recomp_jump(c, 0x3097791u); return;
}

void fn_03097791(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x320cad8u));  /* 03097791 MOV dword ptr [ESI + 0x4],0x320cad8 */
    c->eip = 0x3097791u; recomp_jump(c, 0x3097798u); return;
}

void fn_03097798(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 03097798 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x3097798u; recomp_jump(c, 0x309779fu); return;
}

void fn_0309779f(X86 *RECOMP_CTX c) {
    {   /* 0309779f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309779fu; recomp_jump(c, 0x30977a1u); return;
}

void fn_030977a1(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 030977a1 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x30977a1u; recomp_jump(c, 0x30977a4u); return;
}

void fn_030977a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 030977a4 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x30977a4u; recomp_jump(c, 0x30977a7u); return;
}

void fn_030977a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 030977a7 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x30977a7u; recomp_jump(c, 0x30977aau); return;
}

void fn_030977aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 030977aa MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x30977aau; recomp_jump(c, 0x30977adu); return;
}

void fn_030977ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 030977ad MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x30977adu; recomp_jump(c, 0x30977b0u); return;
}

void fn_030977b0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 030977b0 MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x30977b0u; recomp_jump(c, 0x30977b6u); return;
}

void fn_030977b6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030977b6 MOV EDX,dword ptr [ECX] */
    c->eip = 0x30977b6u; recomp_jump(c, 0x30977b8u); return;
}

void fn_030977b8(X86 *RECOMP_CTX c) {
    {   /* 030977b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30977b8u; recomp_jump(c, 0x30977b9u); return;
}

void fn_030977b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x320ae20u);  /* 030977b9 MOV EAX,dword ptr [0x320ae20] */
    c->eip = 0x30977b9u; recomp_jump(c, 0x30977beu); return;
}

void fn_030977be(X86 *RECOMP_CTX c) {
    {   /* 030977be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30977beu; recomp_jump(c, 0x30977bfu); return;
}

void fn_030977bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x320aeacu);  /* 030977bf MOV EAX,dword ptr [0x320aeac] */
    c->eip = 0x30977bfu; recomp_jump(c, 0x30977c4u); return;
}

void fn_030977c4(X86 *RECOMP_CTX c) {
    {   /* 030977c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30977c4u; recomp_jump(c, 0x30977c5u); return;
}

void fn_030977c5(X86 *RECOMP_CTX c) {
    {   /* 030977c5 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x30977c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30977c5u; recomp_jump(c, 0x30977c8u); return;
}

void fn_030977c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 030977c8 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x30977c8u; recomp_jump(c, 0x30977cbu); return;
}

void fn_030977cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 030977cb MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x30977cbu; recomp_jump(c, 0x30977d1u); return;
}

void fn_030977d1(X86 *RECOMP_CTX c) {
    {   /* 030977d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30977d1u; recomp_jump(c, 0x30977d2u); return;
}

void fn_030977d2(X86 *RECOMP_CTX c) {
    {   /* 030977d2 CALL 0x3009d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30977d7u);
        recomp_call(c, 0x3009d80u);
    }
    c->eip = 0x30977d2u; recomp_jump(c, 0x30977d7u); return;
}

void fn_030977d7(X86 *RECOMP_CTX c) {
    {   /* 030977d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30977d7u; recomp_jump(c, 0x30977d8u); return;
}

void fn_030977d8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030977d8 MOV EAX,ESI */
    c->eip = 0x30977d8u; recomp_jump(c, 0x30977dau); return;
}

void fn_030977da(X86 *RECOMP_CTX c) {
    {   /* 030977da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30977dau; recomp_jump(c, 0x30977dbu); return;
}

void fn_030977db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030977db RET */
}

void fn_030981f0(X86 *RECOMP_CTX c) {
    {   /* 030981f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30981f0u; recomp_jump(c, 0x30981f1u); return;
}

void fn_030981f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030981f1 MOV EBP,ESP */
    c->eip = 0x30981f1u; recomp_jump(c, 0x30981f3u); return;
}

void fn_030981f3(X86 *RECOMP_CTX c) {
    {   /* 030981f3 SUB ESP,0x114 */
        uint32_t a_ = c->r[4], b_ = 0x114u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30981f3u; recomp_jump(c, 0x30981f9u); return;
}

void fn_030981f9(X86 *RECOMP_CTX c) {
    {   /* 030981f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30981f9u; recomp_jump(c, 0x30981fau); return;
}

void fn_030981fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030981fa MOV ESI,ECX */
    c->eip = 0x30981fau; recomp_jump(c, 0x30981fcu); return;
}

void fn_030981fc(X86 *RECOMP_CTX c) {
    {   /* 030981fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30981fcu; recomp_jump(c, 0x30981fdu); return;
}

void fn_030981fd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x10u));  /* 030981fd MOV dword ptr [ESI + 0xc],0x10 */
    c->eip = 0x30981fdu; recomp_jump(c, 0x3098204u); return;
}

void fn_03098204(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03098204 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3098204u; recomp_jump(c, 0x309820au); return;
}

void fn_0309820a(X86 *RECOMP_CTX c) {
    {   /* 0309820a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309820au; recomp_jump(c, 0x309820cu); return;
}

void fn_0309820c(X86 *RECOMP_CTX c) {
    {   /* 0309820c CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3098211u);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x309820cu; recomp_jump(c, 0x3098211u); return;
}

void fn_03098211(X86 *RECOMP_CTX c) {
    {   /* 03098211 PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3098211u; recomp_jump(c, 0x3098216u); return;
}

void fn_03098216(X86 *RECOMP_CTX c) {
    {   /* 03098216 SUB ESP,0x1c */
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
    c->eip = 0x3098216u; recomp_jump(c, 0x3098219u); return;
}

void fn_03098219(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 03098219 MOV ECX,ESP */
    c->eip = 0x3098219u; recomp_jump(c, 0x309821bu); return;
}

void fn_0309821b(X86 *RECOMP_CTX c) {
    {   /* 0309821b PUSH 0x320a210 */
        uint32_t v_ = 0x320a210u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309821bu; recomp_jump(c, 0x3098220u); return;
}

void fn_03098220(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 03098220 MOV EDI,EAX */
    c->eip = 0x3098220u; recomp_jump(c, 0x3098222u); return;
}

void fn_03098222(X86 *RECOMP_CTX c) {
    {   /* 03098222 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3098228u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098222u; recomp_jump(c, 0x3098228u); return;
}

void fn_03098228(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 03098228 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x3098228u; recomp_jump(c, 0x309822bu); return;
}

void fn_0309822b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0309822b MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x309822bu; recomp_jump(c, 0x309822eu); return;
}

void fn_0309822e(X86 *RECOMP_CTX c) {
    {   /* 0309822e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309822eu; recomp_jump(c, 0x309822fu); return;
}

void fn_0309822f(X86 *RECOMP_CTX c) {
    {   /* 0309822f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309822fu; recomp_jump(c, 0x3098230u); return;
}

void fn_03098230(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03098230 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3098230u; recomp_jump(c, 0x3098236u); return;
}

void fn_03098236(X86 *RECOMP_CTX c) {
    {   /* 03098236 CALL 0x3011ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x309823bu);
        recomp_call(c, 0x3011ff0u);
    }
    c->eip = 0x3098236u; recomp_jump(c, 0x309823bu); return;
}

void fn_0309823b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0309823b MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x309823bu; recomp_jump(c, 0x309823eu); return;
}

void fn_0309823e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 0309823e MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x309823eu; recomp_jump(c, 0x3098244u); return;
}

void fn_03098244(X86 *RECOMP_CTX c) {
    {   /* 03098244 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3098244u; recomp_jump(c, 0x3098245u); return;
}

void fn_03098245(X86 *RECOMP_CTX c) {
    {   /* 03098245 CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x309824au);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x3098245u; recomp_jump(c, 0x309824au); return;
}

void fn_0309824a(X86 *RECOMP_CTX c) {
    {   /* 0309824a PUSH 0x320a804 */
        uint32_t v_ = 0x320a804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309824au; recomp_jump(c, 0x309824fu); return;
}

void fn_0309824f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0309824f LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x309824fu; recomp_jump(c, 0x3098252u); return;
}

void fn_03098252(X86 *RECOMP_CTX c) {
    {   /* 03098252 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3098258u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098252u; recomp_jump(c, 0x3098258u); return;
}

void fn_03098258(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x14u);  /* 03098258 LEA EDX,dword ptr [ESI + 0x14] */
    c->eip = 0x3098258u; recomp_jump(c, 0x309825bu); return;
}

void fn_0309825b(X86 *RECOMP_CTX c) {
    {   /* 0309825b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309825bu; recomp_jump(c, 0x309825cu); return;
}

void fn_0309825c(X86 *RECOMP_CTX c) {
    {   /* 0309825c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309825cu; recomp_jump(c, 0x309825du); return;
}

void fn_0309825d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309825d LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309825du; recomp_jump(c, 0x3098260u); return;
}

void fn_03098260(X86 *RECOMP_CTX c) {
    {   /* 03098260 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3098266u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098260u; recomp_jump(c, 0x3098266u); return;
}

void fn_03098266(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 03098266 MOV ECX,EAX */
    c->eip = 0x3098266u; recomp_jump(c, 0x3098268u); return;
}

void fn_03098268(X86 *RECOMP_CTX c) {
    {   /* 03098268 CALL dword ptr [0x31db194] */
        uint32_t t_ = rd32(0x31db194u);
        c->r[4] -= 4; wr32(c->r[4], 0x309826eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098268u; recomp_jump(c, 0x309826eu); return;
}

void fn_0309826e(X86 *RECOMP_CTX c) {
    {   /* 0309826e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309826eu; recomp_jump(c, 0x309826fu); return;
}

void fn_0309826f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0309826f LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x309826fu; recomp_jump(c, 0x3098272u); return;
}

void fn_03098272(X86 *RECOMP_CTX c) {
    {   /* 03098272 CALL dword ptr [0x31db198] */
        uint32_t t_ = rd32(0x31db198u);
        c->r[4] -= 4; wr32(c->r[4], 0x3098278u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098272u; recomp_jump(c, 0x3098278u); return;
}

void fn_03098278(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03098278 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3098278u; recomp_jump(c, 0x309827bu); return;
}

void fn_0309827b(X86 *RECOMP_CTX c) {
    {   /* 0309827b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3098281u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309827bu; recomp_jump(c, 0x3098281u); return;
}

void fn_03098281(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 03098281 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x3098281u; recomp_jump(c, 0x3098287u); return;
}

void fn_03098287(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 03098287 LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x3098287u; recomp_jump(c, 0x309828au); return;
}

void fn_0309828a(X86 *RECOMP_CTX c) {
    {   /* 0309828a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309828au; recomp_jump(c, 0x309828bu); return;
}

void fn_0309828b(X86 *RECOMP_CTX c) {
    {   /* 0309828b CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3098290u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x309828bu; recomp_jump(c, 0x3098290u); return;
}

void fn_03098290(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03098290 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3098290u; recomp_jump(c, 0x3098293u); return;
}

void fn_03098293(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 03098293 MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x3098293u; recomp_jump(c, 0x3098296u); return;
}

void fn_03098296(X86 *RECOMP_CTX c) {
    {   /* 03098296 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x309829cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098296u; recomp_jump(c, 0x309829cu); return;
}

void fn_0309829c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0309829c LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x309829cu; recomp_jump(c, 0x309829fu); return;
}

void fn_0309829f(X86 *RECOMP_CTX c) {
    {   /* 0309829f CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30982a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309829fu; recomp_jump(c, 0x30982a5u); return;
}

void fn_030982a5(X86 *RECOMP_CTX c) {
    {   /* 030982a5 PUSH 0x31e21e4 */
        uint32_t v_ = 0x31e21e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30982a5u; recomp_jump(c, 0x30982aau); return;
}

void fn_030982aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 030982aa LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x30982aau; recomp_jump(c, 0x30982adu); return;
}

void fn_030982ad(X86 *RECOMP_CTX c) {
    {   /* 030982ad CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30982b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30982adu; recomp_jump(c, 0x30982b3u); return;
}

void fn_030982b3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 030982b3 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x30982b3u; recomp_jump(c, 0x30982b6u); return;
}

void fn_030982b6(X86 *RECOMP_CTX c) {
    {   /* 030982b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30982b6u; recomp_jump(c, 0x30982b7u); return;
}

void fn_030982b7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x34u));  /* 030982b7 MOV ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x30982b7u; recomp_jump(c, 0x30982bau); return;
}

void fn_030982ba(X86 *RECOMP_CTX c) {
    {   /* 030982ba CALL 0x301e3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30982bfu);
        recomp_call(c, 0x301e3a0u);
    }
    c->eip = 0x30982bau; recomp_jump(c, 0x30982bfu); return;
}

void fn_030982bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 030982bf LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x30982bfu; recomp_jump(c, 0x30982c2u); return;
}

void fn_030982c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 030982c2 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x30982c2u; recomp_jump(c, 0x30982c5u); return;
}

void fn_030982c5(X86 *RECOMP_CTX c) {
    {   /* 030982c5 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30982cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30982c5u; recomp_jump(c, 0x30982cbu); return;
}

void fn_030982cb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x38u));  /* 030982cb MOV ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x30982cbu; recomp_jump(c, 0x30982ceu); return;
}

void fn_030982ce(X86 *RECOMP_CTX c) {
    {   /* 030982ce TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30982ceu; recomp_jump(c, 0x30982d0u); return;
}

void fn_030982d0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30982d0u; recomp_jump(c, 0x30982d9u); return; }  /* 030982d0 JE 0x30982d9 */
    c->eip = 0x30982d0u; recomp_jump(c, 0x30982d2u); return;
}

void fn_030982d2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030982d2 MOV EDX,dword ptr [ECX] */
    c->eip = 0x30982d2u; recomp_jump(c, 0x30982d4u); return;
}

void fn_030982d4(X86 *RECOMP_CTX c) {
    {   /* 030982d4 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x30982d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30982d4u; recomp_jump(c, 0x30982d7u); return;
}

void fn_030982d7(X86 *RECOMP_CTX c) {
    c->eip = 0x30982d7u; recomp_jump(c, 0x309833bu); return;  /* 030982d7 JMP 0x309833b */
}

void fn_030982d9(X86 *RECOMP_CTX c) {
    {   /* 030982d9 PUSH 0x31dc333 */
        uint32_t v_ = 0x31dc333u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30982d9u; recomp_jump(c, 0x30982deu); return;
}

void fn_030982de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 030982de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30982deu; recomp_jump(c, 0x30982e1u); return;
}

void fn_030982e1(X86 *RECOMP_CTX c) {
    {   /* 030982e1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30982e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30982e1u; recomp_jump(c, 0x30982e7u); return;
}

void fn_030982e7(X86 *RECOMP_CTX c) {
    {   /* 030982e7 PUSH 0x320cb40 */
        uint32_t v_ = 0x320cb40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30982e7u; recomp_jump(c, 0x30982ecu); return;
}

void fn_030982ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 030982ec LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x30982ecu; recomp_jump(c, 0x30982efu); return;
}

void fn_030982ef(X86 *RECOMP_CTX c) {
    {   /* 030982ef CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30982f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30982efu; recomp_jump(c, 0x30982f5u); return;
}

void fn_030982f5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 030982f5 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30982f5u; recomp_jump(c, 0x30982f8u); return;
}

void fn_030982f8(X86 *RECOMP_CTX c) {
    {   /* 030982f8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30982f8u; recomp_jump(c, 0x30982f9u); return;
}

void fn_030982f9(X86 *RECOMP_CTX c) {
    {   /* 030982f9 PUSH 0x4e */
        uint32_t v_ = 0x4eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30982f9u; recomp_jump(c, 0x30982fbu); return;
}

void fn_030982fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 030982fb LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x30982fbu; recomp_jump(c, 0x30982feu); return;
}

void fn_030982fe(X86 *RECOMP_CTX c) {
    {   /* 030982fe PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30982feu; recomp_jump(c, 0x30982ffu); return;
}

void fn_030982ff(X86 *RECOMP_CTX c) {
    {   /* 030982ff PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30982ffu; recomp_jump(c, 0x3098301u); return;
}

void fn_03098301(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 03098301 LEA ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x3098301u; recomp_jump(c, 0x3098307u); return;
}

void fn_03098307(X86 *RECOMP_CTX c) {
    {   /* 03098307 CALL 0x3074300 */
        c->r[4] -= 4; wr32(c->r[4], 0x309830cu);
        recomp_call(c, 0x3074300u);
    }
    c->eip = 0x3098307u; recomp_jump(c, 0x309830cu); return;
}

void fn_0309830c(X86 *RECOMP_CTX c) {
    {   /* 0309830c ADD EAX,0x40 */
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
    c->eip = 0x309830cu; recomp_jump(c, 0x309830fu); return;
}

void fn_0309830f(X86 *RECOMP_CTX c) {
    {   /* 0309830f PUSH 0x320a77c */
        uint32_t v_ = 0x320a77cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309830fu; recomp_jump(c, 0x3098314u); return;
}

void fn_03098314(X86 *RECOMP_CTX c) {
    {   /* 03098314 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3098314u; recomp_jump(c, 0x3098315u); return;
}

void fn_03098315(X86 *RECOMP_CTX c) {
    {   /* 03098315 CALL dword ptr [0x31db1f8] */
        uint32_t t_ = rd32(0x31db1f8u);
        c->r[4] -= 4; wr32(c->r[4], 0x309831bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098315u; recomp_jump(c, 0x309831bu); return;
}

void fn_0309831b(X86 *RECOMP_CTX c) {
    {   /* 0309831b ADD ESP,0x8 */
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
    c->eip = 0x309831bu; recomp_jump(c, 0x309831eu); return;
}

void fn_0309831e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeecu);  /* 0309831e LEA ECX,dword ptr [EBP + -0x114] */
    c->eip = 0x309831eu; recomp_jump(c, 0x3098324u); return;
}

void fn_03098324(X86 *RECOMP_CTX c) {
    {   /* 03098324 CALL 0x3074690 */
        c->r[4] -= 4; wr32(c->r[4], 0x3098329u);
        recomp_call(c, 0x3074690u);
    }
    c->eip = 0x3098324u; recomp_jump(c, 0x3098329u); return;
}

void fn_03098329(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03098329 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3098329u; recomp_jump(c, 0x309832cu); return;
}

void fn_0309832c(X86 *RECOMP_CTX c) {
    {   /* 0309832c CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3098332u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309832cu; recomp_jump(c, 0x3098332u); return;
}

void fn_03098332(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03098332 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3098332u; recomp_jump(c, 0x3098335u); return;
}

void fn_03098335(X86 *RECOMP_CTX c) {
    {   /* 03098335 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x309833bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098335u; recomp_jump(c, 0x309833bu); return;
}

void fn_0309833b(X86 *RECOMP_CTX c) {
    {   /* 0309833b PUSH 0x320c6d0 */
        uint32_t v_ = 0x320c6d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309833bu; recomp_jump(c, 0x3098340u); return;
}

void fn_03098340(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03098340 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3098340u; recomp_jump(c, 0x3098343u); return;
}

void fn_03098343(X86 *RECOMP_CTX c) {
    {   /* 03098343 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3098349u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098343u; recomp_jump(c, 0x3098349u); return;
}

void fn_03098349(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x34u));  /* 03098349 MOV ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x3098349u; recomp_jump(c, 0x309834cu); return;
}

void fn_0309834c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0309834c LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309834cu; recomp_jump(c, 0x309834fu); return;
}

void fn_0309834f(X86 *RECOMP_CTX c) {
    {   /* 0309834f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309834fu; recomp_jump(c, 0x3098350u); return;
}

void fn_03098350(X86 *RECOMP_CTX c) {
    {   /* 03098350 CALL 0x301e3a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3098355u);
        recomp_call(c, 0x301e3a0u);
    }
    c->eip = 0x3098350u; recomp_jump(c, 0x3098355u); return;
}

void fn_03098355(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03098355 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3098355u; recomp_jump(c, 0x3098358u); return;
}

void fn_03098358(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 03098358 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x3098358u; recomp_jump(c, 0x309835bu); return;
}

void fn_0309835b(X86 *RECOMP_CTX c) {
    {   /* 0309835b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3098361u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309835bu; recomp_jump(c, 0x3098361u); return;
}

void fn_03098361(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x3cu));  /* 03098361 MOV ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x3098361u; recomp_jump(c, 0x3098364u); return;
}

void fn_03098364(X86 *RECOMP_CTX c) {
    {   /* 03098364 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3098364u; recomp_jump(c, 0x3098366u); return;
}

void fn_03098366(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x3098366u; recomp_jump(c, 0x309836du); return; }  /* 03098366 JE 0x309836d */
    c->eip = 0x3098366u; recomp_jump(c, 0x3098368u); return;
}

void fn_03098368(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 03098368 MOV EAX,dword ptr [ECX] */
    c->eip = 0x3098368u; recomp_jump(c, 0x309836au); return;
}

void fn_0309836a(X86 *RECOMP_CTX c) {
    {   /* 0309836a CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x309836du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309836au; recomp_jump(c, 0x309836du); return;
}

void fn_0309836d(X86 *RECOMP_CTX c) {
    {   /* 0309836d CMP dword ptr [0x324b294],0x0 */
        uint32_t ad_ = 0x324b294u;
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
    c->eip = 0x309836du; recomp_jump(c, 0x3098374u); return;
}

void fn_03098374(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x3098374u; recomp_jump(c, 0x30983a1u); return; }  /* 03098374 JNE 0x30983a1 */
    c->eip = 0x3098374u; recomp_jump(c, 0x3098376u); return;
}

void fn_03098376(X86 *RECOMP_CTX c) {
    {   /* 03098376 PUSH 0x320cb28 */
        uint32_t v_ = 0x320cb28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3098376u; recomp_jump(c, 0x309837bu); return;
}

void fn_0309837b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309837b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309837bu; recomp_jump(c, 0x309837eu); return;
}

void fn_0309837e(X86 *RECOMP_CTX c) {
    {   /* 0309837e CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3098384u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309837eu; recomp_jump(c, 0x3098384u); return;
}

void fn_03098384(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 03098384 MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x3098384u; recomp_jump(c, 0x309838au); return;
}

void fn_0309838a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0309838a MOV EDX,dword ptr [ECX] */
    c->eip = 0x309838au; recomp_jump(c, 0x309838cu); return;
}

void fn_0309838c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0309838c LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309838cu; recomp_jump(c, 0x309838fu); return;
}

void fn_0309838f(X86 *RECOMP_CTX c) {
    {   /* 0309838f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309838fu; recomp_jump(c, 0x3098390u); return;
}

void fn_03098390(X86 *RECOMP_CTX c) {
    {   /* 03098390 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x3098393u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098390u; recomp_jump(c, 0x3098393u); return;
}

void fn_03098393(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03098393 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3098393u; recomp_jump(c, 0x3098396u); return;
}

void fn_03098396(X86 *RECOMP_CTX c) {
    wr32(0x324b294u, (uint32_t)(c->r[0]));  /* 03098396 MOV dword ptr [0x324b294],EAX */
    c->eip = 0x3098396u; recomp_jump(c, 0x309839bu); return;
}

void fn_0309839b(X86 *RECOMP_CTX c) {
    {   /* 0309839b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30983a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309839bu; recomp_jump(c, 0x30983a1u); return;
}

void fn_030983a1(X86 *RECOMP_CTX c) {
    {   /* 030983a1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30983a1u; recomp_jump(c, 0x30983a2u); return;
}

void fn_030983a2(X86 *RECOMP_CTX c) {
    {   /* 030983a2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30983a2u; recomp_jump(c, 0x30983a3u); return;
}

void fn_030983a3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030983a3 MOV ESP,EBP */
    c->eip = 0x30983a3u; recomp_jump(c, 0x30983a5u); return;
}

void fn_030983a5(X86 *RECOMP_CTX c) {
    {   /* 030983a5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30983a5u; recomp_jump(c, 0x30983a6u); return;
}

void fn_030983a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030983a6 RET */
}

void fn_03098b60(X86 *RECOMP_CTX c) {
    {   /* 03098b60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3098b60u; recomp_jump(c, 0x3098b61u); return;
}

void fn_03098b61(X86 *RECOMP_CTX c) {
    {   /* 03098b61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3098b61u; recomp_jump(c, 0x3098b62u); return;
}

void fn_03098b62(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03098b62 MOV ESI,ECX */
    c->eip = 0x3098b62u; recomp_jump(c, 0x3098b64u); return;
}

void fn_03098b64(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320cb98u));  /* 03098b64 MOV dword ptr [ESI],0x320cb98 */
    c->eip = 0x3098b64u; recomp_jump(c, 0x3098b6au); return;
}

void fn_03098b6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03098b6a MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3098b6au; recomp_jump(c, 0x3098b71u); return;
}

void fn_03098b71(X86 *RECOMP_CTX c) {
    {   /* 03098b71 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3098b71u; recomp_jump(c, 0x3098b73u); return;
}

void fn_03098b73(X86 *RECOMP_CTX c) {
    {   /* 03098b73 PUSH 0x320c738 */
        uint32_t v_ = 0x320c738u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3098b73u; recomp_jump(c, 0x3098b78u); return;
}

void fn_03098b78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 03098b78 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x3098b78u; recomp_jump(c, 0x3098b7bu); return;
}

void fn_03098b7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1000u));  /* 03098b7b MOV dword ptr [ESI + 0x8],0x1000 */
    c->eip = 0x3098b7bu; recomp_jump(c, 0x3098b82u); return;
}

void fn_03098b82(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 03098b82 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x3098b82u; recomp_jump(c, 0x3098b85u); return;
}

void fn_03098b85(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 03098b85 MOV byte ptr [ESI + 0x10],BL */
    c->eip = 0x3098b85u; recomp_jump(c, 0x3098b88u); return;
}

void fn_03098b88(X86 *RECOMP_CTX c) {
    {   /* 03098b88 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3098b8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3098b88u; recomp_jump(c, 0x3098b8eu); return;
}

void fn_03098b8e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 03098b8e MOV ECX,ESI */
    c->eip = 0x3098b8eu; recomp_jump(c, 0x3098b90u); return;
}

void fn_03098b90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 03098b90 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x3098b90u; recomp_jump(c, 0x3098b93u); return;
}

void fn_03098b93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 03098b93 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x3098b93u; recomp_jump(c, 0x3098b96u); return;
}

void fn_03098b96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 03098b96 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x3098b96u; recomp_jump(c, 0x3098b99u); return;
}

void fn_03098b99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 03098b99 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x3098b99u; recomp_jump(c, 0x3098b9cu); return;
}

void fn_03098b9c(X86 *RECOMP_CTX c) {
    {   /* 03098b9c CALL 0x30981f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3098ba1u);
        recomp_call(c, 0x30981f0u);
    }
    c->eip = 0x3098b9cu; recomp_jump(c, 0x3098ba1u); return;
}

void fn_03098ba1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03098ba1 MOV EAX,ESI */
    c->eip = 0x3098ba1u; recomp_jump(c, 0x3098ba3u); return;
}

void fn_03098ba3(X86 *RECOMP_CTX c) {
    {   /* 03098ba3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3098ba3u; recomp_jump(c, 0x3098ba4u); return;
}

void fn_03098ba4(X86 *RECOMP_CTX c) {
    {   /* 03098ba4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3098ba4u; recomp_jump(c, 0x3098ba5u); return;
}

void fn_03098ba5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03098ba5 RET */
}

void fn_03099e00(X86 *RECOMP_CTX c) {
    {   /* 03099e00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099e00u; recomp_jump(c, 0x3099e01u); return;
}

void fn_03099e01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 03099e01 MOV EBP,ESP */
    c->eip = 0x3099e01u; recomp_jump(c, 0x3099e03u); return;
}

void fn_03099e03(X86 *RECOMP_CTX c) {
    {   /* 03099e03 SUB ESP,0x38 */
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
    c->eip = 0x3099e03u; recomp_jump(c, 0x3099e06u); return;
}

void fn_03099e06(X86 *RECOMP_CTX c) {
    {   /* 03099e06 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099e06u; recomp_jump(c, 0x3099e07u); return;
}

void fn_03099e07(X86 *RECOMP_CTX c) {
    {   /* 03099e07 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099e07u; recomp_jump(c, 0x3099e08u); return;
}

void fn_03099e08(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 03099e08 MOV ESI,ECX */
    c->eip = 0x3099e08u; recomp_jump(c, 0x3099e0au); return;
}

void fn_03099e0a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320cc6cu));  /* 03099e0a MOV dword ptr [ESI],0x320cc6c */
    c->eip = 0x3099e0au; recomp_jump(c, 0x3099e10u); return;
}

void fn_03099e10(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 03099e10 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x3099e10u; recomp_jump(c, 0x3099e17u); return;
}

void fn_03099e17(X86 *RECOMP_CTX c) {
    {   /* 03099e17 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x3099e17u; recomp_jump(c, 0x3099e19u); return;
}

void fn_03099e19(X86 *RECOMP_CTX c) {
    {   /* 03099e19 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099e19u; recomp_jump(c, 0x3099e1au); return;
}

void fn_03099e1a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 03099e1a MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x3099e1au; recomp_jump(c, 0x3099e1du); return;
}

void fn_03099e1d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 03099e1d MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x3099e1du; recomp_jump(c, 0x3099e20u); return;
}

void fn_03099e20(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 03099e20 LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x3099e20u; recomp_jump(c, 0x3099e23u); return;
}

void fn_03099e23(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03099e23 MOV ECX,EDI */
    c->eip = 0x3099e23u; recomp_jump(c, 0x3099e25u); return;
}

void fn_03099e25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 03099e25 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x3099e25u; recomp_jump(c, 0x3099e28u); return;
}

void fn_03099e28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 03099e28 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x3099e28u; recomp_jump(c, 0x3099e2bu); return;
}

void fn_03099e2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 03099e2b MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x3099e2bu; recomp_jump(c, 0x3099e2eu); return;
}

void fn_03099e2e(X86 *RECOMP_CTX c) {
    {   /* 03099e2e CALL 0x309a130 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099e33u);
        recomp_call(c, 0x309a130u);
    }
    c->eip = 0x3099e2eu; recomp_jump(c, 0x3099e33u); return;
}

void fn_03099e33(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03099e33 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3099e33u; recomp_jump(c, 0x3099e36u); return;
}

void fn_03099e36(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 03099e36 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x3099e36u; recomp_jump(c, 0x3099e3au); return;
}

void fn_03099e3a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03099e3a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3099e3au; recomp_jump(c, 0x3099e3du); return;
}

void fn_03099e3d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03099e3d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3099e3du; recomp_jump(c, 0x3099e40u); return;
}

void fn_03099e40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03099e40 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3099e40u; recomp_jump(c, 0x3099e43u); return;
}

void fn_03099e43(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03099e43 MOV dword ptr [EAX],EAX */
    c->eip = 0x3099e43u; recomp_jump(c, 0x3099e45u); return;
}

void fn_03099e45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03099e45 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3099e45u; recomp_jump(c, 0x3099e48u); return;
}

void fn_03099e48(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03099e48 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3099e48u; recomp_jump(c, 0x3099e4bu); return;
}

void fn_03099e4b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03099e4b MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3099e4bu; recomp_jump(c, 0x3099e4eu); return;
}

void fn_03099e4e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2cu);  /* 03099e4e LEA EDI,dword ptr [ESI + 0x2c] */
    c->eip = 0x3099e4eu; recomp_jump(c, 0x3099e51u); return;
}

void fn_03099e51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03099e51 MOV ECX,EDI */
    c->eip = 0x3099e51u; recomp_jump(c, 0x3099e53u); return;
}

void fn_03099e53(X86 *RECOMP_CTX c) {
    {   /* 03099e53 CALL 0x309a1d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099e58u);
        recomp_call(c, 0x309a1d0u);
    }
    c->eip = 0x3099e53u; recomp_jump(c, 0x3099e58u); return;
}

void fn_03099e58(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 03099e58 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x3099e58u; recomp_jump(c, 0x3099e5bu); return;
}

void fn_03099e5b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x19u), (uint8_t)(0x1u));  /* 03099e5b MOV byte ptr [EAX + 0x19],0x1 */
    c->eip = 0x3099e5bu; recomp_jump(c, 0x3099e5fu); return;
}

void fn_03099e5f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03099e5f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3099e5fu; recomp_jump(c, 0x3099e62u); return;
}

void fn_03099e62(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 03099e62 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x3099e62u; recomp_jump(c, 0x3099e65u); return;
}

void fn_03099e65(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03099e65 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3099e65u; recomp_jump(c, 0x3099e68u); return;
}

void fn_03099e68(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 03099e68 MOV dword ptr [EAX],EAX */
    c->eip = 0x3099e68u; recomp_jump(c, 0x3099e6au); return;
}

void fn_03099e6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 03099e6a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x3099e6au; recomp_jump(c, 0x3099e6du); return;
}

void fn_03099e6d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 03099e6d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x3099e6du; recomp_jump(c, 0x3099e70u); return;
}

void fn_03099e70(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 03099e70 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x3099e70u; recomp_jump(c, 0x3099e73u); return;
}

void fn_03099e73(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3cu);  /* 03099e73 LEA EDI,dword ptr [ESI + 0x3c] */
    c->eip = 0x3099e73u; recomp_jump(c, 0x3099e76u); return;
}

void fn_03099e76(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03099e76 MOV ECX,EDI */
    c->eip = 0x3099e76u; recomp_jump(c, 0x3099e78u); return;
}

void fn_03099e78(X86 *RECOMP_CTX c) {
    {   /* 03099e78 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3099e7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099e78u; recomp_jump(c, 0x3099e7eu); return;
}

void fn_03099e7e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x60u);  /* 03099e7e LEA ECX,dword ptr [ESI + 0x60] */
    c->eip = 0x3099e7eu; recomp_jump(c, 0x3099e81u); return;
}

void fn_03099e81(X86 *RECOMP_CTX c) {
    {   /* 03099e81 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3099e87u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099e81u; recomp_jump(c, 0x3099e87u); return;
}

void fn_03099e87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x84u);  /* 03099e87 LEA ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x3099e87u; recomp_jump(c, 0x3099e8du); return;
}

void fn_03099e8d(X86 *RECOMP_CTX c) {
    {   /* 03099e8d CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x3099e93u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099e8du; recomp_jump(c, 0x3099e93u); return;
}

void fn_03099e93(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03099e93 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3099e93u; recomp_jump(c, 0x3099e99u); return;
}

void fn_03099e99(X86 *RECOMP_CTX c) {
    {   /* 03099e99 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099e99u; recomp_jump(c, 0x3099e9au); return;
}

void fn_03099e9a(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffe4u), (uint16_t)((uint16_t)c->r[3]));  /* 03099e9a MOV word ptr [EBP + -0x1c],BX */
    c->eip = 0x3099e9au; recomp_jump(c, 0x3099e9eu); return;
}

void fn_03099e9e(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffe6u), (uint16_t)((uint16_t)c->r[3]));  /* 03099e9e MOV word ptr [EBP + -0x1a],BX */
    c->eip = 0x3099e9eu; recomp_jump(c, 0x3099ea2u); return;
}

void fn_03099ea2(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe8u), (uint8_t)(0x2u));  /* 03099ea2 MOV byte ptr [EBP + -0x18],0x2 */
    c->eip = 0x3099ea2u; recomp_jump(c, 0x3099ea6u); return;
}

void fn_03099ea6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffe9u), (uint8_t)((uint8_t)c->r[3]));  /* 03099ea6 MOV byte ptr [EBP + -0x17],BL */
    c->eip = 0x3099ea6u; recomp_jump(c, 0x3099ea9u); return;
}

void fn_03099ea9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffeau), (uint8_t)((uint8_t)c->r[3]));  /* 03099ea9 MOV byte ptr [EBP + -0x16],BL */
    c->eip = 0x3099ea9u; recomp_jump(c, 0x3099eacu); return;
}

void fn_03099eac(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffebu), (uint8_t)((uint8_t)c->r[3]));  /* 03099eac MOV byte ptr [EBP + -0x15],BL */
    c->eip = 0x3099eacu; recomp_jump(c, 0x3099eafu); return;
}

void fn_03099eaf(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffecu), (uint16_t)((uint16_t)c->r[3]));  /* 03099eaf MOV word ptr [EBP + -0x14],BX */
    c->eip = 0x3099eafu; recomp_jump(c, 0x3099eb3u); return;
}

void fn_03099eb3(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xffffffeeu), (uint16_t)(0xcu));  /* 03099eb3 MOV word ptr [EBP + -0x12],0xc */
    c->eip = 0x3099eb3u; recomp_jump(c, 0x3099eb9u); return;
}

void fn_03099eb9(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff0u), (uint8_t)(0x4u));  /* 03099eb9 MOV byte ptr [EBP + -0x10],0x4 */
    c->eip = 0x3099eb9u; recomp_jump(c, 0x3099ebdu); return;
}

void fn_03099ebd(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff1u), (uint8_t)((uint8_t)c->r[3]));  /* 03099ebd MOV byte ptr [EBP + -0xf],BL */
    c->eip = 0x3099ebdu; recomp_jump(c, 0x3099ec0u); return;
}

void fn_03099ec0(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff2u), (uint8_t)(0xau));  /* 03099ec0 MOV byte ptr [EBP + -0xe],0xa */
    c->eip = 0x3099ec0u; recomp_jump(c, 0x3099ec4u); return;
}

void fn_03099ec4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff3u), (uint8_t)((uint8_t)c->r[3]));  /* 03099ec4 MOV byte ptr [EBP + -0xd],BL */
    c->eip = 0x3099ec4u; recomp_jump(c, 0x3099ec7u); return;
}

void fn_03099ec7(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff4u), (uint16_t)(0xffu));  /* 03099ec7 MOV word ptr [EBP + -0xc],0xff */
    c->eip = 0x3099ec7u; recomp_jump(c, 0x3099ecdu); return;
}

void fn_03099ecd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffff6u), (uint16_t)((uint16_t)c->r[3]));  /* 03099ecd MOV word ptr [EBP + -0xa],BX */
    c->eip = 0x3099ecdu; recomp_jump(c, 0x3099ed1u); return;
}

void fn_03099ed1(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff8u), (uint8_t)(0x11u));  /* 03099ed1 MOV byte ptr [EBP + -0x8],0x11 */
    c->eip = 0x3099ed1u; recomp_jump(c, 0x3099ed5u); return;
}

void fn_03099ed5(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff9u), (uint8_t)((uint8_t)c->r[3]));  /* 03099ed5 MOV byte ptr [EBP + -0x7],BL */
    c->eip = 0x3099ed5u; recomp_jump(c, 0x3099ed8u); return;
}

void fn_03099ed8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffau), (uint8_t)((uint8_t)c->r[3]));  /* 03099ed8 MOV byte ptr [EBP + -0x6],BL */
    c->eip = 0x3099ed8u; recomp_jump(c, 0x3099edbu); return;
}

void fn_03099edb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffbu), (uint8_t)((uint8_t)c->r[3]));  /* 03099edb MOV byte ptr [EBP + -0x5],BL */
    c->eip = 0x3099edbu; recomp_jump(c, 0x3099edeu); return;
}

void fn_03099ede(X86 *RECOMP_CTX c) {
    {   /* 03099ede CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099ee3u);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x3099edeu; recomp_jump(c, 0x3099ee3u); return;
}

void fn_03099ee3(X86 *RECOMP_CTX c) {
    {   /* 03099ee3 PUSH 0x320ccc8 */
        uint32_t v_ = 0x320ccc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099ee3u; recomp_jump(c, 0x3099ee8u); return;
}

void fn_03099ee8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03099ee8 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3099ee8u; recomp_jump(c, 0x3099eebu); return;
}

void fn_03099eeb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 03099eeb MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x3099eebu; recomp_jump(c, 0x3099eeeu); return;
}

void fn_03099eee(X86 *RECOMP_CTX c) {
    {   /* 03099eee CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3099ef4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099eeeu; recomp_jump(c, 0x3099ef4u); return;
}

void fn_03099ef4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 03099ef4 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x3099ef4u; recomp_jump(c, 0x3099efau); return;
}

void fn_03099efa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 03099efa LEA EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x3099efau; recomp_jump(c, 0x3099efdu); return;
}

void fn_03099efd(X86 *RECOMP_CTX c) {
    {   /* 03099efd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099efdu; recomp_jump(c, 0x3099efeu); return;
}

void fn_03099efe(X86 *RECOMP_CTX c) {
    {   /* 03099efe CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099f03u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x3099efeu; recomp_jump(c, 0x3099f03u); return;
}

void fn_03099f03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 03099f03 LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x3099f03u; recomp_jump(c, 0x3099f06u); return;
}

void fn_03099f06(X86 *RECOMP_CTX c) {
    wr32(0x324b298u, (uint32_t)(c->r[0]));  /* 03099f06 MOV dword ptr [0x324b298],EAX */
    c->eip = 0x3099f06u; recomp_jump(c, 0x3099f0bu); return;
}

void fn_03099f0b(X86 *RECOMP_CTX c) {
    {   /* 03099f0b CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x3099f11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099f0bu; recomp_jump(c, 0x3099f11u); return;
}

void fn_03099f11(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 03099f11 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x3099f11u; recomp_jump(c, 0x3099f14u); return;
}

void fn_03099f14(X86 *RECOMP_CTX c) {
    {   /* 03099f14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f14u; recomp_jump(c, 0x3099f15u); return;
}

void fn_03099f15(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03099f15 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3099f15u; recomp_jump(c, 0x3099f1bu); return;
}

void fn_03099f1b(X86 *RECOMP_CTX c) {
    {   /* 03099f1b CALL 0x3012260 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099f20u);
        recomp_call(c, 0x3012260u);
    }
    c->eip = 0x3099f1bu; recomp_jump(c, 0x3099f20u); return;
}

void fn_03099f20(X86 *RECOMP_CTX c) {
    wr32(0x324b29cu, (uint32_t)(c->r[0]));  /* 03099f20 MOV dword ptr [0x324b29c],EAX */
    c->eip = 0x3099f20u; recomp_jump(c, 0x3099f25u); return;
}

void fn_03099f25(X86 *RECOMP_CTX c) {
    {   /* 03099f25 PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f25u; recomp_jump(c, 0x3099f2au); return;
}

void fn_03099f2a(X86 *RECOMP_CTX c) {
    {   /* 03099f2a SUB ESP,0x1c */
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
    c->eip = 0x3099f2au; recomp_jump(c, 0x3099f2du); return;
}

void fn_03099f2d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 03099f2d MOV ECX,ESP */
    c->eip = 0x3099f2du; recomp_jump(c, 0x3099f2fu); return;
}

void fn_03099f2f(X86 *RECOMP_CTX c) {
    {   /* 03099f2f PUSH 0x320a234 */
        uint32_t v_ = 0x320a234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f2fu; recomp_jump(c, 0x3099f34u); return;
}

void fn_03099f34(X86 *RECOMP_CTX c) {
    {   /* 03099f34 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3099f3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099f34u; recomp_jump(c, 0x3099f3au); return;
}

void fn_03099f3a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03099f3a MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3099f3au; recomp_jump(c, 0x3099f40u); return;
}

void fn_03099f40(X86 *RECOMP_CTX c) {
    {   /* 03099f40 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f40u; recomp_jump(c, 0x3099f42u); return;
}

void fn_03099f42(X86 *RECOMP_CTX c) {
    {   /* 03099f42 PUSH 0xe10 */
        uint32_t v_ = 0xe10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f42u; recomp_jump(c, 0x3099f47u); return;
}

void fn_03099f47(X86 *RECOMP_CTX c) {
    {   /* 03099f47 CALL 0x3011ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099f4cu);
        recomp_call(c, 0x3011ff0u);
    }
    c->eip = 0x3099f47u; recomp_jump(c, 0x3099f4cu); return;
}

void fn_03099f4c(X86 *RECOMP_CTX c) {
    {   /* 03099f4c PUSH 0x320ccbc */
        uint32_t v_ = 0x320ccbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f4cu; recomp_jump(c, 0x3099f51u); return;
}

void fn_03099f51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 03099f51 MOV ECX,EDI */
    c->eip = 0x3099f51u; recomp_jump(c, 0x3099f53u); return;
}

void fn_03099f53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 03099f53 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x3099f53u; recomp_jump(c, 0x3099f56u); return;
}

void fn_03099f56(X86 *RECOMP_CTX c) {
    {   /* 03099f56 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x3099f5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099f56u; recomp_jump(c, 0x3099f5cu); return;
}

void fn_03099f5c(X86 *RECOMP_CTX c) {
    {   /* 03099f5c PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f5cu; recomp_jump(c, 0x3099f61u); return;
}

void fn_03099f61(X86 *RECOMP_CTX c) {
    {   /* 03099f61 SUB ESP,0x1c */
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
    c->eip = 0x3099f61u; recomp_jump(c, 0x3099f64u); return;
}

void fn_03099f64(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 03099f64 MOV ECX,ESP */
    c->eip = 0x3099f64u; recomp_jump(c, 0x3099f66u); return;
}

void fn_03099f66(X86 *RECOMP_CTX c) {
    {   /* 03099f66 PUSH 0x320a234 */
        uint32_t v_ = 0x320a234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f66u; recomp_jump(c, 0x3099f6bu); return;
}

void fn_03099f6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 03099f6b MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x3099f6bu; recomp_jump(c, 0x3099f6eu); return;
}

void fn_03099f6e(X86 *RECOMP_CTX c) {
    {   /* 03099f6e CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3099f74u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099f6eu; recomp_jump(c, 0x3099f74u); return;
}

void fn_03099f74(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03099f74 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3099f74u; recomp_jump(c, 0x3099f7au); return;
}

void fn_03099f7a(X86 *RECOMP_CTX c) {
    {   /* 03099f7a PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f7au; recomp_jump(c, 0x3099f7cu); return;
}

void fn_03099f7c(X86 *RECOMP_CTX c) {
    {   /* 03099f7c PUSH 0xe10 */
        uint32_t v_ = 0xe10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f7cu; recomp_jump(c, 0x3099f81u); return;
}

void fn_03099f81(X86 *RECOMP_CTX c) {
    {   /* 03099f81 CALL 0x3011ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099f86u);
        recomp_call(c, 0x3011ff0u);
    }
    c->eip = 0x3099f81u; recomp_jump(c, 0x3099f86u); return;
}

void fn_03099f86(X86 *RECOMP_CTX c) {
    {   /* 03099f86 PUSH 0x320ccac */
        uint32_t v_ = 0x320ccacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f86u; recomp_jump(c, 0x3099f8bu); return;
}

void fn_03099f8b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x60u);  /* 03099f8b LEA ECX,dword ptr [ESI + 0x60] */
    c->eip = 0x3099f8bu; recomp_jump(c, 0x3099f8eu); return;
}

void fn_03099f8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 03099f8e MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x3099f8eu; recomp_jump(c, 0x3099f91u); return;
}

void fn_03099f91(X86 *RECOMP_CTX c) {
    {   /* 03099f91 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x3099f97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099f91u; recomp_jump(c, 0x3099f97u); return;
}

void fn_03099f97(X86 *RECOMP_CTX c) {
    {   /* 03099f97 PUSH 0x208 */
        uint32_t v_ = 0x208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099f97u; recomp_jump(c, 0x3099f9cu); return;
}

void fn_03099f9c(X86 *RECOMP_CTX c) {
    {   /* 03099f9c SUB ESP,0x1c */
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
    c->eip = 0x3099f9cu; recomp_jump(c, 0x3099f9fu); return;
}

void fn_03099f9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 03099f9f MOV ECX,ESP */
    c->eip = 0x3099f9fu; recomp_jump(c, 0x3099fa1u); return;
}

void fn_03099fa1(X86 *RECOMP_CTX c) {
    {   /* 03099fa1 PUSH 0x320a234 */
        uint32_t v_ = 0x320a234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099fa1u; recomp_jump(c, 0x3099fa6u); return;
}

void fn_03099fa6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 03099fa6 MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x3099fa6u; recomp_jump(c, 0x3099fa9u); return;
}

void fn_03099fa9(X86 *RECOMP_CTX c) {
    {   /* 03099fa9 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x3099fafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099fa9u; recomp_jump(c, 0x3099fafu); return;
}

void fn_03099faf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03099faf MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3099fafu; recomp_jump(c, 0x3099fb5u); return;
}

void fn_03099fb5(X86 *RECOMP_CTX c) {
    {   /* 03099fb5 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099fb5u; recomp_jump(c, 0x3099fb7u); return;
}

void fn_03099fb7(X86 *RECOMP_CTX c) {
    {   /* 03099fb7 PUSH 0xe10 */
        uint32_t v_ = 0xe10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099fb7u; recomp_jump(c, 0x3099fbcu); return;
}

void fn_03099fbc(X86 *RECOMP_CTX c) {
    {   /* 03099fbc CALL 0x3011ff0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099fc1u);
        recomp_call(c, 0x3011ff0u);
    }
    c->eip = 0x3099fbcu; recomp_jump(c, 0x3099fc1u); return;
}

void fn_03099fc1(X86 *RECOMP_CTX c) {
    {   /* 03099fc1 PUSH 0x320cc98 */
        uint32_t v_ = 0x320cc98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099fc1u; recomp_jump(c, 0x3099fc6u); return;
}

void fn_03099fc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x84u);  /* 03099fc6 LEA ECX,dword ptr [ESI + 0x84] */
    c->eip = 0x3099fc6u; recomp_jump(c, 0x3099fccu); return;
}

void fn_03099fcc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 03099fcc MOV dword ptr [ESI + 0x80],EAX */
    c->eip = 0x3099fccu; recomp_jump(c, 0x3099fd2u); return;
}

void fn_03099fd2(X86 *RECOMP_CTX c) {
    {   /* 03099fd2 CALL dword ptr [0x31db238] */
        uint32_t t_ = rd32(0x31db238u);
        c->r[4] -= 4; wr32(c->r[4], 0x3099fd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x3099fd2u; recomp_jump(c, 0x3099fd8u); return;
}

void fn_03099fd8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 03099fd8 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x3099fd8u; recomp_jump(c, 0x3099fdbu); return;
}

void fn_03099fdb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 03099fdb MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x3099fdbu; recomp_jump(c, 0x3099fe1u); return;
}

void fn_03099fe1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b978u);  /* 03099fe1 MOV ECX,dword ptr [0x323b978] */
    c->eip = 0x3099fe1u; recomp_jump(c, 0x3099fe7u); return;
}

void fn_03099fe7(X86 *RECOMP_CTX c) {
    {   /* 03099fe7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x3099fe7u; recomp_jump(c, 0x3099fe8u); return;
}

void fn_03099fe8(X86 *RECOMP_CTX c) {
    {   /* 03099fe8 CALL 0x30113b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x3099fedu);
        recomp_call(c, 0x30113b0u);
    }
    c->eip = 0x3099fe8u; recomp_jump(c, 0x3099fedu); return;
}

void fn_03099fed(X86 *RECOMP_CTX c) {
    {   /* 03099fed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x3099fedu; recomp_jump(c, 0x3099feeu); return;
}

void fn_03099fee(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 03099fee MOV EAX,ESI */
    c->eip = 0x3099feeu; recomp_jump(c, 0x3099ff0u); return;
}

void fn_03099ff0(X86 *RECOMP_CTX c) {
    {   /* 03099ff0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x3099ff0u; recomp_jump(c, 0x3099ff1u); return;
}

void fn_03099ff1(X86 *RECOMP_CTX c) {
    {   /* 03099ff1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x3099ff1u; recomp_jump(c, 0x3099ff2u); return;
}

void fn_03099ff2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 03099ff2 MOV ESP,EBP */
    c->eip = 0x3099ff2u; recomp_jump(c, 0x3099ff4u); return;
}

void fn_03099ff4(X86 *RECOMP_CTX c) {
    {   /* 03099ff4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x3099ff4u; recomp_jump(c, 0x3099ff5u); return;
}

void fn_03099ff5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 03099ff5 RET */
}

void fn_0309a130(X86 *RECOMP_CTX c) {
    {   /* 0309a130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a130u; recomp_jump(c, 0x309a131u); return;
}

void fn_0309a131(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0309a131 MOV EBP,ESP */
    c->eip = 0x309a131u; recomp_jump(c, 0x309a133u); return;
}

void fn_0309a133(X86 *RECOMP_CTX c) {
    {   /* 0309a133 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a133u; recomp_jump(c, 0x309a135u); return;
}

void fn_0309a135(X86 *RECOMP_CTX c) {
    {   /* 0309a135 PUSH 0x31c9230 */
        uint32_t v_ = 0x31c9230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a135u; recomp_jump(c, 0x309a13au); return;
}

void fn_0309a13a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0309a13a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x309a13au; recomp_jump(c, 0x309a140u); return;
}

void fn_0309a140(X86 *RECOMP_CTX c) {
    {   /* 0309a140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a140u; recomp_jump(c, 0x309a141u); return;
}

void fn_0309a141(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0309a141 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x309a141u; recomp_jump(c, 0x309a148u); return;
}

void fn_0309a148(X86 *RECOMP_CTX c) {
    {   /* 0309a148 SUB ESP,0x24 */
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
    c->eip = 0x309a148u; recomp_jump(c, 0x309a14bu); return;
}

void fn_0309a14b(X86 *RECOMP_CTX c) {
    {   /* 0309a14b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a14bu; recomp_jump(c, 0x309a14cu); return;
}

void fn_0309a14c(X86 *RECOMP_CTX c) {
    {   /* 0309a14c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a14cu; recomp_jump(c, 0x309a14du); return;
}

void fn_0309a14d(X86 *RECOMP_CTX c) {
    {   /* 0309a14d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a14du; recomp_jump(c, 0x309a14eu); return;
}

void fn_0309a14e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0309a14e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x309a14eu; recomp_jump(c, 0x309a151u); return;
}

void fn_0309a151(X86 *RECOMP_CTX c) {
    {   /* 0309a151 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a151u; recomp_jump(c, 0x309a153u); return;
}

void fn_0309a153(X86 *RECOMP_CTX c) {
    {   /* 0309a153 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x309a158u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x309a153u; recomp_jump(c, 0x309a158u); return;
}

void fn_0309a158(X86 *RECOMP_CTX c) {
    {   /* 0309a158 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309a158u; recomp_jump(c, 0x309a15bu); return;
}

void fn_0309a15b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0309a15b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x309a15bu; recomp_jump(c, 0x309a15eu); return;
}

void fn_0309a15e(X86 *RECOMP_CTX c) {
    {   /* 0309a15e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309a15eu; recomp_jump(c, 0x309a160u); return;
}

void fn_0309a160(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0309a160 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x309a160u; recomp_jump(c, 0x309a163u); return;
}

void fn_0309a163(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0309a163 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x309a163u; recomp_jump(c, 0x309a166u); return;
}

void fn_0309a166(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0309a166 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x309a166u; recomp_jump(c, 0x309a169u); return;
}

void fn_0309a169(X86 *RECOMP_CTX c) {
    {   /* 0309a169 CMP EAX,EDX */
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
    c->eip = 0x309a169u; recomp_jump(c, 0x309a16bu); return;
}

void fn_0309a16b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309a16bu; recomp_jump(c, 0x309a16fu); return; }  /* 0309a16b JE 0x309a16f */
    c->eip = 0x309a16bu; recomp_jump(c, 0x309a16du); return;
}

void fn_0309a16d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0309a16d MOV dword ptr [EAX],EDX */
    c->eip = 0x309a16du; recomp_jump(c, 0x309a16fu); return;
}

void fn_0309a16f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0309a16f MOV EBX,0x1 */
    c->eip = 0x309a16fu; recomp_jump(c, 0x309a174u); return;
}

void fn_0309a174(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0309a174 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x309a174u; recomp_jump(c, 0x309a177u); return;
}

void fn_0309a177(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0309a177 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x309a177u; recomp_jump(c, 0x309a17au); return;
}

void fn_0309a17a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0309a17a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x309a17au; recomp_jump(c, 0x309a17du); return;
}

void fn_0309a17d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0309a17d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x309a17du; recomp_jump(c, 0x309a180u); return;
}

void fn_0309a180(X86 *RECOMP_CTX c) {
    {   /* 0309a180 CMP ECX,EDX */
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
    c->eip = 0x309a180u; recomp_jump(c, 0x309a182u); return;
}

void fn_0309a182(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309a182u; recomp_jump(c, 0x309a186u); return; }  /* 0309a182 JE 0x309a186 */
    c->eip = 0x309a182u; recomp_jump(c, 0x309a184u); return;
}

void fn_0309a184(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0309a184 MOV dword ptr [ECX],EDX */
    c->eip = 0x309a184u; recomp_jump(c, 0x309a186u); return;
}

void fn_0309a186(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0309a186 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x309a186u; recomp_jump(c, 0x309a18du); return;
}

void fn_0309a18d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0309a18d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x309a18du; recomp_jump(c, 0x309a190u); return;
}

void fn_0309a190(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0309a190 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x309a190u; recomp_jump(c, 0x309a193u); return;
}

void fn_0309a193(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0309a193 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x309a193u; recomp_jump(c, 0x309a196u); return;
}

void fn_0309a196(X86 *RECOMP_CTX c) {
    {   /* 0309a196 CMP ECX,EDX */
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
    c->eip = 0x309a196u; recomp_jump(c, 0x309a198u); return;
}

void fn_0309a198(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309a198u; recomp_jump(c, 0x309a19cu); return; }  /* 0309a198 JE 0x309a19c */
    c->eip = 0x309a198u; recomp_jump(c, 0x309a19au); return;
}

void fn_0309a19a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0309a19a MOV dword ptr [ECX],EDX */
    c->eip = 0x309a19au; recomp_jump(c, 0x309a19cu); return;
}

void fn_0309a19c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0309a19c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x309a19cu; recomp_jump(c, 0x309a1a3u); return;
}

void fn_0309a1a3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 0309a1a3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x309a1a3u; recomp_jump(c, 0x309a1a6u); return;
}

void fn_0309a1a6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 0309a1a6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x309a1a6u; recomp_jump(c, 0x309a1a9u); return;
}

void fn_0309a1a9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0309a1a9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x309a1a9u; recomp_jump(c, 0x309a1acu); return;
}

void fn_0309a1ac(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0309a1ac MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x309a1acu; recomp_jump(c, 0x309a1b3u); return;
}

void fn_0309a1b3(X86 *RECOMP_CTX c) {
    {   /* 0309a1b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x309a1b3u; recomp_jump(c, 0x309a1b4u); return;
}

void fn_0309a1b4(X86 *RECOMP_CTX c) {
    {   /* 0309a1b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x309a1b4u; recomp_jump(c, 0x309a1b5u); return;
}

void fn_0309a1b5(X86 *RECOMP_CTX c) {
    {   /* 0309a1b5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x309a1b5u; recomp_jump(c, 0x309a1b6u); return;
}

void fn_0309a1b6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0309a1b6 MOV ESP,EBP */
    c->eip = 0x309a1b6u; recomp_jump(c, 0x309a1b8u); return;
}

void fn_0309a1b8(X86 *RECOMP_CTX c) {
    {   /* 0309a1b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x309a1b8u; recomp_jump(c, 0x309a1b9u); return;
}

void fn_0309a1b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0309a1b9 RET */
}

void fn_0309a1d0(X86 *RECOMP_CTX c) {
    {   /* 0309a1d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a1d0u; recomp_jump(c, 0x309a1d1u); return;
}

void fn_0309a1d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0309a1d1 MOV EBP,ESP */
    c->eip = 0x309a1d1u; recomp_jump(c, 0x309a1d3u); return;
}

void fn_0309a1d3(X86 *RECOMP_CTX c) {
    {   /* 0309a1d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a1d3u; recomp_jump(c, 0x309a1d5u); return;
}

void fn_0309a1d5(X86 *RECOMP_CTX c) {
    {   /* 0309a1d5 PUSH 0x31c9240 */
        uint32_t v_ = 0x31c9240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a1d5u; recomp_jump(c, 0x309a1dau); return;
}

void fn_0309a1da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0309a1da MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x309a1dau; recomp_jump(c, 0x309a1e0u); return;
}

void fn_0309a1e0(X86 *RECOMP_CTX c) {
    {   /* 0309a1e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a1e0u; recomp_jump(c, 0x309a1e1u); return;
}

void fn_0309a1e1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0309a1e1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x309a1e1u; recomp_jump(c, 0x309a1e8u); return;
}

void fn_0309a1e8(X86 *RECOMP_CTX c) {
    {   /* 0309a1e8 SUB ESP,0x24 */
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
    c->eip = 0x309a1e8u; recomp_jump(c, 0x309a1ebu); return;
}

void fn_0309a1eb(X86 *RECOMP_CTX c) {
    {   /* 0309a1eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a1ebu; recomp_jump(c, 0x309a1ecu); return;
}

void fn_0309a1ec(X86 *RECOMP_CTX c) {
    {   /* 0309a1ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a1ecu; recomp_jump(c, 0x309a1edu); return;
}

void fn_0309a1ed(X86 *RECOMP_CTX c) {
    {   /* 0309a1ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a1edu; recomp_jump(c, 0x309a1eeu); return;
}

void fn_0309a1ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0309a1ee MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x309a1eeu; recomp_jump(c, 0x309a1f1u); return;
}

void fn_0309a1f1(X86 *RECOMP_CTX c) {
    {   /* 0309a1f1 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309a1f1u; recomp_jump(c, 0x309a1f3u); return;
}

void fn_0309a1f3(X86 *RECOMP_CTX c) {
    {   /* 0309a1f3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x309a1f8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x309a1f3u; recomp_jump(c, 0x309a1f8u); return;
}

void fn_0309a1f8(X86 *RECOMP_CTX c) {
    {   /* 0309a1f8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309a1f8u; recomp_jump(c, 0x309a1fbu); return;
}

void fn_0309a1fb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0309a1fb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x309a1fbu; recomp_jump(c, 0x309a1feu); return;
}

void fn_0309a1fe(X86 *RECOMP_CTX c) {
    {   /* 0309a1fe XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309a1feu; recomp_jump(c, 0x309a200u); return;
}

void fn_0309a200(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0309a200 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x309a200u; recomp_jump(c, 0x309a203u); return;
}

void fn_0309a203(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0309a203 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x309a203u; recomp_jump(c, 0x309a206u); return;
}

void fn_0309a206(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0309a206 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x309a206u; recomp_jump(c, 0x309a209u); return;
}

void fn_0309a209(X86 *RECOMP_CTX c) {
    {   /* 0309a209 CMP EAX,EDX */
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
    c->eip = 0x309a209u; recomp_jump(c, 0x309a20bu); return;
}

void fn_0309a20b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309a20bu; recomp_jump(c, 0x309a20fu); return; }  /* 0309a20b JE 0x309a20f */
    c->eip = 0x309a20bu; recomp_jump(c, 0x309a20du); return;
}

void fn_0309a20d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0309a20d MOV dword ptr [EAX],EDX */
    c->eip = 0x309a20du; recomp_jump(c, 0x309a20fu); return;
}

void fn_0309a20f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0309a20f MOV EBX,0x1 */
    c->eip = 0x309a20fu; recomp_jump(c, 0x309a214u); return;
}

void fn_0309a214(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0309a214 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x309a214u; recomp_jump(c, 0x309a217u); return;
}

void fn_0309a217(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0309a217 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x309a217u; recomp_jump(c, 0x309a21au); return;
}

void fn_0309a21a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0309a21a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x309a21au; recomp_jump(c, 0x309a21du); return;
}

void fn_0309a21d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0309a21d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x309a21du; recomp_jump(c, 0x309a220u); return;
}

void fn_0309a220(X86 *RECOMP_CTX c) {
    {   /* 0309a220 CMP ECX,EDX */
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
    c->eip = 0x309a220u; recomp_jump(c, 0x309a222u); return;
}

void fn_0309a222(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309a222u; recomp_jump(c, 0x309a226u); return; }  /* 0309a222 JE 0x309a226 */
    c->eip = 0x309a222u; recomp_jump(c, 0x309a224u); return;
}

void fn_0309a224(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0309a224 MOV dword ptr [ECX],EDX */
    c->eip = 0x309a224u; recomp_jump(c, 0x309a226u); return;
}

void fn_0309a226(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0309a226 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x309a226u; recomp_jump(c, 0x309a22du); return;
}

void fn_0309a22d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0309a22d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x309a22du; recomp_jump(c, 0x309a230u); return;
}

void fn_0309a230(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0309a230 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x309a230u; recomp_jump(c, 0x309a233u); return;
}

void fn_0309a233(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0309a233 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x309a233u; recomp_jump(c, 0x309a236u); return;
}

void fn_0309a236(X86 *RECOMP_CTX c) {
    {   /* 0309a236 CMP ECX,EDX */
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
    c->eip = 0x309a236u; recomp_jump(c, 0x309a238u); return;
}

void fn_0309a238(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309a238u; recomp_jump(c, 0x309a23cu); return; }  /* 0309a238 JE 0x309a23c */
    c->eip = 0x309a238u; recomp_jump(c, 0x309a23au); return;
}

void fn_0309a23a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0309a23a MOV dword ptr [ECX],EDX */
    c->eip = 0x309a23au; recomp_jump(c, 0x309a23cu); return;
}

void fn_0309a23c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0309a23c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x309a23cu; recomp_jump(c, 0x309a243u); return;
}

void fn_0309a243(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x18u), (uint8_t)((uint8_t)c->r[3]));  /* 0309a243 MOV byte ptr [EAX + 0x18],BL */
    c->eip = 0x309a243u; recomp_jump(c, 0x309a246u); return;
}

void fn_0309a246(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x19u), (uint8_t)((uint8_t)c->r[2]));  /* 0309a246 MOV byte ptr [EAX + 0x19],DL */
    c->eip = 0x309a246u; recomp_jump(c, 0x309a249u); return;
}

void fn_0309a249(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0309a249 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x309a249u; recomp_jump(c, 0x309a24cu); return;
}

void fn_0309a24c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0309a24c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x309a24cu; recomp_jump(c, 0x309a253u); return;
}

void fn_0309a253(X86 *RECOMP_CTX c) {
    {   /* 0309a253 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x309a253u; recomp_jump(c, 0x309a254u); return;
}

void fn_0309a254(X86 *RECOMP_CTX c) {
    {   /* 0309a254 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x309a254u; recomp_jump(c, 0x309a255u); return;
}

void fn_0309a255(X86 *RECOMP_CTX c) {
    {   /* 0309a255 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x309a255u; recomp_jump(c, 0x309a256u); return;
}

void fn_0309a256(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0309a256 MOV ESP,EBP */
    c->eip = 0x309a256u; recomp_jump(c, 0x309a258u); return;
}

void fn_0309a258(X86 *RECOMP_CTX c) {
    {   /* 0309a258 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x309a258u; recomp_jump(c, 0x309a259u); return;
}

void fn_0309a259(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0309a259 RET */
}

void fn_0309b7c0(X86 *RECOMP_CTX c) {
    {   /* 0309b7c0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309b7c0u; recomp_jump(c, 0x309b7c1u); return;
}

void fn_0309b7c1(X86 *RECOMP_CTX c) {
    {   /* 0309b7c1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309b7c1u; recomp_jump(c, 0x309b7c3u); return;
}

void fn_0309b7c3(X86 *RECOMP_CTX c) {
    {   /* 0309b7c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309b7c3u; recomp_jump(c, 0x309b7c4u); return;
}

void fn_0309b7c4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0309b7c4 MOV ESI,ECX */
    c->eip = 0x309b7c4u; recomp_jump(c, 0x309b7c6u); return;
}

void fn_0309b7c6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320cd10u));  /* 0309b7c6 MOV dword ptr [ESI],0x320cd10 */
    c->eip = 0x309b7c6u; recomp_jump(c, 0x309b7ccu); return;
}

void fn_0309b7cc(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0309b7cc MOV EAX,0x1 */
    c->eip = 0x309b7ccu; recomp_jump(c, 0x309b7d1u); return;
}

void fn_0309b7d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0309b7d1 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x309b7d1u; recomp_jump(c, 0x309b7d4u); return;
}

void fn_0309b7d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0309b7d4 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x309b7d4u; recomp_jump(c, 0x309b7d7u); return;
}

void fn_0309b7d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0309b7d7 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x309b7d7u; recomp_jump(c, 0x309b7dau); return;
}

void fn_0309b7da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0309b7da MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x309b7dau; recomp_jump(c, 0x309b7ddu); return;
}

void fn_0309b7dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 0309b7dd MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x309b7ddu; recomp_jump(c, 0x309b7e0u); return;
}

void fn_0309b7e0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 0309b7e0 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x309b7e0u; recomp_jump(c, 0x309b7e3u); return;
}

void fn_0309b7e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 0309b7e3 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x309b7e3u; recomp_jump(c, 0x309b7e6u); return;
}

void fn_0309b7e6(X86 *RECOMP_CTX c) {
    {   /* 0309b7e6 PUSH 0xc58 */
        uint32_t v_ = 0xc58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309b7e6u; recomp_jump(c, 0x309b7ebu); return;
}

void fn_0309b7eb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(0xff000000u));  /* 0309b7eb MOV dword ptr [ESI + 0x30],0xff000000 */
    c->eip = 0x309b7ebu; recomp_jump(c, 0x309b7f2u); return;
}

void fn_0309b7f2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[0]));  /* 0309b7f2 MOV byte ptr [ESI + 0x2c],AL */
    c->eip = 0x309b7f2u; recomp_jump(c, 0x309b7f5u); return;
}

void fn_0309b7f5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2du), (uint8_t)((uint8_t)c->r[3]));  /* 0309b7f5 MOV byte ptr [ESI + 0x2d],BL */
    c->eip = 0x309b7f5u; recomp_jump(c, 0x309b7f8u); return;
}

void fn_0309b7f8(X86 *RECOMP_CTX c) {
    {   /* 0309b7f8 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x309b7fdu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x309b7f8u; recomp_jump(c, 0x309b7fdu); return;
}

void fn_0309b7fd(X86 *RECOMP_CTX c) {
    {   /* 0309b7fd ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309b7fdu; recomp_jump(c, 0x309b800u); return;
}

void fn_0309b800(X86 *RECOMP_CTX c) {
    {   /* 0309b800 CMP EAX,EBX */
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
    c->eip = 0x309b800u; recomp_jump(c, 0x309b802u); return;
}

void fn_0309b802(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309b802u; recomp_jump(c, 0x309b80du); return; }  /* 0309b802 JE 0x309b80d */
    c->eip = 0x309b802u; recomp_jump(c, 0x309b804u); return;
}

void fn_0309b804(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0309b804 MOV ECX,EAX */
    c->eip = 0x309b804u; recomp_jump(c, 0x309b806u); return;
}

void fn_0309b806(X86 *RECOMP_CTX c) {
    {   /* 0309b806 CALL 0x3087560 */
        c->r[4] -= 4; wr32(c->r[4], 0x309b80bu);
        recomp_call(c, 0x3087560u);
    }
    c->eip = 0x309b806u; recomp_jump(c, 0x309b80bu); return;
}

void fn_0309b80b(X86 *RECOMP_CTX c) {
    c->eip = 0x309b80bu; recomp_jump(c, 0x309b80fu); return;  /* 0309b80b JMP 0x309b80f */
}

void fn_0309b80d(X86 *RECOMP_CTX c) {
    {   /* 0309b80d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309b80du; recomp_jump(c, 0x309b80fu); return;
}

void fn_0309b80f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0309b80f MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x309b80fu; recomp_jump(c, 0x309b812u); return;
}

void fn_0309b812(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3247c58u);  /* 0309b812 MOV ECX,dword ptr [0x3247c58] */
    c->eip = 0x309b812u; recomp_jump(c, 0x309b818u); return;
}

void fn_0309b818(X86 *RECOMP_CTX c) {
    {   /* 0309b818 CMP ECX,EBX */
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
    c->eip = 0x309b818u; recomp_jump(c, 0x309b81au); return;
}

void fn_0309b81a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309b81au; recomp_jump(c, 0x309b822u); return; }  /* 0309b81a JE 0x309b822 */
    c->eip = 0x309b81au; recomp_jump(c, 0x309b81cu); return;
}

void fn_0309b81c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0309b81c MOV EAX,dword ptr [ECX] */
    c->eip = 0x309b81cu; recomp_jump(c, 0x309b81eu); return;
}

void fn_0309b81e(X86 *RECOMP_CTX c) {
    {   /* 0309b81e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309b81eu; recomp_jump(c, 0x309b81fu); return;
}

void fn_0309b81f(X86 *RECOMP_CTX c) {
    {   /* 0309b81f CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x309b822u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309b81fu; recomp_jump(c, 0x309b822u); return;
}

void fn_0309b822(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0309b822 MOV EAX,ESI */
    c->eip = 0x309b822u; recomp_jump(c, 0x309b824u); return;
}

void fn_0309b824(X86 *RECOMP_CTX c) {
    {   /* 0309b824 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x309b824u; recomp_jump(c, 0x309b825u); return;
}

void fn_0309b825(X86 *RECOMP_CTX c) {
    {   /* 0309b825 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x309b825u; recomp_jump(c, 0x309b826u); return;
}

void fn_0309b826(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0309b826 RET */
}

void fn_0309bd30(X86 *RECOMP_CTX c) {
    {   /* 0309bd30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bd30u; recomp_jump(c, 0x309bd31u); return;
}

void fn_0309bd31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0309bd31 MOV EBP,ESP */
    c->eip = 0x309bd31u; recomp_jump(c, 0x309bd33u); return;
}

void fn_0309bd33(X86 *RECOMP_CTX c) {
    {   /* 0309bd33 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bd33u; recomp_jump(c, 0x309bd35u); return;
}

void fn_0309bd35(X86 *RECOMP_CTX c) {
    {   /* 0309bd35 PUSH 0x31c9290 */
        uint32_t v_ = 0x31c9290u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bd35u; recomp_jump(c, 0x309bd3au); return;
}

void fn_0309bd3a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0309bd3a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x309bd3au; recomp_jump(c, 0x309bd40u); return;
}

void fn_0309bd40(X86 *RECOMP_CTX c) {
    {   /* 0309bd40 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bd40u; recomp_jump(c, 0x309bd41u); return;
}

void fn_0309bd41(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0309bd41 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x309bd41u; recomp_jump(c, 0x309bd48u); return;
}

void fn_0309bd48(X86 *RECOMP_CTX c) {
    {   /* 0309bd48 SUB ESP,0x1c */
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
    c->eip = 0x309bd48u; recomp_jump(c, 0x309bd4bu); return;
}

void fn_0309bd4b(X86 *RECOMP_CTX c) {
    {   /* 0309bd4b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bd4bu; recomp_jump(c, 0x309bd4cu); return;
}

void fn_0309bd4c(X86 *RECOMP_CTX c) {
    {   /* 0309bd4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bd4cu; recomp_jump(c, 0x309bd4du); return;
}

void fn_0309bd4d(X86 *RECOMP_CTX c) {
    {   /* 0309bd4d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bd4du; recomp_jump(c, 0x309bd4eu); return;
}

void fn_0309bd4e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0309bd4e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x309bd4eu; recomp_jump(c, 0x309bd51u); return;
}

void fn_0309bd51(X86 *RECOMP_CTX c) {
    {   /* 0309bd51 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bd51u; recomp_jump(c, 0x309bd53u); return;
}

void fn_0309bd53(X86 *RECOMP_CTX c) {
    {   /* 0309bd53 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x309bd58u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x309bd53u; recomp_jump(c, 0x309bd58u); return;
}

void fn_0309bd58(X86 *RECOMP_CTX c) {
    {   /* 0309bd58 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309bd58u; recomp_jump(c, 0x309bd5bu); return;
}

void fn_0309bd5b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0309bd5b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x309bd5bu; recomp_jump(c, 0x309bd5eu); return;
}

void fn_0309bd5e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0309bd5e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x309bd5eu; recomp_jump(c, 0x309bd65u); return;
}

void fn_0309bd65(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0309bd65 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x309bd65u; recomp_jump(c, 0x309bd68u); return;
}

void fn_0309bd68(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 0309bd68 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x309bd68u; recomp_jump(c, 0x309bd6bu); return;
}

void fn_0309bd6b(X86 *RECOMP_CTX c) {
    {   /* 0309bd6b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309bd6bu; recomp_jump(c, 0x309bd6du); return;
}

void fn_0309bd6d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309bd6du; recomp_jump(c, 0x309bd71u); return; }  /* 0309bd6d JE 0x309bd71 */
    c->eip = 0x309bd6du; recomp_jump(c, 0x309bd6fu); return;
}

void fn_0309bd6f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0309bd6f MOV dword ptr [EAX],EAX */
    c->eip = 0x309bd6fu; recomp_jump(c, 0x309bd71u); return;
}

void fn_0309bd71(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 0309bd71 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x309bd71u; recomp_jump(c, 0x309bd78u); return;
}

void fn_0309bd78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0309bd78 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x309bd78u; recomp_jump(c, 0x309bd7bu); return;
}

void fn_0309bd7b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 0309bd7b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x309bd7bu; recomp_jump(c, 0x309bd7eu); return;
}

void fn_0309bd7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0309bd7e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x309bd7eu; recomp_jump(c, 0x309bd81u); return;
}

void fn_0309bd81(X86 *RECOMP_CTX c) {
    {   /* 0309bd81 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309bd81u; recomp_jump(c, 0x309bd83u); return;
}

void fn_0309bd83(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309bd83u; recomp_jump(c, 0x309bd87u); return; }  /* 0309bd83 JE 0x309bd87 */
    c->eip = 0x309bd83u; recomp_jump(c, 0x309bd85u); return;
}

void fn_0309bd85(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0309bd85 MOV dword ptr [ECX],EAX */
    c->eip = 0x309bd85u; recomp_jump(c, 0x309bd87u); return;
}

void fn_0309bd87(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0309bd87 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x309bd87u; recomp_jump(c, 0x309bd8eu); return;
}

void fn_0309bd8e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0309bd8e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x309bd8eu; recomp_jump(c, 0x309bd91u); return;
}

void fn_0309bd91(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0309bd91 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x309bd91u; recomp_jump(c, 0x309bd98u); return;
}

void fn_0309bd98(X86 *RECOMP_CTX c) {
    {   /* 0309bd98 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x309bd98u; recomp_jump(c, 0x309bd99u); return;
}

void fn_0309bd99(X86 *RECOMP_CTX c) {
    {   /* 0309bd99 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x309bd99u; recomp_jump(c, 0x309bd9au); return;
}

void fn_0309bd9a(X86 *RECOMP_CTX c) {
    {   /* 0309bd9a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x309bd9au; recomp_jump(c, 0x309bd9bu); return;
}

void fn_0309bd9b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0309bd9b MOV ESP,EBP */
    c->eip = 0x309bd9bu; recomp_jump(c, 0x309bd9du); return;
}

void fn_0309bd9d(X86 *RECOMP_CTX c) {
    {   /* 0309bd9d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x309bd9du; recomp_jump(c, 0x309bd9eu); return;
}

void fn_0309bd9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0309bd9e RET */
}

void fn_0309bea0(X86 *RECOMP_CTX c) {
    {   /* 0309bea0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bea0u; recomp_jump(c, 0x309bea1u); return;
}

void fn_0309bea1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0309bea1 MOV ESI,ECX */
    c->eip = 0x309bea1u; recomp_jump(c, 0x309bea3u); return;
}

void fn_0309bea3(X86 *RECOMP_CTX c) {
    {   /* 0309bea3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309bea3u; recomp_jump(c, 0x309bea4u); return;
}

void fn_0309bea4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 0309bea4 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x309bea4u; recomp_jump(c, 0x309bea7u); return;
}

void fn_0309bea7(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320cd80u));  /* 0309bea7 MOV dword ptr [ESI],0x320cd80 */
    c->eip = 0x309bea7u; recomp_jump(c, 0x309beadu); return;
}

void fn_0309bead(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0309bead MOV ECX,EDI */
    c->eip = 0x309beadu; recomp_jump(c, 0x309beafu); return;
}

void fn_0309beaf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0309beaf MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x309beafu; recomp_jump(c, 0x309beb6u); return;
}

void fn_0309beb6(X86 *RECOMP_CTX c) {
    {   /* 0309beb6 CALL 0x309bd30 */
        c->r[4] -= 4; wr32(c->r[4], 0x309bebbu);
        recomp_call(c, 0x309bd30u);
    }
    c->eip = 0x309beb6u; recomp_jump(c, 0x309bebbu); return;
}

void fn_0309bebb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0309bebb MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x309bebbu; recomp_jump(c, 0x309bebeu); return;
}

void fn_0309bebe(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 0309bebe MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x309bebeu; recomp_jump(c, 0x309bec5u); return;
}

void fn_0309bec5(X86 *RECOMP_CTX c) {
    {   /* 0309bec5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x309bec5u; recomp_jump(c, 0x309bec6u); return;
}

void fn_0309bec6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0309bec6 MOV EAX,ESI */
    c->eip = 0x309bec6u; recomp_jump(c, 0x309bec8u); return;
}

void fn_0309bec8(X86 *RECOMP_CTX c) {
    {   /* 0309bec8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x309bec8u; recomp_jump(c, 0x309bec9u); return;
}

void fn_0309bec9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0309bec9 RET */
}

void fn_0309d380(X86 *RECOMP_CTX c) {
    {   /* 0309d380 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d380u; recomp_jump(c, 0x309d381u); return;
}

void fn_0309d381(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0309d381 MOV EBP,ESP */
    c->eip = 0x309d381u; recomp_jump(c, 0x309d383u); return;
}

void fn_0309d383(X86 *RECOMP_CTX c) {
    {   /* 0309d383 SUB ESP,0x1c */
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
    c->eip = 0x309d383u; recomp_jump(c, 0x309d386u); return;
}

void fn_0309d386(X86 *RECOMP_CTX c) {
    {   /* 0309d386 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d386u; recomp_jump(c, 0x309d387u); return;
}

void fn_0309d387(X86 *RECOMP_CTX c) {
    {   /* 0309d387 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309d387u; recomp_jump(c, 0x309d389u); return;
}

void fn_0309d389(X86 *RECOMP_CTX c) {
    {   /* 0309d389 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d389u; recomp_jump(c, 0x309d38au); return;
}

void fn_0309d38a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0309d38a MOV ESI,ECX */
    c->eip = 0x309d38au; recomp_jump(c, 0x309d38cu); return;
}

void fn_0309d38c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0309d38c MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x309d38cu; recomp_jump(c, 0x309d38fu); return;
}

void fn_0309d38f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320ce70u));  /* 0309d38f MOV dword ptr [ESI],0x320ce70 */
    c->eip = 0x309d38fu; recomp_jump(c, 0x309d395u); return;
}

void fn_0309d395(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0309d395 MOV EAX,0x1 */
    c->eip = 0x309d395u; recomp_jump(c, 0x309d39au); return;
}

void fn_0309d39a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0309d39a MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x309d39au; recomp_jump(c, 0x309d39du); return;
}

void fn_0309d39d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[1]));  /* 0309d39d MOV dword ptr [ESI + 0xc],ECX */
    c->eip = 0x309d39du; recomp_jump(c, 0x309d3a0u); return;
}

void fn_0309d3a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x40400000u));  /* 0309d3a0 MOV dword ptr [ESI + 0x8],0x40400000 */
    c->eip = 0x309d3a0u; recomp_jump(c, 0x309d3a7u); return;
}

void fn_0309d3a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0309d3a7 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x309d3a7u; recomp_jump(c, 0x309d3aau); return;
}

void fn_0309d3aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0309d3aa MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x309d3aau; recomp_jump(c, 0x309d3adu); return;
}

void fn_0309d3ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0309d3ad MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x309d3adu; recomp_jump(c, 0x309d3b0u); return;
}

void fn_0309d3b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0309d3b0 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x309d3b0u; recomp_jump(c, 0x309d3b3u); return;
}

void fn_0309d3b3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[3]));  /* 0309d3b3 MOV byte ptr [ESI + 0x30],BL */
    c->eip = 0x309d3b3u; recomp_jump(c, 0x309d3b6u); return;
}

void fn_0309d3b6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x31u), (uint8_t)((uint8_t)c->r[3]));  /* 0309d3b6 MOV byte ptr [ESI + 0x31],BL */
    c->eip = 0x309d3b6u; recomp_jump(c, 0x309d3b9u); return;
}

void fn_0309d3b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 0309d3b9 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x309d3b9u; recomp_jump(c, 0x309d3bcu); return;
}

void fn_0309d3bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 0309d3bc MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x309d3bcu; recomp_jump(c, 0x309d3bfu); return;
}

void fn_0309d3bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 0309d3bf MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x309d3bfu; recomp_jump(c, 0x309d3c2u); return;
}

void fn_0309d3c2(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 0309d3c2 MOV EAX,0x3f800000 */
    c->eip = 0x309d3c2u; recomp_jump(c, 0x309d3c7u); return;
}

void fn_0309d3c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 0309d3c7 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x309d3c7u; recomp_jump(c, 0x309d3cau); return;
}

void fn_0309d3ca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(0x3d4ccccdu));  /* 0309d3ca MOV dword ptr [ESI + 0x48],0x3d4ccccd */
    c->eip = 0x309d3cau; recomp_jump(c, 0x309d3d1u); return;
}

void fn_0309d3d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 0309d3d1 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x309d3d1u; recomp_jump(c, 0x309d3d4u); return;
}

void fn_0309d3d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 0309d3d4 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x309d3d4u; recomp_jump(c, 0x309d3d7u); return;
}

void fn_0309d3d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 0309d3d7 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x309d3d7u; recomp_jump(c, 0x309d3dau); return;
}

void fn_0309d3da(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(0x3f000000u));  /* 0309d3da MOV dword ptr [ESI + 0x58],0x3f000000 */
    c->eip = 0x309d3dau; recomp_jump(c, 0x309d3e1u); return;
}

void fn_0309d3e1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x2u;  /* 0309d3e1 MOV ECX,0x2 */
    c->eip = 0x309d3e1u; recomp_jump(c, 0x309d3e6u); return;
}

void fn_0309d3e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[1]));  /* 0309d3e6 MOV dword ptr [ESI + 0x5c],ECX */
    c->eip = 0x309d3e6u; recomp_jump(c, 0x309d3e9u); return;
}

void fn_0309d3e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 0309d3e9 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x309d3e9u; recomp_jump(c, 0x309d3ecu); return;
}

void fn_0309d3ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 0309d3ec MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x309d3ecu; recomp_jump(c, 0x309d3efu); return;
}

void fn_0309d3ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 0309d3ef MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x309d3efu; recomp_jump(c, 0x309d3f2u); return;
}

void fn_0309d3f2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x60u);  /* 0309d3f2 LEA EAX,dword ptr [ESI + 0x60] */
    c->eip = 0x309d3f2u; recomp_jump(c, 0x309d3f5u); return;
}

void fn_0309d3f5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0309d3f5 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x309d3f5u; recomp_jump(c, 0x309d3f8u); return;
}

void fn_0309d3f8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0309d3f8 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x309d3f8u; recomp_jump(c, 0x309d3fbu); return;
}

void fn_0309d3fb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 0309d3fb MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x309d3fbu; recomp_jump(c, 0x309d3feu); return;
}

void fn_0309d3fe(X86 *RECOMP_CTX c) {
    {   /* 0309d3fe ADD EAX,0xc */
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
    c->eip = 0x309d3feu; recomp_jump(c, 0x309d401u); return;
}

void fn_0309d401(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0309d401 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x309d401u; recomp_jump(c, 0x309d404u); return;
}

void fn_0309d404(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0309d404 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x309d404u; recomp_jump(c, 0x309d407u); return;
}

void fn_0309d407(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 0309d407 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x309d407u; recomp_jump(c, 0x309d40au); return;
}

void fn_0309d40a(X86 *RECOMP_CTX c) {
    {   /* 0309d40a ADD EAX,0xc */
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
    c->eip = 0x309d40au; recomp_jump(c, 0x309d40du); return;
}

void fn_0309d40d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 0309d40d MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x309d40du; recomp_jump(c, 0x309d410u); return;
}

void fn_0309d410(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 0309d410 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x309d410u; recomp_jump(c, 0x309d413u); return;
}

void fn_0309d413(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 0309d413 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x309d413u; recomp_jump(c, 0x309d416u); return;
}

void fn_0309d416(X86 *RECOMP_CTX c) {
    {   /* 0309d416 ADD EAX,0xc */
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
    c->eip = 0x309d416u; recomp_jump(c, 0x309d419u); return;
}

void fn_0309d419(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x9cu);  /* 0309d419 LEA EAX,dword ptr [ESI + 0x9c] */
    c->eip = 0x309d419u; recomp_jump(c, 0x309d41fu); return;
}

void fn_0309d41f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0309d41f MOV dword ptr [EAX],EBX */
    c->eip = 0x309d41fu; recomp_jump(c, 0x309d421u); return;
}

void fn_0309d421(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 0309d421 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x309d421u; recomp_jump(c, 0x309d424u); return;
}

void fn_0309d424(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0309d424 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x309d424u; recomp_jump(c, 0x309d427u); return;
}

void fn_0309d427(X86 *RECOMP_CTX c) {
    {   /* 0309d427 ADD EAX,0xc */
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
    c->eip = 0x309d427u; recomp_jump(c, 0x309d42au); return;
}

void fn_0309d42a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0309d42a MOV dword ptr [EAX],EBX */
    c->eip = 0x309d42au; recomp_jump(c, 0x309d42cu); return;
}

void fn_0309d42c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 0309d42c MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x309d42cu; recomp_jump(c, 0x309d42fu); return;
}

void fn_0309d42f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 0309d42f MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x309d42fu; recomp_jump(c, 0x309d432u); return;
}

void fn_0309d432(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[1]));  /* 0309d432 MOV dword ptr [ESI + 0xb4],ECX */
    c->eip = 0x309d432u; recomp_jump(c, 0x309d438u); return;
}

void fn_0309d438(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xb8u);  /* 0309d438 LEA ECX,dword ptr [ESI + 0xb8] */
    c->eip = 0x309d438u; recomp_jump(c, 0x309d43eu); return;
}

void fn_0309d43e(X86 *RECOMP_CTX c) {
    {   /* 0309d43e CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x309d444u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d43eu; recomp_jump(c, 0x309d444u); return;
}

void fn_0309d444(X86 *RECOMP_CTX c) {
    {   /* 0309d444 PUSH 0x320ce54 */
        uint32_t v_ = 0x320ce54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d444u; recomp_jump(c, 0x309d449u); return;
}

void fn_0309d449(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d449 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d449u; recomp_jump(c, 0x309d44cu); return;
}

void fn_0309d44c(X86 *RECOMP_CTX c) {
    {   /* 0309d44c CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x309d452u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d44cu; recomp_jump(c, 0x309d452u); return;
}

void fn_0309d452(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b97cu);  /* 0309d452 MOV ECX,dword ptr [0x323b97c] */
    c->eip = 0x309d452u; recomp_jump(c, 0x309d458u); return;
}

void fn_0309d458(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0309d458 LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d458u; recomp_jump(c, 0x309d45bu); return;
}

void fn_0309d45b(X86 *RECOMP_CTX c) {
    {   /* 0309d45b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d45bu; recomp_jump(c, 0x309d45cu); return;
}

void fn_0309d45c(X86 *RECOMP_CTX c) {
    {   /* 0309d45c CALL 0x3022ef0 */
        c->r[4] -= 4; wr32(c->r[4], 0x309d461u);
        recomp_call(c, 0x3022ef0u);
    }
    c->eip = 0x309d45cu; recomp_jump(c, 0x309d461u); return;
}

void fn_0309d461(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d461 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d461u; recomp_jump(c, 0x309d464u); return;
}

void fn_0309d464(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0309d464 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x309d464u; recomp_jump(c, 0x309d467u); return;
}

void fn_0309d467(X86 *RECOMP_CTX c) {
    {   /* 0309d467 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x309d46du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d467u; recomp_jump(c, 0x309d46du); return;
}

void fn_0309d46d(X86 *RECOMP_CTX c) {
    {   /* 0309d46d PUSH 0x31e21e4 */
        uint32_t v_ = 0x31e21e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d46du; recomp_jump(c, 0x309d472u); return;
}

void fn_0309d472(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d472 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d472u; recomp_jump(c, 0x309d475u); return;
}

void fn_0309d475(X86 *RECOMP_CTX c) {
    {   /* 0309d475 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x309d47bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d475u; recomp_jump(c, 0x309d47bu); return;
}

void fn_0309d47b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 0309d47b MOV ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x309d47bu; recomp_jump(c, 0x309d47eu); return;
}

void fn_0309d47e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0309d47e LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d47eu; recomp_jump(c, 0x309d481u); return;
}

void fn_0309d481(X86 *RECOMP_CTX c) {
    {   /* 0309d481 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d481u; recomp_jump(c, 0x309d482u); return;
}

void fn_0309d482(X86 *RECOMP_CTX c) {
    {   /* 0309d482 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x309d487u);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x309d482u; recomp_jump(c, 0x309d487u); return;
}

void fn_0309d487(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d487 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d487u; recomp_jump(c, 0x309d48au); return;
}

void fn_0309d48a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0309d48a MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x309d48au; recomp_jump(c, 0x309d48du); return;
}

void fn_0309d48d(X86 *RECOMP_CTX c) {
    {   /* 0309d48d CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x309d493u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d48du; recomp_jump(c, 0x309d493u); return;
}

void fn_0309d493(X86 *RECOMP_CTX c) {
    {   /* 0309d493 PUSH 0x31e1ff4 */
        uint32_t v_ = 0x31e1ff4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d493u; recomp_jump(c, 0x309d498u); return;
}

void fn_0309d498(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d498 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d498u; recomp_jump(c, 0x309d49bu); return;
}

void fn_0309d49b(X86 *RECOMP_CTX c) {
    {   /* 0309d49b CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x309d4a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d49bu; recomp_jump(c, 0x309d4a1u); return;
}

void fn_0309d4a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d4a1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d4a1u; recomp_jump(c, 0x309d4a4u); return;
}

void fn_0309d4a4(X86 *RECOMP_CTX c) {
    {   /* 0309d4a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d4a4u; recomp_jump(c, 0x309d4a5u); return;
}

void fn_0309d4a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x24u));  /* 0309d4a5 MOV ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x309d4a5u; recomp_jump(c, 0x309d4a8u); return;
}

void fn_0309d4a8(X86 *RECOMP_CTX c) {
    {   /* 0309d4a8 CALL 0x301e420 */
        c->r[4] -= 4; wr32(c->r[4], 0x309d4adu);
        recomp_call(c, 0x301e420u);
    }
    c->eip = 0x309d4a8u; recomp_jump(c, 0x309d4adu); return;
}

void fn_0309d4ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d4ad LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d4adu; recomp_jump(c, 0x309d4b0u); return;
}

void fn_0309d4b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0309d4b0 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x309d4b0u; recomp_jump(c, 0x309d4b3u); return;
}

void fn_0309d4b3(X86 *RECOMP_CTX c) {
    {   /* 0309d4b3 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x309d4b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d4b3u; recomp_jump(c, 0x309d4b9u); return;
}

void fn_0309d4b9(X86 *RECOMP_CTX c) {
    {   /* 0309d4b9 CMP dword ptr [0x324b2a0],EBX */
        uint32_t ad_ = 0x324b2a0u;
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
    c->eip = 0x309d4b9u; recomp_jump(c, 0x309d4bfu); return;
}

void fn_0309d4bf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x309d4bfu; recomp_jump(c, 0x309d4ecu); return; }  /* 0309d4bf JNE 0x309d4ec */
    c->eip = 0x309d4bfu; recomp_jump(c, 0x309d4c1u); return;
}

void fn_0309d4c1(X86 *RECOMP_CTX c) {
    {   /* 0309d4c1 PUSH 0x320cb28 */
        uint32_t v_ = 0x320cb28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d4c1u; recomp_jump(c, 0x309d4c6u); return;
}

void fn_0309d4c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d4c6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d4c6u; recomp_jump(c, 0x309d4c9u); return;
}

void fn_0309d4c9(X86 *RECOMP_CTX c) {
    {   /* 0309d4c9 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x309d4cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d4c9u; recomp_jump(c, 0x309d4cfu); return;
}

void fn_0309d4cf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 0309d4cf MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x309d4cfu; recomp_jump(c, 0x309d4d5u); return;
}

void fn_0309d4d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0309d4d5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x309d4d5u; recomp_jump(c, 0x309d4d7u); return;
}

void fn_0309d4d7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0309d4d7 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d4d7u; recomp_jump(c, 0x309d4dau); return;
}

void fn_0309d4da(X86 *RECOMP_CTX c) {
    {   /* 0309d4da PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309d4dau; recomp_jump(c, 0x309d4dbu); return;
}

void fn_0309d4db(X86 *RECOMP_CTX c) {
    {   /* 0309d4db CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x309d4deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d4dbu; recomp_jump(c, 0x309d4deu); return;
}

void fn_0309d4de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0309d4de LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x309d4deu; recomp_jump(c, 0x309d4e1u); return;
}

void fn_0309d4e1(X86 *RECOMP_CTX c) {
    wr32(0x324b2a0u, (uint32_t)(c->r[0]));  /* 0309d4e1 MOV dword ptr [0x324b2a0],EAX */
    c->eip = 0x309d4e1u; recomp_jump(c, 0x309d4e6u); return;
}

void fn_0309d4e6(X86 *RECOMP_CTX c) {
    {   /* 0309d4e6 CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x309d4ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309d4e6u; recomp_jump(c, 0x309d4ecu); return;
}

void fn_0309d4ec(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0309d4ec MOV EAX,ESI */
    c->eip = 0x309d4ecu; recomp_jump(c, 0x309d4eeu); return;
}

void fn_0309d4ee(X86 *RECOMP_CTX c) {
    {   /* 0309d4ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x309d4eeu; recomp_jump(c, 0x309d4efu); return;
}

void fn_0309d4ef(X86 *RECOMP_CTX c) {
    {   /* 0309d4ef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x309d4efu; recomp_jump(c, 0x309d4f0u); return;
}

void fn_0309d4f0(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0309d4f0 MOV ESP,EBP */
    c->eip = 0x309d4f0u; recomp_jump(c, 0x309d4f2u); return;
}

void fn_0309d4f2(X86 *RECOMP_CTX c) {
    {   /* 0309d4f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x309d4f2u; recomp_jump(c, 0x309d4f3u); return;
}

void fn_0309d4f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0309d4f3 RET 0x4 */
}

void fn_0309f530(X86 *RECOMP_CTX c) {
    {   /* 0309f530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f530u; recomp_jump(c, 0x309f531u); return;
}

void fn_0309f531(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0309f531 MOV ESI,ECX */
    c->eip = 0x309f531u; recomp_jump(c, 0x309f533u); return;
}

void fn_0309f533(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31de684u));  /* 0309f533 MOV dword ptr [ESI + 0x4],0x31de684 */
    c->eip = 0x309f533u; recomp_jump(c, 0x309f53au); return;
}

void fn_0309f53a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320cf80u));  /* 0309f53a MOV dword ptr [ESI],0x320cf80 */
    c->eip = 0x309f53au; recomp_jump(c, 0x309f540u); return;
}

void fn_0309f540(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x320cf6cu));  /* 0309f540 MOV dword ptr [ESI + 0x4],0x320cf6c */
    c->eip = 0x309f540u; recomp_jump(c, 0x309f547u); return;
}

void fn_0309f547(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0309f547 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x309f547u; recomp_jump(c, 0x309f54eu); return;
}

void fn_0309f54e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x10u));  /* 0309f54e MOV EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x309f54eu; recomp_jump(c, 0x309f551u); return;
}

void fn_0309f551(X86 *RECOMP_CTX c) {
    {   /* 0309f551 AND EAX,0x7fffffff */
        uint32_t r_ = (c->r[0] & 0x7fffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309f551u; recomp_jump(c, 0x309f556u); return;
}

void fn_0309f556(X86 *RECOMP_CTX c) {
    {   /* 0309f556 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f556u; recomp_jump(c, 0x309f558u); return;
}

void fn_0309f558(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0309f558 MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x309f558u; recomp_jump(c, 0x309f55bu); return;
}

void fn_0309f55b(X86 *RECOMP_CTX c) {
    {   /* 0309f55b CALL dword ptr [0x31db2dc] */
        uint32_t t_ = rd32(0x31db2dcu);
        c->r[4] -= 4; wr32(c->r[4], 0x309f561u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x309f55bu; recomp_jump(c, 0x309f561u); return;
}

void fn_0309f561(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0309f561 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x309f561u; recomp_jump(c, 0x309f564u); return;
}

void fn_0309f564(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(0x0u));  /* 0309f564 MOV dword ptr [ESI + 0x14],0x0 */
    c->eip = 0x309f564u; recomp_jump(c, 0x309f56bu); return;
}

void fn_0309f56b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x0u));  /* 0309f56b MOV dword ptr [ESI + 0x18],0x0 */
    c->eip = 0x309f56bu; recomp_jump(c, 0x309f572u); return;
}

void fn_0309f572(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x2u));  /* 0309f572 MOV dword ptr [ESI + 0x1c],0x2 */
    c->eip = 0x309f572u; recomp_jump(c, 0x309f579u); return;
}

void fn_0309f579(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x1u));  /* 0309f579 MOV dword ptr [ESI + 0x20],0x1 */
    c->eip = 0x309f579u; recomp_jump(c, 0x309f580u); return;
}

void fn_0309f580(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x3e800000u));  /* 0309f580 MOV dword ptr [ESI + 0x24],0x3e800000 */
    c->eip = 0x309f580u; recomp_jump(c, 0x309f587u); return;
}

void fn_0309f587(X86 *RECOMP_CTX c) {
    {   /* 0309f587 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309f587u; recomp_jump(c, 0x309f58au); return;
}

void fn_0309f58a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(0xbf800000u));  /* 0309f58a MOV dword ptr [ESI + 0x28],0xbf800000 */
    c->eip = 0x309f58au; recomp_jump(c, 0x309f591u); return;
}

void fn_0309f591(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(0x3f800000u));  /* 0309f591 MOV dword ptr [ESI + 0x2c],0x3f800000 */
    c->eip = 0x309f591u; recomp_jump(c, 0x309f598u); return;
}

void fn_0309f598(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0309f598 MOV EAX,ESI */
    c->eip = 0x309f598u; recomp_jump(c, 0x309f59au); return;
}

void fn_0309f59a(X86 *RECOMP_CTX c) {
    {   /* 0309f59a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x309f59au; recomp_jump(c, 0x309f59bu); return;
}

void fn_0309f59b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0309f59b RET */
}

void fn_0309f8a0(X86 *RECOMP_CTX c) {
    {   /* 0309f8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f8a0u; recomp_jump(c, 0x309f8a1u); return;
}

void fn_0309f8a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0309f8a1 MOV EBP,ESP */
    c->eip = 0x309f8a1u; recomp_jump(c, 0x309f8a3u); return;
}

void fn_0309f8a3(X86 *RECOMP_CTX c) {
    {   /* 0309f8a3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f8a3u; recomp_jump(c, 0x309f8a5u); return;
}

void fn_0309f8a5(X86 *RECOMP_CTX c) {
    {   /* 0309f8a5 PUSH 0x31c9300 */
        uint32_t v_ = 0x31c9300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f8a5u; recomp_jump(c, 0x309f8aau); return;
}

void fn_0309f8aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0309f8aa MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x309f8aau; recomp_jump(c, 0x309f8b0u); return;
}

void fn_0309f8b0(X86 *RECOMP_CTX c) {
    {   /* 0309f8b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f8b0u; recomp_jump(c, 0x309f8b1u); return;
}

void fn_0309f8b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 0309f8b1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x309f8b1u; recomp_jump(c, 0x309f8b8u); return;
}

void fn_0309f8b8(X86 *RECOMP_CTX c) {
    {   /* 0309f8b8 SUB ESP,0x24 */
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
    c->eip = 0x309f8b8u; recomp_jump(c, 0x309f8bbu); return;
}

void fn_0309f8bb(X86 *RECOMP_CTX c) {
    {   /* 0309f8bb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f8bbu; recomp_jump(c, 0x309f8bcu); return;
}

void fn_0309f8bc(X86 *RECOMP_CTX c) {
    {   /* 0309f8bc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f8bcu; recomp_jump(c, 0x309f8bdu); return;
}

void fn_0309f8bd(X86 *RECOMP_CTX c) {
    {   /* 0309f8bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f8bdu; recomp_jump(c, 0x309f8beu); return;
}

void fn_0309f8be(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0309f8be MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x309f8beu; recomp_jump(c, 0x309f8c1u); return;
}

void fn_0309f8c1(X86 *RECOMP_CTX c) {
    {   /* 0309f8c1 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x309f8c1u; recomp_jump(c, 0x309f8c3u); return;
}

void fn_0309f8c3(X86 *RECOMP_CTX c) {
    {   /* 0309f8c3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x309f8c8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x309f8c3u; recomp_jump(c, 0x309f8c8u); return;
}

void fn_0309f8c8(X86 *RECOMP_CTX c) {
    {   /* 0309f8c8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309f8c8u; recomp_jump(c, 0x309f8cbu); return;
}

void fn_0309f8cb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0309f8cb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x309f8cbu; recomp_jump(c, 0x309f8ceu); return;
}

void fn_0309f8ce(X86 *RECOMP_CTX c) {
    {   /* 0309f8ce XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x309f8ceu; recomp_jump(c, 0x309f8d0u); return;
}

void fn_0309f8d0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0309f8d0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x309f8d0u; recomp_jump(c, 0x309f8d3u); return;
}

void fn_0309f8d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 0309f8d3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x309f8d3u; recomp_jump(c, 0x309f8d6u); return;
}

void fn_0309f8d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 0309f8d6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x309f8d6u; recomp_jump(c, 0x309f8d9u); return;
}

void fn_0309f8d9(X86 *RECOMP_CTX c) {
    {   /* 0309f8d9 CMP EAX,EDX */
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
    c->eip = 0x309f8d9u; recomp_jump(c, 0x309f8dbu); return;
}

void fn_0309f8db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309f8dbu; recomp_jump(c, 0x309f8dfu); return; }  /* 0309f8db JE 0x309f8df */
    c->eip = 0x309f8dbu; recomp_jump(c, 0x309f8ddu); return;
}

void fn_0309f8dd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0309f8dd MOV dword ptr [EAX],EDX */
    c->eip = 0x309f8ddu; recomp_jump(c, 0x309f8dfu); return;
}

void fn_0309f8df(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0309f8df MOV EBX,0x1 */
    c->eip = 0x309f8dfu; recomp_jump(c, 0x309f8e4u); return;
}

void fn_0309f8e4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 0309f8e4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x309f8e4u; recomp_jump(c, 0x309f8e7u); return;
}

void fn_0309f8e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 0309f8e7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x309f8e7u; recomp_jump(c, 0x309f8eau); return;
}

void fn_0309f8ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 0309f8ea LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x309f8eau; recomp_jump(c, 0x309f8edu); return;
}

void fn_0309f8ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 0309f8ed MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x309f8edu; recomp_jump(c, 0x309f8f0u); return;
}

void fn_0309f8f0(X86 *RECOMP_CTX c) {
    {   /* 0309f8f0 CMP ECX,EDX */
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
    c->eip = 0x309f8f0u; recomp_jump(c, 0x309f8f2u); return;
}

void fn_0309f8f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309f8f2u; recomp_jump(c, 0x309f8f6u); return; }  /* 0309f8f2 JE 0x309f8f6 */
    c->eip = 0x309f8f2u; recomp_jump(c, 0x309f8f4u); return;
}

void fn_0309f8f4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0309f8f4 MOV dword ptr [ECX],EDX */
    c->eip = 0x309f8f4u; recomp_jump(c, 0x309f8f6u); return;
}

void fn_0309f8f6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 0309f8f6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x309f8f6u; recomp_jump(c, 0x309f8fdu); return;
}

void fn_0309f8fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0309f8fd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x309f8fdu; recomp_jump(c, 0x309f900u); return;
}

void fn_0309f900(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 0309f900 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x309f900u; recomp_jump(c, 0x309f903u); return;
}

void fn_0309f903(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0309f903 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x309f903u; recomp_jump(c, 0x309f906u); return;
}

void fn_0309f906(X86 *RECOMP_CTX c) {
    {   /* 0309f906 CMP ECX,EDX */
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
    c->eip = 0x309f906u; recomp_jump(c, 0x309f908u); return;
}

void fn_0309f908(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x309f908u; recomp_jump(c, 0x309f90cu); return; }  /* 0309f908 JE 0x309f90c */
    c->eip = 0x309f908u; recomp_jump(c, 0x309f90au); return;
}

void fn_0309f90a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 0309f90a MOV dword ptr [ECX],EDX */
    c->eip = 0x309f90au; recomp_jump(c, 0x309f90cu); return;
}

void fn_0309f90c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 0309f90c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x309f90cu; recomp_jump(c, 0x309f913u); return;
}

void fn_0309f913(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 0309f913 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x309f913u; recomp_jump(c, 0x309f916u); return;
}

void fn_0309f916(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 0309f916 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x309f916u; recomp_jump(c, 0x309f919u); return;
}

void fn_0309f919(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0309f919 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x309f919u; recomp_jump(c, 0x309f91cu); return;
}

void fn_0309f91c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0309f91c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x309f91cu; recomp_jump(c, 0x309f923u); return;
}

void fn_0309f923(X86 *RECOMP_CTX c) {
    {   /* 0309f923 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x309f923u; recomp_jump(c, 0x309f924u); return;
}

void fn_0309f924(X86 *RECOMP_CTX c) {
    {   /* 0309f924 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x309f924u; recomp_jump(c, 0x309f925u); return;
}

void fn_0309f925(X86 *RECOMP_CTX c) {
    {   /* 0309f925 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x309f925u; recomp_jump(c, 0x309f926u); return;
}

void fn_0309f926(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0309f926 MOV ESP,EBP */
    c->eip = 0x309f926u; recomp_jump(c, 0x309f928u); return;
}

void fn_0309f928(X86 *RECOMP_CTX c) {
    {   /* 0309f928 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x309f928u; recomp_jump(c, 0x309f929u); return;
}

void fn_0309f929(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0309f929 RET */
}

void fn_030a0a80(X86 *RECOMP_CTX c) {
    {   /* 030a0a80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a0a80u; recomp_jump(c, 0x30a0a81u); return;
}

void fn_030a0a81(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 030a0a81 MOV EBX,ECX */
    c->eip = 0x30a0a81u; recomp_jump(c, 0x30a0a83u); return;
}

void fn_030a0a83(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 030a0a83 MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x30a0a83u; recomp_jump(c, 0x30a0a86u); return;
}

void fn_030a0a86(X86 *RECOMP_CTX c) {
    {   /* 030a0a86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a0a86u; recomp_jump(c, 0x30a0a87u); return;
}

void fn_030a0a87(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 030a0a87 MOV ESI,dword ptr [EAX] */
    c->eip = 0x30a0a87u; recomp_jump(c, 0x30a0a89u); return;
}

void fn_030a0a89(X86 *RECOMP_CTX c) {
    {   /* 030a0a89 CMP ESI,EAX */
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
    c->eip = 0x30a0a89u; recomp_jump(c, 0x30a0a8bu); return;
}

void fn_030a0a8b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30a0a8bu; recomp_jump(c, 0x30a0aedu); return; }  /* 030a0a8b JE 0x30a0aed */
    c->eip = 0x30a0a8bu; recomp_jump(c, 0x30a0a8du); return;
}

void fn_030a0a8d(X86 *RECOMP_CTX c) {
    {   /* 030a0a8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a0a8du; recomp_jump(c, 0x30a0a8eu); return;
}

void fn_030a0a8e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 030a0a8e MOV EDI,EDI */
    c->eip = 0x30a0a8eu; recomp_jump(c, 0x30a0a90u); return;
}

void fn_030a0a90(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x28u));  /* 030a0a90 MOV EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x30a0a90u; recomp_jump(c, 0x30a0a93u); return;
}

void fn_030a0a93(X86 *RECOMP_CTX c) {
    {   /* 030a0a93 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30a0a93u; recomp_jump(c, 0x30a0a95u); return;
}

void fn_030a0a95(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30a0a95u; recomp_jump(c, 0x30a0aa7u); return; }  /* 030a0a95 JE 0x30a0aa7 */
    c->eip = 0x30a0a95u; recomp_jump(c, 0x30a0a97u); return;
}

void fn_030a0a97(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030a0a97 MOV ECX,EDI */
    c->eip = 0x30a0a97u; recomp_jump(c, 0x30a0a99u); return;
}

void fn_030a0a99(X86 *RECOMP_CTX c) {
    {   /* 030a0a99 CALL 0x30a5290 */
        c->r[4] -= 4; wr32(c->r[4], 0x30a0a9eu);
        recomp_call(c, 0x30a5290u);
    }
    c->eip = 0x30a0a99u; recomp_jump(c, 0x30a0a9eu); return;
}

void fn_030a0a9e(X86 *RECOMP_CTX c) {
    {   /* 030a0a9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a0a9eu; recomp_jump(c, 0x30a0a9fu); return;
}

void fn_030a0a9f(X86 *RECOMP_CTX c) {
    {   /* 030a0a9f CALL 0x305f360 */
        c->r[4] -= 4; wr32(c->r[4], 0x30a0aa4u);
        recomp_call(c, 0x305f360u);
    }
    c->eip = 0x30a0a9fu; recomp_jump(c, 0x30a0aa4u); return;
}

void fn_030a0aa4(X86 *RECOMP_CTX c) {
    {   /* 030a0aa4 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30a0aa4u; recomp_jump(c, 0x30a0aa7u); return;
}

void fn_030a0aa7(X86 *RECOMP_CTX c) {
    {   /* 030a0aa7 CMP byte ptr [ESI + 0x2d],0x0 */
        uint32_t ad_ = (c->r[6] + 0x2du);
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
    c->eip = 0x30a0aa7u; recomp_jump(c, 0x30a0aabu); return;
}

void fn_030a0aab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30a0aabu; recomp_jump(c, 0x30a0ae7u); return; }  /* 030a0aab JNE 0x30a0ae7 */
    c->eip = 0x30a0aabu; recomp_jump(c, 0x30a0aadu); return;
}

void fn_030a0aad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 030a0aad MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x30a0aadu; recomp_jump(c, 0x30a0ab0u); return;
}

void fn_030a0ab0(X86 *RECOMP_CTX c) {
    {   /* 030a0ab0 CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x30a0ab0u; recomp_jump(c, 0x30a0ab4u); return;
}

void fn_030a0ab4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30a0ab4u; recomp_jump(c, 0x30a0accu); return; }  /* 030a0ab4 JNE 0x30a0acc */
    c->eip = 0x30a0ab4u; recomp_jump(c, 0x30a0ab6u); return;
}

void fn_030a0ab6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030a0ab6 MOV ESI,EAX */
    c->eip = 0x30a0ab6u; recomp_jump(c, 0x30a0ab8u); return;
}

void fn_030a0ab8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030a0ab8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30a0ab8u; recomp_jump(c, 0x30a0abau); return;
}

void fn_030a0aba(X86 *RECOMP_CTX c) {
    {   /* 030a0aba CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x30a0abau; recomp_jump(c, 0x30a0abeu); return;
}

void fn_030a0abe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30a0abeu; recomp_jump(c, 0x30a0ae7u); return; }  /* 030a0abe JNE 0x30a0ae7 */
    c->eip = 0x30a0abeu; recomp_jump(c, 0x30a0ac0u); return;
}

void fn_030a0ac0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030a0ac0 MOV ESI,EAX */
    c->eip = 0x30a0ac0u; recomp_jump(c, 0x30a0ac2u); return;
}

void fn_030a0ac2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030a0ac2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30a0ac2u; recomp_jump(c, 0x30a0ac4u); return;
}

void fn_030a0ac4(X86 *RECOMP_CTX c) {
    {   /* 030a0ac4 CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x30a0ac4u; recomp_jump(c, 0x30a0ac8u); return;
}

void fn_030a0ac8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30a0ac8u; recomp_jump(c, 0x30a0ac0u); return; }  /* 030a0ac8 JE 0x30a0ac0 */
    c->eip = 0x30a0ac8u; recomp_jump(c, 0x30a0acau); return;
}

void fn_030a0aca(X86 *RECOMP_CTX c) {
    c->eip = 0x30a0acau; recomp_jump(c, 0x30a0ae7u); return;  /* 030a0aca JMP 0x30a0ae7 */
}

void fn_030a0acc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030a0acc MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30a0accu; recomp_jump(c, 0x30a0acfu); return;
}

void fn_030a0acf(X86 *RECOMP_CTX c) {
    {   /* 030a0acf CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x30a0acfu; recomp_jump(c, 0x30a0ad3u); return;
}

void fn_030a0ad3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30a0ad3u; recomp_jump(c, 0x30a0ae5u); return; }  /* 030a0ad3 JNE 0x30a0ae5 */
    c->eip = 0x30a0ad3u; recomp_jump(c, 0x30a0ad5u); return;
}

void fn_030a0ad5(X86 *RECOMP_CTX c) {
    {   /* 030a0ad5 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x30a0ad5u; recomp_jump(c, 0x30a0ad8u); return;
}

void fn_030a0ad8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30a0ad8u; recomp_jump(c, 0x30a0ae5u); return; }  /* 030a0ad8 JNE 0x30a0ae5 */
    c->eip = 0x30a0ad8u; recomp_jump(c, 0x30a0adau); return;
}

void fn_030a0ada(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030a0ada MOV ESI,EAX */
    c->eip = 0x30a0adau; recomp_jump(c, 0x30a0adcu); return;
}

void fn_030a0adc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 030a0adc MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x30a0adcu; recomp_jump(c, 0x30a0adfu); return;
}

void fn_030a0adf(X86 *RECOMP_CTX c) {
    {   /* 030a0adf CMP byte ptr [EAX + 0x2d],0x0 */
        uint32_t ad_ = (c->r[0] + 0x2du);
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
    c->eip = 0x30a0adfu; recomp_jump(c, 0x30a0ae3u); return;
}

void fn_030a0ae3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30a0ae3u; recomp_jump(c, 0x30a0ad5u); return; }  /* 030a0ae3 JE 0x30a0ad5 */
    c->eip = 0x30a0ae3u; recomp_jump(c, 0x30a0ae5u); return;
}

void fn_030a0ae5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030a0ae5 MOV ESI,EAX */
    c->eip = 0x30a0ae5u; recomp_jump(c, 0x30a0ae7u); return;
}

void fn_030a0ae7(X86 *RECOMP_CTX c) {
    {   /* 030a0ae7 CMP ESI,dword ptr [EBX + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x14u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30a0ae7u; recomp_jump(c, 0x30a0aeau); return;
}

void fn_030a0aea(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30a0aeau; recomp_jump(c, 0x30a0a90u); return; }  /* 030a0aea JNE 0x30a0a90 */
    c->eip = 0x30a0aeau; recomp_jump(c, 0x30a0aecu); return;
}

void fn_030a0aec(X86 *RECOMP_CTX c) {
    {   /* 030a0aec POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30a0aecu; recomp_jump(c, 0x30a0aedu); return;
}

void fn_030a0aed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 030a0aed MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x30a0aedu; recomp_jump(c, 0x30a0af0u); return;
}

void fn_030a0af0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 030a0af0 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30a0af0u; recomp_jump(c, 0x30a0af3u); return;
}

void fn_030a0af3(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[3] + 0x10u);  /* 030a0af3 LEA ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x30a0af3u; recomp_jump(c, 0x30a0af6u); return;
}

void fn_030a0af6(X86 *RECOMP_CTX c) {
    {   /* 030a0af6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a0af6u; recomp_jump(c, 0x30a0af7u); return;
}

void fn_030a0af7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030a0af7 MOV ECX,ESI */
    c->eip = 0x30a0af7u; recomp_jump(c, 0x30a0af9u); return;
}

void fn_030a0af9(X86 *RECOMP_CTX c) {
    {   /* 030a0af9 CALL 0x309ff20 */
        c->r[4] -= 4; wr32(c->r[4], 0x30a0afeu);
        recomp_call(c, 0x309ff20u);
    }
    c->eip = 0x30a0af9u; recomp_jump(c, 0x30a0afeu); return;
}

void fn_030a0afe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030a0afe MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30a0afeu; recomp_jump(c, 0x30a0b01u); return;
}

void fn_030a0b01(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030a0b01 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30a0b01u; recomp_jump(c, 0x30a0b04u); return;
}

void fn_030a0b04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 030a0b04 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30a0b04u; recomp_jump(c, 0x30a0b07u); return;
}

void fn_030a0b07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 030a0b07 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x30a0b07u; recomp_jump(c, 0x30a0b0eu); return;
}

void fn_030a0b0e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030a0b0e MOV dword ptr [EAX],EAX */
    c->eip = 0x30a0b0eu; recomp_jump(c, 0x30a0b10u); return;
}

void fn_030a0b10(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 030a0b10 MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x30a0b10u; recomp_jump(c, 0x30a0b13u); return;
}

void fn_030a0b13(X86 *RECOMP_CTX c) {
    {   /* 030a0b13 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a0b13u; recomp_jump(c, 0x30a0b15u); return;
}

void fn_030a0b15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[6]));  /* 030a0b15 MOV dword ptr [ESI + 0x8],ESI */
    c->eip = 0x30a0b15u; recomp_jump(c, 0x30a0b18u); return;
}

void fn_030a0b18(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244aacu);  /* 030a0b18 MOV ECX,dword ptr [0x3244aac] */
    c->eip = 0x30a0b18u; recomp_jump(c, 0x30a0b1eu); return;
}

void fn_030a0b1e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030a0b1e MOV EDX,dword ptr [ECX] */
    c->eip = 0x30a0b1eu; recomp_jump(c, 0x30a0b20u); return;
}

void fn_030a0b20(X86 *RECOMP_CTX c) {
    {   /* 030a0b20 ADD EBX,0x4 */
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
    c->eip = 0x30a0b20u; recomp_jump(c, 0x30a0b23u); return;
}

void fn_030a0b23(X86 *RECOMP_CTX c) {
    {   /* 030a0b23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a0b23u; recomp_jump(c, 0x30a0b24u); return;
}

void fn_030a0b24(X86 *RECOMP_CTX c) {
    {   /* 030a0b24 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a0b24u; recomp_jump(c, 0x30a0b26u); return;
}

void fn_030a0b26(X86 *RECOMP_CTX c) {
    {   /* 030a0b26 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x30a0b29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30a0b26u; recomp_jump(c, 0x30a0b29u); return;
}

void fn_030a0b29(X86 *RECOMP_CTX c) {
    {   /* 030a0b29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30a0b29u; recomp_jump(c, 0x30a0b2au); return;
}

void fn_030a0b2a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 030a0b2a MOV AL,0x1 */
    c->eip = 0x30a0b2au; recomp_jump(c, 0x30a0b2cu); return;
}

void fn_030a0b2c(X86 *RECOMP_CTX c) {
    {   /* 030a0b2c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30a0b2cu; recomp_jump(c, 0x30a0b2du); return;
}

void fn_030a0b2d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030a0b2d RET */
}

void fn_030a10a0(X86 *RECOMP_CTX c) {
    {   /* 030a10a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a10a0u; recomp_jump(c, 0x30a10a1u); return;
}

void fn_030a10a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030a10a1 MOV ESI,ECX */
    c->eip = 0x30a10a1u; recomp_jump(c, 0x30a10a3u); return;
}

void fn_030a10a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31ddc1cu));  /* 030a10a3 MOV dword ptr [ESI + 0x4],0x31ddc1c */
    c->eip = 0x30a10a3u; recomp_jump(c, 0x30a10aau); return;
}

void fn_030a10aa(X86 *RECOMP_CTX c) {
    {   /* 030a10aa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a10aau; recomp_jump(c, 0x30a10abu); return;
}

void fn_030a10ab(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320d170u));  /* 030a10ab MOV dword ptr [ESI],0x320d170 */
    c->eip = 0x30a10abu; recomp_jump(c, 0x30a10b1u); return;
}

void fn_030a10b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x320d16cu));  /* 030a10b1 MOV dword ptr [ESI + 0x4],0x320d16c */
    c->eip = 0x30a10b1u; recomp_jump(c, 0x30a10b8u); return;
}

void fn_030a10b8(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 030a10b8 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x30a10b8u; recomp_jump(c, 0x30a10bbu); return;
}

void fn_030a10bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 030a10bb MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x30a10bbu; recomp_jump(c, 0x30a10c2u); return;
}

void fn_030a10c2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030a10c2 MOV ECX,EDI */
    c->eip = 0x30a10c2u; recomp_jump(c, 0x30a10c4u); return;
}

void fn_030a10c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 030a10c4 MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x30a10c4u; recomp_jump(c, 0x30a10cbu); return;
}

void fn_030a10cb(X86 *RECOMP_CTX c) {
    {   /* 030a10cb CALL 0x309f8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30a10d0u);
        recomp_call(c, 0x309f8a0u);
    }
    c->eip = 0x30a10cbu; recomp_jump(c, 0x30a10d0u); return;
}

void fn_030a10d0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030a10d0 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30a10d0u; recomp_jump(c, 0x30a10d3u); return;
}

void fn_030a10d3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 030a10d3 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x30a10d3u; recomp_jump(c, 0x30a10d7u); return;
}

void fn_030a10d7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030a10d7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30a10d7u; recomp_jump(c, 0x30a10dau); return;
}

void fn_030a10da(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030a10da MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30a10dau; recomp_jump(c, 0x30a10ddu); return;
}

void fn_030a10dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030a10dd MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30a10ddu; recomp_jump(c, 0x30a10e0u); return;
}

void fn_030a10e0(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030a10e0 MOV dword ptr [EAX],EAX */
    c->eip = 0x30a10e0u; recomp_jump(c, 0x30a10e2u); return;
}

void fn_030a10e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030a10e2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30a10e2u; recomp_jump(c, 0x30a10e5u); return;
}

void fn_030a10e5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030a10e5 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30a10e5u; recomp_jump(c, 0x30a10e8u); return;
}

void fn_030a10e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030a10e8 MOV ECX,ESI */
    c->eip = 0x30a10e8u; recomp_jump(c, 0x30a10eau); return;
}

void fn_030a10ea(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 030a10ea MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x30a10eau; recomp_jump(c, 0x30a10f1u); return;
}

void fn_030a10f1(X86 *RECOMP_CTX c) {
    {   /* 030a10f1 CALL 0x30a0a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30a10f6u);
        recomp_call(c, 0x30a0a80u);
    }
    c->eip = 0x30a10f1u; recomp_jump(c, 0x30a10f6u); return;
}

void fn_030a10f6(X86 *RECOMP_CTX c) {
    {   /* 030a10f6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30a10f6u; recomp_jump(c, 0x30a10f7u); return;
}

void fn_030a10f7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030a10f7 MOV EAX,ESI */
    c->eip = 0x30a10f7u; recomp_jump(c, 0x30a10f9u); return;
}

void fn_030a10f9(X86 *RECOMP_CTX c) {
    {   /* 030a10f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30a10f9u; recomp_jump(c, 0x30a10fau); return;
}

void fn_030a10fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030a10fa RET */
}

void fn_030a1740(X86 *RECOMP_CTX c) {
    {   /* 030a1740 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a1740u; recomp_jump(c, 0x30a1741u); return;
}

void fn_030a1741(X86 *RECOMP_CTX c) {
    {   /* 030a1741 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30a1741u; recomp_jump(c, 0x30a1743u); return;
}

void fn_030a1743(X86 *RECOMP_CTX c) {
    {   /* 030a1743 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a1743u; recomp_jump(c, 0x30a1744u); return;
}

void fn_030a1744(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030a1744 MOV ESI,ECX */
    c->eip = 0x30a1744u; recomp_jump(c, 0x30a1746u); return;
}

void fn_030a1746(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 030a1746 MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x30a1746u; recomp_jump(c, 0x30a174du); return;
}

void fn_030a174d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 030a174d LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x30a174du; recomp_jump(c, 0x30a1750u); return;
}

void fn_030a1750(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320d274u));  /* 030a1750 MOV dword ptr [ESI],0x320d274 */
    c->eip = 0x30a1750u; recomp_jump(c, 0x30a1756u); return;
}

void fn_030a1756(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x320d268u));  /* 030a1756 MOV dword ptr [EAX],0x320d268 */
    c->eip = 0x30a1756u; recomp_jump(c, 0x30a175cu); return;
}

void fn_030a175c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 030a175c MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x30a175cu; recomp_jump(c, 0x30a1763u); return;
}

void fn_030a1763(X86 *RECOMP_CTX c) {
    {   /* 030a1763 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a1763u; recomp_jump(c, 0x30a1765u); return;
}

void fn_030a1765(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 030a1765 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x30a1765u; recomp_jump(c, 0x30a1768u); return;
}

void fn_030a1768(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 030a1768 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x30a1768u; recomp_jump(c, 0x30a176bu); return;
}

void fn_030a176b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 030a176b MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x30a176bu; recomp_jump(c, 0x30a176eu); return;
}

void fn_030a176e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 030a176e MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x30a176eu; recomp_jump(c, 0x30a1771u); return;
}

void fn_030a1771(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 030a1771 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x30a1771u; recomp_jump(c, 0x30a1774u); return;
}

void fn_030a1774(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 030a1774 MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x30a1774u; recomp_jump(c, 0x30a1777u); return;
}

void fn_030a1777(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 030a1777 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x30a1777u; recomp_jump(c, 0x30a177au); return;
}

void fn_030a177a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 030a177a MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x30a177au; recomp_jump(c, 0x30a177du); return;
}

void fn_030a177d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 030a177d MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x30a177du; recomp_jump(c, 0x30a1780u); return;
}

void fn_030a1780(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 030a1780 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x30a1780u; recomp_jump(c, 0x30a1783u); return;
}

void fn_030a1783(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 030a1783 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x30a1783u; recomp_jump(c, 0x30a1786u); return;
}

void fn_030a1786(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 030a1786 MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x30a1786u; recomp_jump(c, 0x30a1789u); return;
}

void fn_030a1789(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5cu), (uint8_t)((uint8_t)c->r[3]));  /* 030a1789 MOV byte ptr [ESI + 0x5c],BL */
    c->eip = 0x30a1789u; recomp_jump(c, 0x30a178cu); return;
}

void fn_030a178c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 030a178c MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x30a178cu; recomp_jump(c, 0x30a178fu); return;
}

void fn_030a178f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 030a178f MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x30a178fu; recomp_jump(c, 0x30a1792u); return;
}

void fn_030a1792(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 030a1792 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x30a1792u; recomp_jump(c, 0x30a1795u); return;
}

void fn_030a1795(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x323b970u);  /* 030a1795 MOV ECX,dword ptr [0x323b970] */
    c->eip = 0x30a1795u; recomp_jump(c, 0x30a179bu); return;
}

void fn_030a179b(X86 *RECOMP_CTX c) {
    {   /* 030a179b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a179bu; recomp_jump(c, 0x30a179cu); return;
}

void fn_030a179c(X86 *RECOMP_CTX c) {
    {   /* 030a179c CALL 0x3009d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x30a17a1u);
        recomp_call(c, 0x3009d60u);
    }
    c->eip = 0x30a179cu; recomp_jump(c, 0x30a17a1u); return;
}

void fn_030a17a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 030a17a1 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x30a17a1u; recomp_jump(c, 0x30a17a4u); return;
}

void fn_030a17a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 030a17a4 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x30a17a4u; recomp_jump(c, 0x30a17a7u); return;
}

void fn_030a17a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 030a17a7 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x30a17a7u; recomp_jump(c, 0x30a17aau); return;
}

void fn_030a17aa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030a17aa MOV EAX,ESI */
    c->eip = 0x30a17aau; recomp_jump(c, 0x30a17acu); return;
}

void fn_030a17ac(X86 *RECOMP_CTX c) {
    {   /* 030a17ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30a17acu; recomp_jump(c, 0x30a17adu); return;
}

void fn_030a17ad(X86 *RECOMP_CTX c) {
    {   /* 030a17ad POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30a17adu; recomp_jump(c, 0x30a17aeu); return;
}

void fn_030a17ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030a17ae RET */
}

void fn_030a1d90(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 030a1d90 MOV EAX,ECX */
    c->eip = 0x30a1d90u; recomp_jump(c, 0x30a1d92u); return;
}

void fn_030a1d92(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 030a1d92 MOV dword ptr [EAX + 0x4],0x31dc4a0 */
    c->eip = 0x30a1d92u; recomp_jump(c, 0x30a1d99u); return;
}

void fn_030a1d99(X86 *RECOMP_CTX c) {
    {   /* 030a1d99 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30a1d99u; recomp_jump(c, 0x30a1d9bu); return;
}

void fn_030a1d9b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x320d310u));  /* 030a1d9b MOV dword ptr [EAX],0x320d310 */
    c->eip = 0x30a1d9bu; recomp_jump(c, 0x30a1da1u); return;
}

void fn_030a1da1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x320d304u));  /* 030a1da1 MOV dword ptr [EAX + 0x4],0x320d304 */
    c->eip = 0x30a1da1u; recomp_jump(c, 0x30a1da8u); return;
}

void fn_030a1da8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 030a1da8 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x30a1da8u; recomp_jump(c, 0x30a1dafu); return;
}

void fn_030a1daf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 030a1daf MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x30a1dafu; recomp_jump(c, 0x30a1db2u); return;
}

void fn_030a1db2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 030a1db2 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x30a1db2u; recomp_jump(c, 0x30a1db5u); return;
}

void fn_030a1db5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 030a1db5 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x30a1db5u; recomp_jump(c, 0x30a1db8u); return;
}

void fn_030a1db8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 030a1db8 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x30a1db8u; recomp_jump(c, 0x30a1dbbu); return;
}

void fn_030a1dbb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 030a1dbb MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x30a1dbbu; recomp_jump(c, 0x30a1dbeu); return;
}

void fn_030a1dbe(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 030a1dbe MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x30a1dbeu; recomp_jump(c, 0x30a1dc1u); return;
}

void fn_030a1dc1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030a1dc1 RET */
}

void fn_030a2290(X86 *RECOMP_CTX c) {
    {   /* 030a2290 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a2290u; recomp_jump(c, 0x30a2291u); return;
}

void fn_030a2291(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030a2291 MOV ESI,ECX */
    c->eip = 0x30a2291u; recomp_jump(c, 0x30a2293u); return;
}

void fn_030a2293(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 030a2293 MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x30a2293u; recomp_jump(c, 0x30a229au); return;
}

void fn_030a229a(X86 *RECOMP_CTX c) {
    {   /* 030a229a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a229au; recomp_jump(c, 0x30a229bu); return;
}

void fn_030a229b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320d3b4u));  /* 030a229b MOV dword ptr [ESI],0x320d3b4 */
    c->eip = 0x30a229bu; recomp_jump(c, 0x30a22a1u); return;
}

void fn_030a22a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x320d3a8u));  /* 030a22a1 MOV dword ptr [ESI + 0x4],0x320d3a8 */
    c->eip = 0x30a22a1u; recomp_jump(c, 0x30a22a8u); return;
}

void fn_030a22a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 030a22a8 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x30a22a8u; recomp_jump(c, 0x30a22afu); return;
}

void fn_030a22af(X86 *RECOMP_CTX c) {
    {   /* 030a22af XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30a22afu; recomp_jump(c, 0x30a22b1u); return;
}

void fn_030a22b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 030a22b1 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x30a22b1u; recomp_jump(c, 0x30a22b4u); return;
}

void fn_030a22b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 030a22b4 MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x30a22b4u; recomp_jump(c, 0x30a22b7u); return;
}

void fn_030a22b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 030a22b7 MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x30a22b7u; recomp_jump(c, 0x30a22bau); return;
}

void fn_030a22ba(X86 *RECOMP_CTX c) {
    {   /* 030a22ba CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30a22c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30a22bau; recomp_jump(c, 0x30a22c0u); return;
}

void fn_030a22c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 030a22c0 MOV dword ptr [ESI + 0x30],EDI */
    c->eip = 0x30a22c0u; recomp_jump(c, 0x30a22c3u); return;
}

void fn_030a22c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 030a22c3 MOV dword ptr [ESI + 0x34],EDI */
    c->eip = 0x30a22c3u; recomp_jump(c, 0x30a22c6u); return;
}

void fn_030a22c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[7]));  /* 030a22c6 MOV dword ptr [ESI + 0x38],EDI */
    c->eip = 0x30a22c6u; recomp_jump(c, 0x30a22c9u); return;
}

void fn_030a22c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[7]));  /* 030a22c9 MOV dword ptr [ESI + 0x3c],EDI */
    c->eip = 0x30a22c9u; recomp_jump(c, 0x30a22ccu); return;
}

void fn_030a22cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[7]));  /* 030a22cc MOV dword ptr [ESI + 0x40],EDI */
    c->eip = 0x30a22ccu; recomp_jump(c, 0x30a22cfu); return;
}

void fn_030a22cf(X86 *RECOMP_CTX c) {
    {   /* 030a22cf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30a22cfu; recomp_jump(c, 0x30a22d0u); return;
}

void fn_030a22d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030a22d0 MOV EAX,ESI */
    c->eip = 0x30a22d0u; recomp_jump(c, 0x30a22d2u); return;
}

void fn_030a22d2(X86 *RECOMP_CTX c) {
    {   /* 030a22d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30a22d2u; recomp_jump(c, 0x30a22d3u); return;
}

void fn_030a22d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030a22d3 RET */
}

void fn_030a26e0(X86 *RECOMP_CTX c) {
    {   /* 030a26e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a26e0u; recomp_jump(c, 0x30a26e1u); return;
}

void fn_030a26e1(X86 *RECOMP_CTX c) {
    {   /* 030a26e1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30a26e1u; recomp_jump(c, 0x30a26e3u); return;
}

void fn_030a26e3(X86 *RECOMP_CTX c) {
    {   /* 030a26e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a26e3u; recomp_jump(c, 0x30a26e4u); return;
}

void fn_030a26e4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030a26e4 MOV ESI,ECX */
    c->eip = 0x30a26e4u; recomp_jump(c, 0x30a26e6u); return;
}

void fn_030a26e6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320d3f8u));  /* 030a26e6 MOV dword ptr [ESI],0x320d3f8 */
    c->eip = 0x30a26e6u; recomp_jump(c, 0x30a26ecu); return;
}

void fn_030a26ec(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 030a26ec MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x30a26ecu; recomp_jump(c, 0x30a26efu); return;
}

void fn_030a26ef(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5u), (uint8_t)((uint8_t)c->r[3]));  /* 030a26ef MOV byte ptr [ESI + 0x5],BL */
    c->eip = 0x30a26efu; recomp_jump(c, 0x30a26f2u); return;
}

void fn_030a26f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 030a26f2 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x30a26f2u; recomp_jump(c, 0x30a26f5u); return;
}

void fn_030a26f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 030a26f5 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x30a26f5u; recomp_jump(c, 0x30a26f8u); return;
}

void fn_030a26f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 030a26f8 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x30a26f8u; recomp_jump(c, 0x30a26fbu); return;
}

void fn_030a26fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 030a26fb MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x30a26fbu; recomp_jump(c, 0x30a26feu); return;
}

void fn_030a26fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x50u);  /* 030a26fe LEA ECX,dword ptr [ESI + 0x50] */
    c->eip = 0x30a26feu; recomp_jump(c, 0x30a2701u); return;
}

void fn_030a2701(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x24u), (uint8_t)((uint8_t)c->r[3]));  /* 030a2701 MOV byte ptr [ESI + 0x24],BL */
    c->eip = 0x30a2701u; recomp_jump(c, 0x30a2704u); return;
}

void fn_030a2704(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 030a2704 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x30a2704u; recomp_jump(c, 0x30a2707u); return;
}

void fn_030a2707(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x2cu), (uint16_t)((uint16_t)c->r[3]));  /* 030a2707 MOV word ptr [ESI + 0x2c],BX */
    c->eip = 0x30a2707u; recomp_jump(c, 0x30a270bu); return;
}

void fn_030a270b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x40u), (uint8_t)((uint8_t)c->r[3]));  /* 030a270b MOV byte ptr [ESI + 0x40],BL */
    c->eip = 0x30a270bu; recomp_jump(c, 0x30a270eu); return;
}

void fn_030a270e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x41u), (uint8_t)(0x1u));  /* 030a270e MOV byte ptr [ESI + 0x41],0x1 */
    c->eip = 0x30a270eu; recomp_jump(c, 0x30a2712u); return;
}

void fn_030a2712(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x42u), (uint16_t)((uint16_t)c->r[3]));  /* 030a2712 MOV word ptr [ESI + 0x42],BX */
    c->eip = 0x30a2712u; recomp_jump(c, 0x30a2716u); return;
}

void fn_030a2716(X86 *RECOMP_CTX c) {
    {   /* 030a2716 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30a271cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30a2716u; recomp_jump(c, 0x30a271cu); return;
}

void fn_030a271c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 030a271c MOV dword ptr [ESI + 0x70],EBX */
    c->eip = 0x30a271cu; recomp_jump(c, 0x30a271fu); return;
}

void fn_030a271f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 030a271f MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x30a271fu; recomp_jump(c, 0x30a2722u); return;
}

void fn_030a2722(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 030a2722 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x30a2722u; recomp_jump(c, 0x30a2725u); return;
}

void fn_030a2725(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x94u);  /* 030a2725 LEA ECX,dword ptr [ESI + 0x94] */
    c->eip = 0x30a2725u; recomp_jump(c, 0x30a272bu); return;
}

void fn_030a272b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 030a272b MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x30a272bu; recomp_jump(c, 0x30a272eu); return;
}

void fn_030a272e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 030a272e MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x30a272eu; recomp_jump(c, 0x30a2734u); return;
}

void fn_030a2734(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x84u), (uint8_t)(0x1u));  /* 030a2734 MOV byte ptr [ESI + 0x84],0x1 */
    c->eip = 0x30a2734u; recomp_jump(c, 0x30a273bu); return;
}

void fn_030a273b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x85u), (uint8_t)((uint8_t)c->r[3]));  /* 030a273b MOV byte ptr [ESI + 0x85],BL */
    c->eip = 0x30a273bu; recomp_jump(c, 0x30a2741u); return;
}

void fn_030a2741(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 030a2741 MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x30a2741u; recomp_jump(c, 0x30a2747u); return;
}

void fn_030a2747(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 030a2747 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x30a2747u; recomp_jump(c, 0x30a274du); return;
}

void fn_030a274d(X86 *RECOMP_CTX c) {
    {   /* 030a274d CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30a2753u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30a274du; recomp_jump(c, 0x30a2753u); return;
}

void fn_030a2753(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030a2753 MOV EAX,ESI */
    c->eip = 0x30a2753u; recomp_jump(c, 0x30a2755u); return;
}

void fn_030a2755(X86 *RECOMP_CTX c) {
    {   /* 030a2755 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30a2755u; recomp_jump(c, 0x30a2756u); return;
}

void fn_030a2756(X86 *RECOMP_CTX c) {
    {   /* 030a2756 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30a2756u; recomp_jump(c, 0x30a2757u); return;
}

void fn_030a2757(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030a2757 RET */
}

void fn_030a2980(X86 *RECOMP_CTX c) {
    {   /* 030a2980 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a2980u; recomp_jump(c, 0x30a2981u); return;
}

void fn_030a2981(X86 *RECOMP_CTX c) {
    {   /* 030a2981 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30a2981u; recomp_jump(c, 0x30a2983u); return;
}

void fn_030a2983(X86 *RECOMP_CTX c) {
    {   /* 030a2983 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30a2983u; recomp_jump(c, 0x30a2984u); return;
}

void fn_030a2984(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030a2984 MOV ESI,ECX */
    c->eip = 0x30a2984u; recomp_jump(c, 0x30a2986u); return;
}

void fn_030a2986(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x320d488u));  /* 030a2986 MOV dword ptr [ESI],0x320d488 */
    c->eip = 0x30a2986u; recomp_jump(c, 0x30a298cu); return;
}

void fn_030a298c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4u), (uint8_t)((uint8_t)c->r[3]));  /* 030a298c MOV byte ptr [ESI + 0x4],BL */
    c->eip = 0x30a298cu; recomp_jump(c, 0x30a298fu); return;
}

void fn_030a298f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 030a298f MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x30a298fu; recomp_jump(c, 0x30a2992u); return;
}

void fn_030a2992(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 030a2992 MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x30a2992u; recomp_jump(c, 0x30a2995u); return;
}

void fn_030a2995(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 030a2995 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x30a2995u; recomp_jump(c, 0x30a2998u); return;
}

void fn_030a2998(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 030a2998 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x30a2998u; recomp_jump(c, 0x30a299bu); return;
}

void fn_030a299b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 030a299b LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x30a299bu; recomp_jump(c, 0x30a299eu); return;
}

void fn_030a299e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 030a299e MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x30a299eu; recomp_jump(c, 0x30a29a1u); return;
}

void fn_030a29a1(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x24u), (uint16_t)((uint16_t)c->r[3]));  /* 030a29a1 MOV word ptr [ESI + 0x24],BX */
    c->eip = 0x30a29a1u; recomp_jump(c, 0x30a29a5u); return;
}

void fn_030a29a5(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x26u), (uint16_t)((uint16_t)c->r[3]));  /* 030a29a5 MOV word ptr [ESI + 0x26],BX */
    c->eip = 0x30a29a5u; recomp_jump(c, 0x30a29a9u); return;
}

void fn_030a29a9(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x30u), (uint16_t)((uint16_t)c->r[3]));  /* 030a29a9 MOV word ptr [ESI + 0x30],BX */
    c->eip = 0x30a29a9u; recomp_jump(c, 0x30a29adu); return;
}

void fn_030a29ad(X86 *RECOMP_CTX c) {
    {   /* 030a29ad CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30a29b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30a29adu; recomp_jump(c, 0x30a29b3u); return;
}

void fn_030a29b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 030a29b3 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x30a29b3u; recomp_jump(c, 0x30a29b6u); return;
}

void fn_030a29b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 030a29b6 MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x30a29b6u; recomp_jump(c, 0x30a29b9u); return;
}

void fn_030a29b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 030a29b9 MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x30a29b9u; recomp_jump(c, 0x30a29bcu); return;
}

void fn_030a29bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 030a29bc MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x30a29bcu; recomp_jump(c, 0x30a29bfu); return;
}

void fn_030a29bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 030a29bf MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x30a29bfu; recomp_jump(c, 0x30a29c2u); return;
}

void fn_030a29c2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x68u), (uint8_t)(0x1u));  /* 030a29c2 MOV byte ptr [ESI + 0x68],0x1 */
    c->eip = 0x30a29c2u; recomp_jump(c, 0x30a29c6u); return;
}

void fn_030a29c6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030a29c6 MOV EAX,ESI */
    c->eip = 0x30a29c6u; recomp_jump(c, 0x30a29c8u); return;
}

void fn_030a29c8(X86 *RECOMP_CTX c) {
    {   /* 030a29c8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30a29c8u; recomp_jump(c, 0x30a29c9u); return;
}

void fn_030a29c9(X86 *RECOMP_CTX c) {
    {   /* 030a29c9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30a29c9u; recomp_jump(c, 0x30a29cau); return;
}

void fn_030a29ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030a29ca RET */
}

void fn_030ae2d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 030ae2d0 MOV EAX,ECX */
    c->eip = 0x30ae2d0u; recomp_jump(c, 0x30ae2d2u); return;
}

void fn_030ae2d2(X86 *RECOMP_CTX c) {
    {   /* 030ae2d2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30ae2d2u; recomp_jump(c, 0x30ae2d4u); return;
}

void fn_030ae2d4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 030ae2d4 MOV dword ptr [EAX],ECX */
    c->eip = 0x30ae2d4u; recomp_jump(c, 0x30ae2d6u); return;
}

void fn_030ae2d6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 030ae2d6 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x30ae2d6u; recomp_jump(c, 0x30ae2d9u); return;
}

void fn_030ae2d9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 030ae2d9 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x30ae2d9u; recomp_jump(c, 0x30ae2dcu); return;
}

void fn_030ae2dc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 030ae2dc MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x30ae2dcu; recomp_jump(c, 0x30ae2dfu); return;
}

void fn_030ae2df(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 030ae2df MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x30ae2dfu; recomp_jump(c, 0x30ae2e2u); return;
}

void fn_030ae2e2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 030ae2e2 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x30ae2e2u; recomp_jump(c, 0x30ae2e5u); return;
}

void fn_030ae2e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030ae2e5 RET */
}

void fn_030b0502(X86 *RECOMP_CTX c) {
    {   /* 030b0502 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0502u; recomp_jump(c, 0x30b0504u); return;
}

void fn_030b0504(X86 *RECOMP_CTX c) {
    {   /* 030b0504 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0504u; recomp_jump(c, 0x30b0505u); return;
}

void fn_030b0505(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0505 MOV EDI,ECX */
    c->eip = 0x30b0505u; recomp_jump(c, 0x30b0507u); return;
}

void fn_030b0507(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0507u; recomp_jump(c, 0x30b050du); return; }  /* 030b0507 JE 0x30b050d */
    c->eip = 0x30b0507u; recomp_jump(c, 0x30b0509u); return;
}

void fn_030b0509(X86 *RECOMP_CTX c) {
    {   /* 030b0509 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0509u; recomp_jump(c, 0x30b050bu); return;
}

void fn_030b050b(X86 *RECOMP_CTX c) {
    {   /* 030b050b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b050bu; recomp_jump(c, 0x30b050cu); return;
}

void fn_030b050c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b050c RET */
}

void fn_030b050d(X86 *RECOMP_CTX c) {
    {   /* 030b050d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b050du; recomp_jump(c, 0x30b050eu); return;
}

void fn_030b050e(X86 *RECOMP_CTX c) {
    {   /* 030b050e PUSH 0x980 */
        uint32_t v_ = 0x980u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b050eu; recomp_jump(c, 0x30b0513u); return;
}

void fn_030b0513(X86 *RECOMP_CTX c) {
    {   /* 030b0513 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0518u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0513u; recomp_jump(c, 0x30b0518u); return;
}

void fn_030b0518(X86 *RECOMP_CTX c) {
    {   /* 030b0518 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0518u; recomp_jump(c, 0x30b051au); return;
}

void fn_030b051a(X86 *RECOMP_CTX c) {
    {   /* 030b051a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b051au; recomp_jump(c, 0x30b051bu); return;
}

void fn_030b051b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b051bu; recomp_jump(c, 0x30b0528u); return; }  /* 030b051b JE 0x30b0528 */
    c->eip = 0x30b051bu; recomp_jump(c, 0x30b051du); return;
}

void fn_030b051d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b051d MOV ECX,EAX */
    c->eip = 0x30b051du; recomp_jump(c, 0x30b051fu); return;
}

void fn_030b051f(X86 *RECOMP_CTX c) {
    {   /* 030b051f CALL 0x30f4770 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0524u);
        recomp_call(c, 0x30f4770u);
    }
    c->eip = 0x30b051fu; recomp_jump(c, 0x30b0524u); return;
}

void fn_030b0524(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0524 MOV ESI,EAX */
    c->eip = 0x30b0524u; recomp_jump(c, 0x30b0526u); return;
}

void fn_030b0526(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0526u; recomp_jump(c, 0x30b052au); return;  /* 030b0526 JMP 0x30b052a */
}

void fn_030b0528(X86 *RECOMP_CTX c) {
    {   /* 030b0528 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0528u; recomp_jump(c, 0x30b052au); return;
}

void fn_030b052a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b052a MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b052au; recomp_jump(c, 0x30b052cu); return;
}

void fn_030b052c(X86 *RECOMP_CTX c) {
    {   /* 030b052c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b052cu; recomp_jump(c, 0x30b052du); return;
}

void fn_030b052d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b052d MOV ECX,ESI */
    c->eip = 0x30b052du; recomp_jump(c, 0x30b052fu); return;
}

void fn_030b052f(X86 *RECOMP_CTX c) {
    {   /* 030b052f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0532u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b052fu; recomp_jump(c, 0x30b0532u); return;
}

void fn_030b0532(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0532 MOV EDI,EAX */
    c->eip = 0x30b0532u; recomp_jump(c, 0x30b0534u); return;
}

void fn_030b0534(X86 *RECOMP_CTX c) {
    {   /* 030b0534 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0534u; recomp_jump(c, 0x30b0536u); return;
}

void fn_030b0536(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0536u; recomp_jump(c, 0x30b053fu); return; }  /* 030b0536 JNE 0x30b053f */
    c->eip = 0x30b0536u; recomp_jump(c, 0x30b0538u); return;
}

void fn_030b0538(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0538 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0538u; recomp_jump(c, 0x30b053au); return;
}

void fn_030b053a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b053a MOV ECX,ESI */
    c->eip = 0x30b053au; recomp_jump(c, 0x30b053cu); return;
}

void fn_030b053c(X86 *RECOMP_CTX c) {
    {   /* 030b053c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b053fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b053cu; recomp_jump(c, 0x30b053fu); return;
}

void fn_030b053f(X86 *RECOMP_CTX c) {
    {   /* 030b053f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b053fu; recomp_jump(c, 0x30b0540u); return;
}

void fn_030b0540(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0540 MOV EAX,EDI */
    c->eip = 0x30b0540u; recomp_jump(c, 0x30b0542u); return;
}

void fn_030b0542(X86 *RECOMP_CTX c) {
    {   /* 030b0542 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0542u; recomp_jump(c, 0x30b0543u); return;
}

void fn_030b0543(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0543 RET */
}

void fn_030b0544(X86 *RECOMP_CTX c) {
    {   /* 030b0544 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0544u; recomp_jump(c, 0x30b0546u); return;
}

void fn_030b0546(X86 *RECOMP_CTX c) {
    {   /* 030b0546 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0546u; recomp_jump(c, 0x30b0547u); return;
}

void fn_030b0547(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0547 MOV EDI,ECX */
    c->eip = 0x30b0547u; recomp_jump(c, 0x30b0549u); return;
}

void fn_030b0549(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0549u; recomp_jump(c, 0x30b054fu); return; }  /* 030b0549 JE 0x30b054f */
    c->eip = 0x30b0549u; recomp_jump(c, 0x30b054bu); return;
}

void fn_030b054b(X86 *RECOMP_CTX c) {
    {   /* 030b054b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b054bu; recomp_jump(c, 0x30b054du); return;
}

void fn_030b054d(X86 *RECOMP_CTX c) {
    {   /* 030b054d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b054du; recomp_jump(c, 0x30b054eu); return;
}

void fn_030b054e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b054e RET */
}

void fn_030b054f(X86 *RECOMP_CTX c) {
    {   /* 030b054f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b054fu; recomp_jump(c, 0x30b0550u); return;
}

void fn_030b0550(X86 *RECOMP_CTX c) {
    {   /* 030b0550 PUSH 0x768 */
        uint32_t v_ = 0x768u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0550u; recomp_jump(c, 0x30b0555u); return;
}

void fn_030b0555(X86 *RECOMP_CTX c) {
    {   /* 030b0555 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b055au);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0555u; recomp_jump(c, 0x30b055au); return;
}

void fn_030b055a(X86 *RECOMP_CTX c) {
    {   /* 030b055a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b055au; recomp_jump(c, 0x30b055cu); return;
}

void fn_030b055c(X86 *RECOMP_CTX c) {
    {   /* 030b055c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b055cu; recomp_jump(c, 0x30b055du); return;
}

void fn_030b055d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b055du; recomp_jump(c, 0x30b056au); return; }  /* 030b055d JE 0x30b056a */
    c->eip = 0x30b055du; recomp_jump(c, 0x30b055fu); return;
}

void fn_030b055f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b055f MOV ECX,EAX */
    c->eip = 0x30b055fu; recomp_jump(c, 0x30b0561u); return;
}

void fn_030b0561(X86 *RECOMP_CTX c) {
    {   /* 030b0561 CALL 0x30df160 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0566u);
        recomp_call(c, 0x30df160u);
    }
    c->eip = 0x30b0561u; recomp_jump(c, 0x30b0566u); return;
}

void fn_030b0566(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0566 MOV ESI,EAX */
    c->eip = 0x30b0566u; recomp_jump(c, 0x30b0568u); return;
}

void fn_030b0568(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0568u; recomp_jump(c, 0x30b056cu); return;  /* 030b0568 JMP 0x30b056c */
}

void fn_030b056a(X86 *RECOMP_CTX c) {
    {   /* 030b056a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b056au; recomp_jump(c, 0x30b056cu); return;
}

void fn_030b056c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b056c MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b056cu; recomp_jump(c, 0x30b056eu); return;
}

void fn_030b056e(X86 *RECOMP_CTX c) {
    {   /* 030b056e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b056eu; recomp_jump(c, 0x30b056fu); return;
}

void fn_030b056f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b056f MOV ECX,ESI */
    c->eip = 0x30b056fu; recomp_jump(c, 0x30b0571u); return;
}

void fn_030b0571(X86 *RECOMP_CTX c) {
    {   /* 030b0571 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0574u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0571u; recomp_jump(c, 0x30b0574u); return;
}

void fn_030b0574(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0574 MOV EDI,EAX */
    c->eip = 0x30b0574u; recomp_jump(c, 0x30b0576u); return;
}

void fn_030b0576(X86 *RECOMP_CTX c) {
    {   /* 030b0576 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0576u; recomp_jump(c, 0x30b0578u); return;
}

void fn_030b0578(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0578u; recomp_jump(c, 0x30b0581u); return; }  /* 030b0578 JNE 0x30b0581 */
    c->eip = 0x30b0578u; recomp_jump(c, 0x30b057au); return;
}

void fn_030b057a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b057a MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b057au; recomp_jump(c, 0x30b057cu); return;
}

void fn_030b057c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b057c MOV ECX,ESI */
    c->eip = 0x30b057cu; recomp_jump(c, 0x30b057eu); return;
}

void fn_030b057e(X86 *RECOMP_CTX c) {
    {   /* 030b057e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0581u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b057eu; recomp_jump(c, 0x30b0581u); return;
}

void fn_030b0581(X86 *RECOMP_CTX c) {
    {   /* 030b0581 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0581u; recomp_jump(c, 0x30b0582u); return;
}

void fn_030b0582(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0582 MOV EAX,EDI */
    c->eip = 0x30b0582u; recomp_jump(c, 0x30b0584u); return;
}

void fn_030b0584(X86 *RECOMP_CTX c) {
    {   /* 030b0584 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0584u; recomp_jump(c, 0x30b0585u); return;
}

void fn_030b0585(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0585 RET */
}

void fn_030b0586(X86 *RECOMP_CTX c) {
    {   /* 030b0586 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0586u; recomp_jump(c, 0x30b0588u); return;
}

void fn_030b0588(X86 *RECOMP_CTX c) {
    {   /* 030b0588 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0588u; recomp_jump(c, 0x30b0589u); return;
}

void fn_030b0589(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0589 MOV EDI,ECX */
    c->eip = 0x30b0589u; recomp_jump(c, 0x30b058bu); return;
}

void fn_030b058b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b058bu; recomp_jump(c, 0x30b0591u); return; }  /* 030b058b JE 0x30b0591 */
    c->eip = 0x30b058bu; recomp_jump(c, 0x30b058du); return;
}

void fn_030b058d(X86 *RECOMP_CTX c) {
    {   /* 030b058d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b058du; recomp_jump(c, 0x30b058fu); return;
}

void fn_030b058f(X86 *RECOMP_CTX c) {
    {   /* 030b058f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b058fu; recomp_jump(c, 0x30b0590u); return;
}

void fn_030b0590(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0590 RET */
}

void fn_030b0591(X86 *RECOMP_CTX c) {
    {   /* 030b0591 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0591u; recomp_jump(c, 0x30b0592u); return;
}

void fn_030b0592(X86 *RECOMP_CTX c) {
    {   /* 030b0592 PUSH 0x854 */
        uint32_t v_ = 0x854u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0592u; recomp_jump(c, 0x30b0597u); return;
}

void fn_030b0597(X86 *RECOMP_CTX c) {
    {   /* 030b0597 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b059cu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0597u; recomp_jump(c, 0x30b059cu); return;
}

void fn_030b059c(X86 *RECOMP_CTX c) {
    {   /* 030b059c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b059cu; recomp_jump(c, 0x30b059eu); return;
}

void fn_030b059e(X86 *RECOMP_CTX c) {
    {   /* 030b059e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b059eu; recomp_jump(c, 0x30b059fu); return;
}

void fn_030b059f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b059fu; recomp_jump(c, 0x30b05acu); return; }  /* 030b059f JE 0x30b05ac */
    c->eip = 0x30b059fu; recomp_jump(c, 0x30b05a1u); return;
}

void fn_030b05a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b05a1 MOV ECX,EAX */
    c->eip = 0x30b05a1u; recomp_jump(c, 0x30b05a3u); return;
}

void fn_030b05a3(X86 *RECOMP_CTX c) {
    {   /* 030b05a3 CALL 0x3108b30 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b05a8u);
        recomp_call(c, 0x3108b30u);
    }
    c->eip = 0x30b05a3u; recomp_jump(c, 0x30b05a8u); return;
}

void fn_030b05a8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b05a8 MOV ESI,EAX */
    c->eip = 0x30b05a8u; recomp_jump(c, 0x30b05aau); return;
}

void fn_030b05aa(X86 *RECOMP_CTX c) {
    c->eip = 0x30b05aau; recomp_jump(c, 0x30b05aeu); return;  /* 030b05aa JMP 0x30b05ae */
}

void fn_030b05ac(X86 *RECOMP_CTX c) {
    {   /* 030b05ac XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b05acu; recomp_jump(c, 0x30b05aeu); return;
}

void fn_030b05ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b05ae MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b05aeu; recomp_jump(c, 0x30b05b0u); return;
}

void fn_030b05b0(X86 *RECOMP_CTX c) {
    {   /* 030b05b0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b05b0u; recomp_jump(c, 0x30b05b1u); return;
}

void fn_030b05b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b05b1 MOV ECX,ESI */
    c->eip = 0x30b05b1u; recomp_jump(c, 0x30b05b3u); return;
}

void fn_030b05b3(X86 *RECOMP_CTX c) {
    {   /* 030b05b3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b05b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b05b3u; recomp_jump(c, 0x30b05b6u); return;
}

void fn_030b05b6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b05b6 MOV EDI,EAX */
    c->eip = 0x30b05b6u; recomp_jump(c, 0x30b05b8u); return;
}

void fn_030b05b8(X86 *RECOMP_CTX c) {
    {   /* 030b05b8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b05b8u; recomp_jump(c, 0x30b05bau); return;
}

void fn_030b05ba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b05bau; recomp_jump(c, 0x30b05c3u); return; }  /* 030b05ba JNE 0x30b05c3 */
    c->eip = 0x30b05bau; recomp_jump(c, 0x30b05bcu); return;
}

void fn_030b05bc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b05bc MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b05bcu; recomp_jump(c, 0x30b05beu); return;
}

void fn_030b05be(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b05be MOV ECX,ESI */
    c->eip = 0x30b05beu; recomp_jump(c, 0x30b05c0u); return;
}

void fn_030b05c0(X86 *RECOMP_CTX c) {
    {   /* 030b05c0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b05c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b05c0u; recomp_jump(c, 0x30b05c3u); return;
}

void fn_030b05c3(X86 *RECOMP_CTX c) {
    {   /* 030b05c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b05c3u; recomp_jump(c, 0x30b05c4u); return;
}

void fn_030b05c4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b05c4 MOV EAX,EDI */
    c->eip = 0x30b05c4u; recomp_jump(c, 0x30b05c6u); return;
}

void fn_030b05c6(X86 *RECOMP_CTX c) {
    {   /* 030b05c6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b05c6u; recomp_jump(c, 0x30b05c7u); return;
}

void fn_030b05c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b05c7 RET */
}

void fn_030b05c8(X86 *RECOMP_CTX c) {
    {   /* 030b05c8 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b05c8u; recomp_jump(c, 0x30b05cau); return;
}

void fn_030b05ca(X86 *RECOMP_CTX c) {
    {   /* 030b05ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b05cau; recomp_jump(c, 0x30b05cbu); return;
}

void fn_030b05cb(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b05cb MOV EDI,ECX */
    c->eip = 0x30b05cbu; recomp_jump(c, 0x30b05cdu); return;
}

void fn_030b05cd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b05cdu; recomp_jump(c, 0x30b05d3u); return; }  /* 030b05cd JE 0x30b05d3 */
    c->eip = 0x30b05cdu; recomp_jump(c, 0x30b05cfu); return;
}

void fn_030b05cf(X86 *RECOMP_CTX c) {
    {   /* 030b05cf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b05cfu; recomp_jump(c, 0x30b05d1u); return;
}

void fn_030b05d1(X86 *RECOMP_CTX c) {
    {   /* 030b05d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b05d1u; recomp_jump(c, 0x30b05d2u); return;
}

void fn_030b05d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b05d2 RET */
}

void fn_030b05d3(X86 *RECOMP_CTX c) {
    {   /* 030b05d3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b05d3u; recomp_jump(c, 0x30b05d4u); return;
}

void fn_030b05d4(X86 *RECOMP_CTX c) {
    {   /* 030b05d4 PUSH 0x1fc */
        uint32_t v_ = 0x1fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b05d4u; recomp_jump(c, 0x30b05d9u); return;
}

void fn_030b05d9(X86 *RECOMP_CTX c) {
    {   /* 030b05d9 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b05deu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b05d9u; recomp_jump(c, 0x30b05deu); return;
}

void fn_030b05de(X86 *RECOMP_CTX c) {
    {   /* 030b05de TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b05deu; recomp_jump(c, 0x30b05e0u); return;
}

void fn_030b05e0(X86 *RECOMP_CTX c) {
    {   /* 030b05e0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b05e0u; recomp_jump(c, 0x30b05e1u); return;
}

void fn_030b05e1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b05e1u; recomp_jump(c, 0x30b05eeu); return; }  /* 030b05e1 JE 0x30b05ee */
    c->eip = 0x30b05e1u; recomp_jump(c, 0x30b05e3u); return;
}

void fn_030b05e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b05e3 MOV ECX,EAX */
    c->eip = 0x30b05e3u; recomp_jump(c, 0x30b05e5u); return;
}

void fn_030b05e5(X86 *RECOMP_CTX c) {
    {   /* 030b05e5 CALL 0x30ea460 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b05eau);
        recomp_call(c, 0x30ea460u);
    }
    c->eip = 0x30b05e5u; recomp_jump(c, 0x30b05eau); return;
}

void fn_030b05ea(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b05ea MOV ESI,EAX */
    c->eip = 0x30b05eau; recomp_jump(c, 0x30b05ecu); return;
}

void fn_030b05ec(X86 *RECOMP_CTX c) {
    c->eip = 0x30b05ecu; recomp_jump(c, 0x30b05f0u); return;  /* 030b05ec JMP 0x30b05f0 */
}

void fn_030b05ee(X86 *RECOMP_CTX c) {
    {   /* 030b05ee XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b05eeu; recomp_jump(c, 0x30b05f0u); return;
}

void fn_030b05f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b05f0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b05f0u; recomp_jump(c, 0x30b05f2u); return;
}

void fn_030b05f2(X86 *RECOMP_CTX c) {
    {   /* 030b05f2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b05f2u; recomp_jump(c, 0x30b05f3u); return;
}

void fn_030b05f3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b05f3 MOV ECX,ESI */
    c->eip = 0x30b05f3u; recomp_jump(c, 0x30b05f5u); return;
}

void fn_030b05f5(X86 *RECOMP_CTX c) {
    {   /* 030b05f5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b05f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b05f5u; recomp_jump(c, 0x30b05f8u); return;
}

void fn_030b05f8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b05f8 MOV EDI,EAX */
    c->eip = 0x30b05f8u; recomp_jump(c, 0x30b05fau); return;
}

void fn_030b05fa(X86 *RECOMP_CTX c) {
    {   /* 030b05fa TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b05fau; recomp_jump(c, 0x30b05fcu); return;
}

void fn_030b05fc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b05fcu; recomp_jump(c, 0x30b0605u); return; }  /* 030b05fc JNE 0x30b0605 */
    c->eip = 0x30b05fcu; recomp_jump(c, 0x30b05feu); return;
}

void fn_030b05fe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b05fe MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b05feu; recomp_jump(c, 0x30b0600u); return;
}

void fn_030b0600(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0600 MOV ECX,ESI */
    c->eip = 0x30b0600u; recomp_jump(c, 0x30b0602u); return;
}

void fn_030b0602(X86 *RECOMP_CTX c) {
    {   /* 030b0602 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0605u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0602u; recomp_jump(c, 0x30b0605u); return;
}

void fn_030b0605(X86 *RECOMP_CTX c) {
    {   /* 030b0605 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0605u; recomp_jump(c, 0x30b0606u); return;
}

void fn_030b0606(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0606 MOV EAX,EDI */
    c->eip = 0x30b0606u; recomp_jump(c, 0x30b0608u); return;
}

void fn_030b0608(X86 *RECOMP_CTX c) {
    {   /* 030b0608 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0608u; recomp_jump(c, 0x30b0609u); return;
}

void fn_030b0609(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0609 RET */
}

void fn_030b060a(X86 *RECOMP_CTX c) {
    {   /* 030b060a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b060au; recomp_jump(c, 0x30b060cu); return;
}

void fn_030b060c(X86 *RECOMP_CTX c) {
    {   /* 030b060c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b060cu; recomp_jump(c, 0x30b060du); return;
}

void fn_030b060d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b060d MOV EDI,ECX */
    c->eip = 0x30b060du; recomp_jump(c, 0x30b060fu); return;
}

void fn_030b060f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b060fu; recomp_jump(c, 0x30b0615u); return; }  /* 030b060f JE 0x30b0615 */
    c->eip = 0x30b060fu; recomp_jump(c, 0x30b0611u); return;
}

void fn_030b0611(X86 *RECOMP_CTX c) {
    {   /* 030b0611 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0611u; recomp_jump(c, 0x30b0613u); return;
}

void fn_030b0613(X86 *RECOMP_CTX c) {
    {   /* 030b0613 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0613u; recomp_jump(c, 0x30b0614u); return;
}

void fn_030b0614(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0614 RET */
}

void fn_030b0615(X86 *RECOMP_CTX c) {
    {   /* 030b0615 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0615u; recomp_jump(c, 0x30b0616u); return;
}

void fn_030b0616(X86 *RECOMP_CTX c) {
    {   /* 030b0616 PUSH 0x10c */
        uint32_t v_ = 0x10cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0616u; recomp_jump(c, 0x30b061bu); return;
}

void fn_030b061b(X86 *RECOMP_CTX c) {
    {   /* 030b061b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0620u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b061bu; recomp_jump(c, 0x30b0620u); return;
}

void fn_030b0620(X86 *RECOMP_CTX c) {
    {   /* 030b0620 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0620u; recomp_jump(c, 0x30b0622u); return;
}

void fn_030b0622(X86 *RECOMP_CTX c) {
    {   /* 030b0622 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0622u; recomp_jump(c, 0x30b0623u); return;
}

void fn_030b0623(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0623u; recomp_jump(c, 0x30b0630u); return; }  /* 030b0623 JE 0x30b0630 */
    c->eip = 0x30b0623u; recomp_jump(c, 0x30b0625u); return;
}

void fn_030b0625(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0625 MOV ECX,EAX */
    c->eip = 0x30b0625u; recomp_jump(c, 0x30b0627u); return;
}

void fn_030b0627(X86 *RECOMP_CTX c) {
    {   /* 030b0627 CALL 0x31106b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b062cu);
        recomp_call(c, 0x31106b0u);
    }
    c->eip = 0x30b0627u; recomp_jump(c, 0x30b062cu); return;
}

void fn_030b062c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b062c MOV ESI,EAX */
    c->eip = 0x30b062cu; recomp_jump(c, 0x30b062eu); return;
}

void fn_030b062e(X86 *RECOMP_CTX c) {
    c->eip = 0x30b062eu; recomp_jump(c, 0x30b0632u); return;  /* 030b062e JMP 0x30b0632 */
}

void fn_030b0630(X86 *RECOMP_CTX c) {
    {   /* 030b0630 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0630u; recomp_jump(c, 0x30b0632u); return;
}

void fn_030b0632(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0632 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0632u; recomp_jump(c, 0x30b0634u); return;
}

void fn_030b0634(X86 *RECOMP_CTX c) {
    {   /* 030b0634 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0634u; recomp_jump(c, 0x30b0635u); return;
}

void fn_030b0635(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0635 MOV ECX,ESI */
    c->eip = 0x30b0635u; recomp_jump(c, 0x30b0637u); return;
}

void fn_030b0637(X86 *RECOMP_CTX c) {
    {   /* 030b0637 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b063au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0637u; recomp_jump(c, 0x30b063au); return;
}

void fn_030b063a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b063a MOV EDI,EAX */
    c->eip = 0x30b063au; recomp_jump(c, 0x30b063cu); return;
}

void fn_030b063c(X86 *RECOMP_CTX c) {
    {   /* 030b063c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b063cu; recomp_jump(c, 0x30b063eu); return;
}

void fn_030b063e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b063eu; recomp_jump(c, 0x30b0647u); return; }  /* 030b063e JNE 0x30b0647 */
    c->eip = 0x30b063eu; recomp_jump(c, 0x30b0640u); return;
}

void fn_030b0640(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0640 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0640u; recomp_jump(c, 0x30b0642u); return;
}

void fn_030b0642(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0642 MOV ECX,ESI */
    c->eip = 0x30b0642u; recomp_jump(c, 0x30b0644u); return;
}

void fn_030b0644(X86 *RECOMP_CTX c) {
    {   /* 030b0644 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0647u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0644u; recomp_jump(c, 0x30b0647u); return;
}

void fn_030b0647(X86 *RECOMP_CTX c) {
    {   /* 030b0647 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0647u; recomp_jump(c, 0x30b0648u); return;
}

void fn_030b0648(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0648 MOV EAX,EDI */
    c->eip = 0x30b0648u; recomp_jump(c, 0x30b064au); return;
}

void fn_030b064a(X86 *RECOMP_CTX c) {
    {   /* 030b064a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b064au; recomp_jump(c, 0x30b064bu); return;
}

void fn_030b064b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b064b RET */
}

void fn_030b064c(X86 *RECOMP_CTX c) {
    {   /* 030b064c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b064cu; recomp_jump(c, 0x30b064eu); return;
}

void fn_030b064e(X86 *RECOMP_CTX c) {
    {   /* 030b064e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b064eu; recomp_jump(c, 0x30b064fu); return;
}

void fn_030b064f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b064f MOV EDI,ECX */
    c->eip = 0x30b064fu; recomp_jump(c, 0x30b0651u); return;
}

void fn_030b0651(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0651u; recomp_jump(c, 0x30b0657u); return; }  /* 030b0651 JE 0x30b0657 */
    c->eip = 0x30b0651u; recomp_jump(c, 0x30b0653u); return;
}

void fn_030b0653(X86 *RECOMP_CTX c) {
    {   /* 030b0653 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0653u; recomp_jump(c, 0x30b0655u); return;
}

void fn_030b0655(X86 *RECOMP_CTX c) {
    {   /* 030b0655 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0655u; recomp_jump(c, 0x30b0656u); return;
}

void fn_030b0656(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0656 RET */
}

void fn_030b0657(X86 *RECOMP_CTX c) {
    {   /* 030b0657 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0657u; recomp_jump(c, 0x30b0658u); return;
}

void fn_030b0658(X86 *RECOMP_CTX c) {
    {   /* 030b0658 PUSH 0x2cc */
        uint32_t v_ = 0x2ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0658u; recomp_jump(c, 0x30b065du); return;
}

void fn_030b065d(X86 *RECOMP_CTX c) {
    {   /* 030b065d CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0662u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b065du; recomp_jump(c, 0x30b0662u); return;
}

void fn_030b0662(X86 *RECOMP_CTX c) {
    {   /* 030b0662 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0662u; recomp_jump(c, 0x30b0664u); return;
}

void fn_030b0664(X86 *RECOMP_CTX c) {
    {   /* 030b0664 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0664u; recomp_jump(c, 0x30b0665u); return;
}

void fn_030b0665(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0665u; recomp_jump(c, 0x30b0672u); return; }  /* 030b0665 JE 0x30b0672 */
    c->eip = 0x30b0665u; recomp_jump(c, 0x30b0667u); return;
}

void fn_030b0667(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0667 MOV ECX,EAX */
    c->eip = 0x30b0667u; recomp_jump(c, 0x30b0669u); return;
}

void fn_030b0669(X86 *RECOMP_CTX c) {
    {   /* 030b0669 CALL 0x3119e00 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b066eu);
        recomp_call(c, 0x3119e00u);
    }
    c->eip = 0x30b0669u; recomp_jump(c, 0x30b066eu); return;
}

void fn_030b066e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b066e MOV ESI,EAX */
    c->eip = 0x30b066eu; recomp_jump(c, 0x30b0670u); return;
}

void fn_030b0670(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0670u; recomp_jump(c, 0x30b0674u); return;  /* 030b0670 JMP 0x30b0674 */
}

void fn_030b0672(X86 *RECOMP_CTX c) {
    {   /* 030b0672 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0672u; recomp_jump(c, 0x30b0674u); return;
}

void fn_030b0674(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0674 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0674u; recomp_jump(c, 0x30b0676u); return;
}

void fn_030b0676(X86 *RECOMP_CTX c) {
    {   /* 030b0676 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0676u; recomp_jump(c, 0x30b0677u); return;
}

void fn_030b0677(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0677 MOV ECX,ESI */
    c->eip = 0x30b0677u; recomp_jump(c, 0x30b0679u); return;
}

void fn_030b0679(X86 *RECOMP_CTX c) {
    {   /* 030b0679 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b067cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0679u; recomp_jump(c, 0x30b067cu); return;
}

void fn_030b067c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b067c MOV EDI,EAX */
    c->eip = 0x30b067cu; recomp_jump(c, 0x30b067eu); return;
}

void fn_030b067e(X86 *RECOMP_CTX c) {
    {   /* 030b067e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b067eu; recomp_jump(c, 0x30b0680u); return;
}

void fn_030b0680(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0680u; recomp_jump(c, 0x30b0689u); return; }  /* 030b0680 JNE 0x30b0689 */
    c->eip = 0x30b0680u; recomp_jump(c, 0x30b0682u); return;
}

void fn_030b0682(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0682 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0682u; recomp_jump(c, 0x30b0684u); return;
}

void fn_030b0684(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0684 MOV ECX,ESI */
    c->eip = 0x30b0684u; recomp_jump(c, 0x30b0686u); return;
}

void fn_030b0686(X86 *RECOMP_CTX c) {
    {   /* 030b0686 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0689u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0686u; recomp_jump(c, 0x30b0689u); return;
}

void fn_030b0689(X86 *RECOMP_CTX c) {
    {   /* 030b0689 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0689u; recomp_jump(c, 0x30b068au); return;
}

void fn_030b068a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b068a MOV EAX,EDI */
    c->eip = 0x30b068au; recomp_jump(c, 0x30b068cu); return;
}

void fn_030b068c(X86 *RECOMP_CTX c) {
    {   /* 030b068c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b068cu; recomp_jump(c, 0x30b068du); return;
}

void fn_030b068d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b068d RET */
}

void fn_030b068e(X86 *RECOMP_CTX c) {
    {   /* 030b068e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b068eu; recomp_jump(c, 0x30b0690u); return;
}

void fn_030b0690(X86 *RECOMP_CTX c) {
    {   /* 030b0690 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0690u; recomp_jump(c, 0x30b0691u); return;
}

void fn_030b0691(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0691 MOV EDI,ECX */
    c->eip = 0x30b0691u; recomp_jump(c, 0x30b0693u); return;
}

void fn_030b0693(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0693u; recomp_jump(c, 0x30b0699u); return; }  /* 030b0693 JE 0x30b0699 */
    c->eip = 0x30b0693u; recomp_jump(c, 0x30b0695u); return;
}

void fn_030b0695(X86 *RECOMP_CTX c) {
    {   /* 030b0695 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0695u; recomp_jump(c, 0x30b0697u); return;
}

void fn_030b0697(X86 *RECOMP_CTX c) {
    {   /* 030b0697 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0697u; recomp_jump(c, 0x30b0698u); return;
}

void fn_030b0698(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0698 RET */
}

void fn_030b0699(X86 *RECOMP_CTX c) {
    {   /* 030b0699 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0699u; recomp_jump(c, 0x30b069au); return;
}

void fn_030b069a(X86 *RECOMP_CTX c) {
    {   /* 030b069a PUSH 0xa0 */
        uint32_t v_ = 0xa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b069au; recomp_jump(c, 0x30b069fu); return;
}

void fn_030b069f(X86 *RECOMP_CTX c) {
    {   /* 030b069f CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b06a4u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b069fu; recomp_jump(c, 0x30b06a4u); return;
}

void fn_030b06a4(X86 *RECOMP_CTX c) {
    {   /* 030b06a4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b06a4u; recomp_jump(c, 0x30b06a6u); return;
}

void fn_030b06a6(X86 *RECOMP_CTX c) {
    {   /* 030b06a6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b06a6u; recomp_jump(c, 0x30b06a7u); return;
}

void fn_030b06a7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b06a7u; recomp_jump(c, 0x30b06b4u); return; }  /* 030b06a7 JE 0x30b06b4 */
    c->eip = 0x30b06a7u; recomp_jump(c, 0x30b06a9u); return;
}

void fn_030b06a9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b06a9 MOV ECX,EAX */
    c->eip = 0x30b06a9u; recomp_jump(c, 0x30b06abu); return;
}

void fn_030b06ab(X86 *RECOMP_CTX c) {
    {   /* 030b06ab CALL 0x31220f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b06b0u);
        recomp_call(c, 0x31220f0u);
    }
    c->eip = 0x30b06abu; recomp_jump(c, 0x30b06b0u); return;
}

void fn_030b06b0(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b06b0 MOV ESI,EAX */
    c->eip = 0x30b06b0u; recomp_jump(c, 0x30b06b2u); return;
}

void fn_030b06b2(X86 *RECOMP_CTX c) {
    c->eip = 0x30b06b2u; recomp_jump(c, 0x30b06b6u); return;  /* 030b06b2 JMP 0x30b06b6 */
}

void fn_030b06b4(X86 *RECOMP_CTX c) {
    {   /* 030b06b4 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b06b4u; recomp_jump(c, 0x30b06b6u); return;
}

void fn_030b06b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b06b6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b06b6u; recomp_jump(c, 0x30b06b8u); return;
}

void fn_030b06b8(X86 *RECOMP_CTX c) {
    {   /* 030b06b8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b06b8u; recomp_jump(c, 0x30b06b9u); return;
}

void fn_030b06b9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b06b9 MOV ECX,ESI */
    c->eip = 0x30b06b9u; recomp_jump(c, 0x30b06bbu); return;
}

void fn_030b06bb(X86 *RECOMP_CTX c) {
    {   /* 030b06bb CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b06beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b06bbu; recomp_jump(c, 0x30b06beu); return;
}

void fn_030b06be(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b06be MOV EDI,EAX */
    c->eip = 0x30b06beu; recomp_jump(c, 0x30b06c0u); return;
}

void fn_030b06c0(X86 *RECOMP_CTX c) {
    {   /* 030b06c0 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b06c0u; recomp_jump(c, 0x30b06c2u); return;
}

void fn_030b06c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b06c2u; recomp_jump(c, 0x30b06cbu); return; }  /* 030b06c2 JNE 0x30b06cb */
    c->eip = 0x30b06c2u; recomp_jump(c, 0x30b06c4u); return;
}

void fn_030b06c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b06c4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b06c4u; recomp_jump(c, 0x30b06c6u); return;
}

void fn_030b06c6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b06c6 MOV ECX,ESI */
    c->eip = 0x30b06c6u; recomp_jump(c, 0x30b06c8u); return;
}

void fn_030b06c8(X86 *RECOMP_CTX c) {
    {   /* 030b06c8 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b06cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b06c8u; recomp_jump(c, 0x30b06cbu); return;
}

void fn_030b06cb(X86 *RECOMP_CTX c) {
    {   /* 030b06cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b06cbu; recomp_jump(c, 0x30b06ccu); return;
}

void fn_030b06cc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b06cc MOV EAX,EDI */
    c->eip = 0x30b06ccu; recomp_jump(c, 0x30b06ceu); return;
}

void fn_030b06ce(X86 *RECOMP_CTX c) {
    {   /* 030b06ce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b06ceu; recomp_jump(c, 0x30b06cfu); return;
}

void fn_030b06cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b06cf RET */
}

void fn_030b06d0(X86 *RECOMP_CTX c) {
    {   /* 030b06d0 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b06d0u; recomp_jump(c, 0x30b06d2u); return;
}

void fn_030b06d2(X86 *RECOMP_CTX c) {
    {   /* 030b06d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b06d2u; recomp_jump(c, 0x30b06d3u); return;
}

void fn_030b06d3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b06d3 MOV EDI,ECX */
    c->eip = 0x30b06d3u; recomp_jump(c, 0x30b06d5u); return;
}

void fn_030b06d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b06d5u; recomp_jump(c, 0x30b06dbu); return; }  /* 030b06d5 JE 0x30b06db */
    c->eip = 0x30b06d5u; recomp_jump(c, 0x30b06d7u); return;
}

void fn_030b06d7(X86 *RECOMP_CTX c) {
    {   /* 030b06d7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b06d7u; recomp_jump(c, 0x30b06d9u); return;
}

void fn_030b06d9(X86 *RECOMP_CTX c) {
    {   /* 030b06d9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b06d9u; recomp_jump(c, 0x30b06dau); return;
}

void fn_030b06da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b06da RET */
}

void fn_030b06db(X86 *RECOMP_CTX c) {
    {   /* 030b06db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b06dbu; recomp_jump(c, 0x30b06dcu); return;
}

void fn_030b06dc(X86 *RECOMP_CTX c) {
    {   /* 030b06dc PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b06dcu; recomp_jump(c, 0x30b06deu); return;
}

void fn_030b06de(X86 *RECOMP_CTX c) {
    {   /* 030b06de CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b06e3u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b06deu; recomp_jump(c, 0x30b06e3u); return;
}

void fn_030b06e3(X86 *RECOMP_CTX c) {
    {   /* 030b06e3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b06e3u; recomp_jump(c, 0x30b06e5u); return;
}

void fn_030b06e5(X86 *RECOMP_CTX c) {
    {   /* 030b06e5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b06e5u; recomp_jump(c, 0x30b06e6u); return;
}

void fn_030b06e6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b06e6u; recomp_jump(c, 0x30b06f3u); return; }  /* 030b06e6 JE 0x30b06f3 */
    c->eip = 0x30b06e6u; recomp_jump(c, 0x30b06e8u); return;
}

void fn_030b06e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b06e8 MOV ECX,EAX */
    c->eip = 0x30b06e8u; recomp_jump(c, 0x30b06eau); return;
}

void fn_030b06ea(X86 *RECOMP_CTX c) {
    {   /* 030b06ea CALL 0x3123b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b06efu);
        recomp_call(c, 0x3123b80u);
    }
    c->eip = 0x30b06eau; recomp_jump(c, 0x30b06efu); return;
}

void fn_030b06ef(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b06ef MOV ESI,EAX */
    c->eip = 0x30b06efu; recomp_jump(c, 0x30b06f1u); return;
}

void fn_030b06f1(X86 *RECOMP_CTX c) {
    c->eip = 0x30b06f1u; recomp_jump(c, 0x30b06f5u); return;  /* 030b06f1 JMP 0x30b06f5 */
}

void fn_030b06f3(X86 *RECOMP_CTX c) {
    {   /* 030b06f3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b06f3u; recomp_jump(c, 0x30b06f5u); return;
}

void fn_030b06f5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b06f5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b06f5u; recomp_jump(c, 0x30b06f7u); return;
}

void fn_030b06f7(X86 *RECOMP_CTX c) {
    {   /* 030b06f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b06f7u; recomp_jump(c, 0x30b06f8u); return;
}

void fn_030b06f8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b06f8 MOV ECX,ESI */
    c->eip = 0x30b06f8u; recomp_jump(c, 0x30b06fau); return;
}

void fn_030b06fa(X86 *RECOMP_CTX c) {
    {   /* 030b06fa CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b06fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b06fau; recomp_jump(c, 0x30b06fdu); return;
}

void fn_030b06fd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b06fd MOV EDI,EAX */
    c->eip = 0x30b06fdu; recomp_jump(c, 0x30b06ffu); return;
}

void fn_030b06ff(X86 *RECOMP_CTX c) {
    {   /* 030b06ff TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b06ffu; recomp_jump(c, 0x30b0701u); return;
}

void fn_030b0701(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0701u; recomp_jump(c, 0x30b070au); return; }  /* 030b0701 JNE 0x30b070a */
    c->eip = 0x30b0701u; recomp_jump(c, 0x30b0703u); return;
}

void fn_030b0703(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0703 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0703u; recomp_jump(c, 0x30b0705u); return;
}

void fn_030b0705(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0705 MOV ECX,ESI */
    c->eip = 0x30b0705u; recomp_jump(c, 0x30b0707u); return;
}

void fn_030b0707(X86 *RECOMP_CTX c) {
    {   /* 030b0707 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b070au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0707u; recomp_jump(c, 0x30b070au); return;
}

void fn_030b070a(X86 *RECOMP_CTX c) {
    {   /* 030b070a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b070au; recomp_jump(c, 0x30b070bu); return;
}

void fn_030b070b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b070b MOV EAX,EDI */
    c->eip = 0x30b070bu; recomp_jump(c, 0x30b070du); return;
}

void fn_030b070d(X86 *RECOMP_CTX c) {
    {   /* 030b070d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b070du; recomp_jump(c, 0x30b070eu); return;
}

void fn_030b070e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b070e RET */
}

void fn_030b070f(X86 *RECOMP_CTX c) {
    {   /* 030b070f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b070fu; recomp_jump(c, 0x30b0711u); return;
}

void fn_030b0711(X86 *RECOMP_CTX c) {
    {   /* 030b0711 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0711u; recomp_jump(c, 0x30b0712u); return;
}

void fn_030b0712(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0712 MOV EDI,ECX */
    c->eip = 0x30b0712u; recomp_jump(c, 0x30b0714u); return;
}

void fn_030b0714(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0714u; recomp_jump(c, 0x30b071au); return; }  /* 030b0714 JE 0x30b071a */
    c->eip = 0x30b0714u; recomp_jump(c, 0x30b0716u); return;
}

void fn_030b0716(X86 *RECOMP_CTX c) {
    {   /* 030b0716 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0716u; recomp_jump(c, 0x30b0718u); return;
}

void fn_030b0718(X86 *RECOMP_CTX c) {
    {   /* 030b0718 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0718u; recomp_jump(c, 0x30b0719u); return;
}

void fn_030b0719(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0719 RET */
}

void fn_030b071a(X86 *RECOMP_CTX c) {
    {   /* 030b071a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b071au; recomp_jump(c, 0x30b071bu); return;
}

void fn_030b071b(X86 *RECOMP_CTX c) {
    {   /* 030b071b PUSH 0x8cb8 */
        uint32_t v_ = 0x8cb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b071bu; recomp_jump(c, 0x30b0720u); return;
}

void fn_030b0720(X86 *RECOMP_CTX c) {
    {   /* 030b0720 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0725u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0720u; recomp_jump(c, 0x30b0725u); return;
}

void fn_030b0725(X86 *RECOMP_CTX c) {
    {   /* 030b0725 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0725u; recomp_jump(c, 0x30b0727u); return;
}

void fn_030b0727(X86 *RECOMP_CTX c) {
    {   /* 030b0727 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0727u; recomp_jump(c, 0x30b0728u); return;
}

void fn_030b0728(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0728u; recomp_jump(c, 0x30b0735u); return; }  /* 030b0728 JE 0x30b0735 */
    c->eip = 0x30b0728u; recomp_jump(c, 0x30b072au); return;
}

void fn_030b072a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b072a MOV ECX,EAX */
    c->eip = 0x30b072au; recomp_jump(c, 0x30b072cu); return;
}

void fn_030b072c(X86 *RECOMP_CTX c) {
    {   /* 030b072c CALL 0x30d5870 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0731u);
        recomp_call(c, 0x30d5870u);
    }
    c->eip = 0x30b072cu; recomp_jump(c, 0x30b0731u); return;
}

void fn_030b0731(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0731 MOV ESI,EAX */
    c->eip = 0x30b0731u; recomp_jump(c, 0x30b0733u); return;
}

void fn_030b0733(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0733u; recomp_jump(c, 0x30b0737u); return;  /* 030b0733 JMP 0x30b0737 */
}

void fn_030b0735(X86 *RECOMP_CTX c) {
    {   /* 030b0735 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0735u; recomp_jump(c, 0x30b0737u); return;
}

void fn_030b0737(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0737 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0737u; recomp_jump(c, 0x30b0739u); return;
}

void fn_030b0739(X86 *RECOMP_CTX c) {
    {   /* 030b0739 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0739u; recomp_jump(c, 0x30b073au); return;
}

void fn_030b073a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b073a MOV ECX,ESI */
    c->eip = 0x30b073au; recomp_jump(c, 0x30b073cu); return;
}

void fn_030b073c(X86 *RECOMP_CTX c) {
    {   /* 030b073c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b073fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b073cu; recomp_jump(c, 0x30b073fu); return;
}

void fn_030b073f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b073f MOV EDI,EAX */
    c->eip = 0x30b073fu; recomp_jump(c, 0x30b0741u); return;
}

void fn_030b0741(X86 *RECOMP_CTX c) {
    {   /* 030b0741 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0741u; recomp_jump(c, 0x30b0743u); return;
}

void fn_030b0743(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0743u; recomp_jump(c, 0x30b074cu); return; }  /* 030b0743 JNE 0x30b074c */
    c->eip = 0x30b0743u; recomp_jump(c, 0x30b0745u); return;
}

void fn_030b0745(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0745 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0745u; recomp_jump(c, 0x30b0747u); return;
}

void fn_030b0747(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0747 MOV ECX,ESI */
    c->eip = 0x30b0747u; recomp_jump(c, 0x30b0749u); return;
}

void fn_030b0749(X86 *RECOMP_CTX c) {
    {   /* 030b0749 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b074cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0749u; recomp_jump(c, 0x30b074cu); return;
}

void fn_030b074c(X86 *RECOMP_CTX c) {
    {   /* 030b074c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b074cu; recomp_jump(c, 0x30b074du); return;
}

void fn_030b074d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b074d MOV EAX,EDI */
    c->eip = 0x30b074du; recomp_jump(c, 0x30b074fu); return;
}

void fn_030b074f(X86 *RECOMP_CTX c) {
    {   /* 030b074f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b074fu; recomp_jump(c, 0x30b0750u); return;
}

void fn_030b0750(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0750 RET */
}

void fn_030b0751(X86 *RECOMP_CTX c) {
    {   /* 030b0751 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0751u; recomp_jump(c, 0x30b0753u); return;
}

void fn_030b0753(X86 *RECOMP_CTX c) {
    {   /* 030b0753 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0753u; recomp_jump(c, 0x30b0754u); return;
}

void fn_030b0754(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0754 MOV EDI,ECX */
    c->eip = 0x30b0754u; recomp_jump(c, 0x30b0756u); return;
}

void fn_030b0756(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0756u; recomp_jump(c, 0x30b075cu); return; }  /* 030b0756 JE 0x30b075c */
    c->eip = 0x30b0756u; recomp_jump(c, 0x30b0758u); return;
}

void fn_030b0758(X86 *RECOMP_CTX c) {
    {   /* 030b0758 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0758u; recomp_jump(c, 0x30b075au); return;
}

void fn_030b075a(X86 *RECOMP_CTX c) {
    {   /* 030b075a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b075au; recomp_jump(c, 0x30b075bu); return;
}

void fn_030b075b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b075b RET */
}

void fn_030b075c(X86 *RECOMP_CTX c) {
    {   /* 030b075c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b075cu; recomp_jump(c, 0x30b075du); return;
}

void fn_030b075d(X86 *RECOMP_CTX c) {
    {   /* 030b075d PUSH 0x2cc */
        uint32_t v_ = 0x2ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b075du; recomp_jump(c, 0x30b0762u); return;
}

void fn_030b0762(X86 *RECOMP_CTX c) {
    {   /* 030b0762 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0767u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0762u; recomp_jump(c, 0x30b0767u); return;
}

void fn_030b0767(X86 *RECOMP_CTX c) {
    {   /* 030b0767 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0767u; recomp_jump(c, 0x30b0769u); return;
}

void fn_030b0769(X86 *RECOMP_CTX c) {
    {   /* 030b0769 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0769u; recomp_jump(c, 0x30b076au); return;
}

void fn_030b076a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b076au; recomp_jump(c, 0x30b0777u); return; }  /* 030b076a JE 0x30b0777 */
    c->eip = 0x30b076au; recomp_jump(c, 0x30b076cu); return;
}

void fn_030b076c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b076c MOV ECX,EAX */
    c->eip = 0x30b076cu; recomp_jump(c, 0x30b076eu); return;
}

void fn_030b076e(X86 *RECOMP_CTX c) {
    {   /* 030b076e CALL 0x31251f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0773u);
        recomp_call(c, 0x31251f0u);
    }
    c->eip = 0x30b076eu; recomp_jump(c, 0x30b0773u); return;
}

void fn_030b0773(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0773 MOV ESI,EAX */
    c->eip = 0x30b0773u; recomp_jump(c, 0x30b0775u); return;
}

void fn_030b0775(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0775u; recomp_jump(c, 0x30b0779u); return;  /* 030b0775 JMP 0x30b0779 */
}

void fn_030b0777(X86 *RECOMP_CTX c) {
    {   /* 030b0777 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0777u; recomp_jump(c, 0x30b0779u); return;
}

void fn_030b0779(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0779 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0779u; recomp_jump(c, 0x30b077bu); return;
}

void fn_030b077b(X86 *RECOMP_CTX c) {
    {   /* 030b077b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b077bu; recomp_jump(c, 0x30b077cu); return;
}

void fn_030b077c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b077c MOV ECX,ESI */
    c->eip = 0x30b077cu; recomp_jump(c, 0x30b077eu); return;
}

void fn_030b077e(X86 *RECOMP_CTX c) {
    {   /* 030b077e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0781u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b077eu; recomp_jump(c, 0x30b0781u); return;
}

void fn_030b0781(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0781 MOV EDI,EAX */
    c->eip = 0x30b0781u; recomp_jump(c, 0x30b0783u); return;
}

void fn_030b0783(X86 *RECOMP_CTX c) {
    {   /* 030b0783 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0783u; recomp_jump(c, 0x30b0785u); return;
}

void fn_030b0785(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0785u; recomp_jump(c, 0x30b078eu); return; }  /* 030b0785 JNE 0x30b078e */
    c->eip = 0x30b0785u; recomp_jump(c, 0x30b0787u); return;
}

void fn_030b0787(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0787 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0787u; recomp_jump(c, 0x30b0789u); return;
}

void fn_030b0789(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0789 MOV ECX,ESI */
    c->eip = 0x30b0789u; recomp_jump(c, 0x30b078bu); return;
}

void fn_030b078b(X86 *RECOMP_CTX c) {
    {   /* 030b078b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b078eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b078bu; recomp_jump(c, 0x30b078eu); return;
}

void fn_030b078e(X86 *RECOMP_CTX c) {
    {   /* 030b078e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b078eu; recomp_jump(c, 0x30b078fu); return;
}

void fn_030b078f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b078f MOV EAX,EDI */
    c->eip = 0x30b078fu; recomp_jump(c, 0x30b0791u); return;
}

void fn_030b0791(X86 *RECOMP_CTX c) {
    {   /* 030b0791 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0791u; recomp_jump(c, 0x30b0792u); return;
}

void fn_030b0792(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0792 RET */
}

void fn_030b0793(X86 *RECOMP_CTX c) {
    {   /* 030b0793 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0793u; recomp_jump(c, 0x30b0795u); return;
}

void fn_030b0795(X86 *RECOMP_CTX c) {
    {   /* 030b0795 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0795u; recomp_jump(c, 0x30b0796u); return;
}

void fn_030b0796(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0796 MOV EDI,ECX */
    c->eip = 0x30b0796u; recomp_jump(c, 0x30b0798u); return;
}

void fn_030b0798(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0798u; recomp_jump(c, 0x30b079eu); return; }  /* 030b0798 JE 0x30b079e */
    c->eip = 0x30b0798u; recomp_jump(c, 0x30b079au); return;
}

void fn_030b079a(X86 *RECOMP_CTX c) {
    {   /* 030b079a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b079au; recomp_jump(c, 0x30b079cu); return;
}

void fn_030b079c(X86 *RECOMP_CTX c) {
    {   /* 030b079c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b079cu; recomp_jump(c, 0x30b079du); return;
}

void fn_030b079d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b079d RET */
}

void fn_030b079e(X86 *RECOMP_CTX c) {
    {   /* 030b079e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b079eu; recomp_jump(c, 0x30b079fu); return;
}

void fn_030b079f(X86 *RECOMP_CTX c) {
    {   /* 030b079f PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b079fu; recomp_jump(c, 0x30b07a1u); return;
}

void fn_030b07a1(X86 *RECOMP_CTX c) {
    {   /* 030b07a1 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b07a6u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b07a1u; recomp_jump(c, 0x30b07a6u); return;
}

void fn_030b07a6(X86 *RECOMP_CTX c) {
    {   /* 030b07a6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b07a6u; recomp_jump(c, 0x30b07a8u); return;
}

void fn_030b07a8(X86 *RECOMP_CTX c) {
    {   /* 030b07a8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b07a8u; recomp_jump(c, 0x30b07a9u); return;
}

void fn_030b07a9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b07a9u; recomp_jump(c, 0x30b07b6u); return; }  /* 030b07a9 JE 0x30b07b6 */
    c->eip = 0x30b07a9u; recomp_jump(c, 0x30b07abu); return;
}

void fn_030b07ab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b07ab MOV ECX,EAX */
    c->eip = 0x30b07abu; recomp_jump(c, 0x30b07adu); return;
}

void fn_030b07ad(X86 *RECOMP_CTX c) {
    {   /* 030b07ad CALL 0x3127160 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b07b2u);
        recomp_call(c, 0x3127160u);
    }
    c->eip = 0x30b07adu; recomp_jump(c, 0x30b07b2u); return;
}

void fn_030b07b2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b07b2 MOV ESI,EAX */
    c->eip = 0x30b07b2u; recomp_jump(c, 0x30b07b4u); return;
}

void fn_030b07b4(X86 *RECOMP_CTX c) {
    c->eip = 0x30b07b4u; recomp_jump(c, 0x30b07b8u); return;  /* 030b07b4 JMP 0x30b07b8 */
}

void fn_030b07b6(X86 *RECOMP_CTX c) {
    {   /* 030b07b6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b07b6u; recomp_jump(c, 0x30b07b8u); return;
}

void fn_030b07b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b07b8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b07b8u; recomp_jump(c, 0x30b07bau); return;
}

void fn_030b07ba(X86 *RECOMP_CTX c) {
    {   /* 030b07ba PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b07bau; recomp_jump(c, 0x30b07bbu); return;
}

void fn_030b07bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b07bb MOV ECX,ESI */
    c->eip = 0x30b07bbu; recomp_jump(c, 0x30b07bdu); return;
}

void fn_030b07bd(X86 *RECOMP_CTX c) {
    {   /* 030b07bd CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b07c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b07bdu; recomp_jump(c, 0x30b07c0u); return;
}

void fn_030b07c0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b07c0 MOV EDI,EAX */
    c->eip = 0x30b07c0u; recomp_jump(c, 0x30b07c2u); return;
}

void fn_030b07c2(X86 *RECOMP_CTX c) {
    {   /* 030b07c2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b07c2u; recomp_jump(c, 0x30b07c4u); return;
}

void fn_030b07c4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b07c4u; recomp_jump(c, 0x30b07cdu); return; }  /* 030b07c4 JNE 0x30b07cd */
    c->eip = 0x30b07c4u; recomp_jump(c, 0x30b07c6u); return;
}

void fn_030b07c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b07c6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b07c6u; recomp_jump(c, 0x30b07c8u); return;
}

void fn_030b07c8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b07c8 MOV ECX,ESI */
    c->eip = 0x30b07c8u; recomp_jump(c, 0x30b07cau); return;
}

void fn_030b07ca(X86 *RECOMP_CTX c) {
    {   /* 030b07ca CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b07cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b07cau; recomp_jump(c, 0x30b07cdu); return;
}

void fn_030b07cd(X86 *RECOMP_CTX c) {
    {   /* 030b07cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b07cdu; recomp_jump(c, 0x30b07ceu); return;
}

void fn_030b07ce(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b07ce MOV EAX,EDI */
    c->eip = 0x30b07ceu; recomp_jump(c, 0x30b07d0u); return;
}

void fn_030b07d0(X86 *RECOMP_CTX c) {
    {   /* 030b07d0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b07d0u; recomp_jump(c, 0x30b07d1u); return;
}

void fn_030b07d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b07d1 RET */
}

void fn_030b07d2(X86 *RECOMP_CTX c) {
    {   /* 030b07d2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b07d2u; recomp_jump(c, 0x30b07d4u); return;
}

void fn_030b07d4(X86 *RECOMP_CTX c) {
    {   /* 030b07d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b07d4u; recomp_jump(c, 0x30b07d5u); return;
}

void fn_030b07d5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b07d5 MOV EDI,ECX */
    c->eip = 0x30b07d5u; recomp_jump(c, 0x30b07d7u); return;
}

void fn_030b07d7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b07d7u; recomp_jump(c, 0x30b07ddu); return; }  /* 030b07d7 JE 0x30b07dd */
    c->eip = 0x30b07d7u; recomp_jump(c, 0x30b07d9u); return;
}

void fn_030b07d9(X86 *RECOMP_CTX c) {
    {   /* 030b07d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b07d9u; recomp_jump(c, 0x30b07dbu); return;
}

void fn_030b07db(X86 *RECOMP_CTX c) {
    {   /* 030b07db POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b07dbu; recomp_jump(c, 0x30b07dcu); return;
}

void fn_030b07dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b07dc RET */
}

void fn_030b07dd(X86 *RECOMP_CTX c) {
    {   /* 030b07dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b07ddu; recomp_jump(c, 0x30b07deu); return;
}

void fn_030b07de(X86 *RECOMP_CTX c) {
    {   /* 030b07de PUSH 0x164 */
        uint32_t v_ = 0x164u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b07deu; recomp_jump(c, 0x30b07e3u); return;
}

void fn_030b07e3(X86 *RECOMP_CTX c) {
    {   /* 030b07e3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b07e8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b07e3u; recomp_jump(c, 0x30b07e8u); return;
}

void fn_030b07e8(X86 *RECOMP_CTX c) {
    {   /* 030b07e8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b07e8u; recomp_jump(c, 0x30b07eau); return;
}

void fn_030b07ea(X86 *RECOMP_CTX c) {
    {   /* 030b07ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b07eau; recomp_jump(c, 0x30b07ebu); return;
}

void fn_030b07eb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b07ebu; recomp_jump(c, 0x30b07f8u); return; }  /* 030b07eb JE 0x30b07f8 */
    c->eip = 0x30b07ebu; recomp_jump(c, 0x30b07edu); return;
}

void fn_030b07ed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b07ed MOV ECX,EAX */
    c->eip = 0x30b07edu; recomp_jump(c, 0x30b07efu); return;
}

void fn_030b07ef(X86 *RECOMP_CTX c) {
    {   /* 030b07ef CALL 0x3127a30 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b07f4u);
        recomp_call(c, 0x3127a30u);
    }
    c->eip = 0x30b07efu; recomp_jump(c, 0x30b07f4u); return;
}

void fn_030b07f4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b07f4 MOV ESI,EAX */
    c->eip = 0x30b07f4u; recomp_jump(c, 0x30b07f6u); return;
}

void fn_030b07f6(X86 *RECOMP_CTX c) {
    c->eip = 0x30b07f6u; recomp_jump(c, 0x30b07fau); return;  /* 030b07f6 JMP 0x30b07fa */
}

void fn_030b07f8(X86 *RECOMP_CTX c) {
    {   /* 030b07f8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b07f8u; recomp_jump(c, 0x30b07fau); return;
}

void fn_030b07fa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b07fa MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b07fau; recomp_jump(c, 0x30b07fcu); return;
}

void fn_030b07fc(X86 *RECOMP_CTX c) {
    {   /* 030b07fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b07fcu; recomp_jump(c, 0x30b07fdu); return;
}

void fn_030b07fd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b07fd MOV ECX,ESI */
    c->eip = 0x30b07fdu; recomp_jump(c, 0x30b07ffu); return;
}

void fn_030b07ff(X86 *RECOMP_CTX c) {
    {   /* 030b07ff CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0802u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b07ffu; recomp_jump(c, 0x30b0802u); return;
}

void fn_030b0802(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0802 MOV EDI,EAX */
    c->eip = 0x30b0802u; recomp_jump(c, 0x30b0804u); return;
}

void fn_030b0804(X86 *RECOMP_CTX c) {
    {   /* 030b0804 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0804u; recomp_jump(c, 0x30b0806u); return;
}

void fn_030b0806(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0806u; recomp_jump(c, 0x30b080fu); return; }  /* 030b0806 JNE 0x30b080f */
    c->eip = 0x30b0806u; recomp_jump(c, 0x30b0808u); return;
}

void fn_030b0808(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0808 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0808u; recomp_jump(c, 0x30b080au); return;
}

void fn_030b080a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b080a MOV ECX,ESI */
    c->eip = 0x30b080au; recomp_jump(c, 0x30b080cu); return;
}

void fn_030b080c(X86 *RECOMP_CTX c) {
    {   /* 030b080c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b080fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b080cu; recomp_jump(c, 0x30b080fu); return;
}

void fn_030b080f(X86 *RECOMP_CTX c) {
    {   /* 030b080f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b080fu; recomp_jump(c, 0x30b0810u); return;
}

void fn_030b0810(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0810 MOV EAX,EDI */
    c->eip = 0x30b0810u; recomp_jump(c, 0x30b0812u); return;
}

void fn_030b0812(X86 *RECOMP_CTX c) {
    {   /* 030b0812 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0812u; recomp_jump(c, 0x30b0813u); return;
}

void fn_030b0813(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0813 RET */
}

void fn_030b0814(X86 *RECOMP_CTX c) {
    {   /* 030b0814 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0814u; recomp_jump(c, 0x30b0816u); return;
}

void fn_030b0816(X86 *RECOMP_CTX c) {
    {   /* 030b0816 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0816u; recomp_jump(c, 0x30b0817u); return;
}

void fn_030b0817(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0817 MOV EDI,ECX */
    c->eip = 0x30b0817u; recomp_jump(c, 0x30b0819u); return;
}

void fn_030b0819(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0819u; recomp_jump(c, 0x30b081fu); return; }  /* 030b0819 JE 0x30b081f */
    c->eip = 0x30b0819u; recomp_jump(c, 0x30b081bu); return;
}

void fn_030b081b(X86 *RECOMP_CTX c) {
    {   /* 030b081b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b081bu; recomp_jump(c, 0x30b081du); return;
}

void fn_030b081d(X86 *RECOMP_CTX c) {
    {   /* 030b081d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b081du; recomp_jump(c, 0x30b081eu); return;
}

void fn_030b081e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b081e RET */
}

void fn_030b081f(X86 *RECOMP_CTX c) {
    {   /* 030b081f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b081fu; recomp_jump(c, 0x30b0820u); return;
}

void fn_030b0820(X86 *RECOMP_CTX c) {
    {   /* 030b0820 PUSH 0x5c */
        uint32_t v_ = 0x5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0820u; recomp_jump(c, 0x30b0822u); return;
}

void fn_030b0822(X86 *RECOMP_CTX c) {
    {   /* 030b0822 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0827u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0822u; recomp_jump(c, 0x30b0827u); return;
}

void fn_030b0827(X86 *RECOMP_CTX c) {
    {   /* 030b0827 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0827u; recomp_jump(c, 0x30b0829u); return;
}

void fn_030b0829(X86 *RECOMP_CTX c) {
    {   /* 030b0829 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0829u; recomp_jump(c, 0x30b082au); return;
}

void fn_030b082a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b082au; recomp_jump(c, 0x30b0837u); return; }  /* 030b082a JE 0x30b0837 */
    c->eip = 0x30b082au; recomp_jump(c, 0x30b082cu); return;
}

void fn_030b082c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b082c MOV ECX,EAX */
    c->eip = 0x30b082cu; recomp_jump(c, 0x30b082eu); return;
}

void fn_030b082e(X86 *RECOMP_CTX c) {
    {   /* 030b082e CALL 0x312bfb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0833u);
        recomp_call(c, 0x312bfb0u);
    }
    c->eip = 0x30b082eu; recomp_jump(c, 0x30b0833u); return;
}

void fn_030b0833(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0833 MOV ESI,EAX */
    c->eip = 0x30b0833u; recomp_jump(c, 0x30b0835u); return;
}

void fn_030b0835(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0835u; recomp_jump(c, 0x30b0839u); return;  /* 030b0835 JMP 0x30b0839 */
}

void fn_030b0837(X86 *RECOMP_CTX c) {
    {   /* 030b0837 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0837u; recomp_jump(c, 0x30b0839u); return;
}

void fn_030b0839(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0839 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0839u; recomp_jump(c, 0x30b083bu); return;
}

void fn_030b083b(X86 *RECOMP_CTX c) {
    {   /* 030b083b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b083bu; recomp_jump(c, 0x30b083cu); return;
}

void fn_030b083c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b083c MOV ECX,ESI */
    c->eip = 0x30b083cu; recomp_jump(c, 0x30b083eu); return;
}

void fn_030b083e(X86 *RECOMP_CTX c) {
    {   /* 030b083e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0841u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b083eu; recomp_jump(c, 0x30b0841u); return;
}

void fn_030b0841(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0841 MOV EDI,EAX */
    c->eip = 0x30b0841u; recomp_jump(c, 0x30b0843u); return;
}

void fn_030b0843(X86 *RECOMP_CTX c) {
    {   /* 030b0843 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0843u; recomp_jump(c, 0x30b0845u); return;
}

void fn_030b0845(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0845u; recomp_jump(c, 0x30b084eu); return; }  /* 030b0845 JNE 0x30b084e */
    c->eip = 0x30b0845u; recomp_jump(c, 0x30b0847u); return;
}

void fn_030b0847(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0847 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0847u; recomp_jump(c, 0x30b0849u); return;
}

void fn_030b0849(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0849 MOV ECX,ESI */
    c->eip = 0x30b0849u; recomp_jump(c, 0x30b084bu); return;
}

void fn_030b084b(X86 *RECOMP_CTX c) {
    {   /* 030b084b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b084eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b084bu; recomp_jump(c, 0x30b084eu); return;
}

void fn_030b084e(X86 *RECOMP_CTX c) {
    {   /* 030b084e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b084eu; recomp_jump(c, 0x30b084fu); return;
}

void fn_030b084f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b084f MOV EAX,EDI */
    c->eip = 0x30b084fu; recomp_jump(c, 0x30b0851u); return;
}

void fn_030b0851(X86 *RECOMP_CTX c) {
    {   /* 030b0851 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0851u; recomp_jump(c, 0x30b0852u); return;
}

void fn_030b0852(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0852 RET */
}

void fn_030b0853(X86 *RECOMP_CTX c) {
    {   /* 030b0853 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0853u; recomp_jump(c, 0x30b0855u); return;
}

void fn_030b0855(X86 *RECOMP_CTX c) {
    {   /* 030b0855 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0855u; recomp_jump(c, 0x30b0856u); return;
}

void fn_030b0856(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0856 MOV EDI,ECX */
    c->eip = 0x30b0856u; recomp_jump(c, 0x30b0858u); return;
}

void fn_030b0858(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0858u; recomp_jump(c, 0x30b085eu); return; }  /* 030b0858 JE 0x30b085e */
    c->eip = 0x30b0858u; recomp_jump(c, 0x30b085au); return;
}

void fn_030b085a(X86 *RECOMP_CTX c) {
    {   /* 030b085a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b085au; recomp_jump(c, 0x30b085cu); return;
}

void fn_030b085c(X86 *RECOMP_CTX c) {
    {   /* 030b085c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b085cu; recomp_jump(c, 0x30b085du); return;
}

void fn_030b085d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b085d RET */
}

void fn_030b085e(X86 *RECOMP_CTX c) {
    {   /* 030b085e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b085eu; recomp_jump(c, 0x30b085fu); return;
}

void fn_030b085f(X86 *RECOMP_CTX c) {
    {   /* 030b085f PUSH 0x5d8 */
        uint32_t v_ = 0x5d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b085fu; recomp_jump(c, 0x30b0864u); return;
}

void fn_030b0864(X86 *RECOMP_CTX c) {
    {   /* 030b0864 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0869u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0864u; recomp_jump(c, 0x30b0869u); return;
}

void fn_030b0869(X86 *RECOMP_CTX c) {
    {   /* 030b0869 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0869u; recomp_jump(c, 0x30b086bu); return;
}

void fn_030b086b(X86 *RECOMP_CTX c) {
    {   /* 030b086b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b086bu; recomp_jump(c, 0x30b086cu); return;
}

void fn_030b086c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b086cu; recomp_jump(c, 0x30b0879u); return; }  /* 030b086c JE 0x30b0879 */
    c->eip = 0x30b086cu; recomp_jump(c, 0x30b086eu); return;
}

void fn_030b086e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b086e MOV ECX,EAX */
    c->eip = 0x30b086eu; recomp_jump(c, 0x30b0870u); return;
}

void fn_030b0870(X86 *RECOMP_CTX c) {
    {   /* 030b0870 CALL 0x312f810 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0875u);
        recomp_call(c, 0x312f810u);
    }
    c->eip = 0x30b0870u; recomp_jump(c, 0x30b0875u); return;
}

void fn_030b0875(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0875 MOV ESI,EAX */
    c->eip = 0x30b0875u; recomp_jump(c, 0x30b0877u); return;
}

void fn_030b0877(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0877u; recomp_jump(c, 0x30b087bu); return;  /* 030b0877 JMP 0x30b087b */
}

void fn_030b0879(X86 *RECOMP_CTX c) {
    {   /* 030b0879 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0879u; recomp_jump(c, 0x30b087bu); return;
}

void fn_030b087b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b087b MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b087bu; recomp_jump(c, 0x30b087du); return;
}

void fn_030b087d(X86 *RECOMP_CTX c) {
    {   /* 030b087d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b087du; recomp_jump(c, 0x30b087eu); return;
}

void fn_030b087e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b087e MOV ECX,ESI */
    c->eip = 0x30b087eu; recomp_jump(c, 0x30b0880u); return;
}

void fn_030b0880(X86 *RECOMP_CTX c) {
    {   /* 030b0880 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0883u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0880u; recomp_jump(c, 0x30b0883u); return;
}

void fn_030b0883(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0883 MOV EDI,EAX */
    c->eip = 0x30b0883u; recomp_jump(c, 0x30b0885u); return;
}

void fn_030b0885(X86 *RECOMP_CTX c) {
    {   /* 030b0885 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0885u; recomp_jump(c, 0x30b0887u); return;
}

void fn_030b0887(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0887u; recomp_jump(c, 0x30b0890u); return; }  /* 030b0887 JNE 0x30b0890 */
    c->eip = 0x30b0887u; recomp_jump(c, 0x30b0889u); return;
}

void fn_030b0889(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0889 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0889u; recomp_jump(c, 0x30b088bu); return;
}

void fn_030b088b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b088b MOV ECX,ESI */
    c->eip = 0x30b088bu; recomp_jump(c, 0x30b088du); return;
}

void fn_030b088d(X86 *RECOMP_CTX c) {
    {   /* 030b088d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0890u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b088du; recomp_jump(c, 0x30b0890u); return;
}

void fn_030b0890(X86 *RECOMP_CTX c) {
    {   /* 030b0890 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0890u; recomp_jump(c, 0x30b0891u); return;
}

void fn_030b0891(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0891 MOV EAX,EDI */
    c->eip = 0x30b0891u; recomp_jump(c, 0x30b0893u); return;
}

void fn_030b0893(X86 *RECOMP_CTX c) {
    {   /* 030b0893 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0893u; recomp_jump(c, 0x30b0894u); return;
}

void fn_030b0894(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0894 RET */
}

void fn_030b0895(X86 *RECOMP_CTX c) {
    {   /* 030b0895 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0895u; recomp_jump(c, 0x30b0897u); return;
}

void fn_030b0897(X86 *RECOMP_CTX c) {
    {   /* 030b0897 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0897u; recomp_jump(c, 0x30b0898u); return;
}

void fn_030b0898(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0898 MOV EDI,ECX */
    c->eip = 0x30b0898u; recomp_jump(c, 0x30b089au); return;
}

void fn_030b089a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b089au; recomp_jump(c, 0x30b08a0u); return; }  /* 030b089a JE 0x30b08a0 */
    c->eip = 0x30b089au; recomp_jump(c, 0x30b089cu); return;
}

void fn_030b089c(X86 *RECOMP_CTX c) {
    {   /* 030b089c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b089cu; recomp_jump(c, 0x30b089eu); return;
}

void fn_030b089e(X86 *RECOMP_CTX c) {
    {   /* 030b089e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b089eu; recomp_jump(c, 0x30b089fu); return;
}

void fn_030b089f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b089f RET */
}

void fn_030b08a0(X86 *RECOMP_CTX c) {
    {   /* 030b08a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b08a0u; recomp_jump(c, 0x30b08a1u); return;
}

void fn_030b08a1(X86 *RECOMP_CTX c) {
    {   /* 030b08a1 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b08a1u; recomp_jump(c, 0x30b08a3u); return;
}

void fn_030b08a3(X86 *RECOMP_CTX c) {
    {   /* 030b08a3 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b08a8u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b08a3u; recomp_jump(c, 0x30b08a8u); return;
}

void fn_030b08a8(X86 *RECOMP_CTX c) {
    {   /* 030b08a8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b08a8u; recomp_jump(c, 0x30b08aau); return;
}

void fn_030b08aa(X86 *RECOMP_CTX c) {
    {   /* 030b08aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b08aau; recomp_jump(c, 0x30b08abu); return;
}

void fn_030b08ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b08abu; recomp_jump(c, 0x30b08b8u); return; }  /* 030b08ab JE 0x30b08b8 */
    c->eip = 0x30b08abu; recomp_jump(c, 0x30b08adu); return;
}

void fn_030b08ad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b08ad MOV ECX,EAX */
    c->eip = 0x30b08adu; recomp_jump(c, 0x30b08afu); return;
}

void fn_030b08af(X86 *RECOMP_CTX c) {
    {   /* 030b08af CALL 0x3132970 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b08b4u);
        recomp_call(c, 0x3132970u);
    }
    c->eip = 0x30b08afu; recomp_jump(c, 0x30b08b4u); return;
}

void fn_030b08b4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b08b4 MOV ESI,EAX */
    c->eip = 0x30b08b4u; recomp_jump(c, 0x30b08b6u); return;
}

void fn_030b08b6(X86 *RECOMP_CTX c) {
    c->eip = 0x30b08b6u; recomp_jump(c, 0x30b08bau); return;  /* 030b08b6 JMP 0x30b08ba */
}

void fn_030b08b8(X86 *RECOMP_CTX c) {
    {   /* 030b08b8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b08b8u; recomp_jump(c, 0x30b08bau); return;
}

void fn_030b08ba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b08ba MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b08bau; recomp_jump(c, 0x30b08bcu); return;
}

void fn_030b08bc(X86 *RECOMP_CTX c) {
    {   /* 030b08bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b08bcu; recomp_jump(c, 0x30b08bdu); return;
}

void fn_030b08bd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b08bd MOV ECX,ESI */
    c->eip = 0x30b08bdu; recomp_jump(c, 0x30b08bfu); return;
}

void fn_030b08bf(X86 *RECOMP_CTX c) {
    {   /* 030b08bf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b08c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b08bfu; recomp_jump(c, 0x30b08c2u); return;
}

void fn_030b08c2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b08c2 MOV EDI,EAX */
    c->eip = 0x30b08c2u; recomp_jump(c, 0x30b08c4u); return;
}

void fn_030b08c4(X86 *RECOMP_CTX c) {
    {   /* 030b08c4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b08c4u; recomp_jump(c, 0x30b08c6u); return;
}

void fn_030b08c6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b08c6u; recomp_jump(c, 0x30b08cfu); return; }  /* 030b08c6 JNE 0x30b08cf */
    c->eip = 0x30b08c6u; recomp_jump(c, 0x30b08c8u); return;
}

void fn_030b08c8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b08c8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b08c8u; recomp_jump(c, 0x30b08cau); return;
}

void fn_030b08ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b08ca MOV ECX,ESI */
    c->eip = 0x30b08cau; recomp_jump(c, 0x30b08ccu); return;
}

void fn_030b08cc(X86 *RECOMP_CTX c) {
    {   /* 030b08cc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b08cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b08ccu; recomp_jump(c, 0x30b08cfu); return;
}

void fn_030b08cf(X86 *RECOMP_CTX c) {
    {   /* 030b08cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b08cfu; recomp_jump(c, 0x30b08d0u); return;
}

void fn_030b08d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b08d0 MOV EAX,EDI */
    c->eip = 0x30b08d0u; recomp_jump(c, 0x30b08d2u); return;
}

void fn_030b08d2(X86 *RECOMP_CTX c) {
    {   /* 030b08d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b08d2u; recomp_jump(c, 0x30b08d3u); return;
}

void fn_030b08d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b08d3 RET */
}

void fn_030b08d4(X86 *RECOMP_CTX c) {
    {   /* 030b08d4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b08d4u; recomp_jump(c, 0x30b08d6u); return;
}

void fn_030b08d6(X86 *RECOMP_CTX c) {
    {   /* 030b08d6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b08d6u; recomp_jump(c, 0x30b08d7u); return;
}

void fn_030b08d7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b08d7 MOV EDI,ECX */
    c->eip = 0x30b08d7u; recomp_jump(c, 0x30b08d9u); return;
}

void fn_030b08d9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b08d9u; recomp_jump(c, 0x30b08dfu); return; }  /* 030b08d9 JE 0x30b08df */
    c->eip = 0x30b08d9u; recomp_jump(c, 0x30b08dbu); return;
}

void fn_030b08db(X86 *RECOMP_CTX c) {
    {   /* 030b08db XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b08dbu; recomp_jump(c, 0x30b08ddu); return;
}

void fn_030b08dd(X86 *RECOMP_CTX c) {
    {   /* 030b08dd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b08ddu; recomp_jump(c, 0x30b08deu); return;
}

void fn_030b08de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b08de RET */
}

void fn_030b08df(X86 *RECOMP_CTX c) {
    {   /* 030b08df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b08dfu; recomp_jump(c, 0x30b08e0u); return;
}

void fn_030b08e0(X86 *RECOMP_CTX c) {
    {   /* 030b08e0 PUSH 0x134 */
        uint32_t v_ = 0x134u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b08e0u; recomp_jump(c, 0x30b08e5u); return;
}

void fn_030b08e5(X86 *RECOMP_CTX c) {
    {   /* 030b08e5 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b08eau);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b08e5u; recomp_jump(c, 0x30b08eau); return;
}

void fn_030b08ea(X86 *RECOMP_CTX c) {
    {   /* 030b08ea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b08eau; recomp_jump(c, 0x30b08ecu); return;
}

void fn_030b08ec(X86 *RECOMP_CTX c) {
    {   /* 030b08ec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b08ecu; recomp_jump(c, 0x30b08edu); return;
}

void fn_030b08ed(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b08edu; recomp_jump(c, 0x30b08fau); return; }  /* 030b08ed JE 0x30b08fa */
    c->eip = 0x30b08edu; recomp_jump(c, 0x30b08efu); return;
}

void fn_030b08ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b08ef MOV ECX,EAX */
    c->eip = 0x30b08efu; recomp_jump(c, 0x30b08f1u); return;
}

void fn_030b08f1(X86 *RECOMP_CTX c) {
    {   /* 030b08f1 CALL 0x31335d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b08f6u);
        recomp_call(c, 0x31335d0u);
    }
    c->eip = 0x30b08f1u; recomp_jump(c, 0x30b08f6u); return;
}

void fn_030b08f6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b08f6 MOV ESI,EAX */
    c->eip = 0x30b08f6u; recomp_jump(c, 0x30b08f8u); return;
}

void fn_030b08f8(X86 *RECOMP_CTX c) {
    c->eip = 0x30b08f8u; recomp_jump(c, 0x30b08fcu); return;  /* 030b08f8 JMP 0x30b08fc */
}

void fn_030b08fa(X86 *RECOMP_CTX c) {
    {   /* 030b08fa XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b08fau; recomp_jump(c, 0x30b08fcu); return;
}

void fn_030b08fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b08fc MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b08fcu; recomp_jump(c, 0x30b08feu); return;
}

void fn_030b08fe(X86 *RECOMP_CTX c) {
    {   /* 030b08fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b08feu; recomp_jump(c, 0x30b08ffu); return;
}

void fn_030b08ff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b08ff MOV ECX,ESI */
    c->eip = 0x30b08ffu; recomp_jump(c, 0x30b0901u); return;
}

void fn_030b0901(X86 *RECOMP_CTX c) {
    {   /* 030b0901 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0904u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0901u; recomp_jump(c, 0x30b0904u); return;
}

void fn_030b0904(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0904 MOV EDI,EAX */
    c->eip = 0x30b0904u; recomp_jump(c, 0x30b0906u); return;
}

void fn_030b0906(X86 *RECOMP_CTX c) {
    {   /* 030b0906 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0906u; recomp_jump(c, 0x30b0908u); return;
}

void fn_030b0908(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0908u; recomp_jump(c, 0x30b0911u); return; }  /* 030b0908 JNE 0x30b0911 */
    c->eip = 0x30b0908u; recomp_jump(c, 0x30b090au); return;
}

void fn_030b090a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b090a MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b090au; recomp_jump(c, 0x30b090cu); return;
}

void fn_030b090c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b090c MOV ECX,ESI */
    c->eip = 0x30b090cu; recomp_jump(c, 0x30b090eu); return;
}

void fn_030b090e(X86 *RECOMP_CTX c) {
    {   /* 030b090e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0911u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b090eu; recomp_jump(c, 0x30b0911u); return;
}

void fn_030b0911(X86 *RECOMP_CTX c) {
    {   /* 030b0911 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0911u; recomp_jump(c, 0x30b0912u); return;
}

void fn_030b0912(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0912 MOV EAX,EDI */
    c->eip = 0x30b0912u; recomp_jump(c, 0x30b0914u); return;
}

void fn_030b0914(X86 *RECOMP_CTX c) {
    {   /* 030b0914 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0914u; recomp_jump(c, 0x30b0915u); return;
}

void fn_030b0915(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0915 RET */
}

void fn_030b0916(X86 *RECOMP_CTX c) {
    {   /* 030b0916 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0916u; recomp_jump(c, 0x30b0918u); return;
}

void fn_030b0918(X86 *RECOMP_CTX c) {
    {   /* 030b0918 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0918u; recomp_jump(c, 0x30b0919u); return;
}

void fn_030b0919(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0919 MOV EDI,ECX */
    c->eip = 0x30b0919u; recomp_jump(c, 0x30b091bu); return;
}

void fn_030b091b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b091bu; recomp_jump(c, 0x30b0921u); return; }  /* 030b091b JE 0x30b0921 */
    c->eip = 0x30b091bu; recomp_jump(c, 0x30b091du); return;
}

void fn_030b091d(X86 *RECOMP_CTX c) {
    {   /* 030b091d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b091du; recomp_jump(c, 0x30b091fu); return;
}

void fn_030b091f(X86 *RECOMP_CTX c) {
    {   /* 030b091f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b091fu; recomp_jump(c, 0x30b0920u); return;
}

void fn_030b0920(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0920 RET */
}

void fn_030b0921(X86 *RECOMP_CTX c) {
    {   /* 030b0921 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0921u; recomp_jump(c, 0x30b0922u); return;
}

void fn_030b0922(X86 *RECOMP_CTX c) {
    {   /* 030b0922 PUSH 0x154 */
        uint32_t v_ = 0x154u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0922u; recomp_jump(c, 0x30b0927u); return;
}

void fn_030b0927(X86 *RECOMP_CTX c) {
    {   /* 030b0927 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b092cu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0927u; recomp_jump(c, 0x30b092cu); return;
}

void fn_030b092c(X86 *RECOMP_CTX c) {
    {   /* 030b092c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b092cu; recomp_jump(c, 0x30b092eu); return;
}

void fn_030b092e(X86 *RECOMP_CTX c) {
    {   /* 030b092e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b092eu; recomp_jump(c, 0x30b092fu); return;
}

void fn_030b092f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b092fu; recomp_jump(c, 0x30b093cu); return; }  /* 030b092f JE 0x30b093c */
    c->eip = 0x30b092fu; recomp_jump(c, 0x30b0931u); return;
}

void fn_030b0931(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0931 MOV ECX,EAX */
    c->eip = 0x30b0931u; recomp_jump(c, 0x30b0933u); return;
}

void fn_030b0933(X86 *RECOMP_CTX c) {
    {   /* 030b0933 CALL 0x3135ce0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0938u);
        recomp_call(c, 0x3135ce0u);
    }
    c->eip = 0x30b0933u; recomp_jump(c, 0x30b0938u); return;
}

void fn_030b0938(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0938 MOV ESI,EAX */
    c->eip = 0x30b0938u; recomp_jump(c, 0x30b093au); return;
}

void fn_030b093a(X86 *RECOMP_CTX c) {
    c->eip = 0x30b093au; recomp_jump(c, 0x30b093eu); return;  /* 030b093a JMP 0x30b093e */
}

void fn_030b093c(X86 *RECOMP_CTX c) {
    {   /* 030b093c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b093cu; recomp_jump(c, 0x30b093eu); return;
}

void fn_030b093e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b093e MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b093eu; recomp_jump(c, 0x30b0940u); return;
}

void fn_030b0940(X86 *RECOMP_CTX c) {
    {   /* 030b0940 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0940u; recomp_jump(c, 0x30b0941u); return;
}

void fn_030b0941(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0941 MOV ECX,ESI */
    c->eip = 0x30b0941u; recomp_jump(c, 0x30b0943u); return;
}

void fn_030b0943(X86 *RECOMP_CTX c) {
    {   /* 030b0943 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0946u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0943u; recomp_jump(c, 0x30b0946u); return;
}

void fn_030b0946(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0946 MOV EDI,EAX */
    c->eip = 0x30b0946u; recomp_jump(c, 0x30b0948u); return;
}

void fn_030b0948(X86 *RECOMP_CTX c) {
    {   /* 030b0948 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0948u; recomp_jump(c, 0x30b094au); return;
}

void fn_030b094a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b094au; recomp_jump(c, 0x30b0953u); return; }  /* 030b094a JNE 0x30b0953 */
    c->eip = 0x30b094au; recomp_jump(c, 0x30b094cu); return;
}

void fn_030b094c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b094c MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b094cu; recomp_jump(c, 0x30b094eu); return;
}

void fn_030b094e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b094e MOV ECX,ESI */
    c->eip = 0x30b094eu; recomp_jump(c, 0x30b0950u); return;
}

void fn_030b0950(X86 *RECOMP_CTX c) {
    {   /* 030b0950 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0953u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0950u; recomp_jump(c, 0x30b0953u); return;
}

void fn_030b0953(X86 *RECOMP_CTX c) {
    {   /* 030b0953 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0953u; recomp_jump(c, 0x30b0954u); return;
}

void fn_030b0954(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0954 MOV EAX,EDI */
    c->eip = 0x30b0954u; recomp_jump(c, 0x30b0956u); return;
}

void fn_030b0956(X86 *RECOMP_CTX c) {
    {   /* 030b0956 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0956u; recomp_jump(c, 0x30b0957u); return;
}

void fn_030b0957(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0957 RET */
}

void fn_030b0958(X86 *RECOMP_CTX c) {
    {   /* 030b0958 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0958u; recomp_jump(c, 0x30b095au); return;
}

void fn_030b095a(X86 *RECOMP_CTX c) {
    {   /* 030b095a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b095au; recomp_jump(c, 0x30b095bu); return;
}

void fn_030b095b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b095b MOV EDI,ECX */
    c->eip = 0x30b095bu; recomp_jump(c, 0x30b095du); return;
}

void fn_030b095d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b095du; recomp_jump(c, 0x30b0963u); return; }  /* 030b095d JE 0x30b0963 */
    c->eip = 0x30b095du; recomp_jump(c, 0x30b095fu); return;
}

void fn_030b095f(X86 *RECOMP_CTX c) {
    {   /* 030b095f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b095fu; recomp_jump(c, 0x30b0961u); return;
}

void fn_030b0961(X86 *RECOMP_CTX c) {
    {   /* 030b0961 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0961u; recomp_jump(c, 0x30b0962u); return;
}

void fn_030b0962(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0962 RET */
}

void fn_030b0963(X86 *RECOMP_CTX c) {
    {   /* 030b0963 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0963u; recomp_jump(c, 0x30b0964u); return;
}

void fn_030b0964(X86 *RECOMP_CTX c) {
    {   /* 030b0964 PUSH 0x1d4 */
        uint32_t v_ = 0x1d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0964u; recomp_jump(c, 0x30b0969u); return;
}

void fn_030b0969(X86 *RECOMP_CTX c) {
    {   /* 030b0969 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b096eu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0969u; recomp_jump(c, 0x30b096eu); return;
}

void fn_030b096e(X86 *RECOMP_CTX c) {
    {   /* 030b096e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b096eu; recomp_jump(c, 0x30b0970u); return;
}

void fn_030b0970(X86 *RECOMP_CTX c) {
    {   /* 030b0970 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0970u; recomp_jump(c, 0x30b0971u); return;
}

void fn_030b0971(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0971u; recomp_jump(c, 0x30b097eu); return; }  /* 030b0971 JE 0x30b097e */
    c->eip = 0x30b0971u; recomp_jump(c, 0x30b0973u); return;
}

void fn_030b0973(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0973 MOV ECX,EAX */
    c->eip = 0x30b0973u; recomp_jump(c, 0x30b0975u); return;
}

void fn_030b0975(X86 *RECOMP_CTX c) {
    {   /* 030b0975 CALL 0x3138cb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b097au);
        recomp_call(c, 0x3138cb0u);
    }
    c->eip = 0x30b0975u; recomp_jump(c, 0x30b097au); return;
}

void fn_030b097a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b097a MOV ESI,EAX */
    c->eip = 0x30b097au; recomp_jump(c, 0x30b097cu); return;
}

void fn_030b097c(X86 *RECOMP_CTX c) {
    c->eip = 0x30b097cu; recomp_jump(c, 0x30b0980u); return;  /* 030b097c JMP 0x30b0980 */
}

void fn_030b097e(X86 *RECOMP_CTX c) {
    {   /* 030b097e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b097eu; recomp_jump(c, 0x30b0980u); return;
}

void fn_030b0980(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0980 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0980u; recomp_jump(c, 0x30b0982u); return;
}

void fn_030b0982(X86 *RECOMP_CTX c) {
    {   /* 030b0982 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0982u; recomp_jump(c, 0x30b0983u); return;
}

void fn_030b0983(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0983 MOV ECX,ESI */
    c->eip = 0x30b0983u; recomp_jump(c, 0x30b0985u); return;
}

void fn_030b0985(X86 *RECOMP_CTX c) {
    {   /* 030b0985 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0988u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0985u; recomp_jump(c, 0x30b0988u); return;
}

void fn_030b0988(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0988 MOV EDI,EAX */
    c->eip = 0x30b0988u; recomp_jump(c, 0x30b098au); return;
}

void fn_030b098a(X86 *RECOMP_CTX c) {
    {   /* 030b098a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b098au; recomp_jump(c, 0x30b098cu); return;
}

void fn_030b098c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b098cu; recomp_jump(c, 0x30b0995u); return; }  /* 030b098c JNE 0x30b0995 */
    c->eip = 0x30b098cu; recomp_jump(c, 0x30b098eu); return;
}

void fn_030b098e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b098e MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b098eu; recomp_jump(c, 0x30b0990u); return;
}

void fn_030b0990(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0990 MOV ECX,ESI */
    c->eip = 0x30b0990u; recomp_jump(c, 0x30b0992u); return;
}

void fn_030b0992(X86 *RECOMP_CTX c) {
    {   /* 030b0992 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0995u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0992u; recomp_jump(c, 0x30b0995u); return;
}

void fn_030b0995(X86 *RECOMP_CTX c) {
    {   /* 030b0995 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0995u; recomp_jump(c, 0x30b0996u); return;
}

void fn_030b0996(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0996 MOV EAX,EDI */
    c->eip = 0x30b0996u; recomp_jump(c, 0x30b0998u); return;
}

void fn_030b0998(X86 *RECOMP_CTX c) {
    {   /* 030b0998 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0998u; recomp_jump(c, 0x30b0999u); return;
}

void fn_030b0999(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0999 RET */
}

void fn_030b099a(X86 *RECOMP_CTX c) {
    {   /* 030b099a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b099au; recomp_jump(c, 0x30b099cu); return;
}

void fn_030b099c(X86 *RECOMP_CTX c) {
    {   /* 030b099c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b099cu; recomp_jump(c, 0x30b099du); return;
}

void fn_030b099d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b099d MOV EDI,ECX */
    c->eip = 0x30b099du; recomp_jump(c, 0x30b099fu); return;
}

void fn_030b099f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b099fu; recomp_jump(c, 0x30b09a5u); return; }  /* 030b099f JE 0x30b09a5 */
    c->eip = 0x30b099fu; recomp_jump(c, 0x30b09a1u); return;
}

void fn_030b09a1(X86 *RECOMP_CTX c) {
    {   /* 030b09a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b09a1u; recomp_jump(c, 0x30b09a3u); return;
}

void fn_030b09a3(X86 *RECOMP_CTX c) {
    {   /* 030b09a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b09a3u; recomp_jump(c, 0x30b09a4u); return;
}

void fn_030b09a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b09a4 RET */
}

void fn_030b09a5(X86 *RECOMP_CTX c) {
    {   /* 030b09a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b09a5u; recomp_jump(c, 0x30b09a6u); return;
}

void fn_030b09a6(X86 *RECOMP_CTX c) {
    {   /* 030b09a6 PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b09a6u; recomp_jump(c, 0x30b09abu); return;
}

void fn_030b09ab(X86 *RECOMP_CTX c) {
    {   /* 030b09ab CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b09b0u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b09abu; recomp_jump(c, 0x30b09b0u); return;
}

void fn_030b09b0(X86 *RECOMP_CTX c) {
    {   /* 030b09b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b09b0u; recomp_jump(c, 0x30b09b2u); return;
}

void fn_030b09b2(X86 *RECOMP_CTX c) {
    {   /* 030b09b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b09b2u; recomp_jump(c, 0x30b09b3u); return;
}

void fn_030b09b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b09b3u; recomp_jump(c, 0x30b09c0u); return; }  /* 030b09b3 JE 0x30b09c0 */
    c->eip = 0x30b09b3u; recomp_jump(c, 0x30b09b5u); return;
}

void fn_030b09b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b09b5 MOV ECX,EAX */
    c->eip = 0x30b09b5u; recomp_jump(c, 0x30b09b7u); return;
}

void fn_030b09b7(X86 *RECOMP_CTX c) {
    {   /* 030b09b7 CALL 0x313a700 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b09bcu);
        recomp_call(c, 0x313a700u);
    }
    c->eip = 0x30b09b7u; recomp_jump(c, 0x30b09bcu); return;
}

void fn_030b09bc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b09bc MOV ESI,EAX */
    c->eip = 0x30b09bcu; recomp_jump(c, 0x30b09beu); return;
}

void fn_030b09be(X86 *RECOMP_CTX c) {
    c->eip = 0x30b09beu; recomp_jump(c, 0x30b09c2u); return;  /* 030b09be JMP 0x30b09c2 */
}

void fn_030b09c0(X86 *RECOMP_CTX c) {
    {   /* 030b09c0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b09c0u; recomp_jump(c, 0x30b09c2u); return;
}

void fn_030b09c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b09c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b09c2u; recomp_jump(c, 0x30b09c4u); return;
}

void fn_030b09c4(X86 *RECOMP_CTX c) {
    {   /* 030b09c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b09c4u; recomp_jump(c, 0x30b09c5u); return;
}

void fn_030b09c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b09c5 MOV ECX,ESI */
    c->eip = 0x30b09c5u; recomp_jump(c, 0x30b09c7u); return;
}

void fn_030b09c7(X86 *RECOMP_CTX c) {
    {   /* 030b09c7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b09cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b09c7u; recomp_jump(c, 0x30b09cau); return;
}

void fn_030b09ca(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b09ca MOV EDI,EAX */
    c->eip = 0x30b09cau; recomp_jump(c, 0x30b09ccu); return;
}

void fn_030b09cc(X86 *RECOMP_CTX c) {
    {   /* 030b09cc TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b09ccu; recomp_jump(c, 0x30b09ceu); return;
}

void fn_030b09ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b09ceu; recomp_jump(c, 0x30b09d7u); return; }  /* 030b09ce JNE 0x30b09d7 */
    c->eip = 0x30b09ceu; recomp_jump(c, 0x30b09d0u); return;
}

void fn_030b09d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b09d0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b09d0u; recomp_jump(c, 0x30b09d2u); return;
}

void fn_030b09d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b09d2 MOV ECX,ESI */
    c->eip = 0x30b09d2u; recomp_jump(c, 0x30b09d4u); return;
}

void fn_030b09d4(X86 *RECOMP_CTX c) {
    {   /* 030b09d4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b09d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b09d4u; recomp_jump(c, 0x30b09d7u); return;
}

void fn_030b09d7(X86 *RECOMP_CTX c) {
    {   /* 030b09d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b09d7u; recomp_jump(c, 0x30b09d8u); return;
}

void fn_030b09d8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b09d8 MOV EAX,EDI */
    c->eip = 0x30b09d8u; recomp_jump(c, 0x30b09dau); return;
}

void fn_030b09da(X86 *RECOMP_CTX c) {
    {   /* 030b09da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b09dau; recomp_jump(c, 0x30b09dbu); return;
}

void fn_030b09db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b09db RET */
}

void fn_030b09dc(X86 *RECOMP_CTX c) {
    {   /* 030b09dc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b09dcu; recomp_jump(c, 0x30b09deu); return;
}

void fn_030b09de(X86 *RECOMP_CTX c) {
    {   /* 030b09de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b09deu; recomp_jump(c, 0x30b09dfu); return;
}

void fn_030b09df(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b09df MOV EDI,ECX */
    c->eip = 0x30b09dfu; recomp_jump(c, 0x30b09e1u); return;
}

void fn_030b09e1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b09e1u; recomp_jump(c, 0x30b09e7u); return; }  /* 030b09e1 JE 0x30b09e7 */
    c->eip = 0x30b09e1u; recomp_jump(c, 0x30b09e3u); return;
}

void fn_030b09e3(X86 *RECOMP_CTX c) {
    {   /* 030b09e3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b09e3u; recomp_jump(c, 0x30b09e5u); return;
}

void fn_030b09e5(X86 *RECOMP_CTX c) {
    {   /* 030b09e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b09e5u; recomp_jump(c, 0x30b09e6u); return;
}

void fn_030b09e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b09e6 RET */
}

void fn_030b09e7(X86 *RECOMP_CTX c) {
    {   /* 030b09e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b09e7u; recomp_jump(c, 0x30b09e8u); return;
}

void fn_030b09e8(X86 *RECOMP_CTX c) {
    {   /* 030b09e8 PUSH 0x70 */
        uint32_t v_ = 0x70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b09e8u; recomp_jump(c, 0x30b09eau); return;
}

void fn_030b09ea(X86 *RECOMP_CTX c) {
    {   /* 030b09ea CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b09efu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b09eau; recomp_jump(c, 0x30b09efu); return;
}

void fn_030b09ef(X86 *RECOMP_CTX c) {
    {   /* 030b09ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b09efu; recomp_jump(c, 0x30b09f1u); return;
}

void fn_030b09f1(X86 *RECOMP_CTX c) {
    {   /* 030b09f1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b09f1u; recomp_jump(c, 0x30b09f2u); return;
}

void fn_030b09f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b09f2u; recomp_jump(c, 0x30b09ffu); return; }  /* 030b09f2 JE 0x30b09ff */
    c->eip = 0x30b09f2u; recomp_jump(c, 0x30b09f4u); return;
}

void fn_030b09f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b09f4 MOV ECX,EAX */
    c->eip = 0x30b09f4u; recomp_jump(c, 0x30b09f6u); return;
}

void fn_030b09f6(X86 *RECOMP_CTX c) {
    {   /* 030b09f6 CALL 0x313af80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b09fbu);
        recomp_call(c, 0x313af80u);
    }
    c->eip = 0x30b09f6u; recomp_jump(c, 0x30b09fbu); return;
}

void fn_030b09fb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b09fb MOV ESI,EAX */
    c->eip = 0x30b09fbu; recomp_jump(c, 0x30b09fdu); return;
}

void fn_030b09fd(X86 *RECOMP_CTX c) {
    c->eip = 0x30b09fdu; recomp_jump(c, 0x30b0a01u); return;  /* 030b09fd JMP 0x30b0a01 */
}

void fn_030b09ff(X86 *RECOMP_CTX c) {
    {   /* 030b09ff XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b09ffu; recomp_jump(c, 0x30b0a01u); return;
}

void fn_030b0a01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0a01 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0a01u; recomp_jump(c, 0x30b0a03u); return;
}

void fn_030b0a03(X86 *RECOMP_CTX c) {
    {   /* 030b0a03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a03u; recomp_jump(c, 0x30b0a04u); return;
}

void fn_030b0a04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0a04 MOV ECX,ESI */
    c->eip = 0x30b0a04u; recomp_jump(c, 0x30b0a06u); return;
}

void fn_030b0a06(X86 *RECOMP_CTX c) {
    {   /* 030b0a06 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0a06u; recomp_jump(c, 0x30b0a09u); return;
}

void fn_030b0a09(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0a09 MOV EDI,EAX */
    c->eip = 0x30b0a09u; recomp_jump(c, 0x30b0a0bu); return;
}

void fn_030b0a0b(X86 *RECOMP_CTX c) {
    {   /* 030b0a0b TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a0bu; recomp_jump(c, 0x30b0a0du); return;
}

void fn_030b0a0d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0a0du; recomp_jump(c, 0x30b0a16u); return; }  /* 030b0a0d JNE 0x30b0a16 */
    c->eip = 0x30b0a0du; recomp_jump(c, 0x30b0a0fu); return;
}

void fn_030b0a0f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0a0f MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0a0fu; recomp_jump(c, 0x30b0a11u); return;
}

void fn_030b0a11(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0a11 MOV ECX,ESI */
    c->eip = 0x30b0a11u; recomp_jump(c, 0x30b0a13u); return;
}

void fn_030b0a13(X86 *RECOMP_CTX c) {
    {   /* 030b0a13 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0a13u; recomp_jump(c, 0x30b0a16u); return;
}

void fn_030b0a16(X86 *RECOMP_CTX c) {
    {   /* 030b0a16 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0a16u; recomp_jump(c, 0x30b0a17u); return;
}

void fn_030b0a17(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0a17 MOV EAX,EDI */
    c->eip = 0x30b0a17u; recomp_jump(c, 0x30b0a19u); return;
}

void fn_030b0a19(X86 *RECOMP_CTX c) {
    {   /* 030b0a19 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0a19u; recomp_jump(c, 0x30b0a1au); return;
}

void fn_030b0a1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0a1a RET */
}

void fn_030b0a1b(X86 *RECOMP_CTX c) {
    {   /* 030b0a1b TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a1bu; recomp_jump(c, 0x30b0a1du); return;
}

void fn_030b0a1d(X86 *RECOMP_CTX c) {
    {   /* 030b0a1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a1du; recomp_jump(c, 0x30b0a1eu); return;
}

void fn_030b0a1e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0a1e MOV EDI,ECX */
    c->eip = 0x30b0a1eu; recomp_jump(c, 0x30b0a20u); return;
}

void fn_030b0a20(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0a20u; recomp_jump(c, 0x30b0a26u); return; }  /* 030b0a20 JE 0x30b0a26 */
    c->eip = 0x30b0a20u; recomp_jump(c, 0x30b0a22u); return;
}

void fn_030b0a22(X86 *RECOMP_CTX c) {
    {   /* 030b0a22 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a22u; recomp_jump(c, 0x30b0a24u); return;
}

void fn_030b0a24(X86 *RECOMP_CTX c) {
    {   /* 030b0a24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0a24u; recomp_jump(c, 0x30b0a25u); return;
}

void fn_030b0a25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0a25 RET */
}

void fn_030b0a26(X86 *RECOMP_CTX c) {
    {   /* 030b0a26 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a26u; recomp_jump(c, 0x30b0a27u); return;
}

void fn_030b0a27(X86 *RECOMP_CTX c) {
    {   /* 030b0a27 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a27u; recomp_jump(c, 0x30b0a2cu); return;
}

void fn_030b0a2c(X86 *RECOMP_CTX c) {
    {   /* 030b0a2c CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a31u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0a2cu; recomp_jump(c, 0x30b0a31u); return;
}

void fn_030b0a31(X86 *RECOMP_CTX c) {
    {   /* 030b0a31 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a31u; recomp_jump(c, 0x30b0a33u); return;
}

void fn_030b0a33(X86 *RECOMP_CTX c) {
    {   /* 030b0a33 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0a33u; recomp_jump(c, 0x30b0a34u); return;
}

void fn_030b0a34(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0a34u; recomp_jump(c, 0x30b0a41u); return; }  /* 030b0a34 JE 0x30b0a41 */
    c->eip = 0x30b0a34u; recomp_jump(c, 0x30b0a36u); return;
}

void fn_030b0a36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0a36 MOV ECX,EAX */
    c->eip = 0x30b0a36u; recomp_jump(c, 0x30b0a38u); return;
}

void fn_030b0a38(X86 *RECOMP_CTX c) {
    {   /* 030b0a38 CALL 0x313d100 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a3du);
        recomp_call(c, 0x313d100u);
    }
    c->eip = 0x30b0a38u; recomp_jump(c, 0x30b0a3du); return;
}

void fn_030b0a3d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0a3d MOV ESI,EAX */
    c->eip = 0x30b0a3du; recomp_jump(c, 0x30b0a3fu); return;
}

void fn_030b0a3f(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0a3fu; recomp_jump(c, 0x30b0a43u); return;  /* 030b0a3f JMP 0x30b0a43 */
}

void fn_030b0a41(X86 *RECOMP_CTX c) {
    {   /* 030b0a41 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a41u; recomp_jump(c, 0x30b0a43u); return;
}

void fn_030b0a43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0a43 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0a43u; recomp_jump(c, 0x30b0a45u); return;
}

void fn_030b0a45(X86 *RECOMP_CTX c) {
    {   /* 030b0a45 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a45u; recomp_jump(c, 0x30b0a46u); return;
}

void fn_030b0a46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0a46 MOV ECX,ESI */
    c->eip = 0x30b0a46u; recomp_jump(c, 0x30b0a48u); return;
}

void fn_030b0a48(X86 *RECOMP_CTX c) {
    {   /* 030b0a48 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0a48u; recomp_jump(c, 0x30b0a4bu); return;
}

void fn_030b0a4b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0a4b MOV EDI,EAX */
    c->eip = 0x30b0a4bu; recomp_jump(c, 0x30b0a4du); return;
}

void fn_030b0a4d(X86 *RECOMP_CTX c) {
    {   /* 030b0a4d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a4du; recomp_jump(c, 0x30b0a4fu); return;
}

void fn_030b0a4f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0a4fu; recomp_jump(c, 0x30b0a58u); return; }  /* 030b0a4f JNE 0x30b0a58 */
    c->eip = 0x30b0a4fu; recomp_jump(c, 0x30b0a51u); return;
}

void fn_030b0a51(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0a51 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0a51u; recomp_jump(c, 0x30b0a53u); return;
}

void fn_030b0a53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0a53 MOV ECX,ESI */
    c->eip = 0x30b0a53u; recomp_jump(c, 0x30b0a55u); return;
}

void fn_030b0a55(X86 *RECOMP_CTX c) {
    {   /* 030b0a55 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0a55u; recomp_jump(c, 0x30b0a58u); return;
}

void fn_030b0a58(X86 *RECOMP_CTX c) {
    {   /* 030b0a58 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0a58u; recomp_jump(c, 0x30b0a59u); return;
}

void fn_030b0a59(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0a59 MOV EAX,EDI */
    c->eip = 0x30b0a59u; recomp_jump(c, 0x30b0a5bu); return;
}

void fn_030b0a5b(X86 *RECOMP_CTX c) {
    {   /* 030b0a5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0a5bu; recomp_jump(c, 0x30b0a5cu); return;
}

void fn_030b0a5c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0a5c RET */
}

void fn_030b0a5d(X86 *RECOMP_CTX c) {
    {   /* 030b0a5d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a5du; recomp_jump(c, 0x30b0a5fu); return;
}

void fn_030b0a5f(X86 *RECOMP_CTX c) {
    {   /* 030b0a5f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a5fu; recomp_jump(c, 0x30b0a60u); return;
}

void fn_030b0a60(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0a60 MOV EDI,ECX */
    c->eip = 0x30b0a60u; recomp_jump(c, 0x30b0a62u); return;
}

void fn_030b0a62(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0a62u; recomp_jump(c, 0x30b0a68u); return; }  /* 030b0a62 JE 0x30b0a68 */
    c->eip = 0x30b0a62u; recomp_jump(c, 0x30b0a64u); return;
}

void fn_030b0a64(X86 *RECOMP_CTX c) {
    {   /* 030b0a64 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a64u; recomp_jump(c, 0x30b0a66u); return;
}

void fn_030b0a66(X86 *RECOMP_CTX c) {
    {   /* 030b0a66 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0a66u; recomp_jump(c, 0x30b0a67u); return;
}

void fn_030b0a67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0a67 RET */
}

void fn_030b0a68(X86 *RECOMP_CTX c) {
    {   /* 030b0a68 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a68u; recomp_jump(c, 0x30b0a69u); return;
}

void fn_030b0a69(X86 *RECOMP_CTX c) {
    {   /* 030b0a69 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a69u; recomp_jump(c, 0x30b0a6bu); return;
}

void fn_030b0a6b(X86 *RECOMP_CTX c) {
    {   /* 030b0a6b CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a70u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0a6bu; recomp_jump(c, 0x30b0a70u); return;
}

void fn_030b0a70(X86 *RECOMP_CTX c) {
    {   /* 030b0a70 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a70u; recomp_jump(c, 0x30b0a72u); return;
}

void fn_030b0a72(X86 *RECOMP_CTX c) {
    {   /* 030b0a72 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0a72u; recomp_jump(c, 0x30b0a73u); return;
}

void fn_030b0a73(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0a73u; recomp_jump(c, 0x30b0a80u); return; }  /* 030b0a73 JE 0x30b0a80 */
    c->eip = 0x30b0a73u; recomp_jump(c, 0x30b0a75u); return;
}

void fn_030b0a75(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0a75 MOV ECX,EAX */
    c->eip = 0x30b0a75u; recomp_jump(c, 0x30b0a77u); return;
}

void fn_030b0a77(X86 *RECOMP_CTX c) {
    {   /* 030b0a77 CALL 0x3144440 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a7cu);
        recomp_call(c, 0x3144440u);
    }
    c->eip = 0x30b0a77u; recomp_jump(c, 0x30b0a7cu); return;
}

void fn_030b0a7c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0a7c MOV ESI,EAX */
    c->eip = 0x30b0a7cu; recomp_jump(c, 0x30b0a7eu); return;
}

void fn_030b0a7e(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0a7eu; recomp_jump(c, 0x30b0a82u); return;  /* 030b0a7e JMP 0x30b0a82 */
}

void fn_030b0a80(X86 *RECOMP_CTX c) {
    {   /* 030b0a80 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a80u; recomp_jump(c, 0x30b0a82u); return;
}

void fn_030b0a82(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0a82 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0a82u; recomp_jump(c, 0x30b0a84u); return;
}

void fn_030b0a84(X86 *RECOMP_CTX c) {
    {   /* 030b0a84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a84u; recomp_jump(c, 0x30b0a85u); return;
}

void fn_030b0a85(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0a85 MOV ECX,ESI */
    c->eip = 0x30b0a85u; recomp_jump(c, 0x30b0a87u); return;
}

void fn_030b0a87(X86 *RECOMP_CTX c) {
    {   /* 030b0a87 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0a87u; recomp_jump(c, 0x30b0a8au); return;
}

void fn_030b0a8a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0a8a MOV EDI,EAX */
    c->eip = 0x30b0a8au; recomp_jump(c, 0x30b0a8cu); return;
}

void fn_030b0a8c(X86 *RECOMP_CTX c) {
    {   /* 030b0a8c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a8cu; recomp_jump(c, 0x30b0a8eu); return;
}

void fn_030b0a8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0a8eu; recomp_jump(c, 0x30b0a97u); return; }  /* 030b0a8e JNE 0x30b0a97 */
    c->eip = 0x30b0a8eu; recomp_jump(c, 0x30b0a90u); return;
}

void fn_030b0a90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0a90 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0a90u; recomp_jump(c, 0x30b0a92u); return;
}

void fn_030b0a92(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0a92 MOV ECX,ESI */
    c->eip = 0x30b0a92u; recomp_jump(c, 0x30b0a94u); return;
}

void fn_030b0a94(X86 *RECOMP_CTX c) {
    {   /* 030b0a94 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0a97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0a94u; recomp_jump(c, 0x30b0a97u); return;
}

void fn_030b0a97(X86 *RECOMP_CTX c) {
    {   /* 030b0a97 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0a97u; recomp_jump(c, 0x30b0a98u); return;
}

void fn_030b0a98(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0a98 MOV EAX,EDI */
    c->eip = 0x30b0a98u; recomp_jump(c, 0x30b0a9au); return;
}

void fn_030b0a9a(X86 *RECOMP_CTX c) {
    {   /* 030b0a9a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0a9au; recomp_jump(c, 0x30b0a9bu); return;
}

void fn_030b0a9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0a9b RET */
}

void fn_030b0a9c(X86 *RECOMP_CTX c) {
    {   /* 030b0a9c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0a9cu; recomp_jump(c, 0x30b0a9eu); return;
}

void fn_030b0a9e(X86 *RECOMP_CTX c) {
    {   /* 030b0a9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0a9eu; recomp_jump(c, 0x30b0a9fu); return;
}

void fn_030b0a9f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0a9f MOV EDI,ECX */
    c->eip = 0x30b0a9fu; recomp_jump(c, 0x30b0aa1u); return;
}

void fn_030b0aa1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0aa1u; recomp_jump(c, 0x30b0aa7u); return; }  /* 030b0aa1 JE 0x30b0aa7 */
    c->eip = 0x30b0aa1u; recomp_jump(c, 0x30b0aa3u); return;
}

void fn_030b0aa3(X86 *RECOMP_CTX c) {
    {   /* 030b0aa3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0aa3u; recomp_jump(c, 0x30b0aa5u); return;
}

void fn_030b0aa5(X86 *RECOMP_CTX c) {
    {   /* 030b0aa5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0aa5u; recomp_jump(c, 0x30b0aa6u); return;
}

void fn_030b0aa6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0aa6 RET */
}

void fn_030b0aa7(X86 *RECOMP_CTX c) {
    {   /* 030b0aa7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0aa7u; recomp_jump(c, 0x30b0aa8u); return;
}

void fn_030b0aa8(X86 *RECOMP_CTX c) {
    {   /* 030b0aa8 PUSH 0xb8 */
        uint32_t v_ = 0xb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0aa8u; recomp_jump(c, 0x30b0aadu); return;
}

void fn_030b0aad(X86 *RECOMP_CTX c) {
    {   /* 030b0aad CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0ab2u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0aadu; recomp_jump(c, 0x30b0ab2u); return;
}

void fn_030b0ab2(X86 *RECOMP_CTX c) {
    {   /* 030b0ab2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0ab2u; recomp_jump(c, 0x30b0ab4u); return;
}

void fn_030b0ab4(X86 *RECOMP_CTX c) {
    {   /* 030b0ab4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0ab4u; recomp_jump(c, 0x30b0ab5u); return;
}

void fn_030b0ab5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0ab5u; recomp_jump(c, 0x30b0ac2u); return; }  /* 030b0ab5 JE 0x30b0ac2 */
    c->eip = 0x30b0ab5u; recomp_jump(c, 0x30b0ab7u); return;
}

void fn_030b0ab7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0ab7 MOV ECX,EAX */
    c->eip = 0x30b0ab7u; recomp_jump(c, 0x30b0ab9u); return;
}

void fn_030b0ab9(X86 *RECOMP_CTX c) {
    {   /* 030b0ab9 CALL 0x3145120 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0abeu);
        recomp_call(c, 0x3145120u);
    }
    c->eip = 0x30b0ab9u; recomp_jump(c, 0x30b0abeu); return;
}

void fn_030b0abe(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0abe MOV ESI,EAX */
    c->eip = 0x30b0abeu; recomp_jump(c, 0x30b0ac0u); return;
}

void fn_030b0ac0(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0ac0u; recomp_jump(c, 0x30b0ac4u); return;  /* 030b0ac0 JMP 0x30b0ac4 */
}

void fn_030b0ac2(X86 *RECOMP_CTX c) {
    {   /* 030b0ac2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0ac2u; recomp_jump(c, 0x30b0ac4u); return;
}

void fn_030b0ac4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0ac4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0ac4u; recomp_jump(c, 0x30b0ac6u); return;
}

void fn_030b0ac6(X86 *RECOMP_CTX c) {
    {   /* 030b0ac6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0ac6u; recomp_jump(c, 0x30b0ac7u); return;
}

void fn_030b0ac7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0ac7 MOV ECX,ESI */
    c->eip = 0x30b0ac7u; recomp_jump(c, 0x30b0ac9u); return;
}

void fn_030b0ac9(X86 *RECOMP_CTX c) {
    {   /* 030b0ac9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0accu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0ac9u; recomp_jump(c, 0x30b0accu); return;
}

void fn_030b0acc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0acc MOV EDI,EAX */
    c->eip = 0x30b0accu; recomp_jump(c, 0x30b0aceu); return;
}

void fn_030b0ace(X86 *RECOMP_CTX c) {
    {   /* 030b0ace TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0aceu; recomp_jump(c, 0x30b0ad0u); return;
}

void fn_030b0ad0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0ad0u; recomp_jump(c, 0x30b0ad9u); return; }  /* 030b0ad0 JNE 0x30b0ad9 */
    c->eip = 0x30b0ad0u; recomp_jump(c, 0x30b0ad2u); return;
}

void fn_030b0ad2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0ad2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0ad2u; recomp_jump(c, 0x30b0ad4u); return;
}

void fn_030b0ad4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0ad4 MOV ECX,ESI */
    c->eip = 0x30b0ad4u; recomp_jump(c, 0x30b0ad6u); return;
}

void fn_030b0ad6(X86 *RECOMP_CTX c) {
    {   /* 030b0ad6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0ad9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0ad6u; recomp_jump(c, 0x30b0ad9u); return;
}

void fn_030b0ad9(X86 *RECOMP_CTX c) {
    {   /* 030b0ad9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0ad9u; recomp_jump(c, 0x30b0adau); return;
}

void fn_030b0ada(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0ada MOV EAX,EDI */
    c->eip = 0x30b0adau; recomp_jump(c, 0x30b0adcu); return;
}

void fn_030b0adc(X86 *RECOMP_CTX c) {
    {   /* 030b0adc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0adcu; recomp_jump(c, 0x30b0addu); return;
}

void fn_030b0add(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0add RET */
}

void fn_030b0ade(X86 *RECOMP_CTX c) {
    {   /* 030b0ade TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0adeu; recomp_jump(c, 0x30b0ae0u); return;
}

void fn_030b0ae0(X86 *RECOMP_CTX c) {
    {   /* 030b0ae0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0ae0u; recomp_jump(c, 0x30b0ae1u); return;
}

void fn_030b0ae1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0ae1 MOV EDI,ECX */
    c->eip = 0x30b0ae1u; recomp_jump(c, 0x30b0ae3u); return;
}

void fn_030b0ae3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0ae3u; recomp_jump(c, 0x30b0ae9u); return; }  /* 030b0ae3 JE 0x30b0ae9 */
    c->eip = 0x30b0ae3u; recomp_jump(c, 0x30b0ae5u); return;
}

void fn_030b0ae5(X86 *RECOMP_CTX c) {
    {   /* 030b0ae5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0ae5u; recomp_jump(c, 0x30b0ae7u); return;
}

void fn_030b0ae7(X86 *RECOMP_CTX c) {
    {   /* 030b0ae7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0ae7u; recomp_jump(c, 0x30b0ae8u); return;
}

void fn_030b0ae8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0ae8 RET */
}

void fn_030b0ae9(X86 *RECOMP_CTX c) {
    {   /* 030b0ae9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0ae9u; recomp_jump(c, 0x30b0aeau); return;
}

void fn_030b0aea(X86 *RECOMP_CTX c) {
    {   /* 030b0aea PUSH 0x8c */
        uint32_t v_ = 0x8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0aeau; recomp_jump(c, 0x30b0aefu); return;
}

void fn_030b0aef(X86 *RECOMP_CTX c) {
    {   /* 030b0aef CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0af4u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0aefu; recomp_jump(c, 0x30b0af4u); return;
}

void fn_030b0af4(X86 *RECOMP_CTX c) {
    {   /* 030b0af4 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0af4u; recomp_jump(c, 0x30b0af6u); return;
}

void fn_030b0af6(X86 *RECOMP_CTX c) {
    {   /* 030b0af6 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0af6u; recomp_jump(c, 0x30b0af7u); return;
}

void fn_030b0af7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0af7u; recomp_jump(c, 0x30b0b04u); return; }  /* 030b0af7 JE 0x30b0b04 */
    c->eip = 0x30b0af7u; recomp_jump(c, 0x30b0af9u); return;
}

void fn_030b0af9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0af9 MOV ECX,EAX */
    c->eip = 0x30b0af9u; recomp_jump(c, 0x30b0afbu); return;
}

void fn_030b0afb(X86 *RECOMP_CTX c) {
    {   /* 030b0afb CALL 0x30f9130 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b00u);
        recomp_call(c, 0x30f9130u);
    }
    c->eip = 0x30b0afbu; recomp_jump(c, 0x30b0b00u); return;
}

void fn_030b0b00(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0b00 MOV ESI,EAX */
    c->eip = 0x30b0b00u; recomp_jump(c, 0x30b0b02u); return;
}

void fn_030b0b02(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0b02u; recomp_jump(c, 0x30b0b06u); return;  /* 030b0b02 JMP 0x30b0b06 */
}

void fn_030b0b04(X86 *RECOMP_CTX c) {
    {   /* 030b0b04 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b04u; recomp_jump(c, 0x30b0b06u); return;
}

void fn_030b0b06(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0b06 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0b06u; recomp_jump(c, 0x30b0b08u); return;
}

void fn_030b0b08(X86 *RECOMP_CTX c) {
    {   /* 030b0b08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b08u; recomp_jump(c, 0x30b0b09u); return;
}

void fn_030b0b09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0b09 MOV ECX,ESI */
    c->eip = 0x30b0b09u; recomp_jump(c, 0x30b0b0bu); return;
}

void fn_030b0b0b(X86 *RECOMP_CTX c) {
    {   /* 030b0b0b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0b0bu; recomp_jump(c, 0x30b0b0eu); return;
}

void fn_030b0b0e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0b0e MOV EDI,EAX */
    c->eip = 0x30b0b0eu; recomp_jump(c, 0x30b0b10u); return;
}

void fn_030b0b10(X86 *RECOMP_CTX c) {
    {   /* 030b0b10 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b10u; recomp_jump(c, 0x30b0b12u); return;
}

void fn_030b0b12(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0b12u; recomp_jump(c, 0x30b0b1bu); return; }  /* 030b0b12 JNE 0x30b0b1b */
    c->eip = 0x30b0b12u; recomp_jump(c, 0x30b0b14u); return;
}

void fn_030b0b14(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0b14 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0b14u; recomp_jump(c, 0x30b0b16u); return;
}

void fn_030b0b16(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0b16 MOV ECX,ESI */
    c->eip = 0x30b0b16u; recomp_jump(c, 0x30b0b18u); return;
}

void fn_030b0b18(X86 *RECOMP_CTX c) {
    {   /* 030b0b18 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0b18u; recomp_jump(c, 0x30b0b1bu); return;
}

void fn_030b0b1b(X86 *RECOMP_CTX c) {
    {   /* 030b0b1b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0b1bu; recomp_jump(c, 0x30b0b1cu); return;
}

void fn_030b0b1c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0b1c MOV EAX,EDI */
    c->eip = 0x30b0b1cu; recomp_jump(c, 0x30b0b1eu); return;
}

void fn_030b0b1e(X86 *RECOMP_CTX c) {
    {   /* 030b0b1e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0b1eu; recomp_jump(c, 0x30b0b1fu); return;
}

void fn_030b0b1f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0b1f RET */
}

void fn_030b0b20(X86 *RECOMP_CTX c) {
    {   /* 030b0b20 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b20u; recomp_jump(c, 0x30b0b22u); return;
}

void fn_030b0b22(X86 *RECOMP_CTX c) {
    {   /* 030b0b22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b22u; recomp_jump(c, 0x30b0b23u); return;
}

void fn_030b0b23(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0b23 MOV EDI,ECX */
    c->eip = 0x30b0b23u; recomp_jump(c, 0x30b0b25u); return;
}

void fn_030b0b25(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0b25u; recomp_jump(c, 0x30b0b2bu); return; }  /* 030b0b25 JE 0x30b0b2b */
    c->eip = 0x30b0b25u; recomp_jump(c, 0x30b0b27u); return;
}

void fn_030b0b27(X86 *RECOMP_CTX c) {
    {   /* 030b0b27 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b27u; recomp_jump(c, 0x30b0b29u); return;
}

void fn_030b0b29(X86 *RECOMP_CTX c) {
    {   /* 030b0b29 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0b29u; recomp_jump(c, 0x30b0b2au); return;
}

void fn_030b0b2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0b2a RET */
}

void fn_030b0b2b(X86 *RECOMP_CTX c) {
    {   /* 030b0b2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b2bu; recomp_jump(c, 0x30b0b2cu); return;
}

void fn_030b0b2c(X86 *RECOMP_CTX c) {
    {   /* 030b0b2c PUSH 0x598 */
        uint32_t v_ = 0x598u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b2cu; recomp_jump(c, 0x30b0b31u); return;
}

void fn_030b0b31(X86 *RECOMP_CTX c) {
    {   /* 030b0b31 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b36u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0b31u; recomp_jump(c, 0x30b0b36u); return;
}

void fn_030b0b36(X86 *RECOMP_CTX c) {
    {   /* 030b0b36 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b36u; recomp_jump(c, 0x30b0b38u); return;
}

void fn_030b0b38(X86 *RECOMP_CTX c) {
    {   /* 030b0b38 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0b38u; recomp_jump(c, 0x30b0b39u); return;
}

void fn_030b0b39(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0b39u; recomp_jump(c, 0x30b0b46u); return; }  /* 030b0b39 JE 0x30b0b46 */
    c->eip = 0x30b0b39u; recomp_jump(c, 0x30b0b3bu); return;
}

void fn_030b0b3b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0b3b MOV ECX,EAX */
    c->eip = 0x30b0b3bu; recomp_jump(c, 0x30b0b3du); return;
}

void fn_030b0b3d(X86 *RECOMP_CTX c) {
    {   /* 030b0b3d CALL 0x314ad40 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b42u);
        recomp_call(c, 0x314ad40u);
    }
    c->eip = 0x30b0b3du; recomp_jump(c, 0x30b0b42u); return;
}

void fn_030b0b42(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0b42 MOV ESI,EAX */
    c->eip = 0x30b0b42u; recomp_jump(c, 0x30b0b44u); return;
}

void fn_030b0b44(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0b44u; recomp_jump(c, 0x30b0b48u); return;  /* 030b0b44 JMP 0x30b0b48 */
}

void fn_030b0b46(X86 *RECOMP_CTX c) {
    {   /* 030b0b46 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b46u; recomp_jump(c, 0x30b0b48u); return;
}

void fn_030b0b48(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0b48 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0b48u; recomp_jump(c, 0x30b0b4au); return;
}

void fn_030b0b4a(X86 *RECOMP_CTX c) {
    {   /* 030b0b4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b4au; recomp_jump(c, 0x30b0b4bu); return;
}

void fn_030b0b4b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0b4b MOV ECX,ESI */
    c->eip = 0x30b0b4bu; recomp_jump(c, 0x30b0b4du); return;
}

void fn_030b0b4d(X86 *RECOMP_CTX c) {
    {   /* 030b0b4d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0b4du; recomp_jump(c, 0x30b0b50u); return;
}

void fn_030b0b50(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0b50 MOV EDI,EAX */
    c->eip = 0x30b0b50u; recomp_jump(c, 0x30b0b52u); return;
}

void fn_030b0b52(X86 *RECOMP_CTX c) {
    {   /* 030b0b52 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b52u; recomp_jump(c, 0x30b0b54u); return;
}

void fn_030b0b54(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0b54u; recomp_jump(c, 0x30b0b5du); return; }  /* 030b0b54 JNE 0x30b0b5d */
    c->eip = 0x30b0b54u; recomp_jump(c, 0x30b0b56u); return;
}

void fn_030b0b56(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0b56 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0b56u; recomp_jump(c, 0x30b0b58u); return;
}

void fn_030b0b58(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0b58 MOV ECX,ESI */
    c->eip = 0x30b0b58u; recomp_jump(c, 0x30b0b5au); return;
}

void fn_030b0b5a(X86 *RECOMP_CTX c) {
    {   /* 030b0b5a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0b5au; recomp_jump(c, 0x30b0b5du); return;
}

void fn_030b0b5d(X86 *RECOMP_CTX c) {
    {   /* 030b0b5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0b5du; recomp_jump(c, 0x30b0b5eu); return;
}

void fn_030b0b5e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0b5e MOV EAX,EDI */
    c->eip = 0x30b0b5eu; recomp_jump(c, 0x30b0b60u); return;
}

void fn_030b0b60(X86 *RECOMP_CTX c) {
    {   /* 030b0b60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0b60u; recomp_jump(c, 0x30b0b61u); return;
}

void fn_030b0b61(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0b61 RET */
}

void fn_030b0b62(X86 *RECOMP_CTX c) {
    {   /* 030b0b62 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b62u; recomp_jump(c, 0x30b0b64u); return;
}

void fn_030b0b64(X86 *RECOMP_CTX c) {
    {   /* 030b0b64 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b64u; recomp_jump(c, 0x30b0b65u); return;
}

void fn_030b0b65(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0b65 MOV EDI,ECX */
    c->eip = 0x30b0b65u; recomp_jump(c, 0x30b0b67u); return;
}

void fn_030b0b67(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0b67u; recomp_jump(c, 0x30b0b6du); return; }  /* 030b0b67 JE 0x30b0b6d */
    c->eip = 0x30b0b67u; recomp_jump(c, 0x30b0b69u); return;
}

void fn_030b0b69(X86 *RECOMP_CTX c) {
    {   /* 030b0b69 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b69u; recomp_jump(c, 0x30b0b6bu); return;
}

void fn_030b0b6b(X86 *RECOMP_CTX c) {
    {   /* 030b0b6b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0b6bu; recomp_jump(c, 0x30b0b6cu); return;
}

void fn_030b0b6c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0b6c RET */
}

void fn_030b0b6d(X86 *RECOMP_CTX c) {
    {   /* 030b0b6d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b6du; recomp_jump(c, 0x30b0b6eu); return;
}

void fn_030b0b6e(X86 *RECOMP_CTX c) {
    {   /* 030b0b6e PUSH 0x460 */
        uint32_t v_ = 0x460u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b6eu; recomp_jump(c, 0x30b0b73u); return;
}

void fn_030b0b73(X86 *RECOMP_CTX c) {
    {   /* 030b0b73 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b78u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0b73u; recomp_jump(c, 0x30b0b78u); return;
}

void fn_030b0b78(X86 *RECOMP_CTX c) {
    {   /* 030b0b78 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b78u; recomp_jump(c, 0x30b0b7au); return;
}

void fn_030b0b7a(X86 *RECOMP_CTX c) {
    {   /* 030b0b7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0b7au; recomp_jump(c, 0x30b0b7bu); return;
}

void fn_030b0b7b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0b7bu; recomp_jump(c, 0x30b0b88u); return; }  /* 030b0b7b JE 0x30b0b88 */
    c->eip = 0x30b0b7bu; recomp_jump(c, 0x30b0b7du); return;
}

void fn_030b0b7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0b7d MOV ECX,EAX */
    c->eip = 0x30b0b7du; recomp_jump(c, 0x30b0b7fu); return;
}

void fn_030b0b7f(X86 *RECOMP_CTX c) {
    {   /* 030b0b7f CALL 0x3155060 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b84u);
        recomp_call(c, 0x3155060u);
    }
    c->eip = 0x30b0b7fu; recomp_jump(c, 0x30b0b84u); return;
}

void fn_030b0b84(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0b84 MOV ESI,EAX */
    c->eip = 0x30b0b84u; recomp_jump(c, 0x30b0b86u); return;
}

void fn_030b0b86(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0b86u; recomp_jump(c, 0x30b0b8au); return;  /* 030b0b86 JMP 0x30b0b8a */
}

void fn_030b0b88(X86 *RECOMP_CTX c) {
    {   /* 030b0b88 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b88u; recomp_jump(c, 0x30b0b8au); return;
}

void fn_030b0b8a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0b8a MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0b8au; recomp_jump(c, 0x30b0b8cu); return;
}

void fn_030b0b8c(X86 *RECOMP_CTX c) {
    {   /* 030b0b8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0b8cu; recomp_jump(c, 0x30b0b8du); return;
}

void fn_030b0b8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0b8d MOV ECX,ESI */
    c->eip = 0x30b0b8du; recomp_jump(c, 0x30b0b8fu); return;
}

void fn_030b0b8f(X86 *RECOMP_CTX c) {
    {   /* 030b0b8f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0b8fu; recomp_jump(c, 0x30b0b92u); return;
}

void fn_030b0b92(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0b92 MOV EDI,EAX */
    c->eip = 0x30b0b92u; recomp_jump(c, 0x30b0b94u); return;
}

void fn_030b0b94(X86 *RECOMP_CTX c) {
    {   /* 030b0b94 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0b94u; recomp_jump(c, 0x30b0b96u); return;
}

void fn_030b0b96(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0b96u; recomp_jump(c, 0x30b0b9fu); return; }  /* 030b0b96 JNE 0x30b0b9f */
    c->eip = 0x30b0b96u; recomp_jump(c, 0x30b0b98u); return;
}

void fn_030b0b98(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0b98 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0b98u; recomp_jump(c, 0x30b0b9au); return;
}

void fn_030b0b9a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0b9a MOV ECX,ESI */
    c->eip = 0x30b0b9au; recomp_jump(c, 0x30b0b9cu); return;
}

void fn_030b0b9c(X86 *RECOMP_CTX c) {
    {   /* 030b0b9c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0b9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0b9cu; recomp_jump(c, 0x30b0b9fu); return;
}

void fn_030b0b9f(X86 *RECOMP_CTX c) {
    {   /* 030b0b9f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0b9fu; recomp_jump(c, 0x30b0ba0u); return;
}

void fn_030b0ba0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0ba0 MOV EAX,EDI */
    c->eip = 0x30b0ba0u; recomp_jump(c, 0x30b0ba2u); return;
}

void fn_030b0ba2(X86 *RECOMP_CTX c) {
    {   /* 030b0ba2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0ba2u; recomp_jump(c, 0x30b0ba3u); return;
}

void fn_030b0ba3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0ba3 RET */
}

void fn_030b0ba4(X86 *RECOMP_CTX c) {
    {   /* 030b0ba4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0ba4u; recomp_jump(c, 0x30b0ba6u); return;
}

void fn_030b0ba6(X86 *RECOMP_CTX c) {
    {   /* 030b0ba6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0ba6u; recomp_jump(c, 0x30b0ba7u); return;
}

void fn_030b0ba7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0ba7 MOV EDI,ECX */
    c->eip = 0x30b0ba7u; recomp_jump(c, 0x30b0ba9u); return;
}

void fn_030b0ba9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0ba9u; recomp_jump(c, 0x30b0bafu); return; }  /* 030b0ba9 JE 0x30b0baf */
    c->eip = 0x30b0ba9u; recomp_jump(c, 0x30b0babu); return;
}

void fn_030b0bab(X86 *RECOMP_CTX c) {
    {   /* 030b0bab XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0babu; recomp_jump(c, 0x30b0badu); return;
}

void fn_030b0bad(X86 *RECOMP_CTX c) {
    {   /* 030b0bad POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0badu; recomp_jump(c, 0x30b0baeu); return;
}

void fn_030b0bae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0bae RET */
}

void fn_030b0baf(X86 *RECOMP_CTX c) {
    {   /* 030b0baf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0bafu; recomp_jump(c, 0x30b0bb0u); return;
}

void fn_030b0bb0(X86 *RECOMP_CTX c) {
    {   /* 030b0bb0 PUSH 0xd0 */
        uint32_t v_ = 0xd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0bb0u; recomp_jump(c, 0x30b0bb5u); return;
}

void fn_030b0bb5(X86 *RECOMP_CTX c) {
    {   /* 030b0bb5 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0bbau);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0bb5u; recomp_jump(c, 0x30b0bbau); return;
}

void fn_030b0bba(X86 *RECOMP_CTX c) {
    {   /* 030b0bba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0bbau; recomp_jump(c, 0x30b0bbcu); return;
}

void fn_030b0bbc(X86 *RECOMP_CTX c) {
    {   /* 030b0bbc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0bbcu; recomp_jump(c, 0x30b0bbdu); return;
}

void fn_030b0bbd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0bbdu; recomp_jump(c, 0x30b0bcau); return; }  /* 030b0bbd JE 0x30b0bca */
    c->eip = 0x30b0bbdu; recomp_jump(c, 0x30b0bbfu); return;
}

void fn_030b0bbf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0bbf MOV ECX,EAX */
    c->eip = 0x30b0bbfu; recomp_jump(c, 0x30b0bc1u); return;
}

void fn_030b0bc1(X86 *RECOMP_CTX c) {
    {   /* 030b0bc1 CALL 0x3156a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0bc6u);
        recomp_call(c, 0x3156a80u);
    }
    c->eip = 0x30b0bc1u; recomp_jump(c, 0x30b0bc6u); return;
}

void fn_030b0bc6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0bc6 MOV ESI,EAX */
    c->eip = 0x30b0bc6u; recomp_jump(c, 0x30b0bc8u); return;
}

void fn_030b0bc8(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0bc8u; recomp_jump(c, 0x30b0bccu); return;  /* 030b0bc8 JMP 0x30b0bcc */
}

void fn_030b0bca(X86 *RECOMP_CTX c) {
    {   /* 030b0bca XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0bcau; recomp_jump(c, 0x30b0bccu); return;
}

void fn_030b0bcc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0bcc MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0bccu; recomp_jump(c, 0x30b0bceu); return;
}

void fn_030b0bce(X86 *RECOMP_CTX c) {
    {   /* 030b0bce PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0bceu; recomp_jump(c, 0x30b0bcfu); return;
}

void fn_030b0bcf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0bcf MOV ECX,ESI */
    c->eip = 0x30b0bcfu; recomp_jump(c, 0x30b0bd1u); return;
}

void fn_030b0bd1(X86 *RECOMP_CTX c) {
    {   /* 030b0bd1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0bd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0bd1u; recomp_jump(c, 0x30b0bd4u); return;
}

void fn_030b0bd4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0bd4 MOV EDI,EAX */
    c->eip = 0x30b0bd4u; recomp_jump(c, 0x30b0bd6u); return;
}

void fn_030b0bd6(X86 *RECOMP_CTX c) {
    {   /* 030b0bd6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0bd6u; recomp_jump(c, 0x30b0bd8u); return;
}

void fn_030b0bd8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0bd8u; recomp_jump(c, 0x30b0be1u); return; }  /* 030b0bd8 JNE 0x30b0be1 */
    c->eip = 0x30b0bd8u; recomp_jump(c, 0x30b0bdau); return;
}

void fn_030b0bda(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0bda MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0bdau; recomp_jump(c, 0x30b0bdcu); return;
}

void fn_030b0bdc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0bdc MOV ECX,ESI */
    c->eip = 0x30b0bdcu; recomp_jump(c, 0x30b0bdeu); return;
}

void fn_030b0bde(X86 *RECOMP_CTX c) {
    {   /* 030b0bde CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0be1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0bdeu; recomp_jump(c, 0x30b0be1u); return;
}

void fn_030b0be1(X86 *RECOMP_CTX c) {
    {   /* 030b0be1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0be1u; recomp_jump(c, 0x30b0be2u); return;
}

void fn_030b0be2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0be2 MOV EAX,EDI */
    c->eip = 0x30b0be2u; recomp_jump(c, 0x30b0be4u); return;
}

void fn_030b0be4(X86 *RECOMP_CTX c) {
    {   /* 030b0be4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0be4u; recomp_jump(c, 0x30b0be5u); return;
}

void fn_030b0be5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0be5 RET */
}

void fn_030b0be6(X86 *RECOMP_CTX c) {
    {   /* 030b0be6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0be6u; recomp_jump(c, 0x30b0be8u); return;
}

void fn_030b0be8(X86 *RECOMP_CTX c) {
    {   /* 030b0be8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0be8u; recomp_jump(c, 0x30b0be9u); return;
}

void fn_030b0be9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0be9 MOV EDI,ECX */
    c->eip = 0x30b0be9u; recomp_jump(c, 0x30b0bebu); return;
}

void fn_030b0beb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0bebu; recomp_jump(c, 0x30b0bf1u); return; }  /* 030b0beb JE 0x30b0bf1 */
    c->eip = 0x30b0bebu; recomp_jump(c, 0x30b0bedu); return;
}

void fn_030b0bed(X86 *RECOMP_CTX c) {
    {   /* 030b0bed XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0bedu; recomp_jump(c, 0x30b0befu); return;
}

void fn_030b0bef(X86 *RECOMP_CTX c) {
    {   /* 030b0bef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0befu; recomp_jump(c, 0x30b0bf0u); return;
}

void fn_030b0bf0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0bf0 RET */
}

void fn_030b0bf1(X86 *RECOMP_CTX c) {
    {   /* 030b0bf1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0bf1u; recomp_jump(c, 0x30b0bf2u); return;
}

void fn_030b0bf2(X86 *RECOMP_CTX c) {
    {   /* 030b0bf2 PUSH 0x58 */
        uint32_t v_ = 0x58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0bf2u; recomp_jump(c, 0x30b0bf4u); return;
}

void fn_030b0bf4(X86 *RECOMP_CTX c) {
    {   /* 030b0bf4 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0bf9u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0bf4u; recomp_jump(c, 0x30b0bf9u); return;
}

void fn_030b0bf9(X86 *RECOMP_CTX c) {
    {   /* 030b0bf9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0bf9u; recomp_jump(c, 0x30b0bfbu); return;
}

void fn_030b0bfb(X86 *RECOMP_CTX c) {
    {   /* 030b0bfb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0bfbu; recomp_jump(c, 0x30b0bfcu); return;
}

void fn_030b0bfc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0bfcu; recomp_jump(c, 0x30b0c09u); return; }  /* 030b0bfc JE 0x30b0c09 */
    c->eip = 0x30b0bfcu; recomp_jump(c, 0x30b0bfeu); return;
}

void fn_030b0bfe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0bfe MOV ECX,EAX */
    c->eip = 0x30b0bfeu; recomp_jump(c, 0x30b0c00u); return;
}

void fn_030b0c00(X86 *RECOMP_CTX c) {
    {   /* 030b0c00 CALL 0x3157a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c05u);
        recomp_call(c, 0x3157a00u);
    }
    c->eip = 0x30b0c00u; recomp_jump(c, 0x30b0c05u); return;
}

void fn_030b0c05(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0c05 MOV ESI,EAX */
    c->eip = 0x30b0c05u; recomp_jump(c, 0x30b0c07u); return;
}

void fn_030b0c07(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0c07u; recomp_jump(c, 0x30b0c0bu); return;  /* 030b0c07 JMP 0x30b0c0b */
}

void fn_030b0c09(X86 *RECOMP_CTX c) {
    {   /* 030b0c09 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c09u; recomp_jump(c, 0x30b0c0bu); return;
}

void fn_030b0c0b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0c0b MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0c0bu; recomp_jump(c, 0x30b0c0du); return;
}

void fn_030b0c0d(X86 *RECOMP_CTX c) {
    {   /* 030b0c0d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c0du; recomp_jump(c, 0x30b0c0eu); return;
}

void fn_030b0c0e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0c0e MOV ECX,ESI */
    c->eip = 0x30b0c0eu; recomp_jump(c, 0x30b0c10u); return;
}

void fn_030b0c10(X86 *RECOMP_CTX c) {
    {   /* 030b0c10 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c13u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0c10u; recomp_jump(c, 0x30b0c13u); return;
}

void fn_030b0c13(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0c13 MOV EDI,EAX */
    c->eip = 0x30b0c13u; recomp_jump(c, 0x30b0c15u); return;
}

void fn_030b0c15(X86 *RECOMP_CTX c) {
    {   /* 030b0c15 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c15u; recomp_jump(c, 0x30b0c17u); return;
}

void fn_030b0c17(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0c17u; recomp_jump(c, 0x30b0c20u); return; }  /* 030b0c17 JNE 0x30b0c20 */
    c->eip = 0x30b0c17u; recomp_jump(c, 0x30b0c19u); return;
}

void fn_030b0c19(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0c19 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0c19u; recomp_jump(c, 0x30b0c1bu); return;
}

void fn_030b0c1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0c1b MOV ECX,ESI */
    c->eip = 0x30b0c1bu; recomp_jump(c, 0x30b0c1du); return;
}

void fn_030b0c1d(X86 *RECOMP_CTX c) {
    {   /* 030b0c1d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0c1du; recomp_jump(c, 0x30b0c20u); return;
}

void fn_030b0c20(X86 *RECOMP_CTX c) {
    {   /* 030b0c20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0c20u; recomp_jump(c, 0x30b0c21u); return;
}

void fn_030b0c21(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0c21 MOV EAX,EDI */
    c->eip = 0x30b0c21u; recomp_jump(c, 0x30b0c23u); return;
}

void fn_030b0c23(X86 *RECOMP_CTX c) {
    {   /* 030b0c23 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0c23u; recomp_jump(c, 0x30b0c24u); return;
}

void fn_030b0c24(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0c24 RET */
}

void fn_030b0c25(X86 *RECOMP_CTX c) {
    {   /* 030b0c25 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c25u; recomp_jump(c, 0x30b0c27u); return;
}

void fn_030b0c27(X86 *RECOMP_CTX c) {
    {   /* 030b0c27 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c27u; recomp_jump(c, 0x30b0c28u); return;
}

void fn_030b0c28(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0c28 MOV EDI,ECX */
    c->eip = 0x30b0c28u; recomp_jump(c, 0x30b0c2au); return;
}

void fn_030b0c2a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0c2au; recomp_jump(c, 0x30b0c30u); return; }  /* 030b0c2a JE 0x30b0c30 */
    c->eip = 0x30b0c2au; recomp_jump(c, 0x30b0c2cu); return;
}

void fn_030b0c2c(X86 *RECOMP_CTX c) {
    {   /* 030b0c2c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c2cu; recomp_jump(c, 0x30b0c2eu); return;
}

void fn_030b0c2e(X86 *RECOMP_CTX c) {
    {   /* 030b0c2e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0c2eu; recomp_jump(c, 0x30b0c2fu); return;
}

void fn_030b0c2f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0c2f RET */
}

void fn_030b0c30(X86 *RECOMP_CTX c) {
    {   /* 030b0c30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c30u; recomp_jump(c, 0x30b0c31u); return;
}

void fn_030b0c31(X86 *RECOMP_CTX c) {
    {   /* 030b0c31 PUSH 0x1408 */
        uint32_t v_ = 0x1408u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c31u; recomp_jump(c, 0x30b0c36u); return;
}

void fn_030b0c36(X86 *RECOMP_CTX c) {
    {   /* 030b0c36 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c3bu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0c36u; recomp_jump(c, 0x30b0c3bu); return;
}

void fn_030b0c3b(X86 *RECOMP_CTX c) {
    {   /* 030b0c3b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c3bu; recomp_jump(c, 0x30b0c3du); return;
}

void fn_030b0c3d(X86 *RECOMP_CTX c) {
    {   /* 030b0c3d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0c3du; recomp_jump(c, 0x30b0c3eu); return;
}

void fn_030b0c3e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0c3eu; recomp_jump(c, 0x30b0c4bu); return; }  /* 030b0c3e JE 0x30b0c4b */
    c->eip = 0x30b0c3eu; recomp_jump(c, 0x30b0c40u); return;
}

void fn_030b0c40(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0c40 MOV ECX,EAX */
    c->eip = 0x30b0c40u; recomp_jump(c, 0x30b0c42u); return;
}

void fn_030b0c42(X86 *RECOMP_CTX c) {
    {   /* 030b0c42 CALL 0x3159d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c47u);
        recomp_call(c, 0x3159d30u);
    }
    c->eip = 0x30b0c42u; recomp_jump(c, 0x30b0c47u); return;
}

void fn_030b0c47(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0c47 MOV ESI,EAX */
    c->eip = 0x30b0c47u; recomp_jump(c, 0x30b0c49u); return;
}

void fn_030b0c49(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0c49u; recomp_jump(c, 0x30b0c4du); return;  /* 030b0c49 JMP 0x30b0c4d */
}

void fn_030b0c4b(X86 *RECOMP_CTX c) {
    {   /* 030b0c4b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c4bu; recomp_jump(c, 0x30b0c4du); return;
}

void fn_030b0c4d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0c4d MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0c4du; recomp_jump(c, 0x30b0c4fu); return;
}

void fn_030b0c4f(X86 *RECOMP_CTX c) {
    {   /* 030b0c4f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c4fu; recomp_jump(c, 0x30b0c50u); return;
}

void fn_030b0c50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0c50 MOV ECX,ESI */
    c->eip = 0x30b0c50u; recomp_jump(c, 0x30b0c52u); return;
}

void fn_030b0c52(X86 *RECOMP_CTX c) {
    {   /* 030b0c52 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0c52u; recomp_jump(c, 0x30b0c55u); return;
}

void fn_030b0c55(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0c55 MOV EDI,EAX */
    c->eip = 0x30b0c55u; recomp_jump(c, 0x30b0c57u); return;
}

void fn_030b0c57(X86 *RECOMP_CTX c) {
    {   /* 030b0c57 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c57u; recomp_jump(c, 0x30b0c59u); return;
}

void fn_030b0c59(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0c59u; recomp_jump(c, 0x30b0c62u); return; }  /* 030b0c59 JNE 0x30b0c62 */
    c->eip = 0x30b0c59u; recomp_jump(c, 0x30b0c5bu); return;
}

void fn_030b0c5b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0c5b MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0c5bu; recomp_jump(c, 0x30b0c5du); return;
}

void fn_030b0c5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0c5d MOV ECX,ESI */
    c->eip = 0x30b0c5du; recomp_jump(c, 0x30b0c5fu); return;
}

void fn_030b0c5f(X86 *RECOMP_CTX c) {
    {   /* 030b0c5f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0c5fu; recomp_jump(c, 0x30b0c62u); return;
}

void fn_030b0c62(X86 *RECOMP_CTX c) {
    {   /* 030b0c62 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0c62u; recomp_jump(c, 0x30b0c63u); return;
}

void fn_030b0c63(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0c63 MOV EAX,EDI */
    c->eip = 0x30b0c63u; recomp_jump(c, 0x30b0c65u); return;
}

void fn_030b0c65(X86 *RECOMP_CTX c) {
    {   /* 030b0c65 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0c65u; recomp_jump(c, 0x30b0c66u); return;
}

void fn_030b0c66(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0c66 RET */
}

void fn_030b0c67(X86 *RECOMP_CTX c) {
    {   /* 030b0c67 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c67u; recomp_jump(c, 0x30b0c69u); return;
}

void fn_030b0c69(X86 *RECOMP_CTX c) {
    {   /* 030b0c69 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c69u; recomp_jump(c, 0x30b0c6au); return;
}

void fn_030b0c6a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0c6a MOV EDI,ECX */
    c->eip = 0x30b0c6au; recomp_jump(c, 0x30b0c6cu); return;
}

void fn_030b0c6c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0c6cu; recomp_jump(c, 0x30b0c72u); return; }  /* 030b0c6c JE 0x30b0c72 */
    c->eip = 0x30b0c6cu; recomp_jump(c, 0x30b0c6eu); return;
}

void fn_030b0c6e(X86 *RECOMP_CTX c) {
    {   /* 030b0c6e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c6eu; recomp_jump(c, 0x30b0c70u); return;
}

void fn_030b0c70(X86 *RECOMP_CTX c) {
    {   /* 030b0c70 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0c70u; recomp_jump(c, 0x30b0c71u); return;
}

void fn_030b0c71(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0c71 RET */
}

void fn_030b0c72(X86 *RECOMP_CTX c) {
    {   /* 030b0c72 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c72u; recomp_jump(c, 0x30b0c73u); return;
}

void fn_030b0c73(X86 *RECOMP_CTX c) {
    {   /* 030b0c73 PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c73u; recomp_jump(c, 0x30b0c75u); return;
}

void fn_030b0c75(X86 *RECOMP_CTX c) {
    {   /* 030b0c75 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c7au);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0c75u; recomp_jump(c, 0x30b0c7au); return;
}

void fn_030b0c7a(X86 *RECOMP_CTX c) {
    {   /* 030b0c7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c7au; recomp_jump(c, 0x30b0c7cu); return;
}

void fn_030b0c7c(X86 *RECOMP_CTX c) {
    {   /* 030b0c7c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0c7cu; recomp_jump(c, 0x30b0c7du); return;
}

void fn_030b0c7d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0c7du; recomp_jump(c, 0x30b0c8au); return; }  /* 030b0c7d JE 0x30b0c8a */
    c->eip = 0x30b0c7du; recomp_jump(c, 0x30b0c7fu); return;
}

void fn_030b0c7f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0c7f MOV ECX,EAX */
    c->eip = 0x30b0c7fu; recomp_jump(c, 0x30b0c81u); return;
}

void fn_030b0c81(X86 *RECOMP_CTX c) {
    {   /* 030b0c81 CALL 0x315a690 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c86u);
        recomp_call(c, 0x315a690u);
    }
    c->eip = 0x30b0c81u; recomp_jump(c, 0x30b0c86u); return;
}

void fn_030b0c86(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0c86 MOV ESI,EAX */
    c->eip = 0x30b0c86u; recomp_jump(c, 0x30b0c88u); return;
}

void fn_030b0c88(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0c88u; recomp_jump(c, 0x30b0c8cu); return;  /* 030b0c88 JMP 0x30b0c8c */
}

void fn_030b0c8a(X86 *RECOMP_CTX c) {
    {   /* 030b0c8a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c8au; recomp_jump(c, 0x30b0c8cu); return;
}

void fn_030b0c8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0c8c MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0c8cu; recomp_jump(c, 0x30b0c8eu); return;
}

void fn_030b0c8e(X86 *RECOMP_CTX c) {
    {   /* 030b0c8e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0c8eu; recomp_jump(c, 0x30b0c8fu); return;
}

void fn_030b0c8f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0c8f MOV ECX,ESI */
    c->eip = 0x30b0c8fu; recomp_jump(c, 0x30b0c91u); return;
}

void fn_030b0c91(X86 *RECOMP_CTX c) {
    {   /* 030b0c91 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0c94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0c91u; recomp_jump(c, 0x30b0c94u); return;
}

void fn_030b0c94(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0c94 MOV EDI,EAX */
    c->eip = 0x30b0c94u; recomp_jump(c, 0x30b0c96u); return;
}

void fn_030b0c96(X86 *RECOMP_CTX c) {
    {   /* 030b0c96 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0c96u; recomp_jump(c, 0x30b0c98u); return;
}

void fn_030b0c98(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0c98u; recomp_jump(c, 0x30b0ca1u); return; }  /* 030b0c98 JNE 0x30b0ca1 */
    c->eip = 0x30b0c98u; recomp_jump(c, 0x30b0c9au); return;
}

void fn_030b0c9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0c9a MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0c9au; recomp_jump(c, 0x30b0c9cu); return;
}

void fn_030b0c9c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0c9c MOV ECX,ESI */
    c->eip = 0x30b0c9cu; recomp_jump(c, 0x30b0c9eu); return;
}

void fn_030b0c9e(X86 *RECOMP_CTX c) {
    {   /* 030b0c9e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0ca1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0c9eu; recomp_jump(c, 0x30b0ca1u); return;
}

void fn_030b0ca1(X86 *RECOMP_CTX c) {
    {   /* 030b0ca1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0ca1u; recomp_jump(c, 0x30b0ca2u); return;
}

void fn_030b0ca2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0ca2 MOV EAX,EDI */
    c->eip = 0x30b0ca2u; recomp_jump(c, 0x30b0ca4u); return;
}

void fn_030b0ca4(X86 *RECOMP_CTX c) {
    {   /* 030b0ca4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0ca4u; recomp_jump(c, 0x30b0ca5u); return;
}

void fn_030b0ca5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0ca5 RET */
}

void fn_030b0ca6(X86 *RECOMP_CTX c) {
    {   /* 030b0ca6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0ca6u; recomp_jump(c, 0x30b0ca8u); return;
}

void fn_030b0ca8(X86 *RECOMP_CTX c) {
    {   /* 030b0ca8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0ca8u; recomp_jump(c, 0x30b0ca9u); return;
}

void fn_030b0ca9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030b0ca9 MOV EDI,ECX */
    c->eip = 0x30b0ca9u; recomp_jump(c, 0x30b0cabu); return;
}

void fn_030b0cab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0cabu; recomp_jump(c, 0x30b0cb1u); return; }  /* 030b0cab JE 0x30b0cb1 */
    c->eip = 0x30b0cabu; recomp_jump(c, 0x30b0cadu); return;
}

void fn_030b0cad(X86 *RECOMP_CTX c) {
    {   /* 030b0cad XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0cadu; recomp_jump(c, 0x30b0cafu); return;
}

void fn_030b0caf(X86 *RECOMP_CTX c) {
    {   /* 030b0caf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0cafu; recomp_jump(c, 0x30b0cb0u); return;
}

void fn_030b0cb0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0cb0 RET */
}

void fn_030b0cb1(X86 *RECOMP_CTX c) {
    {   /* 030b0cb1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0cb1u; recomp_jump(c, 0x30b0cb2u); return;
}

void fn_030b0cb2(X86 *RECOMP_CTX c) {
    {   /* 030b0cb2 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0cb2u; recomp_jump(c, 0x30b0cb4u); return;
}

void fn_030b0cb4(X86 *RECOMP_CTX c) {
    {   /* 030b0cb4 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0cb9u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b0cb4u; recomp_jump(c, 0x30b0cb9u); return;
}

void fn_030b0cb9(X86 *RECOMP_CTX c) {
    {   /* 030b0cb9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0cb9u; recomp_jump(c, 0x30b0cbbu); return;
}

void fn_030b0cbb(X86 *RECOMP_CTX c) {
    {   /* 030b0cbb POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b0cbbu; recomp_jump(c, 0x30b0cbcu); return;
}

void fn_030b0cbc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b0cbcu; recomp_jump(c, 0x30b0cc9u); return; }  /* 030b0cbc JE 0x30b0cc9 */
    c->eip = 0x30b0cbcu; recomp_jump(c, 0x30b0cbeu); return;
}

void fn_030b0cbe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030b0cbe MOV ECX,EAX */
    c->eip = 0x30b0cbeu; recomp_jump(c, 0x30b0cc0u); return;
}

void fn_030b0cc0(X86 *RECOMP_CTX c) {
    {   /* 030b0cc0 CALL 0x315a9f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b0cc5u);
        recomp_call(c, 0x315a9f0u);
    }
    c->eip = 0x30b0cc0u; recomp_jump(c, 0x30b0cc5u); return;
}

void fn_030b0cc5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030b0cc5 MOV ESI,EAX */
    c->eip = 0x30b0cc5u; recomp_jump(c, 0x30b0cc7u); return;
}

void fn_030b0cc7(X86 *RECOMP_CTX c) {
    c->eip = 0x30b0cc7u; recomp_jump(c, 0x30b0ccbu); return;  /* 030b0cc7 JMP 0x30b0ccb */
}

void fn_030b0cc9(X86 *RECOMP_CTX c) {
    {   /* 030b0cc9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0cc9u; recomp_jump(c, 0x30b0ccbu); return;
}

void fn_030b0ccb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0ccb MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0ccbu; recomp_jump(c, 0x30b0ccdu); return;
}

void fn_030b0ccd(X86 *RECOMP_CTX c) {
    {   /* 030b0ccd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b0ccdu; recomp_jump(c, 0x30b0cceu); return;
}

void fn_030b0cce(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0cce MOV ECX,ESI */
    c->eip = 0x30b0cceu; recomp_jump(c, 0x30b0cd0u); return;
}

void fn_030b0cd0(X86 *RECOMP_CTX c) {
    {   /* 030b0cd0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0cd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0cd0u; recomp_jump(c, 0x30b0cd3u); return;
}

void fn_030b0cd3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030b0cd3 MOV EDI,EAX */
    c->eip = 0x30b0cd3u; recomp_jump(c, 0x30b0cd5u); return;
}

void fn_030b0cd5(X86 *RECOMP_CTX c) {
    {   /* 030b0cd5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b0cd5u; recomp_jump(c, 0x30b0cd7u); return;
}

void fn_030b0cd7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30b0cd7u; recomp_jump(c, 0x30b0ce0u); return; }  /* 030b0cd7 JNE 0x30b0ce0 */
    c->eip = 0x30b0cd7u; recomp_jump(c, 0x30b0cd9u); return;
}

void fn_030b0cd9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030b0cd9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30b0cd9u; recomp_jump(c, 0x30b0cdbu); return;
}

void fn_030b0cdb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030b0cdb MOV ECX,ESI */
    c->eip = 0x30b0cdbu; recomp_jump(c, 0x30b0cddu); return;
}

void fn_030b0cdd(X86 *RECOMP_CTX c) {
    {   /* 030b0cdd CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30b0ce0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30b0cddu; recomp_jump(c, 0x30b0ce0u); return;
}

void fn_030b0ce0(X86 *RECOMP_CTX c) {
    {   /* 030b0ce0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b0ce0u; recomp_jump(c, 0x30b0ce1u); return;
}

void fn_030b0ce1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030b0ce1 MOV EAX,EDI */
    c->eip = 0x30b0ce1u; recomp_jump(c, 0x30b0ce3u); return;
}

void fn_030b0ce3(X86 *RECOMP_CTX c) {
    {   /* 030b0ce3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b0ce3u; recomp_jump(c, 0x30b0ce4u); return;
}

void fn_030b0ce4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b0ce4 RET */
}

void fn_030b1aa3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x31c943au;  /* 030b1aa3 MOV EAX,0x31c943a */
    c->eip = 0x30b1aa3u; recomp_jump(c, 0x30b1aa8u); return;
}

void fn_030b1aa8(X86 *RECOMP_CTX c) {
    {   /* 030b1aa8 CALL 0x31c47d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b1aadu);
        recomp_call(c, 0x31c47d0u);
    }
    c->eip = 0x30b1aa8u; recomp_jump(c, 0x30b1aadu); return;
}

void fn_030b1aad(X86 *RECOMP_CTX c) {
    {   /* 030b1aad SUB ESP,0x24 */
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
    c->eip = 0x30b1aadu; recomp_jump(c, 0x30b1ab0u); return;
}

void fn_030b1ab0(X86 *RECOMP_CTX c) {
    {   /* 030b1ab0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b1ab0u; recomp_jump(c, 0x30b1ab1u); return;
}

void fn_030b1ab1(X86 *RECOMP_CTX c) {
    {   /* 030b1ab1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b1ab1u; recomp_jump(c, 0x30b1ab2u); return;
}

void fn_030b1ab2(X86 *RECOMP_CTX c) {
    {   /* 030b1ab2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b1ab2u; recomp_jump(c, 0x30b1ab3u); return;
}

void fn_030b1ab3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030b1ab3 MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30b1ab3u; recomp_jump(c, 0x30b1ab6u); return;
}

void fn_030b1ab6(X86 *RECOMP_CTX c) {
    {   /* 030b1ab6 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b1ab6u; recomp_jump(c, 0x30b1ab8u); return;
}

void fn_030b1ab8(X86 *RECOMP_CTX c) {
    {   /* 030b1ab8 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b1abdu);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30b1ab8u; recomp_jump(c, 0x30b1abdu); return;
}

void fn_030b1abd(X86 *RECOMP_CTX c) {
    {   /* 030b1abd POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30b1abdu; recomp_jump(c, 0x30b1abeu); return;
}

void fn_030b1abe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030b1abe MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30b1abeu; recomp_jump(c, 0x30b1ac1u); return;
}

void fn_030b1ac1(X86 *RECOMP_CTX c) {
    {   /* 030b1ac1 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b1ac1u; recomp_jump(c, 0x30b1ac3u); return;
}

void fn_030b1ac3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030b1ac3 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30b1ac3u; recomp_jump(c, 0x30b1ac6u); return;
}

void fn_030b1ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030b1ac6 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30b1ac6u; recomp_jump(c, 0x30b1ac9u); return;
}

void fn_030b1ac9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030b1ac9 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30b1ac9u; recomp_jump(c, 0x30b1accu); return;
}

void fn_030b1acc(X86 *RECOMP_CTX c) {
    {   /* 030b1acc CMP EAX,EDX */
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
    c->eip = 0x30b1accu; recomp_jump(c, 0x30b1aceu); return;
}

void fn_030b1ace(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b1aceu; recomp_jump(c, 0x30b1ad2u); return; }  /* 030b1ace JE 0x30b1ad2 */
    c->eip = 0x30b1aceu; recomp_jump(c, 0x30b1ad0u); return;
}

void fn_030b1ad0(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030b1ad0 MOV dword ptr [EAX],EDX */
    c->eip = 0x30b1ad0u; recomp_jump(c, 0x30b1ad2u); return;
}

void fn_030b1ad2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x1u));  /* 030b1ad2 MOV dword ptr [EBP + -0x14],0x1 */
    c->eip = 0x30b1ad2u; recomp_jump(c, 0x30b1ad9u); return;
}

void fn_030b1ad9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030b1ad9 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30b1ad9u; recomp_jump(c, 0x30b1adcu); return;
}

void fn_030b1adc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030b1adc LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30b1adcu; recomp_jump(c, 0x30b1adfu); return;
}

void fn_030b1adf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030b1adf MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30b1adfu; recomp_jump(c, 0x30b1ae2u); return;
}

void fn_030b1ae2(X86 *RECOMP_CTX c) {
    {   /* 030b1ae2 CMP ECX,EDX */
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
    c->eip = 0x30b1ae2u; recomp_jump(c, 0x30b1ae4u); return;
}

void fn_030b1ae4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b1ae4u; recomp_jump(c, 0x30b1ae8u); return; }  /* 030b1ae4 JE 0x30b1ae8 */
    c->eip = 0x30b1ae4u; recomp_jump(c, 0x30b1ae6u); return;
}

void fn_030b1ae6(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030b1ae6 MOV dword ptr [ECX],EDX */
    c->eip = 0x30b1ae6u; recomp_jump(c, 0x30b1ae8u); return;
}

void fn_030b1ae8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030b1ae8 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30b1ae8u; recomp_jump(c, 0x30b1aefu); return;
}

void fn_030b1aef(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030b1aef MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30b1aefu; recomp_jump(c, 0x30b1af2u); return;
}

void fn_030b1af2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030b1af2 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30b1af2u; recomp_jump(c, 0x30b1af5u); return;
}

void fn_030b1af5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030b1af5 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30b1af5u; recomp_jump(c, 0x30b1af8u); return;
}

void fn_030b1af8(X86 *RECOMP_CTX c) {
    {   /* 030b1af8 CMP ECX,EDX */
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
    c->eip = 0x30b1af8u; recomp_jump(c, 0x30b1afau); return;
}

void fn_030b1afa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30b1afau; recomp_jump(c, 0x30b1afeu); return; }  /* 030b1afa JE 0x30b1afe */
    c->eip = 0x30b1afau; recomp_jump(c, 0x30b1afcu); return;
}

void fn_030b1afc(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030b1afc MOV dword ptr [ECX],EDX */
    c->eip = 0x30b1afcu; recomp_jump(c, 0x30b1afeu); return;
}

void fn_030b1afe(X86 *RECOMP_CTX c) {
    {   /* 030b1afe OR dword ptr [EBP + -0x4],0xffffffff */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b1afeu; recomp_jump(c, 0x30b1b02u); return;
}

void fn_030b1b02(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)(0x1u));  /* 030b1b02 MOV byte ptr [EAX + 0x2c],0x1 */
    c->eip = 0x30b1b02u; recomp_jump(c, 0x30b1b06u); return;
}

void fn_030b1b06(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 030b1b06 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x30b1b06u; recomp_jump(c, 0x30b1b09u); return;
}

void fn_030b1b09(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030b1b09 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30b1b09u; recomp_jump(c, 0x30b1b0cu); return;
}

void fn_030b1b0c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030b1b0c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30b1b0cu; recomp_jump(c, 0x30b1b13u); return;
}

void fn_030b1b13(X86 *RECOMP_CTX c) {
    {   /* 030b1b13 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30b1b13u; recomp_jump(c, 0x30b1b14u); return;
}

void fn_030b1b14(X86 *RECOMP_CTX c) {
    {   /* 030b1b14 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b1b14u; recomp_jump(c, 0x30b1b15u); return;
}

void fn_030b1b15(X86 *RECOMP_CTX c) {
    {   /* 030b1b15 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30b1b15u; recomp_jump(c, 0x30b1b16u); return;
}

void fn_030b1b16(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 030b1b16 LEAVE */
    c->eip = 0x30b1b16u; recomp_jump(c, 0x30b1b17u); return;
}

void fn_030b1b17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b1b17 RET */
}

void fn_030b1de7(X86 *RECOMP_CTX c) {
    {   /* 030b1de7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30b1de7u; recomp_jump(c, 0x30b1de8u); return;
}

void fn_030b1de8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030b1de8 MOV ESI,ECX */
    c->eip = 0x30b1de8u; recomp_jump(c, 0x30b1deau); return;
}

void fn_030b1dea(X86 *RECOMP_CTX c) {
    {   /* 030b1dea CALL 0x30b1aa3 */
        c->r[4] -= 4; wr32(c->r[4], 0x30b1defu);
        recomp_call(c, 0x30b1aa3u);
    }
    c->eip = 0x30b1deau; recomp_jump(c, 0x30b1defu); return;
}

void fn_030b1def(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 030b1def LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x30b1defu; recomp_jump(c, 0x30b1df2u); return;
}

void fn_030b1df2(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 030b1df2 MOV dword ptr [ECX],EAX */
    c->eip = 0x30b1df2u; recomp_jump(c, 0x30b1df4u); return;
}

void fn_030b1df4(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 030b1df4 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x30b1df4u; recomp_jump(c, 0x30b1df8u); return;
}

void fn_030b1df8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 030b1df8 MOV EAX,dword ptr [ECX] */
    c->eip = 0x30b1df8u; recomp_jump(c, 0x30b1dfau); return;
}

void fn_030b1dfa(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030b1dfa MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30b1dfau; recomp_jump(c, 0x30b1dfdu); return;
}

void fn_030b1dfd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 030b1dfd MOV EAX,dword ptr [ECX] */
    c->eip = 0x30b1dfdu; recomp_jump(c, 0x30b1dffu); return;
}

void fn_030b1dff(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030b1dff MOV dword ptr [EAX],EAX */
    c->eip = 0x30b1dffu; recomp_jump(c, 0x30b1e01u); return;
}

void fn_030b1e01(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 030b1e01 MOV ECX,dword ptr [ECX] */
    c->eip = 0x30b1e01u; recomp_jump(c, 0x30b1e03u); return;
}

void fn_030b1e03(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[1]));  /* 030b1e03 MOV dword ptr [ECX + 0x8],ECX */
    c->eip = 0x30b1e03u; recomp_jump(c, 0x30b1e06u); return;
}

void fn_030b1e06(X86 *RECOMP_CTX c) {
    {   /* 030b1e06 AND dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30b1e06u; recomp_jump(c, 0x30b1e0au); return;
}

void fn_030b1e0a(X86 *RECOMP_CTX c) {
    {   /* 030b1e0a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30b1e0au; recomp_jump(c, 0x30b1e0bu); return;
}

void fn_030b1e0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030b1e0b RET */
}

void fn_030c7e95(X86 *RECOMP_CTX c) {
    {   /* 030c7e95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30c7e95u; recomp_jump(c, 0x30c7e96u); return;
}

void fn_030c7e96(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030c7e96 MOV ESI,ECX */
    c->eip = 0x30c7e96u; recomp_jump(c, 0x30c7e98u); return;
}

void fn_030c7e98(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x3218e48u));  /* 030c7e98 MOV dword ptr [ESI],0x3218e48 */
    c->eip = 0x30c7e98u; recomp_jump(c, 0x30c7e9eu); return;
}

void fn_030c7e9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 030c7e9e LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x30c7e9eu; recomp_jump(c, 0x30c7ea1u); return;
}

void fn_030c7ea1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 030c7ea1 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x30c7ea1u; recomp_jump(c, 0x30c7ea8u); return;
}

void fn_030c7ea8(X86 *RECOMP_CTX c) {
    {   /* 030c7ea8 CALL 0x30b1de7 */
        c->r[4] -= 4; wr32(c->r[4], 0x30c7eadu);
        recomp_call(c, 0x30b1de7u);
    }
    c->eip = 0x30c7ea8u; recomp_jump(c, 0x30c7eadu); return;
}

void fn_030c7ead(X86 *RECOMP_CTX c) {
    {   /* 030c7ead AND dword ptr [ESI + 0x14],0x0 */
        uint32_t ad_ = (c->r[6] + 0x14u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30c7eadu; recomp_jump(c, 0x30c7eb1u); return;
}

void fn_030c7eb1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 030c7eb1 LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x30c7eb1u; recomp_jump(c, 0x30c7eb4u); return;
}

void fn_030c7eb4(X86 *RECOMP_CTX c) {
    {   /* 030c7eb4 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30c7ebau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30c7eb4u; recomp_jump(c, 0x30c7ebau); return;
}

void fn_030c7eba(X86 *RECOMP_CTX c) {
    {   /* 030c7eba PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30c7ebau; recomp_jump(c, 0x30c7ebcu); return;
}

void fn_030c7ebc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 030c7ebc LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x30c7ebcu; recomp_jump(c, 0x30c7ebfu); return;
}

void fn_030c7ebf(X86 *RECOMP_CTX c) {
    {   /* 030c7ebf CALL 0x30efeb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30c7ec4u);
        recomp_call(c, 0x30efeb0u);
    }
    c->eip = 0x30c7ebfu; recomp_jump(c, 0x30c7ec4u); return;
}

void fn_030c7ec4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x44u);  /* 030c7ec4 LEA ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x30c7ec4u; recomp_jump(c, 0x30c7ec7u); return;
}

void fn_030c7ec7(X86 *RECOMP_CTX c) {
    {   /* 030c7ec7 CALL 0x30b1de7 */
        c->r[4] -= 4; wr32(c->r[4], 0x30c7eccu);
        recomp_call(c, 0x30b1de7u);
    }
    c->eip = 0x30c7ec7u; recomp_jump(c, 0x30c7eccu); return;
}

void fn_030c7ecc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030c7ecc MOV EAX,ESI */
    c->eip = 0x30c7eccu; recomp_jump(c, 0x30c7eceu); return;
}

void fn_030c7ece(X86 *RECOMP_CTX c) {
    {   /* 030c7ece POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30c7eceu; recomp_jump(c, 0x30c7ecfu); return;
}

void fn_030c7ecf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030c7ecf RET */
}

void fn_030c7f04(X86 *RECOMP_CTX c) {
    {   /* 030c7f04 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30c7f04u; recomp_jump(c, 0x30c7f06u); return;
}

void fn_030c7f06(X86 *RECOMP_CTX c) {
    {   /* 030c7f06 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30c7f06u; recomp_jump(c, 0x30c7f07u); return;
}

void fn_030c7f07(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 030c7f07 MOV EDI,ECX */
    c->eip = 0x30c7f07u; recomp_jump(c, 0x30c7f09u); return;
}

void fn_030c7f09(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30c7f09u; recomp_jump(c, 0x30c7f0fu); return; }  /* 030c7f09 JE 0x30c7f0f */
    c->eip = 0x30c7f09u; recomp_jump(c, 0x30c7f0bu); return;
}

void fn_030c7f0b(X86 *RECOMP_CTX c) {
    {   /* 030c7f0b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30c7f0bu; recomp_jump(c, 0x30c7f0du); return;
}

void fn_030c7f0d(X86 *RECOMP_CTX c) {
    {   /* 030c7f0d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30c7f0du; recomp_jump(c, 0x30c7f0eu); return;
}

void fn_030c7f0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030c7f0e RET */
}

void fn_030c7f0f(X86 *RECOMP_CTX c) {
    {   /* 030c7f0f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30c7f0fu; recomp_jump(c, 0x30c7f10u); return;
}

void fn_030c7f10(X86 *RECOMP_CTX c) {
    {   /* 030c7f10 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30c7f10u; recomp_jump(c, 0x30c7f12u); return;
}

void fn_030c7f12(X86 *RECOMP_CTX c) {
    {   /* 030c7f12 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30c7f17u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30c7f12u; recomp_jump(c, 0x30c7f17u); return;
}

void fn_030c7f17(X86 *RECOMP_CTX c) {
    {   /* 030c7f17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30c7f17u; recomp_jump(c, 0x30c7f19u); return;
}

void fn_030c7f19(X86 *RECOMP_CTX c) {
    {   /* 030c7f19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x30c7f19u; recomp_jump(c, 0x30c7f1au); return;
}

void fn_030c7f1a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30c7f1au; recomp_jump(c, 0x30c7f27u); return; }  /* 030c7f1a JE 0x30c7f27 */
    c->eip = 0x30c7f1au; recomp_jump(c, 0x30c7f1cu); return;
}

void fn_030c7f1c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030c7f1c MOV ECX,EAX */
    c->eip = 0x30c7f1cu; recomp_jump(c, 0x30c7f1eu); return;
}

void fn_030c7f1e(X86 *RECOMP_CTX c) {
    {   /* 030c7f1e CALL 0x30c7e95 */
        c->r[4] -= 4; wr32(c->r[4], 0x30c7f23u);
        recomp_call(c, 0x30c7e95u);
    }
    c->eip = 0x30c7f1eu; recomp_jump(c, 0x30c7f23u); return;
}

void fn_030c7f23(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 030c7f23 MOV ESI,EAX */
    c->eip = 0x30c7f23u; recomp_jump(c, 0x30c7f25u); return;
}

void fn_030c7f25(X86 *RECOMP_CTX c) {
    c->eip = 0x30c7f25u; recomp_jump(c, 0x30c7f29u); return;  /* 030c7f25 JMP 0x30c7f29 */
}

void fn_030c7f27(X86 *RECOMP_CTX c) {
    {   /* 030c7f27 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30c7f27u; recomp_jump(c, 0x30c7f29u); return;
}

void fn_030c7f29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030c7f29 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30c7f29u; recomp_jump(c, 0x30c7f2bu); return;
}

void fn_030c7f2b(X86 *RECOMP_CTX c) {
    {   /* 030c7f2b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30c7f2bu; recomp_jump(c, 0x30c7f2cu); return;
}

void fn_030c7f2c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030c7f2c MOV ECX,ESI */
    c->eip = 0x30c7f2cu; recomp_jump(c, 0x30c7f2eu); return;
}

void fn_030c7f2e(X86 *RECOMP_CTX c) {
    {   /* 030c7f2e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x30c7f31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30c7f2eu; recomp_jump(c, 0x30c7f31u); return;
}

void fn_030c7f31(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 030c7f31 MOV EDI,EAX */
    c->eip = 0x30c7f31u; recomp_jump(c, 0x30c7f33u); return;
}

void fn_030c7f33(X86 *RECOMP_CTX c) {
    {   /* 030c7f33 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30c7f33u; recomp_jump(c, 0x30c7f35u); return;
}

void fn_030c7f35(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30c7f35u; recomp_jump(c, 0x30c7f3eu); return; }  /* 030c7f35 JNE 0x30c7f3e */
    c->eip = 0x30c7f35u; recomp_jump(c, 0x30c7f37u); return;
}

void fn_030c7f37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030c7f37 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30c7f37u; recomp_jump(c, 0x30c7f39u); return;
}

void fn_030c7f39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030c7f39 MOV ECX,ESI */
    c->eip = 0x30c7f39u; recomp_jump(c, 0x30c7f3bu); return;
}

void fn_030c7f3b(X86 *RECOMP_CTX c) {
    {   /* 030c7f3b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x30c7f3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30c7f3bu; recomp_jump(c, 0x30c7f3eu); return;
}

void fn_030c7f3e(X86 *RECOMP_CTX c) {
    {   /* 030c7f3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30c7f3eu; recomp_jump(c, 0x30c7f3fu); return;
}

void fn_030c7f3f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 030c7f3f MOV EAX,EDI */
    c->eip = 0x30c7f3fu; recomp_jump(c, 0x30c7f41u); return;
}

void fn_030c7f41(X86 *RECOMP_CTX c) {
    {   /* 030c7f41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30c7f41u; recomp_jump(c, 0x30c7f42u); return;
}

void fn_030c7f42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030c7f42 RET */
}

void fn_030caff0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 030caff0 MOV EAX,ECX */
    c->eip = 0x30caff0u; recomp_jump(c, 0x30caff2u); return;
}

void fn_030caff2(X86 *RECOMP_CTX c) {
    {   /* 030caff2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30caff2u; recomp_jump(c, 0x30caff4u); return;
}

void fn_030caff4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 030caff4 MOV dword ptr [EAX],ECX */
    c->eip = 0x30caff4u; recomp_jump(c, 0x30caff6u); return;
}

void fn_030caff6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 030caff6 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x30caff6u; recomp_jump(c, 0x30caff9u); return;
}

void fn_030caff9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 030caff9 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x30caff9u; recomp_jump(c, 0x30caffcu); return;
}

void fn_030caffc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 030caffc MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x30caffcu; recomp_jump(c, 0x30cafffu); return;
}

void fn_030cafff(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 030cafff MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x30cafffu; recomp_jump(c, 0x30cb002u); return;
}

void fn_030cb002(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 030cb002 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x30cb002u; recomp_jump(c, 0x30cb005u); return;
}

void fn_030cb005(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[1]));  /* 030cb005 MOV dword ptr [EAX + 0x5c],ECX */
    c->eip = 0x30cb005u; recomp_jump(c, 0x30cb008u); return;
}

void fn_030cb008(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x60u), (uint32_t)(c->r[1]));  /* 030cb008 MOV dword ptr [EAX + 0x60],ECX */
    c->eip = 0x30cb008u; recomp_jump(c, 0x30cb00bu); return;
}

void fn_030cb00b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x64u), (uint32_t)(c->r[1]));  /* 030cb00b MOV dword ptr [EAX + 0x64],ECX */
    c->eip = 0x30cb00bu; recomp_jump(c, 0x30cb00eu); return;
}

void fn_030cb00e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[1]));  /* 030cb00e MOV dword ptr [EAX + 0x68],ECX */
    c->eip = 0x30cb00eu; recomp_jump(c, 0x30cb011u); return;
}

void fn_030cb011(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x6cu), (uint32_t)(c->r[1]));  /* 030cb011 MOV dword ptr [EAX + 0x6c],ECX */
    c->eip = 0x30cb011u; recomp_jump(c, 0x30cb014u); return;
}

void fn_030cb014(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[1]));  /* 030cb014 MOV dword ptr [EAX + 0x70],ECX */
    c->eip = 0x30cb014u; recomp_jump(c, 0x30cb017u); return;
}

void fn_030cb017(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x74u), (uint32_t)(c->r[1]));  /* 030cb017 MOV dword ptr [EAX + 0x74],ECX */
    c->eip = 0x30cb017u; recomp_jump(c, 0x30cb01au); return;
}

void fn_030cb01a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[1]));  /* 030cb01a MOV dword ptr [EAX + 0x78],ECX */
    c->eip = 0x30cb01au; recomp_jump(c, 0x30cb01du); return;
}

void fn_030cb01d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x7cu), (uint8_t)(0x1u));  /* 030cb01d MOV byte ptr [EAX + 0x7c],0x1 */
    c->eip = 0x30cb01du; recomp_jump(c, 0x30cb021u); return;
}

void fn_030cb021(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[1]));  /* 030cb021 MOV dword ptr [EAX + 0x80],ECX */
    c->eip = 0x30cb021u; recomp_jump(c, 0x30cb027u); return;
}

void fn_030cb027(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[1]));  /* 030cb027 MOV dword ptr [EAX + 0x84],ECX */
    c->eip = 0x30cb027u; recomp_jump(c, 0x30cb02du); return;
}

void fn_030cb02d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[1]));  /* 030cb02d MOV dword ptr [EAX + 0x88],ECX */
    c->eip = 0x30cb02du; recomp_jump(c, 0x30cb033u); return;
}

void fn_030cb033(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[1]));  /* 030cb033 MOV dword ptr [EAX + 0x8c],ECX */
    c->eip = 0x30cb033u; recomp_jump(c, 0x30cb039u); return;
}

void fn_030cb039(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x90u), (uint32_t)(c->r[1]));  /* 030cb039 MOV dword ptr [EAX + 0x90],ECX */
    c->eip = 0x30cb039u; recomp_jump(c, 0x30cb03fu); return;
}

void fn_030cb03f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[1]));  /* 030cb03f MOV dword ptr [EAX + 0x94],ECX */
    c->eip = 0x30cb03fu; recomp_jump(c, 0x30cb045u); return;
}

void fn_030cb045(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030cb045 RET */
}

void fn_030d5870(X86 *RECOMP_CTX c) {
    {   /* 030d5870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d5870u; recomp_jump(c, 0x30d5871u); return;
}

void fn_030d5871(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030d5871 MOV EBP,ESP */
    c->eip = 0x30d5871u; recomp_jump(c, 0x30d5873u); return;
}

void fn_030d5873(X86 *RECOMP_CTX c) {
    {   /* 030d5873 SUB ESP,0x1c */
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
    c->eip = 0x30d5873u; recomp_jump(c, 0x30d5876u); return;
}

void fn_030d5876(X86 *RECOMP_CTX c) {
    {   /* 030d5876 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d5876u; recomp_jump(c, 0x30d5877u); return;
}

void fn_030d5877(X86 *RECOMP_CTX c) {
    {   /* 030d5877 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d5877u; recomp_jump(c, 0x30d5879u); return;
}

void fn_030d5879(X86 *RECOMP_CTX c) {
    {   /* 030d5879 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d5879u; recomp_jump(c, 0x30d587au); return;
}

void fn_030d587a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030d587a MOV ESI,ECX */
    c->eip = 0x30d587au; recomp_jump(c, 0x30d587cu); return;
}

void fn_030d587c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x3219978u));  /* 030d587c MOV dword ptr [ESI],0x3219978 */
    c->eip = 0x30d587cu; recomp_jump(c, 0x30d5882u); return;
}

void fn_030d5882(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 030d5882 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x30d5882u; recomp_jump(c, 0x30d5889u); return;
}

void fn_030d5889(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 030d5889 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x30d5889u; recomp_jump(c, 0x30d588cu); return;
}

void fn_030d588c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[3]));  /* 030d588c MOV byte ptr [ESI + 0xc],BL */
    c->eip = 0x30d588cu; recomp_jump(c, 0x30d588fu); return;
}

void fn_030d588f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 030d588f MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x30d588fu; recomp_jump(c, 0x30d5892u); return;
}

void fn_030d5892(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 030d5892 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x30d5892u; recomp_jump(c, 0x30d5895u); return;
}

void fn_030d5895(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 030d5895 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x30d5895u; recomp_jump(c, 0x30d5898u); return;
}

void fn_030d5898(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[3]));  /* 030d5898 MOV dword ptr [ESI + 0x24],EBX */
    c->eip = 0x30d5898u; recomp_jump(c, 0x30d589bu); return;
}

void fn_030d589b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 030d589b MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x30d589bu; recomp_jump(c, 0x30d589eu); return;
}

void fn_030d589e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 030d589e MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x30d589eu; recomp_jump(c, 0x30d58a1u); return;
}

void fn_030d58a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 030d58a1 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x30d58a1u; recomp_jump(c, 0x30d58a4u); return;
}

void fn_030d58a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 030d58a4 MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x30d58a4u; recomp_jump(c, 0x30d58a7u); return;
}

void fn_030d58a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 030d58a7 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x30d58a7u; recomp_jump(c, 0x30d58aau); return;
}

void fn_030d58aa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x30u);  /* 030d58aa LEA EAX,dword ptr [ESI + 0x30] */
    c->eip = 0x30d58aau; recomp_jump(c, 0x30d58adu); return;
}

void fn_030d58ad(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030d58ad MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30d58adu; recomp_jump(c, 0x30d58b0u); return;
}

void fn_030d58b0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030d58b0 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30d58b0u; recomp_jump(c, 0x30d58b3u); return;
}

void fn_030d58b3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030d58b3 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30d58b3u; recomp_jump(c, 0x30d58b6u); return;
}

void fn_030d58b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 030d58b6 MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x30d58b6u; recomp_jump(c, 0x30d58b9u); return;
}

void fn_030d58b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 030d58b9 MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x30d58b9u; recomp_jump(c, 0x30d58bcu); return;
}

void fn_030d58bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 030d58bc MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x30d58bcu; recomp_jump(c, 0x30d58bfu); return;
}

void fn_030d58bf(X86 *RECOMP_CTX c) {
    {   /* 030d58bf ADD EAX,0x10 */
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
    c->eip = 0x30d58bfu; recomp_jump(c, 0x30d58c2u); return;
}

void fn_030d58c2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x50u);  /* 030d58c2 LEA EAX,dword ptr [ESI + 0x50] */
    c->eip = 0x30d58c2u; recomp_jump(c, 0x30d58c5u); return;
}

void fn_030d58c5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030d58c5 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30d58c5u; recomp_jump(c, 0x30d58c8u); return;
}

void fn_030d58c8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030d58c8 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30d58c8u; recomp_jump(c, 0x30d58cbu); return;
}

void fn_030d58cb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030d58cb MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30d58cbu; recomp_jump(c, 0x30d58ceu); return;
}

void fn_030d58ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 030d58ce MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x30d58ceu; recomp_jump(c, 0x30d58d1u); return;
}

void fn_030d58d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 030d58d1 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x30d58d1u; recomp_jump(c, 0x30d58d4u); return;
}

void fn_030d58d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 030d58d4 MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x30d58d4u; recomp_jump(c, 0x30d58d7u); return;
}

void fn_030d58d7(X86 *RECOMP_CTX c) {
    {   /* 030d58d7 ADD EAX,0x10 */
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
    c->eip = 0x30d58d7u; recomp_jump(c, 0x30d58dau); return;
}

void fn_030d58da(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x70u);  /* 030d58da LEA EAX,dword ptr [ESI + 0x70] */
    c->eip = 0x30d58dau; recomp_jump(c, 0x30d58ddu); return;
}

void fn_030d58dd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 030d58dd MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x30d58ddu; recomp_jump(c, 0x30d58e0u); return;
}

void fn_030d58e0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 030d58e0 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x30d58e0u; recomp_jump(c, 0x30d58e3u); return;
}

void fn_030d58e3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 030d58e3 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x30d58e3u; recomp_jump(c, 0x30d58e6u); return;
}

void fn_030d58e6(X86 *RECOMP_CTX c) {
    {   /* 030d58e6 ADD EAX,0x10 */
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
    c->eip = 0x30d58e6u; recomp_jump(c, 0x30d58e9u); return;
}

void fn_030d58e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 030d58e9 MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x30d58e9u; recomp_jump(c, 0x30d58efu); return;
}

void fn_030d58ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 030d58ef MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x30d58efu; recomp_jump(c, 0x30d58f5u); return;
}

void fn_030d58f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 030d58f5 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x30d58f5u; recomp_jump(c, 0x30d58fbu); return;
}

void fn_030d58fb(X86 *RECOMP_CTX c) {
    {   /* 030d58fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d58fbu; recomp_jump(c, 0x30d58fcu); return;
}

void fn_030d58fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 030d58fc MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x30d58fcu; recomp_jump(c, 0x30d5902u); return;
}

void fn_030d5902(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 030d5902 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x30d5902u; recomp_jump(c, 0x30d5908u); return;
}

void fn_030d5908(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 030d5908 MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x30d5908u; recomp_jump(c, 0x30d590eu); return;
}

void fn_030d590e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xc0u);  /* 030d590e LEA EDI,dword ptr [ESI + 0xc0] */
    c->eip = 0x30d590eu; recomp_jump(c, 0x30d5914u); return;
}

void fn_030d5914(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030d5914 MOV ECX,EDI */
    c->eip = 0x30d5914u; recomp_jump(c, 0x30d5916u); return;
}

void fn_030d5916(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 030d5916 MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x30d5916u; recomp_jump(c, 0x30d591cu); return;
}

void fn_030d591c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 030d591c MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x30d591cu; recomp_jump(c, 0x30d5922u); return;
}

void fn_030d5922(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 030d5922 MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x30d5922u; recomp_jump(c, 0x30d5928u); return;
}

void fn_030d5928(X86 *RECOMP_CTX c) {
    {   /* 030d5928 CALL 0x30d6010 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d592du);
        recomp_call(c, 0x30d6010u);
    }
    c->eip = 0x30d5928u; recomp_jump(c, 0x30d592du); return;
}

void fn_030d592d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030d592d MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30d592du; recomp_jump(c, 0x30d5930u); return;
}

void fn_030d5930(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 030d5930 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x30d5930u; recomp_jump(c, 0x30d5934u); return;
}

void fn_030d5934(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d5934 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d5934u; recomp_jump(c, 0x30d5937u); return;
}

void fn_030d5937(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030d5937 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30d5937u; recomp_jump(c, 0x30d593au); return;
}

void fn_030d593a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d593a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d593au; recomp_jump(c, 0x30d593du); return;
}

void fn_030d593d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030d593d MOV dword ptr [EAX],EAX */
    c->eip = 0x30d593du; recomp_jump(c, 0x30d593fu); return;
}

void fn_030d593f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d593f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d593fu; recomp_jump(c, 0x30d5942u); return;
}

void fn_030d5942(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030d5942 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30d5942u; recomp_jump(c, 0x30d5945u); return;
}

void fn_030d5945(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030d5945 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30d5945u; recomp_jump(c, 0x30d5948u); return;
}

void fn_030d5948(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 030d5948 MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x30d5948u; recomp_jump(c, 0x30d594eu); return;
}

void fn_030d594e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 030d594e MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x30d594eu; recomp_jump(c, 0x30d5954u); return;
}

void fn_030d5954(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 030d5954 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x30d5954u; recomp_jump(c, 0x30d595au); return;
}

void fn_030d595a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xecu);  /* 030d595a LEA EDI,dword ptr [ESI + 0xec] */
    c->eip = 0x30d595au; recomp_jump(c, 0x30d5960u); return;
}

void fn_030d5960(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030d5960 MOV ECX,EDI */
    c->eip = 0x30d5960u; recomp_jump(c, 0x30d5962u); return;
}

void fn_030d5962(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 030d5962 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x30d5962u; recomp_jump(c, 0x30d5968u); return;
}

void fn_030d5968(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 030d5968 MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x30d5968u; recomp_jump(c, 0x30d596eu); return;
}

void fn_030d596e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 030d596e MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x30d596eu; recomp_jump(c, 0x30d5974u); return;
}

void fn_030d5974(X86 *RECOMP_CTX c) {
    {   /* 030d5974 CALL 0x30d6140 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d5979u);
        recomp_call(c, 0x30d6140u);
    }
    c->eip = 0x30d5974u; recomp_jump(c, 0x30d5979u); return;
}

void fn_030d5979(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030d5979 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30d5979u; recomp_jump(c, 0x30d597cu); return;
}

void fn_030d597c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 030d597c MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x30d597cu; recomp_jump(c, 0x30d5980u); return;
}

void fn_030d5980(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d5980 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d5980u; recomp_jump(c, 0x30d5983u); return;
}

void fn_030d5983(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030d5983 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30d5983u; recomp_jump(c, 0x30d5986u); return;
}

void fn_030d5986(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d5986 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d5986u; recomp_jump(c, 0x30d5989u); return;
}

void fn_030d5989(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030d5989 MOV dword ptr [EAX],EAX */
    c->eip = 0x30d5989u; recomp_jump(c, 0x30d598bu); return;
}

void fn_030d598b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d598b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d598bu; recomp_jump(c, 0x30d598eu); return;
}

void fn_030d598e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030d598e MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30d598eu; recomp_jump(c, 0x30d5991u); return;
}

void fn_030d5991(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030d5991 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30d5991u; recomp_jump(c, 0x30d5994u); return;
}

void fn_030d5994(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xf8u);  /* 030d5994 LEA EDI,dword ptr [ESI + 0xf8] */
    c->eip = 0x30d5994u; recomp_jump(c, 0x30d599au); return;
}

void fn_030d599a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030d599a MOV ECX,EDI */
    c->eip = 0x30d599au; recomp_jump(c, 0x30d599cu); return;
}

void fn_030d599c(X86 *RECOMP_CTX c) {
    {   /* 030d599c CALL 0x30d61e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d59a1u);
        recomp_call(c, 0x30d61e0u);
    }
    c->eip = 0x30d599cu; recomp_jump(c, 0x30d59a1u); return;
}

void fn_030d59a1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030d59a1 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30d59a1u; recomp_jump(c, 0x30d59a4u); return;
}

void fn_030d59a4(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030d59a4 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30d59a4u; recomp_jump(c, 0x30d59a8u); return;
}

void fn_030d59a8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d59a8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d59a8u; recomp_jump(c, 0x30d59abu); return;
}

void fn_030d59ab(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030d59ab MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30d59abu; recomp_jump(c, 0x30d59aeu); return;
}

void fn_030d59ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d59ae MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d59aeu; recomp_jump(c, 0x30d59b1u); return;
}

void fn_030d59b1(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030d59b1 MOV dword ptr [EAX],EAX */
    c->eip = 0x30d59b1u; recomp_jump(c, 0x30d59b3u); return;
}

void fn_030d59b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030d59b3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30d59b3u; recomp_jump(c, 0x30d59b6u); return;
}

void fn_030d59b6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030d59b6 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30d59b6u; recomp_jump(c, 0x30d59b9u); return;
}

void fn_030d59b9(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030d59b9 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30d59b9u; recomp_jump(c, 0x30d59bcu); return;
}

void fn_030d59bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x108u);  /* 030d59bc LEA ECX,dword ptr [ESI + 0x108] */
    c->eip = 0x30d59bcu; recomp_jump(c, 0x30d59c2u); return;
}

void fn_030d59c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 030d59c2 MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x30d59c2u; recomp_jump(c, 0x30d59c8u); return;
}

void fn_030d59c8(X86 *RECOMP_CTX c) {
    {   /* 030d59c8 CALL 0x3171110 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d59cdu);
        recomp_call(c, 0x3171110u);
    }
    c->eip = 0x30d59c8u; recomp_jump(c, 0x30d59cdu); return;
}

void fn_030d59cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x5f30u);  /* 030d59cd LEA ECX,dword ptr [ESI + 0x5f30] */
    c->eip = 0x30d59cdu; recomp_jump(c, 0x30d59d3u); return;
}

void fn_030d59d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5f20u), (uint32_t)(c->r[3]));  /* 030d59d3 MOV dword ptr [ESI + 0x5f20],EBX */
    c->eip = 0x30d59d3u; recomp_jump(c, 0x30d59d9u); return;
}

void fn_030d59d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5f24u), (uint32_t)(c->r[3]));  /* 030d59d9 MOV dword ptr [ESI + 0x5f24],EBX */
    c->eip = 0x30d59d9u; recomp_jump(c, 0x30d59dfu); return;
}

void fn_030d59df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5f28u), (uint32_t)(c->r[3]));  /* 030d59df MOV dword ptr [ESI + 0x5f28],EBX */
    c->eip = 0x30d59dfu; recomp_jump(c, 0x30d59e5u); return;
}

void fn_030d59e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5f2cu), (uint32_t)(c->r[3]));  /* 030d59e5 MOV dword ptr [ESI + 0x5f2c],EBX */
    c->eip = 0x30d59e5u; recomp_jump(c, 0x30d59ebu); return;
}

void fn_030d59eb(X86 *RECOMP_CTX c) {
    {   /* 030d59eb CALL 0x31750e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d59f0u);
        recomp_call(c, 0x31750e0u);
    }
    c->eip = 0x30d59ebu; recomp_jump(c, 0x30d59f0u); return;
}

void fn_030d59f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x7cccu);  /* 030d59f0 LEA ECX,dword ptr [ESI + 0x7ccc] */
    c->eip = 0x30d59f0u; recomp_jump(c, 0x30d59f6u); return;
}

void fn_030d59f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cc0u), (uint32_t)(c->r[3]));  /* 030d59f6 MOV dword ptr [ESI + 0x7cc0],EBX */
    c->eip = 0x30d59f6u; recomp_jump(c, 0x30d59fcu); return;
}

void fn_030d59fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cc4u), (uint32_t)(c->r[3]));  /* 030d59fc MOV dword ptr [ESI + 0x7cc4],EBX */
    c->eip = 0x30d59fcu; recomp_jump(c, 0x30d5a02u); return;
}

void fn_030d5a02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cc8u), (uint32_t)(c->r[3]));  /* 030d5a02 MOV dword ptr [ESI + 0x7cc8],EBX */
    c->eip = 0x30d5a02u; recomp_jump(c, 0x30d5a08u); return;
}

void fn_030d5a08(X86 *RECOMP_CTX c) {
    {   /* 030d5a08 CALL 0x3173530 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d5a0du);
        recomp_call(c, 0x3173530u);
    }
    c->eip = 0x30d5a08u; recomp_jump(c, 0x30d5a0du); return;
}

void fn_030d5a0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x85f8u);  /* 030d5a0d LEA ECX,dword ptr [ESI + 0x85f8] */
    c->eip = 0x30d5a0du; recomp_jump(c, 0x30d5a13u); return;
}

void fn_030d5a13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x85e0u), (uint32_t)(c->r[3]));  /* 030d5a13 MOV dword ptr [ESI + 0x85e0],EBX */
    c->eip = 0x30d5a13u; recomp_jump(c, 0x30d5a19u); return;
}

void fn_030d5a19(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x85e4u), (uint32_t)(c->r[3]));  /* 030d5a19 MOV dword ptr [ESI + 0x85e4],EBX */
    c->eip = 0x30d5a19u; recomp_jump(c, 0x30d5a1fu); return;
}

void fn_030d5a1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x85e8u), (uint32_t)(c->r[3]));  /* 030d5a1f MOV dword ptr [ESI + 0x85e8],EBX */
    c->eip = 0x30d5a1fu; recomp_jump(c, 0x30d5a25u); return;
}

void fn_030d5a25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x85ecu), (uint32_t)(c->r[3]));  /* 030d5a25 MOV dword ptr [ESI + 0x85ec],EBX */
    c->eip = 0x30d5a25u; recomp_jump(c, 0x30d5a2bu); return;
}

void fn_030d5a2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x85f0u), (uint32_t)(c->r[3]));  /* 030d5a2b MOV dword ptr [ESI + 0x85f0],EBX */
    c->eip = 0x30d5a2bu; recomp_jump(c, 0x30d5a31u); return;
}

void fn_030d5a31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x85f4u), (uint32_t)(c->r[3]));  /* 030d5a31 MOV dword ptr [ESI + 0x85f4],EBX */
    c->eip = 0x30d5a31u; recomp_jump(c, 0x30d5a37u); return;
}

void fn_030d5a37(X86 *RECOMP_CTX c) {
    {   /* 030d5a37 CALL 0x316e0c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d5a3cu);
        recomp_call(c, 0x316e0c0u);
    }
    c->eip = 0x30d5a37u; recomp_jump(c, 0x30d5a3cu); return;
}

void fn_030d5a3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b98u), (uint32_t)(c->r[3]));  /* 030d5a3c MOV dword ptr [ESI + 0x8b98],EBX */
    c->eip = 0x30d5a3cu; recomp_jump(c, 0x30d5a42u); return;
}

void fn_030d5a42(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8b9cu), (uint32_t)(c->r[3]));  /* 030d5a42 MOV dword ptr [ESI + 0x8b9c],EBX */
    c->eip = 0x30d5a42u; recomp_jump(c, 0x30d5a48u); return;
}

void fn_030d5a48(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8ba0u), (uint32_t)(c->r[3]));  /* 030d5a48 MOV dword ptr [ESI + 0x8ba0],EBX */
    c->eip = 0x30d5a48u; recomp_jump(c, 0x30d5a4eu); return;
}

void fn_030d5a4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8ba4u), (uint32_t)(c->r[3]));  /* 030d5a4e MOV dword ptr [ESI + 0x8ba4],EBX */
    c->eip = 0x30d5a4eu; recomp_jump(c, 0x30d5a54u); return;
}

void fn_030d5a54(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8ba8u), (uint8_t)((uint8_t)c->r[3]));  /* 030d5a54 MOV byte ptr [ESI + 0x8ba8],BL */
    c->eip = 0x30d5a54u; recomp_jump(c, 0x30d5a5au); return;
}

void fn_030d5a5a(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x8baau), (uint16_t)((uint16_t)c->r[3]));  /* 030d5a5a MOV word ptr [ESI + 0x8baa],BX */
    c->eip = 0x30d5a5au; recomp_jump(c, 0x30d5a61u); return;
}

void fn_030d5a61(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bacu), (uint32_t)(0x3e99999au));  /* 030d5a61 MOV dword ptr [ESI + 0x8bac],0x3e99999a */
    c->eip = 0x30d5a61u; recomp_jump(c, 0x30d5a6bu); return;
}

void fn_030d5a6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bb0u), (uint32_t)(0x3f19999au));  /* 030d5a6b MOV dword ptr [ESI + 0x8bb0],0x3f19999a */
    c->eip = 0x30d5a6bu; recomp_jump(c, 0x30d5a75u); return;
}

void fn_030d5a75(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 030d5a75 MOV ECX,0x3f800000 */
    c->eip = 0x30d5a75u; recomp_jump(c, 0x30d5a7au); return;
}

void fn_030d5a7a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bb4u), (uint32_t)(c->r[1]));  /* 030d5a7a MOV dword ptr [ESI + 0x8bb4],ECX */
    c->eip = 0x30d5a7au; recomp_jump(c, 0x30d5a80u); return;
}

void fn_030d5a80(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bb8u), (uint32_t)(c->r[3]));  /* 030d5a80 MOV dword ptr [ESI + 0x8bb8],EBX */
    c->eip = 0x30d5a80u; recomp_jump(c, 0x30d5a86u); return;
}

void fn_030d5a86(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bbcu), (uint32_t)(c->r[3]));  /* 030d5a86 MOV dword ptr [ESI + 0x8bbc],EBX */
    c->eip = 0x30d5a86u; recomp_jump(c, 0x30d5a8cu); return;
}

void fn_030d5a8c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bc0u), (uint32_t)(c->r[3]));  /* 030d5a8c MOV dword ptr [ESI + 0x8bc0],EBX */
    c->eip = 0x30d5a8cu; recomp_jump(c, 0x30d5a92u); return;
}

void fn_030d5a92(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bc4u), (uint32_t)(c->r[3]));  /* 030d5a92 MOV dword ptr [ESI + 0x8bc4],EBX */
    c->eip = 0x30d5a92u; recomp_jump(c, 0x30d5a98u); return;
}

void fn_030d5a98(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bc8u), (uint32_t)(c->r[3]));  /* 030d5a98 MOV dword ptr [ESI + 0x8bc8],EBX */
    c->eip = 0x30d5a98u; recomp_jump(c, 0x30d5a9eu); return;
}

void fn_030d5a9e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bccu), (uint32_t)(c->r[3]));  /* 030d5a9e MOV dword ptr [ESI + 0x8bcc],EBX */
    c->eip = 0x30d5a9eu; recomp_jump(c, 0x30d5aa4u); return;
}

void fn_030d5aa4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bd0u), (uint32_t)(c->r[3]));  /* 030d5aa4 MOV dword ptr [ESI + 0x8bd0],EBX */
    c->eip = 0x30d5aa4u; recomp_jump(c, 0x30d5aaau); return;
}

void fn_030d5aaa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bd4u), (uint32_t)(c->r[3]));  /* 030d5aaa MOV dword ptr [ESI + 0x8bd4],EBX */
    c->eip = 0x30d5aaau; recomp_jump(c, 0x30d5ab0u); return;
}

void fn_030d5ab0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bd8u), (uint32_t)(c->r[3]));  /* 030d5ab0 MOV dword ptr [ESI + 0x8bd8],EBX */
    c->eip = 0x30d5ab0u; recomp_jump(c, 0x30d5ab6u); return;
}

void fn_030d5ab6(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f333333u;  /* 030d5ab6 MOV EAX,0x3f333333 */
    c->eip = 0x30d5ab6u; recomp_jump(c, 0x30d5abbu); return;
}

void fn_030d5abb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bdcu), (uint32_t)(c->r[0]));  /* 030d5abb MOV dword ptr [ESI + 0x8bdc],EAX */
    c->eip = 0x30d5abbu; recomp_jump(c, 0x30d5ac1u); return;
}

void fn_030d5ac1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8be0u), (uint32_t)(c->r[3]));  /* 030d5ac1 MOV dword ptr [ESI + 0x8be0],EBX */
    c->eip = 0x30d5ac1u; recomp_jump(c, 0x30d5ac7u); return;
}

void fn_030d5ac7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8be4u), (uint32_t)(c->r[3]));  /* 030d5ac7 MOV dword ptr [ESI + 0x8be4],EBX */
    c->eip = 0x30d5ac7u; recomp_jump(c, 0x30d5acdu); return;
}

void fn_030d5acd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8be8u), (uint32_t)(c->r[3]));  /* 030d5acd MOV dword ptr [ESI + 0x8be8],EBX */
    c->eip = 0x30d5acdu; recomp_jump(c, 0x30d5ad3u); return;
}

void fn_030d5ad3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8becu), (uint32_t)(c->r[3]));  /* 030d5ad3 MOV dword ptr [ESI + 0x8bec],EBX */
    c->eip = 0x30d5ad3u; recomp_jump(c, 0x30d5ad9u); return;
}

void fn_030d5ad9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bf0u), (uint32_t)(c->r[3]));  /* 030d5ad9 MOV dword ptr [ESI + 0x8bf0],EBX */
    c->eip = 0x30d5ad9u; recomp_jump(c, 0x30d5adfu); return;
}

void fn_030d5adf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bf4u), (uint32_t)(c->r[3]));  /* 030d5adf MOV dword ptr [ESI + 0x8bf4],EBX */
    c->eip = 0x30d5adfu; recomp_jump(c, 0x30d5ae5u); return;
}

void fn_030d5ae5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bf8u), (uint32_t)(0x3f59999au));  /* 030d5ae5 MOV dword ptr [ESI + 0x8bf8],0x3f59999a */
    c->eip = 0x30d5ae5u; recomp_jump(c, 0x30d5aefu); return;
}

void fn_030d5aef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c04u), (uint32_t)(c->r[0]));  /* 030d5aef MOV dword ptr [ESI + 0x8c04],EAX */
    c->eip = 0x30d5aefu; recomp_jump(c, 0x30d5af5u); return;
}

void fn_030d5af5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8bfcu), (uint32_t)(0x3ecccccdu));  /* 030d5af5 MOV dword ptr [ESI + 0x8bfc],0x3ecccccd */
    c->eip = 0x30d5af5u; recomp_jump(c, 0x30d5affu); return;
}

void fn_030d5aff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c00u), (uint32_t)(0x3f0ccccdu));  /* 030d5aff MOV dword ptr [ESI + 0x8c00],0x3f0ccccd */
    c->eip = 0x30d5affu; recomp_jump(c, 0x30d5b09u); return;
}

void fn_030d5b09(X86 *RECOMP_CTX c) {
    c->r[0] = 0x400u;  /* 030d5b09 MOV EAX,0x400 */
    c->eip = 0x30d5b09u; recomp_jump(c, 0x30d5b0eu); return;
}

void fn_030d5b0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c08u), (uint32_t)(0x3f400000u));  /* 030d5b0e MOV dword ptr [ESI + 0x8c08],0x3f400000 */
    c->eip = 0x30d5b0eu; recomp_jump(c, 0x30d5b18u); return;
}

void fn_030d5b18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c0cu), (uint32_t)(c->r[3]));  /* 030d5b18 MOV dword ptr [ESI + 0x8c0c],EBX */
    c->eip = 0x30d5b18u; recomp_jump(c, 0x30d5b1eu); return;
}

void fn_030d5b1e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8c10u), (uint8_t)(0x1u));  /* 030d5b1e MOV byte ptr [ESI + 0x8c10],0x1 */
    c->eip = 0x30d5b1eu; recomp_jump(c, 0x30d5b25u); return;
}

void fn_030d5b25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c14u), (uint32_t)(c->r[3]));  /* 030d5b25 MOV dword ptr [ESI + 0x8c14],EBX */
    c->eip = 0x30d5b25u; recomp_jump(c, 0x30d5b2bu); return;
}

void fn_030d5b2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c88u), (uint32_t)(c->r[0]));  /* 030d5b2b MOV dword ptr [ESI + 0x8c88],EAX */
    c->eip = 0x30d5b2bu; recomp_jump(c, 0x30d5b31u); return;
}

void fn_030d5b31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c8cu), (uint32_t)(c->r[0]));  /* 030d5b31 MOV dword ptr [ESI + 0x8c8c],EAX */
    c->eip = 0x30d5b31u; recomp_jump(c, 0x30d5b37u); return;
}

void fn_030d5b37(X86 *RECOMP_CTX c) {
    {   /* 030d5b37 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d5b37u; recomp_jump(c, 0x30d5b39u); return;
}

void fn_030d5b39(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8c90u), (uint8_t)((uint8_t)c->r[3]));  /* 030d5b39 MOV byte ptr [ESI + 0x8c90],BL */
    c->eip = 0x30d5b39u; recomp_jump(c, 0x30d5b3fu); return;
}

void fn_030d5b3f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8c91u), (uint8_t)((uint8_t)c->r[3]));  /* 030d5b3f MOV byte ptr [ESI + 0x8c91],BL */
    c->eip = 0x30d5b3fu; recomp_jump(c, 0x30d5b45u); return;
}

void fn_030d5b45(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8c92u), (uint8_t)((uint8_t)c->r[3]));  /* 030d5b45 MOV byte ptr [ESI + 0x8c92],BL */
    c->eip = 0x30d5b45u; recomp_jump(c, 0x30d5b4bu); return;
}

void fn_030d5b4b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8c93u), (uint8_t)((uint8_t)c->r[3]));  /* 030d5b4b MOV byte ptr [ESI + 0x8c93],BL */
    c->eip = 0x30d5b4bu; recomp_jump(c, 0x30d5b51u); return;
}

void fn_030d5b51(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c9cu), (uint32_t)(0xbf800000u));  /* 030d5b51 MOV dword ptr [ESI + 0x8c9c],0xbf800000 */
    c->eip = 0x30d5b51u; recomp_jump(c, 0x30d5b5bu); return;
}

void fn_030d5b5b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8ca4u), (uint32_t)(0x41200000u));  /* 030d5b5b MOV dword ptr [ESI + 0x8ca4],0x41200000 */
    c->eip = 0x30d5b5bu; recomp_jump(c, 0x30d5b65u); return;
}

void fn_030d5b65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8ca8u), (uint32_t)(c->r[1]));  /* 030d5b65 MOV dword ptr [ESI + 0x8ca8],ECX */
    c->eip = 0x30d5b65u; recomp_jump(c, 0x30d5b6bu); return;
}

void fn_030d5b6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cacu), (uint32_t)(0x3u));  /* 030d5b6b MOV dword ptr [ESI + 0x8cac],0x3 */
    c->eip = 0x30d5b6bu; recomp_jump(c, 0x30d5b75u); return;
}

void fn_030d5b75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cb0u), (uint32_t)(0x2u));  /* 030d5b75 MOV dword ptr [ESI + 0x8cb0],0x2 */
    c->eip = 0x30d5b75u; recomp_jump(c, 0x30d5b7fu); return;
}

void fn_030d5b7f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cb4u), (uint32_t)(c->r[3]));  /* 030d5b7f MOV dword ptr [ESI + 0x8cb4],EBX */
    c->eip = 0x30d5b7fu; recomp_jump(c, 0x30d5b85u); return;
}

void fn_030d5b85(X86 *RECOMP_CTX c) {
    {   /* 030d5b85 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d5b8au);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30d5b85u; recomp_jump(c, 0x30d5b8au); return;
}

void fn_030d5b8a(X86 *RECOMP_CTX c) {
    {   /* 030d5b8a ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d5b8au; recomp_jump(c, 0x30d5b8du); return;
}

void fn_030d5b8d(X86 *RECOMP_CTX c) {
    {   /* 030d5b8d CMP EAX,EBX */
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
    c->eip = 0x30d5b8du; recomp_jump(c, 0x30d5b8fu); return;
}

void fn_030d5b8f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d5b8fu; recomp_jump(c, 0x30d5b9au); return; }  /* 030d5b8f JE 0x30d5b9a */
    c->eip = 0x30d5b8fu; recomp_jump(c, 0x30d5b91u); return;
}

void fn_030d5b91(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 030d5b91 MOV ECX,EAX */
    c->eip = 0x30d5b91u; recomp_jump(c, 0x30d5b93u); return;
}

void fn_030d5b93(X86 *RECOMP_CTX c) {
    {   /* 030d5b93 CALL 0x3015e60 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d5b98u);
        recomp_call(c, 0x3015e60u);
    }
    c->eip = 0x30d5b93u; recomp_jump(c, 0x30d5b98u); return;
}

void fn_030d5b98(X86 *RECOMP_CTX c) {
    c->eip = 0x30d5b98u; recomp_jump(c, 0x30d5b9cu); return;  /* 030d5b98 JMP 0x30d5b9c */
}

void fn_030d5b9a(X86 *RECOMP_CTX c) {
    {   /* 030d5b9a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d5b9au; recomp_jump(c, 0x30d5b9cu); return;
}

void fn_030d5b9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cb4u), (uint32_t)(c->r[0]));  /* 030d5b9c MOV dword ptr [ESI + 0x8cb4],EAX */
    c->eip = 0x30d5b9cu; recomp_jump(c, 0x30d5ba2u); return;
}

void fn_030d5ba2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 030d5ba2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x30d5ba2u; recomp_jump(c, 0x30d5ba4u); return;
}

void fn_030d5ba4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 030d5ba4 MOV ECX,ESI */
    c->eip = 0x30d5ba4u; recomp_jump(c, 0x30d5ba6u); return;
}

void fn_030d5ba6(X86 *RECOMP_CTX c) {
    {   /* 030d5ba6 CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x30d5ba9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30d5ba6u; recomp_jump(c, 0x30d5ba9u); return;
}

void fn_030d5ba9(X86 *RECOMP_CTX c) {
    {   /* 030d5ba9 PUSH 0x31e02c4 */
        uint32_t v_ = 0x31e02c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d5ba9u; recomp_jump(c, 0x30d5baeu); return;
}

void fn_030d5bae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 030d5bae LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30d5baeu; recomp_jump(c, 0x30d5bb1u); return;
}

void fn_030d5bb1(X86 *RECOMP_CTX c) {
    {   /* 030d5bb1 CALL dword ptr [0x31db19c] */
        uint32_t t_ = rd32(0x31db19cu);
        c->r[4] -= 4; wr32(c->r[4], 0x30d5bb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30d5bb1u; recomp_jump(c, 0x30d5bb7u); return;
}

void fn_030d5bb7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x3244a94u);  /* 030d5bb7 MOV ECX,dword ptr [0x3244a94] */
    c->eip = 0x30d5bb7u; recomp_jump(c, 0x30d5bbdu); return;
}

void fn_030d5bbd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 030d5bbd MOV EDX,dword ptr [ECX] */
    c->eip = 0x30d5bbdu; recomp_jump(c, 0x30d5bbfu); return;
}

void fn_030d5bbf(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 030d5bbf LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30d5bbfu; recomp_jump(c, 0x30d5bc2u); return;
}

void fn_030d5bc2(X86 *RECOMP_CTX c) {
    {   /* 030d5bc2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d5bc2u; recomp_jump(c, 0x30d5bc3u); return;
}

void fn_030d5bc3(X86 *RECOMP_CTX c) {
    {   /* 030d5bc3 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x30d5bc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30d5bc3u; recomp_jump(c, 0x30d5bc6u); return;
}

void fn_030d5bc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 030d5bc6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x30d5bc6u; recomp_jump(c, 0x30d5bc9u); return;
}

void fn_030d5bc9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8c0cu), (uint32_t)(c->r[0]));  /* 030d5bc9 MOV dword ptr [ESI + 0x8c0c],EAX */
    c->eip = 0x30d5bc9u; recomp_jump(c, 0x30d5bcfu); return;
}

void fn_030d5bcf(X86 *RECOMP_CTX c) {
    {   /* 030d5bcf CALL dword ptr [0x31db190] */
        uint32_t t_ = rd32(0x31db190u);
        c->r[4] -= 4; wr32(c->r[4], 0x30d5bd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30d5bcfu; recomp_jump(c, 0x30d5bd5u); return;
}

void fn_030d5bd5(X86 *RECOMP_CTX c) {
    {   /* 030d5bd5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30d5bd5u; recomp_jump(c, 0x30d5bd6u); return;
}

void fn_030d5bd6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 030d5bd6 MOV EAX,ESI */
    c->eip = 0x30d5bd6u; recomp_jump(c, 0x30d5bd8u); return;
}

void fn_030d5bd8(X86 *RECOMP_CTX c) {
    {   /* 030d5bd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30d5bd8u; recomp_jump(c, 0x30d5bd9u); return;
}

void fn_030d5bd9(X86 *RECOMP_CTX c) {
    {   /* 030d5bd9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30d5bd9u; recomp_jump(c, 0x30d5bdau); return;
}

void fn_030d5bda(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030d5bda MOV ESP,EBP */
    c->eip = 0x30d5bdau; recomp_jump(c, 0x30d5bdcu); return;
}

void fn_030d5bdc(X86 *RECOMP_CTX c) {
    {   /* 030d5bdc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30d5bdcu; recomp_jump(c, 0x30d5bddu); return;
}

void fn_030d5bdd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030d5bdd RET */
}

void fn_030d6010(X86 *RECOMP_CTX c) {
    {   /* 030d6010 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6010u; recomp_jump(c, 0x30d6011u); return;
}

void fn_030d6011(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030d6011 MOV EBP,ESP */
    c->eip = 0x30d6011u; recomp_jump(c, 0x30d6013u); return;
}

void fn_030d6013(X86 *RECOMP_CTX c) {
    {   /* 030d6013 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6013u; recomp_jump(c, 0x30d6015u); return;
}

void fn_030d6015(X86 *RECOMP_CTX c) {
    {   /* 030d6015 PUSH 0x31c95b0 */
        uint32_t v_ = 0x31c95b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6015u; recomp_jump(c, 0x30d601au); return;
}

void fn_030d601a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030d601a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30d601au; recomp_jump(c, 0x30d6020u); return;
}

void fn_030d6020(X86 *RECOMP_CTX c) {
    {   /* 030d6020 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6020u; recomp_jump(c, 0x30d6021u); return;
}

void fn_030d6021(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030d6021 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30d6021u; recomp_jump(c, 0x30d6028u); return;
}

void fn_030d6028(X86 *RECOMP_CTX c) {
    {   /* 030d6028 SUB ESP,0x24 */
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
    c->eip = 0x30d6028u; recomp_jump(c, 0x30d602bu); return;
}

void fn_030d602b(X86 *RECOMP_CTX c) {
    {   /* 030d602b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d602bu; recomp_jump(c, 0x30d602cu); return;
}

void fn_030d602c(X86 *RECOMP_CTX c) {
    {   /* 030d602c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d602cu; recomp_jump(c, 0x30d602du); return;
}

void fn_030d602d(X86 *RECOMP_CTX c) {
    {   /* 030d602d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d602du; recomp_jump(c, 0x30d602eu); return;
}

void fn_030d602e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030d602e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30d602eu; recomp_jump(c, 0x30d6031u); return;
}

void fn_030d6031(X86 *RECOMP_CTX c) {
    {   /* 030d6031 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6031u; recomp_jump(c, 0x30d6033u); return;
}

void fn_030d6033(X86 *RECOMP_CTX c) {
    {   /* 030d6033 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d6038u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30d6033u; recomp_jump(c, 0x30d6038u); return;
}

void fn_030d6038(X86 *RECOMP_CTX c) {
    {   /* 030d6038 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d6038u; recomp_jump(c, 0x30d603bu); return;
}

void fn_030d603b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030d603b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30d603bu; recomp_jump(c, 0x30d603eu); return;
}

void fn_030d603e(X86 *RECOMP_CTX c) {
    {   /* 030d603e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d603eu; recomp_jump(c, 0x30d6040u); return;
}

void fn_030d6040(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030d6040 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30d6040u; recomp_jump(c, 0x30d6043u); return;
}

void fn_030d6043(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030d6043 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30d6043u; recomp_jump(c, 0x30d6046u); return;
}

void fn_030d6046(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030d6046 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30d6046u; recomp_jump(c, 0x30d6049u); return;
}

void fn_030d6049(X86 *RECOMP_CTX c) {
    {   /* 030d6049 CMP EAX,EDX */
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
    c->eip = 0x30d6049u; recomp_jump(c, 0x30d604bu); return;
}

void fn_030d604b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d604bu; recomp_jump(c, 0x30d604fu); return; }  /* 030d604b JE 0x30d604f */
    c->eip = 0x30d604bu; recomp_jump(c, 0x30d604du); return;
}

void fn_030d604d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030d604d MOV dword ptr [EAX],EDX */
    c->eip = 0x30d604du; recomp_jump(c, 0x30d604fu); return;
}

void fn_030d604f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030d604f MOV EBX,0x1 */
    c->eip = 0x30d604fu; recomp_jump(c, 0x30d6054u); return;
}

void fn_030d6054(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 030d6054 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x30d6054u; recomp_jump(c, 0x30d6057u); return;
}

void fn_030d6057(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030d6057 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30d6057u; recomp_jump(c, 0x30d605au); return;
}

void fn_030d605a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030d605a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30d605au; recomp_jump(c, 0x30d605du); return;
}

void fn_030d605d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030d605d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30d605du; recomp_jump(c, 0x30d6060u); return;
}

void fn_030d6060(X86 *RECOMP_CTX c) {
    {   /* 030d6060 CMP ECX,EDX */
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
    c->eip = 0x30d6060u; recomp_jump(c, 0x30d6062u); return;
}

void fn_030d6062(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d6062u; recomp_jump(c, 0x30d6066u); return; }  /* 030d6062 JE 0x30d6066 */
    c->eip = 0x30d6062u; recomp_jump(c, 0x30d6064u); return;
}

void fn_030d6064(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030d6064 MOV dword ptr [ECX],EDX */
    c->eip = 0x30d6064u; recomp_jump(c, 0x30d6066u); return;
}

void fn_030d6066(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030d6066 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30d6066u; recomp_jump(c, 0x30d606du); return;
}

void fn_030d606d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030d606d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30d606du; recomp_jump(c, 0x30d6070u); return;
}

void fn_030d6070(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030d6070 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30d6070u; recomp_jump(c, 0x30d6073u); return;
}

void fn_030d6073(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030d6073 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30d6073u; recomp_jump(c, 0x30d6076u); return;
}

void fn_030d6076(X86 *RECOMP_CTX c) {
    {   /* 030d6076 CMP ECX,EDX */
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
    c->eip = 0x30d6076u; recomp_jump(c, 0x30d6078u); return;
}

void fn_030d6078(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d6078u; recomp_jump(c, 0x30d607cu); return; }  /* 030d6078 JE 0x30d607c */
    c->eip = 0x30d6078u; recomp_jump(c, 0x30d607au); return;
}

void fn_030d607a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030d607a MOV dword ptr [ECX],EDX */
    c->eip = 0x30d607au; recomp_jump(c, 0x30d607cu); return;
}

void fn_030d607c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030d607c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30d607cu; recomp_jump(c, 0x30d6083u); return;
}

void fn_030d6083(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 030d6083 MOV byte ptr [EAX + 0x2c],BL */
    c->eip = 0x30d6083u; recomp_jump(c, 0x30d6086u); return;
}

void fn_030d6086(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[2]));  /* 030d6086 MOV byte ptr [EAX + 0x2d],DL */
    c->eip = 0x30d6086u; recomp_jump(c, 0x30d6089u); return;
}

void fn_030d6089(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030d6089 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30d6089u; recomp_jump(c, 0x30d608cu); return;
}

void fn_030d608c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030d608c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30d608cu; recomp_jump(c, 0x30d6093u); return;
}

void fn_030d6093(X86 *RECOMP_CTX c) {
    {   /* 030d6093 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30d6093u; recomp_jump(c, 0x30d6094u); return;
}

void fn_030d6094(X86 *RECOMP_CTX c) {
    {   /* 030d6094 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30d6094u; recomp_jump(c, 0x30d6095u); return;
}

void fn_030d6095(X86 *RECOMP_CTX c) {
    {   /* 030d6095 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30d6095u; recomp_jump(c, 0x30d6096u); return;
}

void fn_030d6096(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030d6096 MOV ESP,EBP */
    c->eip = 0x30d6096u; recomp_jump(c, 0x30d6098u); return;
}

void fn_030d6098(X86 *RECOMP_CTX c) {
    {   /* 030d6098 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30d6098u; recomp_jump(c, 0x30d6099u); return;
}

void fn_030d6099(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030d6099 RET */
}

void fn_030d6140(X86 *RECOMP_CTX c) {
    {   /* 030d6140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6140u; recomp_jump(c, 0x30d6141u); return;
}

void fn_030d6141(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030d6141 MOV EBP,ESP */
    c->eip = 0x30d6141u; recomp_jump(c, 0x30d6143u); return;
}

void fn_030d6143(X86 *RECOMP_CTX c) {
    {   /* 030d6143 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6143u; recomp_jump(c, 0x30d6145u); return;
}

void fn_030d6145(X86 *RECOMP_CTX c) {
    {   /* 030d6145 PUSH 0x31c95d0 */
        uint32_t v_ = 0x31c95d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6145u; recomp_jump(c, 0x30d614au); return;
}

void fn_030d614a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030d614a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30d614au; recomp_jump(c, 0x30d6150u); return;
}

void fn_030d6150(X86 *RECOMP_CTX c) {
    {   /* 030d6150 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6150u; recomp_jump(c, 0x30d6151u); return;
}

void fn_030d6151(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030d6151 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30d6151u; recomp_jump(c, 0x30d6158u); return;
}

void fn_030d6158(X86 *RECOMP_CTX c) {
    {   /* 030d6158 SUB ESP,0x24 */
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
    c->eip = 0x30d6158u; recomp_jump(c, 0x30d615bu); return;
}

void fn_030d615b(X86 *RECOMP_CTX c) {
    {   /* 030d615b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d615bu; recomp_jump(c, 0x30d615cu); return;
}

void fn_030d615c(X86 *RECOMP_CTX c) {
    {   /* 030d615c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d615cu; recomp_jump(c, 0x30d615du); return;
}

void fn_030d615d(X86 *RECOMP_CTX c) {
    {   /* 030d615d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d615du; recomp_jump(c, 0x30d615eu); return;
}

void fn_030d615e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030d615e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30d615eu; recomp_jump(c, 0x30d6161u); return;
}

void fn_030d6161(X86 *RECOMP_CTX c) {
    {   /* 030d6161 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6161u; recomp_jump(c, 0x30d6163u); return;
}

void fn_030d6163(X86 *RECOMP_CTX c) {
    {   /* 030d6163 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d6168u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30d6163u; recomp_jump(c, 0x30d6168u); return;
}

void fn_030d6168(X86 *RECOMP_CTX c) {
    {   /* 030d6168 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d6168u; recomp_jump(c, 0x30d616bu); return;
}

void fn_030d616b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030d616b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30d616bu; recomp_jump(c, 0x30d616eu); return;
}

void fn_030d616e(X86 *RECOMP_CTX c) {
    {   /* 030d616e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d616eu; recomp_jump(c, 0x30d6170u); return;
}

void fn_030d6170(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030d6170 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30d6170u; recomp_jump(c, 0x30d6173u); return;
}

void fn_030d6173(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030d6173 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30d6173u; recomp_jump(c, 0x30d6176u); return;
}

void fn_030d6176(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030d6176 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30d6176u; recomp_jump(c, 0x30d6179u); return;
}

void fn_030d6179(X86 *RECOMP_CTX c) {
    {   /* 030d6179 CMP EAX,EDX */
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
    c->eip = 0x30d6179u; recomp_jump(c, 0x30d617bu); return;
}

void fn_030d617b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d617bu; recomp_jump(c, 0x30d617fu); return; }  /* 030d617b JE 0x30d617f */
    c->eip = 0x30d617bu; recomp_jump(c, 0x30d617du); return;
}

void fn_030d617d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030d617d MOV dword ptr [EAX],EDX */
    c->eip = 0x30d617du; recomp_jump(c, 0x30d617fu); return;
}

void fn_030d617f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030d617f MOV EBX,0x1 */
    c->eip = 0x30d617fu; recomp_jump(c, 0x30d6184u); return;
}

void fn_030d6184(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 030d6184 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x30d6184u; recomp_jump(c, 0x30d6187u); return;
}

void fn_030d6187(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030d6187 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30d6187u; recomp_jump(c, 0x30d618au); return;
}

void fn_030d618a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030d618a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30d618au; recomp_jump(c, 0x30d618du); return;
}

void fn_030d618d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030d618d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30d618du; recomp_jump(c, 0x30d6190u); return;
}

void fn_030d6190(X86 *RECOMP_CTX c) {
    {   /* 030d6190 CMP ECX,EDX */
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
    c->eip = 0x30d6190u; recomp_jump(c, 0x30d6192u); return;
}

void fn_030d6192(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d6192u; recomp_jump(c, 0x30d6196u); return; }  /* 030d6192 JE 0x30d6196 */
    c->eip = 0x30d6192u; recomp_jump(c, 0x30d6194u); return;
}

void fn_030d6194(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030d6194 MOV dword ptr [ECX],EDX */
    c->eip = 0x30d6194u; recomp_jump(c, 0x30d6196u); return;
}

void fn_030d6196(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030d6196 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30d6196u; recomp_jump(c, 0x30d619du); return;
}

void fn_030d619d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030d619d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30d619du; recomp_jump(c, 0x30d61a0u); return;
}

void fn_030d61a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030d61a0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30d61a0u; recomp_jump(c, 0x30d61a3u); return;
}

void fn_030d61a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030d61a3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30d61a3u; recomp_jump(c, 0x30d61a6u); return;
}

void fn_030d61a6(X86 *RECOMP_CTX c) {
    {   /* 030d61a6 CMP ECX,EDX */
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
    c->eip = 0x30d61a6u; recomp_jump(c, 0x30d61a8u); return;
}

void fn_030d61a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d61a8u; recomp_jump(c, 0x30d61acu); return; }  /* 030d61a8 JE 0x30d61ac */
    c->eip = 0x30d61a8u; recomp_jump(c, 0x30d61aau); return;
}

void fn_030d61aa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030d61aa MOV dword ptr [ECX],EDX */
    c->eip = 0x30d61aau; recomp_jump(c, 0x30d61acu); return;
}

void fn_030d61ac(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030d61ac MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30d61acu; recomp_jump(c, 0x30d61b3u); return;
}

void fn_030d61b3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 030d61b3 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x30d61b3u; recomp_jump(c, 0x30d61b6u); return;
}

void fn_030d61b6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 030d61b6 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x30d61b6u; recomp_jump(c, 0x30d61b9u); return;
}

void fn_030d61b9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030d61b9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30d61b9u; recomp_jump(c, 0x30d61bcu); return;
}

void fn_030d61bc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030d61bc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30d61bcu; recomp_jump(c, 0x30d61c3u); return;
}

void fn_030d61c3(X86 *RECOMP_CTX c) {
    {   /* 030d61c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30d61c3u; recomp_jump(c, 0x30d61c4u); return;
}

void fn_030d61c4(X86 *RECOMP_CTX c) {
    {   /* 030d61c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30d61c4u; recomp_jump(c, 0x30d61c5u); return;
}

void fn_030d61c5(X86 *RECOMP_CTX c) {
    {   /* 030d61c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30d61c5u; recomp_jump(c, 0x30d61c6u); return;
}

void fn_030d61c6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030d61c6 MOV ESP,EBP */
    c->eip = 0x30d61c6u; recomp_jump(c, 0x30d61c8u); return;
}

void fn_030d61c8(X86 *RECOMP_CTX c) {
    {   /* 030d61c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30d61c8u; recomp_jump(c, 0x30d61c9u); return;
}

void fn_030d61c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030d61c9 RET */
}

void fn_030d61e0(X86 *RECOMP_CTX c) {
    {   /* 030d61e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d61e0u; recomp_jump(c, 0x30d61e1u); return;
}

void fn_030d61e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030d61e1 MOV EBP,ESP */
    c->eip = 0x30d61e1u; recomp_jump(c, 0x30d61e3u); return;
}

void fn_030d61e3(X86 *RECOMP_CTX c) {
    {   /* 030d61e3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d61e3u; recomp_jump(c, 0x30d61e5u); return;
}

void fn_030d61e5(X86 *RECOMP_CTX c) {
    {   /* 030d61e5 PUSH 0x31c95e0 */
        uint32_t v_ = 0x31c95e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d61e5u; recomp_jump(c, 0x30d61eau); return;
}

void fn_030d61ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 030d61ea MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x30d61eau; recomp_jump(c, 0x30d61f0u); return;
}

void fn_030d61f0(X86 *RECOMP_CTX c) {
    {   /* 030d61f0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d61f0u; recomp_jump(c, 0x30d61f1u); return;
}

void fn_030d61f1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 030d61f1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x30d61f1u; recomp_jump(c, 0x30d61f8u); return;
}

void fn_030d61f8(X86 *RECOMP_CTX c) {
    {   /* 030d61f8 SUB ESP,0x24 */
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
    c->eip = 0x30d61f8u; recomp_jump(c, 0x30d61fbu); return;
}

void fn_030d61fb(X86 *RECOMP_CTX c) {
    {   /* 030d61fb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d61fbu; recomp_jump(c, 0x30d61fcu); return;
}

void fn_030d61fc(X86 *RECOMP_CTX c) {
    {   /* 030d61fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d61fcu; recomp_jump(c, 0x30d61fdu); return;
}

void fn_030d61fd(X86 *RECOMP_CTX c) {
    {   /* 030d61fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d61fdu; recomp_jump(c, 0x30d61feu); return;
}

void fn_030d61fe(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 030d61fe MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x30d61feu; recomp_jump(c, 0x30d6201u); return;
}

void fn_030d6201(X86 *RECOMP_CTX c) {
    {   /* 030d6201 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30d6201u; recomp_jump(c, 0x30d6203u); return;
}

void fn_030d6203(X86 *RECOMP_CTX c) {
    {   /* 030d6203 CALL 0x305f320 */
        c->r[4] -= 4; wr32(c->r[4], 0x30d6208u);
        recomp_call(c, 0x305f320u);
    }
    c->eip = 0x30d6203u; recomp_jump(c, 0x30d6208u); return;
}

void fn_030d6208(X86 *RECOMP_CTX c) {
    {   /* 030d6208 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d6208u; recomp_jump(c, 0x30d620bu); return;
}

void fn_030d620b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 030d620b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x30d620bu; recomp_jump(c, 0x30d620eu); return;
}

void fn_030d620e(X86 *RECOMP_CTX c) {
    {   /* 030d620e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30d620eu; recomp_jump(c, 0x30d6210u); return;
}

void fn_030d6210(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 030d6210 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x30d6210u; recomp_jump(c, 0x30d6213u); return;
}

void fn_030d6213(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 030d6213 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x30d6213u; recomp_jump(c, 0x30d6216u); return;
}

void fn_030d6216(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 030d6216 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x30d6216u; recomp_jump(c, 0x30d6219u); return;
}

void fn_030d6219(X86 *RECOMP_CTX c) {
    {   /* 030d6219 CMP EAX,EDX */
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
    c->eip = 0x30d6219u; recomp_jump(c, 0x30d621bu); return;
}

void fn_030d621b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d621bu; recomp_jump(c, 0x30d621fu); return; }  /* 030d621b JE 0x30d621f */
    c->eip = 0x30d621bu; recomp_jump(c, 0x30d621du); return;
}

void fn_030d621d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 030d621d MOV dword ptr [EAX],EDX */
    c->eip = 0x30d621du; recomp_jump(c, 0x30d621fu); return;
}

void fn_030d621f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 030d621f MOV EBX,0x1 */
    c->eip = 0x30d621fu; recomp_jump(c, 0x30d6224u); return;
}

void fn_030d6224(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 030d6224 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x30d6224u; recomp_jump(c, 0x30d6227u); return;
}

void fn_030d6227(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 030d6227 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x30d6227u; recomp_jump(c, 0x30d622au); return;
}

void fn_030d622a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 030d622a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x30d622au; recomp_jump(c, 0x30d622du); return;
}

void fn_030d622d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 030d622d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x30d622du; recomp_jump(c, 0x30d6230u); return;
}

void fn_030d6230(X86 *RECOMP_CTX c) {
    {   /* 030d6230 CMP ECX,EDX */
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
    c->eip = 0x30d6230u; recomp_jump(c, 0x30d6232u); return;
}

void fn_030d6232(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d6232u; recomp_jump(c, 0x30d6236u); return; }  /* 030d6232 JE 0x30d6236 */
    c->eip = 0x30d6232u; recomp_jump(c, 0x30d6234u); return;
}

void fn_030d6234(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030d6234 MOV dword ptr [ECX],EDX */
    c->eip = 0x30d6234u; recomp_jump(c, 0x30d6236u); return;
}

void fn_030d6236(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 030d6236 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x30d6236u; recomp_jump(c, 0x30d623du); return;
}

void fn_030d623d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 030d623d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x30d623du; recomp_jump(c, 0x30d6240u); return;
}

void fn_030d6240(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 030d6240 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x30d6240u; recomp_jump(c, 0x30d6243u); return;
}

void fn_030d6243(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 030d6243 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x30d6243u; recomp_jump(c, 0x30d6246u); return;
}

void fn_030d6246(X86 *RECOMP_CTX c) {
    {   /* 030d6246 CMP ECX,EDX */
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
    c->eip = 0x30d6246u; recomp_jump(c, 0x30d6248u); return;
}

void fn_030d6248(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x30d6248u; recomp_jump(c, 0x30d624cu); return; }  /* 030d6248 JE 0x30d624c */
    c->eip = 0x30d6248u; recomp_jump(c, 0x30d624au); return;
}

void fn_030d624a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 030d624a MOV dword ptr [ECX],EDX */
    c->eip = 0x30d624au; recomp_jump(c, 0x30d624cu); return;
}

void fn_030d624c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 030d624c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x30d624cu; recomp_jump(c, 0x30d6253u); return;
}

void fn_030d6253(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 030d6253 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x30d6253u; recomp_jump(c, 0x30d6256u); return;
}

void fn_030d6256(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 030d6256 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x30d6256u; recomp_jump(c, 0x30d6259u); return;
}

void fn_030d6259(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 030d6259 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x30d6259u; recomp_jump(c, 0x30d625cu); return;
}

void fn_030d625c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 030d625c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x30d625cu; recomp_jump(c, 0x30d6263u); return;
}

void fn_030d6263(X86 *RECOMP_CTX c) {
    {   /* 030d6263 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x30d6263u; recomp_jump(c, 0x30d6264u); return;
}

void fn_030d6264(X86 *RECOMP_CTX c) {
    {   /* 030d6264 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x30d6264u; recomp_jump(c, 0x30d6265u); return;
}

void fn_030d6265(X86 *RECOMP_CTX c) {
    {   /* 030d6265 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x30d6265u; recomp_jump(c, 0x30d6266u); return;
}

void fn_030d6266(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 030d6266 MOV ESP,EBP */
    c->eip = 0x30d6266u; recomp_jump(c, 0x30d6268u); return;
}

void fn_030d6268(X86 *RECOMP_CTX c) {
    {   /* 030d6268 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x30d6268u; recomp_jump(c, 0x30d6269u); return;
}

void fn_030d6269(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 030d6269 RET */
}

void fn_030df160(X86 *RECOMP_CTX c) {
    {   /* 030df160 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df160u; recomp_jump(c, 0x30df161u); return;
}

void fn_030df161(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 030df161 MOV EBP,ESP */
    c->eip = 0x30df161u; recomp_jump(c, 0x30df163u); return;
}

void fn_030df163(X86 *RECOMP_CTX c) {
    {   /* 030df163 SUB ESP,0x20 */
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
    c->eip = 0x30df163u; recomp_jump(c, 0x30df166u); return;
}

void fn_030df166(X86 *RECOMP_CTX c) {
    {   /* 030df166 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df166u; recomp_jump(c, 0x30df167u); return;
}

void fn_030df167(X86 *RECOMP_CTX c) {
    {   /* 030df167 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df167u; recomp_jump(c, 0x30df168u); return;
}

void fn_030df168(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 030df168 MOV ESI,ECX */
    c->eip = 0x30df168u; recomp_jump(c, 0x30df16au); return;
}

void fn_030df16a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x31dc4a0u));  /* 030df16a MOV dword ptr [ESI + 0x4],0x31dc4a0 */
    c->eip = 0x30df16au; recomp_jump(c, 0x30df171u); return;
}

void fn_030df171(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x31dffdcu));  /* 030df171 MOV dword ptr [ESI + 0x8],0x31dffdc */
    c->eip = 0x30df171u; recomp_jump(c, 0x30df178u); return;
}

void fn_030df178(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x321a198u));  /* 030df178 MOV dword ptr [ESI],0x321a198 */
    c->eip = 0x30df178u; recomp_jump(c, 0x30df17eu); return;
}

void fn_030df17e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x321a188u));  /* 030df17e MOV dword ptr [ESI + 0x4],0x321a188 */
    c->eip = 0x30df17eu; recomp_jump(c, 0x30df185u); return;
}

void fn_030df185(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x321a170u));  /* 030df185 MOV dword ptr [ESI + 0x8],0x321a170 */
    c->eip = 0x30df185u; recomp_jump(c, 0x30df18cu); return;
}

void fn_030df18c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 030df18c MOV dword ptr [ESI + 0x10],0x1 */
    c->eip = 0x30df18cu; recomp_jump(c, 0x30df193u); return;
}

void fn_030df193(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x3b23d70au));  /* 030df193 MOV dword ptr [ESI + 0x18],0x3b23d70a */
    c->eip = 0x30df193u; recomp_jump(c, 0x30df19au); return;
}

void fn_030df19a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x40000000u;  /* 030df19a MOV EAX,0x40000000 */
    c->eip = 0x30df19au; recomp_jump(c, 0x30df19fu); return;
}

void fn_030df19f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 030df19f MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x30df19fu; recomp_jump(c, 0x30df1a2u); return;
}

void fn_030df1a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 030df1a2 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x30df1a2u; recomp_jump(c, 0x30df1a5u); return;
}

void fn_030df1a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x3f800000u));  /* 030df1a5 MOV dword ptr [ESI + 0x24],0x3f800000 */
    c->eip = 0x30df1a5u; recomp_jump(c, 0x30df1acu); return;
}

void fn_030df1ac(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41000000u;  /* 030df1ac MOV EAX,0x41000000 */
    c->eip = 0x30df1acu; recomp_jump(c, 0x30df1b1u); return;
}

void fn_030df1b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 030df1b1 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x30df1b1u; recomp_jump(c, 0x30df1b4u); return;
}

void fn_030df1b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 030df1b4 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x30df1b4u; recomp_jump(c, 0x30df1b7u); return;
}

void fn_030df1b7(X86 *RECOMP_CTX c) {
    c->r[0] = 0x200u;  /* 030df1b7 MOV EAX,0x200 */
    c->eip = 0x30df1b7u; recomp_jump(c, 0x30df1bcu); return;
}

void fn_030df1bc(X86 *RECOMP_CTX c) {
    {   /* 030df1bc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x30df1bcu; recomp_jump(c, 0x30df1beu); return;
}

void fn_030df1be(X86 *RECOMP_CTX c) {
    {   /* 030df1be PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x30df1beu; recomp_jump(c, 0x30df1bfu); return;
}

void fn_030df1bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x54u);  /* 030df1bf LEA ECX,dword ptr [ESI + 0x54] */
    c->eip = 0x30df1bfu; recomp_jump(c, 0x30df1c2u); return;
}

void fn_030df1c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 030df1c2 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x30df1c2u; recomp_jump(c, 0x30df1c5u); return;
}

void fn_030df1c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 030df1c5 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x30df1c5u; recomp_jump(c, 0x30df1c8u); return;
}

void fn_030df1c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(0x80u));  /* 030df1c8 MOV dword ptr [ESI + 0x38],0x80 */
    c->eip = 0x30df1c8u; recomp_jump(c, 0x30df1cfu); return;
}

void fn_030df1cf(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3cu), (uint8_t)(0x1u));  /* 030df1cf MOV byte ptr [ESI + 0x3c],0x1 */
    c->eip = 0x30df1cfu; recomp_jump(c, 0x30df1d3u); return;
}

void fn_030df1d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 030df1d3 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x30df1d3u; recomp_jump(c, 0x30df1d6u); return;
}

void fn_030df1d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 030df1d6 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x30df1d6u; recomp_jump(c, 0x30df1d9u); return;
}

void fn_030df1d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 030df1d9 MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x30df1d9u; recomp_jump(c, 0x30df1dcu); return;
}

void fn_030df1dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 030df1dc MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x30df1dcu; recomp_jump(c, 0x30df1dfu); return;
}

void fn_030df1df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 030df1df MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x30df1dfu; recomp_jump(c, 0x30df1e2u); return;
}

void fn_030df1e2(X86 *RECOMP_CTX c) {
    {   /* 030df1e2 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df1e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df1e2u; recomp_jump(c, 0x30df1e8u); return;
}

void fn_030df1e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x70u);  /* 030df1e8 LEA ECX,dword ptr [ESI + 0x70] */
    c->eip = 0x30df1e8u; recomp_jump(c, 0x30df1ebu); return;
}

void fn_030df1eb(X86 *RECOMP_CTX c) {
    {   /* 030df1eb CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df1f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df1ebu; recomp_jump(c, 0x30df1f1u); return;
}

void fn_030df1f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8cu);  /* 030df1f1 LEA ECX,dword ptr [ESI + 0x8c] */
    c->eip = 0x30df1f1u; recomp_jump(c, 0x30df1f7u); return;
}

void fn_030df1f7(X86 *RECOMP_CTX c) {
    {   /* 030df1f7 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df1fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df1f7u; recomp_jump(c, 0x30df1fdu); return;
}

void fn_030df1fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa8u);  /* 030df1fd LEA ECX,dword ptr [ESI + 0xa8] */
    c->eip = 0x30df1fdu; recomp_jump(c, 0x30df203u); return;
}

void fn_030df203(X86 *RECOMP_CTX c) {
    {   /* 030df203 CALL dword ptr [0x31db1f4] */
        uint32_t t_ = rd32(0x31db1f4u);
        c->r[4] -= 4; wr32(c->r[4], 0x30df209u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x30df203u; recomp_jump(c, 0x30df209u); return;
}

void fn_030df209(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 030df209 MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x30df209u; recomp_jump(c, 0x30df20fu); return;
}

void fn_030df20f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[3]));  /* 030df20f MOV dword ptr [ESI + 0xc8],EBX */
    c->eip = 0x30df20fu; recomp_jump(c, 0x30df215u); return;
}

void fn_030df215(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 030df215 MOV dword ptr [ESI + 0xcc],EBX */
    c->eip = 0x30df215u; recomp_jump(c, 0x30df21bu); return;
}

void fn_030df21b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[3]));  /* 030df21b MOV dword ptr [ESI + 0xd0],EBX */
    c->eip = 0x30df21bu; recomp_jump(c, 0x30df221u); return;
}

void fn_030df221(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 030df221 MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x30df221u; recomp_jump(c, 0x30df227u); return;
}

void fn_030df227(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[3]));  /* 030df227 MOV dword ptr [ESI + 0x1b0],EBX */
    c->eip = 0x30df227u; recomp_jump(c, 0x30df22du); return;
}

void fn_030df22d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[3]));  /* 030df22d MOV dword ptr [ESI + 0x1b4],EBX */
    c->eip = 0x30df22du; recomp_jump(c, 0x30df233u); return;
}

void fn_030df233(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[3]));  /* 030df233 MOV dword ptr [ESI + 0x1b8],EBX */
    c->eip = 0x30df233u; recomp_jump(c, 0x30df239u); return;
}

void fn_030df239(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[3]));  /* 030df239 MOV dword ptr [ESI + 0x1bc],EBX */
    c->eip = 0x30df239u; recomp_jump(c, 0x30df23fu); return;
}

void fn_030df23f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[3]));  /* 030df23f MOV dword ptr [ESI + 0x1c0],EBX */
    c->eip = 0x30df23fu; recomp_jump(c, 0x30df245u); return;
}

void fn_030df245(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[3]));  /* 030df245 MOV dword ptr [ESI + 0x1c4],EBX */
    c->eip = 0x30df245u; recomp_jump(c, 0x30df24bu); return;
}

void fn_030df24b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[3]));  /* 030df24b MOV dword ptr [ESI + 0x1c8],EBX */
    c->eip = 0x30df24bu; recomp_jump(c, 0x30df251u); return;
}

void fn_030df251(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[3]));  /* 030df251 MOV dword ptr [ESI + 0x1cc],EBX */
    c->eip = 0x30df251u; recomp_jump(c, 0x30df257u); return;
}

void fn_030df257(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[3]));  /* 030df257 MOV dword ptr [ESI + 0x1d0],EBX */
    c->eip = 0x30df257u; recomp_jump(c, 0x30df25du); return;
}

void fn_030df25d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[3]));  /* 030df25d MOV dword ptr [ESI + 0x1d4],EBX */
    c->eip = 0x30df25du; recomp_jump(c, 0x30df263u); return;
}

void fn_030df263(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[3]));  /* 030df263 MOV dword ptr [ESI + 0x1d8],EBX */
    c->eip = 0x30df263u; recomp_jump(c, 0x30df269u); return;
}

void fn_030df269(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1dcu), (uint32_t)(c->r[3]));  /* 030df269 MOV dword ptr [ESI + 0x1dc],EBX */
    c->eip = 0x30df269u; recomp_jump(c, 0x30df26fu); return;
}

void fn_030df26f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e0u), (uint32_t)(c->r[3]));  /* 030df26f MOV dword ptr [ESI + 0x1e0],EBX */
    c->eip = 0x30df26fu; recomp_jump(c, 0x30df275u); return;
}

void fn_030df275(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[3]));  /* 030df275 MOV dword ptr [ESI + 0x1e4],EBX */
    c->eip = 0x30df275u; recomp_jump(c, 0x30df27bu); return;
}

void fn_030df27b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[3]));  /* 030df27b MOV dword ptr [ESI + 0x1e8],EBX */
    c->eip = 0x30df27bu; recomp_jump(c, 0x30df281u); return;
}

void fn_030df281(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[3]));  /* 030df281 MOV dword ptr [ESI + 0x1ec],EBX */
    c->eip = 0x30df281u; recomp_jump(c, 0x30df287u); return;
}

void fn_030df287(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f0u), (uint32_t)(c->r[3]));  /* 030df287 MOV dword ptr [ESI + 0x1f0],EBX */
    c->eip = 0x30df287u; recomp_jump(c, 0x30df28du); return;
}

void fn_030df28d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f4u), (uint32_t)(c->r[3]));  /* 030df28d MOV dword ptr [ESI + 0x1f4],EBX */
    c->eip = 0x30df28du; recomp_jump(c, 0x30df293u); return;
}

void fn_030df293(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[3]));  /* 030df293 MOV dword ptr [ESI + 0x1f8],EBX */
    c->eip = 0x30df293u; recomp_jump(c, 0x30df299u); return;
}

void fn_030df299(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1fcu), (uint32_t)(c->r[3]));  /* 030df299 MOV dword ptr [ESI + 0x1fc],EBX */
    c->eip = 0x30df299u; recomp_jump(c, 0x30df29fu); return;
}

void fn_030df29f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x200u), (uint32_t)(c->r[3]));  /* 030df29f MOV dword ptr [ESI + 0x200],EBX */
    c->eip = 0x30df29fu; recomp_jump(c, 0x30df2a5u); return;
}

void fn_030df2a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x204u), (uint32_t)(c->r[3]));  /* 030df2a5 MOV dword ptr [ESI + 0x204],EBX */
    c->eip = 0x30df2a5u; recomp_jump(c, 0x30df2abu); return;
}

void fn_030df2ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x208u), (uint32_t)(c->r[3]));  /* 030df2ab MOV dword ptr [ESI + 0x208],EBX */
    c->eip = 0x30df2abu; recomp_jump(c, 0x30df2b1u); return;
}

void fn_030df2b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20cu), (uint32_t)(c->r[3]));  /* 030df2b1 MOV dword ptr [ESI + 0x20c],EBX */
    c->eip = 0x30df2b1u; recomp_jump(c, 0x30df2b7u); return;
}

void fn_030df2b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(c->r[3]));  /* 030df2b7 MOV dword ptr [ESI + 0x210],EBX */
    c->eip = 0x30df2b7u; recomp_jump(c, 0x30df2bdu); return;
}

void fn_030df2bd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[3]));  /* 030df2bd MOV dword ptr [ESI + 0x214],EBX */
    c->eip = 0x30df2bdu; recomp_jump(c, 0x30df2c3u); return;
}

void fn_030df2c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x218u), (uint32_t)(c->r[3]));  /* 030df2c3 MOV dword ptr [ESI + 0x218],EBX */
    c->eip = 0x30df2c3u; recomp_jump(c, 0x30df2c9u); return;
}

void fn_030df2c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x21cu), (uint32_t)(c->r[3]));  /* 030df2c9 MOV dword ptr [ESI + 0x21c],EBX */
    c->eip = 0x30df2c9u; recomp_jump(c, 0x30df2cfu); return;
}

void fn_030df2cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[3]));  /* 030df2cf MOV dword ptr [ESI + 0x220],EBX */
    c->eip = 0x30df2cfu; recomp_jump(c, 0x30df2d5u); return;
}

void fn_030df2d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x228u), (uint32_t)(c->r[3]));  /* 030df2d5 MOV dword ptr [ESI + 0x228],EBX */
    c->eip = 0x30df2d5u; recomp_jump(c, 0x30df2dbu); return;
}

void fn_030df2db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[3]));  /* 030df2db MOV dword ptr [ESI + 0x22c],EBX */
    c->eip = 0x30df2dbu; recomp_jump(c, 0x30df2e1u); return;
}

void fn_030df2e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[3]));  /* 030df2e1 MOV dword ptr [ESI + 0x230],EBX */
    c->eip = 0x30df2e1u; recomp_jump(c, 0x30df2e7u); return;
}

void fn_030df2e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[3]));  /* 030df2e7 MOV dword ptr [ESI + 0x234],EBX */
    c->eip = 0x30df2e7u; recomp_jump(c, 0x30df2edu); return;
}

void fn_030df2ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[3]));  /* 030df2ed MOV dword ptr [ESI + 0x238],EBX */
    c->eip = 0x30df2edu; recomp_jump(c, 0x30df2f3u); return;
}

void fn_030df2f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[3]));  /* 030df2f3 MOV dword ptr [ESI + 0x23c],EBX */
    c->eip = 0x30df2f3u; recomp_jump(c, 0x30df2f9u); return;
}

void fn_030df2f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[3]));  /* 030df2f9 MOV dword ptr [ESI + 0x240],EBX */
    c->eip = 0x30df2f9u; recomp_jump(c, 0x30df2ffu); return;
}

void fn_030df2ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[3]));  /* 030df2ff MOV dword ptr [ESI + 0x244],EBX */
    c->eip = 0x30df2ffu; recomp_jump(c, 0x30df305u); return;
}

void fn_030df305(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[3]));  /* 030df305 MOV dword ptr [ESI + 0x248],EBX */
    c->eip = 0x30df305u; recomp_jump(c, 0x30df30bu); return;
}

void fn_030df30b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[3]));  /* 030df30b MOV dword ptr [ESI + 0x24c],EBX */
    c->eip = 0x30df30bu; recomp_jump(c, 0x30df311u); return;
}

void fn_030df311(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[3]));  /* 030df311 MOV dword ptr [ESI + 0x250],EBX */
    c->eip = 0x30df311u; recomp_jump(c, 0x30df317u); return;
}

void fn_030df317(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[3]));  /* 030df317 MOV dword ptr [ESI + 0x254],EBX */
    c->eip = 0x30df317u; recomp_jump(c, 0x30df31du); return;
}

void fn_030df31d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[3]));  /* 030df31d MOV dword ptr [ESI + 0x258],EBX */
    c->eip = 0x30df31du; recomp_jump(c, 0x30df323u); return;
}

void fn_030df323(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[3]));  /* 030df323 MOV dword ptr [ESI + 0x25c],EBX */
    c->eip = 0x30df323u; recomp_jump(c, 0x30df329u); return;
}

void fn_030df329(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[3]));  /* 030df329 MOV dword ptr [ESI + 0x260],EBX */
    c->eip = 0x30df329u; recomp_jump(c, 0x30df32fu); return;
}

void fn_030df32f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[3]));  /* 030df32f MOV dword ptr [ESI + 0x264],EBX */
    c->eip = 0x30df32fu; recomp_jump(c, 0x30df335u); return;
}

void fn_030df335(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[3]));  /* 030df335 MOV dword ptr [ESI + 0x268],EBX */
    c->eip = 0x30df335u; recomp_jump(c, 0x30df33bu); return;
}

void fn_030df33b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[3]));  /* 030df33b MOV dword ptr [ESI + 0x274],EBX */
    c->eip = 0x30df33bu; recomp_jump(c, 0x30df341u); return;
}

void fn_030df341(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[3]));  /* 030df341 MOV dword ptr [ESI + 0x278],EBX */
    c->eip = 0x30df341u; recomp_jump(c, 0x30df347u); return;
}

void fn_030df347(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28cu), (uint32_t)(c->r[3]));  /* 030df347 MOV dword ptr [ESI + 0x28c],EBX */
    c->eip = 0x30df347u; recomp_jump(c, 0x30df34du); return;
}

void fn_030df34d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a4u), (uint32_t)(c->r[3]));  /* 030df34d MOV dword ptr [ESI + 0x2a4],EBX */
    c->eip = 0x30df34du; recomp_jump(c, 0x30df353u); return;
}

void fn_030df353(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(c->r[3]));  /* 030df353 MOV dword ptr [ESI + 0x2a8],EBX */
    c->eip = 0x30df353u; recomp_jump(c, 0x30df359u); return;
}

void fn_030df359(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2acu), (uint8_t)(0x1u));  /* 030df359 MOV byte ptr [ESI + 0x2ac],0x1 */
    c->eip = 0x30df359u; recomp_jump(c, 0x30df360u); return;
}

void fn_030df360(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2adu), (uint8_t)(0x1u));  /* 030df360 MOV byte ptr [ESI + 0x2ad],0x1 */
    c->eip = 0x30df360u; recomp_jump(c, 0x30df367u); return;
}

void fn_030df367(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2b0u);  /* 030df367 LEA EDI,dword ptr [ESI + 0x2b0] */
    c->eip = 0x30df367u; recomp_jump(c, 0x30df36du); return;
}

void fn_030df36d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 030df36d MOV dword ptr [EBP + -0x4],0x3 */
    c->eip = 0x30df36du; recomp_jump(c, 0x30df374u); return;
}

void fn_030df374(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 030df374 MOV ECX,EDI */
    c->eip = 0x30df374u; recomp_jump(c, 0x30df376u); return;
}

void fn_030df376(X86 *RECOMP_CTX c) {
    {   /* 030df376 CALL 0x30e1760 */
        c->r[4] -= 4; wr32(c->r[4], 0x30df37bu);
        recomp_call(c, 0x30e1760u);
    }
    c->eip = 0x30df376u; recomp_jump(c, 0x30df37bu); return;
}

void fn_030df37b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 030df37b MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x30df37bu; recomp_jump(c, 0x30df37eu); return;
}

void fn_030df37e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 030df37e MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x30df37eu; recomp_jump(c, 0x30df382u); return;
}

void fn_030df382(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030df382 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30df382u; recomp_jump(c, 0x30df385u); return;
}

void fn_030df385(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 030df385 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x30df385u; recomp_jump(c, 0x30df388u); return;
}

void fn_030df388(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030df388 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30df388u; recomp_jump(c, 0x30df38bu); return;
}

void fn_030df38b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 030df38b MOV dword ptr [EAX],EAX */
    c->eip = 0x30df38bu; recomp_jump(c, 0x30df38du); return;
}

void fn_030df38d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 030df38d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x30df38du; recomp_jump(c, 0x30df390u); return;
}

void fn_030df390(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 030df390 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x30df390u; recomp_jump(c, 0x30df393u); return;
}

void fn_030df393(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 030df393 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x30df393u; recomp_jump(c, 0x30df396u); return;
}

void fn_030df396(X86 *RECOMP_CTX c) {
    {   /* 030df396 ADD EDI,0xc */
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
    c->eip = 0x30df396u; recomp_jump(c, 0x30df399u); return;
}

void fn_030df399(X86 *RECOMP_CTX c) {
    {   /* 030df399 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x30df399u; recomp_jump(c, 0x30df39du); return;
}

void fn_030df39d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x30df39du; recomp_jump(c, 0x30df374u); return; }  /* 030df39d JNE 0x30df374 */
    c->eip = 0x30df39du; recomp_jump(c, 0x30df39fu); return;
}

void fn_030df39f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d4u), (uint32_t)(c->r[3]));  /* 030df39f MOV dword ptr [ESI + 0x2d4],EBX */
    c->eip = 0x30df39fu; recomp_jump(c, 0x30df3a5u); return;
}

void fn_030df3a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(c->r[3]));  /* 030df3a5 MOV dword ptr [ESI + 0x2dc],EBX */
    c->eip = 0x30df3a5u; recomp_jump(c, 0x30df3abu); return;
}

void fn_030df3ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e0u), (uint32_t)(c->r[3]));  /* 030df3ab MOV dword ptr [ESI + 0x2e0],EBX */
    c->eip = 0x30df3abu; recomp_jump(c, 0x30df3b1u); return;
}

void fn_030df3b1(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 030df3b1 MOV EDI,0x3f800000 */
    c->eip = 0x30df3b1u; recomp_jump(c, 0x30df3b6u); return;
}

void fn_030df3b6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e4u), (uint32_t)(c->r[7]));  /* 030df3b6 MOV dword ptr [ESI + 0x2e4],EDI */
    c->eip = 0x30df3b6u; recomp_jump(c, 0x30df3bcu); return;
}

void fn_030df3bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e8u), (uint32_t)(c->r[7]));  /* 030df3bc MOV dword ptr [ESI + 0x2e8],EDI */
    c->eip = 0x30df3bcu; recomp_jump(c, 0x30df3c2u); return;
}

void fn_030df3c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ecu), (uint32_t)(c->r[7]));  /* 030df3c2 MOV dword ptr [ESI + 0x2ec],EDI */
    c->eip = 0x30df3c2u; recomp_jump(c, 0x30df3c8u); return;
}

void fn_030df3c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f0u), (uint32_t)(0x3ecccccdu));  /* 030df3c8 MOV dword ptr [ESI + 0x2f0],0x3ecccccd */
    c->eip = 0x30df3c8u; recomp_jump(c, 0x30df3d2u); return;
}

void fn_030df3d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f4u), (uint32_t)(0x3eb33333u));  /* 030df3d2 MOV dword ptr [ESI + 0x2f4],0x3eb33333 */
    c->eip = 0x30df3d2u; recomp_jump(c, 0x30df3dcu); return;
}

void fn_030df3dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f8u), (uint32_t)(0x3e99999au));  /* 030df3dc MOV dword ptr [ESI + 0x2f8],0x3e99999a */
    c->eip = 0x30df3dcu; recomp_jump(c, 0x30df3e6u); return;
}

void fn_030df3e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2fcu), (uint32_t)(c->r[3]));  /* 030df3e6 MOV dword ptr [ESI + 0x2fc],EBX */
    c->eip = 0x30df3e6u; recomp_jump(c, 0x30df3ecu); return;
}

void fn_030df3ec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x300u), (uint32_t)(c->r[3]));  /* 030df3ec MOV dword ptr [ESI + 0x300],EBX */
    c->eip = 0x30df3ecu; recomp_jump(c, 0x30df3f2u); return;
}

void fn_030df3f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x304u), (uint32_t)(c->r[3]));  /* 030df3f2 MOV dword ptr [ESI + 0x304],EBX */
    c->eip = 0x30df3f2u; recomp_jump(c, 0x30df3f8u); return;
}

void fn_030df3f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x308u), (uint32_t)(c->r[3]));  /* 030df3f8 MOV dword ptr [ESI + 0x308],EBX */
    c->eip = 0x30df3f8u; recomp_jump(c, 0x30df3feu); return;
}

void fn_030df3fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30cu), (uint32_t)(c->r[3]));  /* 030df3fe MOV dword ptr [ESI + 0x30c],EBX */
    c->eip = 0x30df3feu; recomp_jump(c, 0x30df404u); return;
}

void fn_030df404(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x310u), (uint32_t)(c->r[3]));  /* 030df404 MOV dword ptr [ESI + 0x310],EBX */
    c->eip = 0x30df404u; recomp_jump(c, 0x30df40au); return;
}

void fn_030df40a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x314u), (uint32_t)(c->r[3]));  /* 030df40a MOV dword ptr [ESI + 0x314],EBX */
    c->eip = 0x30df40au; recomp_jump(c, 0x30df410u); return;
}

void fn_030df410(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x318u), (uint32_t)(c->r[3]));  /* 030df410 MOV dword ptr [ESI + 0x318],EBX */
    c->eip = 0x30df410u; recomp_jump(c, 0x30df416u); return;
}

void fn_030df416(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x31cu), (uint32_t)(c->r[3]));  /* 030df416 MOV dword ptr [ESI + 0x31c],EBX */
    c->eip = 0x30df416u; recomp_jump(c, 0x30df41cu); return;
}

void fn_030df41c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x324u), (uint32_t)(c->r[3]));  /* 030df41c MOV dword ptr [ESI + 0x324],EBX */
    c->eip = 0x30df41cu; recomp_jump(c, 0x30df422u); return;
}

void fn_030df422(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x328u), (uint32_t)(c->r[3]));  /* 030df422 MOV dword ptr [ESI + 0x328],EBX */
    c->eip = 0x30df422u; recomp_jump(c, 0x30df428u); return;
}

void fn_030df428(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x33cu), (uint32_t)(c->r[3]));  /* 030df428 MOV dword ptr [ESI + 0x33c],EBX */
    c->eip = 0x30df428u; recomp_jump(c, 0x30df42eu); return;
}

void fn_030df42e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x340u), (uint32_t)(c->r[3]));  /* 030df42e MOV dword ptr [ESI + 0x340],EBX */
    c->eip = 0x30df42eu; recomp_jump(c, 0x30df434u); return;
}

void fn_030df434(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x344u), (uint32_t)(c->r[3]));  /* 030df434 MOV dword ptr [ESI + 0x344],EBX */
    c->eip = 0x30df434u; recomp_jump(c, 0x30df43au); return;
}

void fn_030df43a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x348u), (uint32_t)(c->r[3]));  /* 030df43a MOV dword ptr [ESI + 0x348],EBX */
    c->eip = 0x30df43au; recomp_jump(c, 0x30df440u); return;
}

void fn_030df440(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34cu), (uint32_t)(c->r[3]));  /* 030df440 MOV dword ptr [ESI + 0x34c],EBX */
    c->eip = 0x30df440u; recomp_jump(c, 0x30df446u); return;
}

void fn_030df446(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x350u), (uint32_t)(c->r[3]));  /* 030df446 MOV dword ptr [ESI + 0x350],EBX */
    c->eip = 0x30df446u; recomp_jump(c, 0x30df44cu); return;
}

void fn_030df44c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x354u), (uint32_t)(c->r[3]));  /* 030df44c MOV dword ptr [ESI + 0x354],EBX */
    c->eip = 0x30df44cu; recomp_jump(c, 0x30df452u); return;
}

void fn_030df452(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x358u), (uint8_t)(0x1u));  /* 030df452 MOV byte ptr [ESI + 0x358],0x1 */
    c->eip = 0x30df452u; recomp_jump(c, 0x30df459u); return;
}

void fn_030df459(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x359u), (uint8_t)(0x1u));  /* 030df459 MOV byte ptr [ESI + 0x359],0x1 */
    c->eip = 0x30df459u; recomp_jump(c, 0x30df460u); return;
}

void fn_030df460(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x35au), (uint8_t)(0x1u));  /* 030df460 MOV byte ptr [ESI + 0x35a],0x1 */
    c->eip = 0x30df460u; recomp_jump(c, 0x30df467u); return;
}

void fn_030df467(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x35bu), (uint8_t)((uint8_t)c->r[3]));  /* 030df467 MOV byte ptr [ESI + 0x35b],BL */
    c->eip = 0x30df467u; recomp_jump(c, 0x30df46du); return;
}

void fn_030df46d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x35cu), (uint8_t)((uint8_t)c->r[3]));  /* 030df46d MOV byte ptr [ESI + 0x35c],BL */
    c->eip = 0x30df46du; recomp_jump(c, 0x30df473u); return;
}

void fn_030df473(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x35du), (uint8_t)((uint8_t)c->r[3]));  /* 030df473 MOV byte ptr [ESI + 0x35d],BL */
    c->eip = 0x30df473u; recomp_jump(c, 0x30df479u); return;
}

void fn_030df479(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x35eu), (uint8_t)((uint8_t)c->r[3]));  /* 030df479 MOV byte ptr [ESI + 0x35e],BL */
    c->eip = 0x30df479u; recomp_jump(c, 0x30df47fu); return;
}

void fn_030df47f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x35fu), (uint8_t)((uint8_t)c->r[3]));  /* 030df47f MOV byte ptr [ESI + 0x35f],BL */
    c->eip = 0x30df47fu; recomp_jump(c, 0x30df485u); return;
}

void fn_030df485(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x360u), (uint32_t)(c->r[3]));  /* 030df485 MOV dword ptr [ESI + 0x360],EBX */
    c->eip = 0x30df485u; recomp_jump(c, 0x30df48bu); return;
}

void fn_030df48b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x364u), (uint8_t)((uint8_t)c->r[3]));  /* 030df48b MOV byte ptr [ESI + 0x364],BL */
    c->eip = 0x30df48bu; recomp_jump(c, 0x30df491u); return;
}

void fn_030df491(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x368u), (uint32_t)(c->r[3]));  /* 030df491 MOV dword ptr [ESI + 0x368],EBX */
    c->eip = 0x30df491u; recomp_jump(c, 0x30df497u); return;
}

void fn_030df497(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x370u), (uint32_t)(c->r[3]));  /* 030df497 MOV dword ptr [ESI + 0x370],EBX */
    c->eip = 0x30df497u; recomp_jump(c, 0x30df49du); return;
}

void fn_030df49d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x374u), (uint32_t)(c->r[3]));  /* 030df49d MOV dword ptr [ESI + 0x374],EBX */
    c->eip = 0x30df49du; recomp_jump(c, 0x30df4a3u); return;
}

void fn_030df4a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x378u), (uint32_t)(c->r[3]));  /* 030df4a3 MOV dword ptr [ESI + 0x378],EBX */
    c->eip = 0x30df4a3u; recomp_jump(c, 0x30df4a9u); return;
}
