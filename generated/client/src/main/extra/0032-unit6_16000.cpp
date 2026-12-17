#include "x86.h"
#include "intrinsics.h"
void fn_0601facf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x601facfu; recomp_jump(c, 0x601fad5u); return; }  /* 0601facf JNE 0x601fad5 */
    c->eip = 0x601facfu; recomp_jump(c, 0x601fad1u); return;
}

void fn_0601fad1(X86 *RECOMP_CTX c) {
    {   /* 0601fad1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601fad1u; recomp_jump(c, 0x601fad3u); return;
}

void fn_0601fad3(X86 *RECOMP_CTX c) {
    c->eip = 0x601fad3u; recomp_jump(c, 0x601faebu); return;  /* 0601fad3 JMP 0x601faeb */
}

void fn_0601fad5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0xcu));  /* 0601fad5 MOV EDX,dword ptr [ESI + 0xc] */
    c->eip = 0x601fad5u; recomp_jump(c, 0x601fad8u); return;
}

void fn_0601fad8(X86 *RECOMP_CTX c) {
    {   /* 0601fad8 SUB EDX,EDI */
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
    c->eip = 0x601fad8u; recomp_jump(c, 0x601fadau); return;
}

void fn_0601fada(X86 *RECOMP_CTX c) {
    c->r[0] = 0x6bca1af3u;  /* 0601fada MOV EAX,0x6bca1af3 */
    c->eip = 0x601fadau; recomp_jump(c, 0x601fadfu); return;
}

void fn_0601fadf(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[2]));  /* 0601fadf IMUL EDX */
    c->eip = 0x601fadfu; recomp_jump(c, 0x601fae1u); return;
}

void fn_0601fae1(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 0601fae1 SAR EDX,0x5 */
    c->eip = 0x601fae1u; recomp_jump(c, 0x601fae4u); return;
}

void fn_0601fae4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0601fae4 MOV EAX,EDX */
    c->eip = 0x601fae4u; recomp_jump(c, 0x601fae6u); return;
}

void fn_0601fae6(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 0601fae6 SHR EAX,0x1f */
    c->eip = 0x601fae6u; recomp_jump(c, 0x601fae9u); return;
}

void fn_0601fae9(X86 *RECOMP_CTX c) {
    {   /* 0601fae9 ADD EAX,EDX */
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
    c->eip = 0x601fae9u; recomp_jump(c, 0x601faebu); return;
}

void fn_0601faeb(X86 *RECOMP_CTX c) {
    {   /* 0601faeb CMP ECX,EAX */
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
    c->eip = 0x601faebu; recomp_jump(c, 0x601faedu); return;
}

void fn_0601faed(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x601faedu; recomp_jump(c, 0x601fb34u); return; }  /* 0601faed JA 0x601fb34 */
    c->eip = 0x601faedu; recomp_jump(c, 0x601faefu); return;
}

void fn_0601faef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0601faef MOV ECX,ESI */
    c->eip = 0x601faefu; recomp_jump(c, 0x601faf1u); return;
}

void fn_0601faf1(X86 *RECOMP_CTX c) {
    {   /* 0601faf1 CALL 0x6014db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601faf6u);
        recomp_call(c, 0x6014db0u);
    }
    c->eip = 0x601faf1u; recomp_jump(c, 0x601faf6u); return;
}

void fn_0601faf6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0601faf6 MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x601faf6u; recomp_jump(c, 0x601faf9u); return;
}

void fn_0601faf9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0] * 4u);  /* 0601faf9 LEA EDX,dword ptr [EAX + EAX*0x4] */
    c->eip = 0x601faf9u; recomp_jump(c, 0x601fafcu); return;
}

void fn_0601fafc(X86 *RECOMP_CTX c) {
    {   /* 0601fafc ADD EDX,EDX */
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
    c->eip = 0x601fafcu; recomp_jump(c, 0x601fafeu); return;
}

void fn_0601fafe(X86 *RECOMP_CTX c) {
    {   /* 0601fafe ADD EDX,EDX */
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
    c->eip = 0x601fafeu; recomp_jump(c, 0x601fb00u); return;
}

void fn_0601fb00(X86 *RECOMP_CTX c) {
    {   /* 0601fb00 SUB EDX,EAX */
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
    c->eip = 0x601fb00u; recomp_jump(c, 0x601fb02u); return;
}

void fn_0601fb02(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[1] + c->r[2] * 4u);  /* 0601fb02 LEA EDX,dword ptr [ECX + EDX*0x4] */
    c->eip = 0x601fb02u; recomp_jump(c, 0x601fb05u); return;
}

void fn_0601fb05(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[2]));  /* 0601fb05 MOV dword ptr [EBP + 0x8],EDX */
    c->eip = 0x601fb05u; recomp_jump(c, 0x601fb08u); return;
}

void fn_0601fb08(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0601fb08 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x601fb08u; recomp_jump(c, 0x601fb0bu); return;
}

void fn_0601fb0b(X86 *RECOMP_CTX c) {
    {   /* 0601fb0b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb0bu; recomp_jump(c, 0x601fb0cu); return;
}

void fn_0601fb0c(X86 *RECOMP_CTX c) {
    {   /* 0601fb0c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb0cu; recomp_jump(c, 0x601fb0du); return;
}

void fn_0601fb0d(X86 *RECOMP_CTX c) {
    {   /* 0601fb0d CALL 0x6019280 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fb12u);
        recomp_call(c, 0x6019280u);
    }
    c->eip = 0x601fb0du; recomp_jump(c, 0x601fb12u); return;
}

void fn_0601fb12(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0601fb12 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x601fb12u; recomp_jump(c, 0x601fb15u); return;
}

void fn_0601fb15(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[3] + 0x8u));  /* 0601fb15 MOV EBX,dword ptr [EBX + 0x8] */
    c->eip = 0x601fb15u; recomp_jump(c, 0x601fb18u); return;
}

void fn_0601fb18(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0601fb18 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x601fb18u; recomp_jump(c, 0x601fb1bu); return;
}

void fn_0601fb1b(X86 *RECOMP_CTX c) {
    {   /* 0601fb1b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb1bu; recomp_jump(c, 0x601fb1cu); return;
}

void fn_0601fb1c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0601fb1c MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x601fb1cu; recomp_jump(c, 0x601fb1fu); return;
}

void fn_0601fb1f(X86 *RECOMP_CTX c) {
    {   /* 0601fb1f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb1fu; recomp_jump(c, 0x601fb20u); return;
}

void fn_0601fb20(X86 *RECOMP_CTX c) {
    {   /* 0601fb20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb20u; recomp_jump(c, 0x601fb21u); return;
}

void fn_0601fb21(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[3];  /* 0601fb21 MOV EDX,EBX */
    c->eip = 0x601fb21u; recomp_jump(c, 0x601fb23u); return;
}

void fn_0601fb23(X86 *RECOMP_CTX c) {
    {   /* 0601fb23 CALL 0x601c420 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fb28u);
        recomp_call(c, 0x601c420u);
    }
    c->eip = 0x601fb23u; recomp_jump(c, 0x601fb28u); return;
}

void fn_0601fb28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0601fb28 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x601fb28u; recomp_jump(c, 0x601fb2bu); return;
}

void fn_0601fb2b(X86 *RECOMP_CTX c) {
    {   /* 0601fb2b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x601fb2bu; recomp_jump(c, 0x601fb2cu); return;
}

void fn_0601fb2c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0601fb2c MOV EAX,ESI */
    c->eip = 0x601fb2cu; recomp_jump(c, 0x601fb2eu); return;
}

void fn_0601fb2e(X86 *RECOMP_CTX c) {
    {   /* 0601fb2e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x601fb2eu; recomp_jump(c, 0x601fb2fu); return;
}

void fn_0601fb2f(X86 *RECOMP_CTX c) {
    {   /* 0601fb2f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x601fb2fu; recomp_jump(c, 0x601fb30u); return;
}

void fn_0601fb30(X86 *RECOMP_CTX c) {
    {   /* 0601fb30 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x601fb30u; recomp_jump(c, 0x601fb31u); return;
}

void fn_0601fb31(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0601fb31 RET 0x4 */
}

void fn_0601fb34(X86 *RECOMP_CTX c) {
    {   /* 0601fb34 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601fb34u; recomp_jump(c, 0x601fb36u); return;
}

void fn_0601fb36(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x601fb36u; recomp_jump(c, 0x601fb50u); return; }  /* 0601fb36 JE 0x601fb50 */
    c->eip = 0x601fb36u; recomp_jump(c, 0x601fb38u); return;
}

void fn_0601fb38(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0601fb38 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x601fb38u; recomp_jump(c, 0x601fb3bu); return;
}

void fn_0601fb3b(X86 *RECOMP_CTX c) {
    {   /* 0601fb3b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb3bu; recomp_jump(c, 0x601fb3cu); return;
}

void fn_0601fb3c(X86 *RECOMP_CTX c) {
    {   /* 0601fb3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb3cu; recomp_jump(c, 0x601fb3du); return;
}

void fn_0601fb3d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0601fb3d MOV ECX,ESI */
    c->eip = 0x601fb3du; recomp_jump(c, 0x601fb3fu); return;
}

void fn_0601fb3f(X86 *RECOMP_CTX c) {
    {   /* 0601fb3f CALL 0x601e9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fb44u);
        recomp_call(c, 0x601e9d0u);
    }
    c->eip = 0x601fb3fu; recomp_jump(c, 0x601fb44u); return;
}

void fn_0601fb44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0601fb44 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x601fb44u; recomp_jump(c, 0x601fb47u); return;
}

void fn_0601fb47(X86 *RECOMP_CTX c) {
    {   /* 0601fb47 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb47u; recomp_jump(c, 0x601fb48u); return;
}

void fn_0601fb48(X86 *RECOMP_CTX c) {
    {   /* 0601fb48 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fb4du);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x601fb48u; recomp_jump(c, 0x601fb4du); return;
}

void fn_0601fb4d(X86 *RECOMP_CTX c) {
    {   /* 0601fb4d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601fb4du; recomp_jump(c, 0x601fb50u); return;
}

void fn_0601fb50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0601fb50 MOV ECX,EBX */
    c->eip = 0x601fb50u; recomp_jump(c, 0x601fb52u); return;
}

void fn_0601fb52(X86 *RECOMP_CTX c) {
    {   /* 0601fb52 CALL 0x6014db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fb57u);
        recomp_call(c, 0x6014db0u);
    }
    c->eip = 0x601fb52u; recomp_jump(c, 0x601fb57u); return;
}

void fn_0601fb57(X86 *RECOMP_CTX c) {
    {   /* 0601fb57 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb57u; recomp_jump(c, 0x601fb58u); return;
}

void fn_0601fb58(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0601fb58 MOV ECX,ESI */
    c->eip = 0x601fb58u; recomp_jump(c, 0x601fb5au); return;
}

void fn_0601fb5a(X86 *RECOMP_CTX c) {
    {   /* 0601fb5a CALL 0x601a400 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fb5fu);
        recomp_call(c, 0x601a400u);
    }
    c->eip = 0x601fb5au; recomp_jump(c, 0x601fb5fu); return;
}

void fn_0601fb5f(X86 *RECOMP_CTX c) {
    {   /* 0601fb5f TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601fb5fu; recomp_jump(c, 0x601fb61u); return;
}

void fn_0601fb61(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x601fb61u; recomp_jump(c, 0x601fb79u); return; }  /* 0601fb61 JE 0x601fb79 */
    c->eip = 0x601fb61u; recomp_jump(c, 0x601fb63u); return;
}

void fn_0601fb63(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0601fb63 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x601fb63u; recomp_jump(c, 0x601fb66u); return;
}

void fn_0601fb66(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 0601fb66 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x601fb66u; recomp_jump(c, 0x601fb69u); return;
}

void fn_0601fb69(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0601fb69 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x601fb69u; recomp_jump(c, 0x601fb6cu); return;
}

void fn_0601fb6c(X86 *RECOMP_CTX c) {
    {   /* 0601fb6c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb6cu; recomp_jump(c, 0x601fb6du); return;
}

void fn_0601fb6d(X86 *RECOMP_CTX c) {
    {   /* 0601fb6d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb6du; recomp_jump(c, 0x601fb6eu); return;
}

void fn_0601fb6e(X86 *RECOMP_CTX c) {
    {   /* 0601fb6e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fb6eu; recomp_jump(c, 0x601fb6fu); return;
}

void fn_0601fb6f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0601fb6f MOV ECX,ESI */
    c->eip = 0x601fb6fu; recomp_jump(c, 0x601fb71u); return;
}

void fn_0601fb71(X86 *RECOMP_CTX c) {
    {   /* 0601fb71 CALL 0x601e2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fb76u);
        recomp_call(c, 0x601e2b0u);
    }
    c->eip = 0x601fb71u; recomp_jump(c, 0x601fb76u); return;
}

void fn_0601fb76(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0601fb76 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x601fb76u; recomp_jump(c, 0x601fb79u); return;
}

void fn_0601fb79(X86 *RECOMP_CTX c) {
    {   /* 0601fb79 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x601fb79u; recomp_jump(c, 0x601fb7au); return;
}

void fn_0601fb7a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0601fb7a MOV EAX,ESI */
    c->eip = 0x601fb7au; recomp_jump(c, 0x601fb7cu); return;
}

void fn_0601fb7c(X86 *RECOMP_CTX c) {
    {   /* 0601fb7c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x601fb7cu; recomp_jump(c, 0x601fb7du); return;
}

void fn_0601fb7d(X86 *RECOMP_CTX c) {
    {   /* 0601fb7d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x601fb7du; recomp_jump(c, 0x601fb7eu); return;
}

void fn_0601fb7e(X86 *RECOMP_CTX c) {
    {   /* 0601fb7e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x601fb7eu; recomp_jump(c, 0x601fb7fu); return;
}

void fn_0601fb7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0601fb7f RET 0x4 */
}

void fn_0601fe20(X86 *RECOMP_CTX c) {
    {   /* 0601fe20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe20u; recomp_jump(c, 0x601fe21u); return;
}

void fn_0601fe21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0601fe21 MOV ESI,ECX */
    c->eip = 0x601fe21u; recomp_jump(c, 0x601fe23u); return;
}

void fn_0601fe23(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0601fe23 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x601fe23u; recomp_jump(c, 0x601fe26u); return;
}

void fn_0601fe26(X86 *RECOMP_CTX c) {
    {   /* 0601fe26 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601fe26u; recomp_jump(c, 0x601fe28u); return;
}

void fn_0601fe28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x601fe28u; recomp_jump(c, 0x601fe42u); return; }  /* 0601fe28 JE 0x601fe42 */
    c->eip = 0x601fe28u; recomp_jump(c, 0x601fe2au); return;
}

void fn_0601fe2a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0601fe2a MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x601fe2au; recomp_jump(c, 0x601fe2du); return;
}

void fn_0601fe2d(X86 *RECOMP_CTX c) {
    {   /* 0601fe2d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe2du; recomp_jump(c, 0x601fe2eu); return;
}

void fn_0601fe2e(X86 *RECOMP_CTX c) {
    {   /* 0601fe2e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe2eu; recomp_jump(c, 0x601fe2fu); return;
}

void fn_0601fe2f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0601fe2f MOV ECX,ESI */
    c->eip = 0x601fe2fu; recomp_jump(c, 0x601fe31u); return;
}

void fn_0601fe31(X86 *RECOMP_CTX c) {
    {   /* 0601fe31 CALL 0x601ebb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fe36u);
        recomp_call(c, 0x601ebb0u);
    }
    c->eip = 0x601fe31u; recomp_jump(c, 0x601fe36u); return;
}

void fn_0601fe36(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0601fe36 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x601fe36u; recomp_jump(c, 0x601fe39u); return;
}

void fn_0601fe39(X86 *RECOMP_CTX c) {
    {   /* 0601fe39 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe39u; recomp_jump(c, 0x601fe3au); return;
}

void fn_0601fe3a(X86 *RECOMP_CTX c) {
    {   /* 0601fe3a CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fe3fu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x601fe3au; recomp_jump(c, 0x601fe3fu); return;
}

void fn_0601fe3f(X86 *RECOMP_CTX c) {
    {   /* 0601fe3f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601fe3fu; recomp_jump(c, 0x601fe42u); return;
}

void fn_0601fe42(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 0601fe42 MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x601fe42u; recomp_jump(c, 0x601fe49u); return;
}

void fn_0601fe49(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 0601fe49 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x601fe49u; recomp_jump(c, 0x601fe50u); return;
}

void fn_0601fe50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 0601fe50 MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x601fe50u; recomp_jump(c, 0x601fe57u); return;
}

void fn_0601fe57(X86 *RECOMP_CTX c) {
    {   /* 0601fe57 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x601fe57u; recomp_jump(c, 0x601fe58u); return;
}

void fn_0601fe58(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0601fe58 RET */
}

void fn_0601fe70(X86 *RECOMP_CTX c) {
    {   /* 0601fe70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe70u; recomp_jump(c, 0x601fe71u); return;
}

void fn_0601fe71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0601fe71 MOV EBP,ESP */
    c->eip = 0x601fe71u; recomp_jump(c, 0x601fe73u); return;
}

void fn_0601fe73(X86 *RECOMP_CTX c) {
    {   /* 0601fe73 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe73u; recomp_jump(c, 0x601fe74u); return;
}

void fn_0601fe74(X86 *RECOMP_CTX c) {
    {   /* 0601fe74 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe74u; recomp_jump(c, 0x601fe75u); return;
}

void fn_0601fe75(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0601fe75 MOV ESI,ECX */
    c->eip = 0x601fe75u; recomp_jump(c, 0x601fe77u); return;
}

void fn_0601fe77(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0601fe77 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x601fe77u; recomp_jump(c, 0x601fe7au); return;
}

void fn_0601fe7a(X86 *RECOMP_CTX c) {
    {   /* 0601fe7a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601fe7au; recomp_jump(c, 0x601fe7cu); return;
}

void fn_0601fe7c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x601fe7cu; recomp_jump(c, 0x601fe97u); return; }  /* 0601fe7c JE 0x601fe97 */
    c->eip = 0x601fe7cu; recomp_jump(c, 0x601fe7eu); return;
}

void fn_0601fe7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0601fe7e MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x601fe7eu; recomp_jump(c, 0x601fe81u); return;
}

void fn_0601fe81(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0601fe81 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x601fe81u; recomp_jump(c, 0x601fe84u); return;
}

void fn_0601fe84(X86 *RECOMP_CTX c) {
    {   /* 0601fe84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe84u; recomp_jump(c, 0x601fe85u); return;
}

void fn_0601fe85(X86 *RECOMP_CTX c) {
    {   /* 0601fe85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe85u; recomp_jump(c, 0x601fe86u); return;
}

void fn_0601fe86(X86 *RECOMP_CTX c) {
    {   /* 0601fe86 CALL 0x601dc10 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fe8bu);
        recomp_call(c, 0x601dc10u);
    }
    c->eip = 0x601fe86u; recomp_jump(c, 0x601fe8bu); return;
}

void fn_0601fe8b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0601fe8b MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x601fe8bu; recomp_jump(c, 0x601fe8eu); return;
}

void fn_0601fe8e(X86 *RECOMP_CTX c) {
    {   /* 0601fe8e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fe8eu; recomp_jump(c, 0x601fe8fu); return;
}

void fn_0601fe8f(X86 *RECOMP_CTX c) {
    {   /* 0601fe8f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fe94u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x601fe8fu; recomp_jump(c, 0x601fe94u); return;
}

void fn_0601fe94(X86 *RECOMP_CTX c) {
    {   /* 0601fe94 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601fe94u; recomp_jump(c, 0x601fe97u); return;
}

void fn_0601fe97(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 0601fe97 MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x601fe97u; recomp_jump(c, 0x601fe9eu); return;
}

void fn_0601fe9e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 0601fe9e MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x601fe9eu; recomp_jump(c, 0x601fea5u); return;
}

void fn_0601fea5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 0601fea5 MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x601fea5u; recomp_jump(c, 0x601feacu); return;
}

void fn_0601feac(X86 *RECOMP_CTX c) {
    {   /* 0601feac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x601feacu; recomp_jump(c, 0x601feadu); return;
}

void fn_0601fead(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0601fead MOV ESP,EBP */
    c->eip = 0x601feadu; recomp_jump(c, 0x601feafu); return;
}

void fn_0601feaf(X86 *RECOMP_CTX c) {
    {   /* 0601feaf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x601feafu; recomp_jump(c, 0x601feb0u); return;
}

void fn_0601feb0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0601feb0 RET */
}

void fn_0601ff00(X86 *RECOMP_CTX c) {
    {   /* 0601ff00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff00u; recomp_jump(c, 0x601ff01u); return;
}

void fn_0601ff01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0601ff01 MOV EBP,ESP */
    c->eip = 0x601ff01u; recomp_jump(c, 0x601ff03u); return;
}

void fn_0601ff03(X86 *RECOMP_CTX c) {
    {   /* 0601ff03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff03u; recomp_jump(c, 0x601ff04u); return;
}

void fn_0601ff04(X86 *RECOMP_CTX c) {
    {   /* 0601ff04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff04u; recomp_jump(c, 0x601ff05u); return;
}

void fn_0601ff05(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0601ff05 MOV ESI,ECX */
    c->eip = 0x601ff05u; recomp_jump(c, 0x601ff07u); return;
}

void fn_0601ff07(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0601ff07 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x601ff07u; recomp_jump(c, 0x601ff0au); return;
}

void fn_0601ff0a(X86 *RECOMP_CTX c) {
    {   /* 0601ff0a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601ff0au; recomp_jump(c, 0x601ff0cu); return;
}

void fn_0601ff0c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x601ff0cu; recomp_jump(c, 0x601ff27u); return; }  /* 0601ff0c JE 0x601ff27 */
    c->eip = 0x601ff0cu; recomp_jump(c, 0x601ff0eu); return;
}

void fn_0601ff0e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0601ff0e MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x601ff0eu; recomp_jump(c, 0x601ff11u); return;
}

void fn_0601ff11(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0601ff11 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x601ff11u; recomp_jump(c, 0x601ff14u); return;
}

void fn_0601ff14(X86 *RECOMP_CTX c) {
    {   /* 0601ff14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff14u; recomp_jump(c, 0x601ff15u); return;
}

void fn_0601ff15(X86 *RECOMP_CTX c) {
    {   /* 0601ff15 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff15u; recomp_jump(c, 0x601ff16u); return;
}

void fn_0601ff16(X86 *RECOMP_CTX c) {
    {   /* 0601ff16 CALL 0x601dc70 */
        c->r[4] -= 4; wr32(c->r[4], 0x601ff1bu);
        recomp_call(c, 0x601dc70u);
    }
    c->eip = 0x601ff16u; recomp_jump(c, 0x601ff1bu); return;
}

void fn_0601ff1b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0601ff1b MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x601ff1bu; recomp_jump(c, 0x601ff1eu); return;
}

void fn_0601ff1e(X86 *RECOMP_CTX c) {
    {   /* 0601ff1e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff1eu; recomp_jump(c, 0x601ff1fu); return;
}

void fn_0601ff1f(X86 *RECOMP_CTX c) {
    {   /* 0601ff1f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x601ff24u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x601ff1fu; recomp_jump(c, 0x601ff24u); return;
}

void fn_0601ff24(X86 *RECOMP_CTX c) {
    {   /* 0601ff24 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601ff24u; recomp_jump(c, 0x601ff27u); return;
}

void fn_0601ff27(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 0601ff27 MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x601ff27u; recomp_jump(c, 0x601ff2eu); return;
}

void fn_0601ff2e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 0601ff2e MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x601ff2eu; recomp_jump(c, 0x601ff35u); return;
}

void fn_0601ff35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 0601ff35 MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x601ff35u; recomp_jump(c, 0x601ff3cu); return;
}

void fn_0601ff3c(X86 *RECOMP_CTX c) {
    {   /* 0601ff3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x601ff3cu; recomp_jump(c, 0x601ff3du); return;
}

void fn_0601ff3d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0601ff3d MOV ESP,EBP */
    c->eip = 0x601ff3du; recomp_jump(c, 0x601ff3fu); return;
}

void fn_0601ff3f(X86 *RECOMP_CTX c) {
    {   /* 0601ff3f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x601ff3fu; recomp_jump(c, 0x601ff40u); return;
}

void fn_0601ff40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0601ff40 RET */
}

void fn_0601ff90(X86 *RECOMP_CTX c) {
    {   /* 0601ff90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff90u; recomp_jump(c, 0x601ff91u); return;
}

void fn_0601ff91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0601ff91 MOV EBP,ESP */
    c->eip = 0x601ff91u; recomp_jump(c, 0x601ff93u); return;
}

void fn_0601ff93(X86 *RECOMP_CTX c) {
    {   /* 0601ff93 SUB ESP,0x44 */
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
    c->eip = 0x601ff93u; recomp_jump(c, 0x601ff96u); return;
}

void fn_0601ff96(X86 *RECOMP_CTX c) {
    {   /* 0601ff96 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff96u; recomp_jump(c, 0x601ff97u); return;
}

void fn_0601ff97(X86 *RECOMP_CTX c) {
    {   /* 0601ff97 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ff97u; recomp_jump(c, 0x601ff98u); return;
}

void fn_0601ff98(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0601ff98 MOV EDI,ECX */
    c->eip = 0x601ff98u; recomp_jump(c, 0x601ff9au); return;
}

void fn_0601ff9a(X86 *RECOMP_CTX c) {
    {   /* 0601ff9a CMP dword ptr [EDI + 0x8],0xccccccb */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0xccccccbu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601ff9au; recomp_jump(c, 0x601ffa1u); return;
}

void fn_0601ffa1(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x601ffa1u; recomp_jump(c, 0x601ffe3u); return; }  /* 0601ffa1 JB 0x601ffe3 */
    c->eip = 0x601ffa1u; recomp_jump(c, 0x601ffa3u); return;
}

void fn_0601ffa3(X86 *RECOMP_CTX c) {
    {   /* 0601ffa3 PUSH 0x60d8c38 */
        uint32_t v_ = 0x60d8c38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ffa3u; recomp_jump(c, 0x601ffa8u); return;
}

void fn_0601ffa8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0601ffa8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x601ffa8u; recomp_jump(c, 0x601ffabu); return;
}

void fn_0601ffab(X86 *RECOMP_CTX c) {
    {   /* 0601ffab CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x601ffb1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x601ffabu; recomp_jump(c, 0x601ffb1u); return;
}

void fn_0601ffb1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0601ffb1 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x601ffb1u; recomp_jump(c, 0x601ffb4u); return;
}

void fn_0601ffb4(X86 *RECOMP_CTX c) {
    {   /* 0601ffb4 CALL dword ptr [0x60d72f0] */
        uint32_t t_ = rd32(0x60d72f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x601ffbau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x601ffb4u; recomp_jump(c, 0x601ffbau); return;
}

void fn_0601ffba(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0601ffba LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x601ffbau; recomp_jump(c, 0x601ffbdu); return;
}

void fn_0601ffbd(X86 *RECOMP_CTX c) {
    {   /* 0601ffbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ffbdu; recomp_jump(c, 0x601ffbeu); return;
}

void fn_0601ffbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0601ffbe LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x601ffbeu; recomp_jump(c, 0x601ffc1u); return;
}

void fn_0601ffc1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x60d7724u));  /* 0601ffc1 MOV dword ptr [EBP + -0x44],0x60d7724 */
    c->eip = 0x601ffc1u; recomp_jump(c, 0x601ffc8u); return;
}

void fn_0601ffc8(X86 *RECOMP_CTX c) {
    {   /* 0601ffc8 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x601ffceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x601ffc8u; recomp_jump(c, 0x601ffceu); return;
}

void fn_0601ffce(X86 *RECOMP_CTX c) {
    {   /* 0601ffce PUSH 0x60e8128 */
        uint32_t v_ = 0x60e8128u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ffceu; recomp_jump(c, 0x601ffd3u); return;
}

void fn_0601ffd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0601ffd3 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x601ffd3u; recomp_jump(c, 0x601ffd6u); return;
}

void fn_0601ffd6(X86 *RECOMP_CTX c) {
    {   /* 0601ffd6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ffd6u; recomp_jump(c, 0x601ffd7u); return;
}

void fn_0601ffd7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x60d772cu));  /* 0601ffd7 MOV dword ptr [EBP + -0x44],0x60d772c */
    c->eip = 0x601ffd7u; recomp_jump(c, 0x601ffdeu); return;
}

void fn_0601ffde(X86 *RECOMP_CTX c) {
    {   /* 0601ffde CALL 0x60d02f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x601ffe3u);
        recomp_call(c, 0x60d02f6u);
        recomp_unknown_call(c, 0x601ffe3u); return;
    }
}

void fn_0601ffe3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 0601ffe3 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x601ffe3u; recomp_jump(c, 0x601ffe6u); return;
}

void fn_0601ffe6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0601ffe6 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x601ffe6u; recomp_jump(c, 0x601ffe9u); return;
}

void fn_0601ffe9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0601ffe9 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x601ffe9u; recomp_jump(c, 0x601ffecu); return;
}

void fn_0601ffec(X86 *RECOMP_CTX c) {
    {   /* 0601ffec PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ffecu; recomp_jump(c, 0x601ffeeu); return;
}

void fn_0601ffee(X86 *RECOMP_CTX c) {
    {   /* 0601ffee PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ffeeu; recomp_jump(c, 0x601ffefu); return;
}

void fn_0601ffef(X86 *RECOMP_CTX c) {
    {   /* 0601ffef PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601ffefu; recomp_jump(c, 0x601fff0u); return;
}

void fn_0601fff0(X86 *RECOMP_CTX c) {
    {   /* 0601fff0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fff0u; recomp_jump(c, 0x601fff1u); return;
}

void fn_0601fff1(X86 *RECOMP_CTX c) {
    {   /* 0601fff1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601fff1u; recomp_jump(c, 0x601fff2u); return;
}

void fn_0601fff2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0601fff2 MOV ECX,EDI */
    c->eip = 0x601fff2u; recomp_jump(c, 0x601fff4u); return;
}

void fn_0601fff4(X86 *RECOMP_CTX c) {
    {   /* 0601fff4 CALL 0x601f670 */
        c->r[4] -= 4; wr32(c->r[4], 0x601fff9u);
        recomp_call(c, 0x601f670u);
    }
    c->eip = 0x601fff4u; recomp_jump(c, 0x601fff9u); return;
}

void fn_0601fff9(X86 *RECOMP_CTX c) {
    {   /* 0601fff9 ADD dword ptr [EDI + 0x8],0x1 */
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
    c->eip = 0x601fff9u; recomp_jump(c, 0x601fffdu); return;
}

void fn_0601fffd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0601fffd MOV ECX,EAX */
    c->eip = 0x601fffdu; recomp_jump(c, 0x601ffffu); return;
}

void fn_0601ffff(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0601ffff MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x601ffffu; recomp_jump(c, 0x6020002u); return;
}

void fn_06020002(X86 *RECOMP_CTX c) {
    {   /* 06020002 CMP ESI,EAX */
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
    c->eip = 0x6020002u; recomp_jump(c, 0x6020004u); return;
}

void fn_06020004(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 06020004 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x6020004u; recomp_jump(c, 0x6020007u); return;
}

void fn_06020007(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020007u; recomp_jump(c, 0x6020019u); return; }  /* 06020007 JNE 0x6020019 */
    c->eip = 0x6020007u; recomp_jump(c, 0x6020009u); return;
}

void fn_06020009(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 06020009 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6020009u; recomp_jump(c, 0x602000cu); return;
}

void fn_0602000c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0602000c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x602000cu; recomp_jump(c, 0x602000fu); return;
}

void fn_0602000f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0602000f MOV dword ptr [EAX],ECX */
    c->eip = 0x602000fu; recomp_jump(c, 0x6020011u); return;
}

void fn_06020011(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 06020011 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x6020011u; recomp_jump(c, 0x6020014u); return;
}

void fn_06020014(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 06020014 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x6020014u; recomp_jump(c, 0x6020017u); return;
}

void fn_06020017(X86 *RECOMP_CTX c) {
    c->eip = 0x6020017u; recomp_jump(c, 0x602003au); return;  /* 06020017 JMP 0x602003a */
}

void fn_06020019(X86 *RECOMP_CTX c) {
    {   /* 06020019 CMP byte ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x6020019u; recomp_jump(c, 0x602001du); return;
}

void fn_0602001d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602001du; recomp_jump(c, 0x602002cu); return; }  /* 0602001d JE 0x602002c */
    c->eip = 0x602001du; recomp_jump(c, 0x602001fu); return;
}

void fn_0602001f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 0602001f MOV dword ptr [ESI],ECX */
    c->eip = 0x602001fu; recomp_jump(c, 0x6020021u); return;
}

void fn_06020021(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06020021 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6020021u; recomp_jump(c, 0x6020024u); return;
}

void fn_06020024(X86 *RECOMP_CTX c) {
    {   /* 06020024 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x6020024u; recomp_jump(c, 0x6020026u); return;
}

void fn_06020026(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020026u; recomp_jump(c, 0x602003au); return; }  /* 06020026 JNE 0x602003a */
    c->eip = 0x6020026u; recomp_jump(c, 0x6020028u); return;
}

void fn_06020028(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06020028 MOV dword ptr [EAX],ECX */
    c->eip = 0x6020028u; recomp_jump(c, 0x602002au); return;
}

void fn_0602002a(X86 *RECOMP_CTX c) {
    c->eip = 0x602002au; recomp_jump(c, 0x602003au); return;  /* 0602002a JMP 0x602003a */
}

void fn_0602002c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 0602002c MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x602002cu; recomp_jump(c, 0x602002fu); return;
}

void fn_0602002f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0602002f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x602002fu; recomp_jump(c, 0x6020032u); return;
}

void fn_06020032(X86 *RECOMP_CTX c) {
    {   /* 06020032 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x6020032u; recomp_jump(c, 0x6020035u); return;
}

void fn_06020035(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020035u; recomp_jump(c, 0x602003au); return; }  /* 06020035 JNE 0x602003a */
    c->eip = 0x6020035u; recomp_jump(c, 0x6020037u); return;
}

void fn_06020037(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 06020037 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x6020037u; recomp_jump(c, 0x602003au); return;
}

void fn_0602003a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0602003a MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x602003au; recomp_jump(c, 0x602003du); return;
}

void fn_0602003d(X86 *RECOMP_CTX c) {
    {   /* 0602003d CMP byte ptr [EDX + 0x20],0x0 */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x602003du; recomp_jump(c, 0x6020041u); return;
}

void fn_06020041(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x4u);  /* 06020041 LEA EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6020041u; recomp_jump(c, 0x6020044u); return;
}

void fn_06020044(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020044 MOV ESI,ECX */
    c->eip = 0x6020044u; recomp_jump(c, 0x6020046u); return;
}

void fn_06020046(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020046u; recomp_jump(c, 0x60200f5u); return; }  /* 06020046 JNE 0x60200f5 */
    c->eip = 0x6020046u; recomp_jump(c, 0x602004cu); return;
}

void fn_0602004c(X86 *RECOMP_CTX c) {
    {   /* 0602004c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602004cu; recomp_jump(c, 0x602004du); return;
}

void fn_0602004d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 0602004d LEA ECX,dword ptr [ECX] */
    c->eip = 0x602004du; recomp_jump(c, 0x6020050u); return;
}

void fn_06020050(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 06020050 MOV ECX,dword ptr [EAX] */
    c->eip = 0x6020050u; recomp_jump(c, 0x6020052u); return;
}

void fn_06020052(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 06020052 MOV EBX,dword ptr [ECX + 0x4] */
    c->eip = 0x6020052u; recomp_jump(c, 0x6020055u); return;
}

void fn_06020055(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06020055 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6020055u; recomp_jump(c, 0x6020057u); return;
}

void fn_06020057(X86 *RECOMP_CTX c) {
    {   /* 06020057 CMP ECX,EDX */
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
    c->eip = 0x6020057u; recomp_jump(c, 0x6020059u); return;
}

void fn_06020059(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020059u; recomp_jump(c, 0x60200aeu); return; }  /* 06020059 JNE 0x60200ae */
    c->eip = 0x6020059u; recomp_jump(c, 0x602005bu); return;
}

void fn_0602005b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 0602005b MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x602005bu; recomp_jump(c, 0x602005eu); return;
}

void fn_0602005e(X86 *RECOMP_CTX c) {
    {   /* 0602005e CMP byte ptr [EDX + 0x20],0x0 */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x602005eu; recomp_jump(c, 0x6020062u); return;
}

void fn_06020062(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020062u; recomp_jump(c, 0x602007eu); return; }  /* 06020062 JNE 0x602007e */
    c->eip = 0x6020062u; recomp_jump(c, 0x6020064u); return;
}

void fn_06020064(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 06020064 MOV ECX,dword ptr [EAX] */
    c->eip = 0x6020064u; recomp_jump(c, 0x6020066u); return;
}

void fn_06020066(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x20u), (uint8_t)(0x1u));  /* 06020066 MOV byte ptr [ECX + 0x20],0x1 */
    c->eip = 0x6020066u; recomp_jump(c, 0x602006au); return;
}

void fn_0602006a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x20u), (uint8_t)(0x1u));  /* 0602006a MOV byte ptr [EDX + 0x20],0x1 */
    c->eip = 0x602006au; recomp_jump(c, 0x602006eu); return;
}

void fn_0602006e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0602006e MOV EDX,dword ptr [EAX] */
    c->eip = 0x602006eu; recomp_jump(c, 0x6020070u); return;
}

void fn_06020070(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 06020070 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x6020070u; recomp_jump(c, 0x6020073u); return;
}

void fn_06020073(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x20u), (uint8_t)(0x0u));  /* 06020073 MOV byte ptr [ECX + 0x20],0x0 */
    c->eip = 0x6020073u; recomp_jump(c, 0x6020077u); return;
}

void fn_06020077(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06020077 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6020077u; recomp_jump(c, 0x6020079u); return;
}

void fn_06020079(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 06020079 MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x6020079u; recomp_jump(c, 0x602007cu); return;
}

void fn_0602007c(X86 *RECOMP_CTX c) {
    c->eip = 0x602007cu; recomp_jump(c, 0x60200e1u); return;  /* 0602007c JMP 0x60200e1 */
}

void fn_0602007e(X86 *RECOMP_CTX c) {
    {   /* 0602007e CMP ESI,dword ptr [ECX + 0x8] */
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
    c->eip = 0x602007eu; recomp_jump(c, 0x6020081u); return;
}

void fn_06020081(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020081u; recomp_jump(c, 0x602008du); return; }  /* 06020081 JNE 0x602008d */
    c->eip = 0x6020081u; recomp_jump(c, 0x6020083u); return;
}

void fn_06020083(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020083 MOV ESI,ECX */
    c->eip = 0x6020083u; recomp_jump(c, 0x6020085u); return;
}

void fn_06020085(X86 *RECOMP_CTX c) {
    {   /* 06020085 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020085u; recomp_jump(c, 0x6020086u); return;
}

void fn_06020086(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020086 MOV ECX,EDI */
    c->eip = 0x6020086u; recomp_jump(c, 0x6020088u); return;
}

void fn_06020088(X86 *RECOMP_CTX c) {
    {   /* 06020088 CALL 0x6018eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602008du);
        recomp_call(c, 0x6018eb0u);
    }
    c->eip = 0x6020088u; recomp_jump(c, 0x602008du); return;
}

void fn_0602008d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602008d MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602008du; recomp_jump(c, 0x6020090u); return;
}

void fn_06020090(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)(0x1u));  /* 06020090 MOV byte ptr [EAX + 0x20],0x1 */
    c->eip = 0x6020090u; recomp_jump(c, 0x6020094u); return;
}

void fn_06020094(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06020094 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020094u; recomp_jump(c, 0x6020097u); return;
}

void fn_06020097(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06020097 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6020097u; recomp_jump(c, 0x602009au); return;
}

void fn_0602009a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x20u), (uint8_t)(0x0u));  /* 0602009a MOV byte ptr [EDX + 0x20],0x0 */
    c->eip = 0x602009au; recomp_jump(c, 0x602009eu); return;
}

void fn_0602009e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602009e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602009eu; recomp_jump(c, 0x60200a1u); return;
}

void fn_060200a1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060200a1 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60200a1u; recomp_jump(c, 0x60200a4u); return;
}

void fn_060200a4(X86 *RECOMP_CTX c) {
    {   /* 060200a4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60200a4u; recomp_jump(c, 0x60200a5u); return;
}

void fn_060200a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060200a5 MOV ECX,EDI */
    c->eip = 0x60200a5u; recomp_jump(c, 0x60200a7u); return;
}

void fn_060200a7(X86 *RECOMP_CTX c) {
    {   /* 060200a7 CALL 0x6016bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60200acu);
        recomp_call(c, 0x6016bf0u);
    }
    c->eip = 0x60200a7u; recomp_jump(c, 0x60200acu); return;
}

void fn_060200ac(X86 *RECOMP_CTX c) {
    c->eip = 0x60200acu; recomp_jump(c, 0x60200e1u); return;  /* 060200ac JMP 0x60200e1 */
}

void fn_060200ae(X86 *RECOMP_CTX c) {
    {   /* 060200ae CMP byte ptr [EDX + 0x20],0x0 */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x60200aeu; recomp_jump(c, 0x60200b2u); return;
}

void fn_060200b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60200b2u; recomp_jump(c, 0x6020064u); return; }  /* 060200b2 JE 0x6020064 */
    c->eip = 0x60200b2u; recomp_jump(c, 0x60200b4u); return;
}

void fn_060200b4(X86 *RECOMP_CTX c) {
    {   /* 060200b4 CMP ESI,dword ptr [ECX] */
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
    c->eip = 0x60200b4u; recomp_jump(c, 0x60200b6u); return;
}

void fn_060200b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60200b6u; recomp_jump(c, 0x60200c2u); return; }  /* 060200b6 JNE 0x60200c2 */
    c->eip = 0x60200b6u; recomp_jump(c, 0x60200b8u); return;
}

void fn_060200b8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060200b8 MOV ESI,ECX */
    c->eip = 0x60200b8u; recomp_jump(c, 0x60200bau); return;
}

void fn_060200ba(X86 *RECOMP_CTX c) {
    {   /* 060200ba PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60200bau; recomp_jump(c, 0x60200bbu); return;
}

void fn_060200bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060200bb MOV ECX,EDI */
    c->eip = 0x60200bbu; recomp_jump(c, 0x60200bdu); return;
}

void fn_060200bd(X86 *RECOMP_CTX c) {
    {   /* 060200bd CALL 0x6016bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60200c2u);
        recomp_call(c, 0x6016bf0u);
    }
    c->eip = 0x60200bdu; recomp_jump(c, 0x60200c2u); return;
}

void fn_060200c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060200c2 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60200c2u; recomp_jump(c, 0x60200c5u); return;
}

void fn_060200c5(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)(0x1u));  /* 060200c5 MOV byte ptr [EAX + 0x20],0x1 */
    c->eip = 0x60200c5u; recomp_jump(c, 0x60200c9u); return;
}

void fn_060200c9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 060200c9 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x60200c9u; recomp_jump(c, 0x60200ccu); return;
}

void fn_060200cc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060200cc MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60200ccu; recomp_jump(c, 0x60200cfu); return;
}

void fn_060200cf(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x20u), (uint8_t)(0x0u));  /* 060200cf MOV byte ptr [EDX + 0x20],0x0 */
    c->eip = 0x60200cfu; recomp_jump(c, 0x60200d3u); return;
}

void fn_060200d3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060200d3 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60200d3u; recomp_jump(c, 0x60200d6u); return;
}

void fn_060200d6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 060200d6 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x60200d6u; recomp_jump(c, 0x60200d9u); return;
}

void fn_060200d9(X86 *RECOMP_CTX c) {
    {   /* 060200d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60200d9u; recomp_jump(c, 0x60200dau); return;
}

void fn_060200da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060200da MOV ECX,EDI */
    c->eip = 0x60200dau; recomp_jump(c, 0x60200dcu); return;
}

void fn_060200dc(X86 *RECOMP_CTX c) {
    {   /* 060200dc CALL 0x6018eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60200e1u);
        recomp_call(c, 0x6018eb0u);
    }
    c->eip = 0x60200dcu; recomp_jump(c, 0x60200e1u); return;
}

void fn_060200e1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 060200e1 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x60200e1u; recomp_jump(c, 0x60200e4u); return;
}

void fn_060200e4(X86 *RECOMP_CTX c) {
    {   /* 060200e4 CMP byte ptr [EDX + 0x20],0x0 */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x60200e4u; recomp_jump(c, 0x60200e8u); return;
}

void fn_060200e8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 060200e8 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60200e8u; recomp_jump(c, 0x60200ebu); return;
}

void fn_060200eb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60200ebu; recomp_jump(c, 0x6020050u); return; }  /* 060200eb JE 0x6020050 */
    c->eip = 0x60200ebu; recomp_jump(c, 0x60200f1u); return;
}

void fn_060200f1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 060200f1 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x60200f1u; recomp_jump(c, 0x60200f4u); return;
}

void fn_060200f4(X86 *RECOMP_CTX c) {
    {   /* 060200f4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60200f4u; recomp_jump(c, 0x60200f5u); return;
}

void fn_060200f5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 060200f5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60200f5u; recomp_jump(c, 0x60200f8u); return;
}

void fn_060200f8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 060200f8 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x60200f8u; recomp_jump(c, 0x60200fbu); return;
}

void fn_060200fb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060200fb MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60200fbu; recomp_jump(c, 0x60200feu); return;
}

void fn_060200fe(X86 *RECOMP_CTX c) {
    {   /* 060200fe POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60200feu; recomp_jump(c, 0x60200ffu); return;
}

void fn_060200ff(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x20u), (uint8_t)(0x1u));  /* 060200ff MOV byte ptr [EDX + 0x20],0x1 */
    c->eip = 0x60200ffu; recomp_jump(c, 0x6020103u); return;
}

void fn_06020103(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06020103 MOV dword ptr [EAX],ECX */
    c->eip = 0x6020103u; recomp_jump(c, 0x6020105u); return;
}

void fn_06020105(X86 *RECOMP_CTX c) {
    {   /* 06020105 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6020105u; recomp_jump(c, 0x6020106u); return;
}

void fn_06020106(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06020106 MOV ESP,EBP */
    c->eip = 0x6020106u; recomp_jump(c, 0x6020108u); return;
}

void fn_06020108(X86 *RECOMP_CTX c) {
    {   /* 06020108 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6020108u; recomp_jump(c, 0x6020109u); return;
}

void fn_06020109(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 06020109 RET 0x10 */
}

void fn_06020110(X86 *RECOMP_CTX c) {
    {   /* 06020110 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020110u; recomp_jump(c, 0x6020111u); return;
}

void fn_06020111(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06020111 MOV EBP,ESP */
    c->eip = 0x6020111u; recomp_jump(c, 0x6020113u); return;
}

void fn_06020113(X86 *RECOMP_CTX c) {
    {   /* 06020113 SUB ESP,0x44 */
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
    c->eip = 0x6020113u; recomp_jump(c, 0x6020116u); return;
}

void fn_06020116(X86 *RECOMP_CTX c) {
    {   /* 06020116 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020116u; recomp_jump(c, 0x6020117u); return;
}

void fn_06020117(X86 *RECOMP_CTX c) {
    {   /* 06020117 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020117u; recomp_jump(c, 0x6020118u); return;
}

void fn_06020118(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06020118 MOV EDI,ECX */
    c->eip = 0x6020118u; recomp_jump(c, 0x602011au); return;
}

void fn_0602011a(X86 *RECOMP_CTX c) {
    {   /* 0602011a CMP dword ptr [EDI + 0x8],0x5d1745c */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x5d1745cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602011au; recomp_jump(c, 0x6020121u); return;
}

void fn_06020121(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x6020121u; recomp_jump(c, 0x6020163u); return; }  /* 06020121 JB 0x6020163 */
    c->eip = 0x6020121u; recomp_jump(c, 0x6020123u); return;
}

void fn_06020123(X86 *RECOMP_CTX c) {
    {   /* 06020123 PUSH 0x60d8c38 */
        uint32_t v_ = 0x60d8c38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020123u; recomp_jump(c, 0x6020128u); return;
}

void fn_06020128(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 06020128 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6020128u; recomp_jump(c, 0x602012bu); return;
}

void fn_0602012b(X86 *RECOMP_CTX c) {
    {   /* 0602012b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020131u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602012bu; recomp_jump(c, 0x6020131u); return;
}

void fn_06020131(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06020131 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6020131u; recomp_jump(c, 0x6020134u); return;
}

void fn_06020134(X86 *RECOMP_CTX c) {
    {   /* 06020134 CALL dword ptr [0x60d72f0] */
        uint32_t t_ = rd32(0x60d72f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602013au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020134u; recomp_jump(c, 0x602013au); return;
}

void fn_0602013a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0602013a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x602013au; recomp_jump(c, 0x602013du); return;
}

void fn_0602013d(X86 *RECOMP_CTX c) {
    {   /* 0602013d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602013du; recomp_jump(c, 0x602013eu); return;
}

void fn_0602013e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 0602013e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x602013eu; recomp_jump(c, 0x6020141u); return;
}

void fn_06020141(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x60d7724u));  /* 06020141 MOV dword ptr [EBP + -0x44],0x60d7724 */
    c->eip = 0x6020141u; recomp_jump(c, 0x6020148u); return;
}

void fn_06020148(X86 *RECOMP_CTX c) {
    {   /* 06020148 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x602014eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020148u; recomp_jump(c, 0x602014eu); return;
}

void fn_0602014e(X86 *RECOMP_CTX c) {
    {   /* 0602014e PUSH 0x60e8128 */
        uint32_t v_ = 0x60e8128u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602014eu; recomp_jump(c, 0x6020153u); return;
}

void fn_06020153(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 06020153 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6020153u; recomp_jump(c, 0x6020156u); return;
}

void fn_06020156(X86 *RECOMP_CTX c) {
    {   /* 06020156 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020156u; recomp_jump(c, 0x6020157u); return;
}

void fn_06020157(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x60d772cu));  /* 06020157 MOV dword ptr [EBP + -0x44],0x60d772c */
    c->eip = 0x6020157u; recomp_jump(c, 0x602015eu); return;
}

void fn_0602015e(X86 *RECOMP_CTX c) {
    {   /* 0602015e CALL 0x60d02f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020163u);
        recomp_call(c, 0x60d02f6u);
        recomp_unknown_call(c, 0x6020163u); return;
    }
}

void fn_06020163(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 06020163 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x6020163u; recomp_jump(c, 0x6020166u); return;
}

void fn_06020166(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06020166 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6020166u; recomp_jump(c, 0x6020169u); return;
}

void fn_06020169(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06020169 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6020169u; recomp_jump(c, 0x602016cu); return;
}

void fn_0602016c(X86 *RECOMP_CTX c) {
    {   /* 0602016c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602016cu; recomp_jump(c, 0x602016eu); return;
}

void fn_0602016e(X86 *RECOMP_CTX c) {
    {   /* 0602016e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602016eu; recomp_jump(c, 0x602016fu); return;
}

void fn_0602016f(X86 *RECOMP_CTX c) {
    {   /* 0602016f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602016fu; recomp_jump(c, 0x6020170u); return;
}

void fn_06020170(X86 *RECOMP_CTX c) {
    {   /* 06020170 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020170u; recomp_jump(c, 0x6020171u); return;
}

void fn_06020171(X86 *RECOMP_CTX c) {
    {   /* 06020171 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020171u; recomp_jump(c, 0x6020172u); return;
}

void fn_06020172(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020172 MOV ECX,EDI */
    c->eip = 0x6020172u; recomp_jump(c, 0x6020174u); return;
}

void fn_06020174(X86 *RECOMP_CTX c) {
    {   /* 06020174 CALL 0x601f700 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020179u);
        recomp_call(c, 0x601f700u);
    }
    c->eip = 0x6020174u; recomp_jump(c, 0x6020179u); return;
}

void fn_06020179(X86 *RECOMP_CTX c) {
    {   /* 06020179 ADD dword ptr [EDI + 0x8],0x1 */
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
    c->eip = 0x6020179u; recomp_jump(c, 0x602017du); return;
}

void fn_0602017d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0602017d MOV ECX,EAX */
    c->eip = 0x602017du; recomp_jump(c, 0x602017fu); return;
}

void fn_0602017f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0602017f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x602017fu; recomp_jump(c, 0x6020182u); return;
}

void fn_06020182(X86 *RECOMP_CTX c) {
    {   /* 06020182 CMP ESI,EAX */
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
    c->eip = 0x6020182u; recomp_jump(c, 0x6020184u); return;
}

void fn_06020184(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 06020184 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x6020184u; recomp_jump(c, 0x6020187u); return;
}

void fn_06020187(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020187u; recomp_jump(c, 0x6020199u); return; }  /* 06020187 JNE 0x6020199 */
    c->eip = 0x6020187u; recomp_jump(c, 0x6020189u); return;
}

void fn_06020189(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 06020189 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6020189u; recomp_jump(c, 0x602018cu); return;
}

void fn_0602018c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0602018c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x602018cu; recomp_jump(c, 0x602018fu); return;
}

void fn_0602018f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0602018f MOV dword ptr [EAX],ECX */
    c->eip = 0x602018fu; recomp_jump(c, 0x6020191u); return;
}

void fn_06020191(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 06020191 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x6020191u; recomp_jump(c, 0x6020194u); return;
}

void fn_06020194(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 06020194 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x6020194u; recomp_jump(c, 0x6020197u); return;
}

void fn_06020197(X86 *RECOMP_CTX c) {
    c->eip = 0x6020197u; recomp_jump(c, 0x60201bau); return;  /* 06020197 JMP 0x60201ba */
}

void fn_06020199(X86 *RECOMP_CTX c) {
    {   /* 06020199 CMP byte ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x6020199u; recomp_jump(c, 0x602019du); return;
}

void fn_0602019d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602019du; recomp_jump(c, 0x60201acu); return; }  /* 0602019d JE 0x60201ac */
    c->eip = 0x602019du; recomp_jump(c, 0x602019fu); return;
}

void fn_0602019f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 0602019f MOV dword ptr [ESI],ECX */
    c->eip = 0x602019fu; recomp_jump(c, 0x60201a1u); return;
}

void fn_060201a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 060201a1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60201a1u; recomp_jump(c, 0x60201a4u); return;
}

void fn_060201a4(X86 *RECOMP_CTX c) {
    {   /* 060201a4 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x60201a4u; recomp_jump(c, 0x60201a6u); return;
}

void fn_060201a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60201a6u; recomp_jump(c, 0x60201bau); return; }  /* 060201a6 JNE 0x60201ba */
    c->eip = 0x60201a6u; recomp_jump(c, 0x60201a8u); return;
}

void fn_060201a8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 060201a8 MOV dword ptr [EAX],ECX */
    c->eip = 0x60201a8u; recomp_jump(c, 0x60201aau); return;
}

void fn_060201aa(X86 *RECOMP_CTX c) {
    c->eip = 0x60201aau; recomp_jump(c, 0x60201bau); return;  /* 060201aa JMP 0x60201ba */
}

void fn_060201ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 060201ac MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x60201acu; recomp_jump(c, 0x60201afu); return;
}

void fn_060201af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 060201af MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60201afu; recomp_jump(c, 0x60201b2u); return;
}

void fn_060201b2(X86 *RECOMP_CTX c) {
    {   /* 060201b2 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x60201b2u; recomp_jump(c, 0x60201b5u); return;
}

void fn_060201b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60201b5u; recomp_jump(c, 0x60201bau); return; }  /* 060201b5 JNE 0x60201ba */
    c->eip = 0x60201b5u; recomp_jump(c, 0x60201b7u); return;
}

void fn_060201b7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 060201b7 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x60201b7u; recomp_jump(c, 0x60201bau); return;
}

void fn_060201ba(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060201ba MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60201bau; recomp_jump(c, 0x60201bdu); return;
}

void fn_060201bd(X86 *RECOMP_CTX c) {
    {   /* 060201bd CMP byte ptr [EDX + 0x38],0x0 */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x60201bdu; recomp_jump(c, 0x60201c1u); return;
}

void fn_060201c1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x4u);  /* 060201c1 LEA EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x60201c1u; recomp_jump(c, 0x60201c4u); return;
}

void fn_060201c4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060201c4 MOV ESI,ECX */
    c->eip = 0x60201c4u; recomp_jump(c, 0x60201c6u); return;
}

void fn_060201c6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60201c6u; recomp_jump(c, 0x6020275u); return; }  /* 060201c6 JNE 0x6020275 */
    c->eip = 0x60201c6u; recomp_jump(c, 0x60201ccu); return;
}

void fn_060201cc(X86 *RECOMP_CTX c) {
    {   /* 060201cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60201ccu; recomp_jump(c, 0x60201cdu); return;
}

void fn_060201cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 060201cd LEA ECX,dword ptr [ECX] */
    c->eip = 0x60201cdu; recomp_jump(c, 0x60201d0u); return;
}

void fn_060201d0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060201d0 MOV ECX,dword ptr [EAX] */
    c->eip = 0x60201d0u; recomp_jump(c, 0x60201d2u); return;
}

void fn_060201d2(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 060201d2 MOV EBX,dword ptr [ECX + 0x4] */
    c->eip = 0x60201d2u; recomp_jump(c, 0x60201d5u); return;
}

void fn_060201d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060201d5 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60201d5u; recomp_jump(c, 0x60201d7u); return;
}

void fn_060201d7(X86 *RECOMP_CTX c) {
    {   /* 060201d7 CMP ECX,EDX */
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
    c->eip = 0x60201d7u; recomp_jump(c, 0x60201d9u); return;
}

void fn_060201d9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60201d9u; recomp_jump(c, 0x602022eu); return; }  /* 060201d9 JNE 0x602022e */
    c->eip = 0x60201d9u; recomp_jump(c, 0x60201dbu); return;
}

void fn_060201db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 060201db MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x60201dbu; recomp_jump(c, 0x60201deu); return;
}

void fn_060201de(X86 *RECOMP_CTX c) {
    {   /* 060201de CMP byte ptr [EDX + 0x38],0x0 */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x60201deu; recomp_jump(c, 0x60201e2u); return;
}

void fn_060201e2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60201e2u; recomp_jump(c, 0x60201feu); return; }  /* 060201e2 JNE 0x60201fe */
    c->eip = 0x60201e2u; recomp_jump(c, 0x60201e4u); return;
}

void fn_060201e4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060201e4 MOV ECX,dword ptr [EAX] */
    c->eip = 0x60201e4u; recomp_jump(c, 0x60201e6u); return;
}

void fn_060201e6(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x38u), (uint8_t)(0x1u));  /* 060201e6 MOV byte ptr [ECX + 0x38],0x1 */
    c->eip = 0x60201e6u; recomp_jump(c, 0x60201eau); return;
}

void fn_060201ea(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x38u), (uint8_t)(0x1u));  /* 060201ea MOV byte ptr [EDX + 0x38],0x1 */
    c->eip = 0x60201eau; recomp_jump(c, 0x60201eeu); return;
}

void fn_060201ee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060201ee MOV EDX,dword ptr [EAX] */
    c->eip = 0x60201eeu; recomp_jump(c, 0x60201f0u); return;
}

void fn_060201f0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 060201f0 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x60201f0u; recomp_jump(c, 0x60201f3u); return;
}

void fn_060201f3(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x38u), (uint8_t)(0x0u));  /* 060201f3 MOV byte ptr [ECX + 0x38],0x0 */
    c->eip = 0x60201f3u; recomp_jump(c, 0x60201f7u); return;
}

void fn_060201f7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060201f7 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60201f7u; recomp_jump(c, 0x60201f9u); return;
}

void fn_060201f9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 060201f9 MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x60201f9u; recomp_jump(c, 0x60201fcu); return;
}

void fn_060201fc(X86 *RECOMP_CTX c) {
    c->eip = 0x60201fcu; recomp_jump(c, 0x6020261u); return;  /* 060201fc JMP 0x6020261 */
}

void fn_060201fe(X86 *RECOMP_CTX c) {
    {   /* 060201fe CMP ESI,dword ptr [ECX + 0x8] */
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
    c->eip = 0x60201feu; recomp_jump(c, 0x6020201u); return;
}

void fn_06020201(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020201u; recomp_jump(c, 0x602020du); return; }  /* 06020201 JNE 0x602020d */
    c->eip = 0x6020201u; recomp_jump(c, 0x6020203u); return;
}

void fn_06020203(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020203 MOV ESI,ECX */
    c->eip = 0x6020203u; recomp_jump(c, 0x6020205u); return;
}

void fn_06020205(X86 *RECOMP_CTX c) {
    {   /* 06020205 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020205u; recomp_jump(c, 0x6020206u); return;
}

void fn_06020206(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020206 MOV ECX,EDI */
    c->eip = 0x6020206u; recomp_jump(c, 0x6020208u); return;
}

void fn_06020208(X86 *RECOMP_CTX c) {
    {   /* 06020208 CALL 0x6018f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x602020du);
        recomp_call(c, 0x6018f40u);
    }
    c->eip = 0x6020208u; recomp_jump(c, 0x602020du); return;
}

void fn_0602020d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602020d MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602020du; recomp_jump(c, 0x6020210u); return;
}

void fn_06020210(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)(0x1u));  /* 06020210 MOV byte ptr [EAX + 0x38],0x1 */
    c->eip = 0x6020210u; recomp_jump(c, 0x6020214u); return;
}

void fn_06020214(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06020214 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020214u; recomp_jump(c, 0x6020217u); return;
}

void fn_06020217(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06020217 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6020217u; recomp_jump(c, 0x602021au); return;
}

void fn_0602021a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x38u), (uint8_t)(0x0u));  /* 0602021a MOV byte ptr [EDX + 0x38],0x0 */
    c->eip = 0x602021au; recomp_jump(c, 0x602021eu); return;
}

void fn_0602021e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602021e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602021eu; recomp_jump(c, 0x6020221u); return;
}

void fn_06020221(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06020221 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6020221u; recomp_jump(c, 0x6020224u); return;
}

void fn_06020224(X86 *RECOMP_CTX c) {
    {   /* 06020224 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020224u; recomp_jump(c, 0x6020225u); return;
}

void fn_06020225(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020225 MOV ECX,EDI */
    c->eip = 0x6020225u; recomp_jump(c, 0x6020227u); return;
}

void fn_06020227(X86 *RECOMP_CTX c) {
    {   /* 06020227 CALL 0x6016c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x602022cu);
        recomp_call(c, 0x6016c90u);
    }
    c->eip = 0x6020227u; recomp_jump(c, 0x602022cu); return;
}

void fn_0602022c(X86 *RECOMP_CTX c) {
    c->eip = 0x602022cu; recomp_jump(c, 0x6020261u); return;  /* 0602022c JMP 0x6020261 */
}

void fn_0602022e(X86 *RECOMP_CTX c) {
    {   /* 0602022e CMP byte ptr [EDX + 0x38],0x0 */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x602022eu; recomp_jump(c, 0x6020232u); return;
}

void fn_06020232(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6020232u; recomp_jump(c, 0x60201e4u); return; }  /* 06020232 JE 0x60201e4 */
    c->eip = 0x6020232u; recomp_jump(c, 0x6020234u); return;
}

void fn_06020234(X86 *RECOMP_CTX c) {
    {   /* 06020234 CMP ESI,dword ptr [ECX] */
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
    c->eip = 0x6020234u; recomp_jump(c, 0x6020236u); return;
}

void fn_06020236(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020236u; recomp_jump(c, 0x6020242u); return; }  /* 06020236 JNE 0x6020242 */
    c->eip = 0x6020236u; recomp_jump(c, 0x6020238u); return;
}

void fn_06020238(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020238 MOV ESI,ECX */
    c->eip = 0x6020238u; recomp_jump(c, 0x602023au); return;
}

void fn_0602023a(X86 *RECOMP_CTX c) {
    {   /* 0602023a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602023au; recomp_jump(c, 0x602023bu); return;
}

void fn_0602023b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602023b MOV ECX,EDI */
    c->eip = 0x602023bu; recomp_jump(c, 0x602023du); return;
}

void fn_0602023d(X86 *RECOMP_CTX c) {
    {   /* 0602023d CALL 0x6016c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020242u);
        recomp_call(c, 0x6016c90u);
    }
    c->eip = 0x602023du; recomp_jump(c, 0x6020242u); return;
}

void fn_06020242(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06020242 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020242u; recomp_jump(c, 0x6020245u); return;
}

void fn_06020245(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)(0x1u));  /* 06020245 MOV byte ptr [EAX + 0x38],0x1 */
    c->eip = 0x6020245u; recomp_jump(c, 0x6020249u); return;
}

void fn_06020249(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06020249 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020249u; recomp_jump(c, 0x602024cu); return;
}

void fn_0602024c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0602024c MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x602024cu; recomp_jump(c, 0x602024fu); return;
}

void fn_0602024f(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x38u), (uint8_t)(0x0u));  /* 0602024f MOV byte ptr [EDX + 0x38],0x0 */
    c->eip = 0x602024fu; recomp_jump(c, 0x6020253u); return;
}

void fn_06020253(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06020253 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020253u; recomp_jump(c, 0x6020256u); return;
}

void fn_06020256(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 06020256 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6020256u; recomp_jump(c, 0x6020259u); return;
}

void fn_06020259(X86 *RECOMP_CTX c) {
    {   /* 06020259 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020259u; recomp_jump(c, 0x602025au); return;
}

void fn_0602025a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602025a MOV ECX,EDI */
    c->eip = 0x602025au; recomp_jump(c, 0x602025cu); return;
}

void fn_0602025c(X86 *RECOMP_CTX c) {
    {   /* 0602025c CALL 0x6018f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020261u);
        recomp_call(c, 0x6018f40u);
    }
    c->eip = 0x602025cu; recomp_jump(c, 0x6020261u); return;
}

void fn_06020261(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 06020261 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020261u; recomp_jump(c, 0x6020264u); return;
}

void fn_06020264(X86 *RECOMP_CTX c) {
    {   /* 06020264 CMP byte ptr [EDX + 0x38],0x0 */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x6020264u; recomp_jump(c, 0x6020268u); return;
}

void fn_06020268(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 06020268 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020268u; recomp_jump(c, 0x602026bu); return;
}

void fn_0602026b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602026bu; recomp_jump(c, 0x60201d0u); return; }  /* 0602026b JE 0x60201d0 */
    c->eip = 0x602026bu; recomp_jump(c, 0x6020271u); return;
}

void fn_06020271(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 06020271 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x6020271u; recomp_jump(c, 0x6020274u); return;
}

void fn_06020274(X86 *RECOMP_CTX c) {
    {   /* 06020274 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6020274u; recomp_jump(c, 0x6020275u); return;
}

void fn_06020275(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06020275 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6020275u; recomp_jump(c, 0x6020278u); return;
}

void fn_06020278(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 06020278 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x6020278u; recomp_jump(c, 0x602027bu); return;
}

void fn_0602027b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0602027b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x602027bu; recomp_jump(c, 0x602027eu); return;
}

void fn_0602027e(X86 *RECOMP_CTX c) {
    {   /* 0602027e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x602027eu; recomp_jump(c, 0x602027fu); return;
}

void fn_0602027f(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x38u), (uint8_t)(0x1u));  /* 0602027f MOV byte ptr [EDX + 0x38],0x1 */
    c->eip = 0x602027fu; recomp_jump(c, 0x6020283u); return;
}

void fn_06020283(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06020283 MOV dword ptr [EAX],ECX */
    c->eip = 0x6020283u; recomp_jump(c, 0x6020285u); return;
}

void fn_06020285(X86 *RECOMP_CTX c) {
    {   /* 06020285 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6020285u; recomp_jump(c, 0x6020286u); return;
}

void fn_06020286(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06020286 MOV ESP,EBP */
    c->eip = 0x6020286u; recomp_jump(c, 0x6020288u); return;
}

void fn_06020288(X86 *RECOMP_CTX c) {
    {   /* 06020288 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6020288u; recomp_jump(c, 0x6020289u); return;
}

void fn_06020289(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 06020289 RET 0x10 */
}

void fn_06020290(X86 *RECOMP_CTX c) {
    {   /* 06020290 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020290u; recomp_jump(c, 0x6020291u); return;
}

void fn_06020291(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06020291 MOV EBP,ESP */
    c->eip = 0x6020291u; recomp_jump(c, 0x6020293u); return;
}

void fn_06020293(X86 *RECOMP_CTX c) {
    {   /* 06020293 SUB ESP,0x50 */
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
    c->eip = 0x6020293u; recomp_jump(c, 0x6020296u); return;
}

void fn_06020296(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 06020296 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6020296u; recomp_jump(c, 0x6020299u); return;
}

void fn_06020299(X86 *RECOMP_CTX c) {
    {   /* 06020299 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6020299u; recomp_jump(c, 0x602029du); return;
}

void fn_0602029d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0602029d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x602029du; recomp_jump(c, 0x60202a0u); return;
}

void fn_060202a0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60202a0u; recomp_jump(c, 0x60202e2u); return; }  /* 060202a0 JE 0x60202e2 */
    c->eip = 0x60202a0u; recomp_jump(c, 0x60202a2u); return;
}

void fn_060202a2(X86 *RECOMP_CTX c) {
    {   /* 060202a2 PUSH 0x60d8c68 */
        uint32_t v_ = 0x60d8c68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60202a2u; recomp_jump(c, 0x60202a7u); return;
}

void fn_060202a7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 060202a7 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x60202a7u; recomp_jump(c, 0x60202aau); return;
}

void fn_060202aa(X86 *RECOMP_CTX c) {
    {   /* 060202aa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60202b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60202aau; recomp_jump(c, 0x60202b0u); return;
}

void fn_060202b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060202b0 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60202b0u; recomp_jump(c, 0x60202b3u); return;
}

void fn_060202b3(X86 *RECOMP_CTX c) {
    {   /* 060202b3 CALL dword ptr [0x60d72f0] */
        uint32_t t_ = rd32(0x60d72f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60202b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60202b3u; recomp_jump(c, 0x60202b9u); return;
}

void fn_060202b9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 060202b9 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x60202b9u; recomp_jump(c, 0x60202bcu); return;
}

void fn_060202bc(X86 *RECOMP_CTX c) {
    {   /* 060202bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60202bcu; recomp_jump(c, 0x60202bdu); return;
}

void fn_060202bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 060202bd LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x60202bdu; recomp_jump(c, 0x60202c0u); return;
}

void fn_060202c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x60d7724u));  /* 060202c0 MOV dword ptr [EBP + -0x50],0x60d7724 */
    c->eip = 0x60202c0u; recomp_jump(c, 0x60202c7u); return;
}

void fn_060202c7(X86 *RECOMP_CTX c) {
    {   /* 060202c7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60202cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60202c7u; recomp_jump(c, 0x60202cdu); return;
}

void fn_060202cd(X86 *RECOMP_CTX c) {
    {   /* 060202cd PUSH 0x60e8840 */
        uint32_t v_ = 0x60e8840u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60202cdu; recomp_jump(c, 0x60202d2u); return;
}

void fn_060202d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 060202d2 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x60202d2u; recomp_jump(c, 0x60202d5u); return;
}

void fn_060202d5(X86 *RECOMP_CTX c) {
    {   /* 060202d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60202d5u; recomp_jump(c, 0x60202d6u); return;
}

void fn_060202d6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x60d8b70u));  /* 060202d6 MOV dword ptr [EBP + -0x50],0x60d8b70 */
    c->eip = 0x60202d6u; recomp_jump(c, 0x60202ddu); return;
}

void fn_060202dd(X86 *RECOMP_CTX c) {
    {   /* 060202dd CALL 0x60d02f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x60202e2u);
        recomp_call(c, 0x60d02f6u);
        recomp_unknown_call(c, 0x60202e2u); return;
    }
}

void fn_060202e2(X86 *RECOMP_CTX c) {
    {   /* 060202e2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60202e2u; recomp_jump(c, 0x60202e3u); return;
}

void fn_060202e3(X86 *RECOMP_CTX c) {
    {   /* 060202e3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60202e3u; recomp_jump(c, 0x60202e4u); return;
}

void fn_060202e4(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060202e4 MOV EBX,EAX */
    c->eip = 0x60202e4u; recomp_jump(c, 0x60202e6u); return;
}

void fn_060202e6(X86 *RECOMP_CTX c) {
    {   /* 060202e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60202e6u; recomp_jump(c, 0x60202e7u); return;
}

void fn_060202e7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 060202e7 LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60202e7u; recomp_jump(c, 0x60202eau); return;
}

void fn_060202ea(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 060202ea MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x60202eau; recomp_jump(c, 0x60202edu); return;
}

void fn_060202ed(X86 *RECOMP_CTX c) {
    {   /* 060202ed CALL 0x6017110 */
        c->r[4] -= 4; wr32(c->r[4], 0x60202f2u);
        recomp_call(c, 0x6017110u);
    }
    c->eip = 0x60202edu; recomp_jump(c, 0x60202f2u); return;
}

void fn_060202f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060202f2 MOV EAX,dword ptr [EBX] */
    c->eip = 0x60202f2u; recomp_jump(c, 0x60202f4u); return;
}

void fn_060202f4(X86 *RECOMP_CTX c) {
    {   /* 060202f4 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x60202f4u; recomp_jump(c, 0x60202f8u); return;
}

void fn_060202f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60202f8u; recomp_jump(c, 0x60202ffu); return; }  /* 060202f8 JE 0x60202ff */
    c->eip = 0x60202f8u; recomp_jump(c, 0x60202fau); return;
}

void fn_060202fa(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 060202fa MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x60202fau; recomp_jump(c, 0x60202fdu); return;
}

void fn_060202fd(X86 *RECOMP_CTX c) {
    c->eip = 0x60202fdu; recomp_jump(c, 0x6020316u); return;  /* 060202fd JMP 0x6020316 */
}

void fn_060202ff(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 060202ff MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x60202ffu; recomp_jump(c, 0x6020302u); return;
}

void fn_06020302(X86 *RECOMP_CTX c) {
    {   /* 06020302 CMP byte ptr [EDX + 0x21],0x0 */
        uint32_t ad_ = (c->r[2] + 0x21u);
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
    c->eip = 0x6020302u; recomp_jump(c, 0x6020306u); return;
}

void fn_06020306(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6020306u; recomp_jump(c, 0x602030cu); return; }  /* 06020306 JE 0x602030c */
    c->eip = 0x6020306u; recomp_jump(c, 0x6020308u); return;
}

void fn_06020308(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06020308 MOV EDI,EAX */
    c->eip = 0x6020308u; recomp_jump(c, 0x602030au); return;
}

void fn_0602030a(X86 *RECOMP_CTX c) {
    c->eip = 0x602030au; recomp_jump(c, 0x6020316u); return;  /* 0602030a JMP 0x6020316 */
}

void fn_0602030c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0602030c MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x602030cu; recomp_jump(c, 0x602030fu); return;
}

void fn_0602030f(X86 *RECOMP_CTX c) {
    {   /* 0602030f CMP ECX,EBX */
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
    c->eip = 0x602030fu; recomp_jump(c, 0x6020311u); return;
}

void fn_06020311(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 06020311 MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x6020311u; recomp_jump(c, 0x6020314u); return;
}

void fn_06020314(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020314u; recomp_jump(c, 0x6020384u); return; }  /* 06020314 JNE 0x6020384 */
    c->eip = 0x6020314u; recomp_jump(c, 0x6020316u); return;
}

void fn_06020316(X86 *RECOMP_CTX c) {
    {   /* 06020316 CMP byte ptr [EDI + 0x21],0x0 */
        uint32_t ad_ = (c->r[7] + 0x21u);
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
    c->eip = 0x6020316u; recomp_jump(c, 0x602031au); return;
}

void fn_0602031a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 0602031a MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x602031au; recomp_jump(c, 0x602031du); return;
}

void fn_0602031d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602031du; recomp_jump(c, 0x6020322u); return; }  /* 0602031d JNE 0x6020322 */
    c->eip = 0x602031du; recomp_jump(c, 0x602031fu); return;
}

void fn_0602031f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 0602031f MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x602031fu; recomp_jump(c, 0x6020322u); return;
}

void fn_06020322(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020322 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020322u; recomp_jump(c, 0x6020325u); return;
}

void fn_06020325(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 06020325 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6020325u; recomp_jump(c, 0x6020328u); return;
}

void fn_06020328(X86 *RECOMP_CTX c) {
    {   /* 06020328 CMP dword ptr [EAX + 0x4],EBX */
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
    c->eip = 0x6020328u; recomp_jump(c, 0x602032bu); return;
}

void fn_0602032b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602032bu; recomp_jump(c, 0x6020332u); return; }  /* 0602032b JNE 0x6020332 */
    c->eip = 0x602032bu; recomp_jump(c, 0x602032du); return;
}

void fn_0602032d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 0602032d MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x602032du; recomp_jump(c, 0x6020330u); return;
}

void fn_06020330(X86 *RECOMP_CTX c) {
    c->eip = 0x6020330u; recomp_jump(c, 0x602033du); return;  /* 06020330 JMP 0x602033d */
}

void fn_06020332(X86 *RECOMP_CTX c) {
    {   /* 06020332 CMP dword ptr [ESI],EBX */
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
    c->eip = 0x6020332u; recomp_jump(c, 0x6020334u); return;
}

void fn_06020334(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020334u; recomp_jump(c, 0x602033au); return; }  /* 06020334 JNE 0x602033a */
    c->eip = 0x6020334u; recomp_jump(c, 0x6020336u); return;
}

void fn_06020336(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 06020336 MOV dword ptr [ESI],EDI */
    c->eip = 0x6020336u; recomp_jump(c, 0x6020338u); return;
}

void fn_06020338(X86 *RECOMP_CTX c) {
    c->eip = 0x6020338u; recomp_jump(c, 0x602033du); return;  /* 06020338 JMP 0x602033d */
}

void fn_0602033a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 0602033a MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x602033au; recomp_jump(c, 0x602033du); return;
}

void fn_0602033d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 0602033d MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x602033du; recomp_jump(c, 0x6020340u); return;
}

void fn_06020340(X86 *RECOMP_CTX c) {
    {   /* 06020340 CMP dword ptr [EAX],EBX */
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
    c->eip = 0x6020340u; recomp_jump(c, 0x6020342u); return;
}

void fn_06020342(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020342u; recomp_jump(c, 0x602035du); return; }  /* 06020342 JNE 0x602035d */
    c->eip = 0x6020342u; recomp_jump(c, 0x6020344u); return;
}

void fn_06020344(X86 *RECOMP_CTX c) {
    {   /* 06020344 CMP byte ptr [EDI + 0x21],0x0 */
        uint32_t ad_ = (c->r[7] + 0x21u);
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
    c->eip = 0x6020344u; recomp_jump(c, 0x6020348u); return;
}

void fn_06020348(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6020348u; recomp_jump(c, 0x602034eu); return; }  /* 06020348 JE 0x602034e */
    c->eip = 0x6020348u; recomp_jump(c, 0x602034au); return;
}

void fn_0602034a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0602034a MOV EAX,ESI */
    c->eip = 0x602034au; recomp_jump(c, 0x602034cu); return;
}

void fn_0602034c(X86 *RECOMP_CTX c) {
    c->eip = 0x602034cu; recomp_jump(c, 0x6020358u); return;  /* 0602034c JMP 0x6020358 */
}

void fn_0602034e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602034e MOV ECX,EDI */
    c->eip = 0x602034eu; recomp_jump(c, 0x6020350u); return;
}

void fn_06020350(X86 *RECOMP_CTX c) {
    {   /* 06020350 CALL 0x6017080 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020355u);
        recomp_call(c, 0x6017080u);
    }
    c->eip = 0x6020350u; recomp_jump(c, 0x6020355u); return;
}

void fn_06020355(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020355 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020355u; recomp_jump(c, 0x6020358u); return;
}

void fn_06020358(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06020358 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6020358u; recomp_jump(c, 0x602035bu); return;
}

void fn_0602035b(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 0602035b MOV dword ptr [EDX],EAX */
    c->eip = 0x602035bu; recomp_jump(c, 0x602035du); return;
}

void fn_0602035d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 0602035d MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x602035du; recomp_jump(c, 0x6020360u); return;
}

void fn_06020360(X86 *RECOMP_CTX c) {
    {   /* 06020360 CMP dword ptr [ECX + 0x8],EBX */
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
    c->eip = 0x6020360u; recomp_jump(c, 0x6020363u); return;
}

void fn_06020363(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 06020363 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x6020363u; recomp_jump(c, 0x6020366u); return;
}

void fn_06020366(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020366u; recomp_jump(c, 0x60203deu); return; }  /* 06020366 JNE 0x60203de */
    c->eip = 0x6020366u; recomp_jump(c, 0x6020368u); return;
}

void fn_06020368(X86 *RECOMP_CTX c) {
    {   /* 06020368 CMP byte ptr [EDI + 0x21],0x0 */
        uint32_t ad_ = (c->r[7] + 0x21u);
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
    c->eip = 0x6020368u; recomp_jump(c, 0x602036cu); return;
}

void fn_0602036c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602036cu; recomp_jump(c, 0x6020375u); return; }  /* 0602036c JE 0x6020375 */
    c->eip = 0x602036cu; recomp_jump(c, 0x602036eu); return;
}

void fn_0602036e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0602036e MOV EAX,ESI */
    c->eip = 0x602036eu; recomp_jump(c, 0x6020370u); return;
}

void fn_06020370(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 06020370 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x6020370u; recomp_jump(c, 0x6020373u); return;
}

void fn_06020373(X86 *RECOMP_CTX c) {
    c->eip = 0x6020373u; recomp_jump(c, 0x60203deu); return;  /* 06020373 JMP 0x60203de */
}

void fn_06020375(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020375 MOV ECX,EDI */
    c->eip = 0x6020375u; recomp_jump(c, 0x6020377u); return;
}

void fn_06020377(X86 *RECOMP_CTX c) {
    {   /* 06020377 CALL 0x6017060 */
        c->r[4] -= 4; wr32(c->r[4], 0x602037cu);
        recomp_call(c, 0x6017060u);
    }
    c->eip = 0x6020377u; recomp_jump(c, 0x602037cu); return;
}

void fn_0602037c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0602037c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x602037cu; recomp_jump(c, 0x602037fu); return;
}

void fn_0602037f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0602037f MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x602037fu; recomp_jump(c, 0x6020382u); return;
}

void fn_06020382(X86 *RECOMP_CTX c) {
    c->eip = 0x6020382u; recomp_jump(c, 0x60203deu); return;  /* 06020382 JMP 0x60203de */
}

void fn_06020384(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 06020384 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6020384u; recomp_jump(c, 0x6020387u); return;
}

void fn_06020387(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06020387 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6020387u; recomp_jump(c, 0x6020389u); return;
}

void fn_06020389(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 06020389 MOV dword ptr [ECX],EAX */
    c->eip = 0x6020389u; recomp_jump(c, 0x602038bu); return;
}

void fn_0602038b(X86 *RECOMP_CTX c) {
    {   /* 0602038b CMP ECX,dword ptr [EBX + 0x8] */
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
    c->eip = 0x602038bu; recomp_jump(c, 0x602038eu); return;
}

void fn_0602038e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602038eu; recomp_jump(c, 0x6020394u); return; }  /* 0602038e JNE 0x6020394 */
    c->eip = 0x602038eu; recomp_jump(c, 0x6020390u); return;
}

void fn_06020390(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020390 MOV ESI,ECX */
    c->eip = 0x6020390u; recomp_jump(c, 0x6020392u); return;
}

void fn_06020392(X86 *RECOMP_CTX c) {
    c->eip = 0x6020392u; recomp_jump(c, 0x60203aeu); return;  /* 06020392 JMP 0x60203ae */
}

void fn_06020394(X86 *RECOMP_CTX c) {
    {   /* 06020394 CMP byte ptr [EDI + 0x21],0x0 */
        uint32_t ad_ = (c->r[7] + 0x21u);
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
    c->eip = 0x6020394u; recomp_jump(c, 0x6020398u); return;
}

void fn_06020398(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 06020398 MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x6020398u; recomp_jump(c, 0x602039bu); return;
}

void fn_0602039b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602039bu; recomp_jump(c, 0x60203a0u); return; }  /* 0602039b JNE 0x60203a0 */
    c->eip = 0x602039bu; recomp_jump(c, 0x602039du); return;
}

void fn_0602039d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 0602039d MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x602039du; recomp_jump(c, 0x60203a0u); return;
}

void fn_060203a0(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 060203a0 MOV dword ptr [ESI],EDI */
    c->eip = 0x60203a0u; recomp_jump(c, 0x60203a2u); return;
}

void fn_060203a2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 060203a2 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x60203a2u; recomp_jump(c, 0x60203a5u); return;
}

void fn_060203a5(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 060203a5 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x60203a5u; recomp_jump(c, 0x60203a8u); return;
}

void fn_060203a8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 060203a8 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x60203a8u; recomp_jump(c, 0x60203abu); return;
}

void fn_060203ab(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 060203ab MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x60203abu; recomp_jump(c, 0x60203aeu); return;
}

void fn_060203ae(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 060203ae MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x60203aeu; recomp_jump(c, 0x60203b1u); return;
}

void fn_060203b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 060203b1 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x60203b1u; recomp_jump(c, 0x60203b4u); return;
}

void fn_060203b4(X86 *RECOMP_CTX c) {
    {   /* 060203b4 CMP dword ptr [EAX + 0x4],EBX */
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
    c->eip = 0x60203b4u; recomp_jump(c, 0x60203b7u); return;
}

void fn_060203b7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60203b7u; recomp_jump(c, 0x60203beu); return; }  /* 060203b7 JNE 0x60203be */
    c->eip = 0x60203b7u; recomp_jump(c, 0x60203b9u); return;
}

void fn_060203b9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 060203b9 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x60203b9u; recomp_jump(c, 0x60203bcu); return;
}

void fn_060203bc(X86 *RECOMP_CTX c) {
    c->eip = 0x60203bcu; recomp_jump(c, 0x60203ccu); return;  /* 060203bc JMP 0x60203cc */
}

void fn_060203be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 060203be MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x60203beu; recomp_jump(c, 0x60203c1u); return;
}

void fn_060203c1(X86 *RECOMP_CTX c) {
    {   /* 060203c1 CMP dword ptr [EAX],EBX */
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
    c->eip = 0x60203c1u; recomp_jump(c, 0x60203c3u); return;
}

void fn_060203c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60203c3u; recomp_jump(c, 0x60203c9u); return; }  /* 060203c3 JNE 0x60203c9 */
    c->eip = 0x60203c3u; recomp_jump(c, 0x60203c5u); return;
}

void fn_060203c5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 060203c5 MOV dword ptr [EAX],ECX */
    c->eip = 0x60203c5u; recomp_jump(c, 0x60203c7u); return;
}

void fn_060203c7(X86 *RECOMP_CTX c) {
    c->eip = 0x60203c7u; recomp_jump(c, 0x60203ccu); return;  /* 060203c7 JMP 0x60203cc */
}

void fn_060203c9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 060203c9 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x60203c9u; recomp_jump(c, 0x60203ccu); return;
}

void fn_060203cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 060203cc MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x60203ccu; recomp_jump(c, 0x60203cfu); return;
}

void fn_060203cf(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 060203cf MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x60203cfu; recomp_jump(c, 0x60203d2u); return;
}

void fn_060203d2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[3] + 0x20u))) & 0xffu);  /* 060203d2 MOV DL,byte ptr [EBX + 0x20] */
    c->eip = 0x60203d2u; recomp_jump(c, 0x60203d5u); return;
}

void fn_060203d5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x20u))) & 0xffu);  /* 060203d5 MOV AL,byte ptr [ECX + 0x20] */
    c->eip = 0x60203d5u; recomp_jump(c, 0x60203d8u); return;
}

void fn_060203d8(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x20u), (uint8_t)((uint8_t)c->r[2]));  /* 060203d8 MOV byte ptr [ECX + 0x20],DL */
    c->eip = 0x60203d8u; recomp_jump(c, 0x60203dbu); return;
}

void fn_060203db(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x20u), (uint8_t)((uint8_t)c->r[0]));  /* 060203db MOV byte ptr [EBX + 0x20],AL */
    c->eip = 0x60203dbu; recomp_jump(c, 0x60203deu); return;
}

void fn_060203de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 060203de MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x60203deu; recomp_jump(c, 0x60203e1u); return;
}

void fn_060203e1(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 060203e1 MOV BL,0x1 */
    c->eip = 0x60203e1u; recomp_jump(c, 0x60203e3u); return;
}

void fn_060203e3(X86 *RECOMP_CTX c) {
    {   /* 060203e3 CMP byte ptr [EAX + 0x20],BL */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    c->eip = 0x60203e3u; recomp_jump(c, 0x60203e6u); return;
}

void fn_060203e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60203e6u; recomp_jump(c, 0x60204ebu); return; }  /* 060203e6 JNE 0x60204eb */
    c->eip = 0x60203e6u; recomp_jump(c, 0x60203ecu); return;
}

void fn_060203ec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060203ec MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60203ecu; recomp_jump(c, 0x60203efu); return;
}

void fn_060203ef(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 060203ef MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60203efu; recomp_jump(c, 0x60203f2u); return;
}

void fn_060203f2(X86 *RECOMP_CTX c) {
    {   /* 060203f2 CMP EDI,dword ptr [EDX + 0x4] */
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
    c->eip = 0x60203f2u; recomp_jump(c, 0x60203f5u); return;
}

void fn_060203f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60203f5u; recomp_jump(c, 0x60204e8u); return; }  /* 060203f5 JE 0x60204e8 */
    c->eip = 0x60203f5u; recomp_jump(c, 0x60203fbu); return;
}

void fn_060203fb(X86 *RECOMP_CTX c) {
    c->eip = 0x60203fbu; recomp_jump(c, 0x6020400u); return;  /* 060203fb JMP 0x6020400 */
}

void fn_06020400(X86 *RECOMP_CTX c) {
    {   /* 06020400 CMP byte ptr [EDI + 0x20],BL */
        uint32_t ad_ = (c->r[7] + 0x20u);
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
    c->eip = 0x6020400u; recomp_jump(c, 0x6020403u); return;
}

void fn_06020403(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020403u; recomp_jump(c, 0x60204e8u); return; }  /* 06020403 JNE 0x60204e8 */
    c->eip = 0x6020403u; recomp_jump(c, 0x6020409u); return;
}

void fn_06020409(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06020409 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6020409u; recomp_jump(c, 0x602040bu); return;
}

void fn_0602040b(X86 *RECOMP_CTX c) {
    {   /* 0602040b CMP EDI,EAX */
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
    c->eip = 0x602040bu; recomp_jump(c, 0x602040du); return;
}

void fn_0602040d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602040du; recomp_jump(c, 0x6020474u); return; }  /* 0602040d JNE 0x6020474 */
    c->eip = 0x602040du; recomp_jump(c, 0x602040fu); return;
}

void fn_0602040f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0602040f MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x602040fu; recomp_jump(c, 0x6020412u); return;
}

void fn_06020412(X86 *RECOMP_CTX c) {
    {   /* 06020412 CMP byte ptr [EAX + 0x20],0x0 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    c->eip = 0x6020412u; recomp_jump(c, 0x6020416u); return;
}

void fn_06020416(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020416u; recomp_jump(c, 0x602042bu); return; }  /* 06020416 JNE 0x602042b */
    c->eip = 0x6020416u; recomp_jump(c, 0x6020418u); return;
}

void fn_06020418(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 06020418 MOV byte ptr [EAX + 0x20],BL */
    c->eip = 0x6020418u; recomp_jump(c, 0x602041bu); return;
}

void fn_0602041b(X86 *RECOMP_CTX c) {
    {   /* 0602041b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602041bu; recomp_jump(c, 0x602041cu); return;
}

void fn_0602041c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x20u), (uint8_t)(0x0u));  /* 0602041c MOV byte ptr [ESI + 0x20],0x0 */
    c->eip = 0x602041cu; recomp_jump(c, 0x6020420u); return;
}

void fn_06020420(X86 *RECOMP_CTX c) {
    {   /* 06020420 CALL 0x6018eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020425u);
        recomp_call(c, 0x6018eb0u);
    }
    c->eip = 0x6020420u; recomp_jump(c, 0x6020425u); return;
}

void fn_06020425(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06020425 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6020425u; recomp_jump(c, 0x6020428u); return;
}

void fn_06020428(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020428 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020428u; recomp_jump(c, 0x602042bu); return;
}

void fn_0602042b(X86 *RECOMP_CTX c) {
    {   /* 0602042b CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x602042bu; recomp_jump(c, 0x602042fu); return;
}

void fn_0602042f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602042fu; recomp_jump(c, 0x60204a5u); return; }  /* 0602042f JNE 0x60204a5 */
    c->eip = 0x602042fu; recomp_jump(c, 0x6020431u); return;
}

void fn_06020431(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06020431 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6020431u; recomp_jump(c, 0x6020433u); return;
}

void fn_06020433(X86 *RECOMP_CTX c) {
    {   /* 06020433 CMP byte ptr [EDX + 0x20],BL */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x6020433u; recomp_jump(c, 0x6020436u); return;
}

void fn_06020436(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020436u; recomp_jump(c, 0x6020440u); return; }  /* 06020436 JNE 0x6020440 */
    c->eip = 0x6020436u; recomp_jump(c, 0x6020438u); return;
}

void fn_06020438(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06020438 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6020438u; recomp_jump(c, 0x602043bu); return;
}

void fn_0602043b(X86 *RECOMP_CTX c) {
    {   /* 0602043b CMP byte ptr [EDX + 0x20],BL */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x602043bu; recomp_jump(c, 0x602043eu); return;
}

void fn_0602043e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602043eu; recomp_jump(c, 0x60204a1u); return; }  /* 0602043e JE 0x60204a1 */
    c->eip = 0x602043eu; recomp_jump(c, 0x6020440u); return;
}

void fn_06020440(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06020440 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6020440u; recomp_jump(c, 0x6020443u); return;
}

void fn_06020443(X86 *RECOMP_CTX c) {
    {   /* 06020443 CMP byte ptr [EDX + 0x20],BL */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x6020443u; recomp_jump(c, 0x6020446u); return;
}

void fn_06020446(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020446u; recomp_jump(c, 0x602045du); return; }  /* 06020446 JNE 0x602045d */
    c->eip = 0x6020446u; recomp_jump(c, 0x6020448u); return;
}

void fn_06020448(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06020448 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6020448u; recomp_jump(c, 0x602044au); return;
}

void fn_0602044a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 0602044a MOV byte ptr [EDX + 0x20],BL */
    c->eip = 0x602044au; recomp_jump(c, 0x602044du); return;
}

void fn_0602044d(X86 *RECOMP_CTX c) {
    {   /* 0602044d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602044du; recomp_jump(c, 0x602044eu); return;
}

void fn_0602044e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)(0x0u));  /* 0602044e MOV byte ptr [EAX + 0x20],0x0 */
    c->eip = 0x602044eu; recomp_jump(c, 0x6020452u); return;
}

void fn_06020452(X86 *RECOMP_CTX c) {
    {   /* 06020452 CALL 0x6016bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020457u);
        recomp_call(c, 0x6016bf0u);
    }
    c->eip = 0x6020452u; recomp_jump(c, 0x6020457u); return;
}

void fn_06020457(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06020457 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6020457u; recomp_jump(c, 0x602045au); return;
}

void fn_0602045a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0602045a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x602045au; recomp_jump(c, 0x602045du); return;
}

void fn_0602045d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x20u))) & 0xffu);  /* 0602045d MOV DL,byte ptr [ESI + 0x20] */
    c->eip = 0x602045du; recomp_jump(c, 0x6020460u); return;
}

void fn_06020460(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)((uint8_t)c->r[2]));  /* 06020460 MOV byte ptr [EAX + 0x20],DL */
    c->eip = 0x6020460u; recomp_jump(c, 0x6020463u); return;
}

void fn_06020463(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 06020463 MOV byte ptr [ESI + 0x20],BL */
    c->eip = 0x6020463u; recomp_jump(c, 0x6020466u); return;
}

void fn_06020466(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06020466 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6020466u; recomp_jump(c, 0x6020469u); return;
}

void fn_06020469(X86 *RECOMP_CTX c) {
    {   /* 06020469 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020469u; recomp_jump(c, 0x602046au); return;
}

void fn_0602046a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 0602046a MOV byte ptr [EAX + 0x20],BL */
    c->eip = 0x602046au; recomp_jump(c, 0x602046du); return;
}

void fn_0602046d(X86 *RECOMP_CTX c) {
    {   /* 0602046d CALL 0x6018eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020472u);
        recomp_call(c, 0x6018eb0u);
    }
    c->eip = 0x602046du; recomp_jump(c, 0x6020472u); return;
}

void fn_06020472(X86 *RECOMP_CTX c) {
    c->eip = 0x6020472u; recomp_jump(c, 0x60204e8u); return;  /* 06020472 JMP 0x60204e8 */
}

void fn_06020474(X86 *RECOMP_CTX c) {
    {   /* 06020474 CMP byte ptr [EAX + 0x20],0x0 */
        uint32_t ad_ = (c->r[0] + 0x20u);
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
    c->eip = 0x6020474u; recomp_jump(c, 0x6020478u); return;
}

void fn_06020478(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020478u; recomp_jump(c, 0x602048cu); return; }  /* 06020478 JNE 0x602048c */
    c->eip = 0x6020478u; recomp_jump(c, 0x602047au); return;
}

void fn_0602047a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 0602047a MOV byte ptr [EAX + 0x20],BL */
    c->eip = 0x602047au; recomp_jump(c, 0x602047du); return;
}

void fn_0602047d(X86 *RECOMP_CTX c) {
    {   /* 0602047d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602047du; recomp_jump(c, 0x602047eu); return;
}

void fn_0602047e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x20u), (uint8_t)(0x0u));  /* 0602047e MOV byte ptr [ESI + 0x20],0x0 */
    c->eip = 0x602047eu; recomp_jump(c, 0x6020482u); return;
}

void fn_06020482(X86 *RECOMP_CTX c) {
    {   /* 06020482 CALL 0x6016bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020487u);
        recomp_call(c, 0x6016bf0u);
    }
    c->eip = 0x6020482u; recomp_jump(c, 0x6020487u); return;
}

void fn_06020487(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06020487 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6020487u; recomp_jump(c, 0x6020489u); return;
}

void fn_06020489(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020489 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020489u; recomp_jump(c, 0x602048cu); return;
}

void fn_0602048c(X86 *RECOMP_CTX c) {
    {   /* 0602048c CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x602048cu; recomp_jump(c, 0x6020490u); return;
}

void fn_06020490(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020490u; recomp_jump(c, 0x60204a5u); return; }  /* 06020490 JNE 0x60204a5 */
    c->eip = 0x6020490u; recomp_jump(c, 0x6020492u); return;
}

void fn_06020492(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06020492 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6020492u; recomp_jump(c, 0x6020495u); return;
}

void fn_06020495(X86 *RECOMP_CTX c) {
    {   /* 06020495 CMP byte ptr [EDX + 0x20],BL */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x6020495u; recomp_jump(c, 0x6020498u); return;
}

void fn_06020498(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020498u; recomp_jump(c, 0x60204b8u); return; }  /* 06020498 JNE 0x60204b8 */
    c->eip = 0x6020498u; recomp_jump(c, 0x602049au); return;
}

void fn_0602049a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0602049a MOV EDX,dword ptr [EAX] */
    c->eip = 0x602049au; recomp_jump(c, 0x602049cu); return;
}

void fn_0602049c(X86 *RECOMP_CTX c) {
    {   /* 0602049c CMP byte ptr [EDX + 0x20],BL */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x602049cu; recomp_jump(c, 0x602049fu); return;
}

void fn_0602049f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602049fu; recomp_jump(c, 0x60204b8u); return; }  /* 0602049f JNE 0x60204b8 */
    c->eip = 0x602049fu; recomp_jump(c, 0x60204a1u); return;
}

void fn_060204a1(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)(0x0u));  /* 060204a1 MOV byte ptr [EAX + 0x20],0x0 */
    c->eip = 0x60204a1u; recomp_jump(c, 0x60204a5u); return;
}

void fn_060204a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 060204a5 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x60204a5u; recomp_jump(c, 0x60204a8u); return;
}

void fn_060204a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 060204a8 MOV EDI,ESI */
    c->eip = 0x60204a8u; recomp_jump(c, 0x60204aau); return;
}

void fn_060204aa(X86 *RECOMP_CTX c) {
    {   /* 060204aa CMP EDI,dword ptr [EAX + 0x4] */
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
    c->eip = 0x60204aau; recomp_jump(c, 0x60204adu); return;
}

void fn_060204ad(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 060204ad MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x60204adu; recomp_jump(c, 0x60204b0u); return;
}

void fn_060204b0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60204b0u; recomp_jump(c, 0x6020400u); return; }  /* 060204b0 JNE 0x6020400 */
    c->eip = 0x60204b0u; recomp_jump(c, 0x60204b6u); return;
}

void fn_060204b6(X86 *RECOMP_CTX c) {
    c->eip = 0x60204b6u; recomp_jump(c, 0x60204e8u); return;  /* 060204b6 JMP 0x60204e8 */
}

void fn_060204b8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060204b8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60204b8u; recomp_jump(c, 0x60204bau); return;
}

void fn_060204ba(X86 *RECOMP_CTX c) {
    {   /* 060204ba CMP byte ptr [EDX + 0x20],BL */
        uint32_t ad_ = (c->r[2] + 0x20u);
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
    c->eip = 0x60204bau; recomp_jump(c, 0x60204bdu); return;
}

void fn_060204bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60204bdu; recomp_jump(c, 0x60204d4u); return; }  /* 060204bd JNE 0x60204d4 */
    c->eip = 0x60204bdu; recomp_jump(c, 0x60204bfu); return;
}

void fn_060204bf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 060204bf MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x60204bfu; recomp_jump(c, 0x60204c2u); return;
}

void fn_060204c2(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 060204c2 MOV byte ptr [EDX + 0x20],BL */
    c->eip = 0x60204c2u; recomp_jump(c, 0x60204c5u); return;
}

void fn_060204c5(X86 *RECOMP_CTX c) {
    {   /* 060204c5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60204c5u; recomp_jump(c, 0x60204c6u); return;
}

void fn_060204c6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)(0x0u));  /* 060204c6 MOV byte ptr [EAX + 0x20],0x0 */
    c->eip = 0x60204c6u; recomp_jump(c, 0x60204cau); return;
}

void fn_060204ca(X86 *RECOMP_CTX c) {
    {   /* 060204ca CALL 0x6018eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60204cfu);
        recomp_call(c, 0x6018eb0u);
    }
    c->eip = 0x60204cau; recomp_jump(c, 0x60204cfu); return;
}

void fn_060204cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060204cf MOV EAX,dword ptr [ESI] */
    c->eip = 0x60204cfu; recomp_jump(c, 0x60204d1u); return;
}

void fn_060204d1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060204d1 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60204d1u; recomp_jump(c, 0x60204d4u); return;
}

void fn_060204d4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x20u))) & 0xffu);  /* 060204d4 MOV DL,byte ptr [ESI + 0x20] */
    c->eip = 0x60204d4u; recomp_jump(c, 0x60204d7u); return;
}

void fn_060204d7(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)((uint8_t)c->r[2]));  /* 060204d7 MOV byte ptr [EAX + 0x20],DL */
    c->eip = 0x60204d7u; recomp_jump(c, 0x60204dau); return;
}

void fn_060204da(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 060204da MOV byte ptr [ESI + 0x20],BL */
    c->eip = 0x60204dau; recomp_jump(c, 0x60204ddu); return;
}

void fn_060204dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 060204dd MOV EAX,dword ptr [EAX] */
    c->eip = 0x60204ddu; recomp_jump(c, 0x60204dfu); return;
}

void fn_060204df(X86 *RECOMP_CTX c) {
    {   /* 060204df PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60204dfu; recomp_jump(c, 0x60204e0u); return;
}

void fn_060204e0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 060204e0 MOV byte ptr [EAX + 0x20],BL */
    c->eip = 0x60204e0u; recomp_jump(c, 0x60204e3u); return;
}

void fn_060204e3(X86 *RECOMP_CTX c) {
    {   /* 060204e3 CALL 0x6016bf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60204e8u);
        recomp_call(c, 0x6016bf0u);
    }
    c->eip = 0x60204e3u; recomp_jump(c, 0x60204e8u); return;
}

void fn_060204e8(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x20u), (uint8_t)((uint8_t)c->r[3]));  /* 060204e8 MOV byte ptr [EDI + 0x20],BL */
    c->eip = 0x60204e8u; recomp_jump(c, 0x60204ebu); return;
}

void fn_060204eb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060204eb MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60204ebu; recomp_jump(c, 0x60204eeu); return;
}

void fn_060204ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x14u));  /* 060204ee MOV EAX,dword ptr [ECX + 0x14] */
    c->eip = 0x60204eeu; recomp_jump(c, 0x60204f1u); return;
}

void fn_060204f1(X86 *RECOMP_CTX c) {
    {   /* 060204f1 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60204f1u; recomp_jump(c, 0x60204f3u); return;
}

void fn_060204f3(X86 *RECOMP_CTX c) {
    {   /* 060204f3 CMP EAX,ESI */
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
    c->eip = 0x60204f3u; recomp_jump(c, 0x60204f5u); return;
}

void fn_060204f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60204f5u; recomp_jump(c, 0x6020500u); return; }  /* 060204f5 JE 0x6020500 */
    c->eip = 0x60204f5u; recomp_jump(c, 0x60204f7u); return;
}

void fn_060204f7(X86 *RECOMP_CTX c) {
    {   /* 060204f7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60204f7u; recomp_jump(c, 0x60204f8u); return;
}

void fn_060204f8(X86 *RECOMP_CTX c) {
    {   /* 060204f8 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60204fdu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60204f8u; recomp_jump(c, 0x60204fdu); return;
}

void fn_060204fd(X86 *RECOMP_CTX c) {
    {   /* 060204fd ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60204fdu; recomp_jump(c, 0x6020500u); return;
}

void fn_06020500(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 06020500 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x6020500u; recomp_jump(c, 0x6020503u); return;
}

void fn_06020503(X86 *RECOMP_CTX c) {
    {   /* 06020503 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020503u; recomp_jump(c, 0x6020504u); return;
}

void fn_06020504(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[6]));  /* 06020504 MOV dword ptr [EAX + 0x14],ESI */
    c->eip = 0x6020504u; recomp_jump(c, 0x6020507u); return;
}

void fn_06020507(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 06020507 MOV dword ptr [EAX + 0x18],ESI */
    c->eip = 0x6020507u; recomp_jump(c, 0x602050au); return;
}

void fn_0602050a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[6]));  /* 0602050a MOV dword ptr [EAX + 0x1c],ESI */
    c->eip = 0x602050au; recomp_jump(c, 0x602050du); return;
}

void fn_0602050d(X86 *RECOMP_CTX c) {
    {   /* 0602050d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020512u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602050du; recomp_jump(c, 0x6020512u); return;
}

void fn_06020512(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020512 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020512u; recomp_jump(c, 0x6020515u); return;
}

void fn_06020515(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 06020515 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x6020515u; recomp_jump(c, 0x6020518u); return;
}

void fn_06020518(X86 *RECOMP_CTX c) {
    {   /* 06020518 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020518u; recomp_jump(c, 0x602051bu); return;
}

void fn_0602051b(X86 *RECOMP_CTX c) {
    {   /* 0602051b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x602051bu; recomp_jump(c, 0x602051cu); return;
}

void fn_0602051c(X86 *RECOMP_CTX c) {
    {   /* 0602051c CMP EAX,ESI */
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
    c->eip = 0x602051cu; recomp_jump(c, 0x602051eu); return;
}

void fn_0602051e(X86 *RECOMP_CTX c) {
    {   /* 0602051e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602051eu; recomp_jump(c, 0x602051fu); return;
}

void fn_0602051f(X86 *RECOMP_CTX c) {
    {   /* 0602051f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x602051fu; recomp_jump(c, 0x6020520u); return;
}

void fn_06020520(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x6020520u; recomp_jump(c, 0x6020528u); return; }  /* 06020520 JBE 0x6020528 */
    c->eip = 0x6020520u; recomp_jump(c, 0x6020522u); return;
}

void fn_06020522(X86 *RECOMP_CTX c) {
    {   /* 06020522 ADD EAX,-0x1 */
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
    c->eip = 0x6020522u; recomp_jump(c, 0x6020525u); return;
}

void fn_06020525(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 06020525 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x6020525u; recomp_jump(c, 0x6020528u); return;
}

void fn_06020528(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06020528 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6020528u; recomp_jump(c, 0x602052bu); return;
}

void fn_0602052b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0602052b MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x602052bu; recomp_jump(c, 0x602052eu); return;
}

void fn_0602052e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0602052e MOV dword ptr [EAX],EDX */
    c->eip = 0x602052eu; recomp_jump(c, 0x6020530u); return;
}

void fn_06020530(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06020530 MOV ESP,EBP */
    c->eip = 0x6020530u; recomp_jump(c, 0x6020532u); return;
}

void fn_06020532(X86 *RECOMP_CTX c) {
    {   /* 06020532 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6020532u; recomp_jump(c, 0x6020533u); return;
}

void fn_06020533(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06020533 RET 0x8 */
}

void fn_06020540(X86 *RECOMP_CTX c) {
    {   /* 06020540 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020540u; recomp_jump(c, 0x6020541u); return;
}

void fn_06020541(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06020541 MOV EBP,ESP */
    c->eip = 0x6020541u; recomp_jump(c, 0x6020543u); return;
}

void fn_06020543(X86 *RECOMP_CTX c) {
    {   /* 06020543 SUB ESP,0x50 */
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
    c->eip = 0x6020543u; recomp_jump(c, 0x6020546u); return;
}

void fn_06020546(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 06020546 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6020546u; recomp_jump(c, 0x6020549u); return;
}

void fn_06020549(X86 *RECOMP_CTX c) {
    {   /* 06020549 CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x6020549u; recomp_jump(c, 0x602054du); return;
}

void fn_0602054d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0602054d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x602054du; recomp_jump(c, 0x6020550u); return;
}

void fn_06020550(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6020550u; recomp_jump(c, 0x6020592u); return; }  /* 06020550 JE 0x6020592 */
    c->eip = 0x6020550u; recomp_jump(c, 0x6020552u); return;
}

void fn_06020552(X86 *RECOMP_CTX c) {
    {   /* 06020552 PUSH 0x60d8c68 */
        uint32_t v_ = 0x60d8c68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020552u; recomp_jump(c, 0x6020557u); return;
}

void fn_06020557(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06020557 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6020557u; recomp_jump(c, 0x602055au); return;
}

void fn_0602055a(X86 *RECOMP_CTX c) {
    {   /* 0602055a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020560u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602055au; recomp_jump(c, 0x6020560u); return;
}

void fn_06020560(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06020560 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6020560u; recomp_jump(c, 0x6020563u); return;
}

void fn_06020563(X86 *RECOMP_CTX c) {
    {   /* 06020563 CALL dword ptr [0x60d72f0] */
        uint32_t t_ = rd32(0x60d72f0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020569u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020563u; recomp_jump(c, 0x6020569u); return;
}

void fn_06020569(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 06020569 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6020569u; recomp_jump(c, 0x602056cu); return;
}

void fn_0602056c(X86 *RECOMP_CTX c) {
    {   /* 0602056c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602056cu; recomp_jump(c, 0x602056du); return;
}

void fn_0602056d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 0602056d LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x602056du; recomp_jump(c, 0x6020570u); return;
}

void fn_06020570(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x60d7724u));  /* 06020570 MOV dword ptr [EBP + -0x50],0x60d7724 */
    c->eip = 0x6020570u; recomp_jump(c, 0x6020577u); return;
}

void fn_06020577(X86 *RECOMP_CTX c) {
    {   /* 06020577 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x602057du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020577u; recomp_jump(c, 0x602057du); return;
}

void fn_0602057d(X86 *RECOMP_CTX c) {
    {   /* 0602057d PUSH 0x60e8840 */
        uint32_t v_ = 0x60e8840u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602057du; recomp_jump(c, 0x6020582u); return;
}

void fn_06020582(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffb0u);  /* 06020582 LEA ECX,dword ptr [EBP + -0x50] */
    c->eip = 0x6020582u; recomp_jump(c, 0x6020585u); return;
}

void fn_06020585(X86 *RECOMP_CTX c) {
    {   /* 06020585 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020585u; recomp_jump(c, 0x6020586u); return;
}

void fn_06020586(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb0u), (uint32_t)(0x60d8b70u));  /* 06020586 MOV dword ptr [EBP + -0x50],0x60d8b70 */
    c->eip = 0x6020586u; recomp_jump(c, 0x602058du); return;
}

void fn_0602058d(X86 *RECOMP_CTX c) {
    {   /* 0602058d CALL 0x60d02f6 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020592u);
        recomp_call(c, 0x60d02f6u);
        recomp_unknown_call(c, 0x6020592u); return;
    }
}

void fn_06020592(X86 *RECOMP_CTX c) {
    {   /* 06020592 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020592u; recomp_jump(c, 0x6020593u); return;
}

void fn_06020593(X86 *RECOMP_CTX c) {
    {   /* 06020593 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020593u; recomp_jump(c, 0x6020594u); return;
}

void fn_06020594(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06020594 MOV EBX,EAX */
    c->eip = 0x6020594u; recomp_jump(c, 0x6020596u); return;
}

void fn_06020596(X86 *RECOMP_CTX c) {
    {   /* 06020596 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020596u; recomp_jump(c, 0x6020597u); return;
}

void fn_06020597(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 06020597 LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6020597u; recomp_jump(c, 0x602059au); return;
}

void fn_0602059a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0602059a MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x602059au; recomp_jump(c, 0x602059du); return;
}

void fn_0602059d(X86 *RECOMP_CTX c) {
    {   /* 0602059d CALL 0x6017210 */
        c->r[4] -= 4; wr32(c->r[4], 0x60205a2u);
        recomp_call(c, 0x6017210u);
    }
    c->eip = 0x602059du; recomp_jump(c, 0x60205a2u); return;
}

void fn_060205a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060205a2 MOV EAX,dword ptr [EBX] */
    c->eip = 0x60205a2u; recomp_jump(c, 0x60205a4u); return;
}

void fn_060205a4(X86 *RECOMP_CTX c) {
    {   /* 060205a4 CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x60205a4u; recomp_jump(c, 0x60205a8u); return;
}

void fn_060205a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60205a8u; recomp_jump(c, 0x60205afu); return; }  /* 060205a8 JE 0x60205af */
    c->eip = 0x60205a8u; recomp_jump(c, 0x60205aau); return;
}

void fn_060205aa(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 060205aa MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x60205aau; recomp_jump(c, 0x60205adu); return;
}

void fn_060205ad(X86 *RECOMP_CTX c) {
    c->eip = 0x60205adu; recomp_jump(c, 0x60205c6u); return;  /* 060205ad JMP 0x60205c6 */
}

void fn_060205af(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 060205af MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x60205afu; recomp_jump(c, 0x60205b2u); return;
}

void fn_060205b2(X86 *RECOMP_CTX c) {
    {   /* 060205b2 CMP byte ptr [EDX + 0x39],0x0 */
        uint32_t ad_ = (c->r[2] + 0x39u);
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
    c->eip = 0x60205b2u; recomp_jump(c, 0x60205b6u); return;
}

void fn_060205b6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60205b6u; recomp_jump(c, 0x60205bcu); return; }  /* 060205b6 JE 0x60205bc */
    c->eip = 0x60205b6u; recomp_jump(c, 0x60205b8u); return;
}

void fn_060205b8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060205b8 MOV EDI,EAX */
    c->eip = 0x60205b8u; recomp_jump(c, 0x60205bau); return;
}

void fn_060205ba(X86 *RECOMP_CTX c) {
    c->eip = 0x60205bau; recomp_jump(c, 0x60205c6u); return;  /* 060205ba JMP 0x60205c6 */
}

void fn_060205bc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 060205bc MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60205bcu; recomp_jump(c, 0x60205bfu); return;
}

void fn_060205bf(X86 *RECOMP_CTX c) {
    {   /* 060205bf CMP ECX,EBX */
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
    c->eip = 0x60205bfu; recomp_jump(c, 0x60205c1u); return;
}

void fn_060205c1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 060205c1 MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x60205c1u; recomp_jump(c, 0x60205c4u); return;
}

void fn_060205c4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60205c4u; recomp_jump(c, 0x6020634u); return; }  /* 060205c4 JNE 0x6020634 */
    c->eip = 0x60205c4u; recomp_jump(c, 0x60205c6u); return;
}

void fn_060205c6(X86 *RECOMP_CTX c) {
    {   /* 060205c6 CMP byte ptr [EDI + 0x39],0x0 */
        uint32_t ad_ = (c->r[7] + 0x39u);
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
    c->eip = 0x60205c6u; recomp_jump(c, 0x60205cau); return;
}

void fn_060205ca(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 060205ca MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x60205cau; recomp_jump(c, 0x60205cdu); return;
}

void fn_060205cd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60205cdu; recomp_jump(c, 0x60205d2u); return; }  /* 060205cd JNE 0x60205d2 */
    c->eip = 0x60205cdu; recomp_jump(c, 0x60205cfu); return;
}

void fn_060205cf(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 060205cf MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x60205cfu; recomp_jump(c, 0x60205d2u); return;
}

void fn_060205d2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060205d2 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60205d2u; recomp_jump(c, 0x60205d5u); return;
}

void fn_060205d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 060205d5 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x60205d5u; recomp_jump(c, 0x60205d8u); return;
}

void fn_060205d8(X86 *RECOMP_CTX c) {
    {   /* 060205d8 CMP dword ptr [EAX + 0x4],EBX */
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
    c->eip = 0x60205d8u; recomp_jump(c, 0x60205dbu); return;
}

void fn_060205db(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60205dbu; recomp_jump(c, 0x60205e2u); return; }  /* 060205db JNE 0x60205e2 */
    c->eip = 0x60205dbu; recomp_jump(c, 0x60205ddu); return;
}

void fn_060205dd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 060205dd MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x60205ddu; recomp_jump(c, 0x60205e0u); return;
}

void fn_060205e0(X86 *RECOMP_CTX c) {
    c->eip = 0x60205e0u; recomp_jump(c, 0x60205edu); return;  /* 060205e0 JMP 0x60205ed */
}

void fn_060205e2(X86 *RECOMP_CTX c) {
    {   /* 060205e2 CMP dword ptr [ESI],EBX */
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
    c->eip = 0x60205e2u; recomp_jump(c, 0x60205e4u); return;
}

void fn_060205e4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60205e4u; recomp_jump(c, 0x60205eau); return; }  /* 060205e4 JNE 0x60205ea */
    c->eip = 0x60205e4u; recomp_jump(c, 0x60205e6u); return;
}

void fn_060205e6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 060205e6 MOV dword ptr [ESI],EDI */
    c->eip = 0x60205e6u; recomp_jump(c, 0x60205e8u); return;
}

void fn_060205e8(X86 *RECOMP_CTX c) {
    c->eip = 0x60205e8u; recomp_jump(c, 0x60205edu); return;  /* 060205e8 JMP 0x60205ed */
}

void fn_060205ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 060205ea MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x60205eau; recomp_jump(c, 0x60205edu); return;
}

void fn_060205ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 060205ed MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x60205edu; recomp_jump(c, 0x60205f0u); return;
}

void fn_060205f0(X86 *RECOMP_CTX c) {
    {   /* 060205f0 CMP dword ptr [EAX],EBX */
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
    c->eip = 0x60205f0u; recomp_jump(c, 0x60205f2u); return;
}

void fn_060205f2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60205f2u; recomp_jump(c, 0x602060du); return; }  /* 060205f2 JNE 0x602060d */
    c->eip = 0x60205f2u; recomp_jump(c, 0x60205f4u); return;
}

void fn_060205f4(X86 *RECOMP_CTX c) {
    {   /* 060205f4 CMP byte ptr [EDI + 0x39],0x0 */
        uint32_t ad_ = (c->r[7] + 0x39u);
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
    c->eip = 0x60205f4u; recomp_jump(c, 0x60205f8u); return;
}

void fn_060205f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60205f8u; recomp_jump(c, 0x60205feu); return; }  /* 060205f8 JE 0x60205fe */
    c->eip = 0x60205f8u; recomp_jump(c, 0x60205fau); return;
}

void fn_060205fa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060205fa MOV EAX,ESI */
    c->eip = 0x60205fau; recomp_jump(c, 0x60205fcu); return;
}

void fn_060205fc(X86 *RECOMP_CTX c) {
    c->eip = 0x60205fcu; recomp_jump(c, 0x6020608u); return;  /* 060205fc JMP 0x6020608 */
}

void fn_060205fe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060205fe MOV ECX,EDI */
    c->eip = 0x60205feu; recomp_jump(c, 0x6020600u); return;
}

void fn_06020600(X86 *RECOMP_CTX c) {
    {   /* 06020600 CALL 0x6017180 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020605u);
        recomp_call(c, 0x6017180u);
    }
    c->eip = 0x6020600u; recomp_jump(c, 0x6020605u); return;
}

void fn_06020605(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020605 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020605u; recomp_jump(c, 0x6020608u); return;
}

void fn_06020608(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06020608 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6020608u; recomp_jump(c, 0x602060bu); return;
}

void fn_0602060b(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 0602060b MOV dword ptr [EDX],EAX */
    c->eip = 0x602060bu; recomp_jump(c, 0x602060du); return;
}

void fn_0602060d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x4u));  /* 0602060d MOV ECX,dword ptr [ECX + 0x4] */
    c->eip = 0x602060du; recomp_jump(c, 0x6020610u); return;
}

void fn_06020610(X86 *RECOMP_CTX c) {
    {   /* 06020610 CMP dword ptr [ECX + 0x8],EBX */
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
    c->eip = 0x6020610u; recomp_jump(c, 0x6020613u); return;
}

void fn_06020613(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 06020613 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x6020613u; recomp_jump(c, 0x6020616u); return;
}

void fn_06020616(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020616u; recomp_jump(c, 0x602068eu); return; }  /* 06020616 JNE 0x602068e */
    c->eip = 0x6020616u; recomp_jump(c, 0x6020618u); return;
}

void fn_06020618(X86 *RECOMP_CTX c) {
    {   /* 06020618 CMP byte ptr [EDI + 0x39],0x0 */
        uint32_t ad_ = (c->r[7] + 0x39u);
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
    c->eip = 0x6020618u; recomp_jump(c, 0x602061cu); return;
}

void fn_0602061c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602061cu; recomp_jump(c, 0x6020625u); return; }  /* 0602061c JE 0x6020625 */
    c->eip = 0x602061cu; recomp_jump(c, 0x602061eu); return;
}

void fn_0602061e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0602061e MOV EAX,ESI */
    c->eip = 0x602061eu; recomp_jump(c, 0x6020620u); return;
}

void fn_06020620(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 06020620 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x6020620u; recomp_jump(c, 0x6020623u); return;
}

void fn_06020623(X86 *RECOMP_CTX c) {
    c->eip = 0x6020623u; recomp_jump(c, 0x602068eu); return;  /* 06020623 JMP 0x602068e */
}

void fn_06020625(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020625 MOV ECX,EDI */
    c->eip = 0x6020625u; recomp_jump(c, 0x6020627u); return;
}

void fn_06020627(X86 *RECOMP_CTX c) {
    {   /* 06020627 CALL 0x6017160 */
        c->r[4] -= 4; wr32(c->r[4], 0x602062cu);
        recomp_call(c, 0x6017160u);
    }
    c->eip = 0x6020627u; recomp_jump(c, 0x602062cu); return;
}

void fn_0602062c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 0602062c MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x602062cu; recomp_jump(c, 0x602062fu); return;
}

void fn_0602062f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0602062f MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x602062fu; recomp_jump(c, 0x6020632u); return;
}

void fn_06020632(X86 *RECOMP_CTX c) {
    c->eip = 0x6020632u; recomp_jump(c, 0x602068eu); return;  /* 06020632 JMP 0x602068e */
}

void fn_06020634(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 06020634 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6020634u; recomp_jump(c, 0x6020637u); return;
}

void fn_06020637(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 06020637 MOV EAX,dword ptr [EBX] */
    c->eip = 0x6020637u; recomp_jump(c, 0x6020639u); return;
}

void fn_06020639(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 06020639 MOV dword ptr [ECX],EAX */
    c->eip = 0x6020639u; recomp_jump(c, 0x602063bu); return;
}

void fn_0602063b(X86 *RECOMP_CTX c) {
    {   /* 0602063b CMP ECX,dword ptr [EBX + 0x8] */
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
    c->eip = 0x602063bu; recomp_jump(c, 0x602063eu); return;
}

void fn_0602063e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602063eu; recomp_jump(c, 0x6020644u); return; }  /* 0602063e JNE 0x6020644 */
    c->eip = 0x602063eu; recomp_jump(c, 0x6020640u); return;
}

void fn_06020640(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020640 MOV ESI,ECX */
    c->eip = 0x6020640u; recomp_jump(c, 0x6020642u); return;
}

void fn_06020642(X86 *RECOMP_CTX c) {
    c->eip = 0x6020642u; recomp_jump(c, 0x602065eu); return;  /* 06020642 JMP 0x602065e */
}

void fn_06020644(X86 *RECOMP_CTX c) {
    {   /* 06020644 CMP byte ptr [EDI + 0x39],0x0 */
        uint32_t ad_ = (c->r[7] + 0x39u);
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
    c->eip = 0x6020644u; recomp_jump(c, 0x6020648u); return;
}

void fn_06020648(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x4u));  /* 06020648 MOV ESI,dword ptr [ECX + 0x4] */
    c->eip = 0x6020648u; recomp_jump(c, 0x602064bu); return;
}

void fn_0602064b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602064bu; recomp_jump(c, 0x6020650u); return; }  /* 0602064b JNE 0x6020650 */
    c->eip = 0x602064bu; recomp_jump(c, 0x602064du); return;
}

void fn_0602064d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 0602064d MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x602064du; recomp_jump(c, 0x6020650u); return;
}

void fn_06020650(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 06020650 MOV dword ptr [ESI],EDI */
    c->eip = 0x6020650u; recomp_jump(c, 0x6020652u); return;
}

void fn_06020652(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 06020652 MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x6020652u; recomp_jump(c, 0x6020655u); return;
}

void fn_06020655(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[2]));  /* 06020655 MOV dword ptr [ECX + 0x8],EDX */
    c->eip = 0x6020655u; recomp_jump(c, 0x6020658u); return;
}

void fn_06020658(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 06020658 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x6020658u; recomp_jump(c, 0x602065bu); return;
}

void fn_0602065b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0602065b MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x602065bu; recomp_jump(c, 0x602065eu); return;
}

void fn_0602065e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0602065e MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x602065eu; recomp_jump(c, 0x6020661u); return;
}

void fn_06020661(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x4u));  /* 06020661 MOV EAX,dword ptr [EDX + 0x4] */
    c->eip = 0x6020661u; recomp_jump(c, 0x6020664u); return;
}

void fn_06020664(X86 *RECOMP_CTX c) {
    {   /* 06020664 CMP dword ptr [EAX + 0x4],EBX */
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
    c->eip = 0x6020664u; recomp_jump(c, 0x6020667u); return;
}

void fn_06020667(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020667u; recomp_jump(c, 0x602066eu); return; }  /* 06020667 JNE 0x602066e */
    c->eip = 0x6020667u; recomp_jump(c, 0x6020669u); return;
}

void fn_06020669(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 06020669 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x6020669u; recomp_jump(c, 0x602066cu); return;
}

void fn_0602066c(X86 *RECOMP_CTX c) {
    c->eip = 0x602066cu; recomp_jump(c, 0x602067cu); return;  /* 0602066c JMP 0x602067c */
}

void fn_0602066e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0602066e MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x602066eu; recomp_jump(c, 0x6020671u); return;
}

void fn_06020671(X86 *RECOMP_CTX c) {
    {   /* 06020671 CMP dword ptr [EAX],EBX */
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
    c->eip = 0x6020671u; recomp_jump(c, 0x6020673u); return;
}

void fn_06020673(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020673u; recomp_jump(c, 0x6020679u); return; }  /* 06020673 JNE 0x6020679 */
    c->eip = 0x6020673u; recomp_jump(c, 0x6020675u); return;
}

void fn_06020675(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06020675 MOV dword ptr [EAX],ECX */
    c->eip = 0x6020675u; recomp_jump(c, 0x6020677u); return;
}

void fn_06020677(X86 *RECOMP_CTX c) {
    c->eip = 0x6020677u; recomp_jump(c, 0x602067cu); return;  /* 06020677 JMP 0x602067c */
}

void fn_06020679(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 06020679 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x6020679u; recomp_jump(c, 0x602067cu); return;
}

void fn_0602067c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0602067c MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x602067cu; recomp_jump(c, 0x602067fu); return;
}

void fn_0602067f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 0602067f MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x602067fu; recomp_jump(c, 0x6020682u); return;
}

void fn_06020682(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[3] + 0x38u))) & 0xffu);  /* 06020682 MOV DL,byte ptr [EBX + 0x38] */
    c->eip = 0x6020682u; recomp_jump(c, 0x6020685u); return;
}

void fn_06020685(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x38u))) & 0xffu);  /* 06020685 MOV AL,byte ptr [ECX + 0x38] */
    c->eip = 0x6020685u; recomp_jump(c, 0x6020688u); return;
}

void fn_06020688(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x38u), (uint8_t)((uint8_t)c->r[2]));  /* 06020688 MOV byte ptr [ECX + 0x38],DL */
    c->eip = 0x6020688u; recomp_jump(c, 0x602068bu); return;
}

void fn_0602068b(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x38u), (uint8_t)((uint8_t)c->r[0]));  /* 0602068b MOV byte ptr [EBX + 0x38],AL */
    c->eip = 0x602068bu; recomp_jump(c, 0x602068eu); return;
}

void fn_0602068e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0602068e MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x602068eu; recomp_jump(c, 0x6020691u); return;
}

void fn_06020691(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 06020691 MOV BL,0x1 */
    c->eip = 0x6020691u; recomp_jump(c, 0x6020693u); return;
}

void fn_06020693(X86 *RECOMP_CTX c) {
    {   /* 06020693 CMP byte ptr [EAX + 0x38],BL */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    c->eip = 0x6020693u; recomp_jump(c, 0x6020696u); return;
}

void fn_06020696(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020696u; recomp_jump(c, 0x602079bu); return; }  /* 06020696 JNE 0x602079b */
    c->eip = 0x6020696u; recomp_jump(c, 0x602069cu); return;
}

void fn_0602069c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0602069c MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x602069cu; recomp_jump(c, 0x602069fu); return;
}

void fn_0602069f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0602069f MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x602069fu; recomp_jump(c, 0x60206a2u); return;
}

void fn_060206a2(X86 *RECOMP_CTX c) {
    {   /* 060206a2 CMP EDI,dword ptr [EDX + 0x4] */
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
    c->eip = 0x60206a2u; recomp_jump(c, 0x60206a5u); return;
}

void fn_060206a5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60206a5u; recomp_jump(c, 0x6020798u); return; }  /* 060206a5 JE 0x6020798 */
    c->eip = 0x60206a5u; recomp_jump(c, 0x60206abu); return;
}

void fn_060206ab(X86 *RECOMP_CTX c) {
    c->eip = 0x60206abu; recomp_jump(c, 0x60206b0u); return;  /* 060206ab JMP 0x60206b0 */
}

void fn_060206b0(X86 *RECOMP_CTX c) {
    {   /* 060206b0 CMP byte ptr [EDI + 0x38],BL */
        uint32_t ad_ = (c->r[7] + 0x38u);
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
    c->eip = 0x60206b0u; recomp_jump(c, 0x60206b3u); return;
}

void fn_060206b3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60206b3u; recomp_jump(c, 0x6020798u); return; }  /* 060206b3 JNE 0x6020798 */
    c->eip = 0x60206b3u; recomp_jump(c, 0x60206b9u); return;
}

void fn_060206b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060206b9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x60206b9u; recomp_jump(c, 0x60206bbu); return;
}

void fn_060206bb(X86 *RECOMP_CTX c) {
    {   /* 060206bb CMP EDI,EAX */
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
    c->eip = 0x60206bbu; recomp_jump(c, 0x60206bdu); return;
}

void fn_060206bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60206bdu; recomp_jump(c, 0x6020724u); return; }  /* 060206bd JNE 0x6020724 */
    c->eip = 0x60206bdu; recomp_jump(c, 0x60206bfu); return;
}

void fn_060206bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 060206bf MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x60206bfu; recomp_jump(c, 0x60206c2u); return;
}

void fn_060206c2(X86 *RECOMP_CTX c) {
    {   /* 060206c2 CMP byte ptr [EAX + 0x38],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    c->eip = 0x60206c2u; recomp_jump(c, 0x60206c6u); return;
}

void fn_060206c6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60206c6u; recomp_jump(c, 0x60206dbu); return; }  /* 060206c6 JNE 0x60206db */
    c->eip = 0x60206c6u; recomp_jump(c, 0x60206c8u); return;
}

void fn_060206c8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 060206c8 MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x60206c8u; recomp_jump(c, 0x60206cbu); return;
}

void fn_060206cb(X86 *RECOMP_CTX c) {
    {   /* 060206cb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60206cbu; recomp_jump(c, 0x60206ccu); return;
}

void fn_060206cc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x38u), (uint8_t)(0x0u));  /* 060206cc MOV byte ptr [ESI + 0x38],0x0 */
    c->eip = 0x60206ccu; recomp_jump(c, 0x60206d0u); return;
}

void fn_060206d0(X86 *RECOMP_CTX c) {
    {   /* 060206d0 CALL 0x6018f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x60206d5u);
        recomp_call(c, 0x6018f40u);
    }
    c->eip = 0x60206d0u; recomp_jump(c, 0x60206d5u); return;
}

void fn_060206d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 060206d5 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x60206d5u; recomp_jump(c, 0x60206d8u); return;
}

void fn_060206d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060206d8 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60206d8u; recomp_jump(c, 0x60206dbu); return;
}

void fn_060206db(X86 *RECOMP_CTX c) {
    {   /* 060206db CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x60206dbu; recomp_jump(c, 0x60206dfu); return;
}

void fn_060206df(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60206dfu; recomp_jump(c, 0x6020755u); return; }  /* 060206df JNE 0x6020755 */
    c->eip = 0x60206dfu; recomp_jump(c, 0x60206e1u); return;
}

void fn_060206e1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060206e1 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60206e1u; recomp_jump(c, 0x60206e3u); return;
}

void fn_060206e3(X86 *RECOMP_CTX c) {
    {   /* 060206e3 CMP byte ptr [EDX + 0x38],BL */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x60206e3u; recomp_jump(c, 0x60206e6u); return;
}

void fn_060206e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60206e6u; recomp_jump(c, 0x60206f0u); return; }  /* 060206e6 JNE 0x60206f0 */
    c->eip = 0x60206e6u; recomp_jump(c, 0x60206e8u); return;
}

void fn_060206e8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 060206e8 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x60206e8u; recomp_jump(c, 0x60206ebu); return;
}

void fn_060206eb(X86 *RECOMP_CTX c) {
    {   /* 060206eb CMP byte ptr [EDX + 0x38],BL */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x60206ebu; recomp_jump(c, 0x60206eeu); return;
}

void fn_060206ee(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60206eeu; recomp_jump(c, 0x6020751u); return; }  /* 060206ee JE 0x6020751 */
    c->eip = 0x60206eeu; recomp_jump(c, 0x60206f0u); return;
}

void fn_060206f0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 060206f0 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x60206f0u; recomp_jump(c, 0x60206f3u); return;
}

void fn_060206f3(X86 *RECOMP_CTX c) {
    {   /* 060206f3 CMP byte ptr [EDX + 0x38],BL */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x60206f3u; recomp_jump(c, 0x60206f6u); return;
}

void fn_060206f6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60206f6u; recomp_jump(c, 0x602070du); return; }  /* 060206f6 JNE 0x602070d */
    c->eip = 0x60206f6u; recomp_jump(c, 0x60206f8u); return;
}

void fn_060206f8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060206f8 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60206f8u; recomp_jump(c, 0x60206fau); return;
}

void fn_060206fa(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 060206fa MOV byte ptr [EDX + 0x38],BL */
    c->eip = 0x60206fau; recomp_jump(c, 0x60206fdu); return;
}

void fn_060206fd(X86 *RECOMP_CTX c) {
    {   /* 060206fd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60206fdu; recomp_jump(c, 0x60206feu); return;
}

void fn_060206fe(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)(0x0u));  /* 060206fe MOV byte ptr [EAX + 0x38],0x0 */
    c->eip = 0x60206feu; recomp_jump(c, 0x6020702u); return;
}

void fn_06020702(X86 *RECOMP_CTX c) {
    {   /* 06020702 CALL 0x6016c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020707u);
        recomp_call(c, 0x6016c90u);
    }
    c->eip = 0x6020702u; recomp_jump(c, 0x6020707u); return;
}

void fn_06020707(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06020707 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6020707u; recomp_jump(c, 0x602070au); return;
}

void fn_0602070a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0602070a MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x602070au; recomp_jump(c, 0x602070du); return;
}

void fn_0602070d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x38u))) & 0xffu);  /* 0602070d MOV DL,byte ptr [ESI + 0x38] */
    c->eip = 0x602070du; recomp_jump(c, 0x6020710u); return;
}

void fn_06020710(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[2]));  /* 06020710 MOV byte ptr [EAX + 0x38],DL */
    c->eip = 0x6020710u; recomp_jump(c, 0x6020713u); return;
}

void fn_06020713(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 06020713 MOV byte ptr [ESI + 0x38],BL */
    c->eip = 0x6020713u; recomp_jump(c, 0x6020716u); return;
}

void fn_06020716(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06020716 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6020716u; recomp_jump(c, 0x6020719u); return;
}

void fn_06020719(X86 *RECOMP_CTX c) {
    {   /* 06020719 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020719u; recomp_jump(c, 0x602071au); return;
}

void fn_0602071a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 0602071a MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x602071au; recomp_jump(c, 0x602071du); return;
}

void fn_0602071d(X86 *RECOMP_CTX c) {
    {   /* 0602071d CALL 0x6018f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020722u);
        recomp_call(c, 0x6018f40u);
    }
    c->eip = 0x602071du; recomp_jump(c, 0x6020722u); return;
}

void fn_06020722(X86 *RECOMP_CTX c) {
    c->eip = 0x6020722u; recomp_jump(c, 0x6020798u); return;  /* 06020722 JMP 0x6020798 */
}

void fn_06020724(X86 *RECOMP_CTX c) {
    {   /* 06020724 CMP byte ptr [EAX + 0x38],0x0 */
        uint32_t ad_ = (c->r[0] + 0x38u);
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
    c->eip = 0x6020724u; recomp_jump(c, 0x6020728u); return;
}

void fn_06020728(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020728u; recomp_jump(c, 0x602073cu); return; }  /* 06020728 JNE 0x602073c */
    c->eip = 0x6020728u; recomp_jump(c, 0x602072au); return;
}

void fn_0602072a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 0602072a MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x602072au; recomp_jump(c, 0x602072du); return;
}

void fn_0602072d(X86 *RECOMP_CTX c) {
    {   /* 0602072d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602072du; recomp_jump(c, 0x602072eu); return;
}

void fn_0602072e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x38u), (uint8_t)(0x0u));  /* 0602072e MOV byte ptr [ESI + 0x38],0x0 */
    c->eip = 0x602072eu; recomp_jump(c, 0x6020732u); return;
}

void fn_06020732(X86 *RECOMP_CTX c) {
    {   /* 06020732 CALL 0x6016c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020737u);
        recomp_call(c, 0x6016c90u);
    }
    c->eip = 0x6020732u; recomp_jump(c, 0x6020737u); return;
}

void fn_06020737(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06020737 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6020737u; recomp_jump(c, 0x6020739u); return;
}

void fn_06020739(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020739 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020739u; recomp_jump(c, 0x602073cu); return;
}

void fn_0602073c(X86 *RECOMP_CTX c) {
    {   /* 0602073c CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x602073cu; recomp_jump(c, 0x6020740u); return;
}

void fn_06020740(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020740u; recomp_jump(c, 0x6020755u); return; }  /* 06020740 JNE 0x6020755 */
    c->eip = 0x6020740u; recomp_jump(c, 0x6020742u); return;
}

void fn_06020742(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06020742 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6020742u; recomp_jump(c, 0x6020745u); return;
}

void fn_06020745(X86 *RECOMP_CTX c) {
    {   /* 06020745 CMP byte ptr [EDX + 0x38],BL */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x6020745u; recomp_jump(c, 0x6020748u); return;
}

void fn_06020748(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020748u; recomp_jump(c, 0x6020768u); return; }  /* 06020748 JNE 0x6020768 */
    c->eip = 0x6020748u; recomp_jump(c, 0x602074au); return;
}

void fn_0602074a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0602074a MOV EDX,dword ptr [EAX] */
    c->eip = 0x602074au; recomp_jump(c, 0x602074cu); return;
}

void fn_0602074c(X86 *RECOMP_CTX c) {
    {   /* 0602074c CMP byte ptr [EDX + 0x38],BL */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x602074cu; recomp_jump(c, 0x602074fu); return;
}

void fn_0602074f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602074fu; recomp_jump(c, 0x6020768u); return; }  /* 0602074f JNE 0x6020768 */
    c->eip = 0x602074fu; recomp_jump(c, 0x6020751u); return;
}

void fn_06020751(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)(0x0u));  /* 06020751 MOV byte ptr [EAX + 0x38],0x0 */
    c->eip = 0x6020751u; recomp_jump(c, 0x6020755u); return;
}

void fn_06020755(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 06020755 MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6020755u; recomp_jump(c, 0x6020758u); return;
}

void fn_06020758(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 06020758 MOV EDI,ESI */
    c->eip = 0x6020758u; recomp_jump(c, 0x602075au); return;
}

void fn_0602075a(X86 *RECOMP_CTX c) {
    {   /* 0602075a CMP EDI,dword ptr [EAX + 0x4] */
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
    c->eip = 0x602075au; recomp_jump(c, 0x602075du); return;
}

void fn_0602075d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x4u));  /* 0602075d MOV ESI,dword ptr [ESI + 0x4] */
    c->eip = 0x602075du; recomp_jump(c, 0x6020760u); return;
}

void fn_06020760(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020760u; recomp_jump(c, 0x60206b0u); return; }  /* 06020760 JNE 0x60206b0 */
    c->eip = 0x6020760u; recomp_jump(c, 0x6020766u); return;
}

void fn_06020766(X86 *RECOMP_CTX c) {
    c->eip = 0x6020766u; recomp_jump(c, 0x6020798u); return;  /* 06020766 JMP 0x6020798 */
}

void fn_06020768(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06020768 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6020768u; recomp_jump(c, 0x602076au); return;
}

void fn_0602076a(X86 *RECOMP_CTX c) {
    {   /* 0602076a CMP byte ptr [EDX + 0x38],BL */
        uint32_t ad_ = (c->r[2] + 0x38u);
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
    c->eip = 0x602076au; recomp_jump(c, 0x602076du); return;
}

void fn_0602076d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602076du; recomp_jump(c, 0x6020784u); return; }  /* 0602076d JNE 0x6020784 */
    c->eip = 0x602076du; recomp_jump(c, 0x602076fu); return;
}

void fn_0602076f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 0602076f MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x602076fu; recomp_jump(c, 0x6020772u); return;
}

void fn_06020772(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 06020772 MOV byte ptr [EDX + 0x38],BL */
    c->eip = 0x6020772u; recomp_jump(c, 0x6020775u); return;
}

void fn_06020775(X86 *RECOMP_CTX c) {
    {   /* 06020775 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020775u; recomp_jump(c, 0x6020776u); return;
}

void fn_06020776(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)(0x0u));  /* 06020776 MOV byte ptr [EAX + 0x38],0x0 */
    c->eip = 0x6020776u; recomp_jump(c, 0x602077au); return;
}

void fn_0602077a(X86 *RECOMP_CTX c) {
    {   /* 0602077a CALL 0x6018f40 */
        c->r[4] -= 4; wr32(c->r[4], 0x602077fu);
        recomp_call(c, 0x6018f40u);
    }
    c->eip = 0x602077au; recomp_jump(c, 0x602077fu); return;
}

void fn_0602077f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602077f MOV EAX,dword ptr [ESI] */
    c->eip = 0x602077fu; recomp_jump(c, 0x6020781u); return;
}

void fn_06020781(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020781 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020781u; recomp_jump(c, 0x6020784u); return;
}

void fn_06020784(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[6] + 0x38u))) & 0xffu);  /* 06020784 MOV DL,byte ptr [ESI + 0x38] */
    c->eip = 0x6020784u; recomp_jump(c, 0x6020787u); return;
}

void fn_06020787(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[2]));  /* 06020787 MOV byte ptr [EAX + 0x38],DL */
    c->eip = 0x6020787u; recomp_jump(c, 0x602078au); return;
}

void fn_0602078a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 0602078a MOV byte ptr [ESI + 0x38],BL */
    c->eip = 0x602078au; recomp_jump(c, 0x602078du); return;
}

void fn_0602078d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0602078d MOV EAX,dword ptr [EAX] */
    c->eip = 0x602078du; recomp_jump(c, 0x602078fu); return;
}

void fn_0602078f(X86 *RECOMP_CTX c) {
    {   /* 0602078f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602078fu; recomp_jump(c, 0x6020790u); return;
}

void fn_06020790(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 06020790 MOV byte ptr [EAX + 0x38],BL */
    c->eip = 0x6020790u; recomp_jump(c, 0x6020793u); return;
}

void fn_06020793(X86 *RECOMP_CTX c) {
    {   /* 06020793 CALL 0x6016c90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020798u);
        recomp_call(c, 0x6016c90u);
    }
    c->eip = 0x6020793u; recomp_jump(c, 0x6020798u); return;
}

void fn_06020798(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 06020798 MOV byte ptr [EDI + 0x38],BL */
    c->eip = 0x6020798u; recomp_jump(c, 0x602079bu); return;
}

void fn_0602079b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 0602079b MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x602079bu; recomp_jump(c, 0x602079eu); return;
}

void fn_0602079e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0602079e MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x602079eu; recomp_jump(c, 0x60207a1u); return;
}

void fn_060207a1(X86 *RECOMP_CTX c) {
    {   /* 060207a1 ADD ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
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
    c->eip = 0x60207a1u; recomp_jump(c, 0x60207a4u); return;
}

void fn_060207a4(X86 *RECOMP_CTX c) {
    {   /* 060207a4 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60207a4u; recomp_jump(c, 0x60207a6u); return;
}

void fn_060207a6(X86 *RECOMP_CTX c) {
    {   /* 060207a6 CMP EAX,EDI */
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
    c->eip = 0x60207a6u; recomp_jump(c, 0x60207a8u); return;
}

void fn_060207a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60207a8u; recomp_jump(c, 0x60207b3u); return; }  /* 060207a8 JE 0x60207b3 */
    c->eip = 0x60207a8u; recomp_jump(c, 0x60207aau); return;
}

void fn_060207aa(X86 *RECOMP_CTX c) {
    {   /* 060207aa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60207aau; recomp_jump(c, 0x60207abu); return;
}

void fn_060207ab(X86 *RECOMP_CTX c) {
    {   /* 060207ab CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60207b0u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60207abu; recomp_jump(c, 0x60207b0u); return;
}

void fn_060207b0(X86 *RECOMP_CTX c) {
    {   /* 060207b0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60207b0u; recomp_jump(c, 0x60207b3u); return;
}

void fn_060207b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060207b3 MOV ECX,ESI */
    c->eip = 0x60207b3u; recomp_jump(c, 0x60207b5u); return;
}

void fn_060207b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[7]));  /* 060207b5 MOV dword ptr [ESI + 0x20],EDI */
    c->eip = 0x60207b5u; recomp_jump(c, 0x60207b8u); return;
}

void fn_060207b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[7]));  /* 060207b8 MOV dword ptr [ESI + 0x24],EDI */
    c->eip = 0x60207b8u; recomp_jump(c, 0x60207bbu); return;
}

void fn_060207bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 060207bb MOV dword ptr [ESI + 0x28],EDI */
    c->eip = 0x60207bbu; recomp_jump(c, 0x60207beu); return;
}

void fn_060207be(X86 *RECOMP_CTX c) {
    {   /* 060207be CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60207c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60207beu; recomp_jump(c, 0x60207c4u); return;
}

void fn_060207c4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060207c4 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60207c4u; recomp_jump(c, 0x60207c7u); return;
}

void fn_060207c7(X86 *RECOMP_CTX c) {
    {   /* 060207c7 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60207c7u; recomp_jump(c, 0x60207c8u); return;
}

void fn_060207c8(X86 *RECOMP_CTX c) {
    {   /* 060207c8 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60207cdu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60207c8u; recomp_jump(c, 0x60207cdu); return;
}

void fn_060207cd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060207cd MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60207cdu; recomp_jump(c, 0x60207d0u); return;
}

void fn_060207d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 060207d0 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x60207d0u; recomp_jump(c, 0x60207d3u); return;
}

void fn_060207d3(X86 *RECOMP_CTX c) {
    {   /* 060207d3 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60207d3u; recomp_jump(c, 0x60207d6u); return;
}

void fn_060207d6(X86 *RECOMP_CTX c) {
    {   /* 060207d6 CMP EAX,EDI */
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
    c->eip = 0x60207d6u; recomp_jump(c, 0x60207d8u); return;
}

void fn_060207d8(X86 *RECOMP_CTX c) {
    {   /* 060207d8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60207d8u; recomp_jump(c, 0x60207d9u); return;
}

void fn_060207d9(X86 *RECOMP_CTX c) {
    {   /* 060207d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60207d9u; recomp_jump(c, 0x60207dau); return;
}

void fn_060207da(X86 *RECOMP_CTX c) {
    {   /* 060207da POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60207dau; recomp_jump(c, 0x60207dbu); return;
}

void fn_060207db(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x60207dbu; recomp_jump(c, 0x60207e3u); return; }  /* 060207db JBE 0x60207e3 */
    c->eip = 0x60207dbu; recomp_jump(c, 0x60207ddu); return;
}

void fn_060207dd(X86 *RECOMP_CTX c) {
    {   /* 060207dd ADD EAX,-0x1 */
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
    c->eip = 0x60207ddu; recomp_jump(c, 0x60207e0u); return;
}

void fn_060207e0(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 060207e0 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x60207e0u; recomp_jump(c, 0x60207e3u); return;
}

void fn_060207e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060207e3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60207e3u; recomp_jump(c, 0x60207e6u); return;
}

void fn_060207e6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 060207e6 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x60207e6u; recomp_jump(c, 0x60207e9u); return;
}

void fn_060207e9(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 060207e9 MOV dword ptr [EAX],EDX */
    c->eip = 0x60207e9u; recomp_jump(c, 0x60207ebu); return;
}

void fn_060207eb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060207eb MOV ESP,EBP */
    c->eip = 0x60207ebu; recomp_jump(c, 0x60207edu); return;
}

void fn_060207ed(X86 *RECOMP_CTX c) {
    {   /* 060207ed POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60207edu; recomp_jump(c, 0x60207eeu); return;
}

void fn_060207ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060207ee RET 0x8 */
}

void fn_06020800(X86 *RECOMP_CTX c) {
    {   /* 06020800 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020800u; recomp_jump(c, 0x6020801u); return;
}

void fn_06020801(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06020801 MOV EBP,ESP */
    c->eip = 0x6020801u; recomp_jump(c, 0x6020803u); return;
}

void fn_06020803(X86 *RECOMP_CTX c) {
    {   /* 06020803 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020803u; recomp_jump(c, 0x6020804u); return;
}

void fn_06020804(X86 *RECOMP_CTX c) {
    {   /* 06020804 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020804u; recomp_jump(c, 0x6020805u); return;
}

void fn_06020805(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06020805 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6020805u; recomp_jump(c, 0x6020808u); return;
}

void fn_06020808(X86 *RECOMP_CTX c) {
    {   /* 06020808 CMP byte ptr [ESI + 0x21],0x0 */
        uint32_t ad_ = (c->r[6] + 0x21u);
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
    c->eip = 0x6020808u; recomp_jump(c, 0x602080cu); return;
}

void fn_0602080c(X86 *RECOMP_CTX c) {
    {   /* 0602080c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602080cu; recomp_jump(c, 0x602080du); return;
}

void fn_0602080d(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0602080d MOV EBX,ECX */
    c->eip = 0x602080du; recomp_jump(c, 0x602080fu); return;
}

void fn_0602080f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 0602080f MOV EDI,ESI */
    c->eip = 0x602080fu; recomp_jump(c, 0x6020811u); return;
}

void fn_06020811(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020811u; recomp_jump(c, 0x602084eu); return; }  /* 06020811 JNE 0x602084e */
    c->eip = 0x6020811u; recomp_jump(c, 0x6020813u); return;
}

void fn_06020813(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 06020813 MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x6020813u; recomp_jump(c, 0x6020816u); return;
}

void fn_06020816(X86 *RECOMP_CTX c) {
    {   /* 06020816 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020816u; recomp_jump(c, 0x6020817u); return;
}

void fn_06020817(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06020817 MOV ECX,EBX */
    c->eip = 0x6020817u; recomp_jump(c, 0x6020819u); return;
}

void fn_06020819(X86 *RECOMP_CTX c) {
    {   /* 06020819 CALL 0x6020800 */
        c->r[4] -= 4; wr32(c->r[4], 0x602081eu);
        recomp_call(c, 0x6020800u);
    }
    c->eip = 0x6020819u; recomp_jump(c, 0x602081eu); return;
}

void fn_0602081e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 0602081e MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x602081eu; recomp_jump(c, 0x6020821u); return;
}

void fn_06020821(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[7]);  /* 06020821 MOV EDI,dword ptr [EDI] */
    c->eip = 0x6020821u; recomp_jump(c, 0x6020823u); return;
}

void fn_06020823(X86 *RECOMP_CTX c) {
    {   /* 06020823 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020823u; recomp_jump(c, 0x6020825u); return;
}

void fn_06020825(X86 *RECOMP_CTX c) {
    {   /* 06020825 CMP EAX,ECX */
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
    c->eip = 0x6020825u; recomp_jump(c, 0x6020827u); return;
}

void fn_06020827(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6020827u; recomp_jump(c, 0x6020834u); return; }  /* 06020827 JE 0x6020834 */
    c->eip = 0x6020827u; recomp_jump(c, 0x6020829u); return;
}

void fn_06020829(X86 *RECOMP_CTX c) {
    {   /* 06020829 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020829u; recomp_jump(c, 0x602082au); return;
}

void fn_0602082a(X86 *RECOMP_CTX c) {
    {   /* 0602082a CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602082fu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602082au; recomp_jump(c, 0x602082fu); return;
}

void fn_0602082f(X86 *RECOMP_CTX c) {
    {   /* 0602082f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602082fu; recomp_jump(c, 0x6020832u); return;
}

void fn_06020832(X86 *RECOMP_CTX c) {
    {   /* 06020832 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020832u; recomp_jump(c, 0x6020834u); return;
}

void fn_06020834(X86 *RECOMP_CTX c) {
    {   /* 06020834 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020834u; recomp_jump(c, 0x6020835u); return;
}

void fn_06020835(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[1]));  /* 06020835 MOV dword ptr [ESI + 0x14],ECX */
    c->eip = 0x6020835u; recomp_jump(c, 0x6020838u); return;
}

void fn_06020838(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[1]));  /* 06020838 MOV dword ptr [ESI + 0x18],ECX */
    c->eip = 0x6020838u; recomp_jump(c, 0x602083bu); return;
}

void fn_0602083b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[1]));  /* 0602083b MOV dword ptr [ESI + 0x1c],ECX */
    c->eip = 0x602083bu; recomp_jump(c, 0x602083eu); return;
}

void fn_0602083e(X86 *RECOMP_CTX c) {
    {   /* 0602083e CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020843u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602083eu; recomp_jump(c, 0x6020843u); return;
}

void fn_06020843(X86 *RECOMP_CTX c) {
    {   /* 06020843 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020843u; recomp_jump(c, 0x6020846u); return;
}

void fn_06020846(X86 *RECOMP_CTX c) {
    {   /* 06020846 CMP byte ptr [EDI + 0x21],0x0 */
        uint32_t ad_ = (c->r[7] + 0x21u);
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
    c->eip = 0x6020846u; recomp_jump(c, 0x602084au); return;
}

void fn_0602084a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 0602084a MOV ESI,EDI */
    c->eip = 0x602084au; recomp_jump(c, 0x602084cu); return;
}

void fn_0602084c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602084cu; recomp_jump(c, 0x6020813u); return; }  /* 0602084c JE 0x6020813 */
    c->eip = 0x602084cu; recomp_jump(c, 0x602084eu); return;
}

void fn_0602084e(X86 *RECOMP_CTX c) {
    {   /* 0602084e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x602084eu; recomp_jump(c, 0x602084fu); return;
}

void fn_0602084f(X86 *RECOMP_CTX c) {
    {   /* 0602084f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602084fu; recomp_jump(c, 0x6020850u); return;
}

void fn_06020850(X86 *RECOMP_CTX c) {
    {   /* 06020850 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6020850u; recomp_jump(c, 0x6020851u); return;
}

void fn_06020851(X86 *RECOMP_CTX c) {
    {   /* 06020851 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6020851u; recomp_jump(c, 0x6020852u); return;
}

void fn_06020852(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06020852 RET 0x4 */
}

void fn_06020860(X86 *RECOMP_CTX c) {
    {   /* 06020860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020860u; recomp_jump(c, 0x6020861u); return;
}

void fn_06020861(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06020861 MOV EBP,ESP */
    c->eip = 0x6020861u; recomp_jump(c, 0x6020863u); return;
}

void fn_06020863(X86 *RECOMP_CTX c) {
    {   /* 06020863 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020863u; recomp_jump(c, 0x6020864u); return;
}

void fn_06020864(X86 *RECOMP_CTX c) {
    {   /* 06020864 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020864u; recomp_jump(c, 0x6020865u); return;
}

void fn_06020865(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06020865 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6020865u; recomp_jump(c, 0x6020868u); return;
}

void fn_06020868(X86 *RECOMP_CTX c) {
    {   /* 06020868 CMP byte ptr [EBX + 0x39],0x0 */
        uint32_t ad_ = (c->r[3] + 0x39u);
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
    c->eip = 0x6020868u; recomp_jump(c, 0x602086cu); return;
}

void fn_0602086c(X86 *RECOMP_CTX c) {
    {   /* 0602086c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602086cu; recomp_jump(c, 0x602086du); return;
}

void fn_0602086d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0602086d MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x602086du; recomp_jump(c, 0x6020870u); return;
}

void fn_06020870(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[3];  /* 06020870 MOV ESI,EBX */
    c->eip = 0x6020870u; recomp_jump(c, 0x6020872u); return;
}

void fn_06020872(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020872u; recomp_jump(c, 0x60208bdu); return; }  /* 06020872 JNE 0x60208bd */
    c->eip = 0x6020872u; recomp_jump(c, 0x6020874u); return;
}

void fn_06020874(X86 *RECOMP_CTX c) {
    {   /* 06020874 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020874u; recomp_jump(c, 0x6020875u); return;
}

void fn_06020875(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06020875 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6020875u; recomp_jump(c, 0x6020878u); return;
}

void fn_06020878(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 06020878 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x6020878u; recomp_jump(c, 0x602087bu); return;
}

void fn_0602087b(X86 *RECOMP_CTX c) {
    {   /* 0602087b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602087bu; recomp_jump(c, 0x602087cu); return;
}

void fn_0602087c(X86 *RECOMP_CTX c) {
    {   /* 0602087c CALL 0x6020860 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020881u);
        recomp_call(c, 0x6020860u);
    }
    c->eip = 0x602087cu; recomp_jump(c, 0x6020881u); return;
}

void fn_06020881(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x2cu));  /* 06020881 MOV EAX,dword ptr [EBX + 0x2c] */
    c->eip = 0x6020881u; recomp_jump(c, 0x6020884u); return;
}

void fn_06020884(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 06020884 MOV ESI,dword ptr [ESI] */
    c->eip = 0x6020884u; recomp_jump(c, 0x6020886u); return;
}

void fn_06020886(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[3] + 0xcu);  /* 06020886 LEA EDI,dword ptr [EBX + 0xc] */
    c->eip = 0x6020886u; recomp_jump(c, 0x6020889u); return;
}

void fn_06020889(X86 *RECOMP_CTX c) {
    {   /* 06020889 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020889u; recomp_jump(c, 0x602088bu); return;
}

void fn_0602088b(X86 *RECOMP_CTX c) {
    {   /* 0602088b CMP EAX,ECX */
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
    c->eip = 0x602088bu; recomp_jump(c, 0x602088du); return;
}

void fn_0602088d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602088du; recomp_jump(c, 0x602089au); return; }  /* 0602088d JE 0x602089a */
    c->eip = 0x602088du; recomp_jump(c, 0x602088fu); return;
}

void fn_0602088f(X86 *RECOMP_CTX c) {
    {   /* 0602088f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602088fu; recomp_jump(c, 0x6020890u); return;
}

void fn_06020890(X86 *RECOMP_CTX c) {
    {   /* 06020890 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020895u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6020890u; recomp_jump(c, 0x6020895u); return;
}

void fn_06020895(X86 *RECOMP_CTX c) {
    {   /* 06020895 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020895u; recomp_jump(c, 0x6020898u); return;
}

void fn_06020898(X86 *RECOMP_CTX c) {
    {   /* 06020898 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020898u; recomp_jump(c, 0x602089au); return;
}

void fn_0602089a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[1]));  /* 0602089a MOV dword ptr [EDI + 0x20],ECX */
    c->eip = 0x602089au; recomp_jump(c, 0x602089du); return;
}

void fn_0602089d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[1]));  /* 0602089d MOV dword ptr [EDI + 0x24],ECX */
    c->eip = 0x602089du; recomp_jump(c, 0x60208a0u); return;
}

void fn_060208a0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[1]));  /* 060208a0 MOV dword ptr [EDI + 0x28],ECX */
    c->eip = 0x60208a0u; recomp_jump(c, 0x60208a3u); return;
}

void fn_060208a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060208a3 MOV ECX,EDI */
    c->eip = 0x60208a3u; recomp_jump(c, 0x60208a5u); return;
}

void fn_060208a5(X86 *RECOMP_CTX c) {
    {   /* 060208a5 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60208abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60208a5u; recomp_jump(c, 0x60208abu); return;
}

void fn_060208ab(X86 *RECOMP_CTX c) {
    {   /* 060208ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60208abu; recomp_jump(c, 0x60208acu); return;
}

void fn_060208ac(X86 *RECOMP_CTX c) {
    {   /* 060208ac CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60208b1u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60208acu; recomp_jump(c, 0x60208b1u); return;
}

void fn_060208b1(X86 *RECOMP_CTX c) {
    {   /* 060208b1 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60208b1u; recomp_jump(c, 0x60208b4u); return;
}

void fn_060208b4(X86 *RECOMP_CTX c) {
    {   /* 060208b4 CMP byte ptr [ESI + 0x39],0x0 */
        uint32_t ad_ = (c->r[6] + 0x39u);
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
    c->eip = 0x60208b4u; recomp_jump(c, 0x60208b8u); return;
}

void fn_060208b8(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[6];  /* 060208b8 MOV EBX,ESI */
    c->eip = 0x60208b8u; recomp_jump(c, 0x60208bau); return;
}

void fn_060208ba(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60208bau; recomp_jump(c, 0x6020875u); return; }  /* 060208ba JE 0x6020875 */
    c->eip = 0x60208bau; recomp_jump(c, 0x60208bcu); return;
}

void fn_060208bc(X86 *RECOMP_CTX c) {
    {   /* 060208bc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60208bcu; recomp_jump(c, 0x60208bdu); return;
}

void fn_060208bd(X86 *RECOMP_CTX c) {
    {   /* 060208bd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60208bdu; recomp_jump(c, 0x60208beu); return;
}

void fn_060208be(X86 *RECOMP_CTX c) {
    {   /* 060208be POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60208beu; recomp_jump(c, 0x60208bfu); return;
}

void fn_060208bf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060208bf MOV ESP,EBP */
    c->eip = 0x60208bfu; recomp_jump(c, 0x60208c1u); return;
}

void fn_060208c1(X86 *RECOMP_CTX c) {
    {   /* 060208c1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60208c1u; recomp_jump(c, 0x60208c2u); return;
}

void fn_060208c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060208c2 RET 0x4 */
}

void fn_06020920(X86 *RECOMP_CTX c) {
    {   /* 06020920 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020920u; recomp_jump(c, 0x6020921u); return;
}

void fn_06020921(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020921 MOV ESI,ECX */
    c->eip = 0x6020921u; recomp_jump(c, 0x6020923u); return;
}

void fn_06020923(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 06020923 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020923u; recomp_jump(c, 0x6020926u); return;
}

void fn_06020926(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 06020926 MOV dword ptr [ESI],0x0 */
    c->eip = 0x6020926u; recomp_jump(c, 0x602092cu); return;
}

void fn_0602092c(X86 *RECOMP_CTX c) {
    {   /* 0602092c CALL 0x6013120 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020931u);
        recomp_call(c, 0x6013120u);
    }
    c->eip = 0x602092cu; recomp_jump(c, 0x6020931u); return;
}

void fn_06020931(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x11cu);  /* 06020931 LEA ECX,dword ptr [ESI + 0x11c] */
    c->eip = 0x6020931u; recomp_jump(c, 0x6020937u); return;
}

void fn_06020937(X86 *RECOMP_CTX c) {
    {   /* 06020937 CALL 0x601f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x602093cu);
        recomp_call(c, 0x601f860u);
    }
    c->eip = 0x6020937u; recomp_jump(c, 0x602093cu); return;
}

void fn_0602093c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0602093c MOV EAX,ESI */
    c->eip = 0x602093cu; recomp_jump(c, 0x602093eu); return;
}

void fn_0602093e(X86 *RECOMP_CTX c) {
    {   /* 0602093e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602093eu; recomp_jump(c, 0x602093fu); return;
}

void fn_0602093f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0602093f RET */
}

void fn_06020940(X86 *RECOMP_CTX c) {
    {   /* 06020940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020940u; recomp_jump(c, 0x6020941u); return;
}

void fn_06020941(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06020941 MOV EBP,ESP */
    c->eip = 0x6020941u; recomp_jump(c, 0x6020943u); return;
}

void fn_06020943(X86 *RECOMP_CTX c) {
    {   /* 06020943 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020943u; recomp_jump(c, 0x6020944u); return;
}

void fn_06020944(X86 *RECOMP_CTX c) {
    {   /* 06020944 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020944u; recomp_jump(c, 0x6020945u); return;
}

void fn_06020945(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06020945 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6020945u; recomp_jump(c, 0x6020948u); return;
}

void fn_06020948(X86 *RECOMP_CTX c) {
    {   /* 06020948 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020948u; recomp_jump(c, 0x6020949u); return;
}

void fn_06020949(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020949 MOV ESI,ECX */
    c->eip = 0x6020949u; recomp_jump(c, 0x602094bu); return;
}

void fn_0602094b(X86 *RECOMP_CTX c) {
    {   /* 0602094b CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6020951u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602094bu; recomp_jump(c, 0x6020951u); return;
}

void fn_06020951(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x1cu);  /* 06020951 LEA EAX,dword ptr [EDI + 0x1c] */
    c->eip = 0x6020951u; recomp_jump(c, 0x6020954u); return;
}

void fn_06020954(X86 *RECOMP_CTX c) {
    {   /* 06020954 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020954u; recomp_jump(c, 0x6020955u); return;
}

void fn_06020955(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 06020955 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x6020955u; recomp_jump(c, 0x6020958u); return;
}

void fn_06020958(X86 *RECOMP_CTX c) {
    {   /* 06020958 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x602095eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020958u; recomp_jump(c, 0x602095eu); return;
}

void fn_0602095e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x38u);  /* 0602095e LEA ECX,dword ptr [EDI + 0x38] */
    c->eip = 0x602095eu; recomp_jump(c, 0x6020961u); return;
}

void fn_06020961(X86 *RECOMP_CTX c) {
    {   /* 06020961 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020961u; recomp_jump(c, 0x6020962u); return;
}

void fn_06020962(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 06020962 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x6020962u; recomp_jump(c, 0x6020965u); return;
}

void fn_06020965(X86 *RECOMP_CTX c) {
    {   /* 06020965 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x602096bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020965u; recomp_jump(c, 0x602096bu); return;
}

void fn_0602096b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x54u);  /* 0602096b LEA EDX,dword ptr [EDI + 0x54] */
    c->eip = 0x602096bu; recomp_jump(c, 0x602096eu); return;
}

void fn_0602096e(X86 *RECOMP_CTX c) {
    {   /* 0602096e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602096eu; recomp_jump(c, 0x602096fu); return;
}

void fn_0602096f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x54u);  /* 0602096f LEA ECX,dword ptr [ESI + 0x54] */
    c->eip = 0x602096fu; recomp_jump(c, 0x6020972u); return;
}

void fn_06020972(X86 *RECOMP_CTX c) {
    {   /* 06020972 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6020978u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020972u; recomp_jump(c, 0x6020978u); return;
}

void fn_06020978(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[7] + 0x70u)));  /* 06020978 MOVZX EAX,byte ptr [EDI + 0x70] */
    c->eip = 0x6020978u; recomp_jump(c, 0x602097cu); return;
}

void fn_0602097c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x74u);  /* 0602097c LEA ECX,dword ptr [EDI + 0x74] */
    c->eip = 0x602097cu; recomp_jump(c, 0x602097fu); return;
}

void fn_0602097f(X86 *RECOMP_CTX c) {
    {   /* 0602097f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602097fu; recomp_jump(c, 0x6020980u); return;
}

void fn_06020980(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x74u);  /* 06020980 LEA ECX,dword ptr [ESI + 0x74] */
    c->eip = 0x6020980u; recomp_jump(c, 0x6020983u); return;
}

void fn_06020983(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x70u), (uint8_t)((uint8_t)c->r[0]));  /* 06020983 MOV byte ptr [ESI + 0x70],AL */
    c->eip = 0x6020983u; recomp_jump(c, 0x6020986u); return;
}

void fn_06020986(X86 *RECOMP_CTX c) {
    {   /* 06020986 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x602098cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020986u; recomp_jump(c, 0x602098cu); return;
}

void fn_0602098c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x90u));  /* 0602098c MOV EDX,dword ptr [EDI + 0x90] */
    c->eip = 0x602098cu; recomp_jump(c, 0x6020992u); return;
}

void fn_06020992(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[2]));  /* 06020992 MOV dword ptr [ESI + 0x90],EDX */
    c->eip = 0x6020992u; recomp_jump(c, 0x6020998u); return;
}

void fn_06020998(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x94u));  /* 06020998 MOV EAX,dword ptr [EDI + 0x94] */
    c->eip = 0x6020998u; recomp_jump(c, 0x602099eu); return;
}

void fn_0602099e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 0602099e MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x602099eu; recomp_jump(c, 0x60209a4u); return;
}

void fn_060209a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x98u));  /* 060209a4 MOV ECX,dword ptr [EDI + 0x98] */
    c->eip = 0x60209a4u; recomp_jump(c, 0x60209aau); return;
}

void fn_060209aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[1]));  /* 060209aa MOV dword ptr [ESI + 0x98],ECX */
    c->eip = 0x60209aau; recomp_jump(c, 0x60209b0u); return;
}

void fn_060209b0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x9cu));  /* 060209b0 MOV EDX,dword ptr [EDI + 0x9c] */
    c->eip = 0x60209b0u; recomp_jump(c, 0x60209b6u); return;
}

void fn_060209b6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xa0u);  /* 060209b6 LEA EAX,dword ptr [EDI + 0xa0] */
    c->eip = 0x60209b6u; recomp_jump(c, 0x60209bcu); return;
}

void fn_060209bc(X86 *RECOMP_CTX c) {
    {   /* 060209bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60209bcu; recomp_jump(c, 0x60209bdu); return;
}

void fn_060209bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa0u);  /* 060209bd LEA ECX,dword ptr [ESI + 0xa0] */
    c->eip = 0x60209bdu; recomp_jump(c, 0x60209c3u); return;
}

void fn_060209c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[2]));  /* 060209c3 MOV dword ptr [ESI + 0x9c],EDX */
    c->eip = 0x60209c3u; recomp_jump(c, 0x60209c9u); return;
}

void fn_060209c9(X86 *RECOMP_CTX c) {
    {   /* 060209c9 CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60209cfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60209c9u; recomp_jump(c, 0x60209cfu); return;
}

void fn_060209cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xbcu);  /* 060209cf LEA ECX,dword ptr [EDI + 0xbc] */
    c->eip = 0x60209cfu; recomp_jump(c, 0x60209d5u); return;
}

void fn_060209d5(X86 *RECOMP_CTX c) {
    {   /* 060209d5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60209d5u; recomp_jump(c, 0x60209d6u); return;
}

void fn_060209d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xbcu);  /* 060209d6 LEA ECX,dword ptr [ESI + 0xbc] */
    c->eip = 0x60209d6u; recomp_jump(c, 0x60209dcu); return;
}

void fn_060209dc(X86 *RECOMP_CTX c) {
    {   /* 060209dc CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60209e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60209dcu; recomp_jump(c, 0x60209e2u); return;
}

void fn_060209e2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0xd8u);  /* 060209e2 LEA EDX,dword ptr [EDI + 0xd8] */
    c->eip = 0x60209e2u; recomp_jump(c, 0x60209e8u); return;
}

void fn_060209e8(X86 *RECOMP_CTX c) {
    {   /* 060209e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60209e8u; recomp_jump(c, 0x60209e9u); return;
}

void fn_060209e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xd8u);  /* 060209e9 LEA ECX,dword ptr [ESI + 0xd8] */
    c->eip = 0x60209e9u; recomp_jump(c, 0x60209efu); return;
}

void fn_060209ef(X86 *RECOMP_CTX c) {
    {   /* 060209ef CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60209f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60209efu; recomp_jump(c, 0x60209f5u); return;
}

void fn_060209f5(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[7] + 0xf4u)));  /* 060209f5 MOVZX EAX,byte ptr [EDI + 0xf4] */
    c->eip = 0x60209f5u; recomp_jump(c, 0x60209fcu); return;
}

void fn_060209fc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf4u), (uint8_t)((uint8_t)c->r[0]));  /* 060209fc MOV byte ptr [ESI + 0xf4],AL */
    c->eip = 0x60209fcu; recomp_jump(c, 0x6020a02u); return;
}

void fn_06020a02(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xf8u));  /* 06020a02 MOV ECX,dword ptr [EDI + 0xf8] */
    c->eip = 0x6020a02u; recomp_jump(c, 0x6020a08u); return;
}

void fn_06020a08(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[1]));  /* 06020a08 MOV dword ptr [ESI + 0xf8],ECX */
    c->eip = 0x6020a08u; recomp_jump(c, 0x6020a0eu); return;
}

void fn_06020a0e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xfcu));  /* 06020a0e MOV EDX,dword ptr [EDI + 0xfc] */
    c->eip = 0x6020a0eu; recomp_jump(c, 0x6020a14u); return;
}

void fn_06020a14(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[2]));  /* 06020a14 MOV dword ptr [ESI + 0xfc],EDX */
    c->eip = 0x6020a14u; recomp_jump(c, 0x6020a1au); return;
}

void fn_06020a1a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x100u));  /* 06020a1a MOV EAX,dword ptr [EDI + 0x100] */
    c->eip = 0x6020a1au; recomp_jump(c, 0x6020a20u); return;
}

void fn_06020a20(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[0]));  /* 06020a20 MOV dword ptr [ESI + 0x100],EAX */
    c->eip = 0x6020a20u; recomp_jump(c, 0x6020a26u); return;
}

void fn_06020a26(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + 0x104u))) & 0xffu);  /* 06020a26 MOV CL,byte ptr [EDI + 0x104] */
    c->eip = 0x6020a26u; recomp_jump(c, 0x6020a2cu); return;
}

void fn_06020a2c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x108u);  /* 06020a2c LEA EDX,dword ptr [EDI + 0x108] */
    c->eip = 0x6020a2cu; recomp_jump(c, 0x6020a32u); return;
}

void fn_06020a32(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x104u), (uint8_t)((uint8_t)c->r[1]));  /* 06020a32 MOV byte ptr [ESI + 0x104],CL */
    c->eip = 0x6020a32u; recomp_jump(c, 0x6020a38u); return;
}

void fn_06020a38(X86 *RECOMP_CTX c) {
    {   /* 06020a38 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020a38u; recomp_jump(c, 0x6020a39u); return;
}

void fn_06020a39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x108u);  /* 06020a39 LEA ECX,dword ptr [ESI + 0x108] */
    c->eip = 0x6020a39u; recomp_jump(c, 0x6020a3fu); return;
}

void fn_06020a3f(X86 *RECOMP_CTX c) {
    {   /* 06020a3f CALL 0x601fa10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020a44u);
        recomp_call(c, 0x601fa10u);
    }
    c->eip = 0x6020a3fu; recomp_jump(c, 0x6020a44u); return;
}

void fn_06020a44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x118u));  /* 06020a44 MOV EAX,dword ptr [EDI + 0x118] */
    c->eip = 0x6020a44u; recomp_jump(c, 0x6020a4au); return;
}

void fn_06020a4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[0]));  /* 06020a4a MOV dword ptr [ESI + 0x118],EAX */
    c->eip = 0x6020a4au; recomp_jump(c, 0x6020a50u); return;
}

void fn_06020a50(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x11cu));  /* 06020a50 MOV ECX,dword ptr [EDI + 0x11c] */
    c->eip = 0x6020a50u; recomp_jump(c, 0x6020a56u); return;
}

void fn_06020a56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[1]));  /* 06020a56 MOV dword ptr [ESI + 0x11c],ECX */
    c->eip = 0x6020a56u; recomp_jump(c, 0x6020a5cu); return;
}

void fn_06020a5c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x120u));  /* 06020a5c MOV EDX,dword ptr [EDI + 0x120] */
    c->eip = 0x6020a5cu; recomp_jump(c, 0x6020a62u); return;
}

void fn_06020a62(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[2]));  /* 06020a62 MOV dword ptr [ESI + 0x120],EDX */
    c->eip = 0x6020a62u; recomp_jump(c, 0x6020a68u); return;
}

void fn_06020a68(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[7] + 0x124u)));  /* 06020a68 MOVZX EAX,byte ptr [EDI + 0x124] */
    c->eip = 0x6020a68u; recomp_jump(c, 0x6020a6fu); return;
}

void fn_06020a6f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x124u), (uint8_t)((uint8_t)c->r[0]));  /* 06020a6f MOV byte ptr [ESI + 0x124],AL */
    c->eip = 0x6020a6fu; recomp_jump(c, 0x6020a75u); return;
}

void fn_06020a75(X86 *RECOMP_CTX c) {
    {   /* 06020a75 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6020a75u; recomp_jump(c, 0x6020a76u); return;
}

void fn_06020a76(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06020a76 MOV EAX,ESI */
    c->eip = 0x6020a76u; recomp_jump(c, 0x6020a78u); return;
}

void fn_06020a78(X86 *RECOMP_CTX c) {
    {   /* 06020a78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6020a78u; recomp_jump(c, 0x6020a79u); return;
}

void fn_06020a79(X86 *RECOMP_CTX c) {
    {   /* 06020a79 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6020a79u; recomp_jump(c, 0x6020a7au); return;
}

void fn_06020a7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06020a7a RET 0x4 */
}

void fn_06020a80(X86 *RECOMP_CTX c) {
    {   /* 06020a80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020a80u; recomp_jump(c, 0x6020a81u); return;
}

void fn_06020a81(X86 *RECOMP_CTX c) {
    {   /* 06020a81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020a81u; recomp_jump(c, 0x6020a82u); return;
}

void fn_06020a82(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020a82 MOV ESI,ECX */
    c->eip = 0x6020a82u; recomp_jump(c, 0x6020a84u); return;
}

void fn_06020a84(X86 *RECOMP_CTX c) {
    {   /* 06020a84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020a84u; recomp_jump(c, 0x6020a85u); return;
}

void fn_06020a85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 06020a85 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020a85u; recomp_jump(c, 0x6020a88u); return;
}

void fn_06020a88(X86 *RECOMP_CTX c) {
    {   /* 06020a88 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020a8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020a88u; recomp_jump(c, 0x6020a8eu); return;
}

void fn_06020a8e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 06020a8e LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x6020a8eu; recomp_jump(c, 0x6020a91u); return;
}

void fn_06020a91(X86 *RECOMP_CTX c) {
    {   /* 06020a91 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020a97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020a91u; recomp_jump(c, 0x6020a97u); return;
}

void fn_06020a97(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 06020a97 LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x6020a97u; recomp_jump(c, 0x6020a9au); return;
}

void fn_06020a9a(X86 *RECOMP_CTX c) {
    {   /* 06020a9a CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020aa0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020a9au; recomp_jump(c, 0x6020aa0u); return;
}

void fn_06020aa0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc0u);  /* 06020aa0 LEA ECX,dword ptr [ESI + 0xc0] */
    c->eip = 0x6020aa0u; recomp_jump(c, 0x6020aa6u); return;
}

void fn_06020aa6(X86 *RECOMP_CTX c) {
    {   /* 06020aa6 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020aacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020aa6u; recomp_jump(c, 0x6020aacu); return;
}

void fn_06020aac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xdcu);  /* 06020aac LEA ECX,dword ptr [ESI + 0xdc] */
    c->eip = 0x6020aacu; recomp_jump(c, 0x6020ab2u); return;
}

void fn_06020ab2(X86 *RECOMP_CTX c) {
    {   /* 06020ab2 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020ab8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020ab2u; recomp_jump(c, 0x6020ab8u); return;
}

void fn_06020ab8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xf8u);  /* 06020ab8 LEA ECX,dword ptr [ESI + 0xf8] */
    c->eip = 0x6020ab8u; recomp_jump(c, 0x6020abeu); return;
}

void fn_06020abe(X86 *RECOMP_CTX c) {
    {   /* 06020abe CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020ac4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020abeu; recomp_jump(c, 0x6020ac4u); return;
}

void fn_06020ac4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x114u);  /* 06020ac4 LEA ECX,dword ptr [ESI + 0x114] */
    c->eip = 0x6020ac4u; recomp_jump(c, 0x6020acau); return;
}

void fn_06020aca(X86 *RECOMP_CTX c) {
    {   /* 06020aca CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020ad0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020acau; recomp_jump(c, 0x6020ad0u); return;
}

void fn_06020ad0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x130u);  /* 06020ad0 LEA ECX,dword ptr [ESI + 0x130] */
    c->eip = 0x6020ad0u; recomp_jump(c, 0x6020ad6u); return;
}

void fn_06020ad6(X86 *RECOMP_CTX c) {
    {   /* 06020ad6 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020adcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020ad6u; recomp_jump(c, 0x6020adcu); return;
}

void fn_06020adc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x158u);  /* 06020adc LEA ECX,dword ptr [ESI + 0x158] */
    c->eip = 0x6020adcu; recomp_jump(c, 0x6020ae2u); return;
}

void fn_06020ae2(X86 *RECOMP_CTX c) {
    {   /* 06020ae2 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020ae8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020ae2u; recomp_jump(c, 0x6020ae8u); return;
}

void fn_06020ae8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x174u);  /* 06020ae8 LEA ECX,dword ptr [ESI + 0x174] */
    c->eip = 0x6020ae8u; recomp_jump(c, 0x6020aeeu); return;
}

void fn_06020aee(X86 *RECOMP_CTX c) {
    {   /* 06020aee CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020af4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020aeeu; recomp_jump(c, 0x6020af4u); return;
}

void fn_06020af4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x190u);  /* 06020af4 LEA ECX,dword ptr [ESI + 0x190] */
    c->eip = 0x6020af4u; recomp_jump(c, 0x6020afau); return;
}

void fn_06020afa(X86 *RECOMP_CTX c) {
    {   /* 06020afa CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020afau; recomp_jump(c, 0x6020b00u); return;
}

void fn_06020b00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1acu);  /* 06020b00 LEA ECX,dword ptr [ESI + 0x1ac] */
    c->eip = 0x6020b00u; recomp_jump(c, 0x6020b06u); return;
}

void fn_06020b06(X86 *RECOMP_CTX c) {
    {   /* 06020b06 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b06u; recomp_jump(c, 0x6020b0cu); return;
}

void fn_06020b0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c8u);  /* 06020b0c LEA ECX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x6020b0cu; recomp_jump(c, 0x6020b12u); return;
}

void fn_06020b12(X86 *RECOMP_CTX c) {
    {   /* 06020b12 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b12u; recomp_jump(c, 0x6020b18u); return;
}

void fn_06020b18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1ecu);  /* 06020b18 LEA ECX,dword ptr [ESI + 0x1ec] */
    c->eip = 0x6020b18u; recomp_jump(c, 0x6020b1eu); return;
}

void fn_06020b1e(X86 *RECOMP_CTX c) {
    {   /* 06020b1e CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b1eu; recomp_jump(c, 0x6020b24u); return;
}

void fn_06020b24(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x210u);  /* 06020b24 LEA EDI,dword ptr [ESI + 0x210] */
    c->eip = 0x6020b24u; recomp_jump(c, 0x6020b2au); return;
}

void fn_06020b2a(X86 *RECOMP_CTX c) {
    c->r[3] = 0x13u;  /* 06020b2a MOV EBX,0x13 */
    c->eip = 0x6020b2au; recomp_jump(c, 0x6020b2fu); return;
}

void fn_06020b2f(X86 *RECOMP_CTX c) {
    ;  /* 06020b2f NOP */
    c->eip = 0x6020b2fu; recomp_jump(c, 0x6020b30u); return;
}

void fn_06020b30(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020b30 MOV ECX,EDI */
    c->eip = 0x6020b30u; recomp_jump(c, 0x6020b32u); return;
}

void fn_06020b32(X86 *RECOMP_CTX c) {
    {   /* 06020b32 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b32u; recomp_jump(c, 0x6020b38u); return;
}

void fn_06020b38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x28u);  /* 06020b38 LEA ECX,dword ptr [EDI + 0x28] */
    c->eip = 0x6020b38u; recomp_jump(c, 0x6020b3bu); return;
}

void fn_06020b3b(X86 *RECOMP_CTX c) {
    {   /* 06020b3b CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b3bu; recomp_jump(c, 0x6020b41u); return;
}

void fn_06020b41(X86 *RECOMP_CTX c) {
    {   /* 06020b41 ADD EDI,0x44 */
        uint32_t a_ = c->r[7], b_ = 0x44u;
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
    c->eip = 0x6020b41u; recomp_jump(c, 0x6020b44u); return;
}

void fn_06020b44(X86 *RECOMP_CTX c) {
    {   /* 06020b44 SUB EBX,0x1 */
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
    c->eip = 0x6020b44u; recomp_jump(c, 0x6020b47u); return;
}

void fn_06020b47(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020b47u; recomp_jump(c, 0x6020b30u); return; }  /* 06020b47 JNE 0x6020b30 */
    c->eip = 0x6020b47u; recomp_jump(c, 0x6020b49u); return;
}

void fn_06020b49(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x71cu);  /* 06020b49 LEA EDI,dword ptr [ESI + 0x71c] */
    c->eip = 0x6020b49u; recomp_jump(c, 0x6020b4fu); return;
}

void fn_06020b4f(X86 *RECOMP_CTX c) {
    c->r[3] = 0xau;  /* 06020b4f MOV EBX,0xa */
    c->eip = 0x6020b4fu; recomp_jump(c, 0x6020b54u); return;
}

void fn_06020b54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020b54 MOV ECX,EDI */
    c->eip = 0x6020b54u; recomp_jump(c, 0x6020b56u); return;
}

void fn_06020b56(X86 *RECOMP_CTX c) {
    {   /* 06020b56 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b56u; recomp_jump(c, 0x6020b5cu); return;
}

void fn_06020b5c(X86 *RECOMP_CTX c) {
    {   /* 06020b5c ADD EDI,0x28 */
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
    c->eip = 0x6020b5cu; recomp_jump(c, 0x6020b5fu); return;
}

void fn_06020b5f(X86 *RECOMP_CTX c) {
    {   /* 06020b5f SUB EBX,0x1 */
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
    c->eip = 0x6020b5fu; recomp_jump(c, 0x6020b62u); return;
}

void fn_06020b62(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020b62u; recomp_jump(c, 0x6020b54u); return; }  /* 06020b62 JNE 0x6020b54 */
    c->eip = 0x6020b62u; recomp_jump(c, 0x6020b64u); return;
}

void fn_06020b64(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8b0u);  /* 06020b64 LEA EDI,dword ptr [ESI + 0x8b0] */
    c->eip = 0x6020b64u; recomp_jump(c, 0x6020b6au); return;
}

void fn_06020b6a(X86 *RECOMP_CTX c) {
    c->r[3] = 0x7u;  /* 06020b6a MOV EBX,0x7 */
    c->eip = 0x6020b6au; recomp_jump(c, 0x6020b6fu); return;
}

void fn_06020b6f(X86 *RECOMP_CTX c) {
    ;  /* 06020b6f NOP */
    c->eip = 0x6020b6fu; recomp_jump(c, 0x6020b70u); return;
}

void fn_06020b70(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020b70 MOV ECX,EDI */
    c->eip = 0x6020b70u; recomp_jump(c, 0x6020b72u); return;
}

void fn_06020b72(X86 *RECOMP_CTX c) {
    {   /* 06020b72 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b72u; recomp_jump(c, 0x6020b78u); return;
}

void fn_06020b78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x24u);  /* 06020b78 LEA ECX,dword ptr [EDI + 0x24] */
    c->eip = 0x6020b78u; recomp_jump(c, 0x6020b7bu); return;
}

void fn_06020b7b(X86 *RECOMP_CTX c) {
    {   /* 06020b7b CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b7bu; recomp_jump(c, 0x6020b81u); return;
}

void fn_06020b81(X86 *RECOMP_CTX c) {
    {   /* 06020b81 ADD EDI,0x40 */
        uint32_t a_ = c->r[7], b_ = 0x40u;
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
    c->eip = 0x6020b81u; recomp_jump(c, 0x6020b84u); return;
}

void fn_06020b84(X86 *RECOMP_CTX c) {
    {   /* 06020b84 SUB EBX,0x1 */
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
    c->eip = 0x6020b84u; recomp_jump(c, 0x6020b87u); return;
}

void fn_06020b87(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020b87u; recomp_jump(c, 0x6020b70u); return; }  /* 06020b87 JNE 0x6020b70 */
    c->eip = 0x6020b87u; recomp_jump(c, 0x6020b89u); return;
}

void fn_06020b89(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xa74u);  /* 06020b89 LEA EDI,dword ptr [ESI + 0xa74] */
    c->eip = 0x6020b89u; recomp_jump(c, 0x6020b8fu); return;
}

void fn_06020b8f(X86 *RECOMP_CTX c) {
    c->r[3] = 0xdu;  /* 06020b8f MOV EBX,0xd */
    c->eip = 0x6020b8fu; recomp_jump(c, 0x6020b94u); return;
}

void fn_06020b94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020b94 MOV ECX,EDI */
    c->eip = 0x6020b94u; recomp_jump(c, 0x6020b96u); return;
}

void fn_06020b96(X86 *RECOMP_CTX c) {
    {   /* 06020b96 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020b9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b96u; recomp_jump(c, 0x6020b9cu); return;
}

void fn_06020b9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x24u);  /* 06020b9c LEA ECX,dword ptr [EDI + 0x24] */
    c->eip = 0x6020b9cu; recomp_jump(c, 0x6020b9fu); return;
}

void fn_06020b9f(X86 *RECOMP_CTX c) {
    {   /* 06020b9f CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020ba5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020b9fu; recomp_jump(c, 0x6020ba5u); return;
}

void fn_06020ba5(X86 *RECOMP_CTX c) {
    {   /* 06020ba5 ADD EDI,0x44 */
        uint32_t a_ = c->r[7], b_ = 0x44u;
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
    c->eip = 0x6020ba5u; recomp_jump(c, 0x6020ba8u); return;
}

void fn_06020ba8(X86 *RECOMP_CTX c) {
    {   /* 06020ba8 SUB EBX,0x1 */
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
    c->eip = 0x6020ba8u; recomp_jump(c, 0x6020babu); return;
}

void fn_06020bab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020babu; recomp_jump(c, 0x6020b94u); return; }  /* 06020bab JNE 0x6020b94 */
    c->eip = 0x6020babu; recomp_jump(c, 0x6020badu); return;
}

void fn_06020bad(X86 *RECOMP_CTX c) {
    {   /* 06020bad XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020badu; recomp_jump(c, 0x6020bafu); return;
}

void fn_06020baf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xdecu);  /* 06020baf LEA ECX,dword ptr [ESI + 0xdec] */
    c->eip = 0x6020bafu; recomp_jump(c, 0x6020bb5u); return;
}

void fn_06020bb5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xde8u), (uint32_t)(c->r[7]));  /* 06020bb5 MOV dword ptr [ESI + 0xde8],EDI */
    c->eip = 0x6020bb5u; recomp_jump(c, 0x6020bbbu); return;
}

void fn_06020bbb(X86 *RECOMP_CTX c) {
    {   /* 06020bbb CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020bc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020bbbu; recomp_jump(c, 0x6020bc1u); return;
}

void fn_06020bc1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe0cu);  /* 06020bc1 LEA ECX,dword ptr [ESI + 0xe0c] */
    c->eip = 0x6020bc1u; recomp_jump(c, 0x6020bc7u); return;
}

void fn_06020bc7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe08u), (uint32_t)(c->r[7]));  /* 06020bc7 MOV dword ptr [ESI + 0xe08],EDI */
    c->eip = 0x6020bc7u; recomp_jump(c, 0x6020bcdu); return;
}

void fn_06020bcd(X86 *RECOMP_CTX c) {
    {   /* 06020bcd CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020bd3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020bcdu; recomp_jump(c, 0x6020bd3u); return;
}

void fn_06020bd3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe2cu);  /* 06020bd3 LEA ECX,dword ptr [ESI + 0xe2c] */
    c->eip = 0x6020bd3u; recomp_jump(c, 0x6020bd9u); return;
}

void fn_06020bd9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe28u), (uint32_t)(c->r[7]));  /* 06020bd9 MOV dword ptr [ESI + 0xe28],EDI */
    c->eip = 0x6020bd9u; recomp_jump(c, 0x6020bdfu); return;
}

void fn_06020bdf(X86 *RECOMP_CTX c) {
    {   /* 06020bdf CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020be5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020bdfu; recomp_jump(c, 0x6020be5u); return;
}

void fn_06020be5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe4cu);  /* 06020be5 LEA ECX,dword ptr [ESI + 0xe4c] */
    c->eip = 0x6020be5u; recomp_jump(c, 0x6020bebu); return;
}

void fn_06020beb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe48u), (uint32_t)(c->r[7]));  /* 06020beb MOV dword ptr [ESI + 0xe48],EDI */
    c->eip = 0x6020bebu; recomp_jump(c, 0x6020bf1u); return;
}

void fn_06020bf1(X86 *RECOMP_CTX c) {
    {   /* 06020bf1 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020bf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020bf1u; recomp_jump(c, 0x6020bf7u); return;
}

void fn_06020bf7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xe78u);  /* 06020bf7 LEA EAX,dword ptr [ESI + 0xe78] */
    c->eip = 0x6020bf7u; recomp_jump(c, 0x6020bfdu); return;
}

void fn_06020bfd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe6cu), (uint32_t)(c->r[7]));  /* 06020bfd MOV dword ptr [ESI + 0xe6c],EDI */
    c->eip = 0x6020bfdu; recomp_jump(c, 0x6020c03u); return;
}

void fn_06020c03(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe70u), (uint32_t)(c->r[7]));  /* 06020c03 MOV dword ptr [ESI + 0xe70],EDI */
    c->eip = 0x6020c03u; recomp_jump(c, 0x6020c09u); return;
}

void fn_06020c09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe74u), (uint32_t)(c->r[7]));  /* 06020c09 MOV dword ptr [ESI + 0xe74],EDI */
    c->eip = 0x6020c09u; recomp_jump(c, 0x6020c0fu); return;
}

void fn_06020c0f(X86 *RECOMP_CTX c) {
    {   /* 06020c0f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020c0fu; recomp_jump(c, 0x6020c10u); return;
}

void fn_06020c10(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 06020c10 MOV dword ptr [ESI],EDI */
    c->eip = 0x6020c10u; recomp_jump(c, 0x6020c12u); return;
}

void fn_06020c12(X86 *RECOMP_CTX c) {
    {   /* 06020c12 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020c18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020c12u; recomp_jump(c, 0x6020c18u); return;
}

void fn_06020c18(X86 *RECOMP_CTX c) {
    {   /* 06020c18 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6020c18u; recomp_jump(c, 0x6020c1bu); return;
}

void fn_06020c1b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 06020c1b MOV dword ptr [ESI + 0xb0],EDI */
    c->eip = 0x6020c1bu; recomp_jump(c, 0x6020c21u); return;
}

void fn_06020c21(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[7]));  /* 06020c21 MOV dword ptr [ESI + 0x1e4],EDI */
    c->eip = 0x6020c21u; recomp_jump(c, 0x6020c27u); return;
}

void fn_06020c27(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x208u), (uint32_t)(c->r[7]));  /* 06020c27 MOV dword ptr [ESI + 0x208],EDI */
    c->eip = 0x6020c27u; recomp_jump(c, 0x6020c2du); return;
}

void fn_06020c2d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 06020c2d MOV dword ptr [ESI + 0x90],EDI */
    c->eip = 0x6020c2du; recomp_jump(c, 0x6020c33u); return;
}

void fn_06020c33(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 06020c33 MOV dword ptr [ESI + 0x94],EDI */
    c->eip = 0x6020c33u; recomp_jump(c, 0x6020c39u); return;
}

void fn_06020c39(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 06020c39 MOV dword ptr [ESI + 0x98],EDI */
    c->eip = 0x6020c39u; recomp_jump(c, 0x6020c3fu); return;
}

void fn_06020c3f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[7]));  /* 06020c3f MOV dword ptr [ESI + 0xa4],EDI */
    c->eip = 0x6020c3fu; recomp_jump(c, 0x6020c45u); return;
}

void fn_06020c45(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8acu), (uint32_t)(c->r[7]));  /* 06020c45 MOV dword ptr [ESI + 0x8ac],EDI */
    c->eip = 0x6020c45u; recomp_jump(c, 0x6020c4bu); return;
}

void fn_06020c4b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa70u), (uint32_t)(c->r[7]));  /* 06020c4b MOV dword ptr [ESI + 0xa70],EDI */
    c->eip = 0x6020c4bu; recomp_jump(c, 0x6020c51u); return;
}

void fn_06020c51(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[7]));  /* 06020c51 MOV dword ptr [ESI + 0x1e8],EDI */
    c->eip = 0x6020c51u; recomp_jump(c, 0x6020c57u); return;
}

void fn_06020c57(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20cu), (uint32_t)(c->r[7]));  /* 06020c57 MOV dword ptr [ESI + 0x20c],EDI */
    c->eip = 0x6020c57u; recomp_jump(c, 0x6020c5du); return;
}

void fn_06020c5d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe7cu), (uint32_t)(c->r[7]));  /* 06020c5d MOV dword ptr [ESI + 0xe7c],EDI */
    c->eip = 0x6020c5du; recomp_jump(c, 0x6020c63u); return;
}

void fn_06020c63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe80u), (uint32_t)(c->r[7]));  /* 06020c63 MOV dword ptr [ESI + 0xe80],EDI */
    c->eip = 0x6020c63u; recomp_jump(c, 0x6020c69u); return;
}

void fn_06020c69(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe84u), (uint32_t)(c->r[7]));  /* 06020c69 MOV dword ptr [ESI + 0xe84],EDI */
    c->eip = 0x6020c69u; recomp_jump(c, 0x6020c6fu); return;
}

void fn_06020c6f(X86 *RECOMP_CTX c) {
    {   /* 06020c6f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6020c6fu; recomp_jump(c, 0x6020c70u); return;
}

void fn_06020c70(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06020c70 MOV EAX,ESI */
    c->eip = 0x6020c70u; recomp_jump(c, 0x6020c72u); return;
}

void fn_06020c72(X86 *RECOMP_CTX c) {
    {   /* 06020c72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6020c72u; recomp_jump(c, 0x6020c73u); return;
}

void fn_06020c73(X86 *RECOMP_CTX c) {
    {   /* 06020c73 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6020c73u; recomp_jump(c, 0x6020c74u); return;
}

void fn_06020c74(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06020c74 RET */
}

void fn_06020e80(X86 *RECOMP_CTX c) {
    {   /* 06020e80 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020e80u; recomp_jump(c, 0x6020e81u); return;
}

void fn_06020e81(X86 *RECOMP_CTX c) {
    {   /* 06020e81 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020e81u; recomp_jump(c, 0x6020e82u); return;
}

void fn_06020e82(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06020e82 MOV ESI,ECX */
    c->eip = 0x6020e82u; recomp_jump(c, 0x6020e84u); return;
}

void fn_06020e84(X86 *RECOMP_CTX c) {
    {   /* 06020e84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6020e84u; recomp_jump(c, 0x6020e85u); return;
}

void fn_06020e85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe68u);  /* 06020e85 LEA ECX,dword ptr [ESI + 0xe68] */
    c->eip = 0x6020e85u; recomp_jump(c, 0x6020e8bu); return;
}

void fn_06020e8b(X86 *RECOMP_CTX c) {
    {   /* 06020e8b CALL 0x601f210 */
        c->r[4] -= 4; wr32(c->r[4], 0x6020e90u);
        recomp_call(c, 0x601f210u);
    }
    c->eip = 0x6020e8bu; recomp_jump(c, 0x6020e90u); return;
}

void fn_06020e90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe4cu);  /* 06020e90 LEA ECX,dword ptr [ESI + 0xe4c] */
    c->eip = 0x6020e90u; recomp_jump(c, 0x6020e96u); return;
}

void fn_06020e96(X86 *RECOMP_CTX c) {
    {   /* 06020e96 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020e9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020e96u; recomp_jump(c, 0x6020e9cu); return;
}

void fn_06020e9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe2cu);  /* 06020e9c LEA ECX,dword ptr [ESI + 0xe2c] */
    c->eip = 0x6020e9cu; recomp_jump(c, 0x6020ea2u); return;
}

void fn_06020ea2(X86 *RECOMP_CTX c) {
    {   /* 06020ea2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020ea8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020ea2u; recomp_jump(c, 0x6020ea8u); return;
}

void fn_06020ea8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe0cu);  /* 06020ea8 LEA ECX,dword ptr [ESI + 0xe0c] */
    c->eip = 0x6020ea8u; recomp_jump(c, 0x6020eaeu); return;
}

void fn_06020eae(X86 *RECOMP_CTX c) {
    {   /* 06020eae CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020eb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020eaeu; recomp_jump(c, 0x6020eb4u); return;
}

void fn_06020eb4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xdecu);  /* 06020eb4 LEA ECX,dword ptr [ESI + 0xdec] */
    c->eip = 0x6020eb4u; recomp_jump(c, 0x6020ebau); return;
}

void fn_06020eba(X86 *RECOMP_CTX c) {
    {   /* 06020eba CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020ec0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020ebau; recomp_jump(c, 0x6020ec0u); return;
}

void fn_06020ec0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xde8u);  /* 06020ec0 LEA EDI,dword ptr [ESI + 0xde8] */
    c->eip = 0x6020ec0u; recomp_jump(c, 0x6020ec6u); return;
}

void fn_06020ec6(X86 *RECOMP_CTX c) {
    c->r[3] = 0xdu;  /* 06020ec6 MOV EBX,0xd */
    c->eip = 0x6020ec6u; recomp_jump(c, 0x6020ecbu); return;
}

void fn_06020ecb(X86 *RECOMP_CTX c) {
    c->eip = 0x6020ecbu; recomp_jump(c, 0x6020ed0u); return;  /* 06020ecb JMP 0x6020ed0 */
}

void fn_06020ed0(X86 *RECOMP_CTX c) {
    {   /* 06020ed0 SUB EDI,0x44 */
        uint32_t a_ = c->r[7], b_ = 0x44u;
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
    c->eip = 0x6020ed0u; recomp_jump(c, 0x6020ed3u); return;
}

void fn_06020ed3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x24u);  /* 06020ed3 LEA ECX,dword ptr [EDI + 0x24] */
    c->eip = 0x6020ed3u; recomp_jump(c, 0x6020ed6u); return;
}

void fn_06020ed6(X86 *RECOMP_CTX c) {
    {   /* 06020ed6 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020edcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020ed6u; recomp_jump(c, 0x6020edcu); return;
}

void fn_06020edc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020edc MOV ECX,EDI */
    c->eip = 0x6020edcu; recomp_jump(c, 0x6020edeu); return;
}

void fn_06020ede(X86 *RECOMP_CTX c) {
    {   /* 06020ede CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020ee4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020edeu; recomp_jump(c, 0x6020ee4u); return;
}

void fn_06020ee4(X86 *RECOMP_CTX c) {
    {   /* 06020ee4 SUB EBX,0x1 */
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
    c->eip = 0x6020ee4u; recomp_jump(c, 0x6020ee7u); return;
}

void fn_06020ee7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020ee7u; recomp_jump(c, 0x6020ed0u); return; }  /* 06020ee7 JNE 0x6020ed0 */
    c->eip = 0x6020ee7u; recomp_jump(c, 0x6020ee9u); return;
}

void fn_06020ee9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xa70u);  /* 06020ee9 LEA EDI,dword ptr [ESI + 0xa70] */
    c->eip = 0x6020ee9u; recomp_jump(c, 0x6020eefu); return;
}

void fn_06020eef(X86 *RECOMP_CTX c) {
    c->r[3] = 0x7u;  /* 06020eef MOV EBX,0x7 */
    c->eip = 0x6020eefu; recomp_jump(c, 0x6020ef4u); return;
}

void fn_06020ef4(X86 *RECOMP_CTX c) {
    {   /* 06020ef4 SUB EDI,0x40 */
        uint32_t a_ = c->r[7], b_ = 0x40u;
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
    c->eip = 0x6020ef4u; recomp_jump(c, 0x6020ef7u); return;
}

void fn_06020ef7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x24u);  /* 06020ef7 LEA ECX,dword ptr [EDI + 0x24] */
    c->eip = 0x6020ef7u; recomp_jump(c, 0x6020efau); return;
}

void fn_06020efa(X86 *RECOMP_CTX c) {
    {   /* 06020efa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020efau; recomp_jump(c, 0x6020f00u); return;
}

void fn_06020f00(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020f00 MOV ECX,EDI */
    c->eip = 0x6020f00u; recomp_jump(c, 0x6020f02u); return;
}

void fn_06020f02(X86 *RECOMP_CTX c) {
    {   /* 06020f02 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f02u; recomp_jump(c, 0x6020f08u); return;
}

void fn_06020f08(X86 *RECOMP_CTX c) {
    {   /* 06020f08 SUB EBX,0x1 */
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
    c->eip = 0x6020f08u; recomp_jump(c, 0x6020f0bu); return;
}

void fn_06020f0b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020f0bu; recomp_jump(c, 0x6020ef4u); return; }  /* 06020f0b JNE 0x6020ef4 */
    c->eip = 0x6020f0bu; recomp_jump(c, 0x6020f0du); return;
}

void fn_06020f0d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8acu);  /* 06020f0d LEA EDI,dword ptr [ESI + 0x8ac] */
    c->eip = 0x6020f0du; recomp_jump(c, 0x6020f13u); return;
}

void fn_06020f13(X86 *RECOMP_CTX c) {
    c->r[3] = 0xau;  /* 06020f13 MOV EBX,0xa */
    c->eip = 0x6020f13u; recomp_jump(c, 0x6020f18u); return;
}

void fn_06020f18(X86 *RECOMP_CTX c) {
    c->eip = 0x6020f18u; recomp_jump(c, 0x6020f20u); return;  /* 06020f18 JMP 0x6020f20 */
}

void fn_06020f20(X86 *RECOMP_CTX c) {
    {   /* 06020f20 SUB EDI,0x28 */
        uint32_t a_ = c->r[7], b_ = 0x28u;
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
    c->eip = 0x6020f20u; recomp_jump(c, 0x6020f23u); return;
}

void fn_06020f23(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020f23 MOV ECX,EDI */
    c->eip = 0x6020f23u; recomp_jump(c, 0x6020f25u); return;
}

void fn_06020f25(X86 *RECOMP_CTX c) {
    {   /* 06020f25 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f25u; recomp_jump(c, 0x6020f2bu); return;
}

void fn_06020f2b(X86 *RECOMP_CTX c) {
    {   /* 06020f2b SUB EBX,0x1 */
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
    c->eip = 0x6020f2bu; recomp_jump(c, 0x6020f2eu); return;
}

void fn_06020f2e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020f2eu; recomp_jump(c, 0x6020f20u); return; }  /* 06020f2e JNE 0x6020f20 */
    c->eip = 0x6020f2eu; recomp_jump(c, 0x6020f30u); return;
}

void fn_06020f30(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x71cu);  /* 06020f30 LEA EDI,dword ptr [ESI + 0x71c] */
    c->eip = 0x6020f30u; recomp_jump(c, 0x6020f36u); return;
}

void fn_06020f36(X86 *RECOMP_CTX c) {
    c->r[3] = 0x13u;  /* 06020f36 MOV EBX,0x13 */
    c->eip = 0x6020f36u; recomp_jump(c, 0x6020f3bu); return;
}

void fn_06020f3b(X86 *RECOMP_CTX c) {
    c->eip = 0x6020f3bu; recomp_jump(c, 0x6020f40u); return;  /* 06020f3b JMP 0x6020f40 */
}

void fn_06020f40(X86 *RECOMP_CTX c) {
    {   /* 06020f40 SUB EDI,0x44 */
        uint32_t a_ = c->r[7], b_ = 0x44u;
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
    c->eip = 0x6020f40u; recomp_jump(c, 0x6020f43u); return;
}

void fn_06020f43(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x28u);  /* 06020f43 LEA ECX,dword ptr [EDI + 0x28] */
    c->eip = 0x6020f43u; recomp_jump(c, 0x6020f46u); return;
}

void fn_06020f46(X86 *RECOMP_CTX c) {
    {   /* 06020f46 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f46u; recomp_jump(c, 0x6020f4cu); return;
}

void fn_06020f4c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06020f4c MOV ECX,EDI */
    c->eip = 0x6020f4cu; recomp_jump(c, 0x6020f4eu); return;
}

void fn_06020f4e(X86 *RECOMP_CTX c) {
    {   /* 06020f4e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f4eu; recomp_jump(c, 0x6020f54u); return;
}

void fn_06020f54(X86 *RECOMP_CTX c) {
    {   /* 06020f54 SUB EBX,0x1 */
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
    c->eip = 0x6020f54u; recomp_jump(c, 0x6020f57u); return;
}

void fn_06020f57(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6020f57u; recomp_jump(c, 0x6020f40u); return; }  /* 06020f57 JNE 0x6020f40 */
    c->eip = 0x6020f57u; recomp_jump(c, 0x6020f59u); return;
}

void fn_06020f59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1ecu);  /* 06020f59 LEA ECX,dword ptr [ESI + 0x1ec] */
    c->eip = 0x6020f59u; recomp_jump(c, 0x6020f5fu); return;
}

void fn_06020f5f(X86 *RECOMP_CTX c) {
    {   /* 06020f5f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f5fu; recomp_jump(c, 0x6020f65u); return;
}

void fn_06020f65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c8u);  /* 06020f65 LEA ECX,dword ptr [ESI + 0x1c8] */
    c->eip = 0x6020f65u; recomp_jump(c, 0x6020f6bu); return;
}

void fn_06020f6b(X86 *RECOMP_CTX c) {
    {   /* 06020f6b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f6bu; recomp_jump(c, 0x6020f71u); return;
}

void fn_06020f71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1acu);  /* 06020f71 LEA ECX,dword ptr [ESI + 0x1ac] */
    c->eip = 0x6020f71u; recomp_jump(c, 0x6020f77u); return;
}

void fn_06020f77(X86 *RECOMP_CTX c) {
    {   /* 06020f77 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f77u; recomp_jump(c, 0x6020f7du); return;
}

void fn_06020f7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x190u);  /* 06020f7d LEA ECX,dword ptr [ESI + 0x190] */
    c->eip = 0x6020f7du; recomp_jump(c, 0x6020f83u); return;
}

void fn_06020f83(X86 *RECOMP_CTX c) {
    {   /* 06020f83 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f83u; recomp_jump(c, 0x6020f89u); return;
}

void fn_06020f89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x174u);  /* 06020f89 LEA ECX,dword ptr [ESI + 0x174] */
    c->eip = 0x6020f89u; recomp_jump(c, 0x6020f8fu); return;
}

void fn_06020f8f(X86 *RECOMP_CTX c) {
    {   /* 06020f8f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020f95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f8fu; recomp_jump(c, 0x6020f95u); return;
}

void fn_06020f95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x158u);  /* 06020f95 LEA ECX,dword ptr [ESI + 0x158] */
    c->eip = 0x6020f95u; recomp_jump(c, 0x6020f9bu); return;
}

void fn_06020f9b(X86 *RECOMP_CTX c) {
    {   /* 06020f9b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020fa1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020f9bu; recomp_jump(c, 0x6020fa1u); return;
}

void fn_06020fa1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x130u);  /* 06020fa1 LEA ECX,dword ptr [ESI + 0x130] */
    c->eip = 0x6020fa1u; recomp_jump(c, 0x6020fa7u); return;
}

void fn_06020fa7(X86 *RECOMP_CTX c) {
    {   /* 06020fa7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020fadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020fa7u; recomp_jump(c, 0x6020fadu); return;
}

void fn_06020fad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x114u);  /* 06020fad LEA ECX,dword ptr [ESI + 0x114] */
    c->eip = 0x6020fadu; recomp_jump(c, 0x6020fb3u); return;
}

void fn_06020fb3(X86 *RECOMP_CTX c) {
    {   /* 06020fb3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020fb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020fb3u; recomp_jump(c, 0x6020fb9u); return;
}

void fn_06020fb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xf8u);  /* 06020fb9 LEA ECX,dword ptr [ESI + 0xf8] */
    c->eip = 0x6020fb9u; recomp_jump(c, 0x6020fbfu); return;
}

void fn_06020fbf(X86 *RECOMP_CTX c) {
    {   /* 06020fbf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020fc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020fbfu; recomp_jump(c, 0x6020fc5u); return;
}

void fn_06020fc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xdcu);  /* 06020fc5 LEA ECX,dword ptr [ESI + 0xdc] */
    c->eip = 0x6020fc5u; recomp_jump(c, 0x6020fcbu); return;
}

void fn_06020fcb(X86 *RECOMP_CTX c) {
    {   /* 06020fcb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020fd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020fcbu; recomp_jump(c, 0x6020fd1u); return;
}

void fn_06020fd1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc0u);  /* 06020fd1 LEA ECX,dword ptr [ESI + 0xc0] */
    c->eip = 0x6020fd1u; recomp_jump(c, 0x6020fd7u); return;
}

void fn_06020fd7(X86 *RECOMP_CTX c) {
    {   /* 06020fd7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020fddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020fd7u; recomp_jump(c, 0x6020fddu); return;
}

void fn_06020fdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 06020fdd LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x6020fddu; recomp_jump(c, 0x6020fe0u); return;
}

void fn_06020fe0(X86 *RECOMP_CTX c) {
    {   /* 06020fe0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020fe6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020fe0u; recomp_jump(c, 0x6020fe6u); return;
}

void fn_06020fe6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 06020fe6 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x6020fe6u; recomp_jump(c, 0x6020fe9u); return;
}

void fn_06020fe9(X86 *RECOMP_CTX c) {
    {   /* 06020fe9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6020fefu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6020fe9u; recomp_jump(c, 0x6020fefu); return;
}

void fn_06020fef(X86 *RECOMP_CTX c) {
    {   /* 06020fef POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6020fefu; recomp_jump(c, 0x6020ff0u); return;
}

void fn_06020ff0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 06020ff0 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6020ff0u; recomp_jump(c, 0x6020ff3u); return;
}

void fn_06020ff3(X86 *RECOMP_CTX c) {
    {   /* 06020ff3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6020ff3u; recomp_jump(c, 0x6020ff4u); return;
}

void fn_06020ff4(X86 *RECOMP_CTX c) {
    {   /* 06020ff4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6020ff4u; recomp_jump(c, 0x6020ff5u); return;
}

void fn_06020ff5(X86 *RECOMP_CTX c) {
L_06020ff5: ;
    {   /* 06020ff5 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x6020ff5u && t_ < 0x6020ffbu) {
        switch (t_) {
        case 0x6020ff5u: RECOMP_BACKEDGE(c); goto L_06020ff5;
        default: break;
        }
        }
        c->eip = 0x6020ff5u; recomp_jump(c, t_); return;
    }
}

void fn_06021000(X86 *RECOMP_CTX c) {
    {   /* 06021000 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021000u; recomp_jump(c, 0x6021001u); return;
}

void fn_06021001(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021001 MOV EBP,ESP */
    c->eip = 0x6021001u; recomp_jump(c, 0x6021003u); return;
}

void fn_06021003(X86 *RECOMP_CTX c) {
    {   /* 06021003 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021003u; recomp_jump(c, 0x6021004u); return;
}

void fn_06021004(X86 *RECOMP_CTX c) {
    {   /* 06021004 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021004u; recomp_jump(c, 0x6021005u); return;
}

void fn_06021005(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06021005 MOV ESI,ECX */
    c->eip = 0x6021005u; recomp_jump(c, 0x6021007u); return;
}

void fn_06021007(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06021007 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021007u; recomp_jump(c, 0x602100au); return;
}

void fn_0602100a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0602100a MOV ECX,dword ptr [EAX] */
    c->eip = 0x602100au; recomp_jump(c, 0x602100cu); return;
}

void fn_0602100c(X86 *RECOMP_CTX c) {
    {   /* 0602100c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602100cu; recomp_jump(c, 0x602100du); return;
}

void fn_0602100d(X86 *RECOMP_CTX c) {
    {   /* 0602100d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602100du; recomp_jump(c, 0x602100eu); return;
}

void fn_0602100e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0602100e LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x602100eu; recomp_jump(c, 0x6021011u); return;
}

void fn_06021011(X86 *RECOMP_CTX c) {
    {   /* 06021011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021011u; recomp_jump(c, 0x6021012u); return;
}

void fn_06021012(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021012 MOV ECX,ESI */
    c->eip = 0x6021012u; recomp_jump(c, 0x6021014u); return;
}

void fn_06021014(X86 *RECOMP_CTX c) {
    {   /* 06021014 CALL 0x601ec30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021019u);
        recomp_call(c, 0x601ec30u);
    }
    c->eip = 0x6021014u; recomp_jump(c, 0x6021019u); return;
}

void fn_06021019(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06021019 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021019u; recomp_jump(c, 0x602101cu); return;
}

void fn_0602101c(X86 *RECOMP_CTX c) {
    {   /* 0602101c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602101cu; recomp_jump(c, 0x602101du); return;
}

void fn_0602101d(X86 *RECOMP_CTX c) {
    {   /* 0602101d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021022u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602101du; recomp_jump(c, 0x6021022u); return;
}

void fn_06021022(X86 *RECOMP_CTX c) {
    {   /* 06021022 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021022u; recomp_jump(c, 0x6021025u); return;
}

void fn_06021025(X86 *RECOMP_CTX c) {
    {   /* 06021025 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021025u; recomp_jump(c, 0x6021027u); return;
}

void fn_06021027(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 06021027 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6021027u; recomp_jump(c, 0x602102au); return;
}

void fn_0602102a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0602102a MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x602102au; recomp_jump(c, 0x602102du); return;
}

void fn_0602102d(X86 *RECOMP_CTX c) {
    {   /* 0602102d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602102du; recomp_jump(c, 0x602102eu); return;
}

void fn_0602102e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0602102e MOV ESP,EBP */
    c->eip = 0x602102eu; recomp_jump(c, 0x6021030u); return;
}

void fn_06021030(X86 *RECOMP_CTX c) {
    {   /* 06021030 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021030u; recomp_jump(c, 0x6021031u); return;
}

void fn_06021031(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06021031 RET */
}

void fn_06021040(X86 *RECOMP_CTX c) {
    {   /* 06021040 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021040u; recomp_jump(c, 0x6021041u); return;
}

void fn_06021041(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021041 MOV EBP,ESP */
    c->eip = 0x6021041u; recomp_jump(c, 0x6021043u); return;
}

void fn_06021043(X86 *RECOMP_CTX c) {
    {   /* 06021043 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021043u; recomp_jump(c, 0x6021044u); return;
}

void fn_06021044(X86 *RECOMP_CTX c) {
    {   /* 06021044 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021044u; recomp_jump(c, 0x6021045u); return;
}

void fn_06021045(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06021045 MOV ESI,ECX */
    c->eip = 0x6021045u; recomp_jump(c, 0x6021047u); return;
}

void fn_06021047(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06021047 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021047u; recomp_jump(c, 0x602104au); return;
}

void fn_0602104a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0602104a MOV ECX,dword ptr [EAX] */
    c->eip = 0x602104au; recomp_jump(c, 0x602104cu); return;
}

void fn_0602104c(X86 *RECOMP_CTX c) {
    {   /* 0602104c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602104cu; recomp_jump(c, 0x602104du); return;
}

void fn_0602104d(X86 *RECOMP_CTX c) {
    {   /* 0602104d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602104du; recomp_jump(c, 0x602104eu); return;
}

void fn_0602104e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0602104e LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x602104eu; recomp_jump(c, 0x6021051u); return;
}

void fn_06021051(X86 *RECOMP_CTX c) {
    {   /* 06021051 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021051u; recomp_jump(c, 0x6021052u); return;
}

void fn_06021052(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021052 MOV ECX,ESI */
    c->eip = 0x6021052u; recomp_jump(c, 0x6021054u); return;
}

void fn_06021054(X86 *RECOMP_CTX c) {
    {   /* 06021054 CALL 0x601ed10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021059u);
        recomp_call(c, 0x601ed10u);
    }
    c->eip = 0x6021054u; recomp_jump(c, 0x6021059u); return;
}

void fn_06021059(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06021059 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021059u; recomp_jump(c, 0x602105cu); return;
}

void fn_0602105c(X86 *RECOMP_CTX c) {
    {   /* 0602105c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602105cu; recomp_jump(c, 0x602105du); return;
}

void fn_0602105d(X86 *RECOMP_CTX c) {
    {   /* 0602105d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021062u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602105du; recomp_jump(c, 0x6021062u); return;
}

void fn_06021062(X86 *RECOMP_CTX c) {
    {   /* 06021062 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021062u; recomp_jump(c, 0x6021065u); return;
}

void fn_06021065(X86 *RECOMP_CTX c) {
    {   /* 06021065 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021065u; recomp_jump(c, 0x6021067u); return;
}

void fn_06021067(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 06021067 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6021067u; recomp_jump(c, 0x602106au); return;
}

void fn_0602106a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0602106a MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x602106au; recomp_jump(c, 0x602106du); return;
}

void fn_0602106d(X86 *RECOMP_CTX c) {
    {   /* 0602106d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602106du; recomp_jump(c, 0x602106eu); return;
}

void fn_0602106e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0602106e MOV ESP,EBP */
    c->eip = 0x602106eu; recomp_jump(c, 0x6021070u); return;
}

void fn_06021070(X86 *RECOMP_CTX c) {
    {   /* 06021070 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021070u; recomp_jump(c, 0x6021071u); return;
}

void fn_06021071(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06021071 RET */
}

void fn_06021080(X86 *RECOMP_CTX c) {
    {   /* 06021080 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021080u; recomp_jump(c, 0x6021081u); return;
}

void fn_06021081(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021081 MOV EBP,ESP */
    c->eip = 0x6021081u; recomp_jump(c, 0x6021083u); return;
}

void fn_06021083(X86 *RECOMP_CTX c) {
    {   /* 06021083 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021083u; recomp_jump(c, 0x6021084u); return;
}

void fn_06021084(X86 *RECOMP_CTX c) {
    {   /* 06021084 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021084u; recomp_jump(c, 0x6021085u); return;
}

void fn_06021085(X86 *RECOMP_CTX c) {
    {   /* 06021085 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021085u; recomp_jump(c, 0x6021086u); return;
}

void fn_06021086(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06021086 MOV EDI,ECX */
    c->eip = 0x6021086u; recomp_jump(c, 0x6021088u); return;
}

void fn_06021088(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x28u));  /* 06021088 MOV ECX,dword ptr [EDI + 0x28] */
    c->eip = 0x6021088u; recomp_jump(c, 0x602108bu); return;
}

void fn_0602108b(X86 *RECOMP_CTX c) {
    {   /* 0602108b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602108bu; recomp_jump(c, 0x602108du); return;
}

void fn_0602108d(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x24u);  /* 0602108d LEA ESI,dword ptr [EDI + 0x24] */
    c->eip = 0x602108du; recomp_jump(c, 0x6021090u); return;
}

void fn_06021090(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021090u; recomp_jump(c, 0x60210abu); return; }  /* 06021090 JE 0x60210ab */
    c->eip = 0x6021090u; recomp_jump(c, 0x6021092u); return;
}

void fn_06021092(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06021092 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6021092u; recomp_jump(c, 0x6021095u); return;
}

void fn_06021095(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 06021095 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x6021095u; recomp_jump(c, 0x6021098u); return;
}

void fn_06021098(X86 *RECOMP_CTX c) {
    {   /* 06021098 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021098u; recomp_jump(c, 0x6021099u); return;
}

void fn_06021099(X86 *RECOMP_CTX c) {
    {   /* 06021099 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021099u; recomp_jump(c, 0x602109au); return;
}

void fn_0602109a(X86 *RECOMP_CTX c) {
    {   /* 0602109a CALL 0x601da10 */
        c->r[4] -= 4; wr32(c->r[4], 0x602109fu);
        recomp_call(c, 0x601da10u);
    }
    c->eip = 0x602109au; recomp_jump(c, 0x602109fu); return;
}

void fn_0602109f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0602109f MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x602109fu; recomp_jump(c, 0x60210a2u); return;
}

void fn_060210a2(X86 *RECOMP_CTX c) {
    {   /* 060210a2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60210a2u; recomp_jump(c, 0x60210a3u); return;
}

void fn_060210a3(X86 *RECOMP_CTX c) {
    {   /* 060210a3 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60210a8u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60210a3u; recomp_jump(c, 0x60210a8u); return;
}

void fn_060210a8(X86 *RECOMP_CTX c) {
    {   /* 060210a8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60210a8u; recomp_jump(c, 0x60210abu); return;
}

void fn_060210ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 060210ab LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x60210abu; recomp_jump(c, 0x60210aeu); return;
}

void fn_060210ae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 060210ae MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x60210aeu; recomp_jump(c, 0x60210b5u); return;
}

void fn_060210b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 060210b5 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x60210b5u; recomp_jump(c, 0x60210bcu); return;
}

void fn_060210bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 060210bc MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x60210bcu; recomp_jump(c, 0x60210c3u); return;
}

void fn_060210c3(X86 *RECOMP_CTX c) {
    {   /* 060210c3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60210c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60210c3u; recomp_jump(c, 0x60210c9u); return;
}

void fn_060210c9(X86 *RECOMP_CTX c) {
    {   /* 060210c9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60210c9u; recomp_jump(c, 0x60210cau); return;
}

void fn_060210ca(X86 *RECOMP_CTX c) {
    {   /* 060210ca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60210cau; recomp_jump(c, 0x60210cbu); return;
}

void fn_060210cb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060210cb MOV ESP,EBP */
    c->eip = 0x60210cbu; recomp_jump(c, 0x60210cdu); return;
}

void fn_060210cd(X86 *RECOMP_CTX c) {
    {   /* 060210cd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60210cdu; recomp_jump(c, 0x60210ceu); return;
}

void fn_060210ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060210ce RET */
}

void fn_060210d0(X86 *RECOMP_CTX c) {
    {   /* 060210d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60210d0u; recomp_jump(c, 0x60210d1u); return;
}

void fn_060210d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060210d1 MOV EBP,ESP */
    c->eip = 0x60210d1u; recomp_jump(c, 0x60210d3u); return;
}

void fn_060210d3(X86 *RECOMP_CTX c) {
    {   /* 060210d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60210d3u; recomp_jump(c, 0x60210d4u); return;
}

void fn_060210d4(X86 *RECOMP_CTX c) {
    {   /* 060210d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60210d4u; recomp_jump(c, 0x60210d5u); return;
}

void fn_060210d5(X86 *RECOMP_CTX c) {
    {   /* 060210d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60210d5u; recomp_jump(c, 0x60210d6u); return;
}

void fn_060210d6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060210d6 MOV EDI,ECX */
    c->eip = 0x60210d6u; recomp_jump(c, 0x60210d8u); return;
}

void fn_060210d8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x28u));  /* 060210d8 MOV ECX,dword ptr [EDI + 0x28] */
    c->eip = 0x60210d8u; recomp_jump(c, 0x60210dbu); return;
}

void fn_060210db(X86 *RECOMP_CTX c) {
    {   /* 060210db TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60210dbu; recomp_jump(c, 0x60210ddu); return;
}

void fn_060210dd(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x24u);  /* 060210dd LEA ESI,dword ptr [EDI + 0x24] */
    c->eip = 0x60210ddu; recomp_jump(c, 0x60210e0u); return;
}

void fn_060210e0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60210e0u; recomp_jump(c, 0x60210fbu); return; }  /* 060210e0 JE 0x60210fb */
    c->eip = 0x60210e0u; recomp_jump(c, 0x60210e2u); return;
}

void fn_060210e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060210e2 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60210e2u; recomp_jump(c, 0x60210e5u); return;
}

void fn_060210e5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 060210e5 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x60210e5u; recomp_jump(c, 0x60210e8u); return;
}

void fn_060210e8(X86 *RECOMP_CTX c) {
    {   /* 060210e8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60210e8u; recomp_jump(c, 0x60210e9u); return;
}

void fn_060210e9(X86 *RECOMP_CTX c) {
    {   /* 060210e9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60210e9u; recomp_jump(c, 0x60210eau); return;
}

void fn_060210ea(X86 *RECOMP_CTX c) {
    {   /* 060210ea CALL 0x601da40 */
        c->r[4] -= 4; wr32(c->r[4], 0x60210efu);
        recomp_call(c, 0x601da40u);
    }
    c->eip = 0x60210eau; recomp_jump(c, 0x60210efu); return;
}

void fn_060210ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 060210ef MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x60210efu; recomp_jump(c, 0x60210f2u); return;
}

void fn_060210f2(X86 *RECOMP_CTX c) {
    {   /* 060210f2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60210f2u; recomp_jump(c, 0x60210f3u); return;
}

void fn_060210f3(X86 *RECOMP_CTX c) {
    {   /* 060210f3 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60210f8u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60210f3u; recomp_jump(c, 0x60210f8u); return;
}

void fn_060210f8(X86 *RECOMP_CTX c) {
    {   /* 060210f8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60210f8u; recomp_jump(c, 0x60210fbu); return;
}

void fn_060210fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 060210fb LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x60210fbu; recomp_jump(c, 0x60210feu); return;
}

void fn_060210fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 060210fe MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x60210feu; recomp_jump(c, 0x6021105u); return;
}

void fn_06021105(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 06021105 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x6021105u; recomp_jump(c, 0x602110cu); return;
}

void fn_0602110c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 0602110c MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x602110cu; recomp_jump(c, 0x6021113u); return;
}

void fn_06021113(X86 *RECOMP_CTX c) {
    {   /* 06021113 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021119u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021113u; recomp_jump(c, 0x6021119u); return;
}

void fn_06021119(X86 *RECOMP_CTX c) {
    {   /* 06021119 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021119u; recomp_jump(c, 0x602111au); return;
}

void fn_0602111a(X86 *RECOMP_CTX c) {
    {   /* 0602111a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602111au; recomp_jump(c, 0x602111bu); return;
}

void fn_0602111b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0602111b MOV ESP,EBP */
    c->eip = 0x602111bu; recomp_jump(c, 0x602111du); return;
}

void fn_0602111d(X86 *RECOMP_CTX c) {
    {   /* 0602111d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x602111du; recomp_jump(c, 0x602111eu); return;
}

void fn_0602111e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0602111e RET */
}

void fn_06021120(X86 *RECOMP_CTX c) {
    {   /* 06021120 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021120u; recomp_jump(c, 0x6021121u); return;
}

void fn_06021121(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021121 MOV EBP,ESP */
    c->eip = 0x6021121u; recomp_jump(c, 0x6021123u); return;
}

void fn_06021123(X86 *RECOMP_CTX c) {
    {   /* 06021123 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021123u; recomp_jump(c, 0x6021124u); return;
}

void fn_06021124(X86 *RECOMP_CTX c) {
    {   /* 06021124 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021124u; recomp_jump(c, 0x6021125u); return;
}

void fn_06021125(X86 *RECOMP_CTX c) {
    {   /* 06021125 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021125u; recomp_jump(c, 0x6021126u); return;
}

void fn_06021126(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06021126 MOV EDI,ECX */
    c->eip = 0x6021126u; recomp_jump(c, 0x6021128u); return;
}

void fn_06021128(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x28u));  /* 06021128 MOV ECX,dword ptr [EDI + 0x28] */
    c->eip = 0x6021128u; recomp_jump(c, 0x602112bu); return;
}

void fn_0602112b(X86 *RECOMP_CTX c) {
    {   /* 0602112b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602112bu; recomp_jump(c, 0x602112du); return;
}

void fn_0602112d(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x24u);  /* 0602112d LEA ESI,dword ptr [EDI + 0x24] */
    c->eip = 0x602112du; recomp_jump(c, 0x6021130u); return;
}

void fn_06021130(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021130u; recomp_jump(c, 0x602114bu); return; }  /* 06021130 JE 0x602114b */
    c->eip = 0x6021130u; recomp_jump(c, 0x6021132u); return;
}

void fn_06021132(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06021132 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6021132u; recomp_jump(c, 0x6021135u); return;
}

void fn_06021135(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 06021135 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x6021135u; recomp_jump(c, 0x6021138u); return;
}

void fn_06021138(X86 *RECOMP_CTX c) {
    {   /* 06021138 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021138u; recomp_jump(c, 0x6021139u); return;
}

void fn_06021139(X86 *RECOMP_CTX c) {
    {   /* 06021139 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021139u; recomp_jump(c, 0x602113au); return;
}

void fn_0602113a(X86 *RECOMP_CTX c) {
    {   /* 0602113a CALL 0x601da90 */
        c->r[4] -= 4; wr32(c->r[4], 0x602113fu);
        recomp_call(c, 0x601da90u);
    }
    c->eip = 0x602113au; recomp_jump(c, 0x602113fu); return;
}

void fn_0602113f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0602113f MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x602113fu; recomp_jump(c, 0x6021142u); return;
}

void fn_06021142(X86 *RECOMP_CTX c) {
    {   /* 06021142 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021142u; recomp_jump(c, 0x6021143u); return;
}

void fn_06021143(X86 *RECOMP_CTX c) {
    {   /* 06021143 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021148u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6021143u; recomp_jump(c, 0x6021148u); return;
}

void fn_06021148(X86 *RECOMP_CTX c) {
    {   /* 06021148 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021148u; recomp_jump(c, 0x602114bu); return;
}

void fn_0602114b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 0602114b LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x602114bu; recomp_jump(c, 0x602114eu); return;
}

void fn_0602114e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 0602114e MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x602114eu; recomp_jump(c, 0x6021155u); return;
}

void fn_06021155(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 06021155 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x6021155u; recomp_jump(c, 0x602115cu); return;
}

void fn_0602115c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 0602115c MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x602115cu; recomp_jump(c, 0x6021163u); return;
}

void fn_06021163(X86 *RECOMP_CTX c) {
    {   /* 06021163 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021169u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021163u; recomp_jump(c, 0x6021169u); return;
}

void fn_06021169(X86 *RECOMP_CTX c) {
    {   /* 06021169 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021169u; recomp_jump(c, 0x602116au); return;
}

void fn_0602116a(X86 *RECOMP_CTX c) {
    {   /* 0602116a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602116au; recomp_jump(c, 0x602116bu); return;
}

void fn_0602116b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0602116b MOV ESP,EBP */
    c->eip = 0x602116bu; recomp_jump(c, 0x602116du); return;
}

void fn_0602116d(X86 *RECOMP_CTX c) {
    {   /* 0602116d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x602116du; recomp_jump(c, 0x602116eu); return;
}

void fn_0602116e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0602116e RET */
}

void fn_06021170(X86 *RECOMP_CTX c) {
    {   /* 06021170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021170u; recomp_jump(c, 0x6021171u); return;
}

void fn_06021171(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021171 MOV EBP,ESP */
    c->eip = 0x6021171u; recomp_jump(c, 0x6021173u); return;
}

void fn_06021173(X86 *RECOMP_CTX c) {
    {   /* 06021173 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021173u; recomp_jump(c, 0x6021174u); return;
}

void fn_06021174(X86 *RECOMP_CTX c) {
    {   /* 06021174 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021174u; recomp_jump(c, 0x6021175u); return;
}

void fn_06021175(X86 *RECOMP_CTX c) {
    {   /* 06021175 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021175u; recomp_jump(c, 0x6021176u); return;
}

void fn_06021176(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06021176 MOV EDI,ECX */
    c->eip = 0x6021176u; recomp_jump(c, 0x6021178u); return;
}

void fn_06021178(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x28u));  /* 06021178 MOV ECX,dword ptr [EDI + 0x28] */
    c->eip = 0x6021178u; recomp_jump(c, 0x602117bu); return;
}

void fn_0602117b(X86 *RECOMP_CTX c) {
    {   /* 0602117b TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602117bu; recomp_jump(c, 0x602117du); return;
}

void fn_0602117d(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x24u);  /* 0602117d LEA ESI,dword ptr [EDI + 0x24] */
    c->eip = 0x602117du; recomp_jump(c, 0x6021180u); return;
}

void fn_06021180(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021180u; recomp_jump(c, 0x602119bu); return; }  /* 06021180 JE 0x602119b */
    c->eip = 0x6021180u; recomp_jump(c, 0x6021182u); return;
}

void fn_06021182(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06021182 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6021182u; recomp_jump(c, 0x6021185u); return;
}

void fn_06021185(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 06021185 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x6021185u; recomp_jump(c, 0x6021188u); return;
}

void fn_06021188(X86 *RECOMP_CTX c) {
    {   /* 06021188 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021188u; recomp_jump(c, 0x6021189u); return;
}

void fn_06021189(X86 *RECOMP_CTX c) {
    {   /* 06021189 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021189u; recomp_jump(c, 0x602118au); return;
}

void fn_0602118a(X86 *RECOMP_CTX c) {
    {   /* 0602118a CALL 0x601daf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602118fu);
        recomp_call(c, 0x601daf0u);
    }
    c->eip = 0x602118au; recomp_jump(c, 0x602118fu); return;
}

void fn_0602118f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0602118f MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x602118fu; recomp_jump(c, 0x6021192u); return;
}

void fn_06021192(X86 *RECOMP_CTX c) {
    {   /* 06021192 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021192u; recomp_jump(c, 0x6021193u); return;
}

void fn_06021193(X86 *RECOMP_CTX c) {
    {   /* 06021193 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021198u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6021193u; recomp_jump(c, 0x6021198u); return;
}

void fn_06021198(X86 *RECOMP_CTX c) {
    {   /* 06021198 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021198u; recomp_jump(c, 0x602119bu); return;
}

void fn_0602119b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 0602119b LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x602119bu; recomp_jump(c, 0x602119eu); return;
}

void fn_0602119e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 0602119e MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x602119eu; recomp_jump(c, 0x60211a5u); return;
}

void fn_060211a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 060211a5 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x60211a5u; recomp_jump(c, 0x60211acu); return;
}

void fn_060211ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 060211ac MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x60211acu; recomp_jump(c, 0x60211b3u); return;
}

void fn_060211b3(X86 *RECOMP_CTX c) {
    {   /* 060211b3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60211b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60211b3u; recomp_jump(c, 0x60211b9u); return;
}

void fn_060211b9(X86 *RECOMP_CTX c) {
    {   /* 060211b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60211b9u; recomp_jump(c, 0x60211bau); return;
}

void fn_060211ba(X86 *RECOMP_CTX c) {
    {   /* 060211ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60211bau; recomp_jump(c, 0x60211bbu); return;
}

void fn_060211bb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060211bb MOV ESP,EBP */
    c->eip = 0x60211bbu; recomp_jump(c, 0x60211bdu); return;
}

void fn_060211bd(X86 *RECOMP_CTX c) {
    {   /* 060211bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60211bdu; recomp_jump(c, 0x60211beu); return;
}

void fn_060211be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060211be RET */
}

void fn_060211c0(X86 *RECOMP_CTX c) {
    {   /* 060211c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60211c0u; recomp_jump(c, 0x60211c1u); return;
}

void fn_060211c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060211c1 MOV EBP,ESP */
    c->eip = 0x60211c1u; recomp_jump(c, 0x60211c3u); return;
}

void fn_060211c3(X86 *RECOMP_CTX c) {
    {   /* 060211c3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60211c3u; recomp_jump(c, 0x60211c4u); return;
}

void fn_060211c4(X86 *RECOMP_CTX c) {
    {   /* 060211c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60211c4u; recomp_jump(c, 0x60211c5u); return;
}

void fn_060211c5(X86 *RECOMP_CTX c) {
    {   /* 060211c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60211c5u; recomp_jump(c, 0x60211c6u); return;
}

void fn_060211c6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060211c6 MOV EDI,ECX */
    c->eip = 0x60211c6u; recomp_jump(c, 0x60211c8u); return;
}

void fn_060211c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x28u));  /* 060211c8 MOV ECX,dword ptr [EDI + 0x28] */
    c->eip = 0x60211c8u; recomp_jump(c, 0x60211cbu); return;
}

void fn_060211cb(X86 *RECOMP_CTX c) {
    {   /* 060211cb TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60211cbu; recomp_jump(c, 0x60211cdu); return;
}

void fn_060211cd(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x24u);  /* 060211cd LEA ESI,dword ptr [EDI + 0x24] */
    c->eip = 0x60211cdu; recomp_jump(c, 0x60211d0u); return;
}

void fn_060211d0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60211d0u; recomp_jump(c, 0x60211ebu); return; }  /* 060211d0 JE 0x60211eb */
    c->eip = 0x60211d0u; recomp_jump(c, 0x60211d2u); return;
}

void fn_060211d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060211d2 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60211d2u; recomp_jump(c, 0x60211d5u); return;
}

void fn_060211d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 060211d5 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x60211d5u; recomp_jump(c, 0x60211d8u); return;
}

void fn_060211d8(X86 *RECOMP_CTX c) {
    {   /* 060211d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60211d8u; recomp_jump(c, 0x60211d9u); return;
}

void fn_060211d9(X86 *RECOMP_CTX c) {
    {   /* 060211d9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60211d9u; recomp_jump(c, 0x60211dau); return;
}

void fn_060211da(X86 *RECOMP_CTX c) {
    {   /* 060211da CALL 0x601dac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60211dfu);
        recomp_call(c, 0x601dac0u);
    }
    c->eip = 0x60211dau; recomp_jump(c, 0x60211dfu); return;
}

void fn_060211df(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 060211df MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x60211dfu; recomp_jump(c, 0x60211e2u); return;
}

void fn_060211e2(X86 *RECOMP_CTX c) {
    {   /* 060211e2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60211e2u; recomp_jump(c, 0x60211e3u); return;
}

void fn_060211e3(X86 *RECOMP_CTX c) {
    {   /* 060211e3 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60211e8u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60211e3u; recomp_jump(c, 0x60211e8u); return;
}

void fn_060211e8(X86 *RECOMP_CTX c) {
    {   /* 060211e8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60211e8u; recomp_jump(c, 0x60211ebu); return;
}

void fn_060211eb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 060211eb LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x60211ebu; recomp_jump(c, 0x60211eeu); return;
}

void fn_060211ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 060211ee MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x60211eeu; recomp_jump(c, 0x60211f5u); return;
}

void fn_060211f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 060211f5 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x60211f5u; recomp_jump(c, 0x60211fcu); return;
}

void fn_060211fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 060211fc MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x60211fcu; recomp_jump(c, 0x6021203u); return;
}

void fn_06021203(X86 *RECOMP_CTX c) {
    {   /* 06021203 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021209u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021203u; recomp_jump(c, 0x6021209u); return;
}

void fn_06021209(X86 *RECOMP_CTX c) {
    {   /* 06021209 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021209u; recomp_jump(c, 0x602120au); return;
}

void fn_0602120a(X86 *RECOMP_CTX c) {
    {   /* 0602120a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602120au; recomp_jump(c, 0x602120bu); return;
}

void fn_0602120b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0602120b MOV ESP,EBP */
    c->eip = 0x602120bu; recomp_jump(c, 0x602120du); return;
}

void fn_0602120d(X86 *RECOMP_CTX c) {
    {   /* 0602120d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x602120du; recomp_jump(c, 0x602120eu); return;
}

void fn_0602120e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0602120e RET */
}

void fn_06021300(X86 *RECOMP_CTX c) {
    {   /* 06021300 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021300u; recomp_jump(c, 0x6021301u); return;
}

void fn_06021301(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06021301 MOV ESI,ECX */
    c->eip = 0x6021301u; recomp_jump(c, 0x6021303u); return;
}

void fn_06021303(X86 *RECOMP_CTX c) {
    {   /* 06021303 CALL 0x601aba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021308u);
        recomp_call(c, 0x601aba0u);
    }
    c->eip = 0x6021303u; recomp_jump(c, 0x6021308u); return;
}

void fn_06021308(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 06021308 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6021308u; recomp_jump(c, 0x602130bu); return;
}

void fn_0602130b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 0602130b MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x602130bu; recomp_jump(c, 0x602130fu); return;
}

void fn_0602130f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602130f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602130fu; recomp_jump(c, 0x6021312u); return;
}

void fn_06021312(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 06021312 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6021312u; recomp_jump(c, 0x6021315u); return;
}

void fn_06021315(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06021315 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021315u; recomp_jump(c, 0x6021318u); return;
}

void fn_06021318(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 06021318 MOV dword ptr [EAX],EAX */
    c->eip = 0x6021318u; recomp_jump(c, 0x602131au); return;
}

void fn_0602131a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602131a MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602131au; recomp_jump(c, 0x602131du); return;
}

void fn_0602131d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0602131d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x602131du; recomp_jump(c, 0x6021320u); return;
}

void fn_06021320(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 06021320 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x6021320u; recomp_jump(c, 0x6021327u); return;
}

void fn_06021327(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021327 MOV EAX,ESI */
    c->eip = 0x6021327u; recomp_jump(c, 0x6021329u); return;
}

void fn_06021329(X86 *RECOMP_CTX c) {
    {   /* 06021329 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021329u; recomp_jump(c, 0x602132au); return;
}

void fn_0602132a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0602132a RET */
}

void fn_06021330(X86 *RECOMP_CTX c) {
    {   /* 06021330 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021330u; recomp_jump(c, 0x6021331u); return;
}

void fn_06021331(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06021331 MOV ESI,ECX */
    c->eip = 0x6021331u; recomp_jump(c, 0x6021333u); return;
}

void fn_06021333(X86 *RECOMP_CTX c) {
    {   /* 06021333 CALL 0x601ad00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021338u);
        recomp_call(c, 0x601ad00u);
    }
    c->eip = 0x6021333u; recomp_jump(c, 0x6021338u); return;
}

void fn_06021338(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 06021338 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6021338u; recomp_jump(c, 0x602133bu); return;
}

void fn_0602133b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x7du), (uint8_t)(0x1u));  /* 0602133b MOV byte ptr [EAX + 0x7d],0x1 */
    c->eip = 0x602133bu; recomp_jump(c, 0x602133fu); return;
}

void fn_0602133f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602133f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602133fu; recomp_jump(c, 0x6021342u); return;
}

void fn_06021342(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 06021342 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6021342u; recomp_jump(c, 0x6021345u); return;
}

void fn_06021345(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06021345 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021345u; recomp_jump(c, 0x6021348u); return;
}

void fn_06021348(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 06021348 MOV dword ptr [EAX],EAX */
    c->eip = 0x6021348u; recomp_jump(c, 0x602134au); return;
}

void fn_0602134a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602134a MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602134au; recomp_jump(c, 0x602134du); return;
}

void fn_0602134d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0602134d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x602134du; recomp_jump(c, 0x6021350u); return;
}

void fn_06021350(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 06021350 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x6021350u; recomp_jump(c, 0x6021357u); return;
}

void fn_06021357(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021357 MOV EAX,ESI */
    c->eip = 0x6021357u; recomp_jump(c, 0x6021359u); return;
}

void fn_06021359(X86 *RECOMP_CTX c) {
    {   /* 06021359 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021359u; recomp_jump(c, 0x602135au); return;
}

void fn_0602135a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0602135a RET */
}

void fn_06021360(X86 *RECOMP_CTX c) {
    {   /* 06021360 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021360u; recomp_jump(c, 0x6021361u); return;
}

void fn_06021361(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021361 MOV EBP,ESP */
    c->eip = 0x6021361u; recomp_jump(c, 0x6021363u); return;
}

void fn_06021363(X86 *RECOMP_CTX c) {
    {   /* 06021363 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021363u; recomp_jump(c, 0x6021364u); return;
}

void fn_06021364(X86 *RECOMP_CTX c) {
    {   /* 06021364 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021364u; recomp_jump(c, 0x6021365u); return;
}

void fn_06021365(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 06021365 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6021365u; recomp_jump(c, 0x6021368u); return;
}

void fn_06021368(X86 *RECOMP_CTX c) {
    {   /* 06021368 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021368u; recomp_jump(c, 0x6021369u); return;
}

void fn_06021369(X86 *RECOMP_CTX c) {
    {   /* 06021369 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021369u; recomp_jump(c, 0x602136au); return;
}

void fn_0602136a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0602136a MOV EDI,ECX */
    c->eip = 0x602136au; recomp_jump(c, 0x602136cu); return;
}

void fn_0602136c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0602136c MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x602136cu; recomp_jump(c, 0x602136fu); return;
}

void fn_0602136f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602136f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602136fu; recomp_jump(c, 0x6021372u); return;
}

void fn_06021372(X86 *RECOMP_CTX c) {
    {   /* 06021372 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021372u; recomp_jump(c, 0x6021376u); return;
}

void fn_06021376(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 06021376 MOV CL,0x1 */
    c->eip = 0x6021376u; recomp_jump(c, 0x6021378u); return;
}

void fn_06021378(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 06021378 MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x6021378u; recomp_jump(c, 0x602137bu); return;
}

void fn_0602137b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602137bu; recomp_jump(c, 0x602139cu); return; }  /* 0602137b JNE 0x602139c */
    c->eip = 0x602137bu; recomp_jump(c, 0x602137du); return;
}

void fn_0602137d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 0602137d MOV EDX,dword ptr [EBX] */
    c->eip = 0x602137du; recomp_jump(c, 0x602137fu); return;
}

void fn_0602137f(X86 *RECOMP_CTX c) {
    ;  /* 0602137f NOP */
    c->eip = 0x602137fu; recomp_jump(c, 0x6021380u); return;
}

void fn_06021380(X86 *RECOMP_CTX c) {
    {   /* 06021380 CMP EDX,dword ptr [EAX + 0xc] */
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
    c->eip = 0x6021380u; recomp_jump(c, 0x6021383u); return;
}

void fn_06021383(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021383 MOV ESI,EAX */
    c->eip = 0x6021383u; recomp_jump(c, 0x6021385u); return;
}

void fn_06021385(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 06021385 SETL CL */
    c->eip = 0x6021385u; recomp_jump(c, 0x6021388u); return;
}

void fn_06021388(X86 *RECOMP_CTX c) {
    {   /* 06021388 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021388u; recomp_jump(c, 0x602138au); return;
}

void fn_0602138a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 0602138a MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x602138au; recomp_jump(c, 0x602138du); return;
}

void fn_0602138d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602138du; recomp_jump(c, 0x6021393u); return; }  /* 0602138d JE 0x6021393 */
    c->eip = 0x602138du; recomp_jump(c, 0x602138fu); return;
}

void fn_0602138f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 0602138f MOV EAX,dword ptr [EAX] */
    c->eip = 0x602138fu; recomp_jump(c, 0x6021391u); return;
}

void fn_06021391(X86 *RECOMP_CTX c) {
    c->eip = 0x6021391u; recomp_jump(c, 0x6021396u); return;  /* 06021391 JMP 0x6021396 */
}

void fn_06021393(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06021393 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6021393u; recomp_jump(c, 0x6021396u); return;
}

void fn_06021396(X86 *RECOMP_CTX c) {
    {   /* 06021396 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021396u; recomp_jump(c, 0x602139au); return;
}

void fn_0602139a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602139au; recomp_jump(c, 0x6021380u); return; }  /* 0602139a JE 0x6021380 */
    c->eip = 0x602139au; recomp_jump(c, 0x602139cu); return;
}

void fn_0602139c(X86 *RECOMP_CTX c) {
    {   /* 0602139c TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602139cu; recomp_jump(c, 0x602139eu); return;
}

void fn_0602139e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0602139e MOV EDX,ESI */
    c->eip = 0x602139eu; recomp_jump(c, 0x60213a0u); return;
}

void fn_060213a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 060213a0 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x60213a0u; recomp_jump(c, 0x60213a3u); return;
}

void fn_060213a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60213a3u; recomp_jump(c, 0x60213d7u); return; }  /* 060213a3 JE 0x60213d7 */
    c->eip = 0x60213a3u; recomp_jump(c, 0x60213a5u); return;
}

void fn_060213a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 060213a5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x60213a5u; recomp_jump(c, 0x60213a8u); return;
}

void fn_060213a8(X86 *RECOMP_CTX c) {
    {   /* 060213a8 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x60213a8u; recomp_jump(c, 0x60213aau); return;
}

void fn_060213aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 060213aa LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60213aau; recomp_jump(c, 0x60213adu); return;
}

void fn_060213ad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60213adu; recomp_jump(c, 0x60213cfu); return; }  /* 060213ad JNE 0x60213cf */
    c->eip = 0x60213adu; recomp_jump(c, 0x60213afu); return;
}

void fn_060213af(X86 *RECOMP_CTX c) {
    {   /* 060213af PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60213afu; recomp_jump(c, 0x60213b0u); return;
}

void fn_060213b0(X86 *RECOMP_CTX c) {
    {   /* 060213b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60213b0u; recomp_jump(c, 0x60213b1u); return;
}

void fn_060213b1(X86 *RECOMP_CTX c) {
    {   /* 060213b1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60213b1u; recomp_jump(c, 0x60213b3u); return;
}

void fn_060213b3(X86 *RECOMP_CTX c) {
    {   /* 060213b3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60213b3u; recomp_jump(c, 0x60213b4u); return;
}

void fn_060213b4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060213b4 MOV ECX,EDI */
    c->eip = 0x60213b4u; recomp_jump(c, 0x60213b6u); return;
}

void fn_060213b6(X86 *RECOMP_CTX c) {
    {   /* 060213b6 CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60213bbu);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x60213b6u; recomp_jump(c, 0x60213bbu); return;
}

void fn_060213bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060213bb MOV EDX,dword ptr [EAX] */
    c->eip = 0x60213bbu; recomp_jump(c, 0x60213bdu); return;
}

void fn_060213bd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060213bd MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60213bdu; recomp_jump(c, 0x60213c0u); return;
}

void fn_060213c0(X86 *RECOMP_CTX c) {
    {   /* 060213c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60213c0u; recomp_jump(c, 0x60213c1u); return;
}

void fn_060213c1(X86 *RECOMP_CTX c) {
    {   /* 060213c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60213c1u; recomp_jump(c, 0x60213c2u); return;
}

void fn_060213c2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 060213c2 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x60213c2u; recomp_jump(c, 0x60213c6u); return;
}

void fn_060213c6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 060213c6 MOV dword ptr [EAX],EDX */
    c->eip = 0x60213c6u; recomp_jump(c, 0x60213c8u); return;
}

void fn_060213c8(X86 *RECOMP_CTX c) {
    {   /* 060213c8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60213c8u; recomp_jump(c, 0x60213c9u); return;
}

void fn_060213c9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060213c9 MOV ESP,EBP */
    c->eip = 0x60213c9u; recomp_jump(c, 0x60213cbu); return;
}

void fn_060213cb(X86 *RECOMP_CTX c) {
    {   /* 060213cb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60213cbu; recomp_jump(c, 0x60213ccu); return;
}

void fn_060213cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060213cc RET 0x8 */
}

void fn_060213cf(X86 *RECOMP_CTX c) {
    {   /* 060213cf CALL 0x60170b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60213d4u);
        recomp_call(c, 0x60170b0u);
    }
    c->eip = 0x60213cfu; recomp_jump(c, 0x60213d4u); return;
}

void fn_060213d4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 060213d4 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x60213d4u; recomp_jump(c, 0x60213d7u); return;
}

void fn_060213d7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 060213d7 MOV EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x60213d7u; recomp_jump(c, 0x60213dau); return;
}

void fn_060213da(X86 *RECOMP_CTX c) {
    {   /* 060213da CMP EAX,dword ptr [EBX] */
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
    c->eip = 0x60213dau; recomp_jump(c, 0x60213dcu); return;
}

void fn_060213dc(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x60213dcu; recomp_jump(c, 0x6021403u); return; }  /* 060213dc JGE 0x6021403 */
    c->eip = 0x60213dcu; recomp_jump(c, 0x60213deu); return;
}

void fn_060213de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 060213de MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60213deu; recomp_jump(c, 0x60213e1u); return;
}

void fn_060213e1(X86 *RECOMP_CTX c) {
    {   /* 060213e1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60213e1u; recomp_jump(c, 0x60213e2u); return;
}

void fn_060213e2(X86 *RECOMP_CTX c) {
    {   /* 060213e2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60213e2u; recomp_jump(c, 0x60213e3u); return;
}

void fn_060213e3(X86 *RECOMP_CTX c) {
    {   /* 060213e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60213e3u; recomp_jump(c, 0x60213e4u); return;
}

void fn_060213e4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 060213e4 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x60213e4u; recomp_jump(c, 0x60213e7u); return;
}

void fn_060213e7(X86 *RECOMP_CTX c) {
    {   /* 060213e7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60213e7u; recomp_jump(c, 0x60213e8u); return;
}

void fn_060213e8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 060213e8 MOV ECX,EDI */
    c->eip = 0x60213e8u; recomp_jump(c, 0x60213eau); return;
}

void fn_060213ea(X86 *RECOMP_CTX c) {
    {   /* 060213ea CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60213efu);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x60213eau; recomp_jump(c, 0x60213efu); return;
}

void fn_060213ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 060213ef MOV ECX,dword ptr [EAX] */
    c->eip = 0x60213efu; recomp_jump(c, 0x60213f1u); return;
}

void fn_060213f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060213f1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60213f1u; recomp_jump(c, 0x60213f4u); return;
}

void fn_060213f4(X86 *RECOMP_CTX c) {
    {   /* 060213f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60213f4u; recomp_jump(c, 0x60213f5u); return;
}

void fn_060213f5(X86 *RECOMP_CTX c) {
    {   /* 060213f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60213f5u; recomp_jump(c, 0x60213f6u); return;
}

void fn_060213f6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 060213f6 MOV dword ptr [EAX],ECX */
    c->eip = 0x60213f6u; recomp_jump(c, 0x60213f8u); return;
}

void fn_060213f8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 060213f8 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x60213f8u; recomp_jump(c, 0x60213fcu); return;
}

void fn_060213fc(X86 *RECOMP_CTX c) {
    {   /* 060213fc POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60213fcu; recomp_jump(c, 0x60213fdu); return;
}

void fn_060213fd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060213fd MOV ESP,EBP */
    c->eip = 0x60213fdu; recomp_jump(c, 0x60213ffu); return;
}

void fn_060213ff(X86 *RECOMP_CTX c) {
    {   /* 060213ff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60213ffu; recomp_jump(c, 0x6021400u); return;
}

void fn_06021400(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06021400 RET 0x8 */
}

void fn_06021403(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06021403 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021403u; recomp_jump(c, 0x6021406u); return;
}

void fn_06021406(X86 *RECOMP_CTX c) {
    {   /* 06021406 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021406u; recomp_jump(c, 0x6021407u); return;
}

void fn_06021407(X86 *RECOMP_CTX c) {
    {   /* 06021407 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021407u; recomp_jump(c, 0x6021408u); return;
}

void fn_06021408(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 06021408 MOV byte ptr [EAX + 0x4],0x0 */
    c->eip = 0x6021408u; recomp_jump(c, 0x602140cu); return;
}

void fn_0602140c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0602140c MOV dword ptr [EAX],EDX */
    c->eip = 0x602140cu; recomp_jump(c, 0x602140eu); return;
}

void fn_0602140e(X86 *RECOMP_CTX c) {
    {   /* 0602140e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x602140eu; recomp_jump(c, 0x602140fu); return;
}

void fn_0602140f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0602140f MOV ESP,EBP */
    c->eip = 0x602140fu; recomp_jump(c, 0x6021411u); return;
}

void fn_06021411(X86 *RECOMP_CTX c) {
    {   /* 06021411 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021411u; recomp_jump(c, 0x6021412u); return;
}

void fn_06021412(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06021412 RET 0x8 */
}

void fn_06021420(X86 *RECOMP_CTX c) {
    {   /* 06021420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021420u; recomp_jump(c, 0x6021421u); return;
}

void fn_06021421(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021421 MOV EBP,ESP */
    c->eip = 0x6021421u; recomp_jump(c, 0x6021423u); return;
}

void fn_06021423(X86 *RECOMP_CTX c) {
    {   /* 06021423 SUB ESP,0x8 */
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
    c->eip = 0x6021423u; recomp_jump(c, 0x6021426u); return;
}

void fn_06021426(X86 *RECOMP_CTX c) {
    {   /* 06021426 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021426u; recomp_jump(c, 0x6021427u); return;
}

void fn_06021427(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 06021427 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6021427u; recomp_jump(c, 0x602142au); return;
}

void fn_0602142a(X86 *RECOMP_CTX c) {
    {   /* 0602142a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602142au; recomp_jump(c, 0x602142bu); return;
}

void fn_0602142b(X86 *RECOMP_CTX c) {
    {   /* 0602142b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602142bu; recomp_jump(c, 0x602142cu); return;
}

void fn_0602142c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 0602142c MOV EDI,dword ptr [ECX + 0x4] */
    c->eip = 0x602142cu; recomp_jump(c, 0x602142fu); return;
}

void fn_0602142f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 0602142f MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x602142fu; recomp_jump(c, 0x6021432u); return;
}

void fn_06021432(X86 *RECOMP_CTX c) {
    {   /* 06021432 CMP byte ptr [ESI + 0x39],0x0 */
        uint32_t ad_ = (c->r[6] + 0x39u);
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
    c->eip = 0x6021432u; recomp_jump(c, 0x6021436u); return;
}

void fn_06021436(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 06021436 MOV AL,0x1 */
    c->eip = 0x6021436u; recomp_jump(c, 0x6021438u); return;
}

void fn_06021438(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 06021438 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x6021438u; recomp_jump(c, 0x602143bu); return;
}

void fn_0602143b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[0]));  /* 0602143b MOV byte ptr [EBP + -0x4],AL */
    c->eip = 0x602143bu; recomp_jump(c, 0x602143eu); return;
}

void fn_0602143e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602143eu; recomp_jump(c, 0x6021467u); return; }  /* 0602143e JNE 0x6021467 */
    c->eip = 0x602143eu; recomp_jump(c, 0x6021440u); return;
}

void fn_06021440(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xcu);  /* 06021440 LEA EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x6021440u; recomp_jump(c, 0x6021443u); return;
}

void fn_06021443(X86 *RECOMP_CTX c) {
    {   /* 06021443 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021443u; recomp_jump(c, 0x6021444u); return;
}

void fn_06021444(X86 *RECOMP_CTX c) {
    {   /* 06021444 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021444u; recomp_jump(c, 0x6021445u); return;
}

void fn_06021445(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 06021445 MOV EDI,ESI */
    c->eip = 0x6021445u; recomp_jump(c, 0x6021447u); return;
}

void fn_06021447(X86 *RECOMP_CTX c) {
    {   /* 06021447 CALL dword ptr [0x60d7174] */
        uint32_t t_ = rd32(0x60d7174u);
        c->r[4] -= 4; wr32(c->r[4], 0x602144du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021447u; recomp_jump(c, 0x602144du); return;
}

void fn_0602144d(X86 *RECOMP_CTX c) {
    {   /* 0602144d ADD ESP,0x8 */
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
    c->eip = 0x602144du; recomp_jump(c, 0x6021450u); return;
}

void fn_06021450(X86 *RECOMP_CTX c) {
    {   /* 06021450 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021450u; recomp_jump(c, 0x6021452u); return;
}

void fn_06021452(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[0]));  /* 06021452 MOV byte ptr [EBP + -0x4],AL */
    c->eip = 0x6021452u; recomp_jump(c, 0x6021455u); return;
}

void fn_06021455(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021455u; recomp_jump(c, 0x602145bu); return; }  /* 06021455 JE 0x602145b */
    c->eip = 0x6021455u; recomp_jump(c, 0x6021457u); return;
}

void fn_06021457(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 06021457 MOV ESI,dword ptr [ESI] */
    c->eip = 0x6021457u; recomp_jump(c, 0x6021459u); return;
}

void fn_06021459(X86 *RECOMP_CTX c) {
    c->eip = 0x6021459u; recomp_jump(c, 0x602145eu); return;  /* 06021459 JMP 0x602145e */
}

void fn_0602145b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[6] + 0x8u));  /* 0602145b MOV ESI,dword ptr [ESI + 0x8] */
    c->eip = 0x602145bu; recomp_jump(c, 0x602145eu); return;
}

void fn_0602145e(X86 *RECOMP_CTX c) {
    {   /* 0602145e CMP byte ptr [ESI + 0x39],0x0 */
        uint32_t ad_ = (c->r[6] + 0x39u);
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
    c->eip = 0x602145eu; recomp_jump(c, 0x6021462u); return;
}

void fn_06021462(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021462u; recomp_jump(c, 0x6021440u); return; }  /* 06021462 JE 0x6021440 */
    c->eip = 0x6021462u; recomp_jump(c, 0x6021464u); return;
}

void fn_06021464(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 06021464 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x6021464u; recomp_jump(c, 0x6021467u); return;
}

void fn_06021467(X86 *RECOMP_CTX c) {
    {   /* 06021467 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021467u; recomp_jump(c, 0x6021469u); return;
}

void fn_06021469(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 06021469 MOV ESI,EDI */
    c->eip = 0x6021469u; recomp_jump(c, 0x602146bu); return;
}

void fn_0602146b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 0602146b MOV dword ptr [EBP + 0xc],ESI */
    c->eip = 0x602146bu; recomp_jump(c, 0x602146eu); return;
}

void fn_0602146e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602146eu; recomp_jump(c, 0x60214a3u); return; }  /* 0602146e JE 0x60214a3 */
    c->eip = 0x602146eu; recomp_jump(c, 0x6021470u); return;
}

void fn_06021470(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 06021470 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x6021470u; recomp_jump(c, 0x6021473u); return;
}

void fn_06021473(X86 *RECOMP_CTX c) {
    {   /* 06021473 CMP EDI,dword ptr [EDX] */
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
    c->eip = 0x6021473u; recomp_jump(c, 0x6021475u); return;
}

void fn_06021475(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021475u; recomp_jump(c, 0x6021498u); return; }  /* 06021475 JNE 0x6021498 */
    c->eip = 0x6021475u; recomp_jump(c, 0x6021477u); return;
}

void fn_06021477(X86 *RECOMP_CTX c) {
    {   /* 06021477 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021477u; recomp_jump(c, 0x6021478u); return;
}

void fn_06021478(X86 *RECOMP_CTX c) {
    {   /* 06021478 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021478u; recomp_jump(c, 0x6021479u); return;
}

void fn_06021479(X86 *RECOMP_CTX c) {
    {   /* 06021479 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021479u; recomp_jump(c, 0x602147bu); return;
}

void fn_0602147b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 0602147b LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x602147bu; recomp_jump(c, 0x602147eu); return;
}

void fn_0602147e(X86 *RECOMP_CTX c) {
    {   /* 0602147e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602147eu; recomp_jump(c, 0x602147fu); return;
}

void fn_0602147f(X86 *RECOMP_CTX c) {
    {   /* 0602147f CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021484u);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x602147fu; recomp_jump(c, 0x6021484u); return;
}

void fn_06021484(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 06021484 MOV ECX,dword ptr [EAX] */
    c->eip = 0x6021484u; recomp_jump(c, 0x6021486u); return;
}

void fn_06021486(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06021486 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021486u; recomp_jump(c, 0x6021489u); return;
}

void fn_06021489(X86 *RECOMP_CTX c) {
    {   /* 06021489 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021489u; recomp_jump(c, 0x602148au); return;
}

void fn_0602148a(X86 *RECOMP_CTX c) {
    {   /* 0602148a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602148au; recomp_jump(c, 0x602148bu); return;
}

void fn_0602148b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0602148b MOV dword ptr [EAX],ECX */
    c->eip = 0x602148bu; recomp_jump(c, 0x602148du); return;
}

void fn_0602148d(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 0602148d MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x602148du; recomp_jump(c, 0x6021491u); return;
}

void fn_06021491(X86 *RECOMP_CTX c) {
    {   /* 06021491 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021491u; recomp_jump(c, 0x6021492u); return;
}

void fn_06021492(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021492 MOV ESP,EBP */
    c->eip = 0x6021492u; recomp_jump(c, 0x6021494u); return;
}

void fn_06021494(X86 *RECOMP_CTX c) {
    {   /* 06021494 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021494u; recomp_jump(c, 0x6021495u); return;
}

void fn_06021495(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06021495 RET 0x8 */
}

void fn_06021498(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 06021498 LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6021498u; recomp_jump(c, 0x602149bu); return;
}

void fn_0602149b(X86 *RECOMP_CTX c) {
    {   /* 0602149b CALL 0x60171b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60214a0u);
        recomp_call(c, 0x60171b0u);
    }
    c->eip = 0x602149bu; recomp_jump(c, 0x60214a0u); return;
}

void fn_060214a0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 060214a0 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x60214a0u; recomp_jump(c, 0x60214a3u); return;
}

void fn_060214a3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0xcu);  /* 060214a3 LEA EDX,dword ptr [ESI + 0xc] */
    c->eip = 0x60214a3u; recomp_jump(c, 0x60214a6u); return;
}

void fn_060214a6(X86 *RECOMP_CTX c) {
    {   /* 060214a6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60214a6u; recomp_jump(c, 0x60214a7u); return;
}

void fn_060214a7(X86 *RECOMP_CTX c) {
    {   /* 060214a7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60214a7u; recomp_jump(c, 0x60214a8u); return;
}

void fn_060214a8(X86 *RECOMP_CTX c) {
    {   /* 060214a8 CALL dword ptr [0x60d7174] */
        uint32_t t_ = rd32(0x60d7174u);
        c->r[4] -= 4; wr32(c->r[4], 0x60214aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60214a8u; recomp_jump(c, 0x60214aeu); return;
}

void fn_060214ae(X86 *RECOMP_CTX c) {
    {   /* 060214ae ADD ESP,0x8 */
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
    c->eip = 0x60214aeu; recomp_jump(c, 0x60214b1u); return;
}

void fn_060214b1(X86 *RECOMP_CTX c) {
    {   /* 060214b1 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60214b1u; recomp_jump(c, 0x60214b3u); return;
}

void fn_060214b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60214b3u; recomp_jump(c, 0x60214dbu); return; }  /* 060214b3 JE 0x60214db */
    c->eip = 0x60214b3u; recomp_jump(c, 0x60214b5u); return;
}

void fn_060214b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060214b5 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60214b5u; recomp_jump(c, 0x60214b8u); return;
}

void fn_060214b8(X86 *RECOMP_CTX c) {
    {   /* 060214b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60214b8u; recomp_jump(c, 0x60214b9u); return;
}

void fn_060214b9(X86 *RECOMP_CTX c) {
    {   /* 060214b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60214b9u; recomp_jump(c, 0x60214bau); return;
}

void fn_060214ba(X86 *RECOMP_CTX c) {
    {   /* 060214ba PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60214bau; recomp_jump(c, 0x60214bbu); return;
}

void fn_060214bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 060214bb LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x60214bbu; recomp_jump(c, 0x60214beu); return;
}

void fn_060214be(X86 *RECOMP_CTX c) {
    {   /* 060214be PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60214beu; recomp_jump(c, 0x60214bfu); return;
}

void fn_060214bf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 060214bf MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x60214bfu; recomp_jump(c, 0x60214c2u); return;
}

void fn_060214c2(X86 *RECOMP_CTX c) {
    {   /* 060214c2 CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x60214c7u);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x60214c2u; recomp_jump(c, 0x60214c7u); return;
}

void fn_060214c7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060214c7 MOV EDX,dword ptr [EAX] */
    c->eip = 0x60214c7u; recomp_jump(c, 0x60214c9u); return;
}

void fn_060214c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060214c9 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60214c9u; recomp_jump(c, 0x60214ccu); return;
}

void fn_060214cc(X86 *RECOMP_CTX c) {
    {   /* 060214cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60214ccu; recomp_jump(c, 0x60214cdu); return;
}

void fn_060214cd(X86 *RECOMP_CTX c) {
    {   /* 060214cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60214cdu; recomp_jump(c, 0x60214ceu); return;
}

void fn_060214ce(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 060214ce MOV dword ptr [EAX],EDX */
    c->eip = 0x60214ceu; recomp_jump(c, 0x60214d0u); return;
}

void fn_060214d0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 060214d0 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x60214d0u; recomp_jump(c, 0x60214d4u); return;
}

void fn_060214d4(X86 *RECOMP_CTX c) {
    {   /* 060214d4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60214d4u; recomp_jump(c, 0x60214d5u); return;
}

void fn_060214d5(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060214d5 MOV ESP,EBP */
    c->eip = 0x60214d5u; recomp_jump(c, 0x60214d7u); return;
}

void fn_060214d7(X86 *RECOMP_CTX c) {
    {   /* 060214d7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60214d7u; recomp_jump(c, 0x60214d8u); return;
}

void fn_060214d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060214d8 RET 0x8 */
}

void fn_060214db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060214db MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60214dbu; recomp_jump(c, 0x60214deu); return;
}

void fn_060214de(X86 *RECOMP_CTX c) {
    {   /* 060214de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60214deu; recomp_jump(c, 0x60214dfu); return;
}

void fn_060214df(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 060214df MOV dword ptr [EAX],ESI */
    c->eip = 0x60214dfu; recomp_jump(c, 0x60214e1u); return;
}

void fn_060214e1(X86 *RECOMP_CTX c) {
    {   /* 060214e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60214e1u; recomp_jump(c, 0x60214e2u); return;
}

void fn_060214e2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 060214e2 MOV byte ptr [EAX + 0x4],0x0 */
    c->eip = 0x60214e2u; recomp_jump(c, 0x60214e6u); return;
}

void fn_060214e6(X86 *RECOMP_CTX c) {
    {   /* 060214e6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60214e6u; recomp_jump(c, 0x60214e7u); return;
}

void fn_060214e7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060214e7 MOV ESP,EBP */
    c->eip = 0x60214e7u; recomp_jump(c, 0x60214e9u); return;
}

void fn_060214e9(X86 *RECOMP_CTX c) {
    {   /* 060214e9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60214e9u; recomp_jump(c, 0x60214eau); return;
}

void fn_060214ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 060214ea RET 0x8 */
}

void fn_060215a0(X86 *RECOMP_CTX c) {
    {   /* 060215a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60215a0u; recomp_jump(c, 0x60215a1u); return;
}

void fn_060215a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060215a1 MOV EBP,ESP */
    c->eip = 0x60215a1u; recomp_jump(c, 0x60215a3u); return;
}

void fn_060215a3(X86 *RECOMP_CTX c) {
    {   /* 060215a3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60215a3u; recomp_jump(c, 0x60215a4u); return;
}

void fn_060215a4(X86 *RECOMP_CTX c) {
    {   /* 060215a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60215a4u; recomp_jump(c, 0x60215a5u); return;
}

void fn_060215a5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 060215a5 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x60215a5u; recomp_jump(c, 0x60215a8u); return;
}

void fn_060215a8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060215a8 MOV EAX,dword ptr [EDI] */
    c->eip = 0x60215a8u; recomp_jump(c, 0x60215aau); return;
}

void fn_060215aa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060215aa MOV ESI,ECX */
    c->eip = 0x60215aau; recomp_jump(c, 0x60215acu); return;
}

void fn_060215ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 060215ac LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x60215acu; recomp_jump(c, 0x60215afu); return;
}

void fn_060215af(X86 *RECOMP_CTX c) {
    {   /* 060215af PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60215afu; recomp_jump(c, 0x60215b0u); return;
}

void fn_060215b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 060215b0 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x60215b0u; recomp_jump(c, 0x60215b3u); return;
}

void fn_060215b3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 060215b3 MOV dword ptr [ESI],EAX */
    c->eip = 0x60215b3u; recomp_jump(c, 0x60215b5u); return;
}

void fn_060215b5(X86 *RECOMP_CTX c) {
    {   /* 060215b5 CALL 0x6013250 */
        c->r[4] -= 4; wr32(c->r[4], 0x60215bau);
        recomp_call(c, 0x6013250u);
    }
    c->eip = 0x60215b5u; recomp_jump(c, 0x60215bau); return;
}

void fn_060215ba(X86 *RECOMP_CTX c) {
    {   /* 060215ba ADD EDI,0x11c */
        uint32_t a_ = c->r[7], b_ = 0x11cu;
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
    c->eip = 0x60215bau; recomp_jump(c, 0x60215c0u); return;
}

void fn_060215c0(X86 *RECOMP_CTX c) {
    {   /* 060215c0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60215c0u; recomp_jump(c, 0x60215c1u); return;
}

void fn_060215c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x11cu);  /* 060215c1 LEA ECX,dword ptr [ESI + 0x11c] */
    c->eip = 0x60215c1u; recomp_jump(c, 0x60215c7u); return;
}

void fn_060215c7(X86 *RECOMP_CTX c) {
    {   /* 060215c7 CALL 0x6020940 */
        c->r[4] -= 4; wr32(c->r[4], 0x60215ccu);
        recomp_call(c, 0x6020940u);
    }
    c->eip = 0x60215c7u; recomp_jump(c, 0x60215ccu); return;
}

void fn_060215cc(X86 *RECOMP_CTX c) {
    {   /* 060215cc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60215ccu; recomp_jump(c, 0x60215cdu); return;
}

void fn_060215cd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060215cd MOV EAX,ESI */
    c->eip = 0x60215cdu; recomp_jump(c, 0x60215cfu); return;
}

void fn_060215cf(X86 *RECOMP_CTX c) {
    {   /* 060215cf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60215cfu; recomp_jump(c, 0x60215d0u); return;
}

void fn_060215d0(X86 *RECOMP_CTX c) {
    {   /* 060215d0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60215d0u; recomp_jump(c, 0x60215d1u); return;
}

void fn_060215d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 060215d1 RET 0x4 */
}

void fn_060215e0(X86 *RECOMP_CTX c) {
    {   /* 060215e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60215e0u; recomp_jump(c, 0x60215e1u); return;
}

void fn_060215e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060215e1 MOV EBP,ESP */
    c->eip = 0x60215e1u; recomp_jump(c, 0x60215e3u); return;
}

void fn_060215e3(X86 *RECOMP_CTX c) {
    {   /* 060215e3 SUB ESP,0x26c */
        uint32_t a_ = c->r[4], b_ = 0x26cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60215e3u; recomp_jump(c, 0x60215e9u); return;
}

void fn_060215e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 060215e9 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x60215e9u; recomp_jump(c, 0x60215efu); return;
}

void fn_060215ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 060215ef MOV EAX,dword ptr [ECX] */
    c->eip = 0x60215efu; recomp_jump(c, 0x60215f1u); return;
}

void fn_060215f1(X86 *RECOMP_CTX c) {
    {   /* 060215f1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60215f1u; recomp_jump(c, 0x60215f2u); return;
}

void fn_060215f2(X86 *RECOMP_CTX c) {
    {   /* 060215f2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60215f2u; recomp_jump(c, 0x60215f3u); return;
}

void fn_060215f3(X86 *RECOMP_CTX c) {
    {   /* 060215f3 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60215f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60215f3u; recomp_jump(c, 0x60215f6u); return;
}

void fn_060215f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 060215f6 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x60215f6u; recomp_jump(c, 0x60215f9u); return;
}

void fn_060215f9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 060215f9 MOV ESI,EAX */
    c->eip = 0x60215f9u; recomp_jump(c, 0x60215fbu); return;
}

void fn_060215fb(X86 *RECOMP_CTX c) {
    {   /* 060215fb CALL 0x6013520 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021600u);
        recomp_call(c, 0x6013520u);
    }
    c->eip = 0x60215fbu; recomp_jump(c, 0x6021600u); return;
}

void fn_06021600(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 06021600 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x6021600u; recomp_jump(c, 0x6021603u); return;
}

void fn_06021603(X86 *RECOMP_CTX c) {
    {   /* 06021603 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021609u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021603u; recomp_jump(c, 0x6021609u); return;
}

void fn_06021609(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06021609 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6021609u; recomp_jump(c, 0x602160bu); return;
}

void fn_0602160b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 0602160b LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x602160bu; recomp_jump(c, 0x602160eu); return;
}

void fn_0602160e(X86 *RECOMP_CTX c) {
    {   /* 0602160e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602160eu; recomp_jump(c, 0x602160fu); return;
}

void fn_0602160f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0602160f LEA ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x602160fu; recomp_jump(c, 0x6021612u); return;
}

void fn_06021612(X86 *RECOMP_CTX c) {
    {   /* 06021612 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021612u; recomp_jump(c, 0x6021613u); return;
}

void fn_06021613(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffd8u);  /* 06021613 LEA EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x6021613u; recomp_jump(c, 0x6021616u); return;
}

void fn_06021616(X86 *RECOMP_CTX c) {
    {   /* 06021616 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021616u; recomp_jump(c, 0x6021617u); return;
}

void fn_06021617(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021617 MOV ECX,ESI */
    c->eip = 0x6021617u; recomp_jump(c, 0x6021619u); return;
}

void fn_06021619(X86 *RECOMP_CTX c) {
    {   /* 06021619 CALL dword ptr [EDX + 0x110] */
        uint32_t t_ = rd32((c->r[2] + 0x110u));
        c->r[4] -= 4; wr32(c->r[4], 0x602161fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021619u; recomp_jump(c, 0x602161fu); return;
}

void fn_0602161f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 0602161f LEA ECX,dword ptr [EBP + -0x268] */
    c->eip = 0x602161fu; recomp_jump(c, 0x6021625u); return;
}

void fn_06021625(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffd94u), (uint32_t)(0x0u));  /* 06021625 MOV dword ptr [EBP + -0x26c],0x0 */
    c->eip = 0x6021625u; recomp_jump(c, 0x602162fu); return;
}

void fn_0602162f(X86 *RECOMP_CTX c) {
    {   /* 0602162f CALL 0x6013120 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021634u);
        recomp_call(c, 0x6013120u);
    }
    c->eip = 0x602162fu; recomp_jump(c, 0x6021634u); return;
}

void fn_06021634(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 06021634 LEA ECX,dword ptr [EBP + -0x150] */
    c->eip = 0x6021634u; recomp_jump(c, 0x602163au); return;
}

void fn_0602163a(X86 *RECOMP_CTX c) {
    {   /* 0602163a CALL 0x601f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x602163fu);
        recomp_call(c, 0x601f860u);
    }
    c->eip = 0x602163au; recomp_jump(c, 0x602163fu); return;
}

void fn_0602163f(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xfffffff8u));  /* 0602163f MOV EBX,dword ptr [EBP + -0x8] */
    c->eip = 0x602163fu; recomp_jump(c, 0x6021642u); return;
}

void fn_06021642(X86 *RECOMP_CTX c) {
    {   /* 06021642 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021642u; recomp_jump(c, 0x6021644u); return;
}

void fn_06021644(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd94u);  /* 06021644 LEA ECX,dword ptr [EBP + -0x26c] */
    c->eip = 0x6021644u; recomp_jump(c, 0x602164au); return;
}

void fn_0602164a(X86 *RECOMP_CTX c) {
    {   /* 0602164a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602164au; recomp_jump(c, 0x602164bu); return;
}

void fn_0602164b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 0602164b LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x602164bu; recomp_jump(c, 0x602164eu); return;
}

void fn_0602164e(X86 *RECOMP_CTX c) {
    {   /* 0602164e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602164eu; recomp_jump(c, 0x602164fu); return;
}

void fn_0602164f(X86 *RECOMP_CTX c) {
    {   /* 0602164f CALL 0x6014910 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021654u);
        recomp_call(c, 0x6014910u);
    }
    c->eip = 0x602164fu; recomp_jump(c, 0x6021654u); return;
}

void fn_06021654(X86 *RECOMP_CTX c) {
    {   /* 06021654 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021654u; recomp_jump(c, 0x6021656u); return;
}

void fn_06021656(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 06021656 LEA ECX,dword ptr [EBP + -0x150] */
    c->eip = 0x6021656u; recomp_jump(c, 0x602165cu); return;
}

void fn_0602165c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602165cu; recomp_jump(c, 0x602166fu); return; }  /* 0602165c JE 0x602166f */
    c->eip = 0x602165cu; recomp_jump(c, 0x602165eu); return;
}

void fn_0602165e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffeccu);  /* 0602165e LEA EDX,dword ptr [EBP + -0x134] */
    c->eip = 0x602165eu; recomp_jump(c, 0x6021664u); return;
}

void fn_06021664(X86 *RECOMP_CTX c) {
    {   /* 06021664 CALL 0x6050980 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021669u);
        recomp_call(c, 0x6050980u);
    }
    c->eip = 0x6021664u; recomp_jump(c, 0x6021669u); return;
}

void fn_06021669(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffeb0u);  /* 06021669 LEA ECX,dword ptr [EBP + -0x150] */
    c->eip = 0x6021669u; recomp_jump(c, 0x602166fu); return;
}

void fn_0602166f(X86 *RECOMP_CTX c) {
    {   /* 0602166f CALL 0x601f920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021674u);
        recomp_call(c, 0x601f920u);
    }
    c->eip = 0x602166fu; recomp_jump(c, 0x6021674u); return;
}

void fn_06021674(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd98u);  /* 06021674 LEA ECX,dword ptr [EBP + -0x268] */
    c->eip = 0x6021674u; recomp_jump(c, 0x602167au); return;
}

void fn_0602167a(X86 *RECOMP_CTX c) {
    {   /* 0602167a CALL 0x60131e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602167fu);
        recomp_call(c, 0x60131e0u);
    }
    c->eip = 0x602167au; recomp_jump(c, 0x602167fu); return;
}

void fn_0602167f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 0602167f LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x602167fu; recomp_jump(c, 0x6021682u); return;
}

void fn_06021682(X86 *RECOMP_CTX c) {
    {   /* 06021682 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021688u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021682u; recomp_jump(c, 0x6021688u); return;
}

void fn_06021688(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 06021688 MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x6021688u; recomp_jump(c, 0x602168bu); return;
}

void fn_0602168b(X86 *RECOMP_CTX c) {
    {   /* 0602168b TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602168bu; recomp_jump(c, 0x602168du); return;
}

void fn_0602168d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602168du; recomp_jump(c, 0x60216a9u); return; }  /* 0602168d JE 0x60216a9 */
    c->eip = 0x602168du; recomp_jump(c, 0x602168fu); return;
}

void fn_0602168f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602168f MOV EAX,dword ptr [ESI] */
    c->eip = 0x602168fu; recomp_jump(c, 0x6021691u); return;
}

void fn_06021691(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021691 MOV ECX,ESI */
    c->eip = 0x6021691u; recomp_jump(c, 0x6021693u); return;
}

void fn_06021693(X86 *RECOMP_CTX c) {
    {   /* 06021693 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021693u; recomp_jump(c, 0x6021695u); return;
}

void fn_06021695(X86 *RECOMP_CTX c) {
    {   /* 06021695 CALL dword ptr [EAX + 0x6c] */
        uint32_t t_ = rd32((c->r[0] + 0x6cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6021698u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021695u; recomp_jump(c, 0x6021698u); return;
}

void fn_06021698(X86 *RECOMP_CTX c) {
    {   /* 06021698 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021698u; recomp_jump(c, 0x6021699u); return;
}

void fn_06021699(X86 *RECOMP_CTX c) {
    {   /* 06021699 CALL dword ptr [0x60d7344] */
        uint32_t t_ = rd32(0x60d7344u);
        c->r[4] -= 4; wr32(c->r[4], 0x602169fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021699u; recomp_jump(c, 0x602169fu); return;
}

void fn_0602169f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0602169f MOV EDX,dword ptr [ESI] */
    c->eip = 0x602169fu; recomp_jump(c, 0x60216a1u); return;
}

void fn_060216a1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060216a1 MOV ECX,ESI */
    c->eip = 0x60216a1u; recomp_jump(c, 0x60216a3u); return;
}

void fn_060216a3(X86 *RECOMP_CTX c) {
    {   /* 060216a3 CALL dword ptr [EDX + 0x2b4] */
        uint32_t t_ = rd32((c->r[2] + 0x2b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x60216a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60216a3u; recomp_jump(c, 0x60216a9u); return;
}

void fn_060216a9(X86 *RECOMP_CTX c) {
    {   /* 060216a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60216a9u; recomp_jump(c, 0x60216aau); return;
}

void fn_060216aa(X86 *RECOMP_CTX c) {
    {   /* 060216aa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60216aau; recomp_jump(c, 0x60216abu); return;
}

void fn_060216ab(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060216ab MOV ESP,EBP */
    c->eip = 0x60216abu; recomp_jump(c, 0x60216adu); return;
}

void fn_060216ad(X86 *RECOMP_CTX c) {
    {   /* 060216ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60216adu; recomp_jump(c, 0x60216aeu); return;
}

void fn_060216ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 060216ae RET 0xc */
}

void fn_060216c0(X86 *RECOMP_CTX c) {
    {   /* 060216c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60216c0u; recomp_jump(c, 0x60216c1u); return;
}

void fn_060216c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060216c1 MOV EBP,ESP */
    c->eip = 0x60216c1u; recomp_jump(c, 0x60216c3u); return;
}

void fn_060216c3(X86 *RECOMP_CTX c) {
    {   /* 060216c3 SUB ESP,0x8 */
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
    c->eip = 0x60216c3u; recomp_jump(c, 0x60216c6u); return;
}

void fn_060216c6(X86 *RECOMP_CTX c) {
    {   /* 060216c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60216c6u; recomp_jump(c, 0x60216c7u); return;
}

void fn_060216c7(X86 *RECOMP_CTX c) {
    {   /* 060216c7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60216c7u; recomp_jump(c, 0x60216c8u); return;
}

void fn_060216c8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060216c8 MOV ESI,ECX */
    c->eip = 0x60216c8u; recomp_jump(c, 0x60216cau); return;
}

void fn_060216ca(X86 *RECOMP_CTX c) {
    {   /* 060216ca PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60216cau; recomp_jump(c, 0x60216cbu); return;
}

void fn_060216cb(X86 *RECOMP_CTX c) {
    {   /* 060216cb XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60216cbu; recomp_jump(c, 0x60216cdu); return;
}

void fn_060216cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 060216cd LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x60216cdu; recomp_jump(c, 0x60216d0u); return;
}

void fn_060216d0(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[7]));  /* 060216d0 MOV dword ptr [ESI],EDI */
    c->eip = 0x60216d0u; recomp_jump(c, 0x60216d2u); return;
}

void fn_060216d2(X86 *RECOMP_CTX c) {
    {   /* 060216d2 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60216d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60216d2u; recomp_jump(c, 0x60216d8u); return;
}

void fn_060216d8(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(0x60d72b8u);  /* 060216d8 MOV EBX,dword ptr [0x60d72b8] */
    c->eip = 0x60216d8u; recomp_jump(c, 0x60216deu); return;
}

void fn_060216de(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x20u);  /* 060216de LEA EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x60216deu; recomp_jump(c, 0x60216e1u); return;
}

void fn_060216e1(X86 *RECOMP_CTX c) {
    {   /* 060216e1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60216e1u; recomp_jump(c, 0x60216e2u); return;
}

void fn_060216e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[7]));  /* 060216e2 MOV dword ptr [ESI + 0x28],EDI */
    c->eip = 0x60216e2u; recomp_jump(c, 0x60216e5u); return;
}

void fn_060216e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[7]));  /* 060216e5 MOV dword ptr [ESI + 0x2c],EDI */
    c->eip = 0x60216e5u; recomp_jump(c, 0x60216e8u); return;
}

void fn_060216e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[7]));  /* 060216e8 MOV dword ptr [ESI + 0x30],EDI */
    c->eip = 0x60216e8u; recomp_jump(c, 0x60216ebu); return;
}

void fn_060216eb(X86 *RECOMP_CTX c) {
    {   /* 060216eb CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x60216edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60216ebu; recomp_jump(c, 0x60216edu); return;
}

void fn_060216ed(X86 *RECOMP_CTX c) {
    {   /* 060216ed ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60216edu; recomp_jump(c, 0x60216f0u); return;
}

void fn_060216f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 060216f0 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x60216f0u; recomp_jump(c, 0x60216f3u); return;
}

void fn_060216f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[7]));  /* 060216f3 MOV dword ptr [ESI + 0x34],EDI */
    c->eip = 0x60216f3u; recomp_jump(c, 0x60216f6u); return;
}

void fn_060216f6(X86 *RECOMP_CTX c) {
    {   /* 060216f6 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60216fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60216f6u; recomp_jump(c, 0x60216fcu); return;
}

void fn_060216fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x54u);  /* 060216fc LEA ECX,dword ptr [ESI + 0x54] */
    c->eip = 0x60216fcu; recomp_jump(c, 0x60216ffu); return;
}

void fn_060216ff(X86 *RECOMP_CTX c) {
    {   /* 060216ff PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60216ffu; recomp_jump(c, 0x6021700u); return;
}

void fn_06021700(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[7]));  /* 06021700 MOV dword ptr [ESI + 0x5c],EDI */
    c->eip = 0x6021700u; recomp_jump(c, 0x6021703u); return;
}

void fn_06021703(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[7]));  /* 06021703 MOV dword ptr [ESI + 0x60],EDI */
    c->eip = 0x6021703u; recomp_jump(c, 0x6021706u); return;
}

void fn_06021706(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 06021706 MOV dword ptr [ESI + 0x64],EDI */
    c->eip = 0x6021706u; recomp_jump(c, 0x6021709u); return;
}

void fn_06021709(X86 *RECOMP_CTX c) {
    {   /* 06021709 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x602170bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021709u; recomp_jump(c, 0x602170bu); return;
}

void fn_0602170b(X86 *RECOMP_CTX c) {
    {   /* 0602170b ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602170bu; recomp_jump(c, 0x602170eu); return;
}

void fn_0602170e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x6cu);  /* 0602170e LEA ECX,dword ptr [ESI + 0x6c] */
    c->eip = 0x602170eu; recomp_jump(c, 0x6021711u); return;
}

void fn_06021711(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[7]));  /* 06021711 MOV dword ptr [ESI + 0x68],EDI */
    c->eip = 0x6021711u; recomp_jump(c, 0x6021714u); return;
}

void fn_06021714(X86 *RECOMP_CTX c) {
    {   /* 06021714 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602171au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021714u; recomp_jump(c, 0x602171au); return;
}

void fn_0602171a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x88u);  /* 0602171a LEA EDX,dword ptr [ESI + 0x88] */
    c->eip = 0x602171au; recomp_jump(c, 0x6021720u); return;
}

void fn_06021720(X86 *RECOMP_CTX c) {
    {   /* 06021720 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021720u; recomp_jump(c, 0x6021721u); return;
}

void fn_06021721(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 06021721 MOV dword ptr [ESI + 0x90],EDI */
    c->eip = 0x6021721u; recomp_jump(c, 0x6021727u); return;
}

void fn_06021727(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[7]));  /* 06021727 MOV dword ptr [ESI + 0x94],EDI */
    c->eip = 0x6021727u; recomp_jump(c, 0x602172du); return;
}

void fn_0602172d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[7]));  /* 0602172d MOV dword ptr [ESI + 0x98],EDI */
    c->eip = 0x602172du; recomp_jump(c, 0x6021733u); return;
}

void fn_06021733(X86 *RECOMP_CTX c) {
    {   /* 06021733 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6021735u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021733u; recomp_jump(c, 0x6021735u); return;
}

void fn_06021735(X86 *RECOMP_CTX c) {
    {   /* 06021735 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021735u; recomp_jump(c, 0x6021738u); return;
}

void fn_06021738(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa0u);  /* 06021738 LEA ECX,dword ptr [ESI + 0xa0] */
    c->eip = 0x6021738u; recomp_jump(c, 0x602173eu); return;
}

void fn_0602173e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0602173e MOV dword ptr [ESI + 0x9c],EDI */
    c->eip = 0x602173eu; recomp_jump(c, 0x6021744u); return;
}

void fn_06021744(X86 *RECOMP_CTX c) {
    {   /* 06021744 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602174au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021744u; recomp_jump(c, 0x602174au); return;
}

void fn_0602174a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xbcu);  /* 0602174a LEA EAX,dword ptr [ESI + 0xbc] */
    c->eip = 0x602174au; recomp_jump(c, 0x6021750u); return;
}

void fn_06021750(X86 *RECOMP_CTX c) {
    {   /* 06021750 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021750u; recomp_jump(c, 0x6021751u); return;
}

void fn_06021751(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 06021751 MOV dword ptr [ESI + 0xc4],EDI */
    c->eip = 0x6021751u; recomp_jump(c, 0x6021757u); return;
}

void fn_06021757(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 06021757 MOV dword ptr [ESI + 0xc8],EDI */
    c->eip = 0x6021757u; recomp_jump(c, 0x602175du); return;
}

void fn_0602175d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[7]));  /* 0602175d MOV dword ptr [ESI + 0xcc],EDI */
    c->eip = 0x602175du; recomp_jump(c, 0x6021763u); return;
}

void fn_06021763(X86 *RECOMP_CTX c) {
    {   /* 06021763 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6021765u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021763u; recomp_jump(c, 0x6021765u); return;
}

void fn_06021765(X86 *RECOMP_CTX c) {
    {   /* 06021765 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021765u; recomp_jump(c, 0x6021768u); return;
}

void fn_06021768(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xd4u);  /* 06021768 LEA ECX,dword ptr [ESI + 0xd4] */
    c->eip = 0x6021768u; recomp_jump(c, 0x602176eu); return;
}

void fn_0602176e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[7]));  /* 0602176e MOV dword ptr [ESI + 0xd0],EDI */
    c->eip = 0x602176eu; recomp_jump(c, 0x6021774u); return;
}

void fn_06021774(X86 *RECOMP_CTX c) {
    {   /* 06021774 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602177au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021774u; recomp_jump(c, 0x602177au); return;
}

void fn_0602177a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xf0u);  /* 0602177a LEA ECX,dword ptr [ESI + 0xf0] */
    c->eip = 0x602177au; recomp_jump(c, 0x6021780u); return;
}

void fn_06021780(X86 *RECOMP_CTX c) {
    {   /* 06021780 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021780u; recomp_jump(c, 0x6021781u); return;
}

void fn_06021781(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[7]));  /* 06021781 MOV dword ptr [ESI + 0xf8],EDI */
    c->eip = 0x6021781u; recomp_jump(c, 0x6021787u); return;
}

void fn_06021787(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[7]));  /* 06021787 MOV dword ptr [ESI + 0xfc],EDI */
    c->eip = 0x6021787u; recomp_jump(c, 0x602178du); return;
}

void fn_0602178d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[7]));  /* 0602178d MOV dword ptr [ESI + 0x100],EDI */
    c->eip = 0x602178du; recomp_jump(c, 0x6021793u); return;
}

void fn_06021793(X86 *RECOMP_CTX c) {
    {   /* 06021793 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6021795u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021793u; recomp_jump(c, 0x6021795u); return;
}

void fn_06021795(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x104u);  /* 06021795 LEA EAX,dword ptr [ESI + 0x104] */
    c->eip = 0x6021795u; recomp_jump(c, 0x602179bu); return;
}

void fn_0602179b(X86 *RECOMP_CTX c) {
    {   /* 0602179b ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602179bu; recomp_jump(c, 0x602179eu); return;
}

void fn_0602179e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0602179e MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x602179eu; recomp_jump(c, 0x60217a1u); return;
}

void fn_060217a1(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0x2cu);  /* 060217a1 LEA EBX,dword ptr [EAX + 0x2c] */
    c->eip = 0x60217a1u; recomp_jump(c, 0x60217a4u); return;
}

void fn_060217a4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x7u));  /* 060217a4 MOV dword ptr [EBP + -0x8],0x7 */
    c->eip = 0x60217a4u; recomp_jump(c, 0x60217abu); return;
}

void fn_060217ab(X86 *RECOMP_CTX c) {
    c->eip = 0x60217abu; recomp_jump(c, 0x60217b0u); return;  /* 060217ab JMP 0x60217b0 */
}

void fn_060217ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060217ad MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60217adu; recomp_jump(c, 0x60217b0u); return;
}

void fn_060217b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xffffffd8u);  /* 060217b0 LEA ECX,dword ptr [EBX + -0x28] */
    c->eip = 0x60217b0u; recomp_jump(c, 0x60217b3u); return;
}

void fn_060217b3(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 060217b3 MOV dword ptr [EAX],EDI */
    c->eip = 0x60217b3u; recomp_jump(c, 0x60217b5u); return;
}

void fn_060217b5(X86 *RECOMP_CTX c) {
    {   /* 060217b5 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60217bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60217b5u; recomp_jump(c, 0x60217bbu); return;
}

void fn_060217bb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xfffffff4u);  /* 060217bb LEA EDX,dword ptr [EBX + -0xc] */
    c->eip = 0x60217bbu; recomp_jump(c, 0x60217beu); return;
}

void fn_060217be(X86 *RECOMP_CTX c) {
    {   /* 060217be PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60217beu; recomp_jump(c, 0x60217bfu); return;
}

void fn_060217bf(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 060217bf MOV dword ptr [EBX + -0x4],EDI */
    c->eip = 0x60217bfu; recomp_jump(c, 0x60217c2u); return;
}

void fn_060217c2(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 060217c2 MOV dword ptr [EBX],EDI */
    c->eip = 0x60217c2u; recomp_jump(c, 0x60217c4u); return;
}

void fn_060217c4(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 060217c4 MOV dword ptr [EBX + 0x4],EDI */
    c->eip = 0x60217c4u; recomp_jump(c, 0x60217c7u); return;
}

void fn_060217c7(X86 *RECOMP_CTX c) {
    {   /* 060217c7 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60217cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60217c7u; recomp_jump(c, 0x60217cdu); return;
}

void fn_060217cd(X86 *RECOMP_CTX c) {
    {   /* 060217cd ADD dword ptr [EBP + -0x4],0x34 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x34u;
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
    c->eip = 0x60217cdu; recomp_jump(c, 0x60217d1u); return;
}

void fn_060217d1(X86 *RECOMP_CTX c) {
    {   /* 060217d1 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60217d1u; recomp_jump(c, 0x60217d4u); return;
}

void fn_060217d4(X86 *RECOMP_CTX c) {
    {   /* 060217d4 ADD EBX,0x34 */
        uint32_t a_ = c->r[3], b_ = 0x34u;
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
    c->eip = 0x60217d4u; recomp_jump(c, 0x60217d7u); return;
}

void fn_060217d7(X86 *RECOMP_CTX c) {
    {   /* 060217d7 SUB dword ptr [EBP + -0x8],0x1 */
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
    c->eip = 0x60217d7u; recomp_jump(c, 0x60217dbu); return;
}

void fn_060217db(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60217dbu; recomp_jump(c, 0x60217adu); return; }  /* 060217db JNE 0x60217ad */
    c->eip = 0x60217dbu; recomp_jump(c, 0x60217ddu); return;
}

void fn_060217dd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x270u);  /* 060217dd LEA EAX,dword ptr [ESI + 0x270] */
    c->eip = 0x60217ddu; recomp_jump(c, 0x60217e3u); return;
}

void fn_060217e3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 060217e3 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x60217e3u; recomp_jump(c, 0x60217e6u); return;
}

void fn_060217e6(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0x2cu);  /* 060217e6 LEA EBX,dword ptr [EAX + 0x2c] */
    c->eip = 0x60217e6u; recomp_jump(c, 0x60217e9u); return;
}

void fn_060217e9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0xcu));  /* 060217e9 MOV dword ptr [EBP + -0x8],0xc */
    c->eip = 0x60217e9u; recomp_jump(c, 0x60217f0u); return;
}

void fn_060217f0(X86 *RECOMP_CTX c) {
    c->eip = 0x60217f0u; recomp_jump(c, 0x60217f5u); return;  /* 060217f0 JMP 0x60217f5 */
}

void fn_060217f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060217f2 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60217f2u; recomp_jump(c, 0x60217f5u); return;
}

void fn_060217f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xffffffd8u);  /* 060217f5 LEA ECX,dword ptr [EBX + -0x28] */
    c->eip = 0x60217f5u; recomp_jump(c, 0x60217f8u); return;
}

void fn_060217f8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 060217f8 MOV dword ptr [EAX],EDI */
    c->eip = 0x60217f8u; recomp_jump(c, 0x60217fau); return;
}

void fn_060217fa(X86 *RECOMP_CTX c) {
    {   /* 060217fa CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021800u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60217fau; recomp_jump(c, 0x6021800u); return;
}

void fn_06021800(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xfffffff4u);  /* 06021800 LEA EAX,dword ptr [EBX + -0xc] */
    c->eip = 0x6021800u; recomp_jump(c, 0x6021803u); return;
}

void fn_06021803(X86 *RECOMP_CTX c) {
    {   /* 06021803 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021803u; recomp_jump(c, 0x6021804u); return;
}

void fn_06021804(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 06021804 MOV dword ptr [EBX + -0x4],EDI */
    c->eip = 0x6021804u; recomp_jump(c, 0x6021807u); return;
}

void fn_06021807(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 06021807 MOV dword ptr [EBX],EDI */
    c->eip = 0x6021807u; recomp_jump(c, 0x6021809u); return;
}

void fn_06021809(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 06021809 MOV dword ptr [EBX + 0x4],EDI */
    c->eip = 0x6021809u; recomp_jump(c, 0x602180cu); return;
}

void fn_0602180c(X86 *RECOMP_CTX c) {
    {   /* 0602180c CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021812u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602180cu; recomp_jump(c, 0x6021812u); return;
}

void fn_06021812(X86 *RECOMP_CTX c) {
    {   /* 06021812 ADD dword ptr [EBP + -0x4],0x34 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x34u;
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
    c->eip = 0x6021812u; recomp_jump(c, 0x6021816u); return;
}

void fn_06021816(X86 *RECOMP_CTX c) {
    {   /* 06021816 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021816u; recomp_jump(c, 0x6021819u); return;
}

void fn_06021819(X86 *RECOMP_CTX c) {
    {   /* 06021819 ADD EBX,0x34 */
        uint32_t a_ = c->r[3], b_ = 0x34u;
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
    c->eip = 0x6021819u; recomp_jump(c, 0x602181cu); return;
}

void fn_0602181c(X86 *RECOMP_CTX c) {
    {   /* 0602181c SUB dword ptr [EBP + -0x8],0x1 */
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
    c->eip = 0x602181cu; recomp_jump(c, 0x6021820u); return;
}

void fn_06021820(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021820u; recomp_jump(c, 0x60217f2u); return; }  /* 06021820 JNE 0x60217f2 */
    c->eip = 0x6021820u; recomp_jump(c, 0x6021822u); return;
}

void fn_06021822(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4e0u);  /* 06021822 LEA EAX,dword ptr [ESI + 0x4e0] */
    c->eip = 0x6021822u; recomp_jump(c, 0x6021828u); return;
}

void fn_06021828(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 06021828 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x6021828u; recomp_jump(c, 0x602182bu); return;
}

void fn_0602182b(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0x2cu);  /* 0602182b LEA EBX,dword ptr [EAX + 0x2c] */
    c->eip = 0x602182bu; recomp_jump(c, 0x602182eu); return;
}

void fn_0602182e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x7u));  /* 0602182e MOV dword ptr [EBP + -0x8],0x7 */
    c->eip = 0x602182eu; recomp_jump(c, 0x6021835u); return;
}

void fn_06021835(X86 *RECOMP_CTX c) {
    c->eip = 0x6021835u; recomp_jump(c, 0x6021840u); return;  /* 06021835 JMP 0x6021840 */
}

void fn_06021837(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06021837 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6021837u; recomp_jump(c, 0x602183au); return;
}

void fn_0602183a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 0602183a LEA EBX,dword ptr [EBX] */
    c->eip = 0x602183au; recomp_jump(c, 0x6021840u); return;
}

void fn_06021840(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xffffffd8u);  /* 06021840 LEA ECX,dword ptr [EBX + -0x28] */
    c->eip = 0x6021840u; recomp_jump(c, 0x6021843u); return;
}

void fn_06021843(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 06021843 MOV dword ptr [EAX],EDI */
    c->eip = 0x6021843u; recomp_jump(c, 0x6021845u); return;
}

void fn_06021845(X86 *RECOMP_CTX c) {
    {   /* 06021845 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602184bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021845u; recomp_jump(c, 0x602184bu); return;
}

void fn_0602184b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0xfffffff4u);  /* 0602184b LEA ECX,dword ptr [EBX + -0xc] */
    c->eip = 0x602184bu; recomp_jump(c, 0x602184eu); return;
}

void fn_0602184e(X86 *RECOMP_CTX c) {
    {   /* 0602184e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602184eu; recomp_jump(c, 0x602184fu); return;
}

void fn_0602184f(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xfffffffcu), (uint32_t)(c->r[7]));  /* 0602184f MOV dword ptr [EBX + -0x4],EDI */
    c->eip = 0x602184fu; recomp_jump(c, 0x6021852u); return;
}

void fn_06021852(X86 *RECOMP_CTX c) {
    wr32(c->r[3], (uint32_t)(c->r[7]));  /* 06021852 MOV dword ptr [EBX],EDI */
    c->eip = 0x6021852u; recomp_jump(c, 0x6021854u); return;
}

void fn_06021854(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[7]));  /* 06021854 MOV dword ptr [EBX + 0x4],EDI */
    c->eip = 0x6021854u; recomp_jump(c, 0x6021857u); return;
}

void fn_06021857(X86 *RECOMP_CTX c) {
    {   /* 06021857 CALL dword ptr [0x60d72b8] */
        uint32_t t_ = rd32(0x60d72b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602185du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021857u; recomp_jump(c, 0x602185du); return;
}

void fn_0602185d(X86 *RECOMP_CTX c) {
    {   /* 0602185d ADD dword ptr [EBP + -0x4],0x34 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x34u;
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
    c->eip = 0x602185du; recomp_jump(c, 0x6021861u); return;
}

void fn_06021861(X86 *RECOMP_CTX c) {
    {   /* 06021861 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021861u; recomp_jump(c, 0x6021864u); return;
}

void fn_06021864(X86 *RECOMP_CTX c) {
    {   /* 06021864 ADD EBX,0x34 */
        uint32_t a_ = c->r[3], b_ = 0x34u;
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
    c->eip = 0x6021864u; recomp_jump(c, 0x6021867u); return;
}

void fn_06021867(X86 *RECOMP_CTX c) {
    {   /* 06021867 SUB dword ptr [EBP + -0x8],0x1 */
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
    c->eip = 0x6021867u; recomp_jump(c, 0x602186bu); return;
}

void fn_0602186b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602186bu; recomp_jump(c, 0x6021837u); return; }  /* 0602186b JNE 0x6021837 */
    c->eip = 0x602186bu; recomp_jump(c, 0x602186du); return;
}

void fn_0602186d(X86 *RECOMP_CTX c) {
    {   /* 0602186d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x602186du; recomp_jump(c, 0x602186eu); return;
}

void fn_0602186e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0602186e MOV EAX,ESI */
    c->eip = 0x602186eu; recomp_jump(c, 0x6021870u); return;
}

void fn_06021870(X86 *RECOMP_CTX c) {
    {   /* 06021870 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021870u; recomp_jump(c, 0x6021871u); return;
}

void fn_06021871(X86 *RECOMP_CTX c) {
    {   /* 06021871 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021871u; recomp_jump(c, 0x6021872u); return;
}

void fn_06021872(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021872 MOV ESP,EBP */
    c->eip = 0x6021872u; recomp_jump(c, 0x6021874u); return;
}

void fn_06021874(X86 *RECOMP_CTX c) {
    {   /* 06021874 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021874u; recomp_jump(c, 0x6021875u); return;
}

void fn_06021875(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06021875 RET */
}

void fn_06021880(X86 *RECOMP_CTX c) {
    {   /* 06021880 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021880u; recomp_jump(c, 0x6021881u); return;
}

void fn_06021881(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021881 MOV EBP,ESP */
    c->eip = 0x6021881u; recomp_jump(c, 0x6021883u); return;
}

void fn_06021883(X86 *RECOMP_CTX c) {
    {   /* 06021883 SUB ESP,0x8 */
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
    c->eip = 0x6021883u; recomp_jump(c, 0x6021886u); return;
}

void fn_06021886(X86 *RECOMP_CTX c) {
    {   /* 06021886 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021886u; recomp_jump(c, 0x6021887u); return;
}

void fn_06021887(X86 *RECOMP_CTX c) {
    {   /* 06021887 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021887u; recomp_jump(c, 0x6021888u); return;
}

void fn_06021888(X86 *RECOMP_CTX c) {
    {   /* 06021888 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021888u; recomp_jump(c, 0x6021889u); return;
}

void fn_06021889(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 06021889 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x6021889u; recomp_jump(c, 0x602188cu); return;
}

void fn_0602188c(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[1] + 0x674u);  /* 0602188c LEA EDI,dword ptr [ECX + 0x674] */
    c->eip = 0x602188cu; recomp_jump(c, 0x6021892u); return;
}

void fn_06021892(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x7u));  /* 06021892 MOV dword ptr [EBP + -0x8],0x7 */
    c->eip = 0x6021892u; recomp_jump(c, 0x6021899u); return;
}

void fn_06021899(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 06021899 LEA ESP,dword ptr [ESP] */
    c->eip = 0x6021899u; recomp_jump(c, 0x60218a0u); return;
}

void fn_060218a0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xffffffccu));  /* 060218a0 MOV ESI,dword ptr [EDI + -0x34] */
    c->eip = 0x60218a0u; recomp_jump(c, 0x60218a3u); return;
}

void fn_060218a3(X86 *RECOMP_CTX c) {
    {   /* 060218a3 SUB EDI,0x34 */
        uint32_t a_ = c->r[7], b_ = 0x34u;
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
    c->eip = 0x60218a3u; recomp_jump(c, 0x60218a6u); return;
}

void fn_060218a6(X86 *RECOMP_CTX c) {
    {   /* 060218a6 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60218a6u; recomp_jump(c, 0x60218a8u); return;
}

void fn_060218a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60218a8u; recomp_jump(c, 0x60218d5u); return; }  /* 060218a8 JE 0x60218d5 */
    c->eip = 0x60218a8u; recomp_jump(c, 0x60218aau); return;
}

void fn_060218aa(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 060218aa MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x60218aau; recomp_jump(c, 0x60218adu); return;
}

void fn_060218ad(X86 *RECOMP_CTX c) {
    {   /* 060218ad CMP ESI,EBX */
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
    c->eip = 0x60218adu; recomp_jump(c, 0x60218afu); return;
}

void fn_060218af(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60218afu; recomp_jump(c, 0x60218cau); return; }  /* 060218af JE 0x60218ca */
    c->eip = 0x60218afu; recomp_jump(c, 0x60218b1u); return;
}

void fn_060218b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 060218b1 LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x60218b1u; recomp_jump(c, 0x60218b4u); return;
}

void fn_060218b4(X86 *RECOMP_CTX c) {
    {   /* 060218b4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60218bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60218b4u; recomp_jump(c, 0x60218bau); return;
}

void fn_060218ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 060218ba LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x60218bau; recomp_jump(c, 0x60218bdu); return;
}

void fn_060218bd(X86 *RECOMP_CTX c) {
    {   /* 060218bd CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60218c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60218bdu; recomp_jump(c, 0x60218c3u); return;
}

void fn_060218c3(X86 *RECOMP_CTX c) {
    {   /* 060218c3 ADD ESI,0x50 */
        uint32_t a_ = c->r[6], b_ = 0x50u;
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
    c->eip = 0x60218c3u; recomp_jump(c, 0x60218c6u); return;
}

void fn_060218c6(X86 *RECOMP_CTX c) {
    {   /* 060218c6 CMP ESI,EBX */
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
    c->eip = 0x60218c6u; recomp_jump(c, 0x60218c8u); return;
}

void fn_060218c8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60218c8u; recomp_jump(c, 0x60218b1u); return; }  /* 060218c8 JNE 0x60218b1 */
    c->eip = 0x60218c8u; recomp_jump(c, 0x60218cau); return;
}

void fn_060218ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 060218ca MOV EAX,dword ptr [EDI] */
    c->eip = 0x60218cau; recomp_jump(c, 0x60218ccu); return;
}

void fn_060218cc(X86 *RECOMP_CTX c) {
    {   /* 060218cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60218ccu; recomp_jump(c, 0x60218cdu); return;
}

void fn_060218cd(X86 *RECOMP_CTX c) {
    {   /* 060218cd CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60218d2u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60218cdu; recomp_jump(c, 0x60218d2u); return;
}

void fn_060218d2(X86 *RECOMP_CTX c) {
    {   /* 060218d2 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60218d2u; recomp_jump(c, 0x60218d5u); return;
}

void fn_060218d5(X86 *RECOMP_CTX c) {
    {   /* 060218d5 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60218d5u; recomp_jump(c, 0x60218d7u); return;
}

void fn_060218d7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xffffffdcu);  /* 060218d7 LEA ECX,dword ptr [EDI + -0x24] */
    c->eip = 0x60218d7u; recomp_jump(c, 0x60218dau); return;
}

void fn_060218da(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[0]));  /* 060218da MOV dword ptr [EDI],EAX */
    c->eip = 0x60218dau; recomp_jump(c, 0x60218dcu); return;
}

void fn_060218dc(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 060218dc MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x60218dcu; recomp_jump(c, 0x60218dfu); return;
}

void fn_060218df(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 060218df MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x60218dfu; recomp_jump(c, 0x60218e2u); return;
}

void fn_060218e2(X86 *RECOMP_CTX c) {
    {   /* 060218e2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60218e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60218e2u; recomp_jump(c, 0x60218e8u); return;
}

void fn_060218e8(X86 *RECOMP_CTX c) {
    {   /* 060218e8 SUB dword ptr [EBP + -0x8],0x1 */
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
    c->eip = 0x60218e8u; recomp_jump(c, 0x60218ecu); return;
}

void fn_060218ec(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60218ecu; recomp_jump(c, 0x60218a0u); return; }  /* 060218ec JNE 0x60218a0 */
    c->eip = 0x60218ecu; recomp_jump(c, 0x60218eeu); return;
}

void fn_060218ee(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 060218ee MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x60218eeu; recomp_jump(c, 0x60218f1u); return;
}

void fn_060218f1(X86 *RECOMP_CTX c) {
    {   /* 060218f1 ADD EDI,0x508 */
        uint32_t a_ = c->r[7], b_ = 0x508u;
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
    c->eip = 0x60218f1u; recomp_jump(c, 0x60218f7u); return;
}

void fn_060218f7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0xcu));  /* 060218f7 MOV dword ptr [EBP + -0x8],0xc */
    c->eip = 0x60218f7u; recomp_jump(c, 0x60218feu); return;
}

void fn_060218fe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 060218fe MOV EDI,EDI */
    c->eip = 0x60218feu; recomp_jump(c, 0x6021900u); return;
}

void fn_06021900(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xffffffccu));  /* 06021900 MOV ESI,dword ptr [EDI + -0x34] */
    c->eip = 0x6021900u; recomp_jump(c, 0x6021903u); return;
}

void fn_06021903(X86 *RECOMP_CTX c) {
    {   /* 06021903 SUB EDI,0x34 */
        uint32_t a_ = c->r[7], b_ = 0x34u;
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
    c->eip = 0x6021903u; recomp_jump(c, 0x6021906u); return;
}

void fn_06021906(X86 *RECOMP_CTX c) {
    {   /* 06021906 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021906u; recomp_jump(c, 0x6021908u); return;
}

void fn_06021908(X86 *RECOMP_CTX c) {
    {   /* 06021908 CMP ESI,EBX */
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
    c->eip = 0x6021908u; recomp_jump(c, 0x602190au); return;
}

void fn_0602190a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602190au; recomp_jump(c, 0x6021939u); return; }  /* 0602190a JE 0x6021939 */
    c->eip = 0x602190au; recomp_jump(c, 0x602190cu); return;
}

void fn_0602190c(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 0602190c MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x602190cu; recomp_jump(c, 0x602190fu); return;
}

void fn_0602190f(X86 *RECOMP_CTX c) {
    {   /* 0602190f CMP ESI,EBX */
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
    c->eip = 0x602190fu; recomp_jump(c, 0x6021911u); return;
}

void fn_06021911(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021911u; recomp_jump(c, 0x602192cu); return; }  /* 06021911 JE 0x602192c */
    c->eip = 0x6021911u; recomp_jump(c, 0x6021913u); return;
}

void fn_06021913(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 06021913 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x6021913u; recomp_jump(c, 0x6021916u); return;
}

void fn_06021916(X86 *RECOMP_CTX c) {
    {   /* 06021916 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602191cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021916u; recomp_jump(c, 0x602191cu); return;
}

void fn_0602191c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 0602191c LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x602191cu; recomp_jump(c, 0x602191fu); return;
}

void fn_0602191f(X86 *RECOMP_CTX c) {
    {   /* 0602191f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021925u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602191fu; recomp_jump(c, 0x6021925u); return;
}

void fn_06021925(X86 *RECOMP_CTX c) {
    {   /* 06021925 ADD ESI,0x54 */
        uint32_t a_ = c->r[6], b_ = 0x54u;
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
    c->eip = 0x6021925u; recomp_jump(c, 0x6021928u); return;
}

void fn_06021928(X86 *RECOMP_CTX c) {
    {   /* 06021928 CMP ESI,EBX */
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
    c->eip = 0x6021928u; recomp_jump(c, 0x602192au); return;
}

void fn_0602192a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602192au; recomp_jump(c, 0x6021913u); return; }  /* 0602192a JNE 0x6021913 */
    c->eip = 0x602192au; recomp_jump(c, 0x602192cu); return;
}

void fn_0602192c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0602192c MOV ECX,dword ptr [EDI] */
    c->eip = 0x602192cu; recomp_jump(c, 0x602192eu); return;
}

void fn_0602192e(X86 *RECOMP_CTX c) {
    {   /* 0602192e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602192eu; recomp_jump(c, 0x602192fu); return;
}

void fn_0602192f(X86 *RECOMP_CTX c) {
    {   /* 0602192f CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021934u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602192fu; recomp_jump(c, 0x6021934u); return;
}

void fn_06021934(X86 *RECOMP_CTX c) {
    {   /* 06021934 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021934u; recomp_jump(c, 0x6021937u); return;
}

void fn_06021937(X86 *RECOMP_CTX c) {
    {   /* 06021937 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021937u; recomp_jump(c, 0x6021939u); return;
}

void fn_06021939(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xffffffdcu);  /* 06021939 LEA ECX,dword ptr [EDI + -0x24] */
    c->eip = 0x6021939u; recomp_jump(c, 0x602193cu); return;
}

void fn_0602193c(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0602193c MOV dword ptr [EDI],EBX */
    c->eip = 0x602193cu; recomp_jump(c, 0x602193eu); return;
}

void fn_0602193e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0602193e MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x602193eu; recomp_jump(c, 0x6021941u); return;
}

void fn_06021941(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 06021941 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x6021941u; recomp_jump(c, 0x6021944u); return;
}

void fn_06021944(X86 *RECOMP_CTX c) {
    {   /* 06021944 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602194au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021944u; recomp_jump(c, 0x602194au); return;
}

void fn_0602194a(X86 *RECOMP_CTX c) {
    {   /* 0602194a SUB dword ptr [EBP + -0x8],0x1 */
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
    c->eip = 0x602194au; recomp_jump(c, 0x602194eu); return;
}

void fn_0602194e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602194eu; recomp_jump(c, 0x6021900u); return; }  /* 0602194e JNE 0x6021900 */
    c->eip = 0x602194eu; recomp_jump(c, 0x6021950u); return;
}

void fn_06021950(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 06021950 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x6021950u; recomp_jump(c, 0x6021953u); return;
}

void fn_06021953(X86 *RECOMP_CTX c) {
    {   /* 06021953 ADD EDI,0x298 */
        uint32_t a_ = c->r[7], b_ = 0x298u;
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
    c->eip = 0x6021953u; recomp_jump(c, 0x6021959u); return;
}

void fn_06021959(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x7u));  /* 06021959 MOV dword ptr [EBP + -0x8],0x7 */
    c->eip = 0x6021959u; recomp_jump(c, 0x6021960u); return;
}

void fn_06021960(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0xffffffccu));  /* 06021960 MOV ESI,dword ptr [EDI + -0x34] */
    c->eip = 0x6021960u; recomp_jump(c, 0x6021963u); return;
}

void fn_06021963(X86 *RECOMP_CTX c) {
    {   /* 06021963 SUB EDI,0x34 */
        uint32_t a_ = c->r[7], b_ = 0x34u;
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
    c->eip = 0x6021963u; recomp_jump(c, 0x6021966u); return;
}

void fn_06021966(X86 *RECOMP_CTX c) {
    {   /* 06021966 CMP ESI,EBX */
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
    c->eip = 0x6021966u; recomp_jump(c, 0x6021968u); return;
}

void fn_06021968(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021968u; recomp_jump(c, 0x6021997u); return; }  /* 06021968 JE 0x6021997 */
    c->eip = 0x6021968u; recomp_jump(c, 0x602196au); return;
}

void fn_0602196a(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x4u));  /* 0602196a MOV EBX,dword ptr [EDI + 0x4] */
    c->eip = 0x602196au; recomp_jump(c, 0x602196du); return;
}

void fn_0602196d(X86 *RECOMP_CTX c) {
    {   /* 0602196d CMP ESI,EBX */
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
    c->eip = 0x602196du; recomp_jump(c, 0x602196fu); return;
}

void fn_0602196f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602196fu; recomp_jump(c, 0x602198au); return; }  /* 0602196f JE 0x602198a */
    c->eip = 0x602196fu; recomp_jump(c, 0x6021971u); return;
}

void fn_06021971(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 06021971 LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x6021971u; recomp_jump(c, 0x6021974u); return;
}

void fn_06021974(X86 *RECOMP_CTX c) {
    {   /* 06021974 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602197au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021974u; recomp_jump(c, 0x602197au); return;
}

void fn_0602197a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8u);  /* 0602197a LEA ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x602197au; recomp_jump(c, 0x602197du); return;
}

void fn_0602197d(X86 *RECOMP_CTX c) {
    {   /* 0602197d CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021983u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602197du; recomp_jump(c, 0x6021983u); return;
}

void fn_06021983(X86 *RECOMP_CTX c) {
    {   /* 06021983 ADD ESI,0x50 */
        uint32_t a_ = c->r[6], b_ = 0x50u;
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
    c->eip = 0x6021983u; recomp_jump(c, 0x6021986u); return;
}

void fn_06021986(X86 *RECOMP_CTX c) {
    {   /* 06021986 CMP ESI,EBX */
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
    c->eip = 0x6021986u; recomp_jump(c, 0x6021988u); return;
}

void fn_06021988(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021988u; recomp_jump(c, 0x6021971u); return; }  /* 06021988 JNE 0x6021971 */
    c->eip = 0x6021988u; recomp_jump(c, 0x602198au); return;
}

void fn_0602198a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 0602198a MOV EDX,dword ptr [EDI] */
    c->eip = 0x602198au; recomp_jump(c, 0x602198cu); return;
}

void fn_0602198c(X86 *RECOMP_CTX c) {
    {   /* 0602198c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602198cu; recomp_jump(c, 0x602198du); return;
}

void fn_0602198d(X86 *RECOMP_CTX c) {
    {   /* 0602198d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021992u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602198du; recomp_jump(c, 0x6021992u); return;
}

void fn_06021992(X86 *RECOMP_CTX c) {
    {   /* 06021992 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021992u; recomp_jump(c, 0x6021995u); return;
}

void fn_06021995(X86 *RECOMP_CTX c) {
    {   /* 06021995 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021995u; recomp_jump(c, 0x6021997u); return;
}

void fn_06021997(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xffffffdcu);  /* 06021997 LEA ECX,dword ptr [EDI + -0x24] */
    c->eip = 0x6021997u; recomp_jump(c, 0x602199au); return;
}

void fn_0602199a(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0602199a MOV dword ptr [EDI],EBX */
    c->eip = 0x602199au; recomp_jump(c, 0x602199cu); return;
}

void fn_0602199c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[3]));  /* 0602199c MOV dword ptr [EDI + 0x4],EBX */
    c->eip = 0x602199cu; recomp_jump(c, 0x602199fu); return;
}

void fn_0602199f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0602199f MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x602199fu; recomp_jump(c, 0x60219a2u); return;
}

void fn_060219a2(X86 *RECOMP_CTX c) {
    {   /* 060219a2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60219a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60219a2u; recomp_jump(c, 0x60219a8u); return;
}

void fn_060219a8(X86 *RECOMP_CTX c) {
    {   /* 060219a8 SUB dword ptr [EBP + -0x8],0x1 */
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
    c->eip = 0x60219a8u; recomp_jump(c, 0x60219acu); return;
}

void fn_060219ac(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60219acu; recomp_jump(c, 0x6021960u); return; }  /* 060219ac JNE 0x6021960 */
    c->eip = 0x60219acu; recomp_jump(c, 0x60219aeu); return;
}

void fn_060219ae(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffffcu));  /* 060219ae MOV ESI,dword ptr [EBP + -0x4] */
    c->eip = 0x60219aeu; recomp_jump(c, 0x60219b1u); return;
}

void fn_060219b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xd0u);  /* 060219b1 LEA ECX,dword ptr [ESI + 0xd0] */
    c->eip = 0x60219b1u; recomp_jump(c, 0x60219b7u); return;
}

void fn_060219b7(X86 *RECOMP_CTX c) {
    {   /* 060219b7 CALL 0x60211c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60219bcu);
        recomp_call(c, 0x60211c0u);
    }
    c->eip = 0x60219b7u; recomp_jump(c, 0x60219bcu); return;
}

void fn_060219bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x9cu);  /* 060219bc LEA ECX,dword ptr [ESI + 0x9c] */
    c->eip = 0x60219bcu; recomp_jump(c, 0x60219c2u); return;
}

void fn_060219c2(X86 *RECOMP_CTX c) {
    {   /* 060219c2 CALL 0x6021170 */
        c->r[4] -= 4; wr32(c->r[4], 0x60219c7u);
        recomp_call(c, 0x6021170u);
    }
    c->eip = 0x60219c2u; recomp_jump(c, 0x60219c7u); return;
}

void fn_060219c7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x68u);  /* 060219c7 LEA ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x60219c7u; recomp_jump(c, 0x60219cau); return;
}

void fn_060219ca(X86 *RECOMP_CTX c) {
    {   /* 060219ca CALL 0x6021120 */
        c->r[4] -= 4; wr32(c->r[4], 0x60219cfu);
        recomp_call(c, 0x6021120u);
    }
    c->eip = 0x60219cau; recomp_jump(c, 0x60219cfu); return;
}

void fn_060219cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 060219cf LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x60219cfu; recomp_jump(c, 0x60219d2u); return;
}

void fn_060219d2(X86 *RECOMP_CTX c) {
    {   /* 060219d2 CALL 0x60210d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60219d7u);
        recomp_call(c, 0x60210d0u);
    }
    c->eip = 0x60219d2u; recomp_jump(c, 0x60219d7u); return;
}

void fn_060219d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060219d7 MOV ECX,ESI */
    c->eip = 0x60219d7u; recomp_jump(c, 0x60219d9u); return;
}

void fn_060219d9(X86 *RECOMP_CTX c) {
    {   /* 060219d9 CALL 0x6021080 */
        c->r[4] -= 4; wr32(c->r[4], 0x60219deu);
        recomp_call(c, 0x6021080u);
    }
    c->eip = 0x60219d9u; recomp_jump(c, 0x60219deu); return;
}

void fn_060219de(X86 *RECOMP_CTX c) {
    {   /* 060219de POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60219deu; recomp_jump(c, 0x60219dfu); return;
}

void fn_060219df(X86 *RECOMP_CTX c) {
    {   /* 060219df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60219dfu; recomp_jump(c, 0x60219e0u); return;
}

void fn_060219e0(X86 *RECOMP_CTX c) {
    {   /* 060219e0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60219e0u; recomp_jump(c, 0x60219e1u); return;
}

void fn_060219e1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 060219e1 MOV ESP,EBP */
    c->eip = 0x60219e1u; recomp_jump(c, 0x60219e3u); return;
}

void fn_060219e3(X86 *RECOMP_CTX c) {
    {   /* 060219e3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x60219e3u; recomp_jump(c, 0x60219e4u); return;
}

void fn_060219e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060219e4 RET */
}

void fn_060219f0(X86 *RECOMP_CTX c) {
    {   /* 060219f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60219f0u; recomp_jump(c, 0x60219f1u); return;
}

void fn_060219f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060219f1 MOV EBP,ESP */
    c->eip = 0x60219f1u; recomp_jump(c, 0x60219f3u); return;
}

void fn_060219f3(X86 *RECOMP_CTX c) {
    {   /* 060219f3 SUB ESP,0x8 */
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
    c->eip = 0x60219f3u; recomp_jump(c, 0x60219f6u); return;
}

void fn_060219f6(X86 *RECOMP_CTX c) {
    {   /* 060219f6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60219f6u; recomp_jump(c, 0x60219f7u); return;
}

void fn_060219f7(X86 *RECOMP_CTX c) {
    {   /* 060219f7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60219f7u; recomp_jump(c, 0x60219f8u); return;
}

void fn_060219f8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060219f8 MOV EDI,ECX */
    c->eip = 0x60219f8u; recomp_jump(c, 0x60219fau); return;
}

void fn_060219fa(X86 *RECOMP_CTX c) {
    {   /* 060219fa CMP dword ptr [EDI + 0x8],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8u);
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
    c->eip = 0x60219fau; recomp_jump(c, 0x60219feu); return;
}

void fn_060219fe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60219feu; recomp_jump(c, 0x6021a1fu); return; }  /* 060219fe JNE 0x6021a1f */
    c->eip = 0x60219feu; recomp_jump(c, 0x6021a00u); return;
}

void fn_06021a00(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06021a00 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021a00u; recomp_jump(c, 0x6021a03u); return;
}

void fn_06021a03(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 06021a03 MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021a03u; recomp_jump(c, 0x6021a06u); return;
}

void fn_06021a06(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06021a06 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021a06u; recomp_jump(c, 0x6021a09u); return;
}

void fn_06021a09(X86 *RECOMP_CTX c) {
    {   /* 06021a09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a09u; recomp_jump(c, 0x6021a0au); return;
}

void fn_06021a0a(X86 *RECOMP_CTX c) {
    {   /* 06021a0a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a0au; recomp_jump(c, 0x6021a0bu); return;
}

void fn_06021a0b(X86 *RECOMP_CTX c) {
    {   /* 06021a0b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a0bu; recomp_jump(c, 0x6021a0du); return;
}

void fn_06021a0d(X86 *RECOMP_CTX c) {
    {   /* 06021a0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a0du; recomp_jump(c, 0x6021a0eu); return;
}

void fn_06021a0e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021a0e MOV ECX,EDI */
    c->eip = 0x6021a0eu; recomp_jump(c, 0x6021a10u); return;
}

void fn_06021a10(X86 *RECOMP_CTX c) {
    {   /* 06021a10 CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021a15u);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x6021a10u; recomp_jump(c, 0x6021a15u); return;
}

void fn_06021a15(X86 *RECOMP_CTX c) {
    {   /* 06021a15 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021a15u; recomp_jump(c, 0x6021a16u); return;
}

void fn_06021a16(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021a16 MOV EAX,ESI */
    c->eip = 0x6021a16u; recomp_jump(c, 0x6021a18u); return;
}

void fn_06021a18(X86 *RECOMP_CTX c) {
    {   /* 06021a18 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021a18u; recomp_jump(c, 0x6021a19u); return;
}

void fn_06021a19(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021a19 MOV ESP,EBP */
    c->eip = 0x6021a19u; recomp_jump(c, 0x6021a1bu); return;
}

void fn_06021a1b(X86 *RECOMP_CTX c) {
    {   /* 06021a1b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021a1bu; recomp_jump(c, 0x6021a1cu); return;
}

void fn_06021a1c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021a1c RET 0xc */
}

void fn_06021a1f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021a1f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021a1fu; recomp_jump(c, 0x6021a22u); return;
}

void fn_06021a22(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 06021a22 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x6021a22u; recomp_jump(c, 0x6021a25u); return;
}

void fn_06021a25(X86 *RECOMP_CTX c) {
    {   /* 06021a25 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a25u; recomp_jump(c, 0x6021a26u); return;
}

void fn_06021a26(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 06021a26 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6021a26u; recomp_jump(c, 0x6021a29u); return;
}

void fn_06021a29(X86 *RECOMP_CTX c) {
    {   /* 06021a29 CMP EBX,dword ptr [EAX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021a29u; recomp_jump(c, 0x6021a2bu); return;
}

void fn_06021a2b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021a2bu; recomp_jump(c, 0x6021a52u); return; }  /* 06021a2b JNE 0x6021a52 */
    c->eip = 0x6021a2bu; recomp_jump(c, 0x6021a2du); return;
}

void fn_06021a2d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06021a2d MOV EDX,dword ptr [ESI] */
    c->eip = 0x6021a2du; recomp_jump(c, 0x6021a2fu); return;
}

void fn_06021a2f(X86 *RECOMP_CTX c) {
    {   /* 06021a2f CMP EDX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[2], b_ = rd32((c->r[3] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021a2fu; recomp_jump(c, 0x6021a32u); return;
}

void fn_06021a32(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6021a32u; recomp_jump(c, 0x6021b29u); return; }  /* 06021a32 JGE 0x6021b29 */
    c->eip = 0x6021a32u; recomp_jump(c, 0x6021a38u); return;
}

void fn_06021a38(X86 *RECOMP_CTX c) {
    {   /* 06021a38 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a38u; recomp_jump(c, 0x6021a39u); return;
}

void fn_06021a39(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06021a39 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021a39u; recomp_jump(c, 0x6021a3cu); return;
}

void fn_06021a3c(X86 *RECOMP_CTX c) {
    {   /* 06021a3c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a3cu; recomp_jump(c, 0x6021a3du); return;
}

void fn_06021a3d(X86 *RECOMP_CTX c) {
    {   /* 06021a3d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a3du; recomp_jump(c, 0x6021a3fu); return;
}

void fn_06021a3f(X86 *RECOMP_CTX c) {
    {   /* 06021a3f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a3fu; recomp_jump(c, 0x6021a40u); return;
}

void fn_06021a40(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021a40 MOV ECX,EDI */
    c->eip = 0x6021a40u; recomp_jump(c, 0x6021a42u); return;
}

void fn_06021a42(X86 *RECOMP_CTX c) {
    {   /* 06021a42 CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021a47u);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x6021a42u; recomp_jump(c, 0x6021a47u); return;
}

void fn_06021a47(X86 *RECOMP_CTX c) {
    {   /* 06021a47 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021a47u; recomp_jump(c, 0x6021a48u); return;
}

void fn_06021a48(X86 *RECOMP_CTX c) {
    {   /* 06021a48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021a48u; recomp_jump(c, 0x6021a49u); return;
}

void fn_06021a49(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021a49 MOV EAX,ESI */
    c->eip = 0x6021a49u; recomp_jump(c, 0x6021a4bu); return;
}

void fn_06021a4b(X86 *RECOMP_CTX c) {
    {   /* 06021a4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021a4bu; recomp_jump(c, 0x6021a4cu); return;
}

void fn_06021a4c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021a4c MOV ESP,EBP */
    c->eip = 0x6021a4cu; recomp_jump(c, 0x6021a4eu); return;
}

void fn_06021a4e(X86 *RECOMP_CTX c) {
    {   /* 06021a4e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021a4eu; recomp_jump(c, 0x6021a4fu); return;
}

void fn_06021a4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021a4f RET 0xc */
}

void fn_06021a52(X86 *RECOMP_CTX c) {
    {   /* 06021a52 CMP EBX,EAX */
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
    c->eip = 0x6021a52u; recomp_jump(c, 0x6021a54u); return;
}

void fn_06021a54(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021a54u; recomp_jump(c, 0x6021a7eu); return; }  /* 06021a54 JNE 0x6021a7e */
    c->eip = 0x6021a54u; recomp_jump(c, 0x6021a56u); return;
}

void fn_06021a56(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06021a56 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6021a56u; recomp_jump(c, 0x6021a59u); return;
}

void fn_06021a59(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xcu));  /* 06021a59 MOV ECX,dword ptr [EAX + 0xc] */
    c->eip = 0x6021a59u; recomp_jump(c, 0x6021a5cu); return;
}

void fn_06021a5c(X86 *RECOMP_CTX c) {
    {   /* 06021a5c CMP ECX,dword ptr [ESI] */
        uint32_t a_ = c->r[1], b_ = rd32(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021a5cu; recomp_jump(c, 0x6021a5eu); return;
}

void fn_06021a5e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6021a5eu; recomp_jump(c, 0x6021b29u); return; }  /* 06021a5e JGE 0x6021b29 */
    c->eip = 0x6021a5eu; recomp_jump(c, 0x6021a64u); return;
}

void fn_06021a64(X86 *RECOMP_CTX c) {
    {   /* 06021a64 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a64u; recomp_jump(c, 0x6021a65u); return;
}

void fn_06021a65(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06021a65 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021a65u; recomp_jump(c, 0x6021a68u); return;
}

void fn_06021a68(X86 *RECOMP_CTX c) {
    {   /* 06021a68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a68u; recomp_jump(c, 0x6021a69u); return;
}

void fn_06021a69(X86 *RECOMP_CTX c) {
    {   /* 06021a69 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a69u; recomp_jump(c, 0x6021a6bu); return;
}

void fn_06021a6b(X86 *RECOMP_CTX c) {
    {   /* 06021a6b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021a6bu; recomp_jump(c, 0x6021a6cu); return;
}

void fn_06021a6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021a6c MOV ECX,EDI */
    c->eip = 0x6021a6cu; recomp_jump(c, 0x6021a6eu); return;
}

void fn_06021a6e(X86 *RECOMP_CTX c) {
    {   /* 06021a6e CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021a73u);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x6021a6eu; recomp_jump(c, 0x6021a73u); return;
}

void fn_06021a73(X86 *RECOMP_CTX c) {
    {   /* 06021a73 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021a73u; recomp_jump(c, 0x6021a74u); return;
}

void fn_06021a74(X86 *RECOMP_CTX c) {
    {   /* 06021a74 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021a74u; recomp_jump(c, 0x6021a75u); return;
}

void fn_06021a75(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021a75 MOV EAX,ESI */
    c->eip = 0x6021a75u; recomp_jump(c, 0x6021a77u); return;
}

void fn_06021a77(X86 *RECOMP_CTX c) {
    {   /* 06021a77 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021a77u; recomp_jump(c, 0x6021a78u); return;
}

void fn_06021a78(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021a78 MOV ESP,EBP */
    c->eip = 0x6021a78u; recomp_jump(c, 0x6021a7au); return;
}

void fn_06021a7a(X86 *RECOMP_CTX c) {
    {   /* 06021a7a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021a7au; recomp_jump(c, 0x6021a7bu); return;
}

void fn_06021a7b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021a7b RET 0xc */
}

void fn_06021a7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06021a7e MOV EAX,dword ptr [ESI] */
    c->eip = 0x6021a7eu; recomp_jump(c, 0x6021a80u); return;
}

void fn_06021a80(X86 *RECOMP_CTX c) {
    {   /* 06021a80 CMP EAX,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[3] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021a80u; recomp_jump(c, 0x6021a83u); return;
}

void fn_06021a83(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6021a83u; recomp_jump(c, 0x6021ad1u); return; }  /* 06021a83 JGE 0x6021ad1 */
    c->eip = 0x6021a83u; recomp_jump(c, 0x6021a85u); return;
}

void fn_06021a85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06021a85 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021a85u; recomp_jump(c, 0x6021a88u); return;
}

void fn_06021a88(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 06021a88 MOV dword ptr [EBP + 0x10],EBX */
    c->eip = 0x6021a88u; recomp_jump(c, 0x6021a8bu); return;
}

void fn_06021a8b(X86 *RECOMP_CTX c) {
    {   /* 06021a8b CALL 0x60170b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021a90u);
        recomp_call(c, 0x60170b0u);
    }
    c->eip = 0x6021a8bu; recomp_jump(c, 0x6021a90u); return;
}

void fn_06021a90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06021a90 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021a90u; recomp_jump(c, 0x6021a93u); return;
}

void fn_06021a93(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06021a93 MOV ECX,dword ptr [ESI] */
    c->eip = 0x6021a93u; recomp_jump(c, 0x6021a95u); return;
}

void fn_06021a95(X86 *RECOMP_CTX c) {
    {   /* 06021a95 CMP dword ptr [EAX + 0xc],ECX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    c->eip = 0x6021a95u; recomp_jump(c, 0x6021a98u); return;
}

void fn_06021a98(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6021a98u; recomp_jump(c, 0x6021ad1u); return; }  /* 06021a98 JGE 0x6021ad1 */
    c->eip = 0x6021a98u; recomp_jump(c, 0x6021a9au); return;
}

void fn_06021a9a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 06021a9a MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x6021a9au; recomp_jump(c, 0x6021a9du); return;
}

void fn_06021a9d(X86 *RECOMP_CTX c) {
    {   /* 06021a9d CMP byte ptr [EDX + 0x21],0x0 */
        uint32_t ad_ = (c->r[2] + 0x21u);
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
    c->eip = 0x6021a9du; recomp_jump(c, 0x6021aa1u); return;
}

void fn_06021aa1(X86 *RECOMP_CTX c) {
    {   /* 06021aa1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021aa1u; recomp_jump(c, 0x6021aa2u); return;
}

void fn_06021aa2(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06021aa2 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021aa2u; recomp_jump(c, 0x6021aa5u); return;
}

void fn_06021aa5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021aa5 MOV ECX,EDI */
    c->eip = 0x6021aa5u; recomp_jump(c, 0x6021aa7u); return;
}

void fn_06021aa7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021aa7u; recomp_jump(c, 0x6021abdu); return; }  /* 06021aa7 JE 0x6021abd */
    c->eip = 0x6021aa7u; recomp_jump(c, 0x6021aa9u); return;
}

void fn_06021aa9(X86 *RECOMP_CTX c) {
    {   /* 06021aa9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021aa9u; recomp_jump(c, 0x6021aaau); return;
}

void fn_06021aaa(X86 *RECOMP_CTX c) {
    {   /* 06021aaa PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021aaau; recomp_jump(c, 0x6021aacu); return;
}

void fn_06021aac(X86 *RECOMP_CTX c) {
    {   /* 06021aac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021aacu; recomp_jump(c, 0x6021aadu); return;
}

void fn_06021aad(X86 *RECOMP_CTX c) {
    {   /* 06021aad CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021ab2u);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x6021aadu; recomp_jump(c, 0x6021ab2u); return;
}

void fn_06021ab2(X86 *RECOMP_CTX c) {
    {   /* 06021ab2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021ab2u; recomp_jump(c, 0x6021ab3u); return;
}

void fn_06021ab3(X86 *RECOMP_CTX c) {
    {   /* 06021ab3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021ab3u; recomp_jump(c, 0x6021ab4u); return;
}

void fn_06021ab4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021ab4 MOV EAX,ESI */
    c->eip = 0x6021ab4u; recomp_jump(c, 0x6021ab6u); return;
}

void fn_06021ab6(X86 *RECOMP_CTX c) {
    {   /* 06021ab6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021ab6u; recomp_jump(c, 0x6021ab7u); return;
}

void fn_06021ab7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021ab7 MOV ESP,EBP */
    c->eip = 0x6021ab7u; recomp_jump(c, 0x6021ab9u); return;
}

void fn_06021ab9(X86 *RECOMP_CTX c) {
    {   /* 06021ab9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021ab9u; recomp_jump(c, 0x6021abau); return;
}

void fn_06021aba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021aba RET 0xc */
}

void fn_06021abd(X86 *RECOMP_CTX c) {
    {   /* 06021abd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021abdu; recomp_jump(c, 0x6021abeu); return;
}

void fn_06021abe(X86 *RECOMP_CTX c) {
    {   /* 06021abe PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021abeu; recomp_jump(c, 0x6021ac0u); return;
}

void fn_06021ac0(X86 *RECOMP_CTX c) {
    {   /* 06021ac0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ac0u; recomp_jump(c, 0x6021ac1u); return;
}

void fn_06021ac1(X86 *RECOMP_CTX c) {
    {   /* 06021ac1 CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021ac6u);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x6021ac1u; recomp_jump(c, 0x6021ac6u); return;
}

void fn_06021ac6(X86 *RECOMP_CTX c) {
    {   /* 06021ac6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021ac6u; recomp_jump(c, 0x6021ac7u); return;
}

void fn_06021ac7(X86 *RECOMP_CTX c) {
    {   /* 06021ac7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021ac7u; recomp_jump(c, 0x6021ac8u); return;
}

void fn_06021ac8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021ac8 MOV EAX,ESI */
    c->eip = 0x6021ac8u; recomp_jump(c, 0x6021acau); return;
}

void fn_06021aca(X86 *RECOMP_CTX c) {
    {   /* 06021aca POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021acau; recomp_jump(c, 0x6021acbu); return;
}

void fn_06021acb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021acb MOV ESP,EBP */
    c->eip = 0x6021acbu; recomp_jump(c, 0x6021acdu); return;
}

void fn_06021acd(X86 *RECOMP_CTX c) {
    {   /* 06021acd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021acdu; recomp_jump(c, 0x6021aceu); return;
}

void fn_06021ace(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021ace RET 0xc */
}

void fn_06021ad1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06021ad1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6021ad1u; recomp_jump(c, 0x6021ad3u); return;
}

void fn_06021ad3(X86 *RECOMP_CTX c) {
    {   /* 06021ad3 CMP dword ptr [EBX + 0xc],EAX */
        uint32_t ad_ = (c->r[3] + 0xcu);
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
    c->eip = 0x6021ad3u; recomp_jump(c, 0x6021ad6u); return;
}

void fn_06021ad6(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6021ad6u; recomp_jump(c, 0x6021b29u); return; }  /* 06021ad6 JGE 0x6021b29 */
    c->eip = 0x6021ad6u; recomp_jump(c, 0x6021ad8u); return;
}

void fn_06021ad8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06021ad8 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021ad8u; recomp_jump(c, 0x6021adbu); return;
}

void fn_06021adb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 06021adb MOV dword ptr [EBP + 0x10],EBX */
    c->eip = 0x6021adbu; recomp_jump(c, 0x6021adeu); return;
}

void fn_06021ade(X86 *RECOMP_CTX c) {
    {   /* 06021ade CALL 0x6017110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021ae3u);
        recomp_call(c, 0x6017110u);
    }
    c->eip = 0x6021adeu; recomp_jump(c, 0x6021ae3u); return;
}

void fn_06021ae3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06021ae3 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021ae3u; recomp_jump(c, 0x6021ae6u); return;
}

void fn_06021ae6(X86 *RECOMP_CTX c) {
    {   /* 06021ae6 CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x6021ae6u; recomp_jump(c, 0x6021ae9u); return;
}

void fn_06021ae9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021ae9u; recomp_jump(c, 0x6021af2u); return; }  /* 06021ae9 JE 0x6021af2 */
    c->eip = 0x6021ae9u; recomp_jump(c, 0x6021aebu); return;
}

void fn_06021aeb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 06021aeb MOV ECX,dword ptr [ESI] */
    c->eip = 0x6021aebu; recomp_jump(c, 0x6021aedu); return;
}

void fn_06021aed(X86 *RECOMP_CTX c) {
    {   /* 06021aed CMP ECX,dword ptr [EAX + 0xc] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021aedu; recomp_jump(c, 0x6021af0u); return;
}

void fn_06021af0(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6021af0u; recomp_jump(c, 0x6021b29u); return; }  /* 06021af0 JGE 0x6021b29 */
    c->eip = 0x6021af0u; recomp_jump(c, 0x6021af2u); return;
}

void fn_06021af2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x8u));  /* 06021af2 MOV ECX,dword ptr [EBX + 0x8] */
    c->eip = 0x6021af2u; recomp_jump(c, 0x6021af5u); return;
}

void fn_06021af5(X86 *RECOMP_CTX c) {
    {   /* 06021af5 CMP byte ptr [ECX + 0x21],0x0 */
        uint32_t ad_ = (c->r[1] + 0x21u);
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
    c->eip = 0x6021af5u; recomp_jump(c, 0x6021af9u); return;
}

void fn_06021af9(X86 *RECOMP_CTX c) {
    {   /* 06021af9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021af9u; recomp_jump(c, 0x6021afau); return;
}

void fn_06021afa(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 06021afa MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021afau; recomp_jump(c, 0x6021afdu); return;
}

void fn_06021afd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021afd MOV ECX,EDI */
    c->eip = 0x6021afdu; recomp_jump(c, 0x6021affu); return;
}

void fn_06021aff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021affu; recomp_jump(c, 0x6021b15u); return; }  /* 06021aff JE 0x6021b15 */
    c->eip = 0x6021affu; recomp_jump(c, 0x6021b01u); return;
}

void fn_06021b01(X86 *RECOMP_CTX c) {
    {   /* 06021b01 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b01u; recomp_jump(c, 0x6021b02u); return;
}

void fn_06021b02(X86 *RECOMP_CTX c) {
    {   /* 06021b02 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b02u; recomp_jump(c, 0x6021b04u); return;
}

void fn_06021b04(X86 *RECOMP_CTX c) {
    {   /* 06021b04 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b04u; recomp_jump(c, 0x6021b05u); return;
}

void fn_06021b05(X86 *RECOMP_CTX c) {
    {   /* 06021b05 CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021b0au);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x6021b05u; recomp_jump(c, 0x6021b0au); return;
}

void fn_06021b0a(X86 *RECOMP_CTX c) {
    {   /* 06021b0a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021b0au; recomp_jump(c, 0x6021b0bu); return;
}

void fn_06021b0b(X86 *RECOMP_CTX c) {
    {   /* 06021b0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021b0bu; recomp_jump(c, 0x6021b0cu); return;
}

void fn_06021b0c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021b0c MOV EAX,ESI */
    c->eip = 0x6021b0cu; recomp_jump(c, 0x6021b0eu); return;
}

void fn_06021b0e(X86 *RECOMP_CTX c) {
    {   /* 06021b0e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021b0eu; recomp_jump(c, 0x6021b0fu); return;
}

void fn_06021b0f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021b0f MOV ESP,EBP */
    c->eip = 0x6021b0fu; recomp_jump(c, 0x6021b11u); return;
}

void fn_06021b11(X86 *RECOMP_CTX c) {
    {   /* 06021b11 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021b11u; recomp_jump(c, 0x6021b12u); return;
}

void fn_06021b12(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021b12 RET 0xc */
}

void fn_06021b15(X86 *RECOMP_CTX c) {
    {   /* 06021b15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b15u; recomp_jump(c, 0x6021b16u); return;
}

void fn_06021b16(X86 *RECOMP_CTX c) {
    {   /* 06021b16 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b16u; recomp_jump(c, 0x6021b18u); return;
}

void fn_06021b18(X86 *RECOMP_CTX c) {
    {   /* 06021b18 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b18u; recomp_jump(c, 0x6021b19u); return;
}

void fn_06021b19(X86 *RECOMP_CTX c) {
    {   /* 06021b19 CALL 0x601ff90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021b1eu);
        recomp_call(c, 0x601ff90u);
    }
    c->eip = 0x6021b19u; recomp_jump(c, 0x6021b1eu); return;
}

void fn_06021b1e(X86 *RECOMP_CTX c) {
    {   /* 06021b1e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021b1eu; recomp_jump(c, 0x6021b1fu); return;
}

void fn_06021b1f(X86 *RECOMP_CTX c) {
    {   /* 06021b1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021b1fu; recomp_jump(c, 0x6021b20u); return;
}

void fn_06021b20(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 06021b20 MOV EAX,ESI */
    c->eip = 0x6021b20u; recomp_jump(c, 0x6021b22u); return;
}

void fn_06021b22(X86 *RECOMP_CTX c) {
    {   /* 06021b22 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021b22u; recomp_jump(c, 0x6021b23u); return;
}

void fn_06021b23(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021b23 MOV ESP,EBP */
    c->eip = 0x6021b23u; recomp_jump(c, 0x6021b25u); return;
}

void fn_06021b25(X86 *RECOMP_CTX c) {
    {   /* 06021b25 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021b25u; recomp_jump(c, 0x6021b26u); return;
}

void fn_06021b26(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021b26 RET 0xc */
}

void fn_06021b29(X86 *RECOMP_CTX c) {
    {   /* 06021b29 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b29u; recomp_jump(c, 0x6021b2au); return;
}

void fn_06021b2a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 06021b2a LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x6021b2au; recomp_jump(c, 0x6021b2du); return;
}

void fn_06021b2d(X86 *RECOMP_CTX c) {
    {   /* 06021b2d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b2du; recomp_jump(c, 0x6021b2eu); return;
}

void fn_06021b2e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021b2e MOV ECX,EDI */
    c->eip = 0x6021b2eu; recomp_jump(c, 0x6021b30u); return;
}

void fn_06021b30(X86 *RECOMP_CTX c) {
    {   /* 06021b30 CALL 0x6021360 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021b35u);
        recomp_call(c, 0x6021360u);
    }
    c->eip = 0x6021b30u; recomp_jump(c, 0x6021b35u); return;
}

void fn_06021b35(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 06021b35 MOV ECX,dword ptr [EAX] */
    c->eip = 0x6021b35u; recomp_jump(c, 0x6021b37u); return;
}

void fn_06021b37(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06021b37 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021b37u; recomp_jump(c, 0x6021b3au); return;
}

void fn_06021b3a(X86 *RECOMP_CTX c) {
    {   /* 06021b3a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021b3au; recomp_jump(c, 0x6021b3bu); return;
}

void fn_06021b3b(X86 *RECOMP_CTX c) {
    {   /* 06021b3b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021b3bu; recomp_jump(c, 0x6021b3cu); return;
}

void fn_06021b3c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06021b3c MOV dword ptr [EAX],ECX */
    c->eip = 0x6021b3cu; recomp_jump(c, 0x6021b3eu); return;
}

void fn_06021b3e(X86 *RECOMP_CTX c) {
    {   /* 06021b3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021b3eu; recomp_jump(c, 0x6021b3fu); return;
}

void fn_06021b3f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021b3f MOV ESP,EBP */
    c->eip = 0x6021b3fu; recomp_jump(c, 0x6021b41u); return;
}

void fn_06021b41(X86 *RECOMP_CTX c) {
    {   /* 06021b41 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021b41u; recomp_jump(c, 0x6021b42u); return;
}

void fn_06021b42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021b42 RET 0xc */
}

void fn_06021b50(X86 *RECOMP_CTX c) {
    {   /* 06021b50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b50u; recomp_jump(c, 0x6021b51u); return;
}

void fn_06021b51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021b51 MOV EBP,ESP */
    c->eip = 0x6021b51u; recomp_jump(c, 0x6021b53u); return;
}

void fn_06021b53(X86 *RECOMP_CTX c) {
    {   /* 06021b53 SUB ESP,0x8 */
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
    c->eip = 0x6021b53u; recomp_jump(c, 0x6021b56u); return;
}

void fn_06021b56(X86 *RECOMP_CTX c) {
    {   /* 06021b56 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b56u; recomp_jump(c, 0x6021b57u); return;
}

void fn_06021b57(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06021b57 MOV ESI,ECX */
    c->eip = 0x6021b57u; recomp_jump(c, 0x6021b59u); return;
}

void fn_06021b59(X86 *RECOMP_CTX c) {
    {   /* 06021b59 CMP dword ptr [ESI + 0x8],0x0 */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    c->eip = 0x6021b59u; recomp_jump(c, 0x6021b5du); return;
}

void fn_06021b5d(X86 *RECOMP_CTX c) {
    {   /* 06021b5d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b5du; recomp_jump(c, 0x6021b5eu); return;
}

void fn_06021b5e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021b5eu; recomp_jump(c, 0x6021b7fu); return; }  /* 06021b5e JNE 0x6021b7f */
    c->eip = 0x6021b5eu; recomp_jump(c, 0x6021b60u); return;
}

void fn_06021b60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06021b60 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021b60u; recomp_jump(c, 0x6021b63u); return;
}

void fn_06021b63(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06021b63 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021b63u; recomp_jump(c, 0x6021b66u); return;
}

void fn_06021b66(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06021b66 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021b66u; recomp_jump(c, 0x6021b69u); return;
}

void fn_06021b69(X86 *RECOMP_CTX c) {
    {   /* 06021b69 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b69u; recomp_jump(c, 0x6021b6au); return;
}

void fn_06021b6a(X86 *RECOMP_CTX c) {
    {   /* 06021b6a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b6au; recomp_jump(c, 0x6021b6bu); return;
}

void fn_06021b6b(X86 *RECOMP_CTX c) {
    {   /* 06021b6b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b6bu; recomp_jump(c, 0x6021b6du); return;
}

void fn_06021b6d(X86 *RECOMP_CTX c) {
    {   /* 06021b6d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b6du; recomp_jump(c, 0x6021b6eu); return;
}

void fn_06021b6e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021b6e MOV ECX,ESI */
    c->eip = 0x6021b6eu; recomp_jump(c, 0x6021b70u); return;
}

void fn_06021b70(X86 *RECOMP_CTX c) {
    {   /* 06021b70 CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021b75u);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x6021b70u; recomp_jump(c, 0x6021b75u); return;
}

void fn_06021b75(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06021b75 MOV EAX,EDI */
    c->eip = 0x6021b75u; recomp_jump(c, 0x6021b77u); return;
}

void fn_06021b77(X86 *RECOMP_CTX c) {
    {   /* 06021b77 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021b77u; recomp_jump(c, 0x6021b78u); return;
}

void fn_06021b78(X86 *RECOMP_CTX c) {
    {   /* 06021b78 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021b78u; recomp_jump(c, 0x6021b79u); return;
}

void fn_06021b79(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021b79 MOV ESP,EBP */
    c->eip = 0x6021b79u; recomp_jump(c, 0x6021b7bu); return;
}

void fn_06021b7b(X86 *RECOMP_CTX c) {
    {   /* 06021b7b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021b7bu; recomp_jump(c, 0x6021b7cu); return;
}

void fn_06021b7c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021b7c RET 0xc */
}

void fn_06021b7f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06021b7f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021b7fu; recomp_jump(c, 0x6021b82u); return;
}

void fn_06021b82(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 06021b82 MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x6021b82u; recomp_jump(c, 0x6021b85u); return;
}

void fn_06021b85(X86 *RECOMP_CTX c) {
    {   /* 06021b85 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b85u; recomp_jump(c, 0x6021b86u); return;
}

void fn_06021b86(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 06021b86 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x6021b86u; recomp_jump(c, 0x6021b89u); return;
}

void fn_06021b89(X86 *RECOMP_CTX c) {
    {   /* 06021b89 CMP EBX,dword ptr [EAX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[0]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021b89u; recomp_jump(c, 0x6021b8bu); return;
}

void fn_06021b8b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021b8bu; recomp_jump(c, 0x6021bbdu); return; }  /* 06021b8b JNE 0x6021bbd */
    c->eip = 0x6021b8bu; recomp_jump(c, 0x6021b8du); return;
}

void fn_06021b8d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[3] + 0xcu);  /* 06021b8d LEA EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x6021b8du; recomp_jump(c, 0x6021b90u); return;
}

void fn_06021b90(X86 *RECOMP_CTX c) {
    {   /* 06021b90 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b90u; recomp_jump(c, 0x6021b91u); return;
}

void fn_06021b91(X86 *RECOMP_CTX c) {
    {   /* 06021b91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021b91u; recomp_jump(c, 0x6021b92u); return;
}

void fn_06021b92(X86 *RECOMP_CTX c) {
    {   /* 06021b92 CALL dword ptr [0x60d7174] */
        uint32_t t_ = rd32(0x60d7174u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021b98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021b92u; recomp_jump(c, 0x6021b98u); return;
}

void fn_06021b98(X86 *RECOMP_CTX c) {
    {   /* 06021b98 ADD ESP,0x8 */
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
    c->eip = 0x6021b98u; recomp_jump(c, 0x6021b9bu); return;
}

void fn_06021b9b(X86 *RECOMP_CTX c) {
    {   /* 06021b9b TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021b9bu; recomp_jump(c, 0x6021b9du); return;
}

void fn_06021b9d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021b9du; recomp_jump(c, 0x6021cd3u); return; }  /* 06021b9d JE 0x6021cd3 */
    c->eip = 0x6021b9du; recomp_jump(c, 0x6021ba3u); return;
}

void fn_06021ba3(X86 *RECOMP_CTX c) {
    {   /* 06021ba3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ba3u; recomp_jump(c, 0x6021ba4u); return;
}

void fn_06021ba4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06021ba4 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021ba4u; recomp_jump(c, 0x6021ba7u); return;
}

void fn_06021ba7(X86 *RECOMP_CTX c) {
    {   /* 06021ba7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ba7u; recomp_jump(c, 0x6021ba8u); return;
}

void fn_06021ba8(X86 *RECOMP_CTX c) {
    {   /* 06021ba8 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ba8u; recomp_jump(c, 0x6021baau); return;
}

void fn_06021baa(X86 *RECOMP_CTX c) {
    {   /* 06021baa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021baau; recomp_jump(c, 0x6021babu); return;
}

void fn_06021bab(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021bab MOV ECX,ESI */
    c->eip = 0x6021babu; recomp_jump(c, 0x6021badu); return;
}

void fn_06021bad(X86 *RECOMP_CTX c) {
    {   /* 06021bad CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021bb2u);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x6021badu; recomp_jump(c, 0x6021bb2u); return;
}

void fn_06021bb2(X86 *RECOMP_CTX c) {
    {   /* 06021bb2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021bb2u; recomp_jump(c, 0x6021bb3u); return;
}

void fn_06021bb3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06021bb3 MOV EAX,EDI */
    c->eip = 0x6021bb3u; recomp_jump(c, 0x6021bb5u); return;
}

void fn_06021bb5(X86 *RECOMP_CTX c) {
    {   /* 06021bb5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021bb5u; recomp_jump(c, 0x6021bb6u); return;
}

void fn_06021bb6(X86 *RECOMP_CTX c) {
    {   /* 06021bb6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021bb6u; recomp_jump(c, 0x6021bb7u); return;
}

void fn_06021bb7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021bb7 MOV ESP,EBP */
    c->eip = 0x6021bb7u; recomp_jump(c, 0x6021bb9u); return;
}

void fn_06021bb9(X86 *RECOMP_CTX c) {
    {   /* 06021bb9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021bb9u; recomp_jump(c, 0x6021bbau); return;
}

void fn_06021bba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021bba RET 0xc */
}

void fn_06021bbd(X86 *RECOMP_CTX c) {
    {   /* 06021bbd CMP EBX,EAX */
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
    c->eip = 0x6021bbdu; recomp_jump(c, 0x6021bbfu); return;
}

void fn_06021bbf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021bbfu; recomp_jump(c, 0x6021bfau); return; }  /* 06021bbf JNE 0x6021bfa */
    c->eip = 0x6021bbfu; recomp_jump(c, 0x6021bc1u); return;
}

void fn_06021bc1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06021bc1 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6021bc1u; recomp_jump(c, 0x6021bc4u); return;
}

void fn_06021bc4(X86 *RECOMP_CTX c) {
    {   /* 06021bc4 ADD EAX,0xc */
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
    c->eip = 0x6021bc4u; recomp_jump(c, 0x6021bc7u); return;
}

void fn_06021bc7(X86 *RECOMP_CTX c) {
    {   /* 06021bc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021bc7u; recomp_jump(c, 0x6021bc8u); return;
}

void fn_06021bc8(X86 *RECOMP_CTX c) {
    {   /* 06021bc8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021bc8u; recomp_jump(c, 0x6021bc9u); return;
}

void fn_06021bc9(X86 *RECOMP_CTX c) {
    {   /* 06021bc9 CALL dword ptr [0x60d7174] */
        uint32_t t_ = rd32(0x60d7174u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021bcfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021bc9u; recomp_jump(c, 0x6021bcfu); return;
}

void fn_06021bcf(X86 *RECOMP_CTX c) {
    {   /* 06021bcf ADD ESP,0x8 */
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
    c->eip = 0x6021bcfu; recomp_jump(c, 0x6021bd2u); return;
}

void fn_06021bd2(X86 *RECOMP_CTX c) {
    {   /* 06021bd2 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021bd2u; recomp_jump(c, 0x6021bd4u); return;
}

void fn_06021bd4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021bd4u; recomp_jump(c, 0x6021cd3u); return; }  /* 06021bd4 JE 0x6021cd3 */
    c->eip = 0x6021bd4u; recomp_jump(c, 0x6021bdau); return;
}

void fn_06021bda(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06021bda MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021bdau; recomp_jump(c, 0x6021bddu); return;
}

void fn_06021bdd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 06021bdd MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6021bddu; recomp_jump(c, 0x6021be0u); return;
}

void fn_06021be0(X86 *RECOMP_CTX c) {
    {   /* 06021be0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021be0u; recomp_jump(c, 0x6021be1u); return;
}

void fn_06021be1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06021be1 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021be1u; recomp_jump(c, 0x6021be4u); return;
}

void fn_06021be4(X86 *RECOMP_CTX c) {
    {   /* 06021be4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021be4u; recomp_jump(c, 0x6021be5u); return;
}

void fn_06021be5(X86 *RECOMP_CTX c) {
    {   /* 06021be5 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021be5u; recomp_jump(c, 0x6021be7u); return;
}

void fn_06021be7(X86 *RECOMP_CTX c) {
    {   /* 06021be7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021be7u; recomp_jump(c, 0x6021be8u); return;
}

void fn_06021be8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021be8 MOV ECX,ESI */
    c->eip = 0x6021be8u; recomp_jump(c, 0x6021beau); return;
}

void fn_06021bea(X86 *RECOMP_CTX c) {
    {   /* 06021bea CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021befu);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x6021beau; recomp_jump(c, 0x6021befu); return;
}

void fn_06021bef(X86 *RECOMP_CTX c) {
    {   /* 06021bef POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021befu; recomp_jump(c, 0x6021bf0u); return;
}

void fn_06021bf0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06021bf0 MOV EAX,EDI */
    c->eip = 0x6021bf0u; recomp_jump(c, 0x6021bf2u); return;
}

void fn_06021bf2(X86 *RECOMP_CTX c) {
    {   /* 06021bf2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021bf2u; recomp_jump(c, 0x6021bf3u); return;
}

void fn_06021bf3(X86 *RECOMP_CTX c) {
    {   /* 06021bf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021bf3u; recomp_jump(c, 0x6021bf4u); return;
}

void fn_06021bf4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021bf4 MOV ESP,EBP */
    c->eip = 0x6021bf4u; recomp_jump(c, 0x6021bf6u); return;
}

void fn_06021bf6(X86 *RECOMP_CTX c) {
    {   /* 06021bf6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021bf6u; recomp_jump(c, 0x6021bf7u); return;
}

void fn_06021bf7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021bf7 RET 0xc */
}

void fn_06021bfa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xcu);  /* 06021bfa LEA EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x6021bfau; recomp_jump(c, 0x6021bfdu); return;
}

void fn_06021bfd(X86 *RECOMP_CTX c) {
    {   /* 06021bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021bfdu; recomp_jump(c, 0x6021bfeu); return;
}

void fn_06021bfe(X86 *RECOMP_CTX c) {
    {   /* 06021bfe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021bfeu; recomp_jump(c, 0x6021bffu); return;
}

void fn_06021bff(X86 *RECOMP_CTX c) {
    {   /* 06021bff CALL dword ptr [0x60d7174] */
        uint32_t t_ = rd32(0x60d7174u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021c05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021bffu; recomp_jump(c, 0x6021c05u); return;
}

void fn_06021c05(X86 *RECOMP_CTX c) {
    {   /* 06021c05 ADD ESP,0x8 */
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
    c->eip = 0x6021c05u; recomp_jump(c, 0x6021c08u); return;
}

void fn_06021c08(X86 *RECOMP_CTX c) {
    {   /* 06021c08 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021c08u; recomp_jump(c, 0x6021c0au); return;
}

void fn_06021c0a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021c0au; recomp_jump(c, 0x6021c64u); return; }  /* 06021c0a JE 0x6021c64 */
    c->eip = 0x6021c0au; recomp_jump(c, 0x6021c0cu); return;
}

void fn_06021c0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06021c0c LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021c0cu; recomp_jump(c, 0x6021c0fu); return;
}

void fn_06021c0f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 06021c0f MOV dword ptr [EBP + 0x10],EBX */
    c->eip = 0x6021c0fu; recomp_jump(c, 0x6021c12u); return;
}

void fn_06021c12(X86 *RECOMP_CTX c) {
    {   /* 06021c12 CALL 0x60171b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021c17u);
        recomp_call(c, 0x60171b0u);
    }
    c->eip = 0x6021c12u; recomp_jump(c, 0x6021c17u); return;
}

void fn_06021c17(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 06021c17 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021c17u; recomp_jump(c, 0x6021c1au); return;
}

void fn_06021c1a(X86 *RECOMP_CTX c) {
    {   /* 06021c1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c1au; recomp_jump(c, 0x6021c1bu); return;
}

void fn_06021c1b(X86 *RECOMP_CTX c) {
    {   /* 06021c1b ADD EDX,0xc */
        uint32_t a_ = c->r[2], b_ = 0xcu;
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
    c->eip = 0x6021c1bu; recomp_jump(c, 0x6021c1eu); return;
}

void fn_06021c1e(X86 *RECOMP_CTX c) {
    {   /* 06021c1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c1eu; recomp_jump(c, 0x6021c1fu); return;
}

void fn_06021c1f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021c1f MOV ECX,ESI */
    c->eip = 0x6021c1fu; recomp_jump(c, 0x6021c21u); return;
}

void fn_06021c21(X86 *RECOMP_CTX c) {
    {   /* 06021c21 CALL 0x6015290 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021c26u);
        recomp_call(c, 0x6015290u);
    }
    c->eip = 0x6021c21u; recomp_jump(c, 0x6021c26u); return;
}

void fn_06021c26(X86 *RECOMP_CTX c) {
    {   /* 06021c26 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021c26u; recomp_jump(c, 0x6021c28u); return;
}

void fn_06021c28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021c28u; recomp_jump(c, 0x6021c64u); return; }  /* 06021c28 JE 0x6021c64 */
    c->eip = 0x6021c28u; recomp_jump(c, 0x6021c2au); return;
}

void fn_06021c2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06021c2a MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021c2au; recomp_jump(c, 0x6021c2du); return;
}

void fn_06021c2d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 06021c2d MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6021c2du; recomp_jump(c, 0x6021c30u); return;
}

void fn_06021c30(X86 *RECOMP_CTX c) {
    {   /* 06021c30 CMP byte ptr [ECX + 0x39],0x0 */
        uint32_t ad_ = (c->r[1] + 0x39u);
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
    c->eip = 0x6021c30u; recomp_jump(c, 0x6021c34u); return;
}

void fn_06021c34(X86 *RECOMP_CTX c) {
    {   /* 06021c34 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c34u; recomp_jump(c, 0x6021c35u); return;
}

void fn_06021c35(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06021c35 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021c35u; recomp_jump(c, 0x6021c38u); return;
}

void fn_06021c38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021c38 MOV ECX,ESI */
    c->eip = 0x6021c38u; recomp_jump(c, 0x6021c3au); return;
}

void fn_06021c3a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021c3au; recomp_jump(c, 0x6021c50u); return; }  /* 06021c3a JE 0x6021c50 */
    c->eip = 0x6021c3au; recomp_jump(c, 0x6021c3cu); return;
}

void fn_06021c3c(X86 *RECOMP_CTX c) {
    {   /* 06021c3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c3cu; recomp_jump(c, 0x6021c3du); return;
}

void fn_06021c3d(X86 *RECOMP_CTX c) {
    {   /* 06021c3d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c3du; recomp_jump(c, 0x6021c3fu); return;
}

void fn_06021c3f(X86 *RECOMP_CTX c) {
    {   /* 06021c3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c3fu; recomp_jump(c, 0x6021c40u); return;
}

void fn_06021c40(X86 *RECOMP_CTX c) {
    {   /* 06021c40 CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021c45u);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x6021c40u; recomp_jump(c, 0x6021c45u); return;
}

void fn_06021c45(X86 *RECOMP_CTX c) {
    {   /* 06021c45 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021c45u; recomp_jump(c, 0x6021c46u); return;
}

void fn_06021c46(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06021c46 MOV EAX,EDI */
    c->eip = 0x6021c46u; recomp_jump(c, 0x6021c48u); return;
}

void fn_06021c48(X86 *RECOMP_CTX c) {
    {   /* 06021c48 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021c48u; recomp_jump(c, 0x6021c49u); return;
}

void fn_06021c49(X86 *RECOMP_CTX c) {
    {   /* 06021c49 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021c49u; recomp_jump(c, 0x6021c4au); return;
}

void fn_06021c4a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021c4a MOV ESP,EBP */
    c->eip = 0x6021c4au; recomp_jump(c, 0x6021c4cu); return;
}

void fn_06021c4c(X86 *RECOMP_CTX c) {
    {   /* 06021c4c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021c4cu; recomp_jump(c, 0x6021c4du); return;
}

void fn_06021c4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021c4d RET 0xc */
}

void fn_06021c50(X86 *RECOMP_CTX c) {
    {   /* 06021c50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c50u; recomp_jump(c, 0x6021c51u); return;
}

void fn_06021c51(X86 *RECOMP_CTX c) {
    {   /* 06021c51 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c51u; recomp_jump(c, 0x6021c53u); return;
}

void fn_06021c53(X86 *RECOMP_CTX c) {
    {   /* 06021c53 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c53u; recomp_jump(c, 0x6021c54u); return;
}

void fn_06021c54(X86 *RECOMP_CTX c) {
    {   /* 06021c54 CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021c59u);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x6021c54u; recomp_jump(c, 0x6021c59u); return;
}

void fn_06021c59(X86 *RECOMP_CTX c) {
    {   /* 06021c59 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021c59u; recomp_jump(c, 0x6021c5au); return;
}

void fn_06021c5a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06021c5a MOV EAX,EDI */
    c->eip = 0x6021c5au; recomp_jump(c, 0x6021c5cu); return;
}

void fn_06021c5c(X86 *RECOMP_CTX c) {
    {   /* 06021c5c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021c5cu; recomp_jump(c, 0x6021c5du); return;
}

void fn_06021c5d(X86 *RECOMP_CTX c) {
    {   /* 06021c5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021c5du; recomp_jump(c, 0x6021c5eu); return;
}

void fn_06021c5e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021c5e MOV ESP,EBP */
    c->eip = 0x6021c5eu; recomp_jump(c, 0x6021c60u); return;
}

void fn_06021c60(X86 *RECOMP_CTX c) {
    {   /* 06021c60 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021c60u; recomp_jump(c, 0x6021c61u); return;
}

void fn_06021c61(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021c61 RET 0xc */
}

void fn_06021c64(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xcu);  /* 06021c64 LEA EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x6021c64u; recomp_jump(c, 0x6021c67u); return;
}

void fn_06021c67(X86 *RECOMP_CTX c) {
    {   /* 06021c67 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c67u; recomp_jump(c, 0x6021c68u); return;
}

void fn_06021c68(X86 *RECOMP_CTX c) {
    {   /* 06021c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c68u; recomp_jump(c, 0x6021c69u); return;
}

void fn_06021c69(X86 *RECOMP_CTX c) {
    {   /* 06021c69 CALL dword ptr [0x60d7174] */
        uint32_t t_ = rd32(0x60d7174u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021c6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021c69u; recomp_jump(c, 0x6021c6fu); return;
}

void fn_06021c6f(X86 *RECOMP_CTX c) {
    {   /* 06021c6f ADD ESP,0x8 */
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
    c->eip = 0x6021c6fu; recomp_jump(c, 0x6021c72u); return;
}

void fn_06021c72(X86 *RECOMP_CTX c) {
    {   /* 06021c72 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021c72u; recomp_jump(c, 0x6021c74u); return;
}

void fn_06021c74(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021c74u; recomp_jump(c, 0x6021cd3u); return; }  /* 06021c74 JE 0x6021cd3 */
    c->eip = 0x6021c74u; recomp_jump(c, 0x6021c76u); return;
}

void fn_06021c76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 06021c76 LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021c76u; recomp_jump(c, 0x6021c79u); return;
}

void fn_06021c79(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[3]));  /* 06021c79 MOV dword ptr [EBP + 0x10],EBX */
    c->eip = 0x6021c79u; recomp_jump(c, 0x6021c7cu); return;
}

void fn_06021c7c(X86 *RECOMP_CTX c) {
    {   /* 06021c7c CALL 0x6017210 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021c81u);
        recomp_call(c, 0x6017210u);
    }
    c->eip = 0x6021c7cu; recomp_jump(c, 0x6021c81u); return;
}

void fn_06021c81(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06021c81 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021c81u; recomp_jump(c, 0x6021c84u); return;
}

void fn_06021c84(X86 *RECOMP_CTX c) {
    {   /* 06021c84 CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x6021c84u; recomp_jump(c, 0x6021c87u); return;
}

void fn_06021c87(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021c87u; recomp_jump(c, 0x6021c9cu); return; }  /* 06021c87 JE 0x6021c9c */
    c->eip = 0x6021c87u; recomp_jump(c, 0x6021c89u); return;
}

void fn_06021c89(X86 *RECOMP_CTX c) {
    {   /* 06021c89 ADD EAX,0xc */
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
    c->eip = 0x6021c89u; recomp_jump(c, 0x6021c8cu); return;
}

void fn_06021c8c(X86 *RECOMP_CTX c) {
    {   /* 06021c8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c8cu; recomp_jump(c, 0x6021c8du); return;
}

void fn_06021c8d(X86 *RECOMP_CTX c) {
    {   /* 06021c8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021c8du; recomp_jump(c, 0x6021c8eu); return;
}

void fn_06021c8e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021c8e MOV ECX,ESI */
    c->eip = 0x6021c8eu; recomp_jump(c, 0x6021c90u); return;
}

void fn_06021c90(X86 *RECOMP_CTX c) {
    {   /* 06021c90 CALL 0x6015290 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021c95u);
        recomp_call(c, 0x6015290u);
    }
    c->eip = 0x6021c90u; recomp_jump(c, 0x6021c95u); return;
}

void fn_06021c95(X86 *RECOMP_CTX c) {
    {   /* 06021c95 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021c95u; recomp_jump(c, 0x6021c97u); return;
}

void fn_06021c97(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021c97u; recomp_jump(c, 0x6021cd3u); return; }  /* 06021c97 JE 0x6021cd3 */
    c->eip = 0x6021c97u; recomp_jump(c, 0x6021c99u); return;
}

void fn_06021c99(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06021c99 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021c99u; recomp_jump(c, 0x6021c9cu); return;
}

void fn_06021c9c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 06021c9c MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x6021c9cu; recomp_jump(c, 0x6021c9fu); return;
}

void fn_06021c9f(X86 *RECOMP_CTX c) {
    {   /* 06021c9f CMP byte ptr [EDX + 0x39],0x0 */
        uint32_t ad_ = (c->r[2] + 0x39u);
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
    c->eip = 0x6021c9fu; recomp_jump(c, 0x6021ca3u); return;
}

void fn_06021ca3(X86 *RECOMP_CTX c) {
    {   /* 06021ca3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ca3u; recomp_jump(c, 0x6021ca4u); return;
}

void fn_06021ca4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06021ca4 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6021ca4u; recomp_jump(c, 0x6021ca7u); return;
}

void fn_06021ca7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021ca7 MOV ECX,ESI */
    c->eip = 0x6021ca7u; recomp_jump(c, 0x6021ca9u); return;
}

void fn_06021ca9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021ca9u; recomp_jump(c, 0x6021cbfu); return; }  /* 06021ca9 JE 0x6021cbf */
    c->eip = 0x6021ca9u; recomp_jump(c, 0x6021cabu); return;
}

void fn_06021cab(X86 *RECOMP_CTX c) {
    {   /* 06021cab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cabu; recomp_jump(c, 0x6021cacu); return;
}

void fn_06021cac(X86 *RECOMP_CTX c) {
    {   /* 06021cac PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cacu; recomp_jump(c, 0x6021caeu); return;
}

void fn_06021cae(X86 *RECOMP_CTX c) {
    {   /* 06021cae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021caeu; recomp_jump(c, 0x6021cafu); return;
}

void fn_06021caf(X86 *RECOMP_CTX c) {
    {   /* 06021caf CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021cb4u);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x6021cafu; recomp_jump(c, 0x6021cb4u); return;
}

void fn_06021cb4(X86 *RECOMP_CTX c) {
    {   /* 06021cb4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021cb4u; recomp_jump(c, 0x6021cb5u); return;
}

void fn_06021cb5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06021cb5 MOV EAX,EDI */
    c->eip = 0x6021cb5u; recomp_jump(c, 0x6021cb7u); return;
}

void fn_06021cb7(X86 *RECOMP_CTX c) {
    {   /* 06021cb7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021cb7u; recomp_jump(c, 0x6021cb8u); return;
}

void fn_06021cb8(X86 *RECOMP_CTX c) {
    {   /* 06021cb8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021cb8u; recomp_jump(c, 0x6021cb9u); return;
}

void fn_06021cb9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021cb9 MOV ESP,EBP */
    c->eip = 0x6021cb9u; recomp_jump(c, 0x6021cbbu); return;
}

void fn_06021cbb(X86 *RECOMP_CTX c) {
    {   /* 06021cbb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021cbbu; recomp_jump(c, 0x6021cbcu); return;
}

void fn_06021cbc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021cbc RET 0xc */
}

void fn_06021cbf(X86 *RECOMP_CTX c) {
    {   /* 06021cbf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cbfu; recomp_jump(c, 0x6021cc0u); return;
}

void fn_06021cc0(X86 *RECOMP_CTX c) {
    {   /* 06021cc0 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cc0u; recomp_jump(c, 0x6021cc2u); return;
}

void fn_06021cc2(X86 *RECOMP_CTX c) {
    {   /* 06021cc2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cc2u; recomp_jump(c, 0x6021cc3u); return;
}

void fn_06021cc3(X86 *RECOMP_CTX c) {
    {   /* 06021cc3 CALL 0x6020110 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021cc8u);
        recomp_call(c, 0x6020110u);
    }
    c->eip = 0x6021cc3u; recomp_jump(c, 0x6021cc8u); return;
}

void fn_06021cc8(X86 *RECOMP_CTX c) {
    {   /* 06021cc8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021cc8u; recomp_jump(c, 0x6021cc9u); return;
}

void fn_06021cc9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 06021cc9 MOV EAX,EDI */
    c->eip = 0x6021cc9u; recomp_jump(c, 0x6021ccbu); return;
}

void fn_06021ccb(X86 *RECOMP_CTX c) {
    {   /* 06021ccb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021ccbu; recomp_jump(c, 0x6021cccu); return;
}

void fn_06021ccc(X86 *RECOMP_CTX c) {
    {   /* 06021ccc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021cccu; recomp_jump(c, 0x6021ccdu); return;
}

void fn_06021ccd(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021ccd MOV ESP,EBP */
    c->eip = 0x6021ccdu; recomp_jump(c, 0x6021ccfu); return;
}

void fn_06021ccf(X86 *RECOMP_CTX c) {
    {   /* 06021ccf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021ccfu; recomp_jump(c, 0x6021cd0u); return;
}

void fn_06021cd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021cd0 RET 0xc */
}

void fn_06021cd3(X86 *RECOMP_CTX c) {
    {   /* 06021cd3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cd3u; recomp_jump(c, 0x6021cd4u); return;
}

void fn_06021cd4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 06021cd4 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x6021cd4u; recomp_jump(c, 0x6021cd7u); return;
}

void fn_06021cd7(X86 *RECOMP_CTX c) {
    {   /* 06021cd7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cd7u; recomp_jump(c, 0x6021cd8u); return;
}

void fn_06021cd8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021cd8 MOV ECX,ESI */
    c->eip = 0x6021cd8u; recomp_jump(c, 0x6021cdau); return;
}

void fn_06021cda(X86 *RECOMP_CTX c) {
    {   /* 06021cda CALL 0x6021420 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021cdfu);
        recomp_call(c, 0x6021420u);
    }
    c->eip = 0x6021cdau; recomp_jump(c, 0x6021cdfu); return;
}

void fn_06021cdf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 06021cdf MOV ECX,dword ptr [EAX] */
    c->eip = 0x6021cdfu; recomp_jump(c, 0x6021ce1u); return;
}

void fn_06021ce1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06021ce1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021ce1u; recomp_jump(c, 0x6021ce4u); return;
}

void fn_06021ce4(X86 *RECOMP_CTX c) {
    {   /* 06021ce4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021ce4u; recomp_jump(c, 0x6021ce5u); return;
}

void fn_06021ce5(X86 *RECOMP_CTX c) {
    {   /* 06021ce5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021ce5u; recomp_jump(c, 0x6021ce6u); return;
}

void fn_06021ce6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 06021ce6 MOV dword ptr [EAX],ECX */
    c->eip = 0x6021ce6u; recomp_jump(c, 0x6021ce8u); return;
}

void fn_06021ce8(X86 *RECOMP_CTX c) {
    {   /* 06021ce8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021ce8u; recomp_jump(c, 0x6021ce9u); return;
}

void fn_06021ce9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021ce9 MOV ESP,EBP */
    c->eip = 0x6021ce9u; recomp_jump(c, 0x6021cebu); return;
}

void fn_06021ceb(X86 *RECOMP_CTX c) {
    {   /* 06021ceb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021cebu; recomp_jump(c, 0x6021cecu); return;
}

void fn_06021cec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021cec RET 0xc */
}

void fn_06021cf0(X86 *RECOMP_CTX c) {
    {   /* 06021cf0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cf0u; recomp_jump(c, 0x6021cf1u); return;
}

void fn_06021cf1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021cf1 MOV EBP,ESP */
    c->eip = 0x6021cf1u; recomp_jump(c, 0x6021cf3u); return;
}

void fn_06021cf3(X86 *RECOMP_CTX c) {
    {   /* 06021cf3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cf3u; recomp_jump(c, 0x6021cf4u); return;
}

void fn_06021cf4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 06021cf4 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021cf4u; recomp_jump(c, 0x6021cf7u); return;
}

void fn_06021cf7(X86 *RECOMP_CTX c) {
    {   /* 06021cf7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cf7u; recomp_jump(c, 0x6021cf8u); return;
}

void fn_06021cf8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 06021cf8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x6021cf8u; recomp_jump(c, 0x6021cfbu); return;
}

void fn_06021cfb(X86 *RECOMP_CTX c) {
    {   /* 06021cfb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021cfbu; recomp_jump(c, 0x6021cfcu); return;
}

void fn_06021cfc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06021cfc MOV EDI,ECX */
    c->eip = 0x6021cfcu; recomp_jump(c, 0x6021cfeu); return;
}

void fn_06021cfe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021cfe MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021cfeu; recomp_jump(c, 0x6021d01u); return;
}

void fn_06021d01(X86 *RECOMP_CTX c) {
    {   /* 06021d01 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x6021d01u; recomp_jump(c, 0x6021d03u); return;
}

void fn_06021d03(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021d03u; recomp_jump(c, 0x6021d3bu); return; }  /* 06021d03 JNE 0x6021d3b */
    c->eip = 0x6021d03u; recomp_jump(c, 0x6021d05u); return;
}

void fn_06021d05(X86 *RECOMP_CTX c) {
    {   /* 06021d05 CMP EBX,EAX */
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
    c->eip = 0x6021d05u; recomp_jump(c, 0x6021d07u); return;
}

void fn_06021d07(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021d07u; recomp_jump(c, 0x6021d3bu); return; }  /* 06021d07 JNE 0x6021d3b */
    c->eip = 0x6021d07u; recomp_jump(c, 0x6021d09u); return;
}

void fn_06021d09(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06021d09 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6021d09u; recomp_jump(c, 0x6021d0cu); return;
}

void fn_06021d0c(X86 *RECOMP_CTX c) {
    {   /* 06021d0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021d0cu; recomp_jump(c, 0x6021d0du); return;
}

void fn_06021d0d(X86 *RECOMP_CTX c) {
    {   /* 06021d0d CALL 0x6020800 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021d12u);
        recomp_call(c, 0x6020800u);
    }
    c->eip = 0x6021d0du; recomp_jump(c, 0x6021d12u); return;
}

void fn_06021d12(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021d12 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021d12u; recomp_jump(c, 0x6021d15u); return;
}

void fn_06021d15(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 06021d15 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6021d15u; recomp_jump(c, 0x6021d18u); return;
}

void fn_06021d18(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021d18 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021d18u; recomp_jump(c, 0x6021d1bu); return;
}

void fn_06021d1b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 06021d1b MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x6021d1bu; recomp_jump(c, 0x6021d22u); return;
}

void fn_06021d22(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 06021d22 MOV dword ptr [EAX],EAX */
    c->eip = 0x6021d22u; recomp_jump(c, 0x6021d24u); return;
}

void fn_06021d24(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021d24 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021d24u; recomp_jump(c, 0x6021d27u); return;
}

void fn_06021d27(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 06021d27 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6021d27u; recomp_jump(c, 0x6021d2au); return;
}

void fn_06021d2a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 06021d2a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021d2au; recomp_jump(c, 0x6021d2du); return;
}

void fn_06021d2d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06021d2d MOV EDX,dword ptr [ECX] */
    c->eip = 0x6021d2du; recomp_jump(c, 0x6021d2fu); return;
}

void fn_06021d2f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06021d2f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021d2fu; recomp_jump(c, 0x6021d32u); return;
}

void fn_06021d32(X86 *RECOMP_CTX c) {
    {   /* 06021d32 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021d32u; recomp_jump(c, 0x6021d33u); return;
}

void fn_06021d33(X86 *RECOMP_CTX c) {
    {   /* 06021d33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021d33u; recomp_jump(c, 0x6021d34u); return;
}

void fn_06021d34(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 06021d34 MOV dword ptr [EAX],EDX */
    c->eip = 0x6021d34u; recomp_jump(c, 0x6021d36u); return;
}

void fn_06021d36(X86 *RECOMP_CTX c) {
    {   /* 06021d36 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021d36u; recomp_jump(c, 0x6021d37u); return;
}

void fn_06021d37(X86 *RECOMP_CTX c) {
    {   /* 06021d37 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021d37u; recomp_jump(c, 0x6021d38u); return;
}

void fn_06021d38(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021d38 RET 0xc */
}

void fn_06021d3b(X86 *RECOMP_CTX c) {
    {   /* 06021d3b CMP ESI,EBX */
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
    c->eip = 0x6021d3bu; recomp_jump(c, 0x6021d3du); return;
}

void fn_06021d3d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021d3du; recomp_jump(c, 0x6021d97u); return; }  /* 06021d3d JE 0x6021d97 */
    c->eip = 0x6021d3du; recomp_jump(c, 0x6021d3fu); return;
}

void fn_06021d3f(X86 *RECOMP_CTX c) {
    ;  /* 06021d3f NOP */
    c->eip = 0x6021d3fu; recomp_jump(c, 0x6021d40u); return;
}

void fn_06021d40(X86 *RECOMP_CTX c) {
    {   /* 06021d40 CMP byte ptr [ESI + 0x21],0x0 */
        uint32_t ad_ = (c->r[6] + 0x21u);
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
    c->eip = 0x6021d40u; recomp_jump(c, 0x6021d44u); return;
}

void fn_06021d44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021d44 MOV ECX,ESI */
    c->eip = 0x6021d44u; recomp_jump(c, 0x6021d46u); return;
}

void fn_06021d46(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021d46u; recomp_jump(c, 0x6021d87u); return; }  /* 06021d46 JNE 0x6021d87 */
    c->eip = 0x6021d46u; recomp_jump(c, 0x6021d48u); return;
}

void fn_06021d48(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06021d48 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6021d48u; recomp_jump(c, 0x6021d4bu); return;
}

void fn_06021d4b(X86 *RECOMP_CTX c) {
    {   /* 06021d4b CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021d4bu; recomp_jump(c, 0x6021d4fu); return;
}

void fn_06021d4f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021d4fu; recomp_jump(c, 0x6021d6cu); return; }  /* 06021d4f JNE 0x6021d6c */
    c->eip = 0x6021d4fu; recomp_jump(c, 0x6021d51u); return;
}

void fn_06021d51(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021d51 MOV ESI,EAX */
    c->eip = 0x6021d51u; recomp_jump(c, 0x6021d53u); return;
}

void fn_06021d53(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06021d53 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6021d53u; recomp_jump(c, 0x6021d55u); return;
}

void fn_06021d55(X86 *RECOMP_CTX c) {
    {   /* 06021d55 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021d55u; recomp_jump(c, 0x6021d59u); return;
}

void fn_06021d59(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021d59u; recomp_jump(c, 0x6021d87u); return; }  /* 06021d59 JNE 0x6021d87 */
    c->eip = 0x6021d59u; recomp_jump(c, 0x6021d5bu); return;
}

void fn_06021d5b(X86 *RECOMP_CTX c) {
    c->eip = 0x6021d5bu; recomp_jump(c, 0x6021d60u); return;  /* 06021d5b JMP 0x6021d60 */
}

void fn_06021d60(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021d60 MOV ESI,EAX */
    c->eip = 0x6021d60u; recomp_jump(c, 0x6021d62u); return;
}

void fn_06021d62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06021d62 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6021d62u; recomp_jump(c, 0x6021d64u); return;
}

void fn_06021d64(X86 *RECOMP_CTX c) {
    {   /* 06021d64 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021d64u; recomp_jump(c, 0x6021d68u); return;
}

void fn_06021d68(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021d68u; recomp_jump(c, 0x6021d60u); return; }  /* 06021d68 JE 0x6021d60 */
    c->eip = 0x6021d68u; recomp_jump(c, 0x6021d6au); return;
}

void fn_06021d6a(X86 *RECOMP_CTX c) {
    c->eip = 0x6021d6au; recomp_jump(c, 0x6021d87u); return;  /* 06021d6a JMP 0x6021d87 */
}

void fn_06021d6c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06021d6c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021d6cu; recomp_jump(c, 0x6021d6fu); return;
}

void fn_06021d6f(X86 *RECOMP_CTX c) {
    {   /* 06021d6f CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021d6fu; recomp_jump(c, 0x6021d73u); return;
}

void fn_06021d73(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021d73u; recomp_jump(c, 0x6021d85u); return; }  /* 06021d73 JNE 0x6021d85 */
    c->eip = 0x6021d73u; recomp_jump(c, 0x6021d75u); return;
}

void fn_06021d75(X86 *RECOMP_CTX c) {
    {   /* 06021d75 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x6021d75u; recomp_jump(c, 0x6021d78u); return;
}

void fn_06021d78(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021d78u; recomp_jump(c, 0x6021d85u); return; }  /* 06021d78 JNE 0x6021d85 */
    c->eip = 0x6021d78u; recomp_jump(c, 0x6021d7au); return;
}

void fn_06021d7a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021d7a MOV ESI,EAX */
    c->eip = 0x6021d7au; recomp_jump(c, 0x6021d7cu); return;
}

void fn_06021d7c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06021d7c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6021d7cu; recomp_jump(c, 0x6021d7fu); return;
}

void fn_06021d7f(X86 *RECOMP_CTX c) {
    {   /* 06021d7f CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021d7fu; recomp_jump(c, 0x6021d83u); return;
}

void fn_06021d83(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021d83u; recomp_jump(c, 0x6021d75u); return; }  /* 06021d83 JE 0x6021d75 */
    c->eip = 0x6021d83u; recomp_jump(c, 0x6021d85u); return;
}

void fn_06021d85(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021d85 MOV ESI,EAX */
    c->eip = 0x6021d85u; recomp_jump(c, 0x6021d87u); return;
}

void fn_06021d87(X86 *RECOMP_CTX c) {
    {   /* 06021d87 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021d87u; recomp_jump(c, 0x6021d88u); return;
}

void fn_06021d88(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 06021d88 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6021d88u; recomp_jump(c, 0x6021d8bu); return;
}

void fn_06021d8b(X86 *RECOMP_CTX c) {
    {   /* 06021d8b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021d8bu; recomp_jump(c, 0x6021d8cu); return;
}

void fn_06021d8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021d8c MOV ECX,EDI */
    c->eip = 0x6021d8cu; recomp_jump(c, 0x6021d8eu); return;
}

void fn_06021d8e(X86 *RECOMP_CTX c) {
    {   /* 06021d8e CALL 0x6020290 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021d93u);
        recomp_call(c, 0x6020290u);
    }
    c->eip = 0x6021d8eu; recomp_jump(c, 0x6021d93u); return;
}

void fn_06021d93(X86 *RECOMP_CTX c) {
    {   /* 06021d93 CMP ESI,EBX */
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
    c->eip = 0x6021d93u; recomp_jump(c, 0x6021d95u); return;
}

void fn_06021d95(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021d95u; recomp_jump(c, 0x6021d40u); return; }  /* 06021d95 JNE 0x6021d40 */
    c->eip = 0x6021d95u; recomp_jump(c, 0x6021d97u); return;
}

void fn_06021d97(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06021d97 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021d97u; recomp_jump(c, 0x6021d9au); return;
}

void fn_06021d9a(X86 *RECOMP_CTX c) {
    {   /* 06021d9a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021d9au; recomp_jump(c, 0x6021d9bu); return;
}

void fn_06021d9b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 06021d9b MOV dword ptr [EAX],ESI */
    c->eip = 0x6021d9bu; recomp_jump(c, 0x6021d9du); return;
}

void fn_06021d9d(X86 *RECOMP_CTX c) {
    {   /* 06021d9d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021d9du; recomp_jump(c, 0x6021d9eu); return;
}

void fn_06021d9e(X86 *RECOMP_CTX c) {
    {   /* 06021d9e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021d9eu; recomp_jump(c, 0x6021d9fu); return;
}

void fn_06021d9f(X86 *RECOMP_CTX c) {
    {   /* 06021d9f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021d9fu; recomp_jump(c, 0x6021da0u); return;
}

void fn_06021da0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021da0 RET 0xc */
}

void fn_06021db0(X86 *RECOMP_CTX c) {
    {   /* 06021db0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021db0u; recomp_jump(c, 0x6021db1u); return;
}

void fn_06021db1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021db1 MOV EBP,ESP */
    c->eip = 0x6021db1u; recomp_jump(c, 0x6021db3u); return;
}

void fn_06021db3(X86 *RECOMP_CTX c) {
    {   /* 06021db3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021db3u; recomp_jump(c, 0x6021db4u); return;
}

void fn_06021db4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 06021db4 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x6021db4u; recomp_jump(c, 0x6021db7u); return;
}

void fn_06021db7(X86 *RECOMP_CTX c) {
    {   /* 06021db7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021db7u; recomp_jump(c, 0x6021db8u); return;
}

void fn_06021db8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 06021db8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x6021db8u; recomp_jump(c, 0x6021dbbu); return;
}

void fn_06021dbb(X86 *RECOMP_CTX c) {
    {   /* 06021dbb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021dbbu; recomp_jump(c, 0x6021dbcu); return;
}

void fn_06021dbc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06021dbc MOV EDI,ECX */
    c->eip = 0x6021dbcu; recomp_jump(c, 0x6021dbeu); return;
}

void fn_06021dbe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021dbe MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021dbeu; recomp_jump(c, 0x6021dc1u); return;
}

void fn_06021dc1(X86 *RECOMP_CTX c) {
    {   /* 06021dc1 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x6021dc1u; recomp_jump(c, 0x6021dc3u); return;
}

void fn_06021dc3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021dc3u; recomp_jump(c, 0x6021dfbu); return; }  /* 06021dc3 JNE 0x6021dfb */
    c->eip = 0x6021dc3u; recomp_jump(c, 0x6021dc5u); return;
}

void fn_06021dc5(X86 *RECOMP_CTX c) {
    {   /* 06021dc5 CMP EBX,EAX */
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
    c->eip = 0x6021dc5u; recomp_jump(c, 0x6021dc7u); return;
}

void fn_06021dc7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021dc7u; recomp_jump(c, 0x6021dfbu); return; }  /* 06021dc7 JNE 0x6021dfb */
    c->eip = 0x6021dc7u; recomp_jump(c, 0x6021dc9u); return;
}

void fn_06021dc9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06021dc9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6021dc9u; recomp_jump(c, 0x6021dccu); return;
}

void fn_06021dcc(X86 *RECOMP_CTX c) {
    {   /* 06021dcc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021dccu; recomp_jump(c, 0x6021dcdu); return;
}

void fn_06021dcd(X86 *RECOMP_CTX c) {
    {   /* 06021dcd CALL 0x6020860 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021dd2u);
        recomp_call(c, 0x6020860u);
    }
    c->eip = 0x6021dcdu; recomp_jump(c, 0x6021dd2u); return;
}

void fn_06021dd2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021dd2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021dd2u; recomp_jump(c, 0x6021dd5u); return;
}

void fn_06021dd5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 06021dd5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6021dd5u; recomp_jump(c, 0x6021dd8u); return;
}

void fn_06021dd8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021dd8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021dd8u; recomp_jump(c, 0x6021ddbu); return;
}

void fn_06021ddb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 06021ddb MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x6021ddbu; recomp_jump(c, 0x6021de2u); return;
}

void fn_06021de2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 06021de2 MOV dword ptr [EAX],EAX */
    c->eip = 0x6021de2u; recomp_jump(c, 0x6021de4u); return;
}

void fn_06021de4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 06021de4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021de4u; recomp_jump(c, 0x6021de7u); return;
}

void fn_06021de7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 06021de7 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6021de7u; recomp_jump(c, 0x6021deau); return;
}

void fn_06021dea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 06021dea MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021deau; recomp_jump(c, 0x6021dedu); return;
}

void fn_06021ded(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06021ded MOV EDX,dword ptr [ECX] */
    c->eip = 0x6021dedu; recomp_jump(c, 0x6021defu); return;
}

void fn_06021def(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06021def MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021defu; recomp_jump(c, 0x6021df2u); return;
}

void fn_06021df2(X86 *RECOMP_CTX c) {
    {   /* 06021df2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021df2u; recomp_jump(c, 0x6021df3u); return;
}

void fn_06021df3(X86 *RECOMP_CTX c) {
    {   /* 06021df3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021df3u; recomp_jump(c, 0x6021df4u); return;
}

void fn_06021df4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 06021df4 MOV dword ptr [EAX],EDX */
    c->eip = 0x6021df4u; recomp_jump(c, 0x6021df6u); return;
}

void fn_06021df6(X86 *RECOMP_CTX c) {
    {   /* 06021df6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021df6u; recomp_jump(c, 0x6021df7u); return;
}

void fn_06021df7(X86 *RECOMP_CTX c) {
    {   /* 06021df7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021df7u; recomp_jump(c, 0x6021df8u); return;
}

void fn_06021df8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021df8 RET 0xc */
}

void fn_06021dfb(X86 *RECOMP_CTX c) {
    {   /* 06021dfb CMP ESI,EBX */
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
    c->eip = 0x6021dfbu; recomp_jump(c, 0x6021dfdu); return;
}

void fn_06021dfd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021dfdu; recomp_jump(c, 0x6021e57u); return; }  /* 06021dfd JE 0x6021e57 */
    c->eip = 0x6021dfdu; recomp_jump(c, 0x6021dffu); return;
}

void fn_06021dff(X86 *RECOMP_CTX c) {
    ;  /* 06021dff NOP */
    c->eip = 0x6021dffu; recomp_jump(c, 0x6021e00u); return;
}

void fn_06021e00(X86 *RECOMP_CTX c) {
    {   /* 06021e00 CMP byte ptr [ESI + 0x39],0x0 */
        uint32_t ad_ = (c->r[6] + 0x39u);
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
    c->eip = 0x6021e00u; recomp_jump(c, 0x6021e04u); return;
}

void fn_06021e04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06021e04 MOV ECX,ESI */
    c->eip = 0x6021e04u; recomp_jump(c, 0x6021e06u); return;
}

void fn_06021e06(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021e06u; recomp_jump(c, 0x6021e47u); return; }  /* 06021e06 JNE 0x6021e47 */
    c->eip = 0x6021e06u; recomp_jump(c, 0x6021e08u); return;
}

void fn_06021e08(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 06021e08 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6021e08u; recomp_jump(c, 0x6021e0bu); return;
}

void fn_06021e0b(X86 *RECOMP_CTX c) {
    {   /* 06021e0b CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x6021e0bu; recomp_jump(c, 0x6021e0fu); return;
}

void fn_06021e0f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021e0fu; recomp_jump(c, 0x6021e2cu); return; }  /* 06021e0f JNE 0x6021e2c */
    c->eip = 0x6021e0fu; recomp_jump(c, 0x6021e11u); return;
}

void fn_06021e11(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021e11 MOV ESI,EAX */
    c->eip = 0x6021e11u; recomp_jump(c, 0x6021e13u); return;
}

void fn_06021e13(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06021e13 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6021e13u; recomp_jump(c, 0x6021e15u); return;
}

void fn_06021e15(X86 *RECOMP_CTX c) {
    {   /* 06021e15 CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x6021e15u; recomp_jump(c, 0x6021e19u); return;
}

void fn_06021e19(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021e19u; recomp_jump(c, 0x6021e47u); return; }  /* 06021e19 JNE 0x6021e47 */
    c->eip = 0x6021e19u; recomp_jump(c, 0x6021e1bu); return;
}

void fn_06021e1b(X86 *RECOMP_CTX c) {
    c->eip = 0x6021e1bu; recomp_jump(c, 0x6021e20u); return;  /* 06021e1b JMP 0x6021e20 */
}

void fn_06021e20(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021e20 MOV ESI,EAX */
    c->eip = 0x6021e20u; recomp_jump(c, 0x6021e22u); return;
}

void fn_06021e22(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06021e22 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6021e22u; recomp_jump(c, 0x6021e24u); return;
}

void fn_06021e24(X86 *RECOMP_CTX c) {
    {   /* 06021e24 CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x6021e24u; recomp_jump(c, 0x6021e28u); return;
}

void fn_06021e28(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021e28u; recomp_jump(c, 0x6021e20u); return; }  /* 06021e28 JE 0x6021e20 */
    c->eip = 0x6021e28u; recomp_jump(c, 0x6021e2au); return;
}

void fn_06021e2a(X86 *RECOMP_CTX c) {
    c->eip = 0x6021e2au; recomp_jump(c, 0x6021e47u); return;  /* 06021e2a JMP 0x6021e47 */
}

void fn_06021e2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06021e2c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6021e2cu; recomp_jump(c, 0x6021e2fu); return;
}

void fn_06021e2f(X86 *RECOMP_CTX c) {
    {   /* 06021e2f CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x6021e2fu; recomp_jump(c, 0x6021e33u); return;
}

void fn_06021e33(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021e33u; recomp_jump(c, 0x6021e45u); return; }  /* 06021e33 JNE 0x6021e45 */
    c->eip = 0x6021e33u; recomp_jump(c, 0x6021e35u); return;
}

void fn_06021e35(X86 *RECOMP_CTX c) {
    {   /* 06021e35 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x6021e35u; recomp_jump(c, 0x6021e38u); return;
}

void fn_06021e38(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021e38u; recomp_jump(c, 0x6021e45u); return; }  /* 06021e38 JNE 0x6021e45 */
    c->eip = 0x6021e38u; recomp_jump(c, 0x6021e3au); return;
}

void fn_06021e3a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021e3a MOV ESI,EAX */
    c->eip = 0x6021e3au; recomp_jump(c, 0x6021e3cu); return;
}

void fn_06021e3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 06021e3c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x6021e3cu; recomp_jump(c, 0x6021e3fu); return;
}

void fn_06021e3f(X86 *RECOMP_CTX c) {
    {   /* 06021e3f CMP byte ptr [EAX + 0x39],0x0 */
        uint32_t ad_ = (c->r[0] + 0x39u);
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
    c->eip = 0x6021e3fu; recomp_jump(c, 0x6021e43u); return;
}

void fn_06021e43(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021e43u; recomp_jump(c, 0x6021e35u); return; }  /* 06021e43 JE 0x6021e35 */
    c->eip = 0x6021e43u; recomp_jump(c, 0x6021e45u); return;
}

void fn_06021e45(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021e45 MOV ESI,EAX */
    c->eip = 0x6021e45u; recomp_jump(c, 0x6021e47u); return;
}

void fn_06021e47(X86 *RECOMP_CTX c) {
    {   /* 06021e47 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021e47u; recomp_jump(c, 0x6021e48u); return;
}

void fn_06021e48(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 06021e48 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x6021e48u; recomp_jump(c, 0x6021e4bu); return;
}

void fn_06021e4b(X86 *RECOMP_CTX c) {
    {   /* 06021e4b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021e4bu; recomp_jump(c, 0x6021e4cu); return;
}

void fn_06021e4c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021e4c MOV ECX,EDI */
    c->eip = 0x6021e4cu; recomp_jump(c, 0x6021e4eu); return;
}

void fn_06021e4e(X86 *RECOMP_CTX c) {
    {   /* 06021e4e CALL 0x6020540 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021e53u);
        recomp_call(c, 0x6020540u);
    }
    c->eip = 0x6021e4eu; recomp_jump(c, 0x6021e53u); return;
}

void fn_06021e53(X86 *RECOMP_CTX c) {
    {   /* 06021e53 CMP ESI,EBX */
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
    c->eip = 0x6021e53u; recomp_jump(c, 0x6021e55u); return;
}

void fn_06021e55(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021e55u; recomp_jump(c, 0x6021e00u); return; }  /* 06021e55 JNE 0x6021e00 */
    c->eip = 0x6021e55u; recomp_jump(c, 0x6021e57u); return;
}

void fn_06021e57(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06021e57 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021e57u; recomp_jump(c, 0x6021e5au); return;
}

void fn_06021e5a(X86 *RECOMP_CTX c) {
    {   /* 06021e5a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021e5au; recomp_jump(c, 0x6021e5bu); return;
}

void fn_06021e5b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 06021e5b MOV dword ptr [EAX],ESI */
    c->eip = 0x6021e5bu; recomp_jump(c, 0x6021e5du); return;
}

void fn_06021e5d(X86 *RECOMP_CTX c) {
    {   /* 06021e5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021e5du; recomp_jump(c, 0x6021e5eu); return;
}

void fn_06021e5e(X86 *RECOMP_CTX c) {
    {   /* 06021e5e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021e5eu; recomp_jump(c, 0x6021e5fu); return;
}

void fn_06021e5f(X86 *RECOMP_CTX c) {
    {   /* 06021e5f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021e5fu; recomp_jump(c, 0x6021e60u); return;
}

void fn_06021e60(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 06021e60 RET 0xc */
}

void fn_06021ea0(X86 *RECOMP_CTX c) {
    {   /* 06021ea0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ea0u; recomp_jump(c, 0x6021ea1u); return;
}

void fn_06021ea1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021ea1 MOV EBP,ESP */
    c->eip = 0x6021ea1u; recomp_jump(c, 0x6021ea3u); return;
}

void fn_06021ea3(X86 *RECOMP_CTX c) {
    {   /* 06021ea3 SUB ESP,0x24 */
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
    c->eip = 0x6021ea3u; recomp_jump(c, 0x6021ea6u); return;
}

void fn_06021ea6(X86 *RECOMP_CTX c) {
    {   /* 06021ea6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ea6u; recomp_jump(c, 0x6021ea7u); return;
}

void fn_06021ea7(X86 *RECOMP_CTX c) {
    {   /* 06021ea7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ea7u; recomp_jump(c, 0x6021ea8u); return;
}

void fn_06021ea8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06021ea8 MOV EDI,ECX */
    c->eip = 0x6021ea8u; recomp_jump(c, 0x6021eaau); return;
}

void fn_06021eaa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 06021eaa MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6021eaau; recomp_jump(c, 0x6021eadu); return;
}

void fn_06021ead(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x4u));  /* 06021ead MOV EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x6021eadu; recomp_jump(c, 0x6021eb0u); return;
}

void fn_06021eb0(X86 *RECOMP_CTX c) {
    {   /* 06021eb0 CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021eb0u; recomp_jump(c, 0x6021eb4u); return;
}

void fn_06021eb4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06021eb4 MOV ESI,ECX */
    c->eip = 0x6021eb4u; recomp_jump(c, 0x6021eb6u); return;
}

void fn_06021eb6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06021eb6 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021eb6u; recomp_jump(c, 0x6021eb9u); return;
}

void fn_06021eb9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6021eb9u; recomp_jump(c, 0x6021ed4u); return; }  /* 06021eb9 JNE 0x6021ed4 */
    c->eip = 0x6021eb9u; recomp_jump(c, 0x6021ebbu); return;
}

void fn_06021ebb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06021ebb MOV EDX,dword ptr [ECX] */
    c->eip = 0x6021ebbu; recomp_jump(c, 0x6021ebdu); return;
}

void fn_06021ebd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 06021ebd LEA ECX,dword ptr [ECX] */
    c->eip = 0x6021ebdu; recomp_jump(c, 0x6021ec0u); return;
}

void fn_06021ec0(X86 *RECOMP_CTX c) {
    {   /* 06021ec0 CMP dword ptr [EAX + 0xc],EDX */
        uint32_t ad_ = (c->r[0] + 0xcu);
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
    c->eip = 0x6021ec0u; recomp_jump(c, 0x6021ec3u); return;
}

void fn_06021ec3(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6021ec3u; recomp_jump(c, 0x6021ecau); return; }  /* 06021ec3 JGE 0x6021eca */
    c->eip = 0x6021ec3u; recomp_jump(c, 0x6021ec5u); return;
}

void fn_06021ec5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 06021ec5 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x6021ec5u; recomp_jump(c, 0x6021ec8u); return;
}

void fn_06021ec8(X86 *RECOMP_CTX c) {
    c->eip = 0x6021ec8u; recomp_jump(c, 0x6021eceu); return;  /* 06021ec8 JMP 0x6021ece */
}

void fn_06021eca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021eca MOV ESI,EAX */
    c->eip = 0x6021ecau; recomp_jump(c, 0x6021eccu); return;
}

void fn_06021ecc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 06021ecc MOV EAX,dword ptr [EAX] */
    c->eip = 0x6021eccu; recomp_jump(c, 0x6021eceu); return;
}

void fn_06021ece(X86 *RECOMP_CTX c) {
    {   /* 06021ece CMP byte ptr [EAX + 0x21],0x0 */
        uint32_t ad_ = (c->r[0] + 0x21u);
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
    c->eip = 0x6021eceu; recomp_jump(c, 0x6021ed2u); return;
}

void fn_06021ed2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021ed2u; recomp_jump(c, 0x6021ec0u); return; }  /* 06021ed2 JE 0x6021ec0 */
    c->eip = 0x6021ed2u; recomp_jump(c, 0x6021ed4u); return;
}

void fn_06021ed4(X86 *RECOMP_CTX c) {
    {   /* 06021ed4 CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x6021ed4u; recomp_jump(c, 0x6021ed7u); return;
}

void fn_06021ed7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021ed7u; recomp_jump(c, 0x6021ee0u); return; }  /* 06021ed7 JE 0x6021ee0 */
    c->eip = 0x6021ed7u; recomp_jump(c, 0x6021ed9u); return;
}

void fn_06021ed9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06021ed9 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6021ed9u; recomp_jump(c, 0x6021edbu); return;
}

void fn_06021edb(X86 *RECOMP_CTX c) {
    {   /* 06021edb CMP EAX,dword ptr [ESI + 0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021edbu; recomp_jump(c, 0x6021edeu); return;
}

void fn_06021ede(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x6021edeu; recomp_jump(c, 0x6021f28u); return; }  /* 06021ede JGE 0x6021f28 */
    c->eip = 0x6021edeu; recomp_jump(c, 0x6021ee0u); return;
}

void fn_06021ee0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 06021ee0 MOV ECX,dword ptr [ECX] */
    c->eip = 0x6021ee0u; recomp_jump(c, 0x6021ee2u); return;
}

void fn_06021ee2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 06021ee2 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6021ee2u; recomp_jump(c, 0x6021ee5u); return;
}

void fn_06021ee5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 06021ee5 MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x6021ee5u; recomp_jump(c, 0x6021ee8u); return;
}

void fn_06021ee8(X86 *RECOMP_CTX c) {
    {   /* 06021ee8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021ee8u; recomp_jump(c, 0x6021ee9u); return;
}

void fn_06021ee9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06021ee9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6021ee9u; recomp_jump(c, 0x6021eecu); return;
}

void fn_06021eec(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x0u));  /* 06021eec MOV dword ptr [EBP + -0xc],0x0 */
    c->eip = 0x6021eecu; recomp_jump(c, 0x6021ef3u); return;
}

void fn_06021ef3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 06021ef3 MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x6021ef3u; recomp_jump(c, 0x6021efau); return;
}

void fn_06021efa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 06021efa MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x6021efau; recomp_jump(c, 0x6021f01u); return;
}

void fn_06021f01(X86 *RECOMP_CTX c) {
    {   /* 06021f01 CALL 0x601dcf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021f06u);
        recomp_call(c, 0x601dcf0u);
    }
    c->eip = 0x6021f01u; recomp_jump(c, 0x6021f06u); return;
}

void fn_06021f06(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffdcu);  /* 06021f06 LEA EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x6021f06u; recomp_jump(c, 0x6021f09u); return;
}

void fn_06021f09(X86 *RECOMP_CTX c) {
    {   /* 06021f09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f09u; recomp_jump(c, 0x6021f0au); return;
}

void fn_06021f0a(X86 *RECOMP_CTX c) {
    {   /* 06021f0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f0au; recomp_jump(c, 0x6021f0bu); return;
}

void fn_06021f0b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 06021f0b LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021f0bu; recomp_jump(c, 0x6021f0eu); return;
}

void fn_06021f0e(X86 *RECOMP_CTX c) {
    {   /* 06021f0e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f0eu; recomp_jump(c, 0x6021f0fu); return;
}

void fn_06021f0f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021f0f MOV ECX,EDI */
    c->eip = 0x6021f0fu; recomp_jump(c, 0x6021f11u); return;
}

void fn_06021f11(X86 *RECOMP_CTX c) {
    {   /* 06021f11 CALL 0x60219f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021f16u);
        recomp_call(c, 0x60219f0u);
    }
    c->eip = 0x6021f11u; recomp_jump(c, 0x6021f16u); return;
}

void fn_06021f16(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 06021f16 MOV ESI,dword ptr [EAX] */
    c->eip = 0x6021f16u; recomp_jump(c, 0x6021f18u); return;
}

void fn_06021f18(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 06021f18 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6021f18u; recomp_jump(c, 0x6021f1bu); return;
}

void fn_06021f1b(X86 *RECOMP_CTX c) {
    {   /* 06021f1b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021f1bu; recomp_jump(c, 0x6021f1du); return;
}

void fn_06021f1d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021f1du; recomp_jump(c, 0x6021f28u); return; }  /* 06021f1d JE 0x6021f28 */
    c->eip = 0x6021f1du; recomp_jump(c, 0x6021f1fu); return;
}

void fn_06021f1f(X86 *RECOMP_CTX c) {
    {   /* 06021f1f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f1fu; recomp_jump(c, 0x6021f20u); return;
}

void fn_06021f20(X86 *RECOMP_CTX c) {
    {   /* 06021f20 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021f25u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6021f20u; recomp_jump(c, 0x6021f25u); return;
}

void fn_06021f25(X86 *RECOMP_CTX c) {
    {   /* 06021f25 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021f25u; recomp_jump(c, 0x6021f28u); return;
}

void fn_06021f28(X86 *RECOMP_CTX c) {
    {   /* 06021f28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021f28u; recomp_jump(c, 0x6021f29u); return;
}

void fn_06021f29(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x10u);  /* 06021f29 LEA EAX,dword ptr [ESI + 0x10] */
    c->eip = 0x6021f29u; recomp_jump(c, 0x6021f2cu); return;
}

void fn_06021f2c(X86 *RECOMP_CTX c) {
    {   /* 06021f2c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021f2cu; recomp_jump(c, 0x6021f2du); return;
}

void fn_06021f2d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021f2d MOV ESP,EBP */
    c->eip = 0x6021f2du; recomp_jump(c, 0x6021f2fu); return;
}

void fn_06021f2f(X86 *RECOMP_CTX c) {
    {   /* 06021f2f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021f2fu; recomp_jump(c, 0x6021f30u); return;
}

void fn_06021f30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06021f30 RET 0x4 */
}

void fn_06021f40(X86 *RECOMP_CTX c) {
    {   /* 06021f40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f40u; recomp_jump(c, 0x6021f41u); return;
}

void fn_06021f41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06021f41 MOV EBP,ESP */
    c->eip = 0x6021f41u; recomp_jump(c, 0x6021f43u); return;
}

void fn_06021f43(X86 *RECOMP_CTX c) {
    {   /* 06021f43 SUB ESP,0x3c */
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
    c->eip = 0x6021f43u; recomp_jump(c, 0x6021f46u); return;
}

void fn_06021f46(X86 *RECOMP_CTX c) {
    {   /* 06021f46 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f46u; recomp_jump(c, 0x6021f47u); return;
}

void fn_06021f47(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 06021f47 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021f47u; recomp_jump(c, 0x6021f4au); return;
}

void fn_06021f4a(X86 *RECOMP_CTX c) {
    {   /* 06021f4a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f4au; recomp_jump(c, 0x6021f4bu); return;
}

void fn_06021f4b(X86 *RECOMP_CTX c) {
    {   /* 06021f4b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f4bu; recomp_jump(c, 0x6021f4cu); return;
}

void fn_06021f4c(X86 *RECOMP_CTX c) {
    {   /* 06021f4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f4cu; recomp_jump(c, 0x6021f4du); return;
}

void fn_06021f4d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06021f4d MOV EDI,ECX */
    c->eip = 0x6021f4du; recomp_jump(c, 0x6021f4fu); return;
}

void fn_06021f4f(X86 *RECOMP_CTX c) {
    {   /* 06021f4f CALL 0x6018c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021f54u);
        recomp_call(c, 0x6018c10u);
    }
    c->eip = 0x6021f4fu; recomp_jump(c, 0x6021f54u); return;
}

void fn_06021f54(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06021f54 MOV ESI,EAX */
    c->eip = 0x6021f54u; recomp_jump(c, 0x6021f56u); return;
}

void fn_06021f56(X86 *RECOMP_CTX c) {
    {   /* 06021f56 CMP ESI,dword ptr [EDI + 0x4] */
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
    c->eip = 0x6021f56u; recomp_jump(c, 0x6021f59u); return;
}

void fn_06021f59(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021f59u; recomp_jump(c, 0x6021f6du); return; }  /* 06021f59 JE 0x6021f6d */
    c->eip = 0x6021f59u; recomp_jump(c, 0x6021f5bu); return;
}

void fn_06021f5b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xcu);  /* 06021f5b LEA EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x6021f5bu; recomp_jump(c, 0x6021f5eu); return;
}

void fn_06021f5e(X86 *RECOMP_CTX c) {
    {   /* 06021f5e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f5eu; recomp_jump(c, 0x6021f5fu); return;
}

void fn_06021f5f(X86 *RECOMP_CTX c) {
    {   /* 06021f5f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f5fu; recomp_jump(c, 0x6021f60u); return;
}

void fn_06021f60(X86 *RECOMP_CTX c) {
    {   /* 06021f60 CALL dword ptr [0x60d7174] */
        uint32_t t_ = rd32(0x60d7174u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021f66u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021f60u; recomp_jump(c, 0x6021f66u); return;
}

void fn_06021f66(X86 *RECOMP_CTX c) {
    {   /* 06021f66 ADD ESP,0x8 */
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
    c->eip = 0x6021f66u; recomp_jump(c, 0x6021f69u); return;
}

void fn_06021f69(X86 *RECOMP_CTX c) {
    {   /* 06021f69 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021f69u; recomp_jump(c, 0x6021f6bu); return;
}

void fn_06021f6b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021f6bu; recomp_jump(c, 0x6021fc5u); return; }  /* 06021f6b JE 0x6021fc5 */
    c->eip = 0x6021f6bu; recomp_jump(c, 0x6021f6du); return;
}

void fn_06021f6d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 06021f6d MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021f6du; recomp_jump(c, 0x6021f70u); return;
}

void fn_06021f70(X86 *RECOMP_CTX c) {
    {   /* 06021f70 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021f70u; recomp_jump(c, 0x6021f72u); return;
}

void fn_06021f72(X86 *RECOMP_CTX c) {
    {   /* 06021f72 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f72u; recomp_jump(c, 0x6021f73u); return;
}

void fn_06021f73(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06021f73 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6021f73u; recomp_jump(c, 0x6021f76u); return;
}

void fn_06021f76(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 06021f76 MOV dword ptr [EBP + -0xc],EBX */
    c->eip = 0x6021f76u; recomp_jump(c, 0x6021f79u); return;
}

void fn_06021f79(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 06021f79 MOV dword ptr [EBP + -0x8],EBX */
    c->eip = 0x6021f79u; recomp_jump(c, 0x6021f7cu); return;
}

void fn_06021f7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 06021f7c MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x6021f7cu; recomp_jump(c, 0x6021f7fu); return;
}

void fn_06021f7f(X86 *RECOMP_CTX c) {
    {   /* 06021f7f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x6021f85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021f7fu; recomp_jump(c, 0x6021f85u); return;
}

void fn_06021f85(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff0u);  /* 06021f85 LEA EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x6021f85u; recomp_jump(c, 0x6021f88u); return;
}

void fn_06021f88(X86 *RECOMP_CTX c) {
    {   /* 06021f88 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f88u; recomp_jump(c, 0x6021f89u); return;
}

void fn_06021f89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 06021f89 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x6021f89u; recomp_jump(c, 0x6021f8cu); return;
}

void fn_06021f8c(X86 *RECOMP_CTX c) {
    {   /* 06021f8c CALL 0x601dcf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021f91u);
        recomp_call(c, 0x601dcf0u);
    }
    c->eip = 0x6021f8cu; recomp_jump(c, 0x6021f91u); return;
}

void fn_06021f91(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc4u);  /* 06021f91 LEA EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6021f91u; recomp_jump(c, 0x6021f94u); return;
}

void fn_06021f94(X86 *RECOMP_CTX c) {
    {   /* 06021f94 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f94u; recomp_jump(c, 0x6021f95u); return;
}

void fn_06021f95(X86 *RECOMP_CTX c) {
    {   /* 06021f95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f95u; recomp_jump(c, 0x6021f96u); return;
}

void fn_06021f96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 06021f96 LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x6021f96u; recomp_jump(c, 0x6021f99u); return;
}

void fn_06021f99(X86 *RECOMP_CTX c) {
    {   /* 06021f99 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021f99u; recomp_jump(c, 0x6021f9au); return;
}

void fn_06021f9a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06021f9a MOV ECX,EDI */
    c->eip = 0x6021f9au; recomp_jump(c, 0x6021f9cu); return;
}

void fn_06021f9c(X86 *RECOMP_CTX c) {
    {   /* 06021f9c CALL 0x6021b50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021fa1u);
        recomp_call(c, 0x6021b50u);
    }
    c->eip = 0x6021f9cu; recomp_jump(c, 0x6021fa1u); return;
}

void fn_06021fa1(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[0]);  /* 06021fa1 MOV ESI,dword ptr [EAX] */
    c->eip = 0x6021fa1u; recomp_jump(c, 0x6021fa3u); return;
}

void fn_06021fa3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 06021fa3 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x6021fa3u; recomp_jump(c, 0x6021fa6u); return;
}

void fn_06021fa6(X86 *RECOMP_CTX c) {
    {   /* 06021fa6 CMP EAX,EBX */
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
    c->eip = 0x6021fa6u; recomp_jump(c, 0x6021fa8u); return;
}

void fn_06021fa8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6021fa8u; recomp_jump(c, 0x6021fb3u); return; }  /* 06021fa8 JE 0x6021fb3 */
    c->eip = 0x6021fa8u; recomp_jump(c, 0x6021faau); return;
}

void fn_06021faa(X86 *RECOMP_CTX c) {
    {   /* 06021faa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6021faau; recomp_jump(c, 0x6021fabu); return;
}

void fn_06021fab(X86 *RECOMP_CTX c) {
    {   /* 06021fab CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6021fb0u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6021fabu; recomp_jump(c, 0x6021fb0u); return;
}

void fn_06021fb0(X86 *RECOMP_CTX c) {
    {   /* 06021fb0 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6021fb0u; recomp_jump(c, 0x6021fb3u); return;
}

void fn_06021fb3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc4u);  /* 06021fb3 LEA ECX,dword ptr [EBP + -0x3c] */
    c->eip = 0x6021fb3u; recomp_jump(c, 0x6021fb6u); return;
}

void fn_06021fb6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[3]));  /* 06021fb6 MOV dword ptr [EBP + -0x1c],EBX */
    c->eip = 0x6021fb6u; recomp_jump(c, 0x6021fb9u); return;
}

void fn_06021fb9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 06021fb9 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x6021fb9u; recomp_jump(c, 0x6021fbcu); return;
}

void fn_06021fbc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 06021fbc MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6021fbcu; recomp_jump(c, 0x6021fbfu); return;
}

void fn_06021fbf(X86 *RECOMP_CTX c) {
    {   /* 06021fbf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6021fc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6021fbfu; recomp_jump(c, 0x6021fc5u); return;
}

void fn_06021fc5(X86 *RECOMP_CTX c) {
    {   /* 06021fc5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6021fc5u; recomp_jump(c, 0x6021fc6u); return;
}

void fn_06021fc6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x28u);  /* 06021fc6 LEA EAX,dword ptr [ESI + 0x28] */
    c->eip = 0x6021fc6u; recomp_jump(c, 0x6021fc9u); return;
}

void fn_06021fc9(X86 *RECOMP_CTX c) {
    {   /* 06021fc9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6021fc9u; recomp_jump(c, 0x6021fcau); return;
}

void fn_06021fca(X86 *RECOMP_CTX c) {
    {   /* 06021fca POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6021fcau; recomp_jump(c, 0x6021fcbu); return;
}

void fn_06021fcb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06021fcb MOV ESP,EBP */
    c->eip = 0x6021fcbu; recomp_jump(c, 0x6021fcdu); return;
}

void fn_06021fcd(X86 *RECOMP_CTX c) {
    {   /* 06021fcd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6021fcdu; recomp_jump(c, 0x6021fceu); return;
}

void fn_06021fce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 06021fce RET 0x4 */
}

void fn_06022100(X86 *RECOMP_CTX c) {
    {   /* 06022100 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022100u; recomp_jump(c, 0x6022101u); return;
}

void fn_06022101(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06022101 MOV EBP,ESP */
    c->eip = 0x6022101u; recomp_jump(c, 0x6022103u); return;
}

void fn_06022103(X86 *RECOMP_CTX c) {
    {   /* 06022103 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022103u; recomp_jump(c, 0x6022104u); return;
}

void fn_06022104(X86 *RECOMP_CTX c) {
    {   /* 06022104 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022104u; recomp_jump(c, 0x6022105u); return;
}

void fn_06022105(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06022105 MOV ESI,ECX */
    c->eip = 0x6022105u; recomp_jump(c, 0x6022107u); return;
}

void fn_06022107(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06022107 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6022107u; recomp_jump(c, 0x602210au); return;
}

void fn_0602210a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0602210a MOV ECX,dword ptr [EAX] */
    c->eip = 0x602210au; recomp_jump(c, 0x602210cu); return;
}

void fn_0602210c(X86 *RECOMP_CTX c) {
    {   /* 0602210c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602210cu; recomp_jump(c, 0x602210du); return;
}

void fn_0602210d(X86 *RECOMP_CTX c) {
    {   /* 0602210d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602210du; recomp_jump(c, 0x602210eu); return;
}

void fn_0602210e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0602210e LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x602210eu; recomp_jump(c, 0x6022111u); return;
}

void fn_06022111(X86 *RECOMP_CTX c) {
    {   /* 06022111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022111u; recomp_jump(c, 0x6022112u); return;
}

void fn_06022112(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022112 MOV ECX,ESI */
    c->eip = 0x6022112u; recomp_jump(c, 0x6022114u); return;
}

void fn_06022114(X86 *RECOMP_CTX c) {
    {   /* 06022114 CALL 0x6021cf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022119u);
        recomp_call(c, 0x6021cf0u);
    }
    c->eip = 0x6022114u; recomp_jump(c, 0x6022119u); return;
}

void fn_06022119(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06022119 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6022119u; recomp_jump(c, 0x602211cu); return;
}

void fn_0602211c(X86 *RECOMP_CTX c) {
    {   /* 0602211c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602211cu; recomp_jump(c, 0x602211du); return;
}

void fn_0602211d(X86 *RECOMP_CTX c) {
    {   /* 0602211d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022122u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602211du; recomp_jump(c, 0x6022122u); return;
}

void fn_06022122(X86 *RECOMP_CTX c) {
    {   /* 06022122 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022122u; recomp_jump(c, 0x6022125u); return;
}

void fn_06022125(X86 *RECOMP_CTX c) {
    {   /* 06022125 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022125u; recomp_jump(c, 0x6022127u); return;
}

void fn_06022127(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 06022127 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6022127u; recomp_jump(c, 0x602212au); return;
}

void fn_0602212a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0602212a MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x602212au; recomp_jump(c, 0x602212du); return;
}

void fn_0602212d(X86 *RECOMP_CTX c) {
    {   /* 0602212d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602212du; recomp_jump(c, 0x602212eu); return;
}

void fn_0602212e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0602212e MOV ESP,EBP */
    c->eip = 0x602212eu; recomp_jump(c, 0x6022130u); return;
}

void fn_06022130(X86 *RECOMP_CTX c) {
    {   /* 06022130 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6022130u; recomp_jump(c, 0x6022131u); return;
}

void fn_06022131(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06022131 RET */
}

void fn_06022140(X86 *RECOMP_CTX c) {
    {   /* 06022140 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022140u; recomp_jump(c, 0x6022141u); return;
}

void fn_06022141(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06022141 MOV EBP,ESP */
    c->eip = 0x6022141u; recomp_jump(c, 0x6022143u); return;
}

void fn_06022143(X86 *RECOMP_CTX c) {
    {   /* 06022143 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022143u; recomp_jump(c, 0x6022144u); return;
}

void fn_06022144(X86 *RECOMP_CTX c) {
    {   /* 06022144 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022144u; recomp_jump(c, 0x6022145u); return;
}

void fn_06022145(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06022145 MOV ESI,ECX */
    c->eip = 0x6022145u; recomp_jump(c, 0x6022147u); return;
}

void fn_06022147(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06022147 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6022147u; recomp_jump(c, 0x602214au); return;
}

void fn_0602214a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0602214a MOV ECX,dword ptr [EAX] */
    c->eip = 0x602214au; recomp_jump(c, 0x602214cu); return;
}

void fn_0602214c(X86 *RECOMP_CTX c) {
    {   /* 0602214c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602214cu; recomp_jump(c, 0x602214du); return;
}

void fn_0602214d(X86 *RECOMP_CTX c) {
    {   /* 0602214d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602214du; recomp_jump(c, 0x602214eu); return;
}

void fn_0602214e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0602214e LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x602214eu; recomp_jump(c, 0x6022151u); return;
}

void fn_06022151(X86 *RECOMP_CTX c) {
    {   /* 06022151 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022151u; recomp_jump(c, 0x6022152u); return;
}

void fn_06022152(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022152 MOV ECX,ESI */
    c->eip = 0x6022152u; recomp_jump(c, 0x6022154u); return;
}

void fn_06022154(X86 *RECOMP_CTX c) {
    {   /* 06022154 CALL 0x6021db0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022159u);
        recomp_call(c, 0x6021db0u);
    }
    c->eip = 0x6022154u; recomp_jump(c, 0x6022159u); return;
}

void fn_06022159(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06022159 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6022159u; recomp_jump(c, 0x602215cu); return;
}

void fn_0602215c(X86 *RECOMP_CTX c) {
    {   /* 0602215c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602215cu; recomp_jump(c, 0x602215du); return;
}

void fn_0602215d(X86 *RECOMP_CTX c) {
    {   /* 0602215d CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022162u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602215du; recomp_jump(c, 0x6022162u); return;
}

void fn_06022162(X86 *RECOMP_CTX c) {
    {   /* 06022162 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022162u; recomp_jump(c, 0x6022165u); return;
}

void fn_06022165(X86 *RECOMP_CTX c) {
    {   /* 06022165 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022165u; recomp_jump(c, 0x6022167u); return;
}

void fn_06022167(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 06022167 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6022167u; recomp_jump(c, 0x602216au); return;
}

void fn_0602216a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0602216a MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x602216au; recomp_jump(c, 0x602216du); return;
}

void fn_0602216d(X86 *RECOMP_CTX c) {
    {   /* 0602216d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602216du; recomp_jump(c, 0x602216eu); return;
}

void fn_0602216e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0602216e MOV ESP,EBP */
    c->eip = 0x602216eu; recomp_jump(c, 0x6022170u); return;
}

void fn_06022170(X86 *RECOMP_CTX c) {
    {   /* 06022170 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6022170u; recomp_jump(c, 0x6022171u); return;
}

void fn_06022171(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06022171 RET */
}

void fn_06022180(X86 *RECOMP_CTX c) {
    {   /* 06022180 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022180u; recomp_jump(c, 0x6022181u); return;
}

void fn_06022181(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06022181 MOV ESI,ECX */
    c->eip = 0x6022181u; recomp_jump(c, 0x6022183u); return;
}

void fn_06022183(X86 *RECOMP_CTX c) {
    {   /* 06022183 CALL 0x601ae70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022188u);
        recomp_call(c, 0x601ae70u);
    }
    c->eip = 0x6022183u; recomp_jump(c, 0x6022188u); return;
}

void fn_06022188(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 06022188 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x6022188u; recomp_jump(c, 0x602218bu); return;
}

void fn_0602218b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x21u), (uint8_t)(0x1u));  /* 0602218b MOV byte ptr [EAX + 0x21],0x1 */
    c->eip = 0x602218bu; recomp_jump(c, 0x602218fu); return;
}

void fn_0602218f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602218f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602218fu; recomp_jump(c, 0x6022192u); return;
}

void fn_06022192(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 06022192 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6022192u; recomp_jump(c, 0x6022195u); return;
}

void fn_06022195(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 06022195 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x6022195u; recomp_jump(c, 0x6022198u); return;
}

void fn_06022198(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 06022198 MOV dword ptr [EAX],EAX */
    c->eip = 0x6022198u; recomp_jump(c, 0x602219au); return;
}

void fn_0602219a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0602219a MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x602219au; recomp_jump(c, 0x602219du); return;
}

void fn_0602219d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0602219d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x602219du; recomp_jump(c, 0x60221a0u); return;
}

void fn_060221a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 060221a0 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x60221a0u; recomp_jump(c, 0x60221a7u); return;
}

void fn_060221a7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060221a7 MOV EAX,ESI */
    c->eip = 0x60221a7u; recomp_jump(c, 0x60221a9u); return;
}

void fn_060221a9(X86 *RECOMP_CTX c) {
    {   /* 060221a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60221a9u; recomp_jump(c, 0x60221aau); return;
}

void fn_060221aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060221aa RET */
}

void fn_060221b0(X86 *RECOMP_CTX c) {
    {   /* 060221b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60221b0u; recomp_jump(c, 0x60221b1u); return;
}

void fn_060221b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060221b1 MOV ESI,ECX */
    c->eip = 0x60221b1u; recomp_jump(c, 0x60221b3u); return;
}

void fn_060221b3(X86 *RECOMP_CTX c) {
    {   /* 060221b3 CALL 0x601af40 */
        c->r[4] -= 4; wr32(c->r[4], 0x60221b8u);
        recomp_call(c, 0x601af40u);
    }
    c->eip = 0x60221b3u; recomp_jump(c, 0x60221b8u); return;
}

void fn_060221b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 060221b8 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x60221b8u; recomp_jump(c, 0x60221bbu); return;
}

void fn_060221bb(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x39u), (uint8_t)(0x1u));  /* 060221bb MOV byte ptr [EAX + 0x39],0x1 */
    c->eip = 0x60221bbu; recomp_jump(c, 0x60221bfu); return;
}

void fn_060221bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060221bf MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60221bfu; recomp_jump(c, 0x60221c2u); return;
}

void fn_060221c2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 060221c2 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x60221c2u; recomp_jump(c, 0x60221c5u); return;
}

void fn_060221c5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060221c5 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60221c5u; recomp_jump(c, 0x60221c8u); return;
}

void fn_060221c8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 060221c8 MOV dword ptr [EAX],EAX */
    c->eip = 0x60221c8u; recomp_jump(c, 0x60221cau); return;
}

void fn_060221ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 060221ca MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x60221cau; recomp_jump(c, 0x60221cdu); return;
}

void fn_060221cd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 060221cd MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x60221cdu; recomp_jump(c, 0x60221d0u); return;
}

void fn_060221d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 060221d0 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x60221d0u; recomp_jump(c, 0x60221d7u); return;
}

void fn_060221d7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 060221d7 MOV EAX,ESI */
    c->eip = 0x60221d7u; recomp_jump(c, 0x60221d9u); return;
}

void fn_060221d9(X86 *RECOMP_CTX c) {
    {   /* 060221d9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60221d9u; recomp_jump(c, 0x60221dau); return;
}

void fn_060221da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060221da RET */
}

void fn_060221e0(X86 *RECOMP_CTX c) {
    {   /* 060221e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60221e0u; recomp_jump(c, 0x60221e1u); return;
}

void fn_060221e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 060221e1 MOV EBP,ESP */
    c->eip = 0x60221e1u; recomp_jump(c, 0x60221e3u); return;
}

void fn_060221e3(X86 *RECOMP_CTX c) {
    {   /* 060221e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60221e3u; recomp_jump(c, 0x60221e4u); return;
}

void fn_060221e4(X86 *RECOMP_CTX c) {
    {   /* 060221e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60221e4u; recomp_jump(c, 0x60221e5u); return;
}

void fn_060221e5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 060221e5 MOV EDI,ECX */
    c->eip = 0x60221e5u; recomp_jump(c, 0x60221e7u); return;
}

void fn_060221e7(X86 *RECOMP_CTX c) {
    {   /* 060221e7 CMP EDI,EDX */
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
    c->eip = 0x60221e7u; recomp_jump(c, 0x60221e9u); return;
}

void fn_060221e9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 060221e9 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x60221e9u; recomp_jump(c, 0x60221ecu); return;
}

void fn_060221ec(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60221ecu; recomp_jump(c, 0x6022233u); return; }  /* 060221ec JE 0x6022233 */
    c->eip = 0x60221ecu; recomp_jump(c, 0x60221eeu); return;
}

void fn_060221ee(X86 *RECOMP_CTX c) {
    {   /* 060221ee PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60221eeu; recomp_jump(c, 0x60221efu); return;
}

void fn_060221ef(X86 *RECOMP_CTX c) {
    {   /* 060221ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60221efu; recomp_jump(c, 0x60221f0u); return;
}

void fn_060221f0(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x20u);  /* 060221f0 LEA ESI,dword ptr [EDI + 0x20] */
    c->eip = 0x60221f0u; recomp_jump(c, 0x60221f3u); return;
}

void fn_060221f3(X86 *RECOMP_CTX c) {
    {   /* 060221f3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60221f3u; recomp_jump(c, 0x60221f5u); return;
}

void fn_060221f5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 060221f5 MOV ECX,dword ptr [ESI] */
    c->eip = 0x60221f5u; recomp_jump(c, 0x60221f7u); return;
}

void fn_060221f7(X86 *RECOMP_CTX c) {
    {   /* 060221f7 CMP ECX,EBX */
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
    c->eip = 0x60221f7u; recomp_jump(c, 0x60221f9u); return;
}

void fn_060221f9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60221f9u; recomp_jump(c, 0x6022216u); return; }  /* 060221f9 JE 0x6022216 */
    c->eip = 0x60221f9u; recomp_jump(c, 0x60221fbu); return;
}

void fn_060221fb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 060221fb MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x60221fbu; recomp_jump(c, 0x60221feu); return;
}

void fn_060221fe(X86 *RECOMP_CTX c) {
    {   /* 060221fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60221feu; recomp_jump(c, 0x60221ffu); return;
}

void fn_060221ff(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0xfffffffcu);  /* 060221ff LEA EDX,dword ptr [ESI + -0x4] */
    c->eip = 0x60221ffu; recomp_jump(c, 0x6022202u); return;
}

void fn_06022202(X86 *RECOMP_CTX c) {
    {   /* 06022202 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022202u; recomp_jump(c, 0x6022203u); return;
}

void fn_06022203(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 06022203 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x6022203u; recomp_jump(c, 0x6022206u); return;
}

void fn_06022206(X86 *RECOMP_CTX c) {
    {   /* 06022206 CALL 0x601dca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602220bu);
        recomp_call(c, 0x601dca0u);
    }
    c->eip = 0x6022206u; recomp_jump(c, 0x602220bu); return;
}

void fn_0602220b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602220b MOV EAX,dword ptr [ESI] */
    c->eip = 0x602220bu; recomp_jump(c, 0x602220du); return;
}

void fn_0602220d(X86 *RECOMP_CTX c) {
    {   /* 0602220d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602220du; recomp_jump(c, 0x602220eu); return;
}

void fn_0602220e(X86 *RECOMP_CTX c) {
    {   /* 0602220e CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022213u);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x602220eu; recomp_jump(c, 0x6022213u); return;
}

void fn_06022213(X86 *RECOMP_CTX c) {
    {   /* 06022213 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022213u; recomp_jump(c, 0x6022216u); return;
}

void fn_06022216(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 06022216 MOV ECX,EDI */
    c->eip = 0x6022216u; recomp_jump(c, 0x6022218u); return;
}

void fn_06022218(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 06022218 MOV dword ptr [ESI],EBX */
    c->eip = 0x6022218u; recomp_jump(c, 0x602221au); return;
}

void fn_0602221a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[3]));  /* 0602221a MOV dword ptr [ESI + 0x4],EBX */
    c->eip = 0x602221au; recomp_jump(c, 0x602221du); return;
}

void fn_0602221d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0602221d MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x602221du; recomp_jump(c, 0x6022220u); return;
}

void fn_06022220(X86 *RECOMP_CTX c) {
    {   /* 06022220 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022226u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022220u; recomp_jump(c, 0x6022226u); return;
}

void fn_06022226(X86 *RECOMP_CTX c) {
    {   /* 06022226 ADD EDI,0x2c */
        uint32_t a_ = c->r[7], b_ = 0x2cu;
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
    c->eip = 0x6022226u; recomp_jump(c, 0x6022229u); return;
}

void fn_06022229(X86 *RECOMP_CTX c) {
    {   /* 06022229 ADD ESI,0x2c */
        uint32_t a_ = c->r[6], b_ = 0x2cu;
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
    c->eip = 0x6022229u; recomp_jump(c, 0x602222cu); return;
}

void fn_0602222c(X86 *RECOMP_CTX c) {
    {   /* 0602222c CMP EDI,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602222cu; recomp_jump(c, 0x602222fu); return;
}

void fn_0602222f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602222fu; recomp_jump(c, 0x60221f5u); return; }  /* 0602222f JNE 0x60221f5 */
    c->eip = 0x602222fu; recomp_jump(c, 0x6022231u); return;
}

void fn_06022231(X86 *RECOMP_CTX c) {
    {   /* 06022231 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6022231u; recomp_jump(c, 0x6022232u); return;
}

void fn_06022232(X86 *RECOMP_CTX c) {
    {   /* 06022232 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6022232u; recomp_jump(c, 0x6022233u); return;
}

void fn_06022233(X86 *RECOMP_CTX c) {
    {   /* 06022233 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6022233u; recomp_jump(c, 0x6022234u); return;
}

void fn_06022234(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06022234 MOV ESP,EBP */
    c->eip = 0x6022234u; recomp_jump(c, 0x6022236u); return;
}

void fn_06022236(X86 *RECOMP_CTX c) {
    {   /* 06022236 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6022236u; recomp_jump(c, 0x6022237u); return;
}

void fn_06022237(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 06022237 RET 0x8 */
}

void fn_06022320(X86 *RECOMP_CTX c) {
    {   /* 06022320 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022320u; recomp_jump(c, 0x6022321u); return;
}

void fn_06022321(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06022321 MOV EBP,ESP */
    c->eip = 0x6022321u; recomp_jump(c, 0x6022323u); return;
}

void fn_06022323(X86 *RECOMP_CTX c) {
    {   /* 06022323 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022323u; recomp_jump(c, 0x6022324u); return;
}

void fn_06022324(X86 *RECOMP_CTX c) {
    {   /* 06022324 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022324u; recomp_jump(c, 0x6022325u); return;
}

void fn_06022325(X86 *RECOMP_CTX c) {
    {   /* 06022325 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022325u; recomp_jump(c, 0x6022326u); return;
}

void fn_06022326(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 06022326 MOV EDI,ECX */
    c->eip = 0x6022326u; recomp_jump(c, 0x6022328u); return;
}

void fn_06022328(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x90u));  /* 06022328 MOV ECX,dword ptr [EDI + 0x90] */
    c->eip = 0x6022328u; recomp_jump(c, 0x602232eu); return;
}

void fn_0602232e(X86 *RECOMP_CTX c) {
    {   /* 0602232e TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602232eu; recomp_jump(c, 0x6022330u); return;
}

void fn_06022330(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x8cu);  /* 06022330 LEA ESI,dword ptr [EDI + 0x8c] */
    c->eip = 0x6022330u; recomp_jump(c, 0x6022336u); return;
}

void fn_06022336(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6022336u; recomp_jump(c, 0x6022351u); return; }  /* 06022336 JE 0x6022351 */
    c->eip = 0x6022336u; recomp_jump(c, 0x6022338u); return;
}

void fn_06022338(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 06022338 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x6022338u; recomp_jump(c, 0x602233bu); return;
}

void fn_0602233b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0602233b MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x602233bu; recomp_jump(c, 0x602233eu); return;
}

void fn_0602233e(X86 *RECOMP_CTX c) {
    {   /* 0602233e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602233eu; recomp_jump(c, 0x602233fu); return;
}

void fn_0602233f(X86 *RECOMP_CTX c) {
    {   /* 0602233f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602233fu; recomp_jump(c, 0x6022340u); return;
}

void fn_06022340(X86 *RECOMP_CTX c) {
    {   /* 06022340 CALL 0x60221e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022345u);
        recomp_call(c, 0x60221e0u);
    }
    c->eip = 0x6022340u; recomp_jump(c, 0x6022345u); return;
}

void fn_06022345(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 06022345 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6022345u; recomp_jump(c, 0x6022348u); return;
}

void fn_06022348(X86 *RECOMP_CTX c) {
    {   /* 06022348 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022348u; recomp_jump(c, 0x6022349u); return;
}

void fn_06022349(X86 *RECOMP_CTX c) {
    {   /* 06022349 CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602234eu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x6022349u; recomp_jump(c, 0x602234eu); return;
}

void fn_0602234e(X86 *RECOMP_CTX c) {
    {   /* 0602234e ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602234eu; recomp_jump(c, 0x6022351u); return;
}

void fn_06022351(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x70u);  /* 06022351 LEA ECX,dword ptr [EDI + 0x70] */
    c->eip = 0x6022351u; recomp_jump(c, 0x6022354u); return;
}

void fn_06022354(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 06022354 MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x6022354u; recomp_jump(c, 0x602235bu); return;
}

void fn_0602235b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 0602235b MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x602235bu; recomp_jump(c, 0x6022362u); return;
}

void fn_06022362(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x0u));  /* 06022362 MOV dword ptr [ESI + 0xc],0x0 */
    c->eip = 0x6022362u; recomp_jump(c, 0x6022369u); return;
}

void fn_06022369(X86 *RECOMP_CTX c) {
    {   /* 06022369 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602236fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022369u; recomp_jump(c, 0x602236fu); return;
}

void fn_0602236f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x54u);  /* 0602236f LEA ECX,dword ptr [EDI + 0x54] */
    c->eip = 0x602236fu; recomp_jump(c, 0x6022372u); return;
}

void fn_06022372(X86 *RECOMP_CTX c) {
    {   /* 06022372 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022378u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022372u; recomp_jump(c, 0x6022378u); return;
}

void fn_06022378(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x38u);  /* 06022378 LEA ECX,dword ptr [EDI + 0x38] */
    c->eip = 0x6022378u; recomp_jump(c, 0x602237bu); return;
}

void fn_0602237b(X86 *RECOMP_CTX c) {
    {   /* 0602237b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022381u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602237bu; recomp_jump(c, 0x6022381u); return;
}

void fn_06022381(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1cu);  /* 06022381 LEA ECX,dword ptr [EDI + 0x1c] */
    c->eip = 0x6022381u; recomp_jump(c, 0x6022384u); return;
}

void fn_06022384(X86 *RECOMP_CTX c) {
    {   /* 06022384 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602238au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022384u; recomp_jump(c, 0x602238au); return;
}

void fn_0602238a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0602238a MOV ECX,EDI */
    c->eip = 0x602238au; recomp_jump(c, 0x602238cu); return;
}

void fn_0602238c(X86 *RECOMP_CTX c) {
    {   /* 0602238c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022392u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602238cu; recomp_jump(c, 0x6022392u); return;
}

void fn_06022392(X86 *RECOMP_CTX c) {
    {   /* 06022392 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6022392u; recomp_jump(c, 0x6022393u); return;
}

void fn_06022393(X86 *RECOMP_CTX c) {
    {   /* 06022393 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6022393u; recomp_jump(c, 0x6022394u); return;
}

void fn_06022394(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 06022394 MOV ESP,EBP */
    c->eip = 0x6022394u; recomp_jump(c, 0x6022396u); return;
}

void fn_06022396(X86 *RECOMP_CTX c) {
    {   /* 06022396 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6022396u; recomp_jump(c, 0x6022397u); return;
}

void fn_06022397(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 06022397 RET */
}

void fn_06022480(X86 *RECOMP_CTX c) {
    {   /* 06022480 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022480u; recomp_jump(c, 0x6022481u); return;
}

void fn_06022481(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 06022481 MOV EBX,ECX */
    c->eip = 0x6022481u; recomp_jump(c, 0x6022483u); return;
}

void fn_06022483(X86 *RECOMP_CTX c) {
    {   /* 06022483 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022483u; recomp_jump(c, 0x6022484u); return;
}

void fn_06022484(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[3] + 0x4u));  /* 06022484 MOV ESI,dword ptr [EBX + 0x4] */
    c->eip = 0x6022484u; recomp_jump(c, 0x6022487u); return;
}

void fn_06022487(X86 *RECOMP_CTX c) {
    {   /* 06022487 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022487u; recomp_jump(c, 0x6022489u); return;
}

void fn_06022489(X86 *RECOMP_CTX c) {
    {   /* 06022489 CMP ESI,EAX */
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
    c->eip = 0x6022489u; recomp_jump(c, 0x602248bu); return;
}

void fn_0602248b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602248bu; recomp_jump(c, 0x60224b5u); return; }  /* 0602248b JE 0x60224b5 */
    c->eip = 0x602248bu; recomp_jump(c, 0x602248du); return;
}

void fn_0602248d(X86 *RECOMP_CTX c) {
    {   /* 0602248d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602248du; recomp_jump(c, 0x602248eu); return;
}

void fn_0602248e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 0602248e MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x602248eu; recomp_jump(c, 0x6022491u); return;
}

void fn_06022491(X86 *RECOMP_CTX c) {
    {   /* 06022491 CMP ESI,EDI */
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
    c->eip = 0x6022491u; recomp_jump(c, 0x6022493u); return;
}

void fn_06022493(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6022493u; recomp_jump(c, 0x60224a6u); return; }  /* 06022493 JE 0x60224a6 */
    c->eip = 0x6022493u; recomp_jump(c, 0x6022495u); return;
}

void fn_06022495(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022495 MOV ECX,ESI */
    c->eip = 0x6022495u; recomp_jump(c, 0x6022497u); return;
}

void fn_06022497(X86 *RECOMP_CTX c) {
    {   /* 06022497 CALL 0x6022320 */
        c->r[4] -= 4; wr32(c->r[4], 0x602249cu);
        recomp_call(c, 0x6022320u);
    }
    c->eip = 0x6022497u; recomp_jump(c, 0x602249cu); return;
}

void fn_0602249c(X86 *RECOMP_CTX c) {
    {   /* 0602249c ADD ESI,0xa4 */
        uint32_t a_ = c->r[6], b_ = 0xa4u;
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
    c->eip = 0x602249cu; recomp_jump(c, 0x60224a2u); return;
}

void fn_060224a2(X86 *RECOMP_CTX c) {
    {   /* 060224a2 CMP ESI,EDI */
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
    c->eip = 0x60224a2u; recomp_jump(c, 0x60224a4u); return;
}

void fn_060224a4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60224a4u; recomp_jump(c, 0x6022495u); return; }  /* 060224a4 JNE 0x6022495 */
    c->eip = 0x60224a4u; recomp_jump(c, 0x60224a6u); return;
}

void fn_060224a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 060224a6 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x60224a6u; recomp_jump(c, 0x60224a9u); return;
}

void fn_060224a9(X86 *RECOMP_CTX c) {
    {   /* 060224a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60224a9u; recomp_jump(c, 0x60224aau); return;
}

void fn_060224aa(X86 *RECOMP_CTX c) {
    {   /* 060224aa CALL 0x606dba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60224afu);
        recomp_call(c, 0x606dba0u);
    }
    c->eip = 0x60224aau; recomp_jump(c, 0x60224afu); return;
}

void fn_060224af(X86 *RECOMP_CTX c) {
    {   /* 060224af ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60224afu; recomp_jump(c, 0x60224b2u); return;
}

void fn_060224b2(X86 *RECOMP_CTX c) {
    {   /* 060224b2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60224b2u; recomp_jump(c, 0x60224b4u); return;
}

void fn_060224b4(X86 *RECOMP_CTX c) {
    {   /* 060224b4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x60224b4u; recomp_jump(c, 0x60224b5u); return;
}

void fn_060224b5(X86 *RECOMP_CTX c) {
    {   /* 060224b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60224b5u; recomp_jump(c, 0x60224b6u); return;
}

void fn_060224b6(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 060224b6 MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x60224b6u; recomp_jump(c, 0x60224b9u); return;
}

void fn_060224b9(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x8u), (uint32_t)(c->r[0]));  /* 060224b9 MOV dword ptr [EBX + 0x8],EAX */
    c->eip = 0x60224b9u; recomp_jump(c, 0x60224bcu); return;
}

void fn_060224bc(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(c->r[0]));  /* 060224bc MOV dword ptr [EBX + 0xc],EAX */
    c->eip = 0x60224bcu; recomp_jump(c, 0x60224bfu); return;
}

void fn_060224bf(X86 *RECOMP_CTX c) {
    {   /* 060224bf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x60224bfu; recomp_jump(c, 0x60224c0u); return;
}

void fn_060224c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060224c0 RET */
}

void fn_060224e0(X86 *RECOMP_CTX c) {
    {   /* 060224e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60224e0u; recomp_jump(c, 0x60224e1u); return;
}

void fn_060224e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 060224e1 MOV ESI,ECX */
    c->eip = 0x60224e1u; recomp_jump(c, 0x60224e3u); return;
}

void fn_060224e3(X86 *RECOMP_CTX c) {
    {   /* 060224e3 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60224e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60224e3u; recomp_jump(c, 0x60224e9u); return;
}

void fn_060224e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 060224e9 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x60224e9u; recomp_jump(c, 0x60224ecu); return;
}

void fn_060224ec(X86 *RECOMP_CTX c) {
    {   /* 060224ec CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60224f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60224ecu; recomp_jump(c, 0x60224f2u); return;
}

void fn_060224f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 060224f2 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x60224f2u; recomp_jump(c, 0x60224f5u); return;
}

void fn_060224f5(X86 *RECOMP_CTX c) {
    {   /* 060224f5 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60224fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60224f5u; recomp_jump(c, 0x60224fbu); return;
}

void fn_060224fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x54u);  /* 060224fb LEA ECX,dword ptr [ESI + 0x54] */
    c->eip = 0x60224fbu; recomp_jump(c, 0x60224feu); return;
}

void fn_060224fe(X86 *RECOMP_CTX c) {
    {   /* 060224fe CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022504u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60224feu; recomp_jump(c, 0x6022504u); return;
}

void fn_06022504(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x70u);  /* 06022504 LEA ECX,dword ptr [ESI + 0x70] */
    c->eip = 0x6022504u; recomp_jump(c, 0x6022507u); return;
}

void fn_06022507(X86 *RECOMP_CTX c) {
    {   /* 06022507 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602250du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022507u; recomp_jump(c, 0x602250du); return;
}

void fn_0602250d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8cu);  /* 0602250d LEA ECX,dword ptr [ESI + 0x8c] */
    c->eip = 0x602250du; recomp_jump(c, 0x6022513u); return;
}

void fn_06022513(X86 *RECOMP_CTX c) {
    {   /* 06022513 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022519u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022513u; recomp_jump(c, 0x6022519u); return;
}

void fn_06022519(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa8u);  /* 06022519 LEA ECX,dword ptr [ESI + 0xa8] */
    c->eip = 0x6022519u; recomp_jump(c, 0x602251fu); return;
}

void fn_0602251f(X86 *RECOMP_CTX c) {
    {   /* 0602251f CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022525u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602251fu; recomp_jump(c, 0x6022525u); return;
}

void fn_06022525(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc4u);  /* 06022525 LEA ECX,dword ptr [ESI + 0xc4] */
    c->eip = 0x6022525u; recomp_jump(c, 0x602252bu); return;
}

void fn_0602252b(X86 *RECOMP_CTX c) {
    {   /* 0602252b CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022531u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602252bu; recomp_jump(c, 0x6022531u); return;
}

void fn_06022531(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe0u);  /* 06022531 LEA ECX,dword ptr [ESI + 0xe0] */
    c->eip = 0x6022531u; recomp_jump(c, 0x6022537u); return;
}

void fn_06022537(X86 *RECOMP_CTX c) {
    {   /* 06022537 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602253du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022537u; recomp_jump(c, 0x602253du); return;
}

void fn_0602253d(X86 *RECOMP_CTX c) {
    {   /* 0602253d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602253du; recomp_jump(c, 0x602253fu); return;
}

void fn_0602253f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[0]));  /* 0602253f MOV dword ptr [ESI + 0x100],EAX */
    c->eip = 0x602253fu; recomp_jump(c, 0x6022545u); return;
}

void fn_06022545(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[0]));  /* 06022545 MOV dword ptr [ESI + 0x104],EAX */
    c->eip = 0x6022545u; recomp_jump(c, 0x602254bu); return;
}

void fn_0602254b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 0602254b MOV dword ptr [ESI + 0x108],EAX */
    c->eip = 0x602254bu; recomp_jump(c, 0x6022551u); return;
}

void fn_06022551(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x11cu);  /* 06022551 LEA ECX,dword ptr [ESI + 0x11c] */
    c->eip = 0x6022551u; recomp_jump(c, 0x6022557u); return;
}

void fn_06022557(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[0]));  /* 06022557 MOV dword ptr [ESI + 0x110],EAX */
    c->eip = 0x6022557u; recomp_jump(c, 0x602255du); return;
}

void fn_0602255d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[0]));  /* 0602255d MOV dword ptr [ESI + 0x114],EAX */
    c->eip = 0x602255du; recomp_jump(c, 0x6022563u); return;
}

void fn_06022563(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[0]));  /* 06022563 MOV dword ptr [ESI + 0x118],EAX */
    c->eip = 0x6022563u; recomp_jump(c, 0x6022569u); return;
}

void fn_06022569(X86 *RECOMP_CTX c) {
    {   /* 06022569 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602256fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022569u; recomp_jump(c, 0x602256fu); return;
}

void fn_0602256f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x138u);  /* 0602256f LEA ECX,dword ptr [ESI + 0x138] */
    c->eip = 0x602256fu; recomp_jump(c, 0x6022575u); return;
}

void fn_06022575(X86 *RECOMP_CTX c) {
    {   /* 06022575 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602257bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022575u; recomp_jump(c, 0x602257bu); return;
}

void fn_0602257b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0602257b MOV EAX,ESI */
    c->eip = 0x602257bu; recomp_jump(c, 0x602257du); return;
}

void fn_0602257d(X86 *RECOMP_CTX c) {
    {   /* 0602257d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x602257du; recomp_jump(c, 0x602257eu); return;
}

void fn_0602257e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0602257e RET */
}

void fn_06022580(X86 *RECOMP_CTX c) {
    {   /* 06022580 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022580u; recomp_jump(c, 0x6022581u); return;
}

void fn_06022581(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 06022581 MOV ESI,ECX */
    c->eip = 0x6022581u; recomp_jump(c, 0x6022583u); return;
}

void fn_06022583(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x138u);  /* 06022583 LEA ECX,dword ptr [ESI + 0x138] */
    c->eip = 0x6022583u; recomp_jump(c, 0x6022589u); return;
}

void fn_06022589(X86 *RECOMP_CTX c) {
    {   /* 06022589 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602258fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022589u; recomp_jump(c, 0x602258fu); return;
}

void fn_0602258f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x11cu);  /* 0602258f LEA ECX,dword ptr [ESI + 0x11c] */
    c->eip = 0x602258fu; recomp_jump(c, 0x6022595u); return;
}

void fn_06022595(X86 *RECOMP_CTX c) {
    {   /* 06022595 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602259bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022595u; recomp_jump(c, 0x602259bu); return;
}

void fn_0602259b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10cu);  /* 0602259b LEA ECX,dword ptr [ESI + 0x10c] */
    c->eip = 0x602259bu; recomp_jump(c, 0x60225a1u); return;
}

void fn_060225a1(X86 *RECOMP_CTX c) {
    {   /* 060225a1 CALL 0x601cf30 */
        c->r[4] -= 4; wr32(c->r[4], 0x60225a6u);
        recomp_call(c, 0x601cf30u);
    }
    c->eip = 0x60225a1u; recomp_jump(c, 0x60225a6u); return;
}

void fn_060225a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfcu);  /* 060225a6 LEA ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x60225a6u; recomp_jump(c, 0x60225acu); return;
}

void fn_060225ac(X86 *RECOMP_CTX c) {
    {   /* 060225ac CALL 0x6022480 */
        c->r[4] -= 4; wr32(c->r[4], 0x60225b1u);
        recomp_call(c, 0x6022480u);
    }
    c->eip = 0x60225acu; recomp_jump(c, 0x60225b1u); return;
}

void fn_060225b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe0u);  /* 060225b1 LEA ECX,dword ptr [ESI + 0xe0] */
    c->eip = 0x60225b1u; recomp_jump(c, 0x60225b7u); return;
}

void fn_060225b7(X86 *RECOMP_CTX c) {
    {   /* 060225b7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60225bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60225b7u; recomp_jump(c, 0x60225bdu); return;
}

void fn_060225bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc4u);  /* 060225bd LEA ECX,dword ptr [ESI + 0xc4] */
    c->eip = 0x60225bdu; recomp_jump(c, 0x60225c3u); return;
}

void fn_060225c3(X86 *RECOMP_CTX c) {
    {   /* 060225c3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60225c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60225c3u; recomp_jump(c, 0x60225c9u); return;
}

void fn_060225c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa8u);  /* 060225c9 LEA ECX,dword ptr [ESI + 0xa8] */
    c->eip = 0x60225c9u; recomp_jump(c, 0x60225cfu); return;
}

void fn_060225cf(X86 *RECOMP_CTX c) {
    {   /* 060225cf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60225d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60225cfu; recomp_jump(c, 0x60225d5u); return;
}

void fn_060225d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8cu);  /* 060225d5 LEA ECX,dword ptr [ESI + 0x8c] */
    c->eip = 0x60225d5u; recomp_jump(c, 0x60225dbu); return;
}

void fn_060225db(X86 *RECOMP_CTX c) {
    {   /* 060225db CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60225e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60225dbu; recomp_jump(c, 0x60225e1u); return;
}

void fn_060225e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x70u);  /* 060225e1 LEA ECX,dword ptr [ESI + 0x70] */
    c->eip = 0x60225e1u; recomp_jump(c, 0x60225e4u); return;
}

void fn_060225e4(X86 *RECOMP_CTX c) {
    {   /* 060225e4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60225eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60225e4u; recomp_jump(c, 0x60225eau); return;
}

void fn_060225ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x54u);  /* 060225ea LEA ECX,dword ptr [ESI + 0x54] */
    c->eip = 0x60225eau; recomp_jump(c, 0x60225edu); return;
}

void fn_060225ed(X86 *RECOMP_CTX c) {
    {   /* 060225ed CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60225f3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60225edu; recomp_jump(c, 0x60225f3u); return;
}

void fn_060225f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 060225f3 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x60225f3u; recomp_jump(c, 0x60225f6u); return;
}

void fn_060225f6(X86 *RECOMP_CTX c) {
    {   /* 060225f6 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60225fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60225f6u; recomp_jump(c, 0x60225fcu); return;
}

void fn_060225fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 060225fc LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x60225fcu; recomp_jump(c, 0x60225ffu); return;
}

void fn_060225ff(X86 *RECOMP_CTX c) {
    {   /* 060225ff CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022605u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60225ffu; recomp_jump(c, 0x6022605u); return;
}

void fn_06022605(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022605 MOV ECX,ESI */
    c->eip = 0x6022605u; recomp_jump(c, 0x6022607u); return;
}

void fn_06022607(X86 *RECOMP_CTX c) {
    {   /* 06022607 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6022607u; recomp_jump(c, 0x6022608u); return;
}

void fn_06022608(X86 *RECOMP_CTX c) {
L_06022608: ;
    {   /* 06022608 JMP dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        if (t_ >= 0x6022608u && t_ < 0x602260eu) {
        switch (t_) {
        case 0x6022608u: RECOMP_BACKEDGE(c); goto L_06022608;
        default: break;
        }
        }
        c->eip = 0x6022608u; recomp_jump(c, t_); return;
    }
}

void fn_06022610(X86 *RECOMP_CTX c) {
    {   /* 06022610 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022610u; recomp_jump(c, 0x6022611u); return;
}

void fn_06022611(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 06022611 MOV EBP,ESP */
    c->eip = 0x6022611u; recomp_jump(c, 0x6022613u); return;
}

void fn_06022613(X86 *RECOMP_CTX c) {
    c->r[0] = 0x133a8u;  /* 06022613 MOV EAX,0x133a8 */
    c->eip = 0x6022613u; recomp_jump(c, 0x6022618u); return;
}

void fn_06022618(X86 *RECOMP_CTX c) {
    {   /* 06022618 CALL 0x60d0430 */
        c->r[4] -= 4; wr32(c->r[4], 0x602261du);
        recomp_call(c, 0x60d0430u);
    }
    c->eip = 0x6022618u; recomp_jump(c, 0x602261du); return;
}

void fn_0602261d(X86 *RECOMP_CTX c) {
    {   /* 0602261d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602261du; recomp_jump(c, 0x602261eu); return;
}

void fn_0602261e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[1]));  /* 0602261e MOV dword ptr [EBP + -0x2c],ECX */
    c->eip = 0x602261eu; recomp_jump(c, 0x6022621u); return;
}

void fn_06022621(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60f2f20u);  /* 06022621 MOV ECX,dword ptr [0x60f2f20] */
    c->eip = 0x6022621u; recomp_jump(c, 0x6022627u); return;
}

void fn_06022627(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 06022627 MOV EAX,dword ptr [ECX] */
    c->eip = 0x6022627u; recomp_jump(c, 0x6022629u); return;
}

void fn_06022629(X86 *RECOMP_CTX c) {
    {   /* 06022629 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022629u; recomp_jump(c, 0x602262au); return;
}

void fn_0602262a(X86 *RECOMP_CTX c) {
    {   /* 0602262a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602262au; recomp_jump(c, 0x602262bu); return;
}

void fn_0602262b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x0u));  /* 0602262b MOV dword ptr [EBP + -0x44],0x0 */
    c->eip = 0x602262bu; recomp_jump(c, 0x6022632u); return;
}

void fn_06022632(X86 *RECOMP_CTX c) {
    {   /* 06022632 CALL dword ptr [EAX + 0x5c] */
        uint32_t t_ = rd32((c->r[0] + 0x5cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6022635u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022632u; recomp_jump(c, 0x6022635u); return;
}

void fn_06022635(X86 *RECOMP_CTX c) {
    {   /* 06022635 PUSH 0x60d7a18 */
        uint32_t v_ = 0x60d7a18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022635u; recomp_jump(c, 0x602263au); return;
}

void fn_0602263a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb720u);  /* 0602263a LEA ECX,dword ptr [EBP + -0x48e0] */
    c->eip = 0x602263au; recomp_jump(c, 0x6022640u); return;
}

void fn_06022640(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 06022640 MOV ESI,EAX */
    c->eip = 0x6022640u; recomp_jump(c, 0x6022642u); return;
}

void fn_06022642(X86 *RECOMP_CTX c) {
    {   /* 06022642 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022648u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022642u; recomp_jump(c, 0x6022648u); return;
}

void fn_06022648(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 06022648 MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x6022648u; recomp_jump(c, 0x602264eu); return;
}

void fn_0602264e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0602264e MOV EDX,dword ptr [ECX] */
    c->eip = 0x602264eu; recomp_jump(c, 0x6022650u); return;
}

void fn_06022650(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffb720u);  /* 06022650 LEA EAX,dword ptr [EBP + -0x48e0] */
    c->eip = 0x6022650u; recomp_jump(c, 0x6022656u); return;
}

void fn_06022656(X86 *RECOMP_CTX c) {
    {   /* 06022656 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022656u; recomp_jump(c, 0x6022657u); return;
}

void fn_06022657(X86 *RECOMP_CTX c) {
    {   /* 06022657 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x602265au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022657u; recomp_jump(c, 0x602265au); return;
}

void fn_0602265a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb720u);  /* 0602265a LEA ECX,dword ptr [EBP + -0x48e0] */
    c->eip = 0x602265au; recomp_jump(c, 0x6022660u); return;
}

void fn_06022660(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[0]));  /* 06022660 MOV dword ptr [EBP + -0x30],EAX */
    c->eip = 0x6022660u; recomp_jump(c, 0x6022663u); return;
}

void fn_06022663(X86 *RECOMP_CTX c) {
    {   /* 06022663 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022669u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022663u; recomp_jump(c, 0x6022669u); return;
}

void fn_06022669(X86 *RECOMP_CTX c) {
    {   /* 06022669 PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022669u; recomp_jump(c, 0x602266eu); return;
}

void fn_0602266e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb758u);  /* 0602266e LEA ECX,dword ptr [EBP + -0x48a8] */
    c->eip = 0x602266eu; recomp_jump(c, 0x6022674u); return;
}

void fn_06022674(X86 *RECOMP_CTX c) {
    {   /* 06022674 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602267au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022674u; recomp_jump(c, 0x602267au); return;
}

void fn_0602267a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 0602267a MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x602267au; recomp_jump(c, 0x6022680u); return;
}

void fn_06022680(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06022680 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6022680u; recomp_jump(c, 0x6022682u); return;
}

void fn_06022682(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffb758u);  /* 06022682 LEA EAX,dword ptr [EBP + -0x48a8] */
    c->eip = 0x6022682u; recomp_jump(c, 0x6022688u); return;
}

void fn_06022688(X86 *RECOMP_CTX c) {
    {   /* 06022688 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022688u; recomp_jump(c, 0x6022689u); return;
}

void fn_06022689(X86 *RECOMP_CTX c) {
    {   /* 06022689 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x602268cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022689u; recomp_jump(c, 0x602268cu); return;
}

void fn_0602268c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb758u);  /* 0602268c LEA ECX,dword ptr [EBP + -0x48a8] */
    c->eip = 0x602268cu; recomp_jump(c, 0x6022692u); return;
}

void fn_06022692(X86 *RECOMP_CTX c) {
    {   /* 06022692 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022698u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022692u; recomp_jump(c, 0x6022698u); return;
}

void fn_06022698(X86 *RECOMP_CTX c) {
    {   /* 06022698 PUSH 0x60d7afc */
        uint32_t v_ = 0x60d7afcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022698u; recomp_jump(c, 0x602269du); return;
}

void fn_0602269d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffd588u);  /* 0602269d LEA ECX,dword ptr [EBP + -0x2a78] */
    c->eip = 0x602269du; recomp_jump(c, 0x60226a3u); return;
}

void fn_060226a3(X86 *RECOMP_CTX c) {
    {   /* 060226a3 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60226a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60226a3u; recomp_jump(c, 0x60226a9u); return;
}

void fn_060226a9(X86 *RECOMP_CTX c) {
    {   /* 060226a9 PUSH 0x60d99f4 */
        uint32_t v_ = 0x60d99f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60226a9u; recomp_jump(c, 0x60226aeu); return;
}

void fn_060226ae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb790u);  /* 060226ae LEA ECX,dword ptr [EBP + -0x4870] */
    c->eip = 0x60226aeu; recomp_jump(c, 0x60226b4u); return;
}

void fn_060226b4(X86 *RECOMP_CTX c) {
    {   /* 060226b4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60226bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60226b4u; recomp_jump(c, 0x60226bau); return;
}

void fn_060226ba(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060226ba MOV EDX,dword ptr [ESI] */
    c->eip = 0x60226bau; recomp_jump(c, 0x60226bcu); return;
}

void fn_060226bc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffd588u);  /* 060226bc LEA EAX,dword ptr [EBP + -0x2a78] */
    c->eip = 0x60226bcu; recomp_jump(c, 0x60226c2u); return;
}

void fn_060226c2(X86 *RECOMP_CTX c) {
    {   /* 060226c2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60226c2u; recomp_jump(c, 0x60226c3u); return;
}

void fn_060226c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb790u);  /* 060226c3 LEA ECX,dword ptr [EBP + -0x4870] */
    c->eip = 0x60226c3u; recomp_jump(c, 0x60226c9u); return;
}

void fn_060226c9(X86 *RECOMP_CTX c) {
    {   /* 060226c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60226c9u; recomp_jump(c, 0x60226cau); return;
}

void fn_060226ca(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffb6bcu);  /* 060226ca LEA EAX,dword ptr [EBP + -0x4944] */
    c->eip = 0x60226cau; recomp_jump(c, 0x60226d0u); return;
}

void fn_060226d0(X86 *RECOMP_CTX c) {
    {   /* 060226d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60226d0u; recomp_jump(c, 0x60226d1u); return;
}

void fn_060226d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060226d1 MOV ECX,ESI */
    c->eip = 0x60226d1u; recomp_jump(c, 0x60226d3u); return;
}

void fn_060226d3(X86 *RECOMP_CTX c) {
    {   /* 060226d3 CALL dword ptr [EDX + 0x238] */
        uint32_t t_ = rd32((c->r[2] + 0x238u));
        c->r[4] -= 4; wr32(c->r[4], 0x60226d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60226d3u; recomp_jump(c, 0x60226d9u); return;
}

void fn_060226d9(X86 *RECOMP_CTX c) {
    {   /* 060226d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60226d9u; recomp_jump(c, 0x60226dau); return;
}

void fn_060226da(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f6b88u;  /* 060226da MOV ECX,0x60f6b88 */
    c->eip = 0x60226dau; recomp_jump(c, 0x60226dfu); return;
}

void fn_060226df(X86 *RECOMP_CTX c) {
    {   /* 060226df CALL dword ptr [0x60d715c] */
        uint32_t t_ = rd32(0x60d715cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60226e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60226dfu; recomp_jump(c, 0x60226e5u); return;
}

void fn_060226e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb6bcu);  /* 060226e5 LEA ECX,dword ptr [EBP + -0x4944] */
    c->eip = 0x60226e5u; recomp_jump(c, 0x60226ebu); return;
}

void fn_060226eb(X86 *RECOMP_CTX c) {
    {   /* 060226eb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60226f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60226ebu; recomp_jump(c, 0x60226f1u); return;
}

void fn_060226f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb790u);  /* 060226f1 LEA ECX,dword ptr [EBP + -0x4870] */
    c->eip = 0x60226f1u; recomp_jump(c, 0x60226f7u); return;
}

void fn_060226f7(X86 *RECOMP_CTX c) {
    {   /* 060226f7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60226fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60226f7u; recomp_jump(c, 0x60226fdu); return;
}

void fn_060226fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffd588u);  /* 060226fd LEA ECX,dword ptr [EBP + -0x2a78] */
    c->eip = 0x60226fdu; recomp_jump(c, 0x6022703u); return;
}

void fn_06022703(X86 *RECOMP_CTX c) {
    {   /* 06022703 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022709u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022703u; recomp_jump(c, 0x6022709u); return;
}

void fn_06022709(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 06022709 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x6022709u; recomp_jump(c, 0x602270cu); return;
}

void fn_0602270c(X86 *RECOMP_CTX c) {
    {   /* 0602270c TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602270cu; recomp_jump(c, 0x602270eu); return;
}

void fn_0602270e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0602270e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x602270eu; recomp_jump(c, 0x6022711u); return;
}

void fn_06022711(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6022711u; recomp_jump(c, 0x6022718u); return; }  /* 06022711 JL 0x6022718 */
    c->eip = 0x6022711u; recomp_jump(c, 0x6022713u); return;
}

void fn_06022713(X86 *RECOMP_CTX c) {
    {   /* 06022713 CMP EBX,dword ptr [EAX + 0x4] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[0] + 0x4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022713u; recomp_jump(c, 0x6022716u); return;
}

void fn_06022716(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6022716u; recomp_jump(c, 0x6022719u); return; }  /* 06022716 JL 0x6022719 */
    c->eip = 0x6022716u; recomp_jump(c, 0x6022718u); return;
}

void fn_06022718(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06022718 INT3 */
}

void fn_06022719(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06022719 MOV ECX,EBX */
    c->eip = 0x6022719u; recomp_jump(c, 0x602271bu); return;
}

void fn_0602271b(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x5u);  /* 0602271b SHL ECX,0x5 */
    c->eip = 0x602271bu; recomp_jump(c, 0x602271eu); return;
}

void fn_0602271e(X86 *RECOMP_CTX c) {
    {   /* 0602271e ADD ECX,dword ptr [EAX] */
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
    c->eip = 0x602271eu; recomp_jump(c, 0x6022720u); return;
}

void fn_06022720(X86 *RECOMP_CTX c) {
    {   /* 06022720 CALL 0x608b430 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022725u);
        recomp_call(c, 0x608b430u);
    }
    c->eip = 0x6022720u; recomp_jump(c, 0x6022725u); return;
}

void fn_06022725(X86 *RECOMP_CTX c) {
    {   /* 06022725 CMP byte ptr [EAX],0xff */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x6022725u; recomp_jump(c, 0x6022728u); return;
}

void fn_06022728(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6022728u; recomp_jump(c, 0x602272fu); return; }  /* 06022728 JE 0x602272f */
    c->eip = 0x6022728u; recomp_jump(c, 0x602272au); return;
}

void fn_0602272a(X86 *RECOMP_CTX c) {
    {   /* 0602272a ADD EAX,0x1 */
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
    c->eip = 0x602272au; recomp_jump(c, 0x602272du); return;
}

void fn_0602272d(X86 *RECOMP_CTX c) {
    c->eip = 0x602272du; recomp_jump(c, 0x6022732u); return;  /* 0602272d JMP 0x6022732 */
}

void fn_0602272f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0xcu));  /* 0602272f MOV EAX,dword ptr [EAX + 0xc] */
    c->eip = 0x602272fu; recomp_jump(c, 0x6022732u); return;
}

void fn_06022732(X86 *RECOMP_CTX c) {
    {   /* 06022732 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022732u; recomp_jump(c, 0x6022733u); return;
}

void fn_06022733(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 06022733 LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x6022733u; recomp_jump(c, 0x6022739u); return;
}

void fn_06022739(X86 *RECOMP_CTX c) {
    {   /* 06022739 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602273fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022739u; recomp_jump(c, 0x602273fu); return;
}

void fn_0602273f(X86 *RECOMP_CTX c) {
    {   /* 0602273f PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602273fu; recomp_jump(c, 0x6022744u); return;
}

void fn_06022744(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 06022744 LEA ECX,dword ptr [EBP + -0xe4] */
    c->eip = 0x6022744u; recomp_jump(c, 0x602274au); return;
}

void fn_0602274a(X86 *RECOMP_CTX c) {
    {   /* 0602274a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022750u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602274au; recomp_jump(c, 0x6022750u); return;
}

void fn_06022750(X86 *RECOMP_CTX c) {
    {   /* 06022750 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022750u; recomp_jump(c, 0x6022755u); return;
}

void fn_06022755(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 06022755 LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x6022755u; recomp_jump(c, 0x602275bu); return;
}

void fn_0602275b(X86 *RECOMP_CTX c) {
    {   /* 0602275b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022761u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602275bu; recomp_jump(c, 0x6022761u); return;
}

void fn_06022761(X86 *RECOMP_CTX c) {
    {   /* 06022761 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022761u; recomp_jump(c, 0x6022766u); return;
}

void fn_06022766(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 06022766 LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0x6022766u; recomp_jump(c, 0x602276cu); return;
}

void fn_0602276c(X86 *RECOMP_CTX c) {
    {   /* 0602276c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022772u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602276cu; recomp_jump(c, 0x6022772u); return;
}

void fn_06022772(X86 *RECOMP_CTX c) {
    {   /* 06022772 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022772u; recomp_jump(c, 0x6022777u); return;
}

void fn_06022777(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 06022777 LEA ECX,dword ptr [EBP + -0xc8] */
    c->eip = 0x6022777u; recomp_jump(c, 0x602277du); return;
}

void fn_0602277d(X86 *RECOMP_CTX c) {
    {   /* 0602277d CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022783u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602277du; recomp_jump(c, 0x6022783u); return;
}

void fn_06022783(X86 *RECOMP_CTX c) {
    {   /* 06022783 PUSH 0x60f8430 */
        uint32_t v_ = 0x60f8430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022783u; recomp_jump(c, 0x6022788u); return;
}

void fn_06022788(X86 *RECOMP_CTX c) {
    {   /* 06022788 PUSH 0x60f8330 */
        uint32_t v_ = 0x60f8330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022788u; recomp_jump(c, 0x602278du); return;
}

void fn_0602278d(X86 *RECOMP_CTX c) {
    {   /* 0602278d PUSH 0x60f8230 */
        uint32_t v_ = 0x60f8230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602278du; recomp_jump(c, 0x6022792u); return;
}

void fn_06022792(X86 *RECOMP_CTX c) {
    {   /* 06022792 PUSH 0x60f8130 */
        uint32_t v_ = 0x60f8130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022792u; recomp_jump(c, 0x6022797u); return;
}

void fn_06022797(X86 *RECOMP_CTX c) {
    {   /* 06022797 PUSH 0x60d99e8 */
        uint32_t v_ = 0x60d99e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022797u; recomp_jump(c, 0x602279cu); return;
}

void fn_0602279c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff00u);  /* 0602279c LEA ECX,dword ptr [EBP + -0x100] */
    c->eip = 0x602279cu; recomp_jump(c, 0x60227a2u); return;
}

void fn_060227a2(X86 *RECOMP_CTX c) {
    {   /* 060227a2 CALL dword ptr [0x60d718c] */
        uint32_t t_ = rd32(0x60d718cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60227a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60227a2u; recomp_jump(c, 0x60227a8u); return;
}

void fn_060227a8(X86 *RECOMP_CTX c) {
    {   /* 060227a8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60227a8u; recomp_jump(c, 0x60227a9u); return;
}

void fn_060227a9(X86 *RECOMP_CTX c) {
    {   /* 060227a9 CALL dword ptr [0x60d7204] */
        uint32_t t_ = rd32(0x60d7204u);
        c->r[4] -= 4; wr32(c->r[4], 0x60227afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60227a9u; recomp_jump(c, 0x60227afu); return;
}

void fn_060227af(X86 *RECOMP_CTX c) {
    {   /* 060227af ADD ESP,0x18 */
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
    c->eip = 0x60227afu; recomp_jump(c, 0x60227b2u); return;
}

void fn_060227b2(X86 *RECOMP_CTX c) {
    {   /* 060227b2 PUSH 0x60f8130 */
        uint32_t v_ = 0x60f8130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60227b2u; recomp_jump(c, 0x60227b7u); return;
}

void fn_060227b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff1cu);  /* 060227b7 LEA ECX,dword ptr [EBP + -0xe4] */
    c->eip = 0x60227b7u; recomp_jump(c, 0x60227bdu); return;
}

void fn_060227bd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 060227bd MOV EDI,EAX */
    c->eip = 0x60227bdu; recomp_jump(c, 0x60227bfu); return;
}

void fn_060227bf(X86 *RECOMP_CTX c) {
    {   /* 060227bf CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60227c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60227bfu; recomp_jump(c, 0x60227c5u); return;
}

void fn_060227c5(X86 *RECOMP_CTX c) {
    {   /* 060227c5 CMP EDI,0x1 */
        uint32_t a_ = c->r[7], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60227c5u; recomp_jump(c, 0x60227c8u); return;
}

void fn_060227c8(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60227c8u; recomp_jump(c, 0x60227dbu); return; }  /* 060227c8 JLE 0x60227db */
    c->eip = 0x60227c8u; recomp_jump(c, 0x60227cau); return;
}

void fn_060227ca(X86 *RECOMP_CTX c) {
    {   /* 060227ca PUSH 0x60f8230 */
        uint32_t v_ = 0x60f8230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60227cau; recomp_jump(c, 0x60227cfu); return;
}

void fn_060227cf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff70u);  /* 060227cf LEA ECX,dword ptr [EBP + -0x90] */
    c->eip = 0x60227cfu; recomp_jump(c, 0x60227d5u); return;
}

void fn_060227d5(X86 *RECOMP_CTX c) {
    {   /* 060227d5 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60227dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60227d5u; recomp_jump(c, 0x60227dbu); return;
}

void fn_060227db(X86 *RECOMP_CTX c) {
    {   /* 060227db CMP EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60227dbu; recomp_jump(c, 0x60227deu); return;
}

void fn_060227de(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60227deu; recomp_jump(c, 0x60227f1u); return; }  /* 060227de JLE 0x60227f1 */
    c->eip = 0x60227deu; recomp_jump(c, 0x60227e0u); return;
}

void fn_060227e0(X86 *RECOMP_CTX c) {
    {   /* 060227e0 PUSH 0x60f8330 */
        uint32_t v_ = 0x60f8330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60227e0u; recomp_jump(c, 0x60227e5u); return;
}

void fn_060227e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff54u);  /* 060227e5 LEA ECX,dword ptr [EBP + -0xac] */
    c->eip = 0x60227e5u; recomp_jump(c, 0x60227ebu); return;
}

void fn_060227eb(X86 *RECOMP_CTX c) {
    {   /* 060227eb CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60227f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60227ebu; recomp_jump(c, 0x60227f1u); return;
}

void fn_060227f1(X86 *RECOMP_CTX c) {
    {   /* 060227f1 CMP EDI,0x3 */
        uint32_t a_ = c->r[7], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60227f1u; recomp_jump(c, 0x60227f4u); return;
}

void fn_060227f4(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x60227f4u; recomp_jump(c, 0x6022807u); return; }  /* 060227f4 JLE 0x6022807 */
    c->eip = 0x60227f4u; recomp_jump(c, 0x60227f6u); return;
}

void fn_060227f6(X86 *RECOMP_CTX c) {
    {   /* 060227f6 PUSH 0x60f8430 */
        uint32_t v_ = 0x60f8430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60227f6u; recomp_jump(c, 0x60227fbu); return;
}

void fn_060227fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff38u);  /* 060227fb LEA ECX,dword ptr [EBP + -0xc8] */
    c->eip = 0x60227fbu; recomp_jump(c, 0x6022801u); return;
}

void fn_06022801(X86 *RECOMP_CTX c) {
    {   /* 06022801 CALL dword ptr [0x60d712c] */
        uint32_t t_ = rd32(0x60d712cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6022807u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022801u; recomp_jump(c, 0x6022807u); return;
}

void fn_06022807(X86 *RECOMP_CTX c) {
    {   /* 06022807 PUSH 0x60f8130 */
        uint32_t v_ = 0x60f8130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022807u; recomp_jump(c, 0x602280cu); return;
}

void fn_0602280c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0602280c LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x602280cu; recomp_jump(c, 0x602280fu); return;
}

void fn_0602280f(X86 *RECOMP_CTX c) {
    {   /* 0602280f CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022814u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x602280fu; recomp_jump(c, 0x6022814u); return;
}

void fn_06022814(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 06022814 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x6022814u; recomp_jump(c, 0x6022817u); return;
}

void fn_06022817(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xffffffffu);  /* 06022817 LEA EAX,dword ptr [EBX + -0x1] */
    c->eip = 0x6022817u; recomp_jump(c, 0x602281au); return;
}

void fn_0602281a(X86 *RECOMP_CTX c) {
    {   /* 0602281a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602281au; recomp_jump(c, 0x602281cu); return;
}

void fn_0602281c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x602281cu; recomp_jump(c, 0x6022823u); return; }  /* 0602281c JL 0x6022823 */
    c->eip = 0x602281cu; recomp_jump(c, 0x602281eu); return;
}

void fn_0602281e(X86 *RECOMP_CTX c) {
    {   /* 0602281e CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x602281eu; recomp_jump(c, 0x6022821u); return;
}

void fn_06022821(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6022821u; recomp_jump(c, 0x6022824u); return; }  /* 06022821 JL 0x6022824 */
    c->eip = 0x6022821u; recomp_jump(c, 0x6022823u); return;
}

void fn_06022823(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06022823 INT3 */
}

void fn_06022824(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06022824 SHL EAX,0x5 */
    c->eip = 0x6022824u; recomp_jump(c, 0x6022827u); return;
}

void fn_06022827(X86 *RECOMP_CTX c) {
    {   /* 06022827 ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x6022827u; recomp_jump(c, 0x6022829u); return;
}

void fn_06022829(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06022829 MOV ECX,EAX */
    c->eip = 0x6022829u; recomp_jump(c, 0x602282bu); return;
}

void fn_0602282b(X86 *RECOMP_CTX c) {
    {   /* 0602282b CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022830u);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x602282bu; recomp_jump(c, 0x6022830u); return;
}

void fn_06022830(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 06022830 FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x6022830u; recomp_jump(c, 0x6022833u); return;
}

void fn_06022833(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 06022833 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x6022833u; recomp_jump(c, 0x6022837u); return;
}

void fn_06022837(X86 *RECOMP_CTX c) {
    {   /* 06022837 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022837u; recomp_jump(c, 0x602283au); return;
}

void fn_0602283a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0602283a MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x602283au; recomp_jump(c, 0x602283du); return;
}

void fn_0602283d(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 0602283d FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x602283du; recomp_jump(c, 0x6022840u); return;
}

void fn_06022840(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[3] + 0xfffffffeu);  /* 06022840 LEA EAX,dword ptr [EBX + -0x2] */
    c->eip = 0x6022840u; recomp_jump(c, 0x6022843u); return;
}

void fn_06022843(X86 *RECOMP_CTX c) {
    {   /* 06022843 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022843u; recomp_jump(c, 0x6022845u); return;
}

void fn_06022845(X86 *RECOMP_CTX c) {
    {   /* 06022845 FISTP dword ptr [EBP + -0x34] */
        wr32((c->r[5] + 0xffffffccu), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6022845u; recomp_jump(c, 0x6022848u); return;
}

void fn_06022848(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 06022848 FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x6022848u; recomp_jump(c, 0x602284bu); return;
}

void fn_0602284b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x602284bu; recomp_jump(c, 0x6022852u); return; }  /* 0602284b JL 0x6022852 */
    c->eip = 0x602284bu; recomp_jump(c, 0x602284du); return;
}

void fn_0602284d(X86 *RECOMP_CTX c) {
    {   /* 0602284d CMP EAX,dword ptr [EDI + 0x4] */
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
    c->eip = 0x602284du; recomp_jump(c, 0x6022850u); return;
}

void fn_06022850(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x6022850u; recomp_jump(c, 0x6022853u); return; }  /* 06022850 JL 0x6022853 */
    c->eip = 0x6022850u; recomp_jump(c, 0x6022852u); return;
}

void fn_06022852(X86 *RECOMP_CTX c) {
    recomp_int(c, 3u);  /* 06022852 INT3 */
}

void fn_06022853(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x5u);  /* 06022853 SHL EAX,0x5 */
    c->eip = 0x6022853u; recomp_jump(c, 0x6022856u); return;
}

void fn_06022856(X86 *RECOMP_CTX c) {
    {   /* 06022856 ADD EAX,dword ptr [EDI] */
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
    c->eip = 0x6022856u; recomp_jump(c, 0x6022858u); return;
}

void fn_06022858(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06022858 MOV ECX,EAX */
    c->eip = 0x6022858u; recomp_jump(c, 0x602285au); return;
}

void fn_0602285a(X86 *RECOMP_CTX c) {
    {   /* 0602285a CALL 0x608b570 */
        c->r[4] -= 4; wr32(c->r[4], 0x602285fu);
        recomp_call(c, 0x608b570u);
    }
    c->eip = 0x602285au; recomp_jump(c, 0x602285fu); return;
}

void fn_0602285f(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xau), c->fpu_cw);  /* 0602285f FNSTCW word ptr [EBP + 0xa] */
    c->eip = 0x602285fu; recomp_jump(c, 0x6022862u); return;
}

void fn_06022862(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xau)));  /* 06022862 MOVZX EAX,word ptr [EBP + 0xa] */
    c->eip = 0x6022862u; recomp_jump(c, 0x6022866u); return;
}

void fn_06022866(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 06022866 MOV ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6022866u; recomp_jump(c, 0x6022869u); return;
}

void fn_06022869(X86 *RECOMP_CTX c) {
    {   /* 06022869 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022869u; recomp_jump(c, 0x602286cu); return;
}

void fn_0602286c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0602286c MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x602286cu; recomp_jump(c, 0x602286fu); return;
}

void fn_0602286f(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0x10u)));  /* 0602286f FLDCW word ptr [EBP + 0x10] */
    c->eip = 0x602286fu; recomp_jump(c, 0x6022872u); return;
}

void fn_06022872(X86 *RECOMP_CTX c) {
    {   /* 06022872 FISTP dword ptr [EBP + 0x10] */
        wr32((c->r[5] + 0x10u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x6022872u; recomp_jump(c, 0x6022875u); return;
}

void fn_06022875(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06022875 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6022875u; recomp_jump(c, 0x6022878u); return;
}

void fn_06022878(X86 *RECOMP_CTX c) {
    {   /* 06022878 CMP EAX,-0x1 */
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
    c->eip = 0x6022878u; recomp_jump(c, 0x602287bu); return;
}

void fn_0602287b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[1]);  /* 0602287b LEA EDX,dword ptr [EAX + ECX*0x1] */
    c->eip = 0x602287bu; recomp_jump(c, 0x602287eu); return;
}

void fn_0602287e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 0602287e MOV dword ptr [EBP + -0x38],EDX */
    c->eip = 0x602287eu; recomp_jump(c, 0x6022881u); return;
}

void fn_06022881(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xau)));  /* 06022881 FLDCW word ptr [EBP + 0xa] */
    c->eip = 0x6022881u; recomp_jump(c, 0x6022884u); return;
}

void fn_06022884(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022884u; recomp_jump(c, 0x602288fu); return; }  /* 06022884 JNE 0x602288f */
    c->eip = 0x6022884u; recomp_jump(c, 0x6022886u); return;
}

void fn_06022886(X86 *RECOMP_CTX c) {
    {   /* 06022886 ADD ECX,0x1869f */
        uint32_t a_ = c->r[1], b_ = 0x1869fu;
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
    c->eip = 0x6022886u; recomp_jump(c, 0x602288cu); return;
}

void fn_0602288c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[1]));  /* 0602288c MOV dword ptr [EBP + -0x38],ECX */
    c->eip = 0x602288cu; recomp_jump(c, 0x602288fu); return;
}

void fn_0602288f(X86 *RECOMP_CTX c) {
    {   /* 0602288f XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602288fu; recomp_jump(c, 0x6022891u); return;
}

void fn_06022891(X86 *RECOMP_CTX c) {
    {   /* 06022891 PUSH 0x60d99e0 */
        uint32_t v_ = 0x60d99e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022891u; recomp_jump(c, 0x6022896u); return;
}

void fn_06022896(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd78u);  /* 06022896 LEA ECX,dword ptr [EBP + -0x288] */
    c->eip = 0x6022896u; recomp_jump(c, 0x602289cu); return;
}

void fn_0602289c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 0602289c MOV dword ptr [EBP + 0x10],EDI */
    c->eip = 0x602289cu; recomp_jump(c, 0x602289fu); return;
}

void fn_0602289f(X86 *RECOMP_CTX c) {
    {   /* 0602289f CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60228a4u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x602289fu; recomp_jump(c, 0x60228a4u); return;
}

void fn_060228a4(X86 *RECOMP_CTX c) {
    {   /* 060228a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60228a4u; recomp_jump(c, 0x60228a5u); return;
}

void fn_060228a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 060228a5 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x60228a5u; recomp_jump(c, 0x60228a8u); return;
}

void fn_060228a8(X86 *RECOMP_CTX c) {
    {   /* 060228a8 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x60228adu);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x60228a8u; recomp_jump(c, 0x60228adu); return;
}

void fn_060228ad(X86 *RECOMP_CTX c) {
    {   /* 060228ad CMP byte ptr [EBP + -0x288],0xff */
        uint32_t ad_ = (c->r[5] + 0xfffffd78u);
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
    c->eip = 0x60228adu; recomp_jump(c, 0x60228b4u); return;
}

void fn_060228b4(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 060228b4 MOV BL,AL */
    c->eip = 0x60228b4u; recomp_jump(c, 0x60228b6u); return;
}

void fn_060228b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60228b6u; recomp_jump(c, 0x60228c7u); return; }  /* 060228b6 JNE 0x60228c7 */
    c->eip = 0x60228b6u; recomp_jump(c, 0x60228b8u); return;
}

void fn_060228b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffd84u));  /* 060228b8 MOV EAX,dword ptr [EBP + -0x27c] */
    c->eip = 0x60228b8u; recomp_jump(c, 0x60228beu); return;
}

void fn_060228be(X86 *RECOMP_CTX c) {
    {   /* 060228be PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60228beu; recomp_jump(c, 0x60228bfu); return;
}

void fn_060228bf(X86 *RECOMP_CTX c) {
    {   /* 060228bf CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60228c4u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x60228bfu; recomp_jump(c, 0x60228c4u); return;
}

void fn_060228c4(X86 *RECOMP_CTX c) {
    {   /* 060228c4 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60228c4u; recomp_jump(c, 0x60228c7u); return;
}

void fn_060228c7(X86 *RECOMP_CTX c) {
    {   /* 060228c7 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60228c7u; recomp_jump(c, 0x60228c9u); return;
}

void fn_060228c9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60228c9u; recomp_jump(c, 0x6022b52u); return; }  /* 060228c9 JE 0x6022b52 */
    c->eip = 0x60228c9u; recomp_jump(c, 0x60228cfu); return;
}

void fn_060228cf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 060228cf MOV EDX,dword ptr [ESI] */
    c->eip = 0x60228cfu; recomp_jump(c, 0x60228d1u); return;
}

void fn_060228d1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060228d1 MOV ECX,ESI */
    c->eip = 0x60228d1u; recomp_jump(c, 0x60228d3u); return;
}

void fn_060228d3(X86 *RECOMP_CTX c) {
    {   /* 060228d3 CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x60228d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60228d3u; recomp_jump(c, 0x60228d9u); return;
}

void fn_060228d9(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 060228d9 MOV EBX,EAX */
    c->eip = 0x60228d9u; recomp_jump(c, 0x60228dbu); return;
}

void fn_060228db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 060228db MOV EAX,dword ptr [EBX] */
    c->eip = 0x60228dbu; recomp_jump(c, 0x60228ddu); return;
}

void fn_060228dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060228dd MOV ECX,EBX */
    c->eip = 0x60228ddu; recomp_jump(c, 0x60228dfu); return;
}

void fn_060228df(X86 *RECOMP_CTX c) {
    {   /* 060228df CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x60228e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60228dfu; recomp_jump(c, 0x60228e2u); return;
}

void fn_060228e2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060228e2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60228e2u; recomp_jump(c, 0x60228e5u); return;
}

void fn_060228e5(X86 *RECOMP_CTX c) {
    {   /* 060228e5 CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60228eau);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x60228e5u; recomp_jump(c, 0x60228eau); return;
}

void fn_060228ea(X86 *RECOMP_CTX c) {
    {   /* 060228ea PUSH 0x60d7d54 */
        uint32_t v_ = 0x60d7d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60228eau; recomp_jump(c, 0x60228efu); return;
}

void fn_060228ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffcff4u);  /* 060228ef LEA ECX,dword ptr [EBP + -0x300c] */
    c->eip = 0x60228efu; recomp_jump(c, 0x60228f5u); return;
}

void fn_060228f5(X86 *RECOMP_CTX c) {
    {   /* 060228f5 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60228fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60228f5u; recomp_jump(c, 0x60228fbu); return;
}

void fn_060228fb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x60efe94u);  /* 060228fb MOV ECX,dword ptr [0x60efe94] */
    c->eip = 0x60228fbu; recomp_jump(c, 0x6022901u); return;
}

void fn_06022901(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 06022901 MOV EDX,dword ptr [ECX] */
    c->eip = 0x6022901u; recomp_jump(c, 0x6022903u); return;
}

void fn_06022903(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffcff4u);  /* 06022903 LEA EAX,dword ptr [EBP + -0x300c] */
    c->eip = 0x6022903u; recomp_jump(c, 0x6022909u); return;
}

void fn_06022909(X86 *RECOMP_CTX c) {
    {   /* 06022909 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022909u; recomp_jump(c, 0x602290au); return;
}

void fn_0602290a(X86 *RECOMP_CTX c) {
    {   /* 0602290a CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x602290du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602290au; recomp_jump(c, 0x602290du); return;
}

void fn_0602290d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffcff4u);  /* 0602290d LEA ECX,dword ptr [EBP + -0x300c] */
    c->eip = 0x602290du; recomp_jump(c, 0x6022913u); return;
}

void fn_06022913(X86 *RECOMP_CTX c) {
    {   /* 06022913 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022919u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022913u; recomp_jump(c, 0x6022919u); return;
}

void fn_06022919(X86 *RECOMP_CTX c) {
    {   /* 06022919 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022919u; recomp_jump(c, 0x602291bu); return;
}

void fn_0602291b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffe78u);  /* 0602291b LEA EAX,dword ptr [EBP + -0x188] */
    c->eip = 0x602291bu; recomp_jump(c, 0x6022921u); return;
}

void fn_06022921(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe7cu), (uint32_t)(c->r[7]));  /* 06022921 MOV dword ptr [EBP + -0x184],EDI */
    c->eip = 0x6022921u; recomp_jump(c, 0x6022927u); return;
}

void fn_06022927(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe80u), (uint32_t)(c->r[7]));  /* 06022927 MOV dword ptr [EBP + -0x180],EDI */
    c->eip = 0x6022927u; recomp_jump(c, 0x602292du); return;
}

void fn_0602292d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffe84u), (uint32_t)(c->r[7]));  /* 0602292d MOV dword ptr [EBP + -0x17c],EDI */
    c->eip = 0x602292du; recomp_jump(c, 0x6022933u); return;
}

void fn_06022933(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06022933 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6022933u; recomp_jump(c, 0x6022935u); return;
}

void fn_06022935(X86 *RECOMP_CTX c) {
    {   /* 06022935 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022935u; recomp_jump(c, 0x6022936u); return;
}

void fn_06022936(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022936 MOV ECX,ESI */
    c->eip = 0x6022936u; recomp_jump(c, 0x6022938u); return;
}

void fn_06022938(X86 *RECOMP_CTX c) {
    {   /* 06022938 CALL dword ptr [EDX + 0xfc] */
        uint32_t t_ = rd32((c->r[2] + 0xfcu));
        c->r[4] -= 4; wr32(c->r[4], 0x602293eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022938u; recomp_jump(c, 0x602293eu); return;
}

void fn_0602293e(X86 *RECOMP_CTX c) {
    {   /* 0602293e TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602293eu; recomp_jump(c, 0x6022940u); return;
}

void fn_06022940(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022940u; recomp_jump(c, 0x602299cu); return; }  /* 06022940 JNE 0x602299c */
    c->eip = 0x6022940u; recomp_jump(c, 0x6022942u); return;
}

void fn_06022942(X86 *RECOMP_CTX c) {
    {   /* 06022942 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022942u; recomp_jump(c, 0x6022943u); return;
}

void fn_06022943(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022943 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022943u; recomp_jump(c, 0x6022946u); return;
}

void fn_06022946(X86 *RECOMP_CTX c) {
    {   /* 06022946 CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x602294bu);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6022946u; recomp_jump(c, 0x602294bu); return;
}

void fn_0602294b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 0602294b MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602294bu; recomp_jump(c, 0x602294eu); return;
}

void fn_0602294e(X86 *RECOMP_CTX c) {
    {   /* 0602294e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602294eu; recomp_jump(c, 0x602294fu); return;
}

void fn_0602294f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff674u);  /* 0602294f LEA ECX,dword ptr [EBP + -0x98c] */
    c->eip = 0x602294fu; recomp_jump(c, 0x6022955u); return;
}

void fn_06022955(X86 *RECOMP_CTX c) {
    {   /* 06022955 CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x602295au);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6022955u; recomp_jump(c, 0x602295au); return;
}

void fn_0602295a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 0602295a MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x602295au; recomp_jump(c, 0x602295du); return;
}

void fn_0602295d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff674u);  /* 0602295d LEA EDX,dword ptr [EBP + -0x98c] */
    c->eip = 0x602295du; recomp_jump(c, 0x6022963u); return;
}

void fn_06022963(X86 *RECOMP_CTX c) {
    {   /* 06022963 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022963u; recomp_jump(c, 0x6022964u); return;
}

void fn_06022964(X86 *RECOMP_CTX c) {
    {   /* 06022964 CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022969u);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6022964u; recomp_jump(c, 0x6022969u); return;
}

void fn_06022969(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff674u);  /* 06022969 LEA ECX,dword ptr [EBP + -0x98c] */
    c->eip = 0x6022969u; recomp_jump(c, 0x602296fu); return;
}

void fn_0602296f(X86 *RECOMP_CTX c) {
    {   /* 0602296f CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022974u);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x602296fu; recomp_jump(c, 0x6022974u); return;
}

void fn_06022974(X86 *RECOMP_CTX c) {
    {   /* 06022974 CMP byte ptr [EBP + -0x984],0xff */
        uint32_t ad_ = (c->r[5] + 0xfffff67cu);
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
    c->eip = 0x6022974u; recomp_jump(c, 0x602297bu); return;
}

void fn_0602297b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602297bu; recomp_jump(c, 0x602298cu); return; }  /* 0602297b JNE 0x602298c */
    c->eip = 0x602297bu; recomp_jump(c, 0x602297du); return;
}

void fn_0602297d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffff688u));  /* 0602297d MOV EAX,dword ptr [EBP + -0x978] */
    c->eip = 0x602297du; recomp_jump(c, 0x6022983u); return;
}

void fn_06022983(X86 *RECOMP_CTX c) {
    {   /* 06022983 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022983u; recomp_jump(c, 0x6022984u); return;
}

void fn_06022984(X86 *RECOMP_CTX c) {
    {   /* 06022984 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022989u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6022984u; recomp_jump(c, 0x6022989u); return;
}

void fn_06022989(X86 *RECOMP_CTX c) {
    {   /* 06022989 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022989u; recomp_jump(c, 0x602298cu); return;
}

void fn_0602298c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffe78u);  /* 0602298c LEA ECX,dword ptr [EBP + -0x188] */
    c->eip = 0x602298cu; recomp_jump(c, 0x6022992u); return;
}

void fn_06022992(X86 *RECOMP_CTX c) {
    {   /* 06022992 CALL 0x601fe20 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022997u);
        recomp_call(c, 0x601fe20u);
    }
    c->eip = 0x6022992u; recomp_jump(c, 0x6022997u); return;
}

void fn_06022997(X86 *RECOMP_CTX c) {
    c->eip = 0x6022997u; recomp_jump(c, 0x6023ea4u); return;  /* 06022997 JMP 0x6023ea4 */
}

void fn_0602299c(X86 *RECOMP_CTX c) {
    {   /* 0602299c XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602299cu; recomp_jump(c, 0x602299eu); return;
}

void fn_0602299e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0602299e MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x602299eu; recomp_jump(c, 0x60229a1u); return;
}

void fn_060229a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffe7cu));  /* 060229a1 MOV EAX,dword ptr [EBP + -0x184] */
    c->eip = 0x60229a1u; recomp_jump(c, 0x60229a7u); return;
}

void fn_060229a7(X86 *RECOMP_CTX c) {
    {   /* 060229a7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60229a7u; recomp_jump(c, 0x60229a9u); return;
}

void fn_060229a9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60229a9u; recomp_jump(c, 0x6022b05u); return; }  /* 060229a9 JE 0x6022b05 */
    c->eip = 0x60229a9u; recomp_jump(c, 0x60229afu); return;
}

void fn_060229af(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffe80u));  /* 060229af MOV ECX,dword ptr [EBP + -0x180] */
    c->eip = 0x60229afu; recomp_jump(c, 0x60229b5u); return;
}

void fn_060229b5(X86 *RECOMP_CTX c) {
    {   /* 060229b5 SUB ECX,EAX */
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
    c->eip = 0x60229b5u; recomp_jump(c, 0x60229b7u); return;
}

void fn_060229b7(X86 *RECOMP_CTX c) {
    c->r[0] = 0x88888889u;  /* 060229b7 MOV EAX,0x88888889 */
    c->eip = 0x60229b7u; recomp_jump(c, 0x60229bcu); return;
}

void fn_060229bc(X86 *RECOMP_CTX c) {
    imul32(c, (uint32_t)(c->r[1]));  /* 060229bc IMUL ECX */
    c->eip = 0x60229bcu; recomp_jump(c, 0x60229beu); return;
}

void fn_060229be(X86 *RECOMP_CTX c) {
    {   /* 060229be ADD EDX,ECX */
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
    c->eip = 0x60229beu; recomp_jump(c, 0x60229c0u); return;
}

void fn_060229c0(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x5u);  /* 060229c0 SAR EDX,0x5 */
    c->eip = 0x60229c0u; recomp_jump(c, 0x60229c3u); return;
}

void fn_060229c3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 060229c3 MOV EAX,EDX */
    c->eip = 0x60229c3u; recomp_jump(c, 0x60229c5u); return;
}

void fn_060229c5(X86 *RECOMP_CTX c) {
    c->r[0] = shr32_f(c, c->r[0], 0x1fu);  /* 060229c5 SHR EAX,0x1f */
    c->eip = 0x60229c5u; recomp_jump(c, 0x60229c8u); return;
}

void fn_060229c8(X86 *RECOMP_CTX c) {
    {   /* 060229c8 ADD EAX,EDX */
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
    c->eip = 0x60229c8u; recomp_jump(c, 0x60229cau); return;
}

void fn_060229ca(X86 *RECOMP_CTX c) {
    {   /* 060229ca CMP EDI,EAX */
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
    c->eip = 0x60229cau; recomp_jump(c, 0x60229ccu); return;
}

void fn_060229cc(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60229ccu; recomp_jump(c, 0x6022b05u); return; }  /* 060229cc JAE 0x6022b05 */
    c->eip = 0x60229ccu; recomp_jump(c, 0x60229d2u); return;
}

void fn_060229d2(X86 *RECOMP_CTX c) {
    {   /* 060229d2 CMP EDI,dword ptr [EBP + -0x34] */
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
    c->eip = 0x60229d2u; recomp_jump(c, 0x60229d5u); return;
}

void fn_060229d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffe7cu));  /* 060229d5 MOV EDX,dword ptr [EBP + -0x184] */
    c->eip = 0x60229d5u; recomp_jump(c, 0x60229dbu); return;
}

void fn_060229db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060229db MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60229dbu; recomp_jump(c, 0x60229deu); return;
}

void fn_060229de(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + c->r[0]);  /* 060229de LEA ESI,dword ptr [EDX + EAX*0x1] */
    c->eip = 0x60229deu; recomp_jump(c, 0x60229e1u); return;
}

void fn_060229e1(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60229e1u; recomp_jump(c, 0x6022af5u); return; }  /* 060229e1 JB 0x6022af5 */
    c->eip = 0x60229e1u; recomp_jump(c, 0x60229e7u); return;
}

void fn_060229e7(X86 *RECOMP_CTX c) {
    {   /* 060229e7 CMP EDI,dword ptr [EBP + -0x38] */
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
    c->eip = 0x60229e7u; recomp_jump(c, 0x60229eau); return;
}

void fn_060229ea(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60229eau; recomp_jump(c, 0x6022af5u); return; }  /* 060229ea JAE 0x6022af5 */
    c->eip = 0x60229eau; recomp_jump(c, 0x60229f0u); return;
}

void fn_060229f0(X86 *RECOMP_CTX c) {
    {   /* 060229f0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60229f0u; recomp_jump(c, 0x60229f1u); return;
}

void fn_060229f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060229f1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60229f1u; recomp_jump(c, 0x60229f4u); return;
}

void fn_060229f4(X86 *RECOMP_CTX c) {
    {   /* 060229f4 CALL 0x601c5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60229f9u);
        recomp_call(c, 0x601c5d0u);
    }
    c->eip = 0x60229f4u; recomp_jump(c, 0x60229f9u); return;
}

void fn_060229f9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060229f9 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60229f9u; recomp_jump(c, 0x60229fbu); return;
}

void fn_060229fb(X86 *RECOMP_CTX c) {
    {   /* 060229fb PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60229fbu; recomp_jump(c, 0x60229fcu); return;
}

void fn_060229fc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc3d0u);  /* 060229fc LEA EAX,dword ptr [EBP + -0x3c30] */
    c->eip = 0x60229fcu; recomp_jump(c, 0x6022a02u); return;
}

void fn_06022a02(X86 *RECOMP_CTX c) {
    {   /* 06022a02 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a02u; recomp_jump(c, 0x6022a03u); return;
}

void fn_06022a03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06022a03 MOV ECX,EBX */
    c->eip = 0x6022a03u; recomp_jump(c, 0x6022a05u); return;
}

void fn_06022a05(X86 *RECOMP_CTX c) {
    {   /* 06022a05 CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6022a08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022a05u; recomp_jump(c, 0x6022a08u); return;
}

void fn_06022a08(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06022a08 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6022a08u; recomp_jump(c, 0x6022a0au); return;
}

void fn_06022a0a(X86 *RECOMP_CTX c) {
    {   /* 06022a0a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a0au; recomp_jump(c, 0x6022a0bu); return;
}

void fn_06022a0b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff578u);  /* 06022a0b LEA EAX,dword ptr [EBP + -0xa88] */
    c->eip = 0x6022a0bu; recomp_jump(c, 0x6022a11u); return;
}

void fn_06022a11(X86 *RECOMP_CTX c) {
    {   /* 06022a11 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a11u; recomp_jump(c, 0x6022a12u); return;
}

void fn_06022a12(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06022a12 MOV ECX,EBX */
    c->eip = 0x6022a12u; recomp_jump(c, 0x6022a14u); return;
}

void fn_06022a14(X86 *RECOMP_CTX c) {
    {   /* 06022a14 CALL dword ptr [EDX + 0x44] */
        uint32_t t_ = rd32((c->r[2] + 0x44u));
        c->r[4] -= 4; wr32(c->r[4], 0x6022a17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022a14u; recomp_jump(c, 0x6022a17u); return;
}

void fn_06022a17(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffe7cu));  /* 06022a17 MOV ECX,dword ptr [EBP + -0x184] */
    c->eip = 0x6022a17u; recomp_jump(c, 0x6022a1du); return;
}

void fn_06022a1d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 06022a1d MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x6022a1du; recomp_jump(c, 0x6022a20u); return;
}

void fn_06022a20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + c->r[2] + 0x38u));  /* 06022a20 MOV EAX,dword ptr [ECX + EDX*0x1 + 0x38] */
    c->eip = 0x6022a20u; recomp_jump(c, 0x6022a24u); return;
}

void fn_06022a24(X86 *RECOMP_CTX c) {
    {   /* 06022a24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a24u; recomp_jump(c, 0x6022a25u); return;
}

void fn_06022a25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa868u);  /* 06022a25 LEA ECX,dword ptr [EBP + -0x5798] */
    c->eip = 0x6022a25u; recomp_jump(c, 0x6022a2bu); return;
}

void fn_06022a2b(X86 *RECOMP_CTX c) {
    {   /* 06022a2b PUSH 0x60d99d8 */
        uint32_t v_ = 0x60d99d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a2bu; recomp_jump(c, 0x6022a30u); return;
}

void fn_06022a30(X86 *RECOMP_CTX c) {
    {   /* 06022a30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a30u; recomp_jump(c, 0x6022a31u); return;
}

void fn_06022a31(X86 *RECOMP_CTX c) {
    {   /* 06022a31 CALL 0x6003320 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022a36u);
        recomp_call(c, 0x6003320u);
    }
    c->eip = 0x6022a31u; recomp_jump(c, 0x6022a36u); return;
}

void fn_06022a36(X86 *RECOMP_CTX c) {
    {   /* 06022a36 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a36u; recomp_jump(c, 0x6022a37u); return;
}

void fn_06022a37(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc3d0u);  /* 06022a37 LEA EDX,dword ptr [EBP + -0x3c30] */
    c->eip = 0x6022a37u; recomp_jump(c, 0x6022a3du); return;
}

void fn_06022a3d(X86 *RECOMP_CTX c) {
    {   /* 06022a3d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a3du; recomp_jump(c, 0x6022a3eu); return;
}

void fn_06022a3e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffa8a0u);  /* 06022a3e LEA EAX,dword ptr [EBP + -0x5760] */
    c->eip = 0x6022a3eu; recomp_jump(c, 0x6022a44u); return;
}

void fn_06022a44(X86 *RECOMP_CTX c) {
    {   /* 06022a44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a44u; recomp_jump(c, 0x6022a45u); return;
}

void fn_06022a45(X86 *RECOMP_CTX c) {
    {   /* 06022a45 CALL 0x60019e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022a4au);
        recomp_call(c, 0x60019e0u);
    }
    c->eip = 0x6022a45u; recomp_jump(c, 0x6022a4au); return;
}

void fn_06022a4a(X86 *RECOMP_CTX c) {
    {   /* 06022a4a ADD ESP,0x18 */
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
    c->eip = 0x6022a4au; recomp_jump(c, 0x6022a4du); return;
}

void fn_06022a4d(X86 *RECOMP_CTX c) {
    {   /* 06022a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a4du; recomp_jump(c, 0x6022a4eu); return;
}

void fn_06022a4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022a4e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022a4eu; recomp_jump(c, 0x6022a51u); return;
}

void fn_06022a51(X86 *RECOMP_CTX c) {
    {   /* 06022a51 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022a56u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6022a51u; recomp_jump(c, 0x6022a56u); return;
}

void fn_06022a56(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa8a0u);  /* 06022a56 LEA ECX,dword ptr [EBP + -0x5760] */
    c->eip = 0x6022a56u; recomp_jump(c, 0x6022a5cu); return;
}

void fn_06022a5c(X86 *RECOMP_CTX c) {
    {   /* 06022a5c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022a62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022a5cu; recomp_jump(c, 0x6022a62u); return;
}

void fn_06022a62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa868u);  /* 06022a62 LEA ECX,dword ptr [EBP + -0x5798] */
    c->eip = 0x6022a62u; recomp_jump(c, 0x6022a68u); return;
}

void fn_06022a68(X86 *RECOMP_CTX c) {
    {   /* 06022a68 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022a6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022a68u; recomp_jump(c, 0x6022a6eu); return;
}

void fn_06022a6e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 06022a6e LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x6022a6eu; recomp_jump(c, 0x6022a71u); return;
}

void fn_06022a71(X86 *RECOMP_CTX c) {
    {   /* 06022a71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a71u; recomp_jump(c, 0x6022a72u); return;
}

void fn_06022a72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022a72 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022a72u; recomp_jump(c, 0x6022a75u); return;
}

void fn_06022a75(X86 *RECOMP_CTX c) {
    {   /* 06022a75 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022a7au);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6022a75u; recomp_jump(c, 0x6022a7au); return;
}

void fn_06022a7a(X86 *RECOMP_CTX c) {
    {   /* 06022a7a PUSH 0x60d99d0 */
        uint32_t v_ = 0x60d99d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a7au; recomp_jump(c, 0x6022a7fu); return;
}

void fn_06022a7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff5b0u);  /* 06022a7f LEA ECX,dword ptr [EBP + -0xa50] */
    c->eip = 0x6022a7fu; recomp_jump(c, 0x6022a85u); return;
}

void fn_06022a85(X86 *RECOMP_CTX c) {
    {   /* 06022a85 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022a8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022a85u; recomp_jump(c, 0x6022a8bu); return;
}

void fn_06022a8b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff578u);  /* 06022a8b LEA EDX,dword ptr [EBP + -0xa88] */
    c->eip = 0x6022a8bu; recomp_jump(c, 0x6022a91u); return;
}

void fn_06022a91(X86 *RECOMP_CTX c) {
    {   /* 06022a91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a91u; recomp_jump(c, 0x6022a92u); return;
}

void fn_06022a92(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff5b0u);  /* 06022a92 LEA EAX,dword ptr [EBP + -0xa50] */
    c->eip = 0x6022a92u; recomp_jump(c, 0x6022a98u); return;
}

void fn_06022a98(X86 *RECOMP_CTX c) {
    {   /* 06022a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022a98u; recomp_jump(c, 0x6022a99u); return;
}

void fn_06022a99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022a99 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022a99u; recomp_jump(c, 0x6022a9cu); return;
}

void fn_06022a9c(X86 *RECOMP_CTX c) {
    {   /* 06022a9c CALL 0x60198e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022aa1u);
        recomp_call(c, 0x60198e0u);
    }
    c->eip = 0x6022a9cu; recomp_jump(c, 0x6022aa1u); return;
}

void fn_06022aa1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff5b0u);  /* 06022aa1 LEA ECX,dword ptr [EBP + -0xa50] */
    c->eip = 0x6022aa1u; recomp_jump(c, 0x6022aa7u); return;
}

void fn_06022aa7(X86 *RECOMP_CTX c) {
    {   /* 06022aa7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022aadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022aa7u; recomp_jump(c, 0x6022aadu); return;
}

void fn_06022aad(X86 *RECOMP_CTX c) {
    {   /* 06022aad PUSH 0x60d99c8 */
        uint32_t v_ = 0x60d99c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022aadu; recomp_jump(c, 0x6022ab2u); return;
}

void fn_06022ab2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc408u);  /* 06022ab2 LEA ECX,dword ptr [EBP + -0x3bf8] */
    c->eip = 0x6022ab2u; recomp_jump(c, 0x6022ab8u); return;
}

void fn_06022ab8(X86 *RECOMP_CTX c) {
    {   /* 06022ab8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022abeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022ab8u; recomp_jump(c, 0x6022abeu); return;
}

void fn_06022abe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x38u));  /* 06022abe MOV ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x6022abeu; recomp_jump(c, 0x6022ac1u); return;
}

void fn_06022ac1(X86 *RECOMP_CTX c) {
    {   /* 06022ac1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022ac1u; recomp_jump(c, 0x6022ac2u); return;
}

void fn_06022ac2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc408u);  /* 06022ac2 LEA EDX,dword ptr [EBP + -0x3bf8] */
    c->eip = 0x6022ac2u; recomp_jump(c, 0x6022ac8u); return;
}

void fn_06022ac8(X86 *RECOMP_CTX c) {
    {   /* 06022ac8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022ac8u; recomp_jump(c, 0x6022ac9u); return;
}

void fn_06022ac9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022ac9 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022ac9u; recomp_jump(c, 0x6022accu); return;
}

void fn_06022acc(X86 *RECOMP_CTX c) {
    {   /* 06022acc CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022ad1u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022accu; recomp_jump(c, 0x6022ad1u); return;
}

void fn_06022ad1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc408u);  /* 06022ad1 LEA ECX,dword ptr [EBP + -0x3bf8] */
    c->eip = 0x6022ad1u; recomp_jump(c, 0x6022ad7u); return;
}

void fn_06022ad7(X86 *RECOMP_CTX c) {
    {   /* 06022ad7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022addu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022ad7u; recomp_jump(c, 0x6022addu); return;
}

void fn_06022add(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff578u);  /* 06022add LEA ECX,dword ptr [EBP + -0xa88] */
    c->eip = 0x6022addu; recomp_jump(c, 0x6022ae3u); return;
}

void fn_06022ae3(X86 *RECOMP_CTX c) {
    {   /* 06022ae3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022ae9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022ae3u; recomp_jump(c, 0x6022ae9u); return;
}

void fn_06022ae9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc3d0u);  /* 06022ae9 LEA ECX,dword ptr [EBP + -0x3c30] */
    c->eip = 0x6022ae9u; recomp_jump(c, 0x6022aefu); return;
}

void fn_06022aef(X86 *RECOMP_CTX c) {
    {   /* 06022aef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022af5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022aefu; recomp_jump(c, 0x6022af5u); return;
}

void fn_06022af5(X86 *RECOMP_CTX c) {
    {   /* 06022af5 ADD dword ptr [EBP + 0x10],0x1 */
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
    c->eip = 0x6022af5u; recomp_jump(c, 0x6022af9u); return;
}

void fn_06022af9(X86 *RECOMP_CTX c) {
    {   /* 06022af9 ADD EDI,0x1 */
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
    c->eip = 0x6022af9u; recomp_jump(c, 0x6022afcu); return;
}

void fn_06022afc(X86 *RECOMP_CTX c) {
    {   /* 06022afc ADD dword ptr [EBP + 0x8],0x3c */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3cu;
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
    c->eip = 0x6022afcu; recomp_jump(c, 0x6022b00u); return;
}

void fn_06022b00(X86 *RECOMP_CTX c) {
    c->eip = 0x6022b00u; recomp_jump(c, 0x60229a1u); return;  /* 06022b00 JMP 0x60229a1 */
}

void fn_06022b05(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 06022b05 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x6022b05u; recomp_jump(c, 0x6022b08u); return;
}

void fn_06022b08(X86 *RECOMP_CTX c) {
    {   /* 06022b08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022b08u; recomp_jump(c, 0x6022b09u); return;
}

void fn_06022b09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022b09 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022b09u; recomp_jump(c, 0x6022b0cu); return;
}

void fn_06022b0c(X86 *RECOMP_CTX c) {
    {   /* 06022b0c CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022b11u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x6022b0cu; recomp_jump(c, 0x6022b11u); return;
}

void fn_06022b11(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffecu));  /* 06022b11 MOV ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022b11u; recomp_jump(c, 0x6022b14u); return;
}

void fn_06022b14(X86 *RECOMP_CTX c) {
    {   /* 06022b14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022b14u; recomp_jump(c, 0x6022b15u); return;
}

void fn_06022b15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff634u);  /* 06022b15 LEA ECX,dword ptr [EBP + -0x9cc] */
    c->eip = 0x6022b15u; recomp_jump(c, 0x6022b1bu); return;
}

void fn_06022b1b(X86 *RECOMP_CTX c) {
    {   /* 06022b1b CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022b20u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x6022b1bu; recomp_jump(c, 0x6022b20u); return;
}

void fn_06022b20(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 06022b20 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x6022b20u; recomp_jump(c, 0x6022b23u); return;
}

void fn_06022b23(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff634u);  /* 06022b23 LEA EDX,dword ptr [EBP + -0x9cc] */
    c->eip = 0x6022b23u; recomp_jump(c, 0x6022b29u); return;
}

void fn_06022b29(X86 *RECOMP_CTX c) {
    {   /* 06022b29 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022b29u; recomp_jump(c, 0x6022b2au); return;
}

void fn_06022b2a(X86 *RECOMP_CTX c) {
    {   /* 06022b2a CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022b2fu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x6022b2au; recomp_jump(c, 0x6022b2fu); return;
}

void fn_06022b2f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff634u);  /* 06022b2f LEA ECX,dword ptr [EBP + -0x9cc] */
    c->eip = 0x6022b2fu; recomp_jump(c, 0x6022b35u); return;
}

void fn_06022b35(X86 *RECOMP_CTX c) {
    {   /* 06022b35 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022b3au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6022b35u; recomp_jump(c, 0x6022b3au); return;
}

void fn_06022b3a(X86 *RECOMP_CTX c) {
    {   /* 06022b3a CMP byte ptr [EBP + -0x9c4],0xff */
        uint32_t ad_ = (c->r[5] + 0xfffff63cu);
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
    c->eip = 0x6022b3au; recomp_jump(c, 0x6022b41u); return;
}

void fn_06022b41(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022b41u; recomp_jump(c, 0x602298cu); return; }  /* 06022b41 JNE 0x602298c */
    c->eip = 0x6022b41u; recomp_jump(c, 0x6022b47u); return;
}

void fn_06022b47(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffff648u));  /* 06022b47 MOV EAX,dword ptr [EBP + -0x9b8] */
    c->eip = 0x6022b47u; recomp_jump(c, 0x6022b4du); return;
}

void fn_06022b4d(X86 *RECOMP_CTX c) {
    c->eip = 0x6022b4du; recomp_jump(c, 0x6022983u); return;  /* 06022b4d JMP 0x6022983 */
}

void fn_06022b52(X86 *RECOMP_CTX c) {
    {   /* 06022b52 PUSH 0x60d8c00 */
        uint32_t v_ = 0x60d8c00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022b52u; recomp_jump(c, 0x6022b57u); return;
}

void fn_06022b57(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffda8u);  /* 06022b57 LEA ECX,dword ptr [EBP + -0x258] */
    c->eip = 0x6022b57u; recomp_jump(c, 0x6022b5du); return;
}

void fn_06022b5d(X86 *RECOMP_CTX c) {
    {   /* 06022b5d CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022b62u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6022b5du; recomp_jump(c, 0x6022b62u); return;
}

void fn_06022b62(X86 *RECOMP_CTX c) {
    {   /* 06022b62 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022b62u; recomp_jump(c, 0x6022b63u); return;
}

void fn_06022b63(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 06022b63 LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x6022b63u; recomp_jump(c, 0x6022b66u); return;
}

void fn_06022b66(X86 *RECOMP_CTX c) {
    {   /* 06022b66 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022b6bu);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6022b66u; recomp_jump(c, 0x6022b6bu); return;
}

void fn_06022b6b(X86 *RECOMP_CTX c) {
    {   /* 06022b6b CMP byte ptr [EBP + -0x258],0xff */
        uint32_t ad_ = (c->r[5] + 0xfffffda8u);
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
    c->eip = 0x6022b6bu; recomp_jump(c, 0x6022b72u); return;
}

void fn_06022b72(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 06022b72 MOV BL,AL */
    c->eip = 0x6022b72u; recomp_jump(c, 0x6022b74u); return;
}

void fn_06022b74(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022b74u; recomp_jump(c, 0x6022b85u); return; }  /* 06022b74 JNE 0x6022b85 */
    c->eip = 0x6022b74u; recomp_jump(c, 0x6022b76u); return;
}

void fn_06022b76(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffdb4u));  /* 06022b76 MOV EDX,dword ptr [EBP + -0x24c] */
    c->eip = 0x6022b76u; recomp_jump(c, 0x6022b7cu); return;
}

void fn_06022b7c(X86 *RECOMP_CTX c) {
    {   /* 06022b7c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022b7cu; recomp_jump(c, 0x6022b7du); return;
}

void fn_06022b7d(X86 *RECOMP_CTX c) {
    {   /* 06022b7d CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022b82u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6022b7du; recomp_jump(c, 0x6022b82u); return;
}

void fn_06022b82(X86 *RECOMP_CTX c) {
    {   /* 06022b82 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022b82u; recomp_jump(c, 0x6022b85u); return;
}

void fn_06022b85(X86 *RECOMP_CTX c) {
    {   /* 06022b85 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022b85u; recomp_jump(c, 0x6022b87u); return;
}

void fn_06022b87(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6022b87u; recomp_jump(c, 0x602363du); return; }  /* 06022b87 JE 0x602363d */
    c->eip = 0x6022b87u; recomp_jump(c, 0x6022b8du); return;
}

void fn_06022b8d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06022b8d MOV EAX,dword ptr [ESI] */
    c->eip = 0x6022b8du; recomp_jump(c, 0x6022b8fu); return;
}

void fn_06022b8f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022b8f MOV ECX,ESI */
    c->eip = 0x6022b8fu; recomp_jump(c, 0x6022b91u); return;
}

void fn_06022b91(X86 *RECOMP_CTX c) {
    {   /* 06022b91 CALL dword ptr [EAX + 0x120] */
        uint32_t t_ = rd32((c->r[0] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6022b97u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022b91u; recomp_jump(c, 0x6022b97u); return;
}

void fn_06022b97(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06022b97 MOV EBX,EAX */
    c->eip = 0x6022b97u; recomp_jump(c, 0x6022b99u); return;
}

void fn_06022b99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022b99 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022b99u; recomp_jump(c, 0x6022b9cu); return;
}

void fn_06022b9c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 06022b9c MOV dword ptr [EBP + -0x5c],EBX */
    c->eip = 0x6022b9cu; recomp_jump(c, 0x6022b9fu); return;
}

void fn_06022b9f(X86 *RECOMP_CTX c) {
    {   /* 06022b9f CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022ba4u);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x6022b9fu; recomp_jump(c, 0x6022ba4u); return;
}

void fn_06022ba4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffccu));  /* 06022ba4 MOV ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x6022ba4u; recomp_jump(c, 0x6022ba7u); return;
}

void fn_06022ba7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[1]));  /* 06022ba7 MOV dword ptr [EBP + -0x68],ECX */
    c->eip = 0x6022ba7u; recomp_jump(c, 0x6022baau); return;
}

void fn_06022baa(X86 *RECOMP_CTX c) {
    {   /* 06022baa PUSH 0x60d8c1c */
        uint32_t v_ = 0x60d8c1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022baau; recomp_jump(c, 0x6022bafu); return;
}

void fn_06022baf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff540u);  /* 06022baf LEA ECX,dword ptr [EBP + -0xac0] */
    c->eip = 0x6022bafu; recomp_jump(c, 0x6022bb5u); return;
}

void fn_06022bb5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0x0u));  /* 06022bb5 MOV dword ptr [EBP + -0x70],0x0 */
    c->eip = 0x6022bb5u; recomp_jump(c, 0x6022bbcu); return;
}

void fn_06022bbc(X86 *RECOMP_CTX c) {
    {   /* 06022bbc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022bc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022bbcu; recomp_jump(c, 0x6022bc2u); return;
}

void fn_06022bc2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06022bc2 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6022bc2u; recomp_jump(c, 0x6022bc4u); return;
}

void fn_06022bc4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff540u);  /* 06022bc4 LEA EAX,dword ptr [EBP + -0xac0] */
    c->eip = 0x6022bc4u; recomp_jump(c, 0x6022bcau); return;
}

void fn_06022bca(X86 *RECOMP_CTX c) {
    {   /* 06022bca PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022bcau; recomp_jump(c, 0x6022bcbu); return;
}

void fn_06022bcb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022bcb MOV ECX,ESI */
    c->eip = 0x6022bcbu; recomp_jump(c, 0x6022bcdu); return;
}

void fn_06022bcd(X86 *RECOMP_CTX c) {
    {   /* 06022bcd CALL dword ptr [EDX + 0x7c] */
        uint32_t t_ = rd32((c->r[2] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6022bd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022bcdu; recomp_jump(c, 0x6022bd0u); return;
}

void fn_06022bd0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06022bd0 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6022bd0u; recomp_jump(c, 0x6022bd2u); return;
}

void fn_06022bd2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06022bd2 MOV ECX,EAX */
    c->eip = 0x6022bd2u; recomp_jump(c, 0x6022bd4u); return;
}

void fn_06022bd4(X86 *RECOMP_CTX c) {
    {   /* 06022bd4 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6022bd7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022bd4u; recomp_jump(c, 0x6022bd7u); return;
}

void fn_06022bd7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06022bd7 MOV ECX,EAX */
    c->eip = 0x6022bd7u; recomp_jump(c, 0x6022bd9u); return;
}

void fn_06022bd9(X86 *RECOMP_CTX c) {
    {   /* 06022bd9 CALL 0x6017d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022bdeu);
        recomp_call(c, 0x6017d90u);
    }
    c->eip = 0x6022bd9u; recomp_jump(c, 0x6022bdeu); return;
}

void fn_06022bde(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 06022bde MOV EDI,EAX */
    c->eip = 0x6022bdeu; recomp_jump(c, 0x6022be0u); return;
}

void fn_06022be0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff540u);  /* 06022be0 LEA ECX,dword ptr [EBP + -0xac0] */
    c->eip = 0x6022be0u; recomp_jump(c, 0x6022be6u); return;
}

void fn_06022be6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[7]));  /* 06022be6 MOV dword ptr [EBP + -0x74],EDI */
    c->eip = 0x6022be6u; recomp_jump(c, 0x6022be9u); return;
}

void fn_06022be9(X86 *RECOMP_CTX c) {
    {   /* 06022be9 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022befu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022be9u; recomp_jump(c, 0x6022befu); return;
}

void fn_06022bef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffccu));  /* 06022bef MOV EAX,dword ptr [EBP + -0x34] */
    c->eip = 0x6022befu; recomp_jump(c, 0x6022bf2u); return;
}

void fn_06022bf2(X86 *RECOMP_CTX c) {
    {   /* 06022bf2 CMP EAX,EDI */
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
    c->eip = 0x6022bf2u; recomp_jump(c, 0x6022bf4u); return;
}

void fn_06022bf4(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6022bf4u; recomp_jump(c, 0x60235d5u); return; }  /* 06022bf4 JAE 0x60235d5 */
    c->eip = 0x6022bf4u; recomp_jump(c, 0x6022bfau); return;
}

void fn_06022bfa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffc8u));  /* 06022bfa MOV ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x6022bfau; recomp_jump(c, 0x6022bfdu); return;
}

void fn_06022bfd(X86 *RECOMP_CTX c) {
    {   /* 06022bfd SUB ECX,EAX */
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
    c->eip = 0x6022bfdu; recomp_jump(c, 0x6022bffu); return;
}

void fn_06022bff(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[1]));  /* 06022bff MOV dword ptr [EBP + -0x64],ECX */
    c->eip = 0x6022bffu; recomp_jump(c, 0x6022c02u); return;
}

void fn_06022c02(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6022c02u; recomp_jump(c, 0x60235d5u); return; }  /* 06022c02 JE 0x60235d5 */
    c->eip = 0x6022c02u; recomp_jump(c, 0x6022c08u); return;
}

void fn_06022c08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + c->r[0] * 8u);  /* 06022c08 LEA ECX,dword ptr [EAX + EAX*0x8] */
    c->eip = 0x6022c08u; recomp_jump(c, 0x6022c0bu); return;
}

void fn_06022c0b(X86 *RECOMP_CTX c) {
    c->r[1] = shl32_f(c, c->r[1], 0x4u);  /* 06022c0b SHL ECX,0x4 */
    c->eip = 0x6022c0bu; recomp_jump(c, 0x6022c0eu); return;
}

void fn_06022c0e(X86 *RECOMP_CTX c) {
    {   /* 06022c0e ADD ECX,EAX */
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
    c->eip = 0x6022c0eu; recomp_jump(c, 0x6022c10u); return;
}

void fn_06022c10(X86 *RECOMP_CTX c) {
    {   /* 06022c10 ADD ECX,ECX */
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
    c->eip = 0x6022c10u; recomp_jump(c, 0x6022c12u); return;
}

void fn_06022c12(X86 *RECOMP_CTX c) {
    {   /* 06022c12 ADD ECX,ECX */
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
    c->eip = 0x6022c12u; recomp_jump(c, 0x6022c14u); return;
}

void fn_06022c14(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[1]));  /* 06022c14 MOV dword ptr [EBP + -0x58],ECX */
    c->eip = 0x6022c14u; recomp_jump(c, 0x6022c17u); return;
}

void fn_06022c17(X86 *RECOMP_CTX c) {
    c->eip = 0x6022c17u; recomp_jump(c, 0x6022c20u); return;  /* 06022c17 JMP 0x6022c20 */
}

void fn_06022c20(X86 *RECOMP_CTX c) {
    {   /* 06022c20 PUSH 0x60d8c1c */
        uint32_t v_ = 0x60d8c1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022c20u; recomp_jump(c, 0x6022c25u); return;
}

void fn_06022c25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc398u);  /* 06022c25 LEA ECX,dword ptr [EBP + -0x3c68] */
    c->eip = 0x6022c25u; recomp_jump(c, 0x6022c2bu); return;
}

void fn_06022c2b(X86 *RECOMP_CTX c) {
    {   /* 06022c2b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022c31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022c2bu; recomp_jump(c, 0x6022c31u); return;
}

void fn_06022c31(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06022c31 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6022c31u; recomp_jump(c, 0x6022c33u); return;
}

void fn_06022c33(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc398u);  /* 06022c33 LEA ECX,dword ptr [EBP + -0x3c68] */
    c->eip = 0x6022c33u; recomp_jump(c, 0x6022c39u); return;
}

void fn_06022c39(X86 *RECOMP_CTX c) {
    {   /* 06022c39 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022c39u; recomp_jump(c, 0x6022c3au); return;
}

void fn_06022c3a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022c3a MOV ECX,ESI */
    c->eip = 0x6022c3au; recomp_jump(c, 0x6022c3cu); return;
}

void fn_06022c3c(X86 *RECOMP_CTX c) {
    {   /* 06022c3c CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6022c3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022c3cu; recomp_jump(c, 0x6022c3fu); return;
}

void fn_06022c3f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06022c3f MOV EDX,dword ptr [EAX] */
    c->eip = 0x6022c3fu; recomp_jump(c, 0x6022c41u); return;
}

void fn_06022c41(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06022c41 MOV ECX,EAX */
    c->eip = 0x6022c41u; recomp_jump(c, 0x6022c43u); return;
}

void fn_06022c43(X86 *RECOMP_CTX c) {
    {   /* 06022c43 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6022c46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022c43u; recomp_jump(c, 0x6022c46u); return;
}

void fn_06022c46(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 06022c46 MOV EDI,dword ptr [EAX + 0x4] */
    c->eip = 0x6022c46u; recomp_jump(c, 0x6022c49u); return;
}

void fn_06022c49(X86 *RECOMP_CTX c) {
    {   /* 06022c49 ADD EDI,dword ptr [EBP + -0x58] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffa8u));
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
    c->eip = 0x6022c49u; recomp_jump(c, 0x6022c4cu); return;
}

void fn_06022c4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc398u);  /* 06022c4c LEA ECX,dword ptr [EBP + -0x3c68] */
    c->eip = 0x6022c4cu; recomp_jump(c, 0x6022c52u); return;
}

void fn_06022c52(X86 *RECOMP_CTX c) {
    {   /* 06022c52 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022c58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022c52u; recomp_jump(c, 0x6022c58u); return;
}

void fn_06022c58(X86 *RECOMP_CTX c) {
    {   /* 06022c58 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022c58u; recomp_jump(c, 0x6022c5au); return;
}

void fn_06022c5a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6022c5au; recomp_jump(c, 0x60235b4u); return; }  /* 06022c5a JE 0x60235b4 */
    c->eip = 0x6022c5au; recomp_jump(c, 0x6022c60u); return;
}

void fn_06022c60(X86 *RECOMP_CTX c) {
    {   /* 06022c60 CMP dword ptr [EDI + 0x68],0x0 */
        uint32_t ad_ = (c->r[7] + 0x68u);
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
    c->eip = 0x6022c60u; recomp_jump(c, 0x6022c64u); return;
}

void fn_06022c64(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x6022c64u; recomp_jump(c, 0x60235b4u); return; }  /* 06022c64 JLE 0x60235b4 */
    c->eip = 0x6022c64u; recomp_jump(c, 0x6022c6au); return;
}

void fn_06022c6a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06022c6a MOV EDX,dword ptr [EBX] */
    c->eip = 0x6022c6au; recomp_jump(c, 0x6022c6cu); return;
}

void fn_06022c6c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xb0u);  /* 06022c6c LEA EAX,dword ptr [EDI + 0xb0] */
    c->eip = 0x6022c6cu; recomp_jump(c, 0x6022c72u); return;
}

void fn_06022c72(X86 *RECOMP_CTX c) {
    {   /* 06022c72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022c72u; recomp_jump(c, 0x6022c73u); return;
}

void fn_06022c73(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06022c73 MOV ECX,EBX */
    c->eip = 0x6022c73u; recomp_jump(c, 0x6022c75u); return;
}

void fn_06022c75(X86 *RECOMP_CTX c) {
    {   /* 06022c75 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6022c78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022c75u; recomp_jump(c, 0x6022c78u); return;
}

void fn_06022c78(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 06022c78 MOV ECX,dword ptr [EBX] */
    c->eip = 0x6022c78u; recomp_jump(c, 0x6022c7au); return;
}

void fn_06022c7a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(c->r[0]));  /* 06022c7a MOV dword ptr [EBP + -0x44],EAX */
    c->eip = 0x6022c7au; recomp_jump(c, 0x6022c7du); return;
}

void fn_06022c7d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x94u);  /* 06022c7d LEA EAX,dword ptr [EDI + 0x94] */
    c->eip = 0x6022c7du; recomp_jump(c, 0x6022c83u); return;
}

void fn_06022c83(X86 *RECOMP_CTX c) {
    {   /* 06022c83 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022c83u; recomp_jump(c, 0x6022c84u); return;
}

void fn_06022c84(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 06022c84 MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x6022c84u; recomp_jump(c, 0x6022c87u); return;
}

void fn_06022c87(X86 *RECOMP_CTX c) {
    {   /* 06022c87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022c87u; recomp_jump(c, 0x6022c88u); return;
}

void fn_06022c88(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffa830u);  /* 06022c88 LEA EAX,dword ptr [EBP + -0x57d0] */
    c->eip = 0x6022c88u; recomp_jump(c, 0x6022c8eu); return;
}

void fn_06022c8e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 06022c8e MOV EDX,ECX */
    c->eip = 0x6022c8eu; recomp_jump(c, 0x6022c90u); return;
}

void fn_06022c90(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 06022c90 MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x6022c90u; recomp_jump(c, 0x6022c93u); return;
}

void fn_06022c93(X86 *RECOMP_CTX c) {
    {   /* 06022c93 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022c93u; recomp_jump(c, 0x6022c94u); return;
}

void fn_06022c94(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06022c94 MOV ECX,EBX */
    c->eip = 0x6022c94u; recomp_jump(c, 0x6022c96u); return;
}

void fn_06022c96(X86 *RECOMP_CTX c) {
    {   /* 06022c96 CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x6022c99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022c96u; recomp_jump(c, 0x6022c99u); return;
}

void fn_06022c99(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffbcu));  /* 06022c99 MOV ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x6022c99u; recomp_jump(c, 0x6022c9cu); return;
}

void fn_06022c9c(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xffffffa4u));  /* 06022c9c MOV EBX,dword ptr [EBP + -0x5c] */
    c->eip = 0x6022c9cu; recomp_jump(c, 0x6022c9fu); return;
}

void fn_06022c9f(X86 *RECOMP_CTX c) {
    {   /* 06022c9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022c9fu; recomp_jump(c, 0x6022ca0u); return;
}

void fn_06022ca0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 06022ca0 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6022ca0u; recomp_jump(c, 0x6022ca3u); return;
}

void fn_06022ca3(X86 *RECOMP_CTX c) {
    {   /* 06022ca3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022ca3u; recomp_jump(c, 0x6022ca4u); return;
}

void fn_06022ca4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06022ca4 MOV ECX,EBX */
    c->eip = 0x6022ca4u; recomp_jump(c, 0x6022ca6u); return;
}

void fn_06022ca6(X86 *RECOMP_CTX c) {
    {   /* 06022ca6 CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x6022ca9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022ca6u; recomp_jump(c, 0x6022ca9u); return;
}

void fn_06022ca9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa830u);  /* 06022ca9 LEA ECX,dword ptr [EBP + -0x57d0] */
    c->eip = 0x6022ca9u; recomp_jump(c, 0x6022cafu); return;
}

void fn_06022caf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 06022caf MOV dword ptr [EBP + -0x3c],EAX */
    c->eip = 0x6022cafu; recomp_jump(c, 0x6022cb2u); return;
}

void fn_06022cb2(X86 *RECOMP_CTX c) {
    {   /* 06022cb2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022cb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022cb2u; recomp_jump(c, 0x6022cb8u); return;
}

void fn_06022cb8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x114u));  /* 06022cb8 MOV EDX,dword ptr [EDI + 0x114] */
    c->eip = 0x6022cb8u; recomp_jump(c, 0x6022cbeu); return;
}

void fn_06022cbe(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 06022cbe MOV EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x6022cbeu; recomp_jump(c, 0x6022cc1u); return;
}

void fn_06022cc1(X86 *RECOMP_CTX c) {
    {   /* 06022cc1 CMP dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    c->eip = 0x6022cc1u; recomp_jump(c, 0x6022cc5u); return;
}

void fn_06022cc5(X86 *RECOMP_CTX c) {
    {   /* 06022cc5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022cc5u; recomp_jump(c, 0x6022cc6u); return;
}

void fn_06022cc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 06022cc6 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x6022cc6u; recomp_jump(c, 0x6022cc9u); return;
}

void fn_06022cc9(X86 *RECOMP_CTX c) {
    {   /* 06022cc9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022cc9u; recomp_jump(c, 0x6022ccau); return;
}

void fn_06022cca(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 06022cca SETNE byte ptr [EBP + -0x3d] */
    c->eip = 0x6022ccau; recomp_jump(c, 0x6022cceu); return;
}

void fn_06022cce(X86 *RECOMP_CTX c) {
    {   /* 06022cce CALL dword ptr [0x60d718c] */
        uint32_t t_ = rd32(0x60d718cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6022cd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022cceu; recomp_jump(c, 0x6022cd4u); return;
}

void fn_06022cd4(X86 *RECOMP_CTX c) {
    {   /* 06022cd4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022cd4u; recomp_jump(c, 0x6022cd5u); return;
}

void fn_06022cd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022cd5 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022cd5u; recomp_jump(c, 0x6022cd8u); return;
}

void fn_06022cd8(X86 *RECOMP_CTX c) {
    {   /* 06022cd8 PUSH 0x60d99bc */
        uint32_t v_ = 0x60d99bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022cd8u; recomp_jump(c, 0x6022cddu); return;
}

void fn_06022cdd(X86 *RECOMP_CTX c) {
    {   /* 06022cdd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022cddu; recomp_jump(c, 0x6022cdeu); return;
}

void fn_06022cde(X86 *RECOMP_CTX c) {
    {   /* 06022cde CALL 0x601c920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022ce3u);
        recomp_call(c, 0x601c920u);
    }
    c->eip = 0x6022cdeu; recomp_jump(c, 0x6022ce3u); return;
}

void fn_06022ce3(X86 *RECOMP_CTX c) {
    {   /* 06022ce3 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022ce3u; recomp_jump(c, 0x6022ce6u); return;
}

void fn_06022ce6(X86 *RECOMP_CTX c) {
    {   /* 06022ce6 PUSH 0x60d99b8 */
        uint32_t v_ = 0x60d99b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022ce6u; recomp_jump(c, 0x6022cebu); return;
}

void fn_06022ceb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff508u);  /* 06022ceb LEA ECX,dword ptr [EBP + -0xaf8] */
    c->eip = 0x6022cebu; recomp_jump(c, 0x6022cf1u); return;
}

void fn_06022cf1(X86 *RECOMP_CTX c) {
    {   /* 06022cf1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022cf7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022cf1u; recomp_jump(c, 0x6022cf7u); return;
}

void fn_06022cf7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x4u);  /* 06022cf7 LEA EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6022cf7u; recomp_jump(c, 0x6022cfau); return;
}

void fn_06022cfa(X86 *RECOMP_CTX c) {
    {   /* 06022cfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022cfau; recomp_jump(c, 0x6022cfbu); return;
}

void fn_06022cfb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff508u);  /* 06022cfb LEA EDX,dword ptr [EBP + -0xaf8] */
    c->eip = 0x6022cfbu; recomp_jump(c, 0x6022d01u); return;
}

void fn_06022d01(X86 *RECOMP_CTX c) {
    {   /* 06022d01 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d01u; recomp_jump(c, 0x6022d02u); return;
}

void fn_06022d02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022d02 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022d02u; recomp_jump(c, 0x6022d05u); return;
}

void fn_06022d05(X86 *RECOMP_CTX c) {
    {   /* 06022d05 CALL 0x60198e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022d0au);
        recomp_call(c, 0x60198e0u);
    }
    c->eip = 0x6022d05u; recomp_jump(c, 0x6022d0au); return;
}

void fn_06022d0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff508u);  /* 06022d0a LEA ECX,dword ptr [EBP + -0xaf8] */
    c->eip = 0x6022d0au; recomp_jump(c, 0x6022d10u); return;
}

void fn_06022d10(X86 *RECOMP_CTX c) {
    {   /* 06022d10 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022d16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022d10u; recomp_jump(c, 0x6022d16u); return;
}

void fn_06022d16(X86 *RECOMP_CTX c) {
    {   /* 06022d16 PUSH 0x60d99b0 */
        uint32_t v_ = 0x60d99b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d16u; recomp_jump(c, 0x6022d1bu); return;
}

void fn_06022d1b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc360u);  /* 06022d1b LEA ECX,dword ptr [EBP + -0x3ca0] */
    c->eip = 0x6022d1bu; recomp_jump(c, 0x6022d21u); return;
}

void fn_06022d21(X86 *RECOMP_CTX c) {
    {   /* 06022d21 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022d27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022d21u; recomp_jump(c, 0x6022d27u); return;
}

void fn_06022d27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 06022d27 MOV EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x6022d27u; recomp_jump(c, 0x6022d2au); return;
}

void fn_06022d2a(X86 *RECOMP_CTX c) {
    {   /* 06022d2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d2au; recomp_jump(c, 0x6022d2bu); return;
}

void fn_06022d2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc360u);  /* 06022d2b LEA ECX,dword ptr [EBP + -0x3ca0] */
    c->eip = 0x6022d2bu; recomp_jump(c, 0x6022d31u); return;
}

void fn_06022d31(X86 *RECOMP_CTX c) {
    {   /* 06022d31 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d31u; recomp_jump(c, 0x6022d32u); return;
}

void fn_06022d32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022d32 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022d32u; recomp_jump(c, 0x6022d35u); return;
}

void fn_06022d35(X86 *RECOMP_CTX c) {
    {   /* 06022d35 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022d3au);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022d35u; recomp_jump(c, 0x6022d3au); return;
}

void fn_06022d3a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc360u);  /* 06022d3a LEA ECX,dword ptr [EBP + -0x3ca0] */
    c->eip = 0x6022d3au; recomp_jump(c, 0x6022d40u); return;
}

void fn_06022d40(X86 *RECOMP_CTX c) {
    {   /* 06022d40 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022d46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022d40u; recomp_jump(c, 0x6022d46u); return;
}

void fn_06022d46(X86 *RECOMP_CTX c) {
    {   /* 06022d46 PUSH 0x60d99ac */
        uint32_t v_ = 0x60d99acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d46u; recomp_jump(c, 0x6022d4bu); return;
}

void fn_06022d4b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff4d0u);  /* 06022d4b LEA ECX,dword ptr [EBP + -0xb30] */
    c->eip = 0x6022d4bu; recomp_jump(c, 0x6022d51u); return;
}

void fn_06022d51(X86 *RECOMP_CTX c) {
    {   /* 06022d51 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022d57u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022d51u; recomp_jump(c, 0x6022d57u); return;
}

void fn_06022d57(X86 *RECOMP_CTX c) {
    {   /* 06022d57 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022d57u; recomp_jump(c, 0x6022d59u); return;
}

void fn_06022d59(X86 *RECOMP_CTX c) {
    {   /* 06022d59 CMP byte ptr [EDI + 0xea],DL */
        uint32_t ad_ = (c->r[7] + 0xeau);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022d59u; recomp_jump(c, 0x6022d5fu); return;
}

void fn_06022d5f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff4d0u);  /* 06022d5f LEA EAX,dword ptr [EBP + -0xb30] */
    c->eip = 0x6022d5fu; recomp_jump(c, 0x6022d65u); return;
}

void fn_06022d65(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06022d65 SETNE DL */
    c->eip = 0x6022d65u; recomp_jump(c, 0x6022d68u); return;
}

void fn_06022d68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022d68 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022d68u; recomp_jump(c, 0x6022d6bu); return;
}

void fn_06022d6b(X86 *RECOMP_CTX c) {
    {   /* 06022d6b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d6bu; recomp_jump(c, 0x6022d6cu); return;
}

void fn_06022d6c(X86 *RECOMP_CTX c) {
    {   /* 06022d6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d6cu; recomp_jump(c, 0x6022d6du); return;
}

void fn_06022d6d(X86 *RECOMP_CTX c) {
    {   /* 06022d6d CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022d72u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022d6du; recomp_jump(c, 0x6022d72u); return;
}

void fn_06022d72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff4d0u);  /* 06022d72 LEA ECX,dword ptr [EBP + -0xb30] */
    c->eip = 0x6022d72u; recomp_jump(c, 0x6022d78u); return;
}

void fn_06022d78(X86 *RECOMP_CTX c) {
    {   /* 06022d78 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022d7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022d78u; recomp_jump(c, 0x6022d7eu); return;
}

void fn_06022d7e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06022d7e MOV EDX,dword ptr [ESI] */
    c->eip = 0x6022d7eu; recomp_jump(c, 0x6022d80u); return;
}

void fn_06022d80(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffbf70u);  /* 06022d80 LEA EAX,dword ptr [EBP + -0x4090] */
    c->eip = 0x6022d80u; recomp_jump(c, 0x6022d86u); return;
}

void fn_06022d86(X86 *RECOMP_CTX c) {
    {   /* 06022d86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d86u; recomp_jump(c, 0x6022d87u); return;
}

void fn_06022d87(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022d87 MOV ECX,ESI */
    c->eip = 0x6022d87u; recomp_jump(c, 0x6022d89u); return;
}

void fn_06022d89(X86 *RECOMP_CTX c) {
    {   /* 06022d89 CALL dword ptr [EDX + 0x270] */
        uint32_t t_ = rd32((c->r[2] + 0x270u));
        c->r[4] -= 4; wr32(c->r[4], 0x6022d8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022d89u; recomp_jump(c, 0x6022d8fu); return;
}

void fn_06022d8f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06022d8f MOV EDX,dword ptr [ESI] */
    c->eip = 0x6022d8fu; recomp_jump(c, 0x6022d91u); return;
}

void fn_06022d91(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xb0u);  /* 06022d91 LEA EAX,dword ptr [EDI + 0xb0] */
    c->eip = 0x6022d91u; recomp_jump(c, 0x6022d97u); return;
}

void fn_06022d97(X86 *RECOMP_CTX c) {
    {   /* 06022d97 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022d97u; recomp_jump(c, 0x6022d98u); return;
}

void fn_06022d98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022d98 MOV ECX,ESI */
    c->eip = 0x6022d98u; recomp_jump(c, 0x6022d9au); return;
}

void fn_06022d9a(X86 *RECOMP_CTX c) {
    {   /* 06022d9a CALL dword ptr [EDX + 0x36c] */
        uint32_t t_ = rd32((c->r[2] + 0x36cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6022da0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022d9au; recomp_jump(c, 0x6022da0u); return;
}

void fn_06022da0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06022da0 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6022da0u; recomp_jump(c, 0x6022da2u); return;
}

void fn_06022da2(X86 *RECOMP_CTX c) {
    {   /* 06022da2 CMP EAX,0x1 */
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
    c->eip = 0x6022da2u; recomp_jump(c, 0x6022da5u); return;
}

void fn_06022da5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xb0u);  /* 06022da5 LEA EAX,dword ptr [EDI + 0xb0] */
    c->eip = 0x6022da5u; recomp_jump(c, 0x6022dabu); return;
}

void fn_06022dab(X86 *RECOMP_CTX c) {
    {   /* 06022dab PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022dabu; recomp_jump(c, 0x6022dacu); return;
}

void fn_06022dac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06022dac MOV ECX,ESI */
    c->eip = 0x6022dacu; recomp_jump(c, 0x6022daeu); return;
}

void fn_06022dae(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 06022dae SETE byte ptr [EBP + 0xb] */
    c->eip = 0x6022daeu; recomp_jump(c, 0x6022db2u); return;
}

void fn_06022db2(X86 *RECOMP_CTX c) {
    {   /* 06022db2 CALL dword ptr [EDX + 0x36c] */
        uint32_t t_ = rd32((c->r[2] + 0x36cu));
        c->r[4] -= 4; wr32(c->r[4], 0x6022db8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022db2u; recomp_jump(c, 0x6022db8u); return;
}

void fn_06022db8(X86 *RECOMP_CTX c) {
    {   /* 06022db8 CMP EAX,0x2 */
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
    c->eip = 0x6022db8u; recomp_jump(c, 0x6022dbbu); return;
}

void fn_06022dbb(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 06022dbb SETE byte ptr [EBP + 0x13] */
    c->eip = 0x6022dbbu; recomp_jump(c, 0x6022dbfu); return;
}

void fn_06022dbf(X86 *RECOMP_CTX c) {
    {   /* 06022dbf CMP dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    c->eip = 0x6022dbfu; recomp_jump(c, 0x6022dc3u); return;
}

void fn_06022dc3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022dc3u; recomp_jump(c, 0x6022e03u); return; }  /* 06022dc3 JNE 0x6022e03 */
    c->eip = 0x6022dc3u; recomp_jump(c, 0x6022dc5u); return;
}

void fn_06022dc5(X86 *RECOMP_CTX c) {
    {   /* 06022dc5 CMP byte ptr [EBP + 0xb],0x0 */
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
    c->eip = 0x6022dc5u; recomp_jump(c, 0x6022dc9u); return;
}

void fn_06022dc9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022dc9u; recomp_jump(c, 0x6022e7cu); return; }  /* 06022dc9 JNE 0x6022e7c */
    c->eip = 0x6022dc9u; recomp_jump(c, 0x6022dcfu); return;
}

void fn_06022dcf(X86 *RECOMP_CTX c) {
    {   /* 06022dcf CMP byte ptr [EBP + 0x13],0x0 */
        uint32_t ad_ = (c->r[5] + 0x13u);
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
    c->eip = 0x6022dcfu; recomp_jump(c, 0x6022dd3u); return;
}

void fn_06022dd3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022dd3u; recomp_jump(c, 0x6022e7cu); return; }  /* 06022dd3 JNE 0x6022e7c */
    c->eip = 0x6022dd3u; recomp_jump(c, 0x6022dd9u); return;
}

void fn_06022dd9(X86 *RECOMP_CTX c) {
    {   /* 06022dd9 PUSH 0x60d99a0 */
        uint32_t v_ = 0x60d99a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022dd9u; recomp_jump(c, 0x6022ddeu); return;
}

void fn_06022dde(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc328u);  /* 06022dde LEA ECX,dword ptr [EBP + -0x3cd8] */
    c->eip = 0x6022ddeu; recomp_jump(c, 0x6022de4u); return;
}

void fn_06022de4(X86 *RECOMP_CTX c) {
    {   /* 06022de4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022deau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022de4u; recomp_jump(c, 0x6022deau); return;
}

void fn_06022dea(X86 *RECOMP_CTX c) {
    {   /* 06022dea PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022deau; recomp_jump(c, 0x6022decu); return;
}

void fn_06022dec(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc328u);  /* 06022dec LEA EAX,dword ptr [EBP + -0x3cd8] */
    c->eip = 0x6022decu; recomp_jump(c, 0x6022df2u); return;
}

void fn_06022df2(X86 *RECOMP_CTX c) {
    {   /* 06022df2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022df2u; recomp_jump(c, 0x6022df3u); return;
}

void fn_06022df3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022df3 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022df3u; recomp_jump(c, 0x6022df6u); return;
}

void fn_06022df6(X86 *RECOMP_CTX c) {
    {   /* 06022df6 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022dfbu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022df6u; recomp_jump(c, 0x6022dfbu); return;
}

void fn_06022dfb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc328u);  /* 06022dfb LEA ECX,dword ptr [EBP + -0x3cd8] */
    c->eip = 0x6022dfbu; recomp_jump(c, 0x6022e01u); return;
}

void fn_06022e01(X86 *RECOMP_CTX c) {
    c->eip = 0x6022e01u; recomp_jump(c, 0x6022e76u); return;  /* 06022e01 JMP 0x6022e76 */
}

void fn_06022e03(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0xccu);  /* 06022e03 LEA ECX,dword ptr [EDI + 0xcc] */
    c->eip = 0x6022e03u; recomp_jump(c, 0x6022e09u); return;
}

void fn_06022e09(X86 *RECOMP_CTX c) {
    {   /* 06022e09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e09u; recomp_jump(c, 0x6022e0au); return;
}

void fn_06022e0a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffbf70u);  /* 06022e0a LEA EDX,dword ptr [EBP + -0x4090] */
    c->eip = 0x6022e0au; recomp_jump(c, 0x6022e10u); return;
}

void fn_06022e10(X86 *RECOMP_CTX c) {
    {   /* 06022e10 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e10u; recomp_jump(c, 0x6022e11u); return;
}

void fn_06022e11(X86 *RECOMP_CTX c) {
    {   /* 06022e11 CALL dword ptr [0x60d7178] */
        uint32_t t_ = rd32(0x60d7178u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022e17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022e11u; recomp_jump(c, 0x6022e17u); return;
}

void fn_06022e17(X86 *RECOMP_CTX c) {
    {   /* 06022e17 ADD ESP,0x8 */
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
    c->eip = 0x6022e17u; recomp_jump(c, 0x6022e1au); return;
}

void fn_06022e1a(X86 *RECOMP_CTX c) {
    {   /* 06022e1a TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022e1au; recomp_jump(c, 0x6022e1cu); return;
}

void fn_06022e1c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6022e1cu; recomp_jump(c, 0x6022e48u); return; }  /* 06022e1c JE 0x6022e48 */
    c->eip = 0x6022e1cu; recomp_jump(c, 0x6022e1eu); return;
}

void fn_06022e1e(X86 *RECOMP_CTX c) {
    {   /* 06022e1e PUSH 0x60d99a0 */
        uint32_t v_ = 0x60d99a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e1eu; recomp_jump(c, 0x6022e23u); return;
}

void fn_06022e23(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff498u);  /* 06022e23 LEA ECX,dword ptr [EBP + -0xb68] */
    c->eip = 0x6022e23u; recomp_jump(c, 0x6022e29u); return;
}

void fn_06022e29(X86 *RECOMP_CTX c) {
    {   /* 06022e29 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022e2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022e29u; recomp_jump(c, 0x6022e2fu); return;
}

void fn_06022e2f(X86 *RECOMP_CTX c) {
    {   /* 06022e2f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e2fu; recomp_jump(c, 0x6022e31u); return;
}

void fn_06022e31(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff498u);  /* 06022e31 LEA EAX,dword ptr [EBP + -0xb68] */
    c->eip = 0x6022e31u; recomp_jump(c, 0x6022e37u); return;
}

void fn_06022e37(X86 *RECOMP_CTX c) {
    {   /* 06022e37 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e37u; recomp_jump(c, 0x6022e38u); return;
}

void fn_06022e38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022e38 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022e38u; recomp_jump(c, 0x6022e3bu); return;
}

void fn_06022e3b(X86 *RECOMP_CTX c) {
    {   /* 06022e3b CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022e40u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022e3bu; recomp_jump(c, 0x6022e40u); return;
}

void fn_06022e40(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff498u);  /* 06022e40 LEA ECX,dword ptr [EBP + -0xb68] */
    c->eip = 0x6022e40u; recomp_jump(c, 0x6022e46u); return;
}

void fn_06022e46(X86 *RECOMP_CTX c) {
    c->eip = 0x6022e46u; recomp_jump(c, 0x6022e76u); return;  /* 06022e46 JMP 0x6022e76 */
}

void fn_06022e48(X86 *RECOMP_CTX c) {
    {   /* 06022e48 CMP byte ptr [EBP + -0x3d],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc3u);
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
    c->eip = 0x6022e48u; recomp_jump(c, 0x6022e4cu); return;
}

void fn_06022e4c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022e4cu; recomp_jump(c, 0x6022e7cu); return; }  /* 06022e4c JNE 0x6022e7c */
    c->eip = 0x6022e4cu; recomp_jump(c, 0x6022e4eu); return;
}

void fn_06022e4e(X86 *RECOMP_CTX c) {
    {   /* 06022e4e PUSH 0x60d99a0 */
        uint32_t v_ = 0x60d99a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e4eu; recomp_jump(c, 0x6022e53u); return;
}

void fn_06022e53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc2f0u);  /* 06022e53 LEA ECX,dword ptr [EBP + -0x3d10] */
    c->eip = 0x6022e53u; recomp_jump(c, 0x6022e59u); return;
}

void fn_06022e59(X86 *RECOMP_CTX c) {
    {   /* 06022e59 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022e5fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022e59u; recomp_jump(c, 0x6022e5fu); return;
}

void fn_06022e5f(X86 *RECOMP_CTX c) {
    {   /* 06022e5f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e5fu; recomp_jump(c, 0x6022e61u); return;
}

void fn_06022e61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc2f0u);  /* 06022e61 LEA ECX,dword ptr [EBP + -0x3d10] */
    c->eip = 0x6022e61u; recomp_jump(c, 0x6022e67u); return;
}

void fn_06022e67(X86 *RECOMP_CTX c) {
    {   /* 06022e67 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e67u; recomp_jump(c, 0x6022e68u); return;
}

void fn_06022e68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022e68 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022e68u; recomp_jump(c, 0x6022e6bu); return;
}

void fn_06022e6b(X86 *RECOMP_CTX c) {
    {   /* 06022e6b CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022e70u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022e6bu; recomp_jump(c, 0x6022e70u); return;
}

void fn_06022e70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc2f0u);  /* 06022e70 LEA ECX,dword ptr [EBP + -0x3d10] */
    c->eip = 0x6022e70u; recomp_jump(c, 0x6022e76u); return;
}

void fn_06022e76(X86 *RECOMP_CTX c) {
    {   /* 06022e76 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022e7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022e76u; recomp_jump(c, 0x6022e7cu); return;
}

void fn_06022e7c(X86 *RECOMP_CTX c) {
    {   /* 06022e7c PUSH 0x60d9998 */
        uint32_t v_ = 0x60d9998u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e7cu; recomp_jump(c, 0x6022e81u); return;
}

void fn_06022e81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff460u);  /* 06022e81 LEA ECX,dword ptr [EBP + -0xba0] */
    c->eip = 0x6022e81u; recomp_jump(c, 0x6022e87u); return;
}

void fn_06022e87(X86 *RECOMP_CTX c) {
    {   /* 06022e87 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022e8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022e87u; recomp_jump(c, 0x6022e8du); return;
}

void fn_06022e8d(X86 *RECOMP_CTX c) {
    {   /* 06022e8d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022e8du; recomp_jump(c, 0x6022e8fu); return;
}

void fn_06022e8f(X86 *RECOMP_CTX c) {
    {   /* 06022e8f CMP byte ptr [EBP + 0xb],DL */
        uint32_t ad_ = (c->r[5] + 0xbu);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022e8fu; recomp_jump(c, 0x6022e92u); return;
}

void fn_06022e92(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff460u);  /* 06022e92 LEA EAX,dword ptr [EBP + -0xba0] */
    c->eip = 0x6022e92u; recomp_jump(c, 0x6022e98u); return;
}

void fn_06022e98(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06022e98 SETNE DL */
    c->eip = 0x6022e98u; recomp_jump(c, 0x6022e9bu); return;
}

void fn_06022e9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022e9b LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022e9bu; recomp_jump(c, 0x6022e9eu); return;
}

void fn_06022e9e(X86 *RECOMP_CTX c) {
    {   /* 06022e9e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e9eu; recomp_jump(c, 0x6022e9fu); return;
}

void fn_06022e9f(X86 *RECOMP_CTX c) {
    {   /* 06022e9f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022e9fu; recomp_jump(c, 0x6022ea0u); return;
}

void fn_06022ea0(X86 *RECOMP_CTX c) {
    {   /* 06022ea0 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022ea5u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022ea0u; recomp_jump(c, 0x6022ea5u); return;
}

void fn_06022ea5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff460u);  /* 06022ea5 LEA ECX,dword ptr [EBP + -0xba0] */
    c->eip = 0x6022ea5u; recomp_jump(c, 0x6022eabu); return;
}

void fn_06022eab(X86 *RECOMP_CTX c) {
    {   /* 06022eab CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022eb1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022eabu; recomp_jump(c, 0x6022eb1u); return;
}

void fn_06022eb1(X86 *RECOMP_CTX c) {
    {   /* 06022eb1 PUSH 0x60d9990 */
        uint32_t v_ = 0x60d9990u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022eb1u; recomp_jump(c, 0x6022eb6u); return;
}

void fn_06022eb6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc2b8u);  /* 06022eb6 LEA ECX,dword ptr [EBP + -0x3d48] */
    c->eip = 0x6022eb6u; recomp_jump(c, 0x6022ebcu); return;
}

void fn_06022ebc(X86 *RECOMP_CTX c) {
    {   /* 06022ebc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022ec2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022ebcu; recomp_jump(c, 0x6022ec2u); return;
}

void fn_06022ec2(X86 *RECOMP_CTX c) {
    {   /* 06022ec2 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022ec2u; recomp_jump(c, 0x6022ec4u); return;
}

void fn_06022ec4(X86 *RECOMP_CTX c) {
    {   /* 06022ec4 CMP byte ptr [EBP + 0x13],CL */
        uint32_t ad_ = (c->r[5] + 0x13u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022ec4u; recomp_jump(c, 0x6022ec7u); return;
}

void fn_06022ec7(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc2b8u);  /* 06022ec7 LEA EDX,dword ptr [EBP + -0x3d48] */
    c->eip = 0x6022ec7u; recomp_jump(c, 0x6022ecdu); return;
}

void fn_06022ecd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06022ecd SETNE CL */
    c->eip = 0x6022ecdu; recomp_jump(c, 0x6022ed0u); return;
}

void fn_06022ed0(X86 *RECOMP_CTX c) {
    {   /* 06022ed0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022ed0u; recomp_jump(c, 0x6022ed1u); return;
}

void fn_06022ed1(X86 *RECOMP_CTX c) {
    {   /* 06022ed1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022ed1u; recomp_jump(c, 0x6022ed2u); return;
}

void fn_06022ed2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022ed2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022ed2u; recomp_jump(c, 0x6022ed5u); return;
}

void fn_06022ed5(X86 *RECOMP_CTX c) {
    {   /* 06022ed5 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022edau);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022ed5u; recomp_jump(c, 0x6022edau); return;
}

void fn_06022eda(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc2b8u);  /* 06022eda LEA ECX,dword ptr [EBP + -0x3d48] */
    c->eip = 0x6022edau; recomp_jump(c, 0x6022ee0u); return;
}

void fn_06022ee0(X86 *RECOMP_CTX c) {
    {   /* 06022ee0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022ee6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022ee0u; recomp_jump(c, 0x6022ee6u); return;
}

void fn_06022ee6(X86 *RECOMP_CTX c) {
    {   /* 06022ee6 PUSH 0x60d9988 */
        uint32_t v_ = 0x60d9988u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022ee6u; recomp_jump(c, 0x6022eebu); return;
}

void fn_06022eeb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff428u);  /* 06022eeb LEA ECX,dword ptr [EBP + -0xbd8] */
    c->eip = 0x6022eebu; recomp_jump(c, 0x6022ef1u); return;
}

void fn_06022ef1(X86 *RECOMP_CTX c) {
    {   /* 06022ef1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022ef7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022ef1u; recomp_jump(c, 0x6022ef7u); return;
}

void fn_06022ef7(X86 *RECOMP_CTX c) {
    {   /* 06022ef7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022ef7u; recomp_jump(c, 0x6022ef9u); return;
}

void fn_06022ef9(X86 *RECOMP_CTX c) {
    {   /* 06022ef9 CMP byte ptr [EDI + 0x118],AL */
        uint32_t ad_ = (c->r[7] + 0x118u);
        uint32_t a_ = rd8(ad_), b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6022ef9u; recomp_jump(c, 0x6022effu); return;
}

void fn_06022eff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff428u);  /* 06022eff LEA ECX,dword ptr [EBP + -0xbd8] */
    c->eip = 0x6022effu; recomp_jump(c, 0x6022f05u); return;
}

void fn_06022f05(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 06022f05 SETNE AL */
    c->eip = 0x6022f05u; recomp_jump(c, 0x6022f08u); return;
}

void fn_06022f08(X86 *RECOMP_CTX c) {
    {   /* 06022f08 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f08u; recomp_jump(c, 0x6022f09u); return;
}

void fn_06022f09(X86 *RECOMP_CTX c) {
    {   /* 06022f09 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f09u; recomp_jump(c, 0x6022f0au); return;
}

void fn_06022f0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022f0a LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022f0au; recomp_jump(c, 0x6022f0du); return;
}

void fn_06022f0d(X86 *RECOMP_CTX c) {
    {   /* 06022f0d CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022f12u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022f0du; recomp_jump(c, 0x6022f12u); return;
}

void fn_06022f12(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff428u);  /* 06022f12 LEA ECX,dword ptr [EBP + -0xbd8] */
    c->eip = 0x6022f12u; recomp_jump(c, 0x6022f18u); return;
}

void fn_06022f18(X86 *RECOMP_CTX c) {
    {   /* 06022f18 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022f1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022f18u; recomp_jump(c, 0x6022f1eu); return;
}

void fn_06022f1e(X86 *RECOMP_CTX c) {
    {   /* 06022f1e CMP byte ptr [EBP + -0x3d],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc3u);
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
    c->eip = 0x6022f1eu; recomp_jump(c, 0x6022f22u); return;
}

void fn_06022f22(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6022f22u; recomp_jump(c, 0x6022f52u); return; }  /* 06022f22 JNE 0x6022f52 */
    c->eip = 0x6022f22u; recomp_jump(c, 0x6022f24u); return;
}

void fn_06022f24(X86 *RECOMP_CTX c) {
    {   /* 06022f24 PUSH 0x60d9978 */
        uint32_t v_ = 0x60d9978u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f24u; recomp_jump(c, 0x6022f29u); return;
}

void fn_06022f29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc280u);  /* 06022f29 LEA ECX,dword ptr [EBP + -0x3d80] */
    c->eip = 0x6022f29u; recomp_jump(c, 0x6022f2fu); return;
}

void fn_06022f2f(X86 *RECOMP_CTX c) {
    {   /* 06022f2f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022f35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022f2fu; recomp_jump(c, 0x6022f35u); return;
}

void fn_06022f35(X86 *RECOMP_CTX c) {
    {   /* 06022f35 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f35u; recomp_jump(c, 0x6022f37u); return;
}

void fn_06022f37(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc280u);  /* 06022f37 LEA EDX,dword ptr [EBP + -0x3d80] */
    c->eip = 0x6022f37u; recomp_jump(c, 0x6022f3du); return;
}

void fn_06022f3d(X86 *RECOMP_CTX c) {
    {   /* 06022f3d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f3du; recomp_jump(c, 0x6022f3eu); return;
}

void fn_06022f3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022f3e LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022f3eu; recomp_jump(c, 0x6022f41u); return;
}

void fn_06022f41(X86 *RECOMP_CTX c) {
    {   /* 06022f41 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022f46u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6022f41u; recomp_jump(c, 0x6022f46u); return;
}

void fn_06022f46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc280u);  /* 06022f46 LEA ECX,dword ptr [EBP + -0x3d80] */
    c->eip = 0x6022f46u; recomp_jump(c, 0x6022f4cu); return;
}

void fn_06022f4c(X86 *RECOMP_CTX c) {
    {   /* 06022f4c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022f52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022f4cu; recomp_jump(c, 0x6022f52u); return;
}

void fn_06022f52(X86 *RECOMP_CTX c) {
    {   /* 06022f52 CMP dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    c->eip = 0x6022f52u; recomp_jump(c, 0x6022f56u); return;
}

void fn_06022f56(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6022f56u; recomp_jump(c, 0x6022fa6u); return; }  /* 06022f56 JE 0x6022fa6 */
    c->eip = 0x6022f56u; recomp_jump(c, 0x6022f58u); return;
}

void fn_06022f58(X86 *RECOMP_CTX c) {
    {   /* 06022f58 PUSH 0x60d9970 */
        uint32_t v_ = 0x60d9970u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f58u; recomp_jump(c, 0x6022f5du); return;
}

void fn_06022f5d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff3f0u);  /* 06022f5d LEA ECX,dword ptr [EBP + -0xc10] */
    c->eip = 0x6022f5du; recomp_jump(c, 0x6022f63u); return;
}

void fn_06022f63(X86 *RECOMP_CTX c) {
    {   /* 06022f63 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022f69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022f63u; recomp_jump(c, 0x6022f69u); return;
}

void fn_06022f69(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 06022f69 MOV EDX,dword ptr [EBX] */
    c->eip = 0x6022f69u; recomp_jump(c, 0x6022f6bu); return;
}

void fn_06022f6b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x94u);  /* 06022f6b LEA EAX,dword ptr [EDI + 0x94] */
    c->eip = 0x6022f6bu; recomp_jump(c, 0x6022f71u); return;
}

void fn_06022f71(X86 *RECOMP_CTX c) {
    {   /* 06022f71 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f71u; recomp_jump(c, 0x6022f72u); return;
}

void fn_06022f72(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 06022f72 MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x6022f72u; recomp_jump(c, 0x6022f75u); return;
}

void fn_06022f75(X86 *RECOMP_CTX c) {
    {   /* 06022f75 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f75u; recomp_jump(c, 0x6022f76u); return;
}

void fn_06022f76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa7f8u);  /* 06022f76 LEA ECX,dword ptr [EBP + -0x5808] */
    c->eip = 0x6022f76u; recomp_jump(c, 0x6022f7cu); return;
}

void fn_06022f7c(X86 *RECOMP_CTX c) {
    {   /* 06022f7c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f7cu; recomp_jump(c, 0x6022f7du); return;
}

void fn_06022f7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 06022f7d MOV ECX,EBX */
    c->eip = 0x6022f7du; recomp_jump(c, 0x6022f7fu); return;
}

void fn_06022f7f(X86 *RECOMP_CTX c) {
    {   /* 06022f7f CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x6022f82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022f7fu; recomp_jump(c, 0x6022f82u); return;
}

void fn_06022f82(X86 *RECOMP_CTX c) {
    {   /* 06022f82 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f82u; recomp_jump(c, 0x6022f83u); return;
}

void fn_06022f83(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff3f0u);  /* 06022f83 LEA EDX,dword ptr [EBP + -0xc10] */
    c->eip = 0x6022f83u; recomp_jump(c, 0x6022f89u); return;
}

void fn_06022f89(X86 *RECOMP_CTX c) {
    {   /* 06022f89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022f89u; recomp_jump(c, 0x6022f8au); return;
}

void fn_06022f8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022f8a LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022f8au; recomp_jump(c, 0x6022f8du); return;
}

void fn_06022f8d(X86 *RECOMP_CTX c) {
    {   /* 06022f8d CALL 0x60198e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022f92u);
        recomp_call(c, 0x60198e0u);
    }
    c->eip = 0x6022f8du; recomp_jump(c, 0x6022f92u); return;
}

void fn_06022f92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa7f8u);  /* 06022f92 LEA ECX,dword ptr [EBP + -0x5808] */
    c->eip = 0x6022f92u; recomp_jump(c, 0x6022f98u); return;
}

void fn_06022f98(X86 *RECOMP_CTX c) {
    {   /* 06022f98 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022f9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022f98u; recomp_jump(c, 0x6022f9eu); return;
}

void fn_06022f9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff3f0u);  /* 06022f9e LEA ECX,dword ptr [EBP + -0xc10] */
    c->eip = 0x6022f9eu; recomp_jump(c, 0x6022fa4u); return;
}

void fn_06022fa4(X86 *RECOMP_CTX c) {
    c->eip = 0x6022fa4u; recomp_jump(c, 0x6022ff0u); return;  /* 06022fa4 JMP 0x6022ff0 */
}

void fn_06022fa6(X86 *RECOMP_CTX c) {
    {   /* 06022fa6 PUSH 0x60d996c */
        uint32_t v_ = 0x60d996cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022fa6u; recomp_jump(c, 0x6022fabu); return;
}

void fn_06022fab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff3b8u);  /* 06022fab LEA ECX,dword ptr [EBP + -0xc48] */
    c->eip = 0x6022fabu; recomp_jump(c, 0x6022fb1u); return;
}

void fn_06022fb1(X86 *RECOMP_CTX c) {
    {   /* 06022fb1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022fb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022fb1u; recomp_jump(c, 0x6022fb7u); return;
}

void fn_06022fb7(X86 *RECOMP_CTX c) {
    {   /* 06022fb7 PUSH 0x60d9970 */
        uint32_t v_ = 0x60d9970u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022fb7u; recomp_jump(c, 0x6022fbcu); return;
}

void fn_06022fbc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc248u);  /* 06022fbc LEA ECX,dword ptr [EBP + -0x3db8] */
    c->eip = 0x6022fbcu; recomp_jump(c, 0x6022fc2u); return;
}

void fn_06022fc2(X86 *RECOMP_CTX c) {
    {   /* 06022fc2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022fc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022fc2u; recomp_jump(c, 0x6022fc8u); return;
}

void fn_06022fc8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff3b8u);  /* 06022fc8 LEA EAX,dword ptr [EBP + -0xc48] */
    c->eip = 0x6022fc8u; recomp_jump(c, 0x6022fceu); return;
}

void fn_06022fce(X86 *RECOMP_CTX c) {
    {   /* 06022fce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022fceu; recomp_jump(c, 0x6022fcfu); return;
}

void fn_06022fcf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc248u);  /* 06022fcf LEA ECX,dword ptr [EBP + -0x3db8] */
    c->eip = 0x6022fcfu; recomp_jump(c, 0x6022fd5u); return;
}

void fn_06022fd5(X86 *RECOMP_CTX c) {
    {   /* 06022fd5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022fd5u; recomp_jump(c, 0x6022fd6u); return;
}

void fn_06022fd6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06022fd6 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6022fd6u; recomp_jump(c, 0x6022fd9u); return;
}

void fn_06022fd9(X86 *RECOMP_CTX c) {
    {   /* 06022fd9 CALL 0x60198e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6022fdeu);
        recomp_call(c, 0x60198e0u);
    }
    c->eip = 0x6022fd9u; recomp_jump(c, 0x6022fdeu); return;
}

void fn_06022fde(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc248u);  /* 06022fde LEA ECX,dword ptr [EBP + -0x3db8] */
    c->eip = 0x6022fdeu; recomp_jump(c, 0x6022fe4u); return;
}

void fn_06022fe4(X86 *RECOMP_CTX c) {
    {   /* 06022fe4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022feau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022fe4u; recomp_jump(c, 0x6022feau); return;
}

void fn_06022fea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff3b8u);  /* 06022fea LEA ECX,dword ptr [EBP + -0xc48] */
    c->eip = 0x6022feau; recomp_jump(c, 0x6022ff0u); return;
}

void fn_06022ff0(X86 *RECOMP_CTX c) {
    {   /* 06022ff0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6022ff6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6022ff0u; recomp_jump(c, 0x6022ff6u); return;
}

void fn_06022ff6(X86 *RECOMP_CTX c) {
    {   /* 06022ff6 PUSH 0x60d9964 */
        uint32_t v_ = 0x60d9964u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6022ff6u; recomp_jump(c, 0x6022ffbu); return;
}

void fn_06022ffb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc210u);  /* 06022ffb LEA ECX,dword ptr [EBP + -0x3df0] */
    c->eip = 0x6022ffbu; recomp_jump(c, 0x6023001u); return;
}

void fn_06023001(X86 *RECOMP_CTX c) {
    {   /* 06023001 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023007u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023001u; recomp_jump(c, 0x6023007u); return;
}

void fn_06023007(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x68u));  /* 06023007 MOV EDX,dword ptr [EDI + 0x68] */
    c->eip = 0x6023007u; recomp_jump(c, 0x602300au); return;
}

void fn_0602300a(X86 *RECOMP_CTX c) {
    {   /* 0602300a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602300au; recomp_jump(c, 0x602300bu); return;
}

void fn_0602300b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc210u);  /* 0602300b LEA EAX,dword ptr [EBP + -0x3df0] */
    c->eip = 0x602300bu; recomp_jump(c, 0x6023011u); return;
}

void fn_06023011(X86 *RECOMP_CTX c) {
    {   /* 06023011 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023011u; recomp_jump(c, 0x6023012u); return;
}

void fn_06023012(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023012 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023012u; recomp_jump(c, 0x6023015u); return;
}

void fn_06023015(X86 *RECOMP_CTX c) {
    {   /* 06023015 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x602301au);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6023015u; recomp_jump(c, 0x602301au); return;
}

void fn_0602301a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc210u);  /* 0602301a LEA ECX,dword ptr [EBP + -0x3df0] */
    c->eip = 0x602301au; recomp_jump(c, 0x6023020u); return;
}

void fn_06023020(X86 *RECOMP_CTX c) {
    {   /* 06023020 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023026u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023020u; recomp_jump(c, 0x6023026u); return;
}

void fn_06023026(X86 *RECOMP_CTX c) {
    {   /* 06023026 PUSH 0x60d9958 */
        uint32_t v_ = 0x60d9958u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023026u; recomp_jump(c, 0x602302bu); return;
}

void fn_0602302b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff380u);  /* 0602302b LEA ECX,dword ptr [EBP + -0xc80] */
    c->eip = 0x602302bu; recomp_jump(c, 0x6023031u); return;
}

void fn_06023031(X86 *RECOMP_CTX c) {
    {   /* 06023031 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023037u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023031u; recomp_jump(c, 0x6023037u); return;
}

void fn_06023037(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x70u);  /* 06023037 LEA EAX,dword ptr [EDI + 0x70] */
    c->eip = 0x6023037u; recomp_jump(c, 0x602303au); return;
}

void fn_0602303a(X86 *RECOMP_CTX c) {
    {   /* 0602303a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602303au; recomp_jump(c, 0x602303bu); return;
}

void fn_0602303b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff380u);  /* 0602303b LEA ECX,dword ptr [EBP + -0xc80] */
    c->eip = 0x602303bu; recomp_jump(c, 0x6023041u); return;
}

void fn_06023041(X86 *RECOMP_CTX c) {
    {   /* 06023041 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023041u; recomp_jump(c, 0x6023042u); return;
}

void fn_06023042(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023042 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023042u; recomp_jump(c, 0x6023045u); return;
}

void fn_06023045(X86 *RECOMP_CTX c) {
    {   /* 06023045 CALL 0x60198e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602304au);
        recomp_call(c, 0x60198e0u);
    }
    c->eip = 0x6023045u; recomp_jump(c, 0x602304au); return;
}

void fn_0602304a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff380u);  /* 0602304a LEA ECX,dword ptr [EBP + -0xc80] */
    c->eip = 0x602304au; recomp_jump(c, 0x6023050u); return;
}

void fn_06023050(X86 *RECOMP_CTX c) {
    {   /* 06023050 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023056u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023050u; recomp_jump(c, 0x6023056u); return;
}

void fn_06023056(X86 *RECOMP_CTX c) {
    {   /* 06023056 PUSH 0x60d994c */
        uint32_t v_ = 0x60d994cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023056u; recomp_jump(c, 0x602305bu); return;
}

void fn_0602305b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc1d8u);  /* 0602305b LEA ECX,dword ptr [EBP + -0x3e28] */
    c->eip = 0x602305bu; recomp_jump(c, 0x6023061u); return;
}

void fn_06023061(X86 *RECOMP_CTX c) {
    {   /* 06023061 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023067u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023061u; recomp_jump(c, 0x6023067u); return;
}

void fn_06023067(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x68u));  /* 06023067 MOV EDX,dword ptr [EDI + 0x68] */
    c->eip = 0x6023067u; recomp_jump(c, 0x602306au); return;
}

void fn_0602306a(X86 *RECOMP_CTX c) {
    {   /* 0602306a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602306au; recomp_jump(c, 0x602306bu); return;
}

void fn_0602306b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc1d8u);  /* 0602306b LEA EAX,dword ptr [EBP + -0x3e28] */
    c->eip = 0x602306bu; recomp_jump(c, 0x6023071u); return;
}

void fn_06023071(X86 *RECOMP_CTX c) {
    {   /* 06023071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023071u; recomp_jump(c, 0x6023072u); return;
}

void fn_06023072(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023072 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023072u; recomp_jump(c, 0x6023075u); return;
}

void fn_06023075(X86 *RECOMP_CTX c) {
    {   /* 06023075 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x602307au);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6023075u; recomp_jump(c, 0x602307au); return;
}

void fn_0602307a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc1d8u);  /* 0602307a LEA ECX,dword ptr [EBP + -0x3e28] */
    c->eip = 0x602307au; recomp_jump(c, 0x6023080u); return;
}

void fn_06023080(X86 *RECOMP_CTX c) {
    {   /* 06023080 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023086u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023080u; recomp_jump(c, 0x6023086u); return;
}

void fn_06023086(X86 *RECOMP_CTX c) {
    {   /* 06023086 PUSH 0x60d99c8 */
        uint32_t v_ = 0x60d99c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023086u; recomp_jump(c, 0x602308bu); return;
}

void fn_0602308b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff348u);  /* 0602308b LEA ECX,dword ptr [EBP + -0xcb8] */
    c->eip = 0x602308bu; recomp_jump(c, 0x6023091u); return;
}

void fn_06023091(X86 *RECOMP_CTX c) {
    {   /* 06023091 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023097u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023091u; recomp_jump(c, 0x6023097u); return;
}

void fn_06023097(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x10cu));  /* 06023097 MOV ECX,dword ptr [EDI + 0x10c] */
    c->eip = 0x6023097u; recomp_jump(c, 0x602309du); return;
}

void fn_0602309d(X86 *RECOMP_CTX c) {
    {   /* 0602309d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602309du; recomp_jump(c, 0x602309eu); return;
}

void fn_0602309e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff348u);  /* 0602309e LEA EDX,dword ptr [EBP + -0xcb8] */
    c->eip = 0x602309eu; recomp_jump(c, 0x60230a4u); return;
}

void fn_060230a4(X86 *RECOMP_CTX c) {
    {   /* 060230a4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60230a4u; recomp_jump(c, 0x60230a5u); return;
}

void fn_060230a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060230a5 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60230a5u; recomp_jump(c, 0x60230a8u); return;
}

void fn_060230a8(X86 *RECOMP_CTX c) {
    {   /* 060230a8 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x60230adu);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x60230a8u; recomp_jump(c, 0x60230adu); return;
}

void fn_060230ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff348u);  /* 060230ad LEA ECX,dword ptr [EBP + -0xcb8] */
    c->eip = 0x60230adu; recomp_jump(c, 0x60230b3u); return;
}

void fn_060230b3(X86 *RECOMP_CTX c) {
    {   /* 060230b3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60230b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60230b3u; recomp_jump(c, 0x60230b9u); return;
}

void fn_060230b9(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x110u)));  /* 060230b9 FLD float ptr [EDI + 0x110] */
    c->eip = 0x60230b9u; recomp_jump(c, 0x60230bfu); return;
}

void fn_060230bf(X86 *RECOMP_CTX c) {
    {   /* 060230bf FCOMP float ptr [0x60d9948] */
        fcom(c, ST(c, 0), (double)rdf32(0x60d9948u));
        fdrop(c);
    }
    c->eip = 0x60230bfu; recomp_jump(c, 0x60230c5u); return;
}

void fn_060230c5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 060230c5 FNSTSW AX */
    c->eip = 0x60230c5u; recomp_jump(c, 0x60230c7u); return;
}

void fn_060230c7(X86 *RECOMP_CTX c) {
    {   /* 060230c7 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60230c7u; recomp_jump(c, 0x60230cau); return;
}

void fn_060230ca(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60230cau; recomp_jump(c, 0x60230f4u); return; }  /* 060230ca JNE 0x60230f4 */
    c->eip = 0x60230cau; recomp_jump(c, 0x60230ccu); return;
}

void fn_060230cc(X86 *RECOMP_CTX c) {
    {   /* 060230cc PUSH 0x60d9920 */
        uint32_t v_ = 0x60d9920u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60230ccu; recomp_jump(c, 0x60230d1u); return;
}

void fn_060230d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc1a0u);  /* 060230d1 LEA ECX,dword ptr [EBP + -0x3e60] */
    c->eip = 0x60230d1u; recomp_jump(c, 0x60230d7u); return;
}

void fn_060230d7(X86 *RECOMP_CTX c) {
    {   /* 060230d7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60230ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60230d7u; recomp_jump(c, 0x60230ddu); return;
}

void fn_060230dd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc1a0u);  /* 060230dd LEA EAX,dword ptr [EBP + -0x3e60] */
    c->eip = 0x60230ddu; recomp_jump(c, 0x60230e3u); return;
}

void fn_060230e3(X86 *RECOMP_CTX c) {
    {   /* 060230e3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60230e3u; recomp_jump(c, 0x60230e4u); return;
}

void fn_060230e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060230e4 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60230e4u; recomp_jump(c, 0x60230e7u); return;
}

void fn_060230e7(X86 *RECOMP_CTX c) {
    {   /* 060230e7 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60230ecu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60230e7u; recomp_jump(c, 0x60230ecu); return;
}

void fn_060230ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc1a0u);  /* 060230ec LEA ECX,dword ptr [EBP + -0x3e60] */
    c->eip = 0x60230ecu; recomp_jump(c, 0x60230f2u); return;
}

void fn_060230f2(X86 *RECOMP_CTX c) {
    c->eip = 0x60230f2u; recomp_jump(c, 0x6023155u); return;  /* 060230f2 JMP 0x6023155 */
}

void fn_060230f4(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[7] + 0x110u)));  /* 060230f4 FLD float ptr [EDI + 0x110] */
    c->eip = 0x60230f4u; recomp_jump(c, 0x60230fau); return;
}

void fn_060230fa(X86 *RECOMP_CTX c) {
    {   /* 060230fa FCOMP float ptr [0x60d991c] */
        fcom(c, ST(c, 0), (double)rdf32(0x60d991cu));
        fdrop(c);
    }
    c->eip = 0x60230fau; recomp_jump(c, 0x6023100u); return;
}

void fn_06023100(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 06023100 FNSTSW AX */
    c->eip = 0x6023100u; recomp_jump(c, 0x6023102u); return;
}

void fn_06023102(X86 *RECOMP_CTX c) {
    {   /* 06023102 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023102u; recomp_jump(c, 0x6023105u); return;
}

void fn_06023105(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6023105u; recomp_jump(c, 0x602312fu); return; }  /* 06023105 JNE 0x602312f */
    c->eip = 0x6023105u; recomp_jump(c, 0x6023107u); return;
}

void fn_06023107(X86 *RECOMP_CTX c) {
    {   /* 06023107 PUSH 0x60d98f0 */
        uint32_t v_ = 0x60d98f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023107u; recomp_jump(c, 0x602310cu); return;
}

void fn_0602310c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff310u);  /* 0602310c LEA ECX,dword ptr [EBP + -0xcf0] */
    c->eip = 0x602310cu; recomp_jump(c, 0x6023112u); return;
}

void fn_06023112(X86 *RECOMP_CTX c) {
    {   /* 06023112 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023118u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023112u; recomp_jump(c, 0x6023118u); return;
}

void fn_06023118(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff310u);  /* 06023118 LEA ECX,dword ptr [EBP + -0xcf0] */
    c->eip = 0x6023118u; recomp_jump(c, 0x602311eu); return;
}

void fn_0602311e(X86 *RECOMP_CTX c) {
    {   /* 0602311e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602311eu; recomp_jump(c, 0x602311fu); return;
}

void fn_0602311f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602311f LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602311fu; recomp_jump(c, 0x6023122u); return;
}

void fn_06023122(X86 *RECOMP_CTX c) {
    {   /* 06023122 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023127u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6023122u; recomp_jump(c, 0x6023127u); return;
}

void fn_06023127(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff310u);  /* 06023127 LEA ECX,dword ptr [EBP + -0xcf0] */
    c->eip = 0x6023127u; recomp_jump(c, 0x602312du); return;
}

void fn_0602312d(X86 *RECOMP_CTX c) {
    c->eip = 0x602312du; recomp_jump(c, 0x6023155u); return;  /* 0602312d JMP 0x6023155 */
}

void fn_0602312f(X86 *RECOMP_CTX c) {
    {   /* 0602312f PUSH 0x60d98c8 */
        uint32_t v_ = 0x60d98c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602312fu; recomp_jump(c, 0x6023134u); return;
}

void fn_06023134(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc168u);  /* 06023134 LEA ECX,dword ptr [EBP + -0x3e98] */
    c->eip = 0x6023134u; recomp_jump(c, 0x602313au); return;
}

void fn_0602313a(X86 *RECOMP_CTX c) {
    {   /* 0602313a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023140u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602313au; recomp_jump(c, 0x6023140u); return;
}

void fn_06023140(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc168u);  /* 06023140 LEA EDX,dword ptr [EBP + -0x3e98] */
    c->eip = 0x6023140u; recomp_jump(c, 0x6023146u); return;
}

void fn_06023146(X86 *RECOMP_CTX c) {
    {   /* 06023146 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023146u; recomp_jump(c, 0x6023147u); return;
}

void fn_06023147(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023147 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023147u; recomp_jump(c, 0x602314au); return;
}

void fn_0602314a(X86 *RECOMP_CTX c) {
    {   /* 0602314a CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602314fu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602314au; recomp_jump(c, 0x602314fu); return;
}

void fn_0602314f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc168u);  /* 0602314f LEA ECX,dword ptr [EBP + -0x3e98] */
    c->eip = 0x602314fu; recomp_jump(c, 0x6023155u); return;
}

void fn_06023155(X86 *RECOMP_CTX c) {
    {   /* 06023155 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602315bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023155u; recomp_jump(c, 0x602315bu); return;
}

void fn_0602315b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xecu);  /* 0602315b LEA EAX,dword ptr [EDI + 0xec] */
    c->eip = 0x602315bu; recomp_jump(c, 0x6023161u); return;
}

void fn_06023161(X86 *RECOMP_CTX c) {
    {   /* 06023161 PUSH 0x60d98bc */
        uint32_t v_ = 0x60d98bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023161u; recomp_jump(c, 0x6023166u); return;
}

void fn_06023166(X86 *RECOMP_CTX c) {
    {   /* 06023166 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023166u; recomp_jump(c, 0x6023167u); return;
}

void fn_06023167(X86 *RECOMP_CTX c) {
    {   /* 06023167 CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x602316du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023167u; recomp_jump(c, 0x602316du); return;
}

void fn_0602316d(X86 *RECOMP_CTX c) {
    {   /* 0602316d ADD ESP,0x8 */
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
    c->eip = 0x602316du; recomp_jump(c, 0x6023170u); return;
}

void fn_06023170(X86 *RECOMP_CTX c) {
    {   /* 06023170 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023170u; recomp_jump(c, 0x6023172u); return;
}

void fn_06023172(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6023172u; recomp_jump(c, 0x60231a6u); return; }  /* 06023172 JNE 0x60231a6 */
    c->eip = 0x6023172u; recomp_jump(c, 0x6023174u); return;
}

void fn_06023174(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xecu);  /* 06023174 LEA EAX,dword ptr [EDI + 0xec] */
    c->eip = 0x6023174u; recomp_jump(c, 0x602317au); return;
}

void fn_0602317a(X86 *RECOMP_CTX c) {
    {   /* 0602317a PUSH 0x60d98b0 */
        uint32_t v_ = 0x60d98b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602317au; recomp_jump(c, 0x602317fu); return;
}

void fn_0602317f(X86 *RECOMP_CTX c) {
    {   /* 0602317f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602317fu; recomp_jump(c, 0x6023180u); return;
}

void fn_06023180(X86 *RECOMP_CTX c) {
    {   /* 06023180 CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023186u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023180u; recomp_jump(c, 0x6023186u); return;
}

void fn_06023186(X86 *RECOMP_CTX c) {
    {   /* 06023186 ADD ESP,0x8 */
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
    c->eip = 0x6023186u; recomp_jump(c, 0x6023189u); return;
}

void fn_06023189(X86 *RECOMP_CTX c) {
    {   /* 06023189 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023189u; recomp_jump(c, 0x602318bu); return;
}

void fn_0602318b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602318bu; recomp_jump(c, 0x60231a6u); return; }  /* 0602318b JNE 0x60231a6 */
    c->eip = 0x602318bu; recomp_jump(c, 0x602318du); return;
}

void fn_0602318d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xecu);  /* 0602318d LEA EAX,dword ptr [EDI + 0xec] */
    c->eip = 0x602318du; recomp_jump(c, 0x6023193u); return;
}

void fn_06023193(X86 *RECOMP_CTX c) {
    {   /* 06023193 PUSH 0x60d98a4 */
        uint32_t v_ = 0x60d98a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023193u; recomp_jump(c, 0x6023198u); return;
}

void fn_06023198(X86 *RECOMP_CTX c) {
    {   /* 06023198 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023198u; recomp_jump(c, 0x6023199u); return;
}

void fn_06023199(X86 *RECOMP_CTX c) {
    {   /* 06023199 CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x602319fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023199u; recomp_jump(c, 0x602319fu); return;
}

void fn_0602319f(X86 *RECOMP_CTX c) {
    {   /* 0602319f ADD ESP,0x8 */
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
    c->eip = 0x602319fu; recomp_jump(c, 0x60231a2u); return;
}

void fn_060231a2(X86 *RECOMP_CTX c) {
    {   /* 060231a2 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60231a2u; recomp_jump(c, 0x60231a4u); return;
}

void fn_060231a4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60231a4u; recomp_jump(c, 0x60231d1u); return; }  /* 060231a4 JE 0x60231d1 */
    c->eip = 0x60231a4u; recomp_jump(c, 0x60231a6u); return;
}

void fn_060231a6(X86 *RECOMP_CTX c) {
    {   /* 060231a6 PUSH 0x60d9884 */
        uint32_t v_ = 0x60d9884u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60231a6u; recomp_jump(c, 0x60231abu); return;
}

void fn_060231ab(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff2d8u);  /* 060231ab LEA ECX,dword ptr [EBP + -0xd28] */
    c->eip = 0x60231abu; recomp_jump(c, 0x60231b1u); return;
}

void fn_060231b1(X86 *RECOMP_CTX c) {
    {   /* 060231b1 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60231b7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60231b1u; recomp_jump(c, 0x60231b7u); return;
}

void fn_060231b7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff2d8u);  /* 060231b7 LEA EAX,dword ptr [EBP + -0xd28] */
    c->eip = 0x60231b7u; recomp_jump(c, 0x60231bdu); return;
}

void fn_060231bd(X86 *RECOMP_CTX c) {
    {   /* 060231bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60231bdu; recomp_jump(c, 0x60231beu); return;
}

void fn_060231be(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060231be LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60231beu; recomp_jump(c, 0x60231c1u); return;
}

void fn_060231c1(X86 *RECOMP_CTX c) {
    {   /* 060231c1 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60231c6u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60231c1u; recomp_jump(c, 0x60231c6u); return;
}

void fn_060231c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff2d8u);  /* 060231c6 LEA ECX,dword ptr [EBP + -0xd28] */
    c->eip = 0x60231c6u; recomp_jump(c, 0x60231ccu); return;
}

void fn_060231cc(X86 *RECOMP_CTX c) {
    c->eip = 0x60231ccu; recomp_jump(c, 0x6023279u); return;  /* 060231cc JMP 0x6023279 */
}

void fn_060231d1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xecu);  /* 060231d1 LEA EAX,dword ptr [EDI + 0xec] */
    c->eip = 0x60231d1u; recomp_jump(c, 0x60231d7u); return;
}

void fn_060231d7(X86 *RECOMP_CTX c) {
    {   /* 060231d7 PUSH 0x60d987c */
        uint32_t v_ = 0x60d987cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60231d7u; recomp_jump(c, 0x60231dcu); return;
}

void fn_060231dc(X86 *RECOMP_CTX c) {
    {   /* 060231dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60231dcu; recomp_jump(c, 0x60231ddu); return;
}

void fn_060231dd(X86 *RECOMP_CTX c) {
    {   /* 060231dd CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x60231e3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60231ddu; recomp_jump(c, 0x60231e3u); return;
}

void fn_060231e3(X86 *RECOMP_CTX c) {
    {   /* 060231e3 ADD ESP,0x8 */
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
    c->eip = 0x60231e3u; recomp_jump(c, 0x60231e6u); return;
}

void fn_060231e6(X86 *RECOMP_CTX c) {
    {   /* 060231e6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60231e6u; recomp_jump(c, 0x60231e8u); return;
}

void fn_060231e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60231e8u; recomp_jump(c, 0x6023212u); return; }  /* 060231e8 JE 0x6023212 */
    c->eip = 0x60231e8u; recomp_jump(c, 0x60231eau); return;
}

void fn_060231ea(X86 *RECOMP_CTX c) {
    {   /* 060231ea PUSH 0x60d985c */
        uint32_t v_ = 0x60d985cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60231eau; recomp_jump(c, 0x60231efu); return;
}

void fn_060231ef(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc130u);  /* 060231ef LEA ECX,dword ptr [EBP + -0x3ed0] */
    c->eip = 0x60231efu; recomp_jump(c, 0x60231f5u); return;
}

void fn_060231f5(X86 *RECOMP_CTX c) {
    {   /* 060231f5 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60231fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60231f5u; recomp_jump(c, 0x60231fbu); return;
}

void fn_060231fb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc130u);  /* 060231fb LEA ECX,dword ptr [EBP + -0x3ed0] */
    c->eip = 0x60231fbu; recomp_jump(c, 0x6023201u); return;
}

void fn_06023201(X86 *RECOMP_CTX c) {
    {   /* 06023201 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023201u; recomp_jump(c, 0x6023202u); return;
}

void fn_06023202(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023202 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023202u; recomp_jump(c, 0x6023205u); return;
}

void fn_06023205(X86 *RECOMP_CTX c) {
    {   /* 06023205 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602320au);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6023205u; recomp_jump(c, 0x602320au); return;
}

void fn_0602320a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc130u);  /* 0602320a LEA ECX,dword ptr [EBP + -0x3ed0] */
    c->eip = 0x602320au; recomp_jump(c, 0x6023210u); return;
}

void fn_06023210(X86 *RECOMP_CTX c) {
    c->eip = 0x6023210u; recomp_jump(c, 0x6023279u); return;  /* 06023210 JMP 0x6023279 */
}

void fn_06023212(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xecu);  /* 06023212 LEA EAX,dword ptr [EDI + 0xec] */
    c->eip = 0x6023212u; recomp_jump(c, 0x6023218u); return;
}

void fn_06023218(X86 *RECOMP_CTX c) {
    {   /* 06023218 PUSH 0x60d9854 */
        uint32_t v_ = 0x60d9854u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023218u; recomp_jump(c, 0x602321du); return;
}

void fn_0602321d(X86 *RECOMP_CTX c) {
    {   /* 0602321d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602321du; recomp_jump(c, 0x602321eu); return;
}

void fn_0602321e(X86 *RECOMP_CTX c) {
    {   /* 0602321e CALL dword ptr [0x60d7168] */
        uint32_t t_ = rd32(0x60d7168u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023224u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602321eu; recomp_jump(c, 0x6023224u); return;
}

void fn_06023224(X86 *RECOMP_CTX c) {
    {   /* 06023224 ADD ESP,0x8 */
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
    c->eip = 0x6023224u; recomp_jump(c, 0x6023227u); return;
}

void fn_06023227(X86 *RECOMP_CTX c) {
    {   /* 06023227 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023227u; recomp_jump(c, 0x6023229u); return;
}

void fn_06023229(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6023229u; recomp_jump(c, 0x6023253u); return; }  /* 06023229 JE 0x6023253 */
    c->eip = 0x6023229u; recomp_jump(c, 0x602322bu); return;
}

void fn_0602322b(X86 *RECOMP_CTX c) {
    {   /* 0602322b PUSH 0x60d985c */
        uint32_t v_ = 0x60d985cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602322bu; recomp_jump(c, 0x6023230u); return;
}

void fn_06023230(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff2a0u);  /* 06023230 LEA ECX,dword ptr [EBP + -0xd60] */
    c->eip = 0x6023230u; recomp_jump(c, 0x6023236u); return;
}

void fn_06023236(X86 *RECOMP_CTX c) {
    {   /* 06023236 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602323cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023236u; recomp_jump(c, 0x602323cu); return;
}

void fn_0602323c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff2a0u);  /* 0602323c LEA EDX,dword ptr [EBP + -0xd60] */
    c->eip = 0x602323cu; recomp_jump(c, 0x6023242u); return;
}

void fn_06023242(X86 *RECOMP_CTX c) {
    {   /* 06023242 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023242u; recomp_jump(c, 0x6023243u); return;
}

void fn_06023243(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023243 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023243u; recomp_jump(c, 0x6023246u); return;
}

void fn_06023246(X86 *RECOMP_CTX c) {
    {   /* 06023246 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602324bu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6023246u; recomp_jump(c, 0x602324bu); return;
}

void fn_0602324b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff2a0u);  /* 0602324b LEA ECX,dword ptr [EBP + -0xd60] */
    c->eip = 0x602324bu; recomp_jump(c, 0x6023251u); return;
}

void fn_06023251(X86 *RECOMP_CTX c) {
    c->eip = 0x6023251u; recomp_jump(c, 0x6023279u); return;  /* 06023251 JMP 0x6023279 */
}

void fn_06023253(X86 *RECOMP_CTX c) {
    {   /* 06023253 PUSH 0x60d9834 */
        uint32_t v_ = 0x60d9834u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023253u; recomp_jump(c, 0x6023258u); return;
}

void fn_06023258(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc0f8u);  /* 06023258 LEA ECX,dword ptr [EBP + -0x3f08] */
    c->eip = 0x6023258u; recomp_jump(c, 0x602325eu); return;
}

void fn_0602325e(X86 *RECOMP_CTX c) {
    {   /* 0602325e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023264u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602325eu; recomp_jump(c, 0x6023264u); return;
}

void fn_06023264(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc0f8u);  /* 06023264 LEA EAX,dword ptr [EBP + -0x3f08] */
    c->eip = 0x6023264u; recomp_jump(c, 0x602326au); return;
}

void fn_0602326a(X86 *RECOMP_CTX c) {
    {   /* 0602326a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602326au; recomp_jump(c, 0x602326bu); return;
}

void fn_0602326b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602326b LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602326bu; recomp_jump(c, 0x602326eu); return;
}

void fn_0602326e(X86 *RECOMP_CTX c) {
    {   /* 0602326e CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023273u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602326eu; recomp_jump(c, 0x6023273u); return;
}

void fn_06023273(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc0f8u);  /* 06023273 LEA ECX,dword ptr [EBP + -0x3f08] */
    c->eip = 0x6023273u; recomp_jump(c, 0x6023279u); return;
}

void fn_06023279(X86 *RECOMP_CTX c) {
    {   /* 06023279 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602327fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023279u; recomp_jump(c, 0x602327fu); return;
}

void fn_0602327f(X86 *RECOMP_CTX c) {
    {   /* 0602327f CMP dword ptr [EBP + -0x44],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffbcu);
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
    c->eip = 0x602327fu; recomp_jump(c, 0x6023283u); return;
}

void fn_06023283(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6023283u; recomp_jump(c, 0x60232f8u); return; }  /* 06023283 JE 0x60232f8 */
    c->eip = 0x6023283u; recomp_jump(c, 0x6023285u); return;
}

void fn_06023285(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffbcu));  /* 06023285 MOV EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x6023285u; recomp_jump(c, 0x6023288u); return;
}

void fn_06023288(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0xc4u);  /* 06023288 LEA ECX,dword ptr [EAX + 0xc4] */
    c->eip = 0x6023288u; recomp_jump(c, 0x602328eu); return;
}

void fn_0602328e(X86 *RECOMP_CTX c) {
    {   /* 0602328e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602328eu; recomp_jump(c, 0x602328fu); return;
}

void fn_0602328f(X86 *RECOMP_CTX c) {
    {   /* 0602328f PUSH 0x60d782c */
        uint32_t v_ = 0x60d782cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602328fu; recomp_jump(c, 0x6023294u); return;
}

void fn_06023294(X86 *RECOMP_CTX c) {
    {   /* 06023294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023294u; recomp_jump(c, 0x6023295u); return;
}

void fn_06023295(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffb684u);  /* 06023295 LEA EDX,dword ptr [EBP + -0x497c] */
    c->eip = 0x6023295u; recomp_jump(c, 0x602329bu); return;
}

void fn_0602329b(X86 *RECOMP_CTX c) {
    {   /* 0602329b PUSH 0x60d9830 */
        uint32_t v_ = 0x60d9830u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602329bu; recomp_jump(c, 0x60232a0u); return;
}

void fn_060232a0(X86 *RECOMP_CTX c) {
    {   /* 060232a0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60232a0u; recomp_jump(c, 0x60232a1u); return;
}

void fn_060232a1(X86 *RECOMP_CTX c) {
    {   /* 060232a1 CALL 0x6001a20 */
        c->r[4] -= 4; wr32(c->r[4], 0x60232a6u);
        recomp_call(c, 0x6001a20u);
    }
    c->eip = 0x60232a1u; recomp_jump(c, 0x60232a6u); return;
}

void fn_060232a6(X86 *RECOMP_CTX c) {
    {   /* 060232a6 ADD ESP,0xc */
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
    c->eip = 0x60232a6u; recomp_jump(c, 0x60232a9u); return;
}

void fn_060232a9(X86 *RECOMP_CTX c) {
    {   /* 060232a9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60232a9u; recomp_jump(c, 0x60232aau); return;
}

void fn_060232aa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffa7c0u);  /* 060232aa LEA EAX,dword ptr [EBP + -0x5840] */
    c->eip = 0x60232aau; recomp_jump(c, 0x60232b0u); return;
}

void fn_060232b0(X86 *RECOMP_CTX c) {
    {   /* 060232b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60232b0u; recomp_jump(c, 0x60232b1u); return;
}

void fn_060232b1(X86 *RECOMP_CTX c) {
    {   /* 060232b1 CALL 0x6001aa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60232b6u);
        recomp_call(c, 0x6001aa0u);
    }
    c->eip = 0x60232b1u; recomp_jump(c, 0x60232b6u); return;
}

void fn_060232b6(X86 *RECOMP_CTX c) {
    {   /* 060232b6 ADD ESP,0xc */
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
    c->eip = 0x60232b6u; recomp_jump(c, 0x60232b9u); return;
}

void fn_060232b9(X86 *RECOMP_CTX c) {
    {   /* 060232b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60232b9u; recomp_jump(c, 0x60232bau); return;
}

void fn_060232ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff268u);  /* 060232ba LEA ECX,dword ptr [EBP + -0xd98] */
    c->eip = 0x60232bau; recomp_jump(c, 0x60232c0u); return;
}

void fn_060232c0(X86 *RECOMP_CTX c) {
    {   /* 060232c0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60232c0u; recomp_jump(c, 0x60232c1u); return;
}

void fn_060232c1(X86 *RECOMP_CTX c) {
    {   /* 060232c1 CALL 0x60019e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60232c6u);
        recomp_call(c, 0x60019e0u);
    }
    c->eip = 0x60232c1u; recomp_jump(c, 0x60232c6u); return;
}

void fn_060232c6(X86 *RECOMP_CTX c) {
    {   /* 060232c6 ADD ESP,0xc */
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
    c->eip = 0x60232c6u; recomp_jump(c, 0x60232c9u); return;
}

void fn_060232c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa7c0u);  /* 060232c9 LEA ECX,dword ptr [EBP + -0x5840] */
    c->eip = 0x60232c9u; recomp_jump(c, 0x60232cfu); return;
}

void fn_060232cf(X86 *RECOMP_CTX c) {
    {   /* 060232cf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60232d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60232cfu; recomp_jump(c, 0x60232d5u); return;
}

void fn_060232d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffb684u);  /* 060232d5 LEA ECX,dword ptr [EBP + -0x497c] */
    c->eip = 0x60232d5u; recomp_jump(c, 0x60232dbu); return;
}

void fn_060232db(X86 *RECOMP_CTX c) {
    {   /* 060232db CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60232e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60232dbu; recomp_jump(c, 0x60232e1u); return;
}

void fn_060232e1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff268u);  /* 060232e1 LEA EDX,dword ptr [EBP + -0xd98] */
    c->eip = 0x60232e1u; recomp_jump(c, 0x60232e7u); return;
}

void fn_060232e7(X86 *RECOMP_CTX c) {
    {   /* 060232e7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60232e7u; recomp_jump(c, 0x60232e8u); return;
}

void fn_060232e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060232e8 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60232e8u; recomp_jump(c, 0x60232ebu); return;
}

void fn_060232eb(X86 *RECOMP_CTX c) {
    {   /* 060232eb CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60232f0u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60232ebu; recomp_jump(c, 0x60232f0u); return;
}

void fn_060232f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff268u);  /* 060232f0 LEA ECX,dword ptr [EBP + -0xd98] */
    c->eip = 0x60232f0u; recomp_jump(c, 0x60232f6u); return;
}

void fn_060232f6(X86 *RECOMP_CTX c) {
    c->eip = 0x60232f6u; recomp_jump(c, 0x602331eu); return;  /* 060232f6 JMP 0x602331e */
}

void fn_060232f8(X86 *RECOMP_CTX c) {
    {   /* 060232f8 PUSH 0x60d9808 */
        uint32_t v_ = 0x60d9808u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60232f8u; recomp_jump(c, 0x60232fdu); return;
}

void fn_060232fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc0c0u);  /* 060232fd LEA ECX,dword ptr [EBP + -0x3f40] */
    c->eip = 0x60232fdu; recomp_jump(c, 0x6023303u); return;
}

void fn_06023303(X86 *RECOMP_CTX c) {
    {   /* 06023303 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023309u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023303u; recomp_jump(c, 0x6023309u); return;
}

void fn_06023309(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc0c0u);  /* 06023309 LEA EAX,dword ptr [EBP + -0x3f40] */
    c->eip = 0x6023309u; recomp_jump(c, 0x602330fu); return;
}

void fn_0602330f(X86 *RECOMP_CTX c) {
    {   /* 0602330f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602330fu; recomp_jump(c, 0x6023310u); return;
}

void fn_06023310(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023310 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023310u; recomp_jump(c, 0x6023313u); return;
}

void fn_06023313(X86 *RECOMP_CTX c) {
    {   /* 06023313 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023318u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6023313u; recomp_jump(c, 0x6023318u); return;
}

void fn_06023318(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc0c0u);  /* 06023318 LEA ECX,dword ptr [EBP + -0x3f40] */
    c->eip = 0x6023318u; recomp_jump(c, 0x602331eu); return;
}

void fn_0602331e(X86 *RECOMP_CTX c) {
    {   /* 0602331e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023324u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602331eu; recomp_jump(c, 0x6023324u); return;
}

void fn_06023324(X86 *RECOMP_CTX c) {
    {   /* 06023324 CMP byte ptr [EDI + 0xe9],0x0 */
        uint32_t ad_ = (c->r[7] + 0xe9u);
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
    c->eip = 0x6023324u; recomp_jump(c, 0x602332bu); return;
}

void fn_0602332b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602332bu; recomp_jump(c, 0x6023355u); return; }  /* 0602332b JE 0x6023355 */
    c->eip = 0x602332bu; recomp_jump(c, 0x602332du); return;
}

void fn_0602332d(X86 *RECOMP_CTX c) {
    {   /* 0602332d PUSH 0x60d97e8 */
        uint32_t v_ = 0x60d97e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602332du; recomp_jump(c, 0x6023332u); return;
}

void fn_06023332(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff230u);  /* 06023332 LEA ECX,dword ptr [EBP + -0xdd0] */
    c->eip = 0x6023332u; recomp_jump(c, 0x6023338u); return;
}

void fn_06023338(X86 *RECOMP_CTX c) {
    {   /* 06023338 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602333eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023338u; recomp_jump(c, 0x602333eu); return;
}

void fn_0602333e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff230u);  /* 0602333e LEA ECX,dword ptr [EBP + -0xdd0] */
    c->eip = 0x602333eu; recomp_jump(c, 0x6023344u); return;
}

void fn_06023344(X86 *RECOMP_CTX c) {
    {   /* 06023344 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023344u; recomp_jump(c, 0x6023345u); return;
}

void fn_06023345(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023345 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023345u; recomp_jump(c, 0x6023348u); return;
}

void fn_06023348(X86 *RECOMP_CTX c) {
    {   /* 06023348 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602334du);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6023348u; recomp_jump(c, 0x602334du); return;
}

void fn_0602334d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff230u);  /* 0602334d LEA ECX,dword ptr [EBP + -0xdd0] */
    c->eip = 0x602334du; recomp_jump(c, 0x6023353u); return;
}

void fn_06023353(X86 *RECOMP_CTX c) {
    c->eip = 0x6023353u; recomp_jump(c, 0x602337bu); return;  /* 06023353 JMP 0x602337b */
}

void fn_06023355(X86 *RECOMP_CTX c) {
    {   /* 06023355 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023355u; recomp_jump(c, 0x602335au); return;
}

void fn_0602335a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc088u);  /* 0602335a LEA ECX,dword ptr [EBP + -0x3f78] */
    c->eip = 0x602335au; recomp_jump(c, 0x6023360u); return;
}

void fn_06023360(X86 *RECOMP_CTX c) {
    {   /* 06023360 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023366u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023360u; recomp_jump(c, 0x6023366u); return;
}

void fn_06023366(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffc088u);  /* 06023366 LEA EDX,dword ptr [EBP + -0x3f78] */
    c->eip = 0x6023366u; recomp_jump(c, 0x602336cu); return;
}

void fn_0602336c(X86 *RECOMP_CTX c) {
    {   /* 0602336c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602336cu; recomp_jump(c, 0x602336du); return;
}

void fn_0602336d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602336d LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602336du; recomp_jump(c, 0x6023370u); return;
}

void fn_06023370(X86 *RECOMP_CTX c) {
    {   /* 06023370 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023375u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6023370u; recomp_jump(c, 0x6023375u); return;
}

void fn_06023375(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc088u);  /* 06023375 LEA ECX,dword ptr [EBP + -0x3f78] */
    c->eip = 0x6023375u; recomp_jump(c, 0x602337bu); return;
}

void fn_0602337b(X86 *RECOMP_CTX c) {
    {   /* 0602337b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023381u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602337bu; recomp_jump(c, 0x6023381u); return;
}

void fn_06023381(X86 *RECOMP_CTX c) {
    {   /* 06023381 CMP byte ptr [EDI + 0x109],0x0 */
        uint32_t ad_ = (c->r[7] + 0x109u);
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
    c->eip = 0x6023381u; recomp_jump(c, 0x6023388u); return;
}

void fn_06023388(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6023388u; recomp_jump(c, 0x60233b2u); return; }  /* 06023388 JE 0x60233b2 */
    c->eip = 0x6023388u; recomp_jump(c, 0x602338au); return;
}

void fn_0602338a(X86 *RECOMP_CTX c) {
    {   /* 0602338a PUSH 0x60d97c4 */
        uint32_t v_ = 0x60d97c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602338au; recomp_jump(c, 0x602338fu); return;
}

void fn_0602338f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1f8u);  /* 0602338f LEA ECX,dword ptr [EBP + -0xe08] */
    c->eip = 0x602338fu; recomp_jump(c, 0x6023395u); return;
}

void fn_06023395(X86 *RECOMP_CTX c) {
    {   /* 06023395 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602339bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023395u; recomp_jump(c, 0x602339bu); return;
}

void fn_0602339b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff1f8u);  /* 0602339b LEA EAX,dword ptr [EBP + -0xe08] */
    c->eip = 0x602339bu; recomp_jump(c, 0x60233a1u); return;
}

void fn_060233a1(X86 *RECOMP_CTX c) {
    {   /* 060233a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60233a1u; recomp_jump(c, 0x60233a2u); return;
}

void fn_060233a2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060233a2 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60233a2u; recomp_jump(c, 0x60233a5u); return;
}

void fn_060233a5(X86 *RECOMP_CTX c) {
    {   /* 060233a5 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60233aau);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60233a5u; recomp_jump(c, 0x60233aau); return;
}

void fn_060233aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1f8u);  /* 060233aa LEA ECX,dword ptr [EBP + -0xe08] */
    c->eip = 0x60233aau; recomp_jump(c, 0x60233b0u); return;
}

void fn_060233b0(X86 *RECOMP_CTX c) {
    c->eip = 0x60233b0u; recomp_jump(c, 0x60233d8u); return;  /* 060233b0 JMP 0x60233d8 */
}

void fn_060233b2(X86 *RECOMP_CTX c) {
    {   /* 060233b2 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60233b2u; recomp_jump(c, 0x60233b7u); return;
}

void fn_060233b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc050u);  /* 060233b7 LEA ECX,dword ptr [EBP + -0x3fb0] */
    c->eip = 0x60233b7u; recomp_jump(c, 0x60233bdu); return;
}

void fn_060233bd(X86 *RECOMP_CTX c) {
    {   /* 060233bd CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60233c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60233bdu; recomp_jump(c, 0x60233c3u); return;
}

void fn_060233c3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc050u);  /* 060233c3 LEA ECX,dword ptr [EBP + -0x3fb0] */
    c->eip = 0x60233c3u; recomp_jump(c, 0x60233c9u); return;
}

void fn_060233c9(X86 *RECOMP_CTX c) {
    {   /* 060233c9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60233c9u; recomp_jump(c, 0x60233cau); return;
}

void fn_060233ca(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060233ca LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60233cau; recomp_jump(c, 0x60233cdu); return;
}

void fn_060233cd(X86 *RECOMP_CTX c) {
    {   /* 060233cd CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60233d2u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60233cdu; recomp_jump(c, 0x60233d2u); return;
}

void fn_060233d2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc050u);  /* 060233d2 LEA ECX,dword ptr [EBP + -0x3fb0] */
    c->eip = 0x60233d2u; recomp_jump(c, 0x60233d8u); return;
}

void fn_060233d8(X86 *RECOMP_CTX c) {
    {   /* 060233d8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60233deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60233d8u; recomp_jump(c, 0x60233deu); return;
}

void fn_060233de(X86 *RECOMP_CTX c) {
    {   /* 060233de CMP byte ptr [EDI + 0xea],0x0 */
        uint32_t ad_ = (c->r[7] + 0xeau);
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
    c->eip = 0x60233deu; recomp_jump(c, 0x60233e5u); return;
}

void fn_060233e5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60233e5u; recomp_jump(c, 0x602340fu); return; }  /* 060233e5 JE 0x602340f */
    c->eip = 0x60233e5u; recomp_jump(c, 0x60233e7u); return;
}

void fn_060233e7(X86 *RECOMP_CTX c) {
    {   /* 060233e7 PUSH 0x60d97a0 */
        uint32_t v_ = 0x60d97a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60233e7u; recomp_jump(c, 0x60233ecu); return;
}

void fn_060233ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1c0u);  /* 060233ec LEA ECX,dword ptr [EBP + -0xe40] */
    c->eip = 0x60233ecu; recomp_jump(c, 0x60233f2u); return;
}

void fn_060233f2(X86 *RECOMP_CTX c) {
    {   /* 060233f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60233f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60233f2u; recomp_jump(c, 0x60233f8u); return;
}

void fn_060233f8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff1c0u);  /* 060233f8 LEA EDX,dword ptr [EBP + -0xe40] */
    c->eip = 0x60233f8u; recomp_jump(c, 0x60233feu); return;
}

void fn_060233fe(X86 *RECOMP_CTX c) {
    {   /* 060233fe PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60233feu; recomp_jump(c, 0x60233ffu); return;
}

void fn_060233ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060233ff LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60233ffu; recomp_jump(c, 0x6023402u); return;
}

void fn_06023402(X86 *RECOMP_CTX c) {
    {   /* 06023402 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023407u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6023402u; recomp_jump(c, 0x6023407u); return;
}

void fn_06023407(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff1c0u);  /* 06023407 LEA ECX,dword ptr [EBP + -0xe40] */
    c->eip = 0x6023407u; recomp_jump(c, 0x602340du); return;
}

void fn_0602340d(X86 *RECOMP_CTX c) {
    c->eip = 0x602340du; recomp_jump(c, 0x6023435u); return;  /* 0602340d JMP 0x6023435 */
}

void fn_0602340f(X86 *RECOMP_CTX c) {
    {   /* 0602340f PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602340fu; recomp_jump(c, 0x6023414u); return;
}

void fn_06023414(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc018u);  /* 06023414 LEA ECX,dword ptr [EBP + -0x3fe8] */
    c->eip = 0x6023414u; recomp_jump(c, 0x602341au); return;
}

void fn_0602341a(X86 *RECOMP_CTX c) {
    {   /* 0602341a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023420u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602341au; recomp_jump(c, 0x6023420u); return;
}

void fn_06023420(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffc018u);  /* 06023420 LEA EAX,dword ptr [EBP + -0x3fe8] */
    c->eip = 0x6023420u; recomp_jump(c, 0x6023426u); return;
}

void fn_06023426(X86 *RECOMP_CTX c) {
    {   /* 06023426 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023426u; recomp_jump(c, 0x6023427u); return;
}

void fn_06023427(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023427 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023427u; recomp_jump(c, 0x602342au); return;
}

void fn_0602342a(X86 *RECOMP_CTX c) {
    {   /* 0602342a CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602342fu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602342au; recomp_jump(c, 0x602342fu); return;
}

void fn_0602342f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffc018u);  /* 0602342f LEA ECX,dword ptr [EBP + -0x3fe8] */
    c->eip = 0x602342fu; recomp_jump(c, 0x6023435u); return;
}

void fn_06023435(X86 *RECOMP_CTX c) {
    {   /* 06023435 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602343bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023435u; recomp_jump(c, 0x602343bu); return;
}

void fn_0602343b(X86 *RECOMP_CTX c) {
    {   /* 0602343b CMP byte ptr [EDI + 0x10b],0x0 */
        uint32_t ad_ = (c->r[7] + 0x10bu);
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
    c->eip = 0x602343bu; recomp_jump(c, 0x6023442u); return;
}

void fn_06023442(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6023442u; recomp_jump(c, 0x602346cu); return; }  /* 06023442 JE 0x602346c */
    c->eip = 0x6023442u; recomp_jump(c, 0x6023444u); return;
}

void fn_06023444(X86 *RECOMP_CTX c) {
    {   /* 06023444 PUSH 0x60d977c */
        uint32_t v_ = 0x60d977cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023444u; recomp_jump(c, 0x6023449u); return;
}

void fn_06023449(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff188u);  /* 06023449 LEA ECX,dword ptr [EBP + -0xe78] */
    c->eip = 0x6023449u; recomp_jump(c, 0x602344fu); return;
}

void fn_0602344f(X86 *RECOMP_CTX c) {
    {   /* 0602344f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023455u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602344fu; recomp_jump(c, 0x6023455u); return;
}

void fn_06023455(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff188u);  /* 06023455 LEA ECX,dword ptr [EBP + -0xe78] */
    c->eip = 0x6023455u; recomp_jump(c, 0x602345bu); return;
}

void fn_0602345b(X86 *RECOMP_CTX c) {
    {   /* 0602345b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602345bu; recomp_jump(c, 0x602345cu); return;
}

void fn_0602345c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602345c LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602345cu; recomp_jump(c, 0x602345fu); return;
}

void fn_0602345f(X86 *RECOMP_CTX c) {
    {   /* 0602345f CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023464u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602345fu; recomp_jump(c, 0x6023464u); return;
}

void fn_06023464(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff188u);  /* 06023464 LEA ECX,dword ptr [EBP + -0xe78] */
    c->eip = 0x6023464u; recomp_jump(c, 0x602346au); return;
}

void fn_0602346a(X86 *RECOMP_CTX c) {
    c->eip = 0x602346au; recomp_jump(c, 0x6023492u); return;  /* 0602346a JMP 0x6023492 */
}

void fn_0602346c(X86 *RECOMP_CTX c) {
    {   /* 0602346c PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602346cu; recomp_jump(c, 0x6023471u); return;
}

void fn_06023471(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbfe0u);  /* 06023471 LEA ECX,dword ptr [EBP + -0x4020] */
    c->eip = 0x6023471u; recomp_jump(c, 0x6023477u); return;
}

void fn_06023477(X86 *RECOMP_CTX c) {
    {   /* 06023477 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602347du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023477u; recomp_jump(c, 0x602347du); return;
}

void fn_0602347d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffbfe0u);  /* 0602347d LEA EDX,dword ptr [EBP + -0x4020] */
    c->eip = 0x602347du; recomp_jump(c, 0x6023483u); return;
}

void fn_06023483(X86 *RECOMP_CTX c) {
    {   /* 06023483 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023483u; recomp_jump(c, 0x6023484u); return;
}

void fn_06023484(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023484 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023484u; recomp_jump(c, 0x6023487u); return;
}

void fn_06023487(X86 *RECOMP_CTX c) {
    {   /* 06023487 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602348cu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x6023487u; recomp_jump(c, 0x602348cu); return;
}

void fn_0602348c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbfe0u);  /* 0602348c LEA ECX,dword ptr [EBP + -0x4020] */
    c->eip = 0x602348cu; recomp_jump(c, 0x6023492u); return;
}

void fn_06023492(X86 *RECOMP_CTX c) {
    {   /* 06023492 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023498u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023492u; recomp_jump(c, 0x6023498u); return;
}

void fn_06023498(X86 *RECOMP_CTX c) {
    {   /* 06023498 CMP byte ptr [EDI + 0x8c],0x0 */
        uint32_t ad_ = (c->r[7] + 0x8cu);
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
    c->eip = 0x6023498u; recomp_jump(c, 0x602349fu); return;
}

void fn_0602349f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602349fu; recomp_jump(c, 0x60234c9u); return; }  /* 0602349f JE 0x60234c9 */
    c->eip = 0x602349fu; recomp_jump(c, 0x60234a1u); return;
}

void fn_060234a1(X86 *RECOMP_CTX c) {
    {   /* 060234a1 PUSH 0x60d9754 */
        uint32_t v_ = 0x60d9754u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60234a1u; recomp_jump(c, 0x60234a6u); return;
}

void fn_060234a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff150u);  /* 060234a6 LEA ECX,dword ptr [EBP + -0xeb0] */
    c->eip = 0x60234a6u; recomp_jump(c, 0x60234acu); return;
}

void fn_060234ac(X86 *RECOMP_CTX c) {
    {   /* 060234ac CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60234b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60234acu; recomp_jump(c, 0x60234b2u); return;
}

void fn_060234b2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff150u);  /* 060234b2 LEA EAX,dword ptr [EBP + -0xeb0] */
    c->eip = 0x60234b2u; recomp_jump(c, 0x60234b8u); return;
}

void fn_060234b8(X86 *RECOMP_CTX c) {
    {   /* 060234b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60234b8u; recomp_jump(c, 0x60234b9u); return;
}

void fn_060234b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060234b9 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60234b9u; recomp_jump(c, 0x60234bcu); return;
}

void fn_060234bc(X86 *RECOMP_CTX c) {
    {   /* 060234bc CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60234c1u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60234bcu; recomp_jump(c, 0x60234c1u); return;
}

void fn_060234c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff150u);  /* 060234c1 LEA ECX,dword ptr [EBP + -0xeb0] */
    c->eip = 0x60234c1u; recomp_jump(c, 0x60234c7u); return;
}

void fn_060234c7(X86 *RECOMP_CTX c) {
    c->eip = 0x60234c7u; recomp_jump(c, 0x60234efu); return;  /* 060234c7 JMP 0x60234ef */
}

void fn_060234c9(X86 *RECOMP_CTX c) {
    {   /* 060234c9 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60234c9u; recomp_jump(c, 0x60234ceu); return;
}

void fn_060234ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbfa8u);  /* 060234ce LEA ECX,dword ptr [EBP + -0x4058] */
    c->eip = 0x60234ceu; recomp_jump(c, 0x60234d4u); return;
}

void fn_060234d4(X86 *RECOMP_CTX c) {
    {   /* 060234d4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60234dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60234d4u; recomp_jump(c, 0x60234dau); return;
}

void fn_060234da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbfa8u);  /* 060234da LEA ECX,dword ptr [EBP + -0x4058] */
    c->eip = 0x60234dau; recomp_jump(c, 0x60234e0u); return;
}

void fn_060234e0(X86 *RECOMP_CTX c) {
    {   /* 060234e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60234e0u; recomp_jump(c, 0x60234e1u); return;
}

void fn_060234e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060234e1 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60234e1u; recomp_jump(c, 0x60234e4u); return;
}

void fn_060234e4(X86 *RECOMP_CTX c) {
    {   /* 060234e4 CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60234e9u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60234e4u; recomp_jump(c, 0x60234e9u); return;
}

void fn_060234e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbfa8u);  /* 060234e9 LEA ECX,dword ptr [EBP + -0x4058] */
    c->eip = 0x60234e9u; recomp_jump(c, 0x60234efu); return;
}

void fn_060234ef(X86 *RECOMP_CTX c) {
    {   /* 060234ef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60234f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60234efu; recomp_jump(c, 0x60234f5u); return;
}

void fn_060234f5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x44u);  /* 060234f5 LEA EDX,dword ptr [EDI + 0x44] */
    c->eip = 0x60234f5u; recomp_jump(c, 0x60234f8u); return;
}

void fn_060234f8(X86 *RECOMP_CTX c) {
    {   /* 060234f8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60234f8u; recomp_jump(c, 0x60234f9u); return;
}

void fn_060234f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060234f9 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60234f9u; recomp_jump(c, 0x60234fcu); return;
}

void fn_060234fc(X86 *RECOMP_CTX c) {
    {   /* 060234fc CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023501u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x60234fcu; recomp_jump(c, 0x6023501u); return;
}

void fn_06023501(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x60u));  /* 06023501 MOV EAX,dword ptr [EDI + 0x60] */
    c->eip = 0x6023501u; recomp_jump(c, 0x6023504u); return;
}

void fn_06023504(X86 *RECOMP_CTX c) {
    {   /* 06023504 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023504u; recomp_jump(c, 0x6023505u); return;
}

void fn_06023505(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023505 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023505u; recomp_jump(c, 0x6023508u); return;
}

void fn_06023508(X86 *RECOMP_CTX c) {
    {   /* 06023508 PUSH 0x60d8bcc */
        uint32_t v_ = 0x60d8bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023508u; recomp_jump(c, 0x602350du); return;
}

void fn_0602350d(X86 *RECOMP_CTX c) {
    {   /* 0602350d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602350du; recomp_jump(c, 0x602350eu); return;
}

void fn_0602350e(X86 *RECOMP_CTX c) {
    {   /* 0602350e CALL 0x601cdb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023513u);
        recomp_call(c, 0x601cdb0u);
    }
    c->eip = 0x602350eu; recomp_jump(c, 0x6023513u); return;
}

void fn_06023513(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x6cu));  /* 06023513 MOV EDX,dword ptr [EDI + 0x6c] */
    c->eip = 0x6023513u; recomp_jump(c, 0x6023516u); return;
}

void fn_06023516(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x68u));  /* 06023516 MOV EAX,dword ptr [EDI + 0x68] */
    c->eip = 0x6023516u; recomp_jump(c, 0x6023519u); return;
}

void fn_06023519(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x64u));  /* 06023519 MOV ECX,dword ptr [EDI + 0x64] */
    c->eip = 0x6023519u; recomp_jump(c, 0x602351cu); return;
}

void fn_0602351c(X86 *RECOMP_CTX c) {
    {   /* 0602351c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602351cu; recomp_jump(c, 0x602351du); return;
}

void fn_0602351d(X86 *RECOMP_CTX c) {
    {   /* 0602351d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602351du; recomp_jump(c, 0x602351eu); return;
}

void fn_0602351e(X86 *RECOMP_CTX c) {
    {   /* 0602351e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602351eu; recomp_jump(c, 0x602351fu); return;
}

void fn_0602351f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffecu);  /* 0602351f LEA EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x602351fu; recomp_jump(c, 0x6023522u); return;
}

void fn_06023522(X86 *RECOMP_CTX c) {
    {   /* 06023522 PUSH 0x60d9748 */
        uint32_t v_ = 0x60d9748u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023522u; recomp_jump(c, 0x6023527u); return;
}

void fn_06023527(X86 *RECOMP_CTX c) {
    {   /* 06023527 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023527u; recomp_jump(c, 0x6023528u); return;
}

void fn_06023528(X86 *RECOMP_CTX c) {
    {   /* 06023528 CALL 0x601cdb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602352du);
        recomp_call(c, 0x601cdb0u);
    }
    c->eip = 0x6023528u; recomp_jump(c, 0x602352du); return;
}

void fn_0602352d(X86 *RECOMP_CTX c) {
    {   /* 0602352d ADD ESP,0x20 */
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
    c->eip = 0x602352du; recomp_jump(c, 0x6023530u); return;
}

void fn_06023530(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x94u);  /* 06023530 LEA EAX,dword ptr [EDI + 0x94] */
    c->eip = 0x6023530u; recomp_jump(c, 0x6023536u); return;
}

void fn_06023536(X86 *RECOMP_CTX c) {
    {   /* 06023536 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023536u; recomp_jump(c, 0x6023537u); return;
}

void fn_06023537(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023537 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023537u; recomp_jump(c, 0x602353au); return;
}

void fn_0602353a(X86 *RECOMP_CTX c) {
    {   /* 0602353a CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602353fu);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602353au; recomp_jump(c, 0x602353fu); return;
}

void fn_0602353f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0602353f MOV EAX,dword ptr [ESI] */
    c->eip = 0x602353fu; recomp_jump(c, 0x6023541u); return;
}

void fn_06023541(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 06023541 MOV ECX,ESI */
    c->eip = 0x6023541u; recomp_jump(c, 0x6023543u); return;
}

void fn_06023543(X86 *RECOMP_CTX c) {
    {   /* 06023543 CALL dword ptr [EAX + 0x120] */
        uint32_t t_ = rd32((c->r[0] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6023549u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023543u; recomp_jump(c, 0x6023549u); return;
}

void fn_06023549(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 06023549 MOV EDX,dword ptr [EAX] */
    c->eip = 0x6023549u; recomp_jump(c, 0x602354bu); return;
}

void fn_0602354b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x70u);  /* 0602354b LEA ECX,dword ptr [EDI + 0x70] */
    c->eip = 0x602354bu; recomp_jump(c, 0x602354eu); return;
}

void fn_0602354e(X86 *RECOMP_CTX c) {
    {   /* 0602354e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602354eu; recomp_jump(c, 0x602354fu); return;
}

void fn_0602354f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa8d8u);  /* 0602354f LEA ECX,dword ptr [EBP + -0x5728] */
    c->eip = 0x602354fu; recomp_jump(c, 0x6023555u); return;
}

void fn_06023555(X86 *RECOMP_CTX c) {
    {   /* 06023555 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023555u; recomp_jump(c, 0x6023556u); return;
}

void fn_06023556(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06023556 MOV ECX,EAX */
    c->eip = 0x6023556u; recomp_jump(c, 0x6023558u); return;
}

void fn_06023558(X86 *RECOMP_CTX c) {
    {   /* 06023558 CALL dword ptr [EDX + 0x4c] */
        uint32_t t_ = rd32((c->r[2] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602355bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023558u; recomp_jump(c, 0x602355bu); return;
}

void fn_0602355b(X86 *RECOMP_CTX c) {
    {   /* 0602355b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602355bu; recomp_jump(c, 0x602355cu); return;
}

void fn_0602355c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602355c LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602355cu; recomp_jump(c, 0x602355fu); return;
}

void fn_0602355f(X86 *RECOMP_CTX c) {
    {   /* 0602355f CALL 0x601cae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023564u);
        recomp_call(c, 0x601cae0u);
    }
    c->eip = 0x602355fu; recomp_jump(c, 0x6023564u); return;
}

void fn_06023564(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa8d8u);  /* 06023564 LEA ECX,dword ptr [EBP + -0x5728] */
    c->eip = 0x6023564u; recomp_jump(c, 0x602356au); return;
}

void fn_0602356a(X86 *RECOMP_CTX c) {
    {   /* 0602356a CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023570u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602356au; recomp_jump(c, 0x6023570u); return;
}

void fn_06023570(X86 *RECOMP_CTX c) {
    {   /* 06023570 PUSH 0x60d973c */
        uint32_t v_ = 0x60d973cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023570u; recomp_jump(c, 0x6023575u); return;
}

void fn_06023575(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff118u);  /* 06023575 LEA ECX,dword ptr [EBP + -0xee8] */
    c->eip = 0x6023575u; recomp_jump(c, 0x602357bu); return;
}

void fn_0602357b(X86 *RECOMP_CTX c) {
    {   /* 0602357b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023581u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602357bu; recomp_jump(c, 0x6023581u); return;
}

void fn_06023581(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(rd8((c->r[7] + 0x8cu)));  /* 06023581 MOVZX EDX,byte ptr [EDI + 0x8c] */
    c->eip = 0x6023581u; recomp_jump(c, 0x6023588u); return;
}

void fn_06023588(X86 *RECOMP_CTX c) {
    {   /* 06023588 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023588u; recomp_jump(c, 0x6023589u); return;
}

void fn_06023589(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffff118u);  /* 06023589 LEA EAX,dword ptr [EBP + -0xee8] */
    c->eip = 0x6023589u; recomp_jump(c, 0x602358fu); return;
}

void fn_0602358f(X86 *RECOMP_CTX c) {
    {   /* 0602358f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602358fu; recomp_jump(c, 0x6023590u); return;
}

void fn_06023590(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023590 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023590u; recomp_jump(c, 0x6023593u); return;
}

void fn_06023593(X86 *RECOMP_CTX c) {
    {   /* 06023593 CALL 0x6019970 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023598u);
        recomp_call(c, 0x6019970u);
    }
    c->eip = 0x6023593u; recomp_jump(c, 0x6023598u); return;
}

void fn_06023598(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff118u);  /* 06023598 LEA ECX,dword ptr [EBP + -0xee8] */
    c->eip = 0x6023598u; recomp_jump(c, 0x602359eu); return;
}

void fn_0602359e(X86 *RECOMP_CTX c) {
    {   /* 0602359e CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60235a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602359eu; recomp_jump(c, 0x60235a4u); return;
}

void fn_060235a4(X86 *RECOMP_CTX c) {
    {   /* 060235a4 ADD dword ptr [EBP + -0x70],0x1 */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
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
    c->eip = 0x60235a4u; recomp_jump(c, 0x60235a8u); return;
}

void fn_060235a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbf70u);  /* 060235a8 LEA ECX,dword ptr [EBP + -0x4090] */
    c->eip = 0x60235a8u; recomp_jump(c, 0x60235aeu); return;
}

void fn_060235ae(X86 *RECOMP_CTX c) {
    {   /* 060235ae CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60235b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60235aeu; recomp_jump(c, 0x60235b4u); return;
}

void fn_060235b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff98u));  /* 060235b4 MOV EAX,dword ptr [EBP + -0x68] */
    c->eip = 0x60235b4u; recomp_jump(c, 0x60235b7u); return;
}

void fn_060235b7(X86 *RECOMP_CTX c) {
    {   /* 060235b7 ADD dword ptr [EBP + -0x58],0x244 */
        uint32_t ad_ = (c->r[5] + 0xffffffa8u);
        uint32_t a_ = rd32(ad_), b_ = 0x244u;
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
    c->eip = 0x60235b7u; recomp_jump(c, 0x60235beu); return;
}

void fn_060235be(X86 *RECOMP_CTX c) {
    {   /* 060235be ADD EAX,0x1 */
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
    c->eip = 0x60235beu; recomp_jump(c, 0x60235c1u); return;
}

void fn_060235c1(X86 *RECOMP_CTX c) {
    {   /* 060235c1 CMP EAX,dword ptr [EBP + -0x74] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffff8cu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60235c1u; recomp_jump(c, 0x60235c4u); return;
}

void fn_060235c4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[0]));  /* 060235c4 MOV dword ptr [EBP + -0x68],EAX */
    c->eip = 0x60235c4u; recomp_jump(c, 0x60235c7u); return;
}

void fn_060235c7(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60235c7u; recomp_jump(c, 0x60235d5u); return; }  /* 060235c7 JAE 0x60235d5 */
    c->eip = 0x60235c7u; recomp_jump(c, 0x60235c9u); return;
}

void fn_060235c9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 060235c9 MOV ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x60235c9u; recomp_jump(c, 0x60235ccu); return;
}

void fn_060235cc(X86 *RECOMP_CTX c) {
    {   /* 060235cc CMP dword ptr [EBP + -0x70],ECX */
        uint32_t ad_ = (c->r[5] + 0xffffff90u);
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
    c->eip = 0x60235ccu; recomp_jump(c, 0x60235cfu); return;
}

void fn_060235cf(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x60235cfu; recomp_jump(c, 0x6022c20u); return; }  /* 060235cf JB 0x6022c20 */
    c->eip = 0x60235cfu; recomp_jump(c, 0x60235d5u); return;
}

void fn_060235d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffff8cu));  /* 060235d5 MOV EDX,dword ptr [EBP + -0x74] */
    c->eip = 0x60235d5u; recomp_jump(c, 0x60235d8u); return;
}

void fn_060235d8(X86 *RECOMP_CTX c) {
    {   /* 060235d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60235d8u; recomp_jump(c, 0x60235d9u); return;
}

void fn_060235d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 060235d9 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x60235d9u; recomp_jump(c, 0x60235dcu); return;
}

void fn_060235dc(X86 *RECOMP_CTX c) {
    {   /* 060235dc CALL 0x6019b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x60235e1u);
        recomp_call(c, 0x6019b00u);
    }
    c->eip = 0x60235dcu; recomp_jump(c, 0x60235e1u); return;
}

void fn_060235e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 060235e1 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x60235e1u; recomp_jump(c, 0x60235e4u); return;
}

void fn_060235e4(X86 *RECOMP_CTX c) {
    {   /* 060235e4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60235e4u; recomp_jump(c, 0x60235e5u); return;
}

void fn_060235e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff654u);  /* 060235e5 LEA ECX,dword ptr [EBP + -0x9ac] */
    c->eip = 0x60235e5u; recomp_jump(c, 0x60235ebu); return;
}

void fn_060235eb(X86 *RECOMP_CTX c) {
    {   /* 060235eb CALL 0x608ac50 */
        c->r[4] -= 4; wr32(c->r[4], 0x60235f0u);
        recomp_call(c, 0x608ac50u);
    }
    c->eip = 0x60235ebu; recomp_jump(c, 0x60235f0u); return;
}

void fn_060235f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff654u);  /* 060235f0 LEA ECX,dword ptr [EBP + -0x9ac] */
    c->eip = 0x60235f0u; recomp_jump(c, 0x60235f6u); return;
}

void fn_060235f6(X86 *RECOMP_CTX c) {
    {   /* 060235f6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60235f6u; recomp_jump(c, 0x60235f7u); return;
}

void fn_060235f7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd4u));  /* 060235f7 MOV ECX,dword ptr [EBP + -0x2c] */
    c->eip = 0x60235f7u; recomp_jump(c, 0x60235fau); return;
}

void fn_060235fa(X86 *RECOMP_CTX c) {
    {   /* 060235fa CALL 0x6009920 */
        c->r[4] -= 4; wr32(c->r[4], 0x60235ffu);
        recomp_call(c, 0x6009920u);
    }
    c->eip = 0x60235fau; recomp_jump(c, 0x60235ffu); return;
}

void fn_060235ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff654u);  /* 060235ff LEA ECX,dword ptr [EBP + -0x9ac] */
    c->eip = 0x60235ffu; recomp_jump(c, 0x6023605u); return;
}

void fn_06023605(X86 *RECOMP_CTX c) {
    {   /* 06023605 CALL 0x608a2f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602360au);
        recomp_call(c, 0x608a2f0u);
    }
    c->eip = 0x6023605u; recomp_jump(c, 0x602360au); return;
}

void fn_0602360a(X86 *RECOMP_CTX c) {
    {   /* 0602360a CMP byte ptr [EBP + -0x9a4],0xff */
        uint32_t ad_ = (c->r[5] + 0xfffff65cu);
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
    c->eip = 0x602360au; recomp_jump(c, 0x6023611u); return;
}

void fn_06023611(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6023611u; recomp_jump(c, 0x6023622u); return; }  /* 06023611 JNE 0x6023622 */
    c->eip = 0x6023611u; recomp_jump(c, 0x6023613u); return;
}

void fn_06023613(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffff668u));  /* 06023613 MOV EDX,dword ptr [EBP + -0x998] */
    c->eip = 0x6023613u; recomp_jump(c, 0x6023619u); return;
}

void fn_06023619(X86 *RECOMP_CTX c) {
    {   /* 06023619 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023619u; recomp_jump(c, 0x602361au); return;
}

void fn_0602361a(X86 *RECOMP_CTX c) {
    {   /* 0602361a CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602361fu);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x602361au; recomp_jump(c, 0x602361fu); return;
}

void fn_0602361f(X86 *RECOMP_CTX c) {
    {   /* 0602361f ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602361fu; recomp_jump(c, 0x6023622u); return;
}

void fn_06023622(X86 *RECOMP_CTX c) {
    {   /* 06023622 CMP byte ptr [EBP + -0x54],0xff */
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
    c->eip = 0x6023622u; recomp_jump(c, 0x6023626u); return;
}

void fn_06023626(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6023626u; recomp_jump(c, 0x60314bfu); return; }  /* 06023626 JNE 0x60314bf */
    c->eip = 0x6023626u; recomp_jump(c, 0x602362cu); return;
}

void fn_0602362c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffb8u));  /* 0602362c MOV EAX,dword ptr [EBP + -0x48] */
    c->eip = 0x602362cu; recomp_jump(c, 0x602362fu); return;
}

void fn_0602362f(X86 *RECOMP_CTX c) {
    {   /* 0602362f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602362fu; recomp_jump(c, 0x6023630u); return;
}

void fn_06023630(X86 *RECOMP_CTX c) {
    {   /* 06023630 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023635u);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6023630u; recomp_jump(c, 0x6023635u); return;
}

void fn_06023635(X86 *RECOMP_CTX c) {
    {   /* 06023635 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023635u; recomp_jump(c, 0x6023638u); return;
}

void fn_06023638(X86 *RECOMP_CTX c) {
    c->eip = 0x6023638u; recomp_jump(c, 0x60314bfu); return;  /* 06023638 JMP 0x60314bf */
}

void fn_0602363d(X86 *RECOMP_CTX c) {
    {   /* 0602363d PUSH 0x60d8bf0 */
        uint32_t v_ = 0x60d8bf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602363du; recomp_jump(c, 0x6023642u); return;
}

void fn_06023642(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd58u);  /* 06023642 LEA ECX,dword ptr [EBP + -0x2a8] */
    c->eip = 0x6023642u; recomp_jump(c, 0x6023648u); return;
}

void fn_06023648(X86 *RECOMP_CTX c) {
    {   /* 06023648 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x602364du);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x6023648u; recomp_jump(c, 0x602364du); return;
}

void fn_0602364d(X86 *RECOMP_CTX c) {
    {   /* 0602364d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602364du; recomp_jump(c, 0x602364eu); return;
}

void fn_0602364e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffacu);  /* 0602364e LEA ECX,dword ptr [EBP + -0x54] */
    c->eip = 0x602364eu; recomp_jump(c, 0x6023651u); return;
}

void fn_06023651(X86 *RECOMP_CTX c) {
    {   /* 06023651 CALL 0x6019870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023656u);
        recomp_call(c, 0x6019870u);
    }
    c->eip = 0x6023651u; recomp_jump(c, 0x6023656u); return;
}

void fn_06023656(X86 *RECOMP_CTX c) {
    {   /* 06023656 CMP byte ptr [EBP + -0x2a8],0xff */
        uint32_t ad_ = (c->r[5] + 0xfffffd58u);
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
    c->eip = 0x6023656u; recomp_jump(c, 0x602365du); return;
}

void fn_0602365d(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0602365d MOV BL,AL */
    c->eip = 0x602365du; recomp_jump(c, 0x602365fu); return;
}

void fn_0602365f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x602365fu; recomp_jump(c, 0x6023670u); return; }  /* 0602365f JNE 0x6023670 */
    c->eip = 0x602365fu; recomp_jump(c, 0x6023661u); return;
}

void fn_06023661(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffd64u));  /* 06023661 MOV ECX,dword ptr [EBP + -0x29c] */
    c->eip = 0x6023661u; recomp_jump(c, 0x6023667u); return;
}

void fn_06023667(X86 *RECOMP_CTX c) {
    {   /* 06023667 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023667u; recomp_jump(c, 0x6023668u); return;
}

void fn_06023668(X86 *RECOMP_CTX c) {
    {   /* 06023668 CALL 0x606dbb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602366du);
        recomp_call(c, 0x606dbb0u);
    }
    c->eip = 0x6023668u; recomp_jump(c, 0x602366du); return;
}

void fn_0602366d(X86 *RECOMP_CTX c) {
    {   /* 0602366d ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602366du; recomp_jump(c, 0x6023670u); return;
}

void fn_06023670(X86 *RECOMP_CTX c) {
    {   /* 06023670 TEST BL,BL */
        uint32_t r_ = ((uint8_t)c->r[3] & (uint8_t)c->r[3]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023670u; recomp_jump(c, 0x6023672u); return;
}

void fn_06023672(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6023672u; recomp_jump(c, 0x6023d3fu); return; }  /* 06023672 JE 0x6023d3f */
    c->eip = 0x6023672u; recomp_jump(c, 0x6023678u); return;
}

void fn_06023678(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 06023678 MOV EDX,dword ptr [ESI] */
    c->eip = 0x6023678u; recomp_jump(c, 0x602367au); return;
}

void fn_0602367a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602367a MOV ECX,ESI */
    c->eip = 0x602367au; recomp_jump(c, 0x602367cu); return;
}

void fn_0602367c(X86 *RECOMP_CTX c) {
    {   /* 0602367c CALL dword ptr [EDX + 0x120] */
        uint32_t t_ = rd32((c->r[2] + 0x120u));
        c->r[4] -= 4; wr32(c->r[4], 0x6023682u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602367cu; recomp_jump(c, 0x6023682u); return;
}

void fn_06023682(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 06023682 MOV EBX,EAX */
    c->eip = 0x6023682u; recomp_jump(c, 0x6023684u); return;
}

void fn_06023684(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023684 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023684u; recomp_jump(c, 0x6023687u); return;
}

void fn_06023687(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa4u), (uint32_t)(c->r[3]));  /* 06023687 MOV dword ptr [EBP + -0x5c],EBX */
    c->eip = 0x6023687u; recomp_jump(c, 0x602368au); return;
}

void fn_0602368a(X86 *RECOMP_CTX c) {
    {   /* 0602368a CALL 0x601c4f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x602368fu);
        recomp_call(c, 0x601c4f0u);
    }
    c->eip = 0x602368au; recomp_jump(c, 0x602368fu); return;
}

void fn_0602368f(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffccu));  /* 0602368f MOV EDI,dword ptr [EBP + -0x34] */
    c->eip = 0x602368fu; recomp_jump(c, 0x6023692u); return;
}

void fn_06023692(X86 *RECOMP_CTX c) {
    {   /* 06023692 PUSH 0x60d8c18 */
        uint32_t v_ = 0x60d8c18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023692u; recomp_jump(c, 0x6023697u); return;
}

void fn_06023697(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0e0u);  /* 06023697 LEA ECX,dword ptr [EBP + -0xf20] */
    c->eip = 0x6023697u; recomp_jump(c, 0x602369du); return;
}

void fn_0602369d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff90u), (uint32_t)(0x0u));  /* 0602369d MOV dword ptr [EBP + -0x70],0x0 */
    c->eip = 0x602369du; recomp_jump(c, 0x60236a4u); return;
}

void fn_060236a4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff98u), (uint32_t)(c->r[7]));  /* 060236a4 MOV dword ptr [EBP + -0x68],EDI */
    c->eip = 0x60236a4u; recomp_jump(c, 0x60236a7u); return;
}

void fn_060236a7(X86 *RECOMP_CTX c) {
    {   /* 060236a7 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60236adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60236a7u; recomp_jump(c, 0x60236adu); return;
}

void fn_060236ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 060236ad MOV EAX,dword ptr [ESI] */
    c->eip = 0x60236adu; recomp_jump(c, 0x60236afu); return;
}

void fn_060236af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0e0u);  /* 060236af LEA ECX,dword ptr [EBP + -0xf20] */
    c->eip = 0x60236afu; recomp_jump(c, 0x60236b5u); return;
}

void fn_060236b5(X86 *RECOMP_CTX c) {
    {   /* 060236b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60236b5u; recomp_jump(c, 0x60236b6u); return;
}

void fn_060236b6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060236b6 MOV ECX,ESI */
    c->eip = 0x60236b6u; recomp_jump(c, 0x60236b8u); return;
}

void fn_060236b8(X86 *RECOMP_CTX c) {
    {   /* 060236b8 CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60236bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60236b8u; recomp_jump(c, 0x60236bbu); return;
}

void fn_060236bb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 060236bb MOV EDX,dword ptr [EAX] */
    c->eip = 0x60236bbu; recomp_jump(c, 0x60236bdu); return;
}

void fn_060236bd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060236bd MOV ECX,EAX */
    c->eip = 0x60236bdu; recomp_jump(c, 0x60236bfu); return;
}

void fn_060236bf(X86 *RECOMP_CTX c) {
    {   /* 060236bf CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x60236c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60236bfu; recomp_jump(c, 0x60236c2u); return;
}

void fn_060236c2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 060236c2 MOV ECX,EAX */
    c->eip = 0x60236c2u; recomp_jump(c, 0x60236c4u); return;
}

void fn_060236c4(X86 *RECOMP_CTX c) {
    {   /* 060236c4 CALL 0x6017d90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60236c9u);
        recomp_call(c, 0x6017d90u);
    }
    c->eip = 0x60236c4u; recomp_jump(c, 0x60236c9u); return;
}

void fn_060236c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0e0u);  /* 060236c9 LEA ECX,dword ptr [EBP + -0xf20] */
    c->eip = 0x60236c9u; recomp_jump(c, 0x60236cfu); return;
}

void fn_060236cf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff94u), (uint32_t)(c->r[0]));  /* 060236cf MOV dword ptr [EBP + -0x6c],EAX */
    c->eip = 0x60236cfu; recomp_jump(c, 0x60236d2u); return;
}

void fn_060236d2(X86 *RECOMP_CTX c) {
    {   /* 060236d2 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60236d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60236d2u; recomp_jump(c, 0x60236d8u); return;
}

void fn_060236d8(X86 *RECOMP_CTX c) {
    {   /* 060236d8 CMP EDI,dword ptr [EBP + -0x6c] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffff94u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60236d8u; recomp_jump(c, 0x60236dbu); return;
}

void fn_060236db(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x60236dbu; recomp_jump(c, 0x6023cefu); return; }  /* 060236db JAE 0x6023cef */
    c->eip = 0x60236dbu; recomp_jump(c, 0x60236e1u); return;
}

void fn_060236e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc8u));  /* 060236e1 MOV EAX,dword ptr [EBP + -0x38] */
    c->eip = 0x60236e1u; recomp_jump(c, 0x60236e4u); return;
}

void fn_060236e4(X86 *RECOMP_CTX c) {
    {   /* 060236e4 SUB EAX,EDI */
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
    c->eip = 0x60236e4u; recomp_jump(c, 0x60236e6u); return;
}

void fn_060236e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff8cu), (uint32_t)(c->r[0]));  /* 060236e6 MOV dword ptr [EBP + -0x74],EAX */
    c->eip = 0x60236e6u; recomp_jump(c, 0x60236e9u); return;
}

void fn_060236e9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x60236e9u; recomp_jump(c, 0x6023cefu); return; }  /* 060236e9 JE 0x6023cef */
    c->eip = 0x60236e9u; recomp_jump(c, 0x60236efu); return;
}

void fn_060236ef(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + c->r[7] * 8u);  /* 060236ef LEA EAX,dword ptr [EDI + EDI*0x8] */
    c->eip = 0x60236efu; recomp_jump(c, 0x60236f2u); return;
}

void fn_060236f2(X86 *RECOMP_CTX c) {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 060236f2 SHL EAX,0x4 */
    c->eip = 0x60236f2u; recomp_jump(c, 0x60236f5u); return;
}

void fn_060236f5(X86 *RECOMP_CTX c) {
    {   /* 060236f5 ADD EAX,EDI */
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
    c->eip = 0x60236f5u; recomp_jump(c, 0x60236f7u); return;
}

void fn_060236f7(X86 *RECOMP_CTX c) {
    {   /* 060236f7 ADD EAX,EAX */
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
    c->eip = 0x60236f7u; recomp_jump(c, 0x60236f9u); return;
}

void fn_060236f9(X86 *RECOMP_CTX c) {
    {   /* 060236f9 ADD EAX,EAX */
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
    c->eip = 0x60236f9u; recomp_jump(c, 0x60236fbu); return;
}

void fn_060236fb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffa8u), (uint32_t)(c->r[0]));  /* 060236fb MOV dword ptr [EBP + -0x58],EAX */
    c->eip = 0x60236fbu; recomp_jump(c, 0x60236feu); return;
}

void fn_060236fe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 060236fe MOV EDI,EDI */
    c->eip = 0x60236feu; recomp_jump(c, 0x6023700u); return;
}

void fn_06023700(X86 *RECOMP_CTX c) {
    {   /* 06023700 PUSH 0x60d8c18 */
        uint32_t v_ = 0x60d8c18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023700u; recomp_jump(c, 0x6023705u); return;
}

void fn_06023705(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbf38u);  /* 06023705 LEA ECX,dword ptr [EBP + -0x40c8] */
    c->eip = 0x6023705u; recomp_jump(c, 0x602370bu); return;
}

void fn_0602370b(X86 *RECOMP_CTX c) {
    {   /* 0602370b CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023711u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602370bu; recomp_jump(c, 0x6023711u); return;
}

void fn_06023711(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 06023711 MOV EAX,dword ptr [ESI] */
    c->eip = 0x6023711u; recomp_jump(c, 0x6023713u); return;
}

void fn_06023713(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbf38u);  /* 06023713 LEA ECX,dword ptr [EBP + -0x40c8] */
    c->eip = 0x6023713u; recomp_jump(c, 0x6023719u); return;
}

void fn_06023719(X86 *RECOMP_CTX c) {
    {   /* 06023719 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023719u; recomp_jump(c, 0x602371au); return;
}

void fn_0602371a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0602371a MOV ECX,ESI */
    c->eip = 0x602371au; recomp_jump(c, 0x602371cu); return;
}

void fn_0602371c(X86 *RECOMP_CTX c) {
    {   /* 0602371c CALL dword ptr [EAX + 0x7c] */
        uint32_t t_ = rd32((c->r[0] + 0x7cu));
        c->r[4] -= 4; wr32(c->r[4], 0x602371fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602371cu; recomp_jump(c, 0x602371fu); return;
}

void fn_0602371f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0602371f MOV EDX,dword ptr [EAX] */
    c->eip = 0x602371fu; recomp_jump(c, 0x6023721u); return;
}

void fn_06023721(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 06023721 MOV ECX,EAX */
    c->eip = 0x6023721u; recomp_jump(c, 0x6023723u); return;
}

void fn_06023723(X86 *RECOMP_CTX c) {
    {   /* 06023723 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x6023726u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023723u; recomp_jump(c, 0x6023726u); return;
}

void fn_06023726(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[0] + 0x4u));  /* 06023726 MOV EDI,dword ptr [EAX + 0x4] */
    c->eip = 0x6023726u; recomp_jump(c, 0x6023729u); return;
}

void fn_06023729(X86 *RECOMP_CTX c) {
    {   /* 06023729 ADD EDI,dword ptr [EBP + -0x58] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0xffffffa8u));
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
    c->eip = 0x6023729u; recomp_jump(c, 0x602372cu); return;
}

void fn_0602372c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbf38u);  /* 0602372c LEA ECX,dword ptr [EBP + -0x40c8] */
    c->eip = 0x602372cu; recomp_jump(c, 0x6023732u); return;
}

void fn_06023732(X86 *RECOMP_CTX c) {
    {   /* 06023732 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023738u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023732u; recomp_jump(c, 0x6023738u); return;
}

void fn_06023738(X86 *RECOMP_CTX c) {
    {   /* 06023738 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023738u; recomp_jump(c, 0x602373au); return;
}

void fn_0602373a(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)(0x1u));  /* 0602373a MOV byte ptr [EBP + 0xb],0x1 */
    c->eip = 0x602373au; recomp_jump(c, 0x602373eu); return;
}

void fn_0602373e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x602373eu; recomp_jump(c, 0x6023cceu); return; }  /* 0602373e JE 0x6023cce */
    c->eip = 0x602373eu; recomp_jump(c, 0x6023744u); return;
}

void fn_06023744(X86 *RECOMP_CTX c) {
    {   /* 06023744 PUSH 0x60d9730 */
        uint32_t v_ = 0x60d9730u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023744u; recomp_jump(c, 0x6023749u); return;
}

void fn_06023749(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0a8u);  /* 06023749 LEA ECX,dword ptr [EBP + -0xf58] */
    c->eip = 0x6023749u; recomp_jump(c, 0x602374fu); return;
}

void fn_0602374f(X86 *RECOMP_CTX c) {
    {   /* 0602374f CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023755u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602374fu; recomp_jump(c, 0x6023755u); return;
}

void fn_06023755(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x70u);  /* 06023755 LEA ECX,dword ptr [EDI + 0x70] */
    c->eip = 0x6023755u; recomp_jump(c, 0x6023758u); return;
}

void fn_06023758(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff0a8u);  /* 06023758 LEA EDX,dword ptr [EBP + -0xf58] */
    c->eip = 0x6023758u; recomp_jump(c, 0x602375eu); return;
}

void fn_0602375e(X86 *RECOMP_CTX c) {
    {   /* 0602375e CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023763u);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x602375eu; recomp_jump(c, 0x6023763u); return;
}

void fn_06023763(X86 *RECOMP_CTX c) {
    {   /* 06023763 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023763u; recomp_jump(c, 0x6023765u); return;
}

void fn_06023765(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff0a8u);  /* 06023765 LEA ECX,dword ptr [EBP + -0xf58] */
    c->eip = 0x6023765u; recomp_jump(c, 0x602376bu); return;
}

void fn_0602376b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 0602376b SETE byte ptr [EBP + 0x13] */
    c->eip = 0x602376bu; recomp_jump(c, 0x602376fu); return;
}

void fn_0602376f(X86 *RECOMP_CTX c) {
    {   /* 0602376f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023775u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602376fu; recomp_jump(c, 0x6023775u); return;
}

void fn_06023775(X86 *RECOMP_CTX c) {
    {   /* 06023775 CMP byte ptr [EBP + 0x13],0x0 */
        uint32_t ad_ = (c->r[5] + 0x13u);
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
    c->eip = 0x6023775u; recomp_jump(c, 0x6023779u); return;
}

void fn_06023779(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6023779u; recomp_jump(c, 0x602377fu); return; }  /* 06023779 JE 0x602377f */
    c->eip = 0x6023779u; recomp_jump(c, 0x602377bu); return;
}

void fn_0602377b(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xbu), (uint8_t)(0x0u));  /* 0602377b MOV byte ptr [EBP + 0xb],0x0 */
    c->eip = 0x602377bu; recomp_jump(c, 0x602377fu); return;
}

void fn_0602377f(X86 *RECOMP_CTX c) {
    {   /* 0602377f PUSH 0x60d8878 */
        uint32_t v_ = 0x60d8878u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602377fu; recomp_jump(c, 0x6023784u); return;
}

void fn_06023784(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbf00u);  /* 06023784 LEA ECX,dword ptr [EBP + -0x4100] */
    c->eip = 0x6023784u; recomp_jump(c, 0x602378au); return;
}

void fn_0602378a(X86 *RECOMP_CTX c) {
    {   /* 0602378a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x6023790u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x602378au; recomp_jump(c, 0x6023790u); return;
}

void fn_06023790(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffbf00u);  /* 06023790 LEA EDX,dword ptr [EBP + -0x4100] */
    c->eip = 0x6023790u; recomp_jump(c, 0x6023796u); return;
}

void fn_06023796(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x70u);  /* 06023796 LEA ECX,dword ptr [EDI + 0x70] */
    c->eip = 0x6023796u; recomp_jump(c, 0x6023799u); return;
}

void fn_06023799(X86 *RECOMP_CTX c) {
    {   /* 06023799 CALL 0x6003870 */
        c->r[4] -= 4; wr32(c->r[4], 0x602379eu);
        recomp_call(c, 0x6003870u);
    }
    c->eip = 0x6023799u; recomp_jump(c, 0x602379eu); return;
}

void fn_0602379e(X86 *RECOMP_CTX c) {
    {   /* 0602379e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x602379eu; recomp_jump(c, 0x60237a0u); return;
}

void fn_060237a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbf00u);  /* 060237a0 LEA ECX,dword ptr [EBP + -0x4100] */
    c->eip = 0x60237a0u; recomp_jump(c, 0x60237a6u); return;
}

void fn_060237a6(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0x13u), (uint8_t)((c->eflags_zf) ? 1u : 0u));  /* 060237a6 SETE byte ptr [EBP + 0x13] */
    c->eip = 0x60237a6u; recomp_jump(c, 0x60237aau); return;
}

void fn_060237aa(X86 *RECOMP_CTX c) {
    {   /* 060237aa CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60237b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60237aau; recomp_jump(c, 0x60237b0u); return;
}

void fn_060237b0(X86 *RECOMP_CTX c) {
    {   /* 060237b0 CMP byte ptr [EBP + 0x13],0x0 */
        uint32_t ad_ = (c->r[5] + 0x13u);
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
    c->eip = 0x60237b0u; recomp_jump(c, 0x60237b4u); return;
}

void fn_060237b4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60237b4u; recomp_jump(c, 0x60237c0u); return; }  /* 060237b4 JNE 0x60237c0 */
    c->eip = 0x60237b4u; recomp_jump(c, 0x60237b6u); return;
}

void fn_060237b6(X86 *RECOMP_CTX c) {
    {   /* 060237b6 CMP byte ptr [EBP + 0xb],0x0 */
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
    c->eip = 0x60237b6u; recomp_jump(c, 0x60237bau); return;
}

void fn_060237ba(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x60237bau; recomp_jump(c, 0x6023cceu); return; }  /* 060237ba JNE 0x6023cce */
    c->eip = 0x60237bau; recomp_jump(c, 0x60237c0u); return;
}

void fn_060237c0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 060237c0 MOV EDX,dword ptr [EBX] */
    c->eip = 0x60237c0u; recomp_jump(c, 0x60237c2u); return;
}

void fn_060237c2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0xb0u);  /* 060237c2 LEA EAX,dword ptr [EDI + 0xb0] */
    c->eip = 0x60237c2u; recomp_jump(c, 0x60237c8u); return;
}

void fn_060237c8(X86 *RECOMP_CTX c) {
    {   /* 060237c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60237c8u; recomp_jump(c, 0x60237c9u); return;
}

void fn_060237c9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060237c9 MOV ECX,EBX */
    c->eip = 0x60237c9u; recomp_jump(c, 0x60237cbu); return;
}

void fn_060237cb(X86 *RECOMP_CTX c) {
    {   /* 060237cb CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x60237ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60237cbu; recomp_jump(c, 0x60237ceu); return;
}

void fn_060237ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[3]);  /* 060237ce MOV ECX,dword ptr [EBX] */
    c->eip = 0x60237ceu; recomp_jump(c, 0x60237d0u); return;
}

void fn_060237d0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffff9cu), (uint32_t)(c->r[0]));  /* 060237d0 MOV dword ptr [EBP + -0x64],EAX */
    c->eip = 0x60237d0u; recomp_jump(c, 0x60237d3u); return;
}

void fn_060237d3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x94u);  /* 060237d3 LEA EAX,dword ptr [EDI + 0x94] */
    c->eip = 0x60237d3u; recomp_jump(c, 0x60237d9u); return;
}

void fn_060237d9(X86 *RECOMP_CTX c) {
    {   /* 060237d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60237d9u; recomp_jump(c, 0x60237dau); return;
}

void fn_060237da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff9cu));  /* 060237da MOV EAX,dword ptr [EBP + -0x64] */
    c->eip = 0x60237dau; recomp_jump(c, 0x60237ddu); return;
}

void fn_060237dd(X86 *RECOMP_CTX c) {
    {   /* 060237dd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60237ddu; recomp_jump(c, 0x60237deu); return;
}

void fn_060237de(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffa814u);  /* 060237de LEA EAX,dword ptr [EBP + -0x57ec] */
    c->eip = 0x60237deu; recomp_jump(c, 0x60237e4u); return;
}

void fn_060237e4(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 060237e4 MOV EDX,ECX */
    c->eip = 0x60237e4u; recomp_jump(c, 0x60237e6u); return;
}

void fn_060237e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 060237e6 MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x60237e6u; recomp_jump(c, 0x60237e9u); return;
}

void fn_060237e9(X86 *RECOMP_CTX c) {
    {   /* 060237e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60237e9u; recomp_jump(c, 0x60237eau); return;
}

void fn_060237ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060237ea MOV ECX,EBX */
    c->eip = 0x60237eau; recomp_jump(c, 0x60237ecu); return;
}

void fn_060237ec(X86 *RECOMP_CTX c) {
    {   /* 060237ec CALL dword ptr [EDX + 0x40] */
        uint32_t t_ = rd32((c->r[2] + 0x40u));
        c->r[4] -= 4; wr32(c->r[4], 0x60237efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60237ecu; recomp_jump(c, 0x60237efu); return;
}

void fn_060237ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff9cu));  /* 060237ef MOV ECX,dword ptr [EBP + -0x64] */
    c->eip = 0x60237efu; recomp_jump(c, 0x60237f2u); return;
}

void fn_060237f2(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xffffffa4u));  /* 060237f2 MOV EBX,dword ptr [EBP + -0x5c] */
    c->eip = 0x60237f2u; recomp_jump(c, 0x60237f5u); return;
}

void fn_060237f5(X86 *RECOMP_CTX c) {
    {   /* 060237f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60237f5u; recomp_jump(c, 0x60237f6u); return;
}

void fn_060237f6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 060237f6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x60237f6u; recomp_jump(c, 0x60237f9u); return;
}

void fn_060237f9(X86 *RECOMP_CTX c) {
    {   /* 060237f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60237f9u; recomp_jump(c, 0x60237fau); return;
}

void fn_060237fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 060237fa MOV ECX,EBX */
    c->eip = 0x60237fau; recomp_jump(c, 0x60237fcu); return;
}

void fn_060237fc(X86 *RECOMP_CTX c) {
    {   /* 060237fc CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x60237ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60237fcu; recomp_jump(c, 0x60237ffu); return;
}

void fn_060237ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffa814u);  /* 060237ff LEA ECX,dword ptr [EBP + -0x57ec] */
    c->eip = 0x60237ffu; recomp_jump(c, 0x6023805u); return;
}

void fn_06023805(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 06023805 MOV dword ptr [EBP + -0x3c],EAX */
    c->eip = 0x6023805u; recomp_jump(c, 0x6023808u); return;
}

void fn_06023808(X86 *RECOMP_CTX c) {
    {   /* 06023808 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602380eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023808u; recomp_jump(c, 0x602380eu); return;
}

void fn_0602380e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x114u));  /* 0602380e MOV EDX,dword ptr [EDI + 0x114] */
    c->eip = 0x602380eu; recomp_jump(c, 0x6023814u); return;
}

void fn_06023814(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 06023814 MOV EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x6023814u; recomp_jump(c, 0x6023817u); return;
}

void fn_06023817(X86 *RECOMP_CTX c) {
    {   /* 06023817 CMP dword ptr [EBP + -0x3c],0x0 */
        uint32_t ad_ = (c->r[5] + 0xffffffc4u);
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
    c->eip = 0x6023817u; recomp_jump(c, 0x602381bu); return;
}

void fn_0602381b(X86 *RECOMP_CTX c) {
    {   /* 0602381b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602381bu; recomp_jump(c, 0x602381cu); return;
}

void fn_0602381c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 0602381c LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x602381cu; recomp_jump(c, 0x602381fu); return;
}

void fn_0602381f(X86 *RECOMP_CTX c) {
    {   /* 0602381f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602381fu; recomp_jump(c, 0x6023820u); return;
}

void fn_06023820(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffc3u), (uint8_t)((!c->eflags_zf) ? 1u : 0u));  /* 06023820 SETNE byte ptr [EBP + -0x3d] */
    c->eip = 0x6023820u; recomp_jump(c, 0x6023824u); return;
}

void fn_06023824(X86 *RECOMP_CTX c) {
    {   /* 06023824 CALL dword ptr [0x60d718c] */
        uint32_t t_ = rd32(0x60d718cu);
        c->r[4] -= 4; wr32(c->r[4], 0x602382au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023824u; recomp_jump(c, 0x602382au); return;
}

void fn_0602382a(X86 *RECOMP_CTX c) {
    {   /* 0602382a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602382au; recomp_jump(c, 0x602382bu); return;
}

void fn_0602382b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 0602382b LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x602382bu; recomp_jump(c, 0x602382eu); return;
}

void fn_0602382e(X86 *RECOMP_CTX c) {
    {   /* 0602382e PUSH 0x60d99bc */
        uint32_t v_ = 0x60d99bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602382eu; recomp_jump(c, 0x6023833u); return;
}

void fn_06023833(X86 *RECOMP_CTX c) {
    {   /* 06023833 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023833u; recomp_jump(c, 0x6023834u); return;
}

void fn_06023834(X86 *RECOMP_CTX c) {
    {   /* 06023834 CALL 0x601c920 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023839u);
        recomp_call(c, 0x601c920u);
    }
    c->eip = 0x6023834u; recomp_jump(c, 0x6023839u); return;
}

void fn_06023839(X86 *RECOMP_CTX c) {
    {   /* 06023839 ADD ESP,0x14 */
        uint32_t a_ = c->r[4], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6023839u; recomp_jump(c, 0x602383cu); return;
}

void fn_0602383c(X86 *RECOMP_CTX c) {
    {   /* 0602383c PUSH 0x60d99b8 */
        uint32_t v_ = 0x60d99b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602383cu; recomp_jump(c, 0x6023841u); return;
}

void fn_06023841(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff070u);  /* 06023841 LEA ECX,dword ptr [EBP + -0xf90] */
    c->eip = 0x6023841u; recomp_jump(c, 0x6023847u); return;
}

void fn_06023847(X86 *RECOMP_CTX c) {
    {   /* 06023847 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602384du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023847u; recomp_jump(c, 0x602384du); return;
}

void fn_0602384d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[7] + 0x4u);  /* 0602384d LEA EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x602384du; recomp_jump(c, 0x6023850u); return;
}

void fn_06023850(X86 *RECOMP_CTX c) {
    {   /* 06023850 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023850u; recomp_jump(c, 0x6023851u); return;
}

void fn_06023851(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffff070u);  /* 06023851 LEA EDX,dword ptr [EBP + -0xf90] */
    c->eip = 0x6023851u; recomp_jump(c, 0x6023857u); return;
}

void fn_06023857(X86 *RECOMP_CTX c) {
    {   /* 06023857 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023857u; recomp_jump(c, 0x6023858u); return;
}

void fn_06023858(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffecu);  /* 06023858 LEA ECX,dword ptr [EBP + -0x14] */
    c->eip = 0x6023858u; recomp_jump(c, 0x602385bu); return;
}

void fn_0602385b(X86 *RECOMP_CTX c) {
    {   /* 0602385b CALL 0x60198e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6023860u);
        recomp_call(c, 0x60198e0u);
    }
    c->eip = 0x602385bu; recomp_jump(c, 0x6023860u); return;
}

void fn_06023860(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffff070u);  /* 06023860 LEA ECX,dword ptr [EBP + -0xf90] */
    c->eip = 0x6023860u; recomp_jump(c, 0x6023866u); return;
}

void fn_06023866(X86 *RECOMP_CTX c) {
    {   /* 06023866 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x602386cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023866u; recomp_jump(c, 0x602386cu); return;
}

void fn_0602386c(X86 *RECOMP_CTX c) {
    {   /* 0602386c PUSH 0x60d99b0 */
        uint32_t v_ = 0x60d99b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x602386cu; recomp_jump(c, 0x6023871u); return;
}

void fn_06023871(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffbec8u);  /* 06023871 LEA ECX,dword ptr [EBP + -0x4138] */
    c->eip = 0x6023871u; recomp_jump(c, 0x6023877u); return;
}

void fn_06023877(X86 *RECOMP_CTX c) {
    {   /* 06023877 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x602387du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6023877u; recomp_jump(c, 0x602387du); return;
}

void fn_0602387d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 0602387d MOV EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x602387du; recomp_jump(c, 0x6023880u); return;
}

void fn_06023880(X86 *RECOMP_CTX c) {
    {   /* 06023880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6023880u; recomp_jump(c, 0x6023881u); return;
}
