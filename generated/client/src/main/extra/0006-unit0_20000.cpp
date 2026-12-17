#include "x86.h"
#include "intrinsics.h"
void fn_004e55a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e55a5 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e55a5u; recomp_jump(c, 0x4e55a8u); return;
}

void fn_004e55a8(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e55a8 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4e55a8u; recomp_jump(c, 0x4e55afu); return;
}

void fn_004e55af(X86 *RECOMP_CTX c) {
    {   /* 004e55af POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e55afu; recomp_jump(c, 0x4e55b0u); return;
}

void fn_004e55b0(X86 *RECOMP_CTX c) {
    {   /* 004e55b0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e55b0u; recomp_jump(c, 0x4e55b1u); return;
}

void fn_004e55b1(X86 *RECOMP_CTX c) {
    {   /* 004e55b1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e55b1u; recomp_jump(c, 0x4e55b2u); return;
}

void fn_004e55b2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e55b2 MOV ESP,EBP */
    c->eip = 0x4e55b2u; recomp_jump(c, 0x4e55b4u); return;
}

void fn_004e55b4(X86 *RECOMP_CTX c) {
    {   /* 004e55b4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e55b4u; recomp_jump(c, 0x4e55b5u); return;
}

void fn_004e55b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004e55b5 RET 0x10 */
}

void fn_004e6ca0(X86 *RECOMP_CTX c) {
    {   /* 004e6ca0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6ca0u; recomp_jump(c, 0x4e6ca1u); return;
}

void fn_004e6ca1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e6ca1 MOV EBP,ESP */
    c->eip = 0x4e6ca1u; recomp_jump(c, 0x4e6ca3u); return;
}

void fn_004e6ca3(X86 *RECOMP_CTX c) {
    {   /* 004e6ca3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6ca3u; recomp_jump(c, 0x4e6ca4u); return;
}

void fn_004e6ca4(X86 *RECOMP_CTX c) {
    {   /* 004e6ca4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6ca4u; recomp_jump(c, 0x4e6ca5u); return;
}

void fn_004e6ca5(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004e6ca5 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e6ca5u; recomp_jump(c, 0x4e6ca8u); return;
}

void fn_004e6ca8(X86 *RECOMP_CTX c) {
    {   /* 004e6ca8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6ca8u; recomp_jump(c, 0x4e6ca9u); return;
}

void fn_004e6ca9(X86 *RECOMP_CTX c) {
    {   /* 004e6ca9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6ca9u; recomp_jump(c, 0x4e6caau); return;
}

void fn_004e6caa(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004e6caa MOV EDI,ECX */
    c->eip = 0x4e6caau; recomp_jump(c, 0x4e6cacu); return;
}

void fn_004e6cac(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 004e6cac MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x4e6cacu; recomp_jump(c, 0x4e6cafu); return;
}

void fn_004e6caf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e6caf MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e6cafu; recomp_jump(c, 0x4e6cb2u); return;
}

void fn_004e6cb2(X86 *RECOMP_CTX c) {
    {   /* 004e6cb2 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x4e6cb2u; recomp_jump(c, 0x4e6cb6u); return;
}

void fn_004e6cb6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 004e6cb6 MOV CL,0x1 */
    c->eip = 0x4e6cb6u; recomp_jump(c, 0x4e6cb8u); return;
}

void fn_004e6cb8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 004e6cb8 MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x4e6cb8u; recomp_jump(c, 0x4e6cbbu); return;
}

void fn_004e6cbb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e6cbbu; recomp_jump(c, 0x4e6cdcu); return; }  /* 004e6cbb JNE 0x4e6cdc */
    c->eip = 0x4e6cbbu; recomp_jump(c, 0x4e6cbdu); return;
}

void fn_004e6cbd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[3])) & 0xffu);  /* 004e6cbd MOV DL,byte ptr [EBX] */
    c->eip = 0x4e6cbdu; recomp_jump(c, 0x4e6cbfu); return;
}

void fn_004e6cbf(X86 *RECOMP_CTX c) {
    ;  /* 004e6cbf NOP */
    c->eip = 0x4e6cbfu; recomp_jump(c, 0x4e6cc0u); return;
}

void fn_004e6cc0(X86 *RECOMP_CTX c) {
    {   /* 004e6cc0 CMP DL,byte ptr [EAX + 0xc] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[0] + 0xcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e6cc0u; recomp_jump(c, 0x4e6cc3u); return;
}

void fn_004e6cc3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004e6cc3 MOV ESI,EAX */
    c->eip = 0x4e6cc3u; recomp_jump(c, 0x4e6cc5u); return;
}

void fn_004e6cc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_cf) ? 1u : 0u) & 0xffu);  /* 004e6cc5 SETB CL */
    c->eip = 0x4e6cc5u; recomp_jump(c, 0x4e6cc8u); return;
}

void fn_004e6cc8(X86 *RECOMP_CTX c) {
    {   /* 004e6cc8 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e6cc8u; recomp_jump(c, 0x4e6ccau); return;
}

void fn_004e6cca(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 004e6cca MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x4e6ccau; recomp_jump(c, 0x4e6ccdu); return;
}

void fn_004e6ccd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e6ccdu; recomp_jump(c, 0x4e6cd3u); return; }  /* 004e6ccd JE 0x4e6cd3 */
    c->eip = 0x4e6ccdu; recomp_jump(c, 0x4e6ccfu); return;
}

void fn_004e6ccf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 004e6ccf MOV EAX,dword ptr [EAX] */
    c->eip = 0x4e6ccfu; recomp_jump(c, 0x4e6cd1u); return;
}

void fn_004e6cd1(X86 *RECOMP_CTX c) {
    c->eip = 0x4e6cd1u; recomp_jump(c, 0x4e6cd6u); return;  /* 004e6cd1 JMP 0x4e6cd6 */
}

void fn_004e6cd3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 004e6cd3 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x4e6cd3u; recomp_jump(c, 0x4e6cd6u); return;
}

void fn_004e6cd6(X86 *RECOMP_CTX c) {
    {   /* 004e6cd6 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x4e6cd6u; recomp_jump(c, 0x4e6cdau); return;
}

void fn_004e6cda(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e6cdau; recomp_jump(c, 0x4e6cc0u); return; }  /* 004e6cda JE 0x4e6cc0 */
    c->eip = 0x4e6cdau; recomp_jump(c, 0x4e6cdcu); return;
}

void fn_004e6cdc(X86 *RECOMP_CTX c) {
    {   /* 004e6cdc TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e6cdcu; recomp_jump(c, 0x4e6cdeu); return;
}

void fn_004e6cde(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 004e6cde MOV EDX,ESI */
    c->eip = 0x4e6cdeu; recomp_jump(c, 0x4e6ce0u); return;
}

void fn_004e6ce0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 004e6ce0 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x4e6ce0u; recomp_jump(c, 0x4e6ce3u); return;
}

void fn_004e6ce3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e6ce3u; recomp_jump(c, 0x4e6d17u); return; }  /* 004e6ce3 JE 0x4e6d17 */
    c->eip = 0x4e6ce3u; recomp_jump(c, 0x4e6ce5u); return;
}

void fn_004e6ce5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e6ce5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e6ce5u; recomp_jump(c, 0x4e6ce8u); return;
}

void fn_004e6ce8(X86 *RECOMP_CTX c) {
    {   /* 004e6ce8 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x4e6ce8u; recomp_jump(c, 0x4e6ceau); return;
}

void fn_004e6cea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 004e6cea LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e6ceau; recomp_jump(c, 0x4e6cedu); return;
}

void fn_004e6ced(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e6cedu; recomp_jump(c, 0x4e6d0fu); return; }  /* 004e6ced JNE 0x4e6d0f */
    c->eip = 0x4e6cedu; recomp_jump(c, 0x4e6cefu); return;
}

void fn_004e6cef(X86 *RECOMP_CTX c) {
    {   /* 004e6cef PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6cefu; recomp_jump(c, 0x4e6cf0u); return;
}

void fn_004e6cf0(X86 *RECOMP_CTX c) {
    {   /* 004e6cf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6cf0u; recomp_jump(c, 0x4e6cf1u); return;
}

void fn_004e6cf1(X86 *RECOMP_CTX c) {
    {   /* 004e6cf1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6cf1u; recomp_jump(c, 0x4e6cf3u); return;
}

void fn_004e6cf3(X86 *RECOMP_CTX c) {
    {   /* 004e6cf3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6cf3u; recomp_jump(c, 0x4e6cf4u); return;
}

void fn_004e6cf4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e6cf4 MOV ECX,EDI */
    c->eip = 0x4e6cf4u; recomp_jump(c, 0x4e6cf6u); return;
}

void fn_004e6cf6(X86 *RECOMP_CTX c) {
    {   /* 004e6cf6 CALL 0x4e4c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6cfbu);
        recomp_call(c, 0x4e4c50u);
    }
    c->eip = 0x4e6cf6u; recomp_jump(c, 0x4e6cfbu); return;
}

void fn_004e6cfb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004e6cfb MOV EDX,dword ptr [EAX] */
    c->eip = 0x4e6cfbu; recomp_jump(c, 0x4e6cfdu); return;
}

void fn_004e6cfd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e6cfd MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e6cfdu; recomp_jump(c, 0x4e6d00u); return;
}

void fn_004e6d00(X86 *RECOMP_CTX c) {
    {   /* 004e6d00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e6d00u; recomp_jump(c, 0x4e6d01u); return;
}

void fn_004e6d01(X86 *RECOMP_CTX c) {
    {   /* 004e6d01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e6d01u; recomp_jump(c, 0x4e6d02u); return;
}

void fn_004e6d02(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 004e6d02 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x4e6d02u; recomp_jump(c, 0x4e6d06u); return;
}

void fn_004e6d06(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004e6d06 MOV dword ptr [EAX],EDX */
    c->eip = 0x4e6d06u; recomp_jump(c, 0x4e6d08u); return;
}

void fn_004e6d08(X86 *RECOMP_CTX c) {
    {   /* 004e6d08 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e6d08u; recomp_jump(c, 0x4e6d09u); return;
}

void fn_004e6d09(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e6d09 MOV ESP,EBP */
    c->eip = 0x4e6d09u; recomp_jump(c, 0x4e6d0bu); return;
}

void fn_004e6d0b(X86 *RECOMP_CTX c) {
    {   /* 004e6d0b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e6d0bu; recomp_jump(c, 0x4e6d0cu); return;
}

void fn_004e6d0c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e6d0c RET 0x8 */
}

void fn_004e6d0f(X86 *RECOMP_CTX c) {
    {   /* 004e6d0f CALL 0x7e5650 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6d14u);
        recomp_call(c, 0x7e5650u);
    }
    c->eip = 0x4e6d0fu; recomp_jump(c, 0x4e6d14u); return;
}

void fn_004e6d14(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004e6d14 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e6d14u; recomp_jump(c, 0x4e6d17u); return;
}

void fn_004e6d17(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[2] + 0xcu))) & 0xffu);  /* 004e6d17 MOV AL,byte ptr [EDX + 0xc] */
    c->eip = 0x4e6d17u; recomp_jump(c, 0x4e6d1au); return;
}

void fn_004e6d1a(X86 *RECOMP_CTX c) {
    {   /* 004e6d1a CMP AL,byte ptr [EBX] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[3]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e6d1au; recomp_jump(c, 0x4e6d1cu); return;
}

void fn_004e6d1c(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x4e6d1cu; recomp_jump(c, 0x4e6d43u); return; }  /* 004e6d1c JAE 0x4e6d43 */
    c->eip = 0x4e6d1cu; recomp_jump(c, 0x4e6d1eu); return;
}

void fn_004e6d1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004e6d1e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4e6d1eu; recomp_jump(c, 0x4e6d21u); return;
}

void fn_004e6d21(X86 *RECOMP_CTX c) {
    {   /* 004e6d21 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6d21u; recomp_jump(c, 0x4e6d22u); return;
}

void fn_004e6d22(X86 *RECOMP_CTX c) {
    {   /* 004e6d22 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6d22u; recomp_jump(c, 0x4e6d23u); return;
}

void fn_004e6d23(X86 *RECOMP_CTX c) {
    {   /* 004e6d23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6d23u; recomp_jump(c, 0x4e6d24u); return;
}

void fn_004e6d24(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 004e6d24 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e6d24u; recomp_jump(c, 0x4e6d27u); return;
}

void fn_004e6d27(X86 *RECOMP_CTX c) {
    {   /* 004e6d27 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e6d27u; recomp_jump(c, 0x4e6d28u); return;
}

void fn_004e6d28(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e6d28 MOV ECX,EDI */
    c->eip = 0x4e6d28u; recomp_jump(c, 0x4e6d2au); return;
}

void fn_004e6d2a(X86 *RECOMP_CTX c) {
    {   /* 004e6d2a CALL 0x4e4c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e6d2fu);
        recomp_call(c, 0x4e4c50u);
    }
    c->eip = 0x4e6d2au; recomp_jump(c, 0x4e6d2fu); return;
}

void fn_004e6d2f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e6d2f MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e6d2fu; recomp_jump(c, 0x4e6d31u); return;
}

void fn_004e6d31(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e6d31 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e6d31u; recomp_jump(c, 0x4e6d34u); return;
}

void fn_004e6d34(X86 *RECOMP_CTX c) {
    {   /* 004e6d34 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e6d34u; recomp_jump(c, 0x4e6d35u); return;
}

void fn_004e6d35(X86 *RECOMP_CTX c) {
    {   /* 004e6d35 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e6d35u; recomp_jump(c, 0x4e6d36u); return;
}

void fn_004e6d36(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e6d36 MOV dword ptr [EAX],ECX */
    c->eip = 0x4e6d36u; recomp_jump(c, 0x4e6d38u); return;
}

void fn_004e6d38(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 004e6d38 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x4e6d38u; recomp_jump(c, 0x4e6d3cu); return;
}

void fn_004e6d3c(X86 *RECOMP_CTX c) {
    {   /* 004e6d3c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e6d3cu; recomp_jump(c, 0x4e6d3du); return;
}

void fn_004e6d3d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e6d3d MOV ESP,EBP */
    c->eip = 0x4e6d3du; recomp_jump(c, 0x4e6d3fu); return;
}

void fn_004e6d3f(X86 *RECOMP_CTX c) {
    {   /* 004e6d3f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e6d3fu; recomp_jump(c, 0x4e6d40u); return;
}

void fn_004e6d40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e6d40 RET 0x8 */
}

void fn_004e6d43(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e6d43 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e6d43u; recomp_jump(c, 0x4e6d46u); return;
}

void fn_004e6d46(X86 *RECOMP_CTX c) {
    {   /* 004e6d46 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e6d46u; recomp_jump(c, 0x4e6d47u); return;
}

void fn_004e6d47(X86 *RECOMP_CTX c) {
    {   /* 004e6d47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e6d47u; recomp_jump(c, 0x4e6d48u); return;
}

void fn_004e6d48(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 004e6d48 MOV byte ptr [EAX + 0x4],0x0 */
    c->eip = 0x4e6d48u; recomp_jump(c, 0x4e6d4cu); return;
}

void fn_004e6d4c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004e6d4c MOV dword ptr [EAX],EDX */
    c->eip = 0x4e6d4cu; recomp_jump(c, 0x4e6d4eu); return;
}

void fn_004e6d4e(X86 *RECOMP_CTX c) {
    {   /* 004e6d4e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e6d4eu; recomp_jump(c, 0x4e6d4fu); return;
}

void fn_004e6d4f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e6d4f MOV ESP,EBP */
    c->eip = 0x4e6d4fu; recomp_jump(c, 0x4e6d51u); return;
}

void fn_004e6d51(X86 *RECOMP_CTX c) {
    {   /* 004e6d51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e6d51u; recomp_jump(c, 0x4e6d52u); return;
}

void fn_004e6d52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e6d52 RET 0x8 */
}

void fn_004e7130(X86 *RECOMP_CTX c) {
    {   /* 004e7130 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7130u; recomp_jump(c, 0x4e7131u); return;
}

void fn_004e7131(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e7131 MOV EBP,ESP */
    c->eip = 0x4e7131u; recomp_jump(c, 0x4e7133u); return;
}

void fn_004e7133(X86 *RECOMP_CTX c) {
    {   /* 004e7133 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7133u; recomp_jump(c, 0x4e7135u); return;
}

void fn_004e7135(X86 *RECOMP_CTX c) {
    {   /* 004e7135 PUSH 0x83f060 */
        uint32_t v_ = 0x83f060u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7135u; recomp_jump(c, 0x4e713au); return;
}

void fn_004e713a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004e713a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4e713au; recomp_jump(c, 0x4e7140u); return;
}

void fn_004e7140(X86 *RECOMP_CTX c) {
    {   /* 004e7140 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7140u; recomp_jump(c, 0x4e7141u); return;
}

void fn_004e7141(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004e7141 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4e7141u; recomp_jump(c, 0x4e7148u); return;
}

void fn_004e7148(X86 *RECOMP_CTX c) {
    {   /* 004e7148 SUB ESP,0x8 */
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
    c->eip = 0x4e7148u; recomp_jump(c, 0x4e714bu); return;
}

void fn_004e714b(X86 *RECOMP_CTX c) {
    {   /* 004e714b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e714bu; recomp_jump(c, 0x4e714cu); return;
}

void fn_004e714c(X86 *RECOMP_CTX c) {
    {   /* 004e714c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e714cu; recomp_jump(c, 0x4e714du); return;
}

void fn_004e714d(X86 *RECOMP_CTX c) {
    {   /* 004e714d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e714du; recomp_jump(c, 0x4e714eu); return;
}

void fn_004e714e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004e714e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4e714eu; recomp_jump(c, 0x4e7151u); return;
}

void fn_004e7151(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e7151 MOV ESI,ECX */
    c->eip = 0x4e7151u; recomp_jump(c, 0x4e7153u); return;
}

void fn_004e7153(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004e7153 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x4e7153u; recomp_jump(c, 0x4e7156u); return;
}

void fn_004e7156(X86 *RECOMP_CTX c) {
    {   /* 004e7156 CALL 0x4e4610 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e715bu);
        recomp_call(c, 0x4e4610u);
    }
    c->eip = 0x4e7156u; recomp_jump(c, 0x4e715bu); return;
}

void fn_004e715b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004e715b MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x4e715bu; recomp_jump(c, 0x4e715eu); return;
}

void fn_004e715e(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004e715e MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4e715eu; recomp_jump(c, 0x4e7162u); return;
}

void fn_004e7162(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e7162 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e7162u; recomp_jump(c, 0x4e7165u); return;
}

void fn_004e7165(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004e7165 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4e7165u; recomp_jump(c, 0x4e7168u); return;
}

void fn_004e7168(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e7168 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e7168u; recomp_jump(c, 0x4e716bu); return;
}

void fn_004e716b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004e716b MOV dword ptr [EAX],EAX */
    c->eip = 0x4e716bu; recomp_jump(c, 0x4e716du); return;
}

void fn_004e716d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e716d MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e716du; recomp_jump(c, 0x4e7170u); return;
}

void fn_004e7170(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004e7170 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4e7170u; recomp_jump(c, 0x4e7173u); return;
}

void fn_004e7173(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 004e7173 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x4e7173u; recomp_jump(c, 0x4e717au); return;
}

void fn_004e717a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004e717a MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4e717au; recomp_jump(c, 0x4e7181u); return;
}

void fn_004e7181(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e7181 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e7181u; recomp_jump(c, 0x4e7184u); return;
}

void fn_004e7184(X86 *RECOMP_CTX c) {
    {   /* 004e7184 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7184u; recomp_jump(c, 0x4e7185u); return;
}

void fn_004e7185(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e7185 MOV ECX,ESI */
    c->eip = 0x4e7185u; recomp_jump(c, 0x4e7187u); return;
}

void fn_004e7187(X86 *RECOMP_CTX c) {
    {   /* 004e7187 CALL 0x4e5420 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e718cu);
        recomp_call(c, 0x4e5420u);
    }
    c->eip = 0x4e7187u; recomp_jump(c, 0x4e718cu); return;
}

void fn_004e718c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004e718c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4e718cu; recomp_jump(c, 0x4e7193u); return;
}

void fn_004e7193(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e7193 MOV EAX,ESI */
    c->eip = 0x4e7193u; recomp_jump(c, 0x4e7195u); return;
}

void fn_004e7195(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e7195 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e7195u; recomp_jump(c, 0x4e7198u); return;
}

void fn_004e7198(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e7198 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4e7198u; recomp_jump(c, 0x4e719fu); return;
}

void fn_004e719f(X86 *RECOMP_CTX c) {
    {   /* 004e719f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e719fu; recomp_jump(c, 0x4e71a0u); return;
}

void fn_004e71a0(X86 *RECOMP_CTX c) {
    {   /* 004e71a0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e71a0u; recomp_jump(c, 0x4e71a1u); return;
}

void fn_004e71a1(X86 *RECOMP_CTX c) {
    {   /* 004e71a1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e71a1u; recomp_jump(c, 0x4e71a2u); return;
}

void fn_004e71a2(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e71a2 MOV ESP,EBP */
    c->eip = 0x4e71a2u; recomp_jump(c, 0x4e71a4u); return;
}

void fn_004e71a4(X86 *RECOMP_CTX c) {
    {   /* 004e71a4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e71a4u; recomp_jump(c, 0x4e71a5u); return;
}

void fn_004e71a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e71a5 RET 0x4 */
}

void fn_004e7220(X86 *RECOMP_CTX c) {
    {   /* 004e7220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7220u; recomp_jump(c, 0x4e7221u); return;
}

void fn_004e7221(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e7221 MOV EBP,ESP */
    c->eip = 0x4e7221u; recomp_jump(c, 0x4e7223u); return;
}

void fn_004e7223(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 004e7223 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x4e7223u; recomp_jump(c, 0x4e7226u); return;
}

void fn_004e7226(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 004e7226 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x4e7226u; recomp_jump(c, 0x4e7229u); return;
}

void fn_004e7229(X86 *RECOMP_CTX c) {
    {   /* 004e7229 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7229u; recomp_jump(c, 0x4e722au); return;
}

void fn_004e722a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004e722a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e722au; recomp_jump(c, 0x4e722du); return;
}

void fn_004e722d(X86 *RECOMP_CTX c) {
    {   /* 004e722d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e722du; recomp_jump(c, 0x4e722eu); return;
}

void fn_004e722e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 004e722e MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e722eu; recomp_jump(c, 0x4e7231u); return;
}

void fn_004e7231(X86 *RECOMP_CTX c) {
    {   /* 004e7231 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7231u; recomp_jump(c, 0x4e7232u); return;
}

void fn_004e7232(X86 *RECOMP_CTX c) {
    {   /* 004e7232 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7232u; recomp_jump(c, 0x4e7233u); return;
}

void fn_004e7233(X86 *RECOMP_CTX c) {
    {   /* 004e7233 CALL 0x4e5550 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7238u);
        recomp_call(c, 0x4e5550u);
    }
    c->eip = 0x4e7233u; recomp_jump(c, 0x4e7238u); return;
}

void fn_004e7238(X86 *RECOMP_CTX c) {
    {   /* 004e7238 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e7238u; recomp_jump(c, 0x4e7239u); return;
}

void fn_004e7239(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 004e7239 RET 0xc */
}

void fn_004e7890(X86 *RECOMP_CTX c) {
    {   /* 004e7890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7890u; recomp_jump(c, 0x4e7891u); return;
}

void fn_004e7891(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e7891 MOV EBP,ESP */
    c->eip = 0x4e7891u; recomp_jump(c, 0x4e7893u); return;
}

void fn_004e7893(X86 *RECOMP_CTX c) {
    {   /* 004e7893 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7893u; recomp_jump(c, 0x4e7895u); return;
}

void fn_004e7895(X86 *RECOMP_CTX c) {
    {   /* 004e7895 PUSH 0x83f070 */
        uint32_t v_ = 0x83f070u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7895u; recomp_jump(c, 0x4e789au); return;
}

void fn_004e789a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004e789a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4e789au; recomp_jump(c, 0x4e78a0u); return;
}

void fn_004e78a0(X86 *RECOMP_CTX c) {
    {   /* 004e78a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e78a0u; recomp_jump(c, 0x4e78a1u); return;
}

void fn_004e78a1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004e78a1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4e78a1u; recomp_jump(c, 0x4e78a8u); return;
}

void fn_004e78a8(X86 *RECOMP_CTX c) {
    {   /* 004e78a8 SUB ESP,0x28 */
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
    c->eip = 0x4e78a8u; recomp_jump(c, 0x4e78abu); return;
}

void fn_004e78ab(X86 *RECOMP_CTX c) {
    {   /* 004e78ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e78abu; recomp_jump(c, 0x4e78acu); return;
}

void fn_004e78ac(X86 *RECOMP_CTX c) {
    {   /* 004e78ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e78acu; recomp_jump(c, 0x4e78adu); return;
}

void fn_004e78ad(X86 *RECOMP_CTX c) {
    {   /* 004e78ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e78adu; recomp_jump(c, 0x4e78aeu); return;
}

void fn_004e78ae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004e78ae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4e78aeu; recomp_jump(c, 0x4e78b1u); return;
}

void fn_004e78b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e78b1 MOV ESI,ECX */
    c->eip = 0x4e78b1u; recomp_jump(c, 0x4e78b3u); return;
}

void fn_004e78b3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004e78b3 MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x4e78b3u; recomp_jump(c, 0x4e78b6u); return;
}

void fn_004e78b6(X86 *RECOMP_CTX c) {
    {   /* 004e78b6 CALL 0x4e4470 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e78bbu);
        recomp_call(c, 0x4e4470u);
    }
    c->eip = 0x4e78b6u; recomp_jump(c, 0x4e78bbu); return;
}

void fn_004e78bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 004e78bb MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x4e78bbu; recomp_jump(c, 0x4e78beu); return;
}

void fn_004e78be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 004e78be MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x4e78beu; recomp_jump(c, 0x4e78c5u); return;
}

void fn_004e78c5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004e78c5 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4e78c5u; recomp_jump(c, 0x4e78ccu); return;
}

void fn_004e78cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e78cc MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e78ccu; recomp_jump(c, 0x4e78cfu); return;
}

void fn_004e78cf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 004e78cf MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e78cfu; recomp_jump(c, 0x4e78d2u); return;
}

void fn_004e78d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e78d2 MOV ECX,EAX */
    c->eip = 0x4e78d2u; recomp_jump(c, 0x4e78d4u); return;
}

void fn_004e78d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 004e78d4 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x4e78d4u; recomp_jump(c, 0x4e78d7u); return;
}

void fn_004e78d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 004e78d7 MOV dword ptr [EBP + -0x1c],ECX */
    c->eip = 0x4e78d7u; recomp_jump(c, 0x4e78dau); return;
}

void fn_004e78da(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004e78da MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4e78dau; recomp_jump(c, 0x4e78ddu); return;
}

void fn_004e78dd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 004e78dd MOV EAX,dword ptr [EAX] */
    c->eip = 0x4e78ddu; recomp_jump(c, 0x4e78dfu); return;
}

void fn_004e78df(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 004e78df MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x4e78dfu; recomp_jump(c, 0x4e78e2u); return;
}

void fn_004e78e2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 004e78e2 MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x4e78e2u; recomp_jump(c, 0x4e78e5u); return;
}

void fn_004e78e5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 004e78e5 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e78e5u; recomp_jump(c, 0x4e78e8u); return;
}

void fn_004e78e8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004e78e8 MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4e78e8u; recomp_jump(c, 0x4e78ebu); return;
}

void fn_004e78eb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[2]);  /* 004e78eb MOV EDX,dword ptr [EDX] */
    c->eip = 0x4e78ebu; recomp_jump(c, 0x4e78edu); return;
}

void fn_004e78ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[2]));  /* 004e78ed MOV dword ptr [EBP + -0x30],EDX */
    c->eip = 0x4e78edu; recomp_jump(c, 0x4e78f0u); return;
}

void fn_004e78f0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 004e78f0 MOV dword ptr [EBP + -0x34],EDX */
    c->eip = 0x4e78f0u; recomp_jump(c, 0x4e78f3u); return;
}

void fn_004e78f3(X86 *RECOMP_CTX c) {
    {   /* 004e78f3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e78f3u; recomp_jump(c, 0x4e78f4u); return;
}

void fn_004e78f4(X86 *RECOMP_CTX c) {
    {   /* 004e78f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e78f4u; recomp_jump(c, 0x4e78f5u); return;
}

void fn_004e78f5(X86 *RECOMP_CTX c) {
    {   /* 004e78f5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e78f5u; recomp_jump(c, 0x4e78f6u); return;
}

void fn_004e78f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e78f6 MOV ECX,ESI */
    c->eip = 0x4e78f6u; recomp_jump(c, 0x4e78f8u); return;
}

void fn_004e78f8(X86 *RECOMP_CTX c) {
    {   /* 004e78f8 CALL 0x4e7220 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e78fdu);
        recomp_call(c, 0x4e7220u);
    }
    c->eip = 0x4e78f8u; recomp_jump(c, 0x4e78fdu); return;
}

void fn_004e78fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004e78fd MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4e78fdu; recomp_jump(c, 0x4e7904u); return;
}

void fn_004e7904(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e7904 MOV EAX,ESI */
    c->eip = 0x4e7904u; recomp_jump(c, 0x4e7906u); return;
}

void fn_004e7906(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e7906 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e7906u; recomp_jump(c, 0x4e7909u); return;
}

void fn_004e7909(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e7909 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4e7909u; recomp_jump(c, 0x4e7910u); return;
}

void fn_004e7910(X86 *RECOMP_CTX c) {
    {   /* 004e7910 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e7910u; recomp_jump(c, 0x4e7911u); return;
}

void fn_004e7911(X86 *RECOMP_CTX c) {
    {   /* 004e7911 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e7911u; recomp_jump(c, 0x4e7912u); return;
}

void fn_004e7912(X86 *RECOMP_CTX c) {
    {   /* 004e7912 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e7912u; recomp_jump(c, 0x4e7913u); return;
}

void fn_004e7913(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e7913 MOV ESP,EBP */
    c->eip = 0x4e7913u; recomp_jump(c, 0x4e7915u); return;
}

void fn_004e7915(X86 *RECOMP_CTX c) {
    {   /* 004e7915 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e7915u; recomp_jump(c, 0x4e7916u); return;
}

void fn_004e7916(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e7916 RET 0x4 */
}

void fn_004e7ae0(X86 *RECOMP_CTX c) {
    {   /* 004e7ae0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7ae0u; recomp_jump(c, 0x4e7ae1u); return;
}

void fn_004e7ae1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e7ae1 MOV EBP,ESP */
    c->eip = 0x4e7ae1u; recomp_jump(c, 0x4e7ae3u); return;
}

void fn_004e7ae3(X86 *RECOMP_CTX c) {
    {   /* 004e7ae3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7ae3u; recomp_jump(c, 0x4e7ae4u); return;
}

void fn_004e7ae4(X86 *RECOMP_CTX c) {
    {   /* 004e7ae4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7ae4u; recomp_jump(c, 0x4e7ae5u); return;
}

void fn_004e7ae5(X86 *RECOMP_CTX c) {
    {   /* 004e7ae5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7ae5u; recomp_jump(c, 0x4e7ae6u); return;
}

void fn_004e7ae6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e7ae6 MOV ESI,ECX */
    c->eip = 0x4e7ae6u; recomp_jump(c, 0x4e7ae8u); return;
}

void fn_004e7ae8(X86 *RECOMP_CTX c) {
    {   /* 004e7ae8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7ae8u; recomp_jump(c, 0x4e7ae9u); return;
}

void fn_004e7ae9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 004e7ae9 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e7ae9u; recomp_jump(c, 0x4e7aecu); return;
}

void fn_004e7aec(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ab064u));  /* 004e7aec MOV dword ptr [ESI],0x8ab064 */
    c->eip = 0x4e7aecu; recomp_jump(c, 0x4e7af2u); return;
}

void fn_004e7af2(X86 *RECOMP_CTX c) {
    {   /* 004e7af2 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4e7af8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7af2u; recomp_jump(c, 0x4e7af8u); return;
}

void fn_004e7af8(X86 *RECOMP_CTX c) {
    {   /* 004e7af8 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e7af8u; recomp_jump(c, 0x4e7afau); return;
}

void fn_004e7afa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 004e7afa MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x4e7afau; recomp_jump(c, 0x4e7afdu); return;
}

void fn_004e7afd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0xffffffffu));  /* 004e7afd MOV dword ptr [ESI + 0x24],0xffffffff */
    c->eip = 0x4e7afdu; recomp_jump(c, 0x4e7b04u); return;
}

void fn_004e7b04(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x28u), (uint8_t)((uint8_t)c->r[3]));  /* 004e7b04 MOV byte ptr [ESI + 0x28],BL */
    c->eip = 0x4e7b04u; recomp_jump(c, 0x4e7b07u); return;
}

void fn_004e7b07(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29u), (uint8_t)((uint8_t)c->r[3]));  /* 004e7b07 MOV byte ptr [ESI + 0x29],BL */
    c->eip = 0x4e7b07u; recomp_jump(c, 0x4e7b0au); return;
}

void fn_004e7b0a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2au), (uint8_t)((uint8_t)c->r[3]));  /* 004e7b0a MOV byte ptr [ESI + 0x2a],BL */
    c->eip = 0x4e7b0au; recomp_jump(c, 0x4e7b0du); return;
}

void fn_004e7b0d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x38u);  /* 004e7b0d LEA EAX,dword ptr [ESI + 0x38] */
    c->eip = 0x4e7b0du; recomp_jump(c, 0x4e7b10u); return;
}

void fn_004e7b10(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 004e7b10 MOV dword ptr [EAX],EBX */
    c->eip = 0x4e7b10u; recomp_jump(c, 0x4e7b12u); return;
}

void fn_004e7b12(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 004e7b12 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x4e7b12u; recomp_jump(c, 0x4e7b15u); return;
}

void fn_004e7b15(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 004e7b15 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x4e7b15u; recomp_jump(c, 0x4e7b18u); return;
}

void fn_004e7b18(X86 *RECOMP_CTX c) {
    {   /* 004e7b18 ADD EAX,0xc */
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
    c->eip = 0x4e7b18u; recomp_jump(c, 0x4e7b1bu); return;
}

void fn_004e7b1b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 004e7b1b MOV dword ptr [EAX],EBX */
    c->eip = 0x4e7b1bu; recomp_jump(c, 0x4e7b1du); return;
}

void fn_004e7b1d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 004e7b1d MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x4e7b1du; recomp_jump(c, 0x4e7b20u); return;
}

void fn_004e7b20(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 004e7b20 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x4e7b20u; recomp_jump(c, 0x4e7b23u); return;
}

void fn_004e7b23(X86 *RECOMP_CTX c) {
    {   /* 004e7b23 ADD EAX,0xc */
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
    c->eip = 0x4e7b23u; recomp_jump(c, 0x4e7b26u); return;
}

void fn_004e7b26(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 004e7b26 MOV dword ptr [EAX],EBX */
    c->eip = 0x4e7b26u; recomp_jump(c, 0x4e7b28u); return;
}

void fn_004e7b28(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 004e7b28 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x4e7b28u; recomp_jump(c, 0x4e7b2bu); return;
}

void fn_004e7b2b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 004e7b2b MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x4e7b2bu; recomp_jump(c, 0x4e7b2eu); return;
}

void fn_004e7b2e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x68u);  /* 004e7b2e LEA EDI,dword ptr [ESI + 0x68] */
    c->eip = 0x4e7b2eu; recomp_jump(c, 0x4e7b31u); return;
}

void fn_004e7b31(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x4u));  /* 004e7b31 MOV dword ptr [EBP + -0x4],0x4 */
    c->eip = 0x4e7b31u; recomp_jump(c, 0x4e7b38u); return;
}

void fn_004e7b38(X86 *RECOMP_CTX c) {
    c->eip = 0x4e7b38u; recomp_jump(c, 0x4e7b40u); return;  /* 004e7b38 JMP 0x4e7b40 */
}

void fn_004e7b40(X86 *RECOMP_CTX c) {
    {   /* 004e7b40 PUSH 0x403890 */
        uint32_t v_ = 0x403890u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7b40u; recomp_jump(c, 0x4e7b45u); return;
}

void fn_004e7b45(X86 *RECOMP_CTX c) {
    {   /* 004e7b45 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7b45u; recomp_jump(c, 0x4e7b47u); return;
}

void fn_004e7b47(X86 *RECOMP_CTX c) {
    {   /* 004e7b47 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7b47u; recomp_jump(c, 0x4e7b49u); return;
}

void fn_004e7b49(X86 *RECOMP_CTX c) {
    {   /* 004e7b49 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7b49u; recomp_jump(c, 0x4e7b4au); return;
}

void fn_004e7b4a(X86 *RECOMP_CTX c) {
    {   /* 004e7b4a CALL 0x401080 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7b4fu);
        recomp_call(c, 0x401080u);
    }
    c->eip = 0x4e7b4au; recomp_jump(c, 0x4e7b4fu); return;
}

void fn_004e7b4f(X86 *RECOMP_CTX c) {
    {   /* 004e7b4f ADD EDI,0x30 */
        uint32_t a_ = c->r[7], b_ = 0x30u;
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
    c->eip = 0x4e7b4fu; recomp_jump(c, 0x4e7b52u); return;
}

void fn_004e7b52(X86 *RECOMP_CTX c) {
    {   /* 004e7b52 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x4e7b52u; recomp_jump(c, 0x4e7b56u); return;
}

void fn_004e7b56(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e7b56u; recomp_jump(c, 0x4e7b40u); return; }  /* 004e7b56 JNE 0x4e7b40 */
    c->eip = 0x4e7b56u; recomp_jump(c, 0x4e7b58u); return;
}

void fn_004e7b58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[3]));  /* 004e7b58 MOV dword ptr [ESI + 0x128],EBX */
    c->eip = 0x4e7b58u; recomp_jump(c, 0x4e7b5eu); return;
}

void fn_004e7b5e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[3]));  /* 004e7b5e MOV dword ptr [ESI + 0x12c],EBX */
    c->eip = 0x4e7b5eu; recomp_jump(c, 0x4e7b64u); return;
}

void fn_004e7b64(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 004e7b64 MOV dword ptr [ESI + 0x130],EBX */
    c->eip = 0x4e7b64u; recomp_jump(c, 0x4e7b6au); return;
}

void fn_004e7b6a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x128u);  /* 004e7b6a LEA EAX,dword ptr [ESI + 0x128] */
    c->eip = 0x4e7b6au; recomp_jump(c, 0x4e7b70u); return;
}

void fn_004e7b70(X86 *RECOMP_CTX c) {
    {   /* 004e7b70 ADD EAX,0xc */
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
    c->eip = 0x4e7b70u; recomp_jump(c, 0x4e7b73u); return;
}

void fn_004e7b73(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 004e7b73 MOV dword ptr [EAX],EBX */
    c->eip = 0x4e7b73u; recomp_jump(c, 0x4e7b75u); return;
}

void fn_004e7b75(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 004e7b75 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x4e7b75u; recomp_jump(c, 0x4e7b78u); return;
}

void fn_004e7b78(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 004e7b78 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x4e7b78u; recomp_jump(c, 0x4e7b7bu); return;
}

void fn_004e7b7b(X86 *RECOMP_CTX c) {
    {   /* 004e7b7b ADD EAX,0xc */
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
    c->eip = 0x4e7b7bu; recomp_jump(c, 0x4e7b7eu); return;
}

void fn_004e7b7e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 004e7b7e MOV dword ptr [EAX],EBX */
    c->eip = 0x4e7b7eu; recomp_jump(c, 0x4e7b80u); return;
}

void fn_004e7b80(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 004e7b80 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x4e7b80u; recomp_jump(c, 0x4e7b83u); return;
}

void fn_004e7b83(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 004e7b83 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x4e7b83u; recomp_jump(c, 0x4e7b86u); return;
}

void fn_004e7b86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e7b86 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e7b86u; recomp_jump(c, 0x4e7b89u); return;
}

void fn_004e7b89(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x158u);  /* 004e7b89 LEA EDI,dword ptr [ESI + 0x158] */
    c->eip = 0x4e7b89u; recomp_jump(c, 0x4e7b8fu); return;
}

void fn_004e7b8f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e7b8f MOV ECX,EDI */
    c->eip = 0x4e7b8fu; recomp_jump(c, 0x4e7b91u); return;
}

void fn_004e7b91(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(0xffffffffu));  /* 004e7b91 MOV dword ptr [ESI + 0x150],0xffffffff */
    c->eip = 0x4e7b91u; recomp_jump(c, 0x4e7b9bu); return;
}

void fn_004e7b9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[0]));  /* 004e7b9b MOV dword ptr [ESI + 0x154],EAX */
    c->eip = 0x4e7b9bu; recomp_jump(c, 0x4e7ba1u); return;
}

void fn_004e7ba1(X86 *RECOMP_CTX c) {
    {   /* 004e7ba1 CALL 0x4577e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7ba6u);
        recomp_call(c, 0x4577e0u);
    }
    c->eip = 0x4e7ba1u; recomp_jump(c, 0x4e7ba6u); return;
}

void fn_004e7ba6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004e7ba6 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4e7ba6u; recomp_jump(c, 0x4e7ba9u); return;
}

void fn_004e7ba9(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 004e7ba9 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x4e7ba9u; recomp_jump(c, 0x4e7badu); return;
}

void fn_004e7bad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e7bad MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e7badu; recomp_jump(c, 0x4e7bb0u); return;
}

void fn_004e7bb0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004e7bb0 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4e7bb0u; recomp_jump(c, 0x4e7bb3u); return;
}

void fn_004e7bb3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e7bb3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e7bb3u; recomp_jump(c, 0x4e7bb6u); return;
}

void fn_004e7bb6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004e7bb6 MOV dword ptr [EAX],EAX */
    c->eip = 0x4e7bb6u; recomp_jump(c, 0x4e7bb8u); return;
}

void fn_004e7bb8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e7bb8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e7bb8u; recomp_jump(c, 0x4e7bbbu); return;
}

void fn_004e7bbb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004e7bbb MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4e7bbbu; recomp_jump(c, 0x4e7bbeu); return;
}

void fn_004e7bbe(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004e7bbe MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4e7bbeu; recomp_jump(c, 0x4e7bc1u); return;
}

void fn_004e7bc1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2bu), (uint8_t)((uint8_t)c->r[3]));  /* 004e7bc1 MOV byte ptr [ESI + 0x2b],BL */
    c->eip = 0x4e7bc1u; recomp_jump(c, 0x4e7bc4u); return;
}

void fn_004e7bc4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[3]));  /* 004e7bc4 MOV byte ptr [ESI + 0x2c],BL */
    c->eip = 0x4e7bc4u; recomp_jump(c, 0x4e7bc7u); return;
}

void fn_004e7bc7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2eu), (uint8_t)((uint8_t)c->r[3]));  /* 004e7bc7 MOV byte ptr [ESI + 0x2e],BL */
    c->eip = 0x4e7bc7u; recomp_jump(c, 0x4e7bcau); return;
}

void fn_004e7bca(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2du), (uint8_t)((uint8_t)c->r[3]));  /* 004e7bca MOV byte ptr [ESI + 0x2d],BL */
    c->eip = 0x4e7bcau; recomp_jump(c, 0x4e7bcdu); return;
}

void fn_004e7bcd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9e5680u);  /* 004e7bcd MOV ECX,dword ptr [0x9e5680] */
    c->eip = 0x4e7bcdu; recomp_jump(c, 0x4e7bd3u); return;
}

void fn_004e7bd3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004e7bd3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4e7bd3u; recomp_jump(c, 0x4e7bd5u); return;
}

void fn_004e7bd5(X86 *RECOMP_CTX c) {
    {   /* 004e7bd5 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e7bd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7bd5u; recomp_jump(c, 0x4e7bd8u); return;
}

void fn_004e7bd8(X86 *RECOMP_CTX c) {
    {   /* 004e7bd8 CMP EAX,EBX */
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
    c->eip = 0x4e7bd8u; recomp_jump(c, 0x4e7bdau); return;
}

void fn_004e7bda(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[0]));  /* 004e7bda MOV dword ptr [ESI + 0x150],EAX */
    c->eip = 0x4e7bdau; recomp_jump(c, 0x4e7be0u); return;
}

void fn_004e7be0(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x4e7be0u; recomp_jump(c, 0x4e7c17u); return; }  /* 004e7be0 JL 0x4e7c17 */
    c->eip = 0x4e7be0u; recomp_jump(c, 0x4e7be2u); return;
}

void fn_004e7be2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9e5680u);  /* 004e7be2 MOV ECX,dword ptr [0x9e5680] */
    c->eip = 0x4e7be2u; recomp_jump(c, 0x4e7be8u); return;
}

void fn_004e7be8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004e7be8 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4e7be8u; recomp_jump(c, 0x4e7beau); return;
}

void fn_004e7bea(X86 *RECOMP_CTX c) {
    {   /* 004e7bea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7beau; recomp_jump(c, 0x4e7bebu); return;
}

void fn_004e7beb(X86 *RECOMP_CTX c) {
    {   /* 004e7beb CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e7beeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7bebu; recomp_jump(c, 0x4e7beeu); return;
}

void fn_004e7bee(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004e7bee MOV EDI,EAX */
    c->eip = 0x4e7beeu; recomp_jump(c, 0x4e7bf0u); return;
}

void fn_004e7bf0(X86 *RECOMP_CTX c) {
    {   /* 004e7bf0 CMP EDI,EBX */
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
    c->eip = 0x4e7bf0u; recomp_jump(c, 0x4e7bf2u); return;
}

void fn_004e7bf2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e7bf2u; recomp_jump(c, 0x4e7c17u); return; }  /* 004e7bf2 JE 0x4e7c17 */
    c->eip = 0x4e7bf2u; recomp_jump(c, 0x4e7bf4u); return;
}

void fn_004e7bf4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x154u));  /* 004e7bf4 MOV ECX,dword ptr [ESI + 0x154] */
    c->eip = 0x4e7bf4u; recomp_jump(c, 0x4e7bfau); return;
}

void fn_004e7bfa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x38u));  /* 004e7bfa MOV EDX,dword ptr [ECX + 0x38] */
    c->eip = 0x4e7bfau; recomp_jump(c, 0x4e7bfdu); return;
}

void fn_004e7bfd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 004e7bfd MOV EAX,dword ptr [EDI] */
    c->eip = 0x4e7bfdu; recomp_jump(c, 0x4e7bffu); return;
}

void fn_004e7bff(X86 *RECOMP_CTX c) {
    {   /* 004e7bff PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7bffu; recomp_jump(c, 0x4e7c00u); return;
}

void fn_004e7c00(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e7c00 MOV ECX,EDI */
    c->eip = 0x4e7c00u; recomp_jump(c, 0x4e7c02u); return;
}

void fn_004e7c02(X86 *RECOMP_CTX c) {
    {   /* 004e7c02 CALL dword ptr [EAX + 0x14] */
        uint32_t t_ = rd32((c->r[0] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e7c05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7c02u; recomp_jump(c, 0x4e7c05u); return;
}

void fn_004e7c05(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 004e7c05 MOV EAX,dword ptr [EDI] */
    c->eip = 0x4e7c05u; recomp_jump(c, 0x4e7c07u); return;
}

void fn_004e7c07(X86 *RECOMP_CTX c) {
    {   /* 004e7c07 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7c07u; recomp_jump(c, 0x4e7c09u); return;
}

void fn_004e7c09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e7c09 MOV ECX,EDI */
    c->eip = 0x4e7c09u; recomp_jump(c, 0x4e7c0bu); return;
}

void fn_004e7c0b(X86 *RECOMP_CTX c) {
    {   /* 004e7c0b CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4e7c0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7c0bu; recomp_jump(c, 0x4e7c0eu); return;
}

void fn_004e7c0e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 004e7c0e MOV EDX,dword ptr [EDI] */
    c->eip = 0x4e7c0eu; recomp_jump(c, 0x4e7c10u); return;
}

void fn_004e7c10(X86 *RECOMP_CTX c) {
    {   /* 004e7c10 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7c10u; recomp_jump(c, 0x4e7c12u); return;
}

void fn_004e7c12(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e7c12 MOV ECX,EDI */
    c->eip = 0x4e7c12u; recomp_jump(c, 0x4e7c14u); return;
}

void fn_004e7c14(X86 *RECOMP_CTX c) {
    {   /* 004e7c14 CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e7c17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7c14u; recomp_jump(c, 0x4e7c17u); return;
}

void fn_004e7c17(X86 *RECOMP_CTX c) {
    {   /* 004e7c17 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e7c17u; recomp_jump(c, 0x4e7c18u); return;
}

void fn_004e7c18(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e7c18 MOV EAX,ESI */
    c->eip = 0x4e7c18u; recomp_jump(c, 0x4e7c1au); return;
}

void fn_004e7c1a(X86 *RECOMP_CTX c) {
    {   /* 004e7c1a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e7c1au; recomp_jump(c, 0x4e7c1bu); return;
}

void fn_004e7c1b(X86 *RECOMP_CTX c) {
    {   /* 004e7c1b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e7c1bu; recomp_jump(c, 0x4e7c1cu); return;
}

void fn_004e7c1c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e7c1c MOV ESP,EBP */
    c->eip = 0x4e7c1cu; recomp_jump(c, 0x4e7c1eu); return;
}

void fn_004e7c1e(X86 *RECOMP_CTX c) {
    {   /* 004e7c1e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e7c1eu; recomp_jump(c, 0x4e7c1fu); return;
}

void fn_004e7c1f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e7c1f RET 0x4 */
}

void fn_004e7e70(X86 *RECOMP_CTX c) {
    {   /* 004e7e70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7e70u; recomp_jump(c, 0x4e7e71u); return;
}

void fn_004e7e71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e7e71 MOV EBP,ESP */
    c->eip = 0x4e7e71u; recomp_jump(c, 0x4e7e73u); return;
}

void fn_004e7e73(X86 *RECOMP_CTX c) {
    {   /* 004e7e73 SUB ESP,0x14 */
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
    c->eip = 0x4e7e73u; recomp_jump(c, 0x4e7e76u); return;
}

void fn_004e7e76(X86 *RECOMP_CTX c) {
    {   /* 004e7e76 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7e76u; recomp_jump(c, 0x4e7e77u); return;
}

void fn_004e7e77(X86 *RECOMP_CTX c) {
    {   /* 004e7e77 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7e77u; recomp_jump(c, 0x4e7e78u); return;
}

void fn_004e7e78(X86 *RECOMP_CTX c) {
    {   /* 004e7e78 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7e78u; recomp_jump(c, 0x4e7e79u); return;
}

void fn_004e7e79(X86 *RECOMP_CTX c) {
    {   /* 004e7e79 PUSH 0x164 */
        uint32_t v_ = 0x164u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7e79u; recomp_jump(c, 0x4e7e7eu); return;
}

void fn_004e7e7e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004e7e7e MOV EDI,ECX */
    c->eip = 0x4e7e7eu; recomp_jump(c, 0x4e7e80u); return;
}

void fn_004e7e80(X86 *RECOMP_CTX c) {
    {   /* 004e7e80 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7e85u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4e7e80u; recomp_jump(c, 0x4e7e85u); return;
}

void fn_004e7e85(X86 *RECOMP_CTX c) {
    {   /* 004e7e85 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e7e85u; recomp_jump(c, 0x4e7e88u); return;
}

void fn_004e7e88(X86 *RECOMP_CTX c) {
    {   /* 004e7e88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e7e88u; recomp_jump(c, 0x4e7e8au); return;
}

void fn_004e7e8a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e7e8au; recomp_jump(c, 0x4e7e98u); return; }  /* 004e7e8a JE 0x4e7e98 */
    c->eip = 0x4e7e8au; recomp_jump(c, 0x4e7e8cu); return;
}

void fn_004e7e8c(X86 *RECOMP_CTX c) {
    {   /* 004e7e8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7e8cu; recomp_jump(c, 0x4e7e8du); return;
}

void fn_004e7e8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e7e8d MOV ECX,EAX */
    c->eip = 0x4e7e8du; recomp_jump(c, 0x4e7e8fu); return;
}

void fn_004e7e8f(X86 *RECOMP_CTX c) {
    {   /* 004e7e8f CALL 0x4e7ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7e94u);
        recomp_call(c, 0x4e7ae0u);
    }
    c->eip = 0x4e7e8fu; recomp_jump(c, 0x4e7e94u); return;
}

void fn_004e7e94(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004e7e94 MOV ESI,EAX */
    c->eip = 0x4e7e94u; recomp_jump(c, 0x4e7e96u); return;
}

void fn_004e7e96(X86 *RECOMP_CTX c) {
    c->eip = 0x4e7e96u; recomp_jump(c, 0x4e7e9au); return;  /* 004e7e96 JMP 0x4e7e9a */
}

void fn_004e7e98(X86 *RECOMP_CTX c) {
    {   /* 004e7e98 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e7e98u; recomp_jump(c, 0x4e7e9au); return;
}

void fn_004e7e9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e7e9a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e7e9au; recomp_jump(c, 0x4e7e9du); return;
}

void fn_004e7e9d(X86 *RECOMP_CTX c) {
    {   /* 004e7e9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7e9du; recomp_jump(c, 0x4e7e9eu); return;
}

void fn_004e7e9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 004e7e9e LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e7e9eu; recomp_jump(c, 0x4e7ea1u); return;
}

void fn_004e7ea1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 004e7ea1 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x4e7ea1u; recomp_jump(c, 0x4e7ea4u); return;
}

void fn_004e7ea4(X86 *RECOMP_CTX c) {
    {   /* 004e7ea4 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e7eaau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7ea4u; recomp_jump(c, 0x4e7eaau); return;
}

void fn_004e7eaa(X86 *RECOMP_CTX c) {
    {   /* 004e7eaa ADD dword ptr [EDI],0x1 */
        uint32_t ad_ = c->r[7];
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
    c->eip = 0x4e7eaau; recomp_jump(c, 0x4e7eadu); return;
}

void fn_004e7ead(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 004e7ead MOV EAX,dword ptr [EDI] */
    c->eip = 0x4e7eadu; recomp_jump(c, 0x4e7eafu); return;
}

void fn_004e7eaf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 004e7eaf MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x4e7eafu; recomp_jump(c, 0x4e7eb2u); return;
}

void fn_004e7eb2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0xffffffffu));  /* 004e7eb2 MOV dword ptr [ESI + 0x24],0xffffffff */
    c->eip = 0x4e7eb2u; recomp_jump(c, 0x4e7eb9u); return;
}

void fn_004e7eb9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x150u));  /* 004e7eb9 MOV EAX,dword ptr [ESI + 0x150] */
    c->eip = 0x4e7eb9u; recomp_jump(c, 0x4e7ebfu); return;
}

void fn_004e7ebf(X86 *RECOMP_CTX c) {
    {   /* 004e7ebf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e7ebfu; recomp_jump(c, 0x4e7ec1u); return;
}

void fn_004e7ec1(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x4e7ec1u; recomp_jump(c, 0x4e7edeu); return; }  /* 004e7ec1 JL 0x4e7ede */
    c->eip = 0x4e7ec1u; recomp_jump(c, 0x4e7ec3u); return;
}

void fn_004e7ec3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9e5680u);  /* 004e7ec3 MOV ECX,dword ptr [0x9e5680] */
    c->eip = 0x4e7ec3u; recomp_jump(c, 0x4e7ec9u); return;
}

void fn_004e7ec9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004e7ec9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4e7ec9u; recomp_jump(c, 0x4e7ecbu); return;
}

void fn_004e7ecb(X86 *RECOMP_CTX c) {
    {   /* 004e7ecb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7ecbu; recomp_jump(c, 0x4e7eccu); return;
}

void fn_004e7ecc(X86 *RECOMP_CTX c) {
    {   /* 004e7ecc CALL dword ptr [EDX + 0x24] */
        uint32_t t_ = rd32((c->r[2] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x4e7ecfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7eccu; recomp_jump(c, 0x4e7ecfu); return;
}

void fn_004e7ecf(X86 *RECOMP_CTX c) {
    {   /* 004e7ecf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e7ecfu; recomp_jump(c, 0x4e7ed1u); return;
}

void fn_004e7ed1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e7ed1u; recomp_jump(c, 0x4e7edeu); return; }  /* 004e7ed1 JE 0x4e7ede */
    c->eip = 0x4e7ed1u; recomp_jump(c, 0x4e7ed3u); return;
}

void fn_004e7ed3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x20u));  /* 004e7ed3 MOV ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x4e7ed3u; recomp_jump(c, 0x4e7ed6u); return;
}

void fn_004e7ed6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004e7ed6 MOV EDX,dword ptr [EAX] */
    c->eip = 0x4e7ed6u; recomp_jump(c, 0x4e7ed8u); return;
}

void fn_004e7ed8(X86 *RECOMP_CTX c) {
    {   /* 004e7ed8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7ed8u; recomp_jump(c, 0x4e7ed9u); return;
}

void fn_004e7ed9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e7ed9 MOV ECX,EAX */
    c->eip = 0x4e7ed9u; recomp_jump(c, 0x4e7edbu); return;
}

void fn_004e7edb(X86 *RECOMP_CTX c) {
    {   /* 004e7edb CALL dword ptr [EDX + 0x1c] */
        uint32_t t_ = rd32((c->r[2] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4e7edeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e7edbu; recomp_jump(c, 0x4e7edeu); return;
}

void fn_004e7ede(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004e7ede MOV EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x4e7edeu; recomp_jump(c, 0x4e7ee1u); return;
}

void fn_004e7ee1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff4u);  /* 004e7ee1 LEA EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e7ee1u; recomp_jump(c, 0x4e7ee4u); return;
}

void fn_004e7ee4(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffff4u), (uint8_t)((uint8_t)c->r[0]));  /* 004e7ee4 MOV byte ptr [EBP + -0xc],AL */
    c->eip = 0x4e7ee4u; recomp_jump(c, 0x4e7ee7u); return;
}

void fn_004e7ee7(X86 *RECOMP_CTX c) {
    {   /* 004e7ee7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7ee7u; recomp_jump(c, 0x4e7ee8u); return;
}

void fn_004e7ee8(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 004e7ee8 LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x4e7ee8u; recomp_jump(c, 0x4e7eebu); return;
}

void fn_004e7eeb(X86 *RECOMP_CTX c) {
    {   /* 004e7eeb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7eebu; recomp_jump(c, 0x4e7eecu); return;
}

void fn_004e7eec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 004e7eec LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e7eecu; recomp_jump(c, 0x4e7eefu); return;
}

void fn_004e7eef(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[6]));  /* 004e7eef MOV dword ptr [EBP + -0x8],ESI */
    c->eip = 0x4e7eefu; recomp_jump(c, 0x4e7ef2u); return;
}

void fn_004e7ef2(X86 *RECOMP_CTX c) {
    {   /* 004e7ef2 CALL 0x4e6ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7ef7u);
        recomp_call(c, 0x4e6ca0u);
    }
    c->eip = 0x4e7ef2u; recomp_jump(c, 0x4e7ef7u); return;
}

void fn_004e7ef7(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[7] + 0x14u));  /* 004e7ef7 MOV EBX,dword ptr [EDI + 0x14] */
    c->eip = 0x4e7ef7u; recomp_jump(c, 0x4e7efau); return;
}

void fn_004e7efa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x4u));  /* 004e7efa MOV EDX,dword ptr [EBX + 0x4] */
    c->eip = 0x4e7efau; recomp_jump(c, 0x4e7efdu); return;
}

void fn_004e7efd(X86 *RECOMP_CTX c) {
    {   /* 004e7efd ADD EDI,0x10 */
        uint32_t a_ = c->r[7], b_ = 0x10u;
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
    c->eip = 0x4e7efdu; recomp_jump(c, 0x4e7f00u); return;
}

void fn_004e7f00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 004e7f00 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4e7f00u; recomp_jump(c, 0x4e7f03u); return;
}

void fn_004e7f03(X86 *RECOMP_CTX c) {
    {   /* 004e7f03 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7f03u; recomp_jump(c, 0x4e7f04u); return;
}

void fn_004e7f04(X86 *RECOMP_CTX c) {
    {   /* 004e7f04 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7f04u; recomp_jump(c, 0x4e7f05u); return;
}

void fn_004e7f05(X86 *RECOMP_CTX c) {
    {   /* 004e7f05 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7f05u; recomp_jump(c, 0x4e7f06u); return;
}

void fn_004e7f06(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e7f06 MOV ECX,EDI */
    c->eip = 0x4e7f06u; recomp_jump(c, 0x4e7f08u); return;
}

void fn_004e7f08(X86 *RECOMP_CTX c) {
    {   /* 004e7f08 CALL 0x4e4590 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7f0du);
        recomp_call(c, 0x4e4590u);
    }
    c->eip = 0x4e7f08u; recomp_jump(c, 0x4e7f0du); return;
}

void fn_004e7f0d(X86 *RECOMP_CTX c) {
    {   /* 004e7f0d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e7f0du; recomp_jump(c, 0x4e7f0fu); return;
}

void fn_004e7f0f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e7f0f MOV ECX,EDI */
    c->eip = 0x4e7f0fu; recomp_jump(c, 0x4e7f11u); return;
}

void fn_004e7f11(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 004e7f11 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x4e7f11u; recomp_jump(c, 0x4e7f14u); return;
}

void fn_004e7f14(X86 *RECOMP_CTX c) {
    {   /* 004e7f14 CALL 0x5b10b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e7f19u);
        recomp_call(c, 0x5b10b0u);
    }
    c->eip = 0x4e7f14u; recomp_jump(c, 0x4e7f19u); return;
}

void fn_004e7f19(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e7f19 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e7f19u; recomp_jump(c, 0x4e7f1cu); return;
}

void fn_004e7f1c(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 004e7f1c MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x4e7f1cu; recomp_jump(c, 0x4e7f1fu); return;
}

void fn_004e7f1f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 004e7f1f MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e7f1fu; recomp_jump(c, 0x4e7f22u); return;
}

void fn_004e7f22(X86 *RECOMP_CTX c) {
    {   /* 004e7f22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e7f22u; recomp_jump(c, 0x4e7f23u); return;
}

void fn_004e7f23(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 004e7f23 MOV dword ptr [ECX],EAX */
    c->eip = 0x4e7f23u; recomp_jump(c, 0x4e7f25u); return;
}

void fn_004e7f25(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x20u));  /* 004e7f25 MOV EAX,dword ptr [ESI + 0x20] */
    c->eip = 0x4e7f25u; recomp_jump(c, 0x4e7f28u); return;
}

void fn_004e7f28(X86 *RECOMP_CTX c) {
    {   /* 004e7f28 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e7f28u; recomp_jump(c, 0x4e7f29u); return;
}

void fn_004e7f29(X86 *RECOMP_CTX c) {
    {   /* 004e7f29 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e7f29u; recomp_jump(c, 0x4e7f2au); return;
}

void fn_004e7f2a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e7f2a MOV ESP,EBP */
    c->eip = 0x4e7f2au; recomp_jump(c, 0x4e7f2cu); return;
}

void fn_004e7f2c(X86 *RECOMP_CTX c) {
    {   /* 004e7f2c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e7f2cu; recomp_jump(c, 0x4e7f2du); return;
}

void fn_004e7f2d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e7f2d RET 0x4 */
}

void fn_004e8030(X86 *RECOMP_CTX c) {
    {   /* 004e8030 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8030u; recomp_jump(c, 0x4e8031u); return;
}

void fn_004e8031(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e8031 MOV EBP,ESP */
    c->eip = 0x4e8031u; recomp_jump(c, 0x4e8033u); return;
}

void fn_004e8033(X86 *RECOMP_CTX c) {
    {   /* 004e8033 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8033u; recomp_jump(c, 0x4e8034u); return;
}

void fn_004e8034(X86 *RECOMP_CTX c) {
    {   /* 004e8034 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8034u; recomp_jump(c, 0x4e8035u); return;
}

void fn_004e8035(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e8035 MOV ESI,ECX */
    c->eip = 0x4e8035u; recomp_jump(c, 0x4e8037u); return;
}

void fn_004e8037(X86 *RECOMP_CTX c) {
    {   /* 004e8037 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8037u; recomp_jump(c, 0x4e8038u); return;
}

void fn_004e8038(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 004e8038 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x4e8038u; recomp_jump(c, 0x4e803bu); return;
}

void fn_004e803b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e803b MOV ECX,EDI */
    c->eip = 0x4e803bu; recomp_jump(c, 0x4e803du); return;
}

void fn_004e803d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0xffffffffu));  /* 004e803d MOV dword ptr [ESI],0xffffffff */
    c->eip = 0x4e803du; recomp_jump(c, 0x4e8043u); return;
}

void fn_004e8043(X86 *RECOMP_CTX c) {
    {   /* 004e8043 CALL 0x4e4610 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8048u);
        recomp_call(c, 0x4e4610u);
    }
    c->eip = 0x4e8043u; recomp_jump(c, 0x4e8048u); return;
}

void fn_004e8048(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004e8048 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4e8048u; recomp_jump(c, 0x4e804bu); return;
}

void fn_004e804b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004e804b MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4e804bu; recomp_jump(c, 0x4e804fu); return;
}

void fn_004e804f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e804f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e804fu; recomp_jump(c, 0x4e8052u); return;
}

void fn_004e8052(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004e8052 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4e8052u; recomp_jump(c, 0x4e8055u); return;
}

void fn_004e8055(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e8055 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e8055u; recomp_jump(c, 0x4e8058u); return;
}

void fn_004e8058(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004e8058 MOV dword ptr [EAX],EAX */
    c->eip = 0x4e8058u; recomp_jump(c, 0x4e805au); return;
}

void fn_004e805a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e805a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e805au; recomp_jump(c, 0x4e805du); return;
}

void fn_004e805d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004e805d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4e805du; recomp_jump(c, 0x4e8060u); return;
}

void fn_004e8060(X86 *RECOMP_CTX c) {
    {   /* 004e8060 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e8060u; recomp_jump(c, 0x4e8062u); return;
}

void fn_004e8062(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004e8062 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4e8062u; recomp_jump(c, 0x4e8065u); return;
}

void fn_004e8065(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 004e8065 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x4e8065u; recomp_jump(c, 0x4e8068u); return;
}

void fn_004e8068(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e8068 MOV ECX,EDI */
    c->eip = 0x4e8068u; recomp_jump(c, 0x4e806au); return;
}

void fn_004e806a(X86 *RECOMP_CTX c) {
    {   /* 004e806a CALL 0x4e4470 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e806fu);
        recomp_call(c, 0x4e4470u);
    }
    c->eip = 0x4e806au; recomp_jump(c, 0x4e806fu); return;
}

void fn_004e806f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004e806f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4e806fu; recomp_jump(c, 0x4e8072u); return;
}

void fn_004e8072(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004e8072 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4e8072u; recomp_jump(c, 0x4e8075u); return;
}

void fn_004e8075(X86 *RECOMP_CTX c) {
    {   /* 004e8075 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e8075u; recomp_jump(c, 0x4e8078u); return;
}

void fn_004e8078(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 004e8078 LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x4e8078u; recomp_jump(c, 0x4e807bu); return;
}

void fn_004e807b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e807b MOV ECX,EDI */
    c->eip = 0x4e807bu; recomp_jump(c, 0x4e807du); return;
}

void fn_004e807d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x8ab090u));  /* 004e807d MOV dword ptr [ESI + 0x1c],0x8ab090 */
    c->eip = 0x4e807du; recomp_jump(c, 0x4e8084u); return;
}

void fn_004e8084(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 004e8084 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x4e8084u; recomp_jump(c, 0x4e8087u); return;
}

void fn_004e8087(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 004e8087 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x4e8087u; recomp_jump(c, 0x4e808au); return;
}

void fn_004e808a(X86 *RECOMP_CTX c) {
    {   /* 004e808a CALL 0x4577e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e808fu);
        recomp_call(c, 0x4577e0u);
    }
    c->eip = 0x4e808au; recomp_jump(c, 0x4e808fu); return;
}

void fn_004e808f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004e808f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4e808fu; recomp_jump(c, 0x4e8092u); return;
}

void fn_004e8092(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 004e8092 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x4e8092u; recomp_jump(c, 0x4e8096u); return;
}

void fn_004e8096(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e8096 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e8096u; recomp_jump(c, 0x4e8099u); return;
}

void fn_004e8099(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004e8099 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4e8099u; recomp_jump(c, 0x4e809cu); return;
}

void fn_004e809c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e809c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e809cu; recomp_jump(c, 0x4e809fu); return;
}

void fn_004e809f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004e809f MOV dword ptr [EAX],EAX */
    c->eip = 0x4e809fu; recomp_jump(c, 0x4e80a1u); return;
}

void fn_004e80a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e80a1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e80a1u; recomp_jump(c, 0x4e80a4u); return;
}

void fn_004e80a4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004e80a4 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4e80a4u; recomp_jump(c, 0x4e80a7u); return;
}

void fn_004e80a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e80a7 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e80a7u; recomp_jump(c, 0x4e80aau); return;
}

void fn_004e80aa(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004e80aa MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4e80aau; recomp_jump(c, 0x4e80adu); return;
}

void fn_004e80ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 004e80ad MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x4e80adu; recomp_jump(c, 0x4e80b0u); return;
}

void fn_004e80b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004e80b0 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x4e80b0u; recomp_jump(c, 0x4e80b3u); return;
}

void fn_004e80b3(X86 *RECOMP_CTX c) {
    {   /* 004e80b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e80b3u; recomp_jump(c, 0x4e80b4u); return;
}

void fn_004e80b4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e80b4 MOV EAX,ESI */
    c->eip = 0x4e80b4u; recomp_jump(c, 0x4e80b6u); return;
}

void fn_004e80b6(X86 *RECOMP_CTX c) {
    {   /* 004e80b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e80b6u; recomp_jump(c, 0x4e80b7u); return;
}

void fn_004e80b7(X86 *RECOMP_CTX c) {
    {   /* 004e80b7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e80b7u; recomp_jump(c, 0x4e80b8u); return;
}

void fn_004e80b8(X86 *RECOMP_CTX c) {
    {   /* 004e80b8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e80b8u; recomp_jump(c, 0x4e80b9u); return;
}

void fn_004e80b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e80b9 RET 0x4 */
}

void fn_004e80c0(X86 *RECOMP_CTX c) {
    {   /* 004e80c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e80c0u; recomp_jump(c, 0x4e80c1u); return;
}

void fn_004e80c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e80c1 MOV EBP,ESP */
    c->eip = 0x4e80c1u; recomp_jump(c, 0x4e80c3u); return;
}

void fn_004e80c3(X86 *RECOMP_CTX c) {
    {   /* 004e80c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e80c3u; recomp_jump(c, 0x4e80c4u); return;
}

void fn_004e80c4(X86 *RECOMP_CTX c) {
    {   /* 004e80c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e80c4u; recomp_jump(c, 0x4e80c5u); return;
}

void fn_004e80c5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 004e80c5 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x4e80c5u; recomp_jump(c, 0x4e80c8u); return;
}

void fn_004e80c8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 004e80c8 MOV EAX,dword ptr [EDI] */
    c->eip = 0x4e80c8u; recomp_jump(c, 0x4e80cau); return;
}

void fn_004e80ca(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e80ca MOV ESI,ECX */
    c->eip = 0x4e80cau; recomp_jump(c, 0x4e80ccu); return;
}

void fn_004e80cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 004e80cc LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e80ccu; recomp_jump(c, 0x4e80cfu); return;
}

void fn_004e80cf(X86 *RECOMP_CTX c) {
    {   /* 004e80cf PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e80cfu; recomp_jump(c, 0x4e80d0u); return;
}

void fn_004e80d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 004e80d0 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e80d0u; recomp_jump(c, 0x4e80d3u); return;
}

void fn_004e80d3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004e80d3 MOV dword ptr [ESI],EAX */
    c->eip = 0x4e80d3u; recomp_jump(c, 0x4e80d5u); return;
}

void fn_004e80d5(X86 *RECOMP_CTX c) {
    {   /* 004e80d5 CALL 0x4e7130 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e80dau);
        recomp_call(c, 0x4e7130u);
    }
    c->eip = 0x4e80d5u; recomp_jump(c, 0x4e80dau); return;
}

void fn_004e80da(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x10u);  /* 004e80da LEA EDX,dword ptr [EDI + 0x10] */
    c->eip = 0x4e80dau; recomp_jump(c, 0x4e80ddu); return;
}

void fn_004e80dd(X86 *RECOMP_CTX c) {
    {   /* 004e80dd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e80ddu; recomp_jump(c, 0x4e80deu); return;
}

void fn_004e80de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 004e80de LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x4e80deu; recomp_jump(c, 0x4e80e1u); return;
}

void fn_004e80e1(X86 *RECOMP_CTX c) {
    {   /* 004e80e1 CALL 0x4e7890 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e80e6u);
        recomp_call(c, 0x4e7890u);
    }
    c->eip = 0x4e80e1u; recomp_jump(c, 0x4e80e6u); return;
}

void fn_004e80e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x8ab090u));  /* 004e80e6 MOV dword ptr [ESI + 0x1c],0x8ab090 */
    c->eip = 0x4e80e6u; recomp_jump(c, 0x4e80edu); return;
}

void fn_004e80ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x20u));  /* 004e80ed MOV EAX,dword ptr [EDI + 0x20] */
    c->eip = 0x4e80edu; recomp_jump(c, 0x4e80f0u); return;
}

void fn_004e80f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 004e80f0 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x4e80f0u; recomp_jump(c, 0x4e80f3u); return;
}

void fn_004e80f3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x24u));  /* 004e80f3 MOV ECX,dword ptr [EDI + 0x24] */
    c->eip = 0x4e80f3u; recomp_jump(c, 0x4e80f6u); return;
}

void fn_004e80f6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[7] + 0x28u);  /* 004e80f6 LEA EDX,dword ptr [EDI + 0x28] */
    c->eip = 0x4e80f6u; recomp_jump(c, 0x4e80f9u); return;
}

void fn_004e80f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 004e80f9 MOV dword ptr [ESI + 0x24],ECX */
    c->eip = 0x4e80f9u; recomp_jump(c, 0x4e80fcu); return;
}

void fn_004e80fc(X86 *RECOMP_CTX c) {
    {   /* 004e80fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e80fcu; recomp_jump(c, 0x4e80fdu); return;
}

void fn_004e80fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 004e80fd LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x4e80fdu; recomp_jump(c, 0x4e8100u); return;
}

void fn_004e8100(X86 *RECOMP_CTX c) {
    {   /* 004e8100 CALL 0x4e70a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8105u);
        recomp_call(c, 0x4e70a0u);
    }
    c->eip = 0x4e8100u; recomp_jump(c, 0x4e8105u); return;
}

void fn_004e8105(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x34u));  /* 004e8105 MOV EAX,dword ptr [EDI + 0x34] */
    c->eip = 0x4e8105u; recomp_jump(c, 0x4e8108u); return;
}

void fn_004e8108(X86 *RECOMP_CTX c) {
    {   /* 004e8108 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e8108u; recomp_jump(c, 0x4e810au); return;
}

void fn_004e810a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 004e810a MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x4e810au; recomp_jump(c, 0x4e810du); return;
}

void fn_004e810d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e810du; recomp_jump(c, 0x4e8112u); return; }  /* 004e810d JE 0x4e8112 */
    c->eip = 0x4e810du; recomp_jump(c, 0x4e810fu); return;
}

void fn_004e810f(X86 *RECOMP_CTX c) {
    {   /* 004e810f ADD dword ptr [EAX],0x1 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x4e810fu; recomp_jump(c, 0x4e8112u); return;
}

void fn_004e8112(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x38u));  /* 004e8112 MOV EAX,dword ptr [EDI + 0x38] */
    c->eip = 0x4e8112u; recomp_jump(c, 0x4e8115u); return;
}

void fn_004e8115(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 004e8115 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x4e8115u; recomp_jump(c, 0x4e8118u); return;
}

void fn_004e8118(X86 *RECOMP_CTX c) {
    {   /* 004e8118 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e8118u; recomp_jump(c, 0x4e8119u); return;
}

void fn_004e8119(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e8119 MOV EAX,ESI */
    c->eip = 0x4e8119u; recomp_jump(c, 0x4e811bu); return;
}

void fn_004e811b(X86 *RECOMP_CTX c) {
    {   /* 004e811b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e811bu; recomp_jump(c, 0x4e811cu); return;
}

void fn_004e811c(X86 *RECOMP_CTX c) {
    {   /* 004e811c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e811cu; recomp_jump(c, 0x4e811du); return;
}

void fn_004e811d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 004e811d RET 0x4 */
}

void fn_004e8220(X86 *RECOMP_CTX c) {
    {   /* 004e8220 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8220u; recomp_jump(c, 0x4e8221u); return;
}

void fn_004e8221(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e8221 MOV EBP,ESP */
    c->eip = 0x4e8221u; recomp_jump(c, 0x4e8223u); return;
}

void fn_004e8223(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004e8223 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e8223u; recomp_jump(c, 0x4e8226u); return;
}

void fn_004e8226(X86 *RECOMP_CTX c) {
    {   /* 004e8226 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8226u; recomp_jump(c, 0x4e8227u); return;
}

void fn_004e8227(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e8227 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x4e8227u; recomp_jump(c, 0x4e822au); return;
}

void fn_004e822a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x10u);  /* 004e822a LEA ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x4e822au; recomp_jump(c, 0x4e822du); return;
}

void fn_004e822d(X86 *RECOMP_CTX c) {
    {   /* 004e822d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e822du; recomp_jump(c, 0x4e822eu); return;
}

void fn_004e822e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 004e822e LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e822eu; recomp_jump(c, 0x4e8231u); return;
}

void fn_004e8231(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004e8231 MOV dword ptr [ESI],EAX */
    c->eip = 0x4e8231u; recomp_jump(c, 0x4e8233u); return;
}

void fn_004e8233(X86 *RECOMP_CTX c) {
    {   /* 004e8233 CALL 0x4e80c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8238u);
        recomp_call(c, 0x4e80c0u);
    }
    c->eip = 0x4e8233u; recomp_jump(c, 0x4e8238u); return;
}

void fn_004e8238(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x2cu);  /* 004e8238 LEA ECX,dword ptr [EBP + 0x2c] */
    c->eip = 0x4e8238u; recomp_jump(c, 0x4e823bu); return;
}

void fn_004e823b(X86 *RECOMP_CTX c) {
    {   /* 004e823b CALL 0x4e7510 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8240u);
        recomp_call(c, 0x4e7510u);
    }
    c->eip = 0x4e823bu; recomp_jump(c, 0x4e8240u); return;
}

void fn_004e8240(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x20u);  /* 004e8240 LEA ECX,dword ptr [EBP + 0x20] */
    c->eip = 0x4e8240u; recomp_jump(c, 0x4e8243u); return;
}

void fn_004e8243(X86 *RECOMP_CTX c) {
    {   /* 004e8243 CALL 0x444520 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8248u);
        recomp_call(c, 0x444520u);
    }
    c->eip = 0x4e8243u; recomp_jump(c, 0x4e8248u); return;
}

void fn_004e8248(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004e8248 MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x4e8248u; recomp_jump(c, 0x4e824bu); return;
}

void fn_004e824b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e824b MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e824bu; recomp_jump(c, 0x4e824du); return;
}

void fn_004e824d(X86 *RECOMP_CTX c) {
    {   /* 004e824d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e824du; recomp_jump(c, 0x4e824eu); return;
}

void fn_004e824e(X86 *RECOMP_CTX c) {
    {   /* 004e824e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e824eu; recomp_jump(c, 0x4e824fu); return;
}

void fn_004e824f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x8u);  /* 004e824f LEA EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e824fu; recomp_jump(c, 0x4e8252u); return;
}

void fn_004e8252(X86 *RECOMP_CTX c) {
    {   /* 004e8252 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8252u; recomp_jump(c, 0x4e8253u); return;
}

void fn_004e8253(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x14u);  /* 004e8253 LEA ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x4e8253u; recomp_jump(c, 0x4e8256u); return;
}

void fn_004e8256(X86 *RECOMP_CTX c) {
    {   /* 004e8256 CALL 0x4e4e10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e825bu);
        recomp_call(c, 0x4e4e10u);
    }
    c->eip = 0x4e8256u; recomp_jump(c, 0x4e825bu); return;
}

void fn_004e825b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004e825b MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x4e825bu; recomp_jump(c, 0x4e825eu); return;
}

void fn_004e825e(X86 *RECOMP_CTX c) {
    {   /* 004e825e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e825eu; recomp_jump(c, 0x4e825fu); return;
}

void fn_004e825f(X86 *RECOMP_CTX c) {
    {   /* 004e825f CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8264u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x4e825fu; recomp_jump(c, 0x4e8264u); return;
}

void fn_004e8264(X86 *RECOMP_CTX c) {
    {   /* 004e8264 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e8264u; recomp_jump(c, 0x4e8267u); return;
}

void fn_004e8267(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e8267 MOV EAX,ESI */
    c->eip = 0x4e8267u; recomp_jump(c, 0x4e8269u); return;
}

void fn_004e8269(X86 *RECOMP_CTX c) {
    {   /* 004e8269 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e8269u; recomp_jump(c, 0x4e826au); return;
}

void fn_004e826a(X86 *RECOMP_CTX c) {
    {   /* 004e826a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e826au; recomp_jump(c, 0x4e826bu); return;
}

void fn_004e826b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e826b RET */
}

void fn_004e8dd0(X86 *RECOMP_CTX c) {
    {   /* 004e8dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8dd0u; recomp_jump(c, 0x4e8dd1u); return;
}

void fn_004e8dd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e8dd1 MOV EBP,ESP */
    c->eip = 0x4e8dd1u; recomp_jump(c, 0x4e8dd3u); return;
}

void fn_004e8dd3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e8dd3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e8dd3u; recomp_jump(c, 0x4e8dd6u); return;
}

void fn_004e8dd6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 004e8dd6 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x4e8dd6u; recomp_jump(c, 0x4e8dd9u); return;
}

void fn_004e8dd9(X86 *RECOMP_CTX c) {
    {   /* 004e8dd9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8dd9u; recomp_jump(c, 0x4e8ddau); return;
}

void fn_004e8dda(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e8dda MOV ESI,ECX */
    c->eip = 0x4e8ddau; recomp_jump(c, 0x4e8ddcu); return;
}

void fn_004e8ddc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 004e8ddc MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e8ddcu; recomp_jump(c, 0x4e8ddfu); return;
}

void fn_004e8ddf(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 004e8ddf MOV dword ptr [ESI],EAX */
    c->eip = 0x4e8ddfu; recomp_jump(c, 0x4e8de1u); return;
}

void fn_004e8de1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 004e8de1 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x4e8de1u; recomp_jump(c, 0x4e8de4u); return;
}

void fn_004e8de4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 004e8de4 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x4e8de4u; recomp_jump(c, 0x4e8de7u); return;
}

void fn_004e8de7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[2]));  /* 004e8de7 MOV dword ptr [ESI + 0x8],EDX */
    c->eip = 0x4e8de7u; recomp_jump(c, 0x4e8deau); return;
}

void fn_004e8dea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e8dea MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e8deau; recomp_jump(c, 0x4e8decu); return;
}

void fn_004e8dec(X86 *RECOMP_CTX c) {
    {   /* 004e8dec ADD EAX,0x4 */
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
    c->eip = 0x4e8decu; recomp_jump(c, 0x4e8defu); return;
}

void fn_004e8def(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[1]));  /* 004e8def MOV dword ptr [ESI + 0xc],ECX */
    c->eip = 0x4e8defu; recomp_jump(c, 0x4e8df2u); return;
}

void fn_004e8df2(X86 *RECOMP_CTX c) {
    {   /* 004e8df2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e8df2u; recomp_jump(c, 0x4e8df3u); return;
}

void fn_004e8df3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 004e8df3 LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x4e8df3u; recomp_jump(c, 0x4e8df6u); return;
}

void fn_004e8df6(X86 *RECOMP_CTX c) {
    {   /* 004e8df6 CALL 0x4e80c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e8dfbu);
        recomp_call(c, 0x4e80c0u);
    }
    c->eip = 0x4e8df6u; recomp_jump(c, 0x4e8dfbu); return;
}

void fn_004e8dfb(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[5] + 0x18u))) & 0xffu);  /* 004e8dfb MOV DL,byte ptr [EBP + 0x18] */
    c->eip = 0x4e8dfbu; recomp_jump(c, 0x4e8dfeu); return;
}

void fn_004e8dfe(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)((uint8_t)c->r[2]));  /* 004e8dfe MOV byte ptr [ESI + 0x4c],DL */
    c->eip = 0x4e8dfeu; recomp_jump(c, 0x4e8e01u); return;
}

void fn_004e8e01(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4du), (uint8_t)(0x0u));  /* 004e8e01 MOV byte ptr [ESI + 0x4d],0x0 */
    c->eip = 0x4e8e01u; recomp_jump(c, 0x4e8e05u); return;
}

void fn_004e8e05(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e8e05 MOV EAX,ESI */
    c->eip = 0x4e8e05u; recomp_jump(c, 0x4e8e07u); return;
}

void fn_004e8e07(X86 *RECOMP_CTX c) {
    {   /* 004e8e07 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e8e07u; recomp_jump(c, 0x4e8e08u); return;
}

void fn_004e8e08(X86 *RECOMP_CTX c) {
    {   /* 004e8e08 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e8e08u; recomp_jump(c, 0x4e8e09u); return;
}

void fn_004e8e09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004e8e09 RET 0x14 */
}

void fn_004e90d0(X86 *RECOMP_CTX c) {
    {   /* 004e90d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e90d0u; recomp_jump(c, 0x4e90d1u); return;
}

void fn_004e90d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e90d1 MOV EBP,ESP */
    c->eip = 0x4e90d1u; recomp_jump(c, 0x4e90d3u); return;
}

void fn_004e90d3(X86 *RECOMP_CTX c) {
    {   /* 004e90d3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e90d3u; recomp_jump(c, 0x4e90d5u); return;
}

void fn_004e90d5(X86 *RECOMP_CTX c) {
    {   /* 004e90d5 PUSH 0x83f080 */
        uint32_t v_ = 0x83f080u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e90d5u; recomp_jump(c, 0x4e90dau); return;
}

void fn_004e90da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004e90da MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4e90dau; recomp_jump(c, 0x4e90e0u); return;
}

void fn_004e90e0(X86 *RECOMP_CTX c) {
    {   /* 004e90e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e90e0u; recomp_jump(c, 0x4e90e1u); return;
}

void fn_004e90e1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004e90e1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4e90e1u; recomp_jump(c, 0x4e90e8u); return;
}

void fn_004e90e8(X86 *RECOMP_CTX c) {
    {   /* 004e90e8 SUB ESP,0xc */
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
    c->eip = 0x4e90e8u; recomp_jump(c, 0x4e90ebu); return;
}

void fn_004e90eb(X86 *RECOMP_CTX c) {
    {   /* 004e90eb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e90ebu; recomp_jump(c, 0x4e90ecu); return;
}

void fn_004e90ec(X86 *RECOMP_CTX c) {
    {   /* 004e90ec PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e90ecu; recomp_jump(c, 0x4e90edu); return;
}

void fn_004e90ed(X86 *RECOMP_CTX c) {
    {   /* 004e90ed PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e90edu; recomp_jump(c, 0x4e90eeu); return;
}

void fn_004e90ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004e90ee MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4e90eeu; recomp_jump(c, 0x4e90f1u); return;
}

void fn_004e90f1(X86 *RECOMP_CTX c) {
    {   /* 004e90f1 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e90f1u; recomp_jump(c, 0x4e90f3u); return;
}

void fn_004e90f3(X86 *RECOMP_CTX c) {
    {   /* 004e90f3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e90f8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4e90f3u; recomp_jump(c, 0x4e90f8u); return;
}

void fn_004e90f8(X86 *RECOMP_CTX c) {
    {   /* 004e90f8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e90f8u; recomp_jump(c, 0x4e90fbu); return;
}

void fn_004e90fb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004e90fb MOV ESI,EAX */
    c->eip = 0x4e90fbu; recomp_jump(c, 0x4e90fdu); return;
}

void fn_004e90fd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[6]));  /* 004e90fd MOV dword ptr [EBP + -0x14],ESI */
    c->eip = 0x4e90fdu; recomp_jump(c, 0x4e9100u); return;
}

void fn_004e9100(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004e9100 MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4e9100u; recomp_jump(c, 0x4e9107u); return;
}

void fn_004e9107(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 004e9107 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x4e9107u; recomp_jump(c, 0x4e910au); return;
}

void fn_004e910a(X86 *RECOMP_CTX c) {
    {   /* 004e910a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e910au; recomp_jump(c, 0x4e910cu); return;
}

void fn_004e910c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e910cu; recomp_jump(c, 0x4e9129u); return; }  /* 004e910c JE 0x4e9129 */
    c->eip = 0x4e910cu; recomp_jump(c, 0x4e910eu); return;
}

void fn_004e910e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x18u));  /* 004e910e MOV EAX,dword ptr [EBP + 0x18] */
    c->eip = 0x4e910eu; recomp_jump(c, 0x4e9111u); return;
}

void fn_004e9111(X86 *RECOMP_CTX c) {
    {   /* 004e9111 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9111u; recomp_jump(c, 0x4e9112u); return;
}

void fn_004e9112(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004e9112 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x4e9112u; recomp_jump(c, 0x4e9115u); return;
}

void fn_004e9115(X86 *RECOMP_CTX c) {
    {   /* 004e9115 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9115u; recomp_jump(c, 0x4e9116u); return;
}

void fn_004e9116(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 004e9116 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x4e9116u; recomp_jump(c, 0x4e9119u); return;
}

void fn_004e9119(X86 *RECOMP_CTX c) {
    {   /* 004e9119 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9119u; recomp_jump(c, 0x4e911au); return;
}

void fn_004e911a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 004e911a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e911au; recomp_jump(c, 0x4e911du); return;
}

void fn_004e911d(X86 *RECOMP_CTX c) {
    {   /* 004e911d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e911du; recomp_jump(c, 0x4e911eu); return;
}

void fn_004e911e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 004e911e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e911eu; recomp_jump(c, 0x4e9121u); return;
}

void fn_004e9121(X86 *RECOMP_CTX c) {
    {   /* 004e9121 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9121u; recomp_jump(c, 0x4e9122u); return;
}

void fn_004e9122(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e9122 MOV ECX,ESI */
    c->eip = 0x4e9122u; recomp_jump(c, 0x4e9124u); return;
}

void fn_004e9124(X86 *RECOMP_CTX c) {
    {   /* 004e9124 CALL 0x4e8dd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9129u);
        recomp_call(c, 0x4e8dd0u);
    }
    c->eip = 0x4e9124u; recomp_jump(c, 0x4e9129u); return;
}

void fn_004e9129(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004e9129 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4e9129u; recomp_jump(c, 0x4e9130u); return;
}

void fn_004e9130(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e9130 MOV EAX,ESI */
    c->eip = 0x4e9130u; recomp_jump(c, 0x4e9132u); return;
}

void fn_004e9132(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004e9132 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4e9132u; recomp_jump(c, 0x4e9135u); return;
}

void fn_004e9135(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004e9135 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4e9135u; recomp_jump(c, 0x4e913cu); return;
}

void fn_004e913c(X86 *RECOMP_CTX c) {
    {   /* 004e913c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e913cu; recomp_jump(c, 0x4e913du); return;
}

void fn_004e913d(X86 *RECOMP_CTX c) {
    {   /* 004e913d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e913du; recomp_jump(c, 0x4e913eu); return;
}

void fn_004e913e(X86 *RECOMP_CTX c) {
    {   /* 004e913e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e913eu; recomp_jump(c, 0x4e913fu); return;
}

void fn_004e913f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e913f MOV ESP,EBP */
    c->eip = 0x4e913fu; recomp_jump(c, 0x4e9141u); return;
}

void fn_004e9141(X86 *RECOMP_CTX c) {
    {   /* 004e9141 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e9141u; recomp_jump(c, 0x4e9142u); return;
}

void fn_004e9142(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 004e9142 RET 0x14 */
}

void fn_004e9710(X86 *RECOMP_CTX c) {
    {   /* 004e9710 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9710u; recomp_jump(c, 0x4e9711u); return;
}

void fn_004e9711(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e9711 MOV EBP,ESP */
    c->eip = 0x4e9711u; recomp_jump(c, 0x4e9713u); return;
}

void fn_004e9713(X86 *RECOMP_CTX c) {
    {   /* 004e9713 SUB ESP,0x44 */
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
    c->eip = 0x4e9713u; recomp_jump(c, 0x4e9716u); return;
}

void fn_004e9716(X86 *RECOMP_CTX c) {
    {   /* 004e9716 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9716u; recomp_jump(c, 0x4e9717u); return;
}

void fn_004e9717(X86 *RECOMP_CTX c) {
    {   /* 004e9717 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9717u; recomp_jump(c, 0x4e9718u); return;
}

void fn_004e9718(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004e9718 MOV EDI,ECX */
    c->eip = 0x4e9718u; recomp_jump(c, 0x4e971au); return;
}

void fn_004e971a(X86 *RECOMP_CTX c) {
    {   /* 004e971a CMP dword ptr [EDI + 0x8],0x3fffffe */
        uint32_t ad_ = (c->r[7] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x3fffffeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e971au; recomp_jump(c, 0x4e9721u); return;
}

void fn_004e9721(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x4e9721u; recomp_jump(c, 0x4e9763u); return; }  /* 004e9721 JB 0x4e9763 */
    c->eip = 0x4e9721u; recomp_jump(c, 0x4e9723u); return;
}

void fn_004e9723(X86 *RECOMP_CTX c) {
    {   /* 004e9723 PUSH 0x87ff68 */
        uint32_t v_ = 0x87ff68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9723u; recomp_jump(c, 0x4e9728u); return;
}

void fn_004e9728(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 004e9728 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4e9728u; recomp_jump(c, 0x4e972bu); return;
}

void fn_004e972b(X86 *RECOMP_CTX c) {
    {   /* 004e972b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4e9731u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e972bu; recomp_jump(c, 0x4e9731u); return;
}

void fn_004e9731(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004e9731 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4e9731u; recomp_jump(c, 0x4e9734u); return;
}

void fn_004e9734(X86 *RECOMP_CTX c) {
    {   /* 004e9734 CALL dword ptr [0x87f4a0] */
        uint32_t t_ = rd32(0x87f4a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x4e973au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e9734u; recomp_jump(c, 0x4e973au); return;
}

void fn_004e973a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 004e973a LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x4e973au; recomp_jump(c, 0x4e973du); return;
}

void fn_004e973d(X86 *RECOMP_CTX c) {
    {   /* 004e973d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e973du; recomp_jump(c, 0x4e973eu); return;
}

void fn_004e973e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 004e973e LEA ECX,dword ptr [EBP + -0x38] */
    c->eip = 0x4e973eu; recomp_jump(c, 0x4e9741u); return;
}

void fn_004e9741(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x87fc60u));  /* 004e9741 MOV dword ptr [EBP + -0x44],0x87fc60 */
    c->eip = 0x4e9741u; recomp_jump(c, 0x4e9748u); return;
}

void fn_004e9748(X86 *RECOMP_CTX c) {
    {   /* 004e9748 CALL dword ptr [0x87f1ec] */
        uint32_t t_ = rd32(0x87f1ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x4e974eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4e9748u; recomp_jump(c, 0x4e974eu); return;
}

void fn_004e974e(X86 *RECOMP_CTX c) {
    {   /* 004e974e PUSH 0x9508ec */
        uint32_t v_ = 0x9508ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e974eu; recomp_jump(c, 0x4e9753u); return;
}

void fn_004e9753(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004e9753 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4e9753u; recomp_jump(c, 0x4e9756u); return;
}

void fn_004e9756(X86 *RECOMP_CTX c) {
    {   /* 004e9756 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9756u; recomp_jump(c, 0x4e9757u); return;
}

void fn_004e9757(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffbcu), (uint32_t)(0x87fc68u));  /* 004e9757 MOV dword ptr [EBP + -0x44],0x87fc68 */
    c->eip = 0x4e9757u; recomp_jump(c, 0x4e975eu); return;
}

void fn_004e975e(X86 *RECOMP_CTX c) {
    {   /* 004e975e CALL 0x83d44e */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9763u);
        recomp_call(c, 0x83d44eu);
        recomp_unknown_call(c, 0x4e9763u); return;
    }
}

void fn_004e9763(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 004e9763 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x4e9763u; recomp_jump(c, 0x4e9766u); return;
}

void fn_004e9766(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e9766 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e9766u; recomp_jump(c, 0x4e9769u); return;
}

void fn_004e9769(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 004e9769 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x4e9769u; recomp_jump(c, 0x4e976cu); return;
}

void fn_004e976c(X86 *RECOMP_CTX c) {
    {   /* 004e976c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e976cu; recomp_jump(c, 0x4e976eu); return;
}

void fn_004e976e(X86 *RECOMP_CTX c) {
    {   /* 004e976e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e976eu; recomp_jump(c, 0x4e976fu); return;
}

void fn_004e976f(X86 *RECOMP_CTX c) {
    {   /* 004e976f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e976fu; recomp_jump(c, 0x4e9770u); return;
}

void fn_004e9770(X86 *RECOMP_CTX c) {
    {   /* 004e9770 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9770u; recomp_jump(c, 0x4e9771u); return;
}

void fn_004e9771(X86 *RECOMP_CTX c) {
    {   /* 004e9771 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9771u; recomp_jump(c, 0x4e9772u); return;
}

void fn_004e9772(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e9772 MOV ECX,EDI */
    c->eip = 0x4e9772u; recomp_jump(c, 0x4e9774u); return;
}

void fn_004e9774(X86 *RECOMP_CTX c) {
    {   /* 004e9774 CALL 0x4e90d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9779u);
        recomp_call(c, 0x4e90d0u);
    }
    c->eip = 0x4e9774u; recomp_jump(c, 0x4e9779u); return;
}

void fn_004e9779(X86 *RECOMP_CTX c) {
    {   /* 004e9779 ADD dword ptr [EDI + 0x8],0x1 */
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
    c->eip = 0x4e9779u; recomp_jump(c, 0x4e977du); return;
}

void fn_004e977d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004e977d MOV ECX,EAX */
    c->eip = 0x4e977du; recomp_jump(c, 0x4e977fu); return;
}

void fn_004e977f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e977f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e977fu; recomp_jump(c, 0x4e9782u); return;
}

void fn_004e9782(X86 *RECOMP_CTX c) {
    {   /* 004e9782 CMP ESI,EAX */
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
    c->eip = 0x4e9782u; recomp_jump(c, 0x4e9784u); return;
}

void fn_004e9784(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x14u), (uint32_t)(c->r[1]));  /* 004e9784 MOV dword ptr [EBP + 0x14],ECX */
    c->eip = 0x4e9784u; recomp_jump(c, 0x4e9787u); return;
}

void fn_004e9787(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e9787u; recomp_jump(c, 0x4e9799u); return; }  /* 004e9787 JNE 0x4e9799 */
    c->eip = 0x4e9787u; recomp_jump(c, 0x4e9789u); return;
}

void fn_004e9789(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 004e9789 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x4e9789u; recomp_jump(c, 0x4e978cu); return;
}

void fn_004e978c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e978c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e978cu; recomp_jump(c, 0x4e978fu); return;
}

void fn_004e978f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e978f MOV dword ptr [EAX],ECX */
    c->eip = 0x4e978fu; recomp_jump(c, 0x4e9791u); return;
}

void fn_004e9791(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x4u));  /* 004e9791 MOV EDX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e9791u; recomp_jump(c, 0x4e9794u); return;
}

void fn_004e9794(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[1]));  /* 004e9794 MOV dword ptr [EDX + 0x8],ECX */
    c->eip = 0x4e9794u; recomp_jump(c, 0x4e9797u); return;
}

void fn_004e9797(X86 *RECOMP_CTX c) {
    c->eip = 0x4e9797u; recomp_jump(c, 0x4e97bau); return;  /* 004e9797 JMP 0x4e97ba */
}

void fn_004e9799(X86 *RECOMP_CTX c) {
    {   /* 004e9799 CMP byte ptr [EBP + 0xc],0x0 */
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
    c->eip = 0x4e9799u; recomp_jump(c, 0x4e979du); return;
}

void fn_004e979d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e979du; recomp_jump(c, 0x4e97acu); return; }  /* 004e979d JE 0x4e97ac */
    c->eip = 0x4e979du; recomp_jump(c, 0x4e979fu); return;
}

void fn_004e979f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 004e979f MOV dword ptr [ESI],ECX */
    c->eip = 0x4e979fu; recomp_jump(c, 0x4e97a1u); return;
}

void fn_004e97a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e97a1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e97a1u; recomp_jump(c, 0x4e97a4u); return;
}

void fn_004e97a4(X86 *RECOMP_CTX c) {
    {   /* 004e97a4 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x4e97a4u; recomp_jump(c, 0x4e97a6u); return;
}

void fn_004e97a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e97a6u; recomp_jump(c, 0x4e97bau); return; }  /* 004e97a6 JNE 0x4e97ba */
    c->eip = 0x4e97a6u; recomp_jump(c, 0x4e97a8u); return;
}

void fn_004e97a8(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e97a8 MOV dword ptr [EAX],ECX */
    c->eip = 0x4e97a8u; recomp_jump(c, 0x4e97aau); return;
}

void fn_004e97aa(X86 *RECOMP_CTX c) {
    c->eip = 0x4e97aau; recomp_jump(c, 0x4e97bau); return;  /* 004e97aa JMP 0x4e97ba */
}

void fn_004e97ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 004e97ac MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x4e97acu; recomp_jump(c, 0x4e97afu); return;
}

void fn_004e97af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e97af MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e97afu; recomp_jump(c, 0x4e97b2u); return;
}

void fn_004e97b2(X86 *RECOMP_CTX c) {
    {   /* 004e97b2 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x4e97b2u; recomp_jump(c, 0x4e97b5u); return;
}

void fn_004e97b5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e97b5u; recomp_jump(c, 0x4e97bau); return; }  /* 004e97b5 JNE 0x4e97ba */
    c->eip = 0x4e97b5u; recomp_jump(c, 0x4e97b7u); return;
}

void fn_004e97b7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 004e97b7 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x4e97b7u; recomp_jump(c, 0x4e97bau); return;
}

void fn_004e97ba(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 004e97ba MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e97bau; recomp_jump(c, 0x4e97bdu); return;
}

void fn_004e97bd(X86 *RECOMP_CTX c) {
    {   /* 004e97bd CMP byte ptr [EDX + 0x4c],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x4e97bdu; recomp_jump(c, 0x4e97c1u); return;
}

void fn_004e97c1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + 0x4u);  /* 004e97c1 LEA EAX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e97c1u; recomp_jump(c, 0x4e97c4u); return;
}

void fn_004e97c4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e97c4 MOV ESI,ECX */
    c->eip = 0x4e97c4u; recomp_jump(c, 0x4e97c6u); return;
}

void fn_004e97c6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e97c6u; recomp_jump(c, 0x4e9875u); return; }  /* 004e97c6 JNE 0x4e9875 */
    c->eip = 0x4e97c6u; recomp_jump(c, 0x4e97ccu); return;
}

void fn_004e97cc(X86 *RECOMP_CTX c) {
    {   /* 004e97cc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e97ccu; recomp_jump(c, 0x4e97cdu); return;
}

void fn_004e97cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[1];  /* 004e97cd LEA ECX,dword ptr [ECX] */
    c->eip = 0x4e97cdu; recomp_jump(c, 0x4e97d0u); return;
}

void fn_004e97d0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e97d0 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e97d0u; recomp_jump(c, 0x4e97d2u); return;
}

void fn_004e97d2(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 004e97d2 MOV EBX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e97d2u; recomp_jump(c, 0x4e97d5u); return;
}

void fn_004e97d5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 004e97d5 MOV EDX,dword ptr [EBX] */
    c->eip = 0x4e97d5u; recomp_jump(c, 0x4e97d7u); return;
}

void fn_004e97d7(X86 *RECOMP_CTX c) {
    {   /* 004e97d7 CMP ECX,EDX */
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
    c->eip = 0x4e97d7u; recomp_jump(c, 0x4e97d9u); return;
}

void fn_004e97d9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e97d9u; recomp_jump(c, 0x4e982eu); return; }  /* 004e97d9 JNE 0x4e982e */
    c->eip = 0x4e97d9u; recomp_jump(c, 0x4e97dbu); return;
}

void fn_004e97db(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[3] + 0x8u));  /* 004e97db MOV EDX,dword ptr [EBX + 0x8] */
    c->eip = 0x4e97dbu; recomp_jump(c, 0x4e97deu); return;
}

void fn_004e97de(X86 *RECOMP_CTX c) {
    {   /* 004e97de CMP byte ptr [EDX + 0x4c],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x4e97deu; recomp_jump(c, 0x4e97e2u); return;
}

void fn_004e97e2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e97e2u; recomp_jump(c, 0x4e97feu); return; }  /* 004e97e2 JNE 0x4e97fe */
    c->eip = 0x4e97e2u; recomp_jump(c, 0x4e97e4u); return;
}

void fn_004e97e4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e97e4 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e97e4u; recomp_jump(c, 0x4e97e6u); return;
}

void fn_004e97e6(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x4cu), (uint8_t)(0x1u));  /* 004e97e6 MOV byte ptr [ECX + 0x4c],0x1 */
    c->eip = 0x4e97e6u; recomp_jump(c, 0x4e97eau); return;
}

void fn_004e97ea(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x4cu), (uint8_t)(0x1u));  /* 004e97ea MOV byte ptr [EDX + 0x4c],0x1 */
    c->eip = 0x4e97eau; recomp_jump(c, 0x4e97eeu); return;
}

void fn_004e97ee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004e97ee MOV EDX,dword ptr [EAX] */
    c->eip = 0x4e97eeu; recomp_jump(c, 0x4e97f0u); return;
}

void fn_004e97f0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 004e97f0 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x4e97f0u; recomp_jump(c, 0x4e97f3u); return;
}

void fn_004e97f3(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x4cu), (uint8_t)(0x0u));  /* 004e97f3 MOV byte ptr [ECX + 0x4c],0x0 */
    c->eip = 0x4e97f3u; recomp_jump(c, 0x4e97f7u); return;
}

void fn_004e97f7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004e97f7 MOV EDX,dword ptr [EAX] */
    c->eip = 0x4e97f7u; recomp_jump(c, 0x4e97f9u); return;
}

void fn_004e97f9(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[2] + 0x4u));  /* 004e97f9 MOV ESI,dword ptr [EDX + 0x4] */
    c->eip = 0x4e97f9u; recomp_jump(c, 0x4e97fcu); return;
}

void fn_004e97fc(X86 *RECOMP_CTX c) {
    c->eip = 0x4e97fcu; recomp_jump(c, 0x4e9861u); return;  /* 004e97fc JMP 0x4e9861 */
}

void fn_004e97fe(X86 *RECOMP_CTX c) {
    {   /* 004e97fe CMP ESI,dword ptr [ECX + 0x8] */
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
    c->eip = 0x4e97feu; recomp_jump(c, 0x4e9801u); return;
}

void fn_004e9801(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e9801u; recomp_jump(c, 0x4e980du); return; }  /* 004e9801 JNE 0x4e980d */
    c->eip = 0x4e9801u; recomp_jump(c, 0x4e9803u); return;
}

void fn_004e9803(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e9803 MOV ESI,ECX */
    c->eip = 0x4e9803u; recomp_jump(c, 0x4e9805u); return;
}

void fn_004e9805(X86 *RECOMP_CTX c) {
    {   /* 004e9805 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9805u; recomp_jump(c, 0x4e9806u); return;
}

void fn_004e9806(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e9806 MOV ECX,EDI */
    c->eip = 0x4e9806u; recomp_jump(c, 0x4e9808u); return;
}

void fn_004e9808(X86 *RECOMP_CTX c) {
    {   /* 004e9808 CALL 0x4e3980 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e980du);
        recomp_call(c, 0x4e3980u);
    }
    c->eip = 0x4e9808u; recomp_jump(c, 0x4e980du); return;
}

void fn_004e980d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e980d MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e980du; recomp_jump(c, 0x4e9810u); return;
}

void fn_004e9810(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)(0x1u));  /* 004e9810 MOV byte ptr [EAX + 0x4c],0x1 */
    c->eip = 0x4e9810u; recomp_jump(c, 0x4e9814u); return;
}

void fn_004e9814(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004e9814 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e9814u; recomp_jump(c, 0x4e9817u); return;
}

void fn_004e9817(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 004e9817 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e9817u; recomp_jump(c, 0x4e981au); return;
}

void fn_004e981a(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x4cu), (uint8_t)(0x0u));  /* 004e981a MOV byte ptr [EDX + 0x4c],0x0 */
    c->eip = 0x4e981au; recomp_jump(c, 0x4e981eu); return;
}

void fn_004e981e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e981e MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e981eu; recomp_jump(c, 0x4e9821u); return;
}

void fn_004e9821(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 004e9821 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e9821u; recomp_jump(c, 0x4e9824u); return;
}

void fn_004e9824(X86 *RECOMP_CTX c) {
    {   /* 004e9824 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9824u; recomp_jump(c, 0x4e9825u); return;
}

void fn_004e9825(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e9825 MOV ECX,EDI */
    c->eip = 0x4e9825u; recomp_jump(c, 0x4e9827u); return;
}

void fn_004e9827(X86 *RECOMP_CTX c) {
    {   /* 004e9827 CALL 0x4e39e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e982cu);
        recomp_call(c, 0x4e39e0u);
    }
    c->eip = 0x4e9827u; recomp_jump(c, 0x4e982cu); return;
}

void fn_004e982c(X86 *RECOMP_CTX c) {
    c->eip = 0x4e982cu; recomp_jump(c, 0x4e9861u); return;  /* 004e982c JMP 0x4e9861 */
}

void fn_004e982e(X86 *RECOMP_CTX c) {
    {   /* 004e982e CMP byte ptr [EDX + 0x4c],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x4e982eu; recomp_jump(c, 0x4e9832u); return;
}

void fn_004e9832(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e9832u; recomp_jump(c, 0x4e97e4u); return; }  /* 004e9832 JE 0x4e97e4 */
    c->eip = 0x4e9832u; recomp_jump(c, 0x4e9834u); return;
}

void fn_004e9834(X86 *RECOMP_CTX c) {
    {   /* 004e9834 CMP ESI,dword ptr [ECX] */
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
    c->eip = 0x4e9834u; recomp_jump(c, 0x4e9836u); return;
}

void fn_004e9836(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e9836u; recomp_jump(c, 0x4e9842u); return; }  /* 004e9836 JNE 0x4e9842 */
    c->eip = 0x4e9836u; recomp_jump(c, 0x4e9838u); return;
}

void fn_004e9838(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e9838 MOV ESI,ECX */
    c->eip = 0x4e9838u; recomp_jump(c, 0x4e983au); return;
}

void fn_004e983a(X86 *RECOMP_CTX c) {
    {   /* 004e983a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e983au; recomp_jump(c, 0x4e983bu); return;
}

void fn_004e983b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e983b MOV ECX,EDI */
    c->eip = 0x4e983bu; recomp_jump(c, 0x4e983du); return;
}

void fn_004e983d(X86 *RECOMP_CTX c) {
    {   /* 004e983d CALL 0x4e39e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9842u);
        recomp_call(c, 0x4e39e0u);
    }
    c->eip = 0x4e983du; recomp_jump(c, 0x4e9842u); return;
}

void fn_004e9842(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e9842 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e9842u; recomp_jump(c, 0x4e9845u); return;
}

void fn_004e9845(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4cu), (uint8_t)(0x1u));  /* 004e9845 MOV byte ptr [EAX + 0x4c],0x1 */
    c->eip = 0x4e9845u; recomp_jump(c, 0x4e9849u); return;
}

void fn_004e9849(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 004e9849 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e9849u; recomp_jump(c, 0x4e984cu); return;
}

void fn_004e984c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 004e984c MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x4e984cu; recomp_jump(c, 0x4e984fu); return;
}

void fn_004e984f(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x4cu), (uint8_t)(0x0u));  /* 004e984f MOV byte ptr [EDX + 0x4c],0x0 */
    c->eip = 0x4e984fu; recomp_jump(c, 0x4e9853u); return;
}

void fn_004e9853(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e9853 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e9853u; recomp_jump(c, 0x4e9856u); return;
}

void fn_004e9856(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 004e9856 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e9856u; recomp_jump(c, 0x4e9859u); return;
}

void fn_004e9859(X86 *RECOMP_CTX c) {
    {   /* 004e9859 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9859u; recomp_jump(c, 0x4e985au); return;
}

void fn_004e985a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e985a MOV ECX,EDI */
    c->eip = 0x4e985au; recomp_jump(c, 0x4e985cu); return;
}

void fn_004e985c(X86 *RECOMP_CTX c) {
    {   /* 004e985c CALL 0x4e3980 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9861u);
        recomp_call(c, 0x4e3980u);
    }
    c->eip = 0x4e985cu; recomp_jump(c, 0x4e9861u); return;
}

void fn_004e9861(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 004e9861 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e9861u; recomp_jump(c, 0x4e9864u); return;
}

void fn_004e9864(X86 *RECOMP_CTX c) {
    {   /* 004e9864 CMP byte ptr [EDX + 0x4c],0x0 */
        uint32_t ad_ = (c->r[2] + 0x4cu);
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
    c->eip = 0x4e9864u; recomp_jump(c, 0x4e9868u); return;
}

void fn_004e9868(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 004e9868 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e9868u; recomp_jump(c, 0x4e986bu); return;
}

void fn_004e986b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e986bu; recomp_jump(c, 0x4e97d0u); return; }  /* 004e986b JE 0x4e97d0 */
    c->eip = 0x4e986bu; recomp_jump(c, 0x4e9871u); return;
}

void fn_004e9871(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 004e9871 MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x4e9871u; recomp_jump(c, 0x4e9874u); return;
}

void fn_004e9874(X86 *RECOMP_CTX c) {
    {   /* 004e9874 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e9874u; recomp_jump(c, 0x4e9875u); return;
}

void fn_004e9875(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e9875 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e9875u; recomp_jump(c, 0x4e9878u); return;
}

void fn_004e9878(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 004e9878 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x4e9878u; recomp_jump(c, 0x4e987bu); return;
}

void fn_004e987b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e987b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e987bu; recomp_jump(c, 0x4e987eu); return;
}

void fn_004e987e(X86 *RECOMP_CTX c) {
    {   /* 004e987e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e987eu; recomp_jump(c, 0x4e987fu); return;
}

void fn_004e987f(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x4cu), (uint8_t)(0x1u));  /* 004e987f MOV byte ptr [EDX + 0x4c],0x1 */
    c->eip = 0x4e987fu; recomp_jump(c, 0x4e9883u); return;
}

void fn_004e9883(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e9883 MOV dword ptr [EAX],ECX */
    c->eip = 0x4e9883u; recomp_jump(c, 0x4e9885u); return;
}

void fn_004e9885(X86 *RECOMP_CTX c) {
    {   /* 004e9885 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e9885u; recomp_jump(c, 0x4e9886u); return;
}

void fn_004e9886(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e9886 MOV ESP,EBP */
    c->eip = 0x4e9886u; recomp_jump(c, 0x4e9888u); return;
}

void fn_004e9888(X86 *RECOMP_CTX c) {
    {   /* 004e9888 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e9888u; recomp_jump(c, 0x4e9889u); return;
}

void fn_004e9889(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 004e9889 RET 0x10 */
}

void fn_004e9890(X86 *RECOMP_CTX c) {
    {   /* 004e9890 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9890u; recomp_jump(c, 0x4e9891u); return;
}

void fn_004e9891(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e9891 MOV EBP,ESP */
    c->eip = 0x4e9891u; recomp_jump(c, 0x4e9893u); return;
}

void fn_004e9893(X86 *RECOMP_CTX c) {
    {   /* 004e9893 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9893u; recomp_jump(c, 0x4e9894u); return;
}

void fn_004e9894(X86 *RECOMP_CTX c) {
    {   /* 004e9894 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9894u; recomp_jump(c, 0x4e9895u); return;
}

void fn_004e9895(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 004e9895 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e9895u; recomp_jump(c, 0x4e9898u); return;
}

void fn_004e9898(X86 *RECOMP_CTX c) {
    {   /* 004e9898 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9898u; recomp_jump(c, 0x4e9899u); return;
}

void fn_004e9899(X86 *RECOMP_CTX c) {
    {   /* 004e9899 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9899u; recomp_jump(c, 0x4e989au); return;
}

void fn_004e989a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 004e989a MOV EDI,ECX */
    c->eip = 0x4e989au; recomp_jump(c, 0x4e989cu); return;
}

void fn_004e989c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 004e989c MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x4e989cu; recomp_jump(c, 0x4e989fu); return;
}

void fn_004e989f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 004e989f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x4e989fu; recomp_jump(c, 0x4e98a2u); return;
}

void fn_004e98a2(X86 *RECOMP_CTX c) {
    {   /* 004e98a2 CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x4e98a2u; recomp_jump(c, 0x4e98a6u); return;
}

void fn_004e98a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 004e98a6 MOV CL,0x1 */
    c->eip = 0x4e98a6u; recomp_jump(c, 0x4e98a8u); return;
}

void fn_004e98a8(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 004e98a8 MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x4e98a8u; recomp_jump(c, 0x4e98abu); return;
}

void fn_004e98ab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e98abu; recomp_jump(c, 0x4e98ccu); return; }  /* 004e98ab JNE 0x4e98cc */
    c->eip = 0x4e98abu; recomp_jump(c, 0x4e98adu); return;
}

void fn_004e98ad(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[3]);  /* 004e98ad MOV EDX,dword ptr [EBX] */
    c->eip = 0x4e98adu; recomp_jump(c, 0x4e98afu); return;
}

void fn_004e98af(X86 *RECOMP_CTX c) {
    ;  /* 004e98af NOP */
    c->eip = 0x4e98afu; recomp_jump(c, 0x4e98b0u); return;
}

void fn_004e98b0(X86 *RECOMP_CTX c) {
    {   /* 004e98b0 CMP EDX,dword ptr [EAX + 0xc] */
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
    c->eip = 0x4e98b0u; recomp_jump(c, 0x4e98b3u); return;
}

void fn_004e98b3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004e98b3 MOV ESI,EAX */
    c->eip = 0x4e98b3u; recomp_jump(c, 0x4e98b5u); return;
}

void fn_004e98b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 004e98b5 SETL CL */
    c->eip = 0x4e98b5u; recomp_jump(c, 0x4e98b8u); return;
}

void fn_004e98b8(X86 *RECOMP_CTX c) {
    {   /* 004e98b8 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e98b8u; recomp_jump(c, 0x4e98bau); return;
}

void fn_004e98ba(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xfffffffcu), (uint8_t)((uint8_t)c->r[1]));  /* 004e98ba MOV byte ptr [EBP + -0x4],CL */
    c->eip = 0x4e98bau; recomp_jump(c, 0x4e98bdu); return;
}

void fn_004e98bd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e98bdu; recomp_jump(c, 0x4e98c3u); return; }  /* 004e98bd JE 0x4e98c3 */
    c->eip = 0x4e98bdu; recomp_jump(c, 0x4e98bfu); return;
}

void fn_004e98bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 004e98bf MOV EAX,dword ptr [EAX] */
    c->eip = 0x4e98bfu; recomp_jump(c, 0x4e98c1u); return;
}

void fn_004e98c1(X86 *RECOMP_CTX c) {
    c->eip = 0x4e98c1u; recomp_jump(c, 0x4e98c6u); return;  /* 004e98c1 JMP 0x4e98c6 */
}

void fn_004e98c3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 004e98c3 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x4e98c3u; recomp_jump(c, 0x4e98c6u); return;
}

void fn_004e98c6(X86 *RECOMP_CTX c) {
    {   /* 004e98c6 CMP byte ptr [EAX + 0x4d],0x0 */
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
    c->eip = 0x4e98c6u; recomp_jump(c, 0x4e98cau); return;
}

void fn_004e98ca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e98cau; recomp_jump(c, 0x4e98b0u); return; }  /* 004e98ca JE 0x4e98b0 */
    c->eip = 0x4e98cau; recomp_jump(c, 0x4e98ccu); return;
}

void fn_004e98cc(X86 *RECOMP_CTX c) {
    {   /* 004e98cc TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e98ccu; recomp_jump(c, 0x4e98ceu); return;
}

void fn_004e98ce(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 004e98ce MOV EDX,ESI */
    c->eip = 0x4e98ceu; recomp_jump(c, 0x4e98d0u); return;
}

void fn_004e98d0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 004e98d0 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x4e98d0u; recomp_jump(c, 0x4e98d3u); return;
}

void fn_004e98d3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e98d3u; recomp_jump(c, 0x4e9907u); return; }  /* 004e98d3 JE 0x4e9907 */
    c->eip = 0x4e98d3u; recomp_jump(c, 0x4e98d5u); return;
}

void fn_004e98d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e98d5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e98d5u; recomp_jump(c, 0x4e98d8u); return;
}

void fn_004e98d8(X86 *RECOMP_CTX c) {
    {   /* 004e98d8 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x4e98d8u; recomp_jump(c, 0x4e98dau); return;
}

void fn_004e98da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xcu);  /* 004e98da LEA ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e98dau; recomp_jump(c, 0x4e98ddu); return;
}

void fn_004e98dd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e98ddu; recomp_jump(c, 0x4e98ffu); return; }  /* 004e98dd JNE 0x4e98ff */
    c->eip = 0x4e98ddu; recomp_jump(c, 0x4e98dfu); return;
}

void fn_004e98df(X86 *RECOMP_CTX c) {
    {   /* 004e98df PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e98dfu; recomp_jump(c, 0x4e98e0u); return;
}

void fn_004e98e0(X86 *RECOMP_CTX c) {
    {   /* 004e98e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e98e0u; recomp_jump(c, 0x4e98e1u); return;
}

void fn_004e98e1(X86 *RECOMP_CTX c) {
    {   /* 004e98e1 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e98e1u; recomp_jump(c, 0x4e98e3u); return;
}

void fn_004e98e3(X86 *RECOMP_CTX c) {
    {   /* 004e98e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e98e3u; recomp_jump(c, 0x4e98e4u); return;
}

void fn_004e98e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e98e4 MOV ECX,EDI */
    c->eip = 0x4e98e4u; recomp_jump(c, 0x4e98e6u); return;
}

void fn_004e98e6(X86 *RECOMP_CTX c) {
    {   /* 004e98e6 CALL 0x4e9710 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e98ebu);
        recomp_call(c, 0x4e9710u);
    }
    c->eip = 0x4e98e6u; recomp_jump(c, 0x4e98ebu); return;
}

void fn_004e98eb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 004e98eb MOV EDX,dword ptr [EAX] */
    c->eip = 0x4e98ebu; recomp_jump(c, 0x4e98edu); return;
}

void fn_004e98ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e98ed MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e98edu; recomp_jump(c, 0x4e98f0u); return;
}

void fn_004e98f0(X86 *RECOMP_CTX c) {
    {   /* 004e98f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e98f0u; recomp_jump(c, 0x4e98f1u); return;
}

void fn_004e98f1(X86 *RECOMP_CTX c) {
    {   /* 004e98f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e98f1u; recomp_jump(c, 0x4e98f2u); return;
}

void fn_004e98f2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 004e98f2 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x4e98f2u; recomp_jump(c, 0x4e98f6u); return;
}

void fn_004e98f6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004e98f6 MOV dword ptr [EAX],EDX */
    c->eip = 0x4e98f6u; recomp_jump(c, 0x4e98f8u); return;
}

void fn_004e98f8(X86 *RECOMP_CTX c) {
    {   /* 004e98f8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e98f8u; recomp_jump(c, 0x4e98f9u); return;
}

void fn_004e98f9(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e98f9 MOV ESP,EBP */
    c->eip = 0x4e98f9u; recomp_jump(c, 0x4e98fbu); return;
}

void fn_004e98fb(X86 *RECOMP_CTX c) {
    {   /* 004e98fb POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e98fbu; recomp_jump(c, 0x4e98fcu); return;
}

void fn_004e98fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e98fc RET 0x8 */
}

void fn_004e98ff(X86 *RECOMP_CTX c) {
    {   /* 004e98ff CALL 0x4e3a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9904u);
        recomp_call(c, 0x4e3a90u);
    }
    c->eip = 0x4e98ffu; recomp_jump(c, 0x4e9904u); return;
}

void fn_004e9904(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004e9904 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e9904u; recomp_jump(c, 0x4e9907u); return;
}

void fn_004e9907(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 004e9907 MOV EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x4e9907u; recomp_jump(c, 0x4e990au); return;
}

void fn_004e990a(X86 *RECOMP_CTX c) {
    {   /* 004e990a CMP EAX,dword ptr [EBX] */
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
    c->eip = 0x4e990au; recomp_jump(c, 0x4e990cu); return;
}

void fn_004e990c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x4e990cu; recomp_jump(c, 0x4e9933u); return; }  /* 004e990c JGE 0x4e9933 */
    c->eip = 0x4e990cu; recomp_jump(c, 0x4e990eu); return;
}

void fn_004e990e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 004e990e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4e990eu; recomp_jump(c, 0x4e9911u); return;
}

void fn_004e9911(X86 *RECOMP_CTX c) {
    {   /* 004e9911 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9911u; recomp_jump(c, 0x4e9912u); return;
}

void fn_004e9912(X86 *RECOMP_CTX c) {
    {   /* 004e9912 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9912u; recomp_jump(c, 0x4e9913u); return;
}

void fn_004e9913(X86 *RECOMP_CTX c) {
    {   /* 004e9913 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9913u; recomp_jump(c, 0x4e9914u); return;
}

void fn_004e9914(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xcu);  /* 004e9914 LEA EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e9914u; recomp_jump(c, 0x4e9917u); return;
}

void fn_004e9917(X86 *RECOMP_CTX c) {
    {   /* 004e9917 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9917u; recomp_jump(c, 0x4e9918u); return;
}

void fn_004e9918(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e9918 MOV ECX,EDI */
    c->eip = 0x4e9918u; recomp_jump(c, 0x4e991au); return;
}

void fn_004e991a(X86 *RECOMP_CTX c) {
    {   /* 004e991a CALL 0x4e9710 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e991fu);
        recomp_call(c, 0x4e9710u);
    }
    c->eip = 0x4e991au; recomp_jump(c, 0x4e991fu); return;
}

void fn_004e991f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e991f MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e991fu; recomp_jump(c, 0x4e9921u); return;
}

void fn_004e9921(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e9921 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e9921u; recomp_jump(c, 0x4e9924u); return;
}

void fn_004e9924(X86 *RECOMP_CTX c) {
    {   /* 004e9924 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e9924u; recomp_jump(c, 0x4e9925u); return;
}

void fn_004e9925(X86 *RECOMP_CTX c) {
    {   /* 004e9925 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e9925u; recomp_jump(c, 0x4e9926u); return;
}

void fn_004e9926(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 004e9926 MOV dword ptr [EAX],ECX */
    c->eip = 0x4e9926u; recomp_jump(c, 0x4e9928u); return;
}

void fn_004e9928(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x1u));  /* 004e9928 MOV byte ptr [EAX + 0x4],0x1 */
    c->eip = 0x4e9928u; recomp_jump(c, 0x4e992cu); return;
}

void fn_004e992c(X86 *RECOMP_CTX c) {
    {   /* 004e992c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e992cu; recomp_jump(c, 0x4e992du); return;
}

void fn_004e992d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e992d MOV ESP,EBP */
    c->eip = 0x4e992du; recomp_jump(c, 0x4e992fu); return;
}

void fn_004e992f(X86 *RECOMP_CTX c) {
    {   /* 004e992f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e992fu; recomp_jump(c, 0x4e9930u); return;
}

void fn_004e9930(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e9930 RET 0x8 */
}

void fn_004e9933(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 004e9933 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e9933u; recomp_jump(c, 0x4e9936u); return;
}

void fn_004e9936(X86 *RECOMP_CTX c) {
    {   /* 004e9936 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e9936u; recomp_jump(c, 0x4e9937u); return;
}

void fn_004e9937(X86 *RECOMP_CTX c) {
    {   /* 004e9937 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e9937u; recomp_jump(c, 0x4e9938u); return;
}

void fn_004e9938(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4u), (uint8_t)(0x0u));  /* 004e9938 MOV byte ptr [EAX + 0x4],0x0 */
    c->eip = 0x4e9938u; recomp_jump(c, 0x4e993cu); return;
}

void fn_004e993c(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004e993c MOV dword ptr [EAX],EDX */
    c->eip = 0x4e993cu; recomp_jump(c, 0x4e993eu); return;
}

void fn_004e993e(X86 *RECOMP_CTX c) {
    {   /* 004e993e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e993eu; recomp_jump(c, 0x4e993fu); return;
}

void fn_004e993f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e993f MOV ESP,EBP */
    c->eip = 0x4e993fu; recomp_jump(c, 0x4e9941u); return;
}

void fn_004e9941(X86 *RECOMP_CTX c) {
    {   /* 004e9941 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e9941u; recomp_jump(c, 0x4e9942u); return;
}

void fn_004e9942(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e9942 RET 0x8 */
}

void fn_004e9a10(X86 *RECOMP_CTX c) {
    {   /* 004e9a10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a10u; recomp_jump(c, 0x4e9a11u); return;
}

void fn_004e9a11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004e9a11 MOV EBP,ESP */
    c->eip = 0x4e9a11u; recomp_jump(c, 0x4e9a13u); return;
}

void fn_004e9a13(X86 *RECOMP_CTX c) {
    {   /* 004e9a13 SUB ESP,0x88 */
        uint32_t a_ = c->r[4], b_ = 0x88u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9a13u; recomp_jump(c, 0x4e9a19u); return;
}

void fn_004e9a19(X86 *RECOMP_CTX c) {
    {   /* 004e9a19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a19u; recomp_jump(c, 0x4e9a1au); return;
}

void fn_004e9a1a(X86 *RECOMP_CTX c) {
    {   /* 004e9a1a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a1au; recomp_jump(c, 0x4e9a1bu); return;
}

void fn_004e9a1b(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 004e9a1b MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x4e9a1bu; recomp_jump(c, 0x4e9a1eu); return;
}

void fn_004e9a1e(X86 *RECOMP_CTX c) {
    {   /* 004e9a1e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a1eu; recomp_jump(c, 0x4e9a1fu); return;
}

void fn_004e9a1f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 004e9a1f MOV EBX,ECX */
    c->eip = 0x4e9a1fu; recomp_jump(c, 0x4e9a21u); return;
}

void fn_004e9a21(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 004e9a21 LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e9a21u; recomp_jump(c, 0x4e9a24u); return;
}

void fn_004e9a24(X86 *RECOMP_CTX c) {
    {   /* 004e9a24 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a24u; recomp_jump(c, 0x4e9a25u); return;
}

void fn_004e9a25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 004e9a25 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x4e9a25u; recomp_jump(c, 0x4e9a28u); return;
}

void fn_004e9a28(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[3] + 0x8u);  /* 004e9a28 LEA EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x4e9a28u; recomp_jump(c, 0x4e9a2bu); return;
}

void fn_004e9a2b(X86 *RECOMP_CTX c) {
    {   /* 004e9a2b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a2bu; recomp_jump(c, 0x4e9a2cu); return;
}

void fn_004e9a2c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e9a2c MOV ECX,EDI */
    c->eip = 0x4e9a2cu; recomp_jump(c, 0x4e9a2eu); return;
}

void fn_004e9a2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 004e9a2e MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x4e9a2eu; recomp_jump(c, 0x4e9a31u); return;
}

void fn_004e9a31(X86 *RECOMP_CTX c) {
    {   /* 004e9a31 CALL 0x4e4b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9a36u);
        recomp_call(c, 0x4e4b80u);
    }
    c->eip = 0x4e9a31u; recomp_jump(c, 0x4e9a36u); return;
}

void fn_004e9a36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9a36 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x4e9a36u; recomp_jump(c, 0x4e9a39u); return;
}

void fn_004e9a39(X86 *RECOMP_CTX c) {
    {   /* 004e9a39 CMP EAX,dword ptr [EBX + 0xc] */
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
    c->eip = 0x4e9a39u; recomp_jump(c, 0x4e9a3cu); return;
}

void fn_004e9a3c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e9a3cu; recomp_jump(c, 0x4e9a49u); return; }  /* 004e9a3c JE 0x4e9a49 */
    c->eip = 0x4e9a3cu; recomp_jump(c, 0x4e9a3eu); return;
}

void fn_004e9a3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x10u);  /* 004e9a3e LEA ECX,dword ptr [EAX + 0x10] */
    c->eip = 0x4e9a3eu; recomp_jump(c, 0x4e9a41u); return;
}

void fn_004e9a41(X86 *RECOMP_CTX c) {
    {   /* 004e9a41 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9a41u; recomp_jump(c, 0x4e9a43u); return;
}

void fn_004e9a43(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4e9a43u; recomp_jump(c, 0x4e9b1bu); return; }  /* 004e9a43 JNE 0x4e9b1b */
    c->eip = 0x4e9a43u; recomp_jump(c, 0x4e9a49u); return;
}

void fn_004e9a49(X86 *RECOMP_CTX c) {
    {   /* 004e9a49 SUB ESP,0x3c */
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
    c->eip = 0x4e9a49u; recomp_jump(c, 0x4e9a4cu); return;
}

void fn_004e9a4c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 004e9a4c MOV ECX,ESP */
    c->eip = 0x4e9a4cu; recomp_jump(c, 0x4e9a4eu); return;
}

void fn_004e9a4e(X86 *RECOMP_CTX c) {
    {   /* 004e9a4e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a4eu; recomp_jump(c, 0x4e9a4fu); return;
}

void fn_004e9a4f(X86 *RECOMP_CTX c) {
    {   /* 004e9a4f CALL 0x4e8030 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9a54u);
        recomp_call(c, 0x4e8030u);
    }
    c->eip = 0x4e9a4fu; recomp_jump(c, 0x4e9a54u); return;
}

void fn_004e9a54(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffff78u);  /* 004e9a54 LEA EDX,dword ptr [EBP + -0x88] */
    c->eip = 0x4e9a54u; recomp_jump(c, 0x4e9a5au); return;
}

void fn_004e9a5a(X86 *RECOMP_CTX c) {
    {   /* 004e9a5a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a5au; recomp_jump(c, 0x4e9a5bu); return;
}

void fn_004e9a5b(X86 *RECOMP_CTX c) {
    {   /* 004e9a5b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a5bu; recomp_jump(c, 0x4e9a5cu); return;
}

void fn_004e9a5c(X86 *RECOMP_CTX c) {
    {   /* 004e9a5c CALL 0x4e8220 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9a61u);
        recomp_call(c, 0x4e8220u);
    }
    c->eip = 0x4e9a5cu; recomp_jump(c, 0x4e9a61u); return;
}

void fn_004e9a61(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e9a61 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e9a61u; recomp_jump(c, 0x4e9a63u); return;
}

void fn_004e9a63(X86 *RECOMP_CTX c) {
    {   /* 004e9a63 ADD ESP,0x44 */
        uint32_t a_ = c->r[4], b_ = 0x44u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9a63u; recomp_jump(c, 0x4e9a66u); return;
}

void fn_004e9a66(X86 *RECOMP_CTX c) {
    {   /* 004e9a66 ADD EAX,0x4 */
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
    c->eip = 0x4e9a66u; recomp_jump(c, 0x4e9a69u); return;
}

void fn_004e9a69(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffb8u), (uint32_t)(c->r[1]));  /* 004e9a69 MOV dword ptr [EBP + -0x48],ECX */
    c->eip = 0x4e9a69u; recomp_jump(c, 0x4e9a6cu); return;
}

void fn_004e9a6c(X86 *RECOMP_CTX c) {
    {   /* 004e9a6c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a6cu; recomp_jump(c, 0x4e9a6du); return;
}

void fn_004e9a6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004e9a6d LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4e9a6du; recomp_jump(c, 0x4e9a70u); return;
}

void fn_004e9a70(X86 *RECOMP_CTX c) {
    {   /* 004e9a70 CALL 0x4e80c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9a75u);
        recomp_call(c, 0x4e80c0u);
    }
    c->eip = 0x4e9a70u; recomp_jump(c, 0x4e9a75u); return;
}

void fn_004e9a75(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffb8u);  /* 004e9a75 LEA EDX,dword ptr [EBP + -0x48] */
    c->eip = 0x4e9a75u; recomp_jump(c, 0x4e9a78u); return;
}

void fn_004e9a78(X86 *RECOMP_CTX c) {
    {   /* 004e9a78 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a78u; recomp_jump(c, 0x4e9a79u); return;
}

void fn_004e9a79(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff8u);  /* 004e9a79 LEA EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x4e9a79u; recomp_jump(c, 0x4e9a7cu); return;
}

void fn_004e9a7c(X86 *RECOMP_CTX c) {
    {   /* 004e9a7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a7cu; recomp_jump(c, 0x4e9a7du); return;
}

void fn_004e9a7d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e9a7d MOV ECX,EDI */
    c->eip = 0x4e9a7du; recomp_jump(c, 0x4e9a7fu); return;
}

void fn_004e9a7f(X86 *RECOMP_CTX c) {
    {   /* 004e9a7f CALL 0x4e9890 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9a84u);
        recomp_call(c, 0x4e9890u);
    }
    c->eip = 0x4e9a7fu; recomp_jump(c, 0x4e9a84u); return;
}

void fn_004e9a84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004e9a84 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x4e9a84u; recomp_jump(c, 0x4e9a87u); return;
}

void fn_004e9a87(X86 *RECOMP_CTX c) {
    {   /* 004e9a87 CALL 0x4e7510 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9a8cu);
        recomp_call(c, 0x4e7510u);
    }
    c->eip = 0x4e9a87u; recomp_jump(c, 0x4e9a8cu); return;
}

void fn_004e9a8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffccu);  /* 004e9a8c LEA ECX,dword ptr [EBP + -0x34] */
    c->eip = 0x4e9a8cu; recomp_jump(c, 0x4e9a8fu); return;
}

void fn_004e9a8f(X86 *RECOMP_CTX c) {
    {   /* 004e9a8f CALL 0x444520 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9a94u);
        recomp_call(c, 0x444520u);
    }
    c->eip = 0x4e9a8fu; recomp_jump(c, 0x4e9a94u); return;
}

void fn_004e9a94(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffffc4u));  /* 004e9a94 MOV EAX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4e9a94u; recomp_jump(c, 0x4e9a97u); return;
}

void fn_004e9a97(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e9a97 MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e9a97u; recomp_jump(c, 0x4e9a99u); return;
}

void fn_004e9a99(X86 *RECOMP_CTX c) {
    {   /* 004e9a99 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a99u; recomp_jump(c, 0x4e9a9au); return;
}

void fn_004e9a9a(X86 *RECOMP_CTX c) {
    {   /* 004e9a9a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a9au; recomp_jump(c, 0x4e9a9bu); return;
}

void fn_004e9a9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0x8u);  /* 004e9a9b LEA ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e9a9bu; recomp_jump(c, 0x4e9a9eu); return;
}

void fn_004e9a9e(X86 *RECOMP_CTX c) {
    {   /* 004e9a9e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9a9eu; recomp_jump(c, 0x4e9a9fu); return;
}

void fn_004e9a9f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc0u);  /* 004e9a9f LEA ECX,dword ptr [EBP + -0x40] */
    c->eip = 0x4e9a9fu; recomp_jump(c, 0x4e9aa2u); return;
}

void fn_004e9aa2(X86 *RECOMP_CTX c) {
    {   /* 004e9aa2 CALL 0x4e4e10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9aa7u);
        recomp_call(c, 0x4e4e10u);
    }
    c->eip = 0x4e9aa2u; recomp_jump(c, 0x4e9aa7u); return;
}

void fn_004e9aa7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffc4u));  /* 004e9aa7 MOV EDX,dword ptr [EBP + -0x3c] */
    c->eip = 0x4e9aa7u; recomp_jump(c, 0x4e9aaau); return;
}

void fn_004e9aaa(X86 *RECOMP_CTX c) {
    {   /* 004e9aaa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9aaau; recomp_jump(c, 0x4e9aabu); return;
}

void fn_004e9aab(X86 *RECOMP_CTX c) {
    {   /* 004e9aab CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9ab0u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x4e9aabu; recomp_jump(c, 0x4e9ab0u); return;
}

void fn_004e9ab0(X86 *RECOMP_CTX c) {
    {   /* 004e9ab0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9ab0u; recomp_jump(c, 0x4e9ab2u); return;
}

void fn_004e9ab2(X86 *RECOMP_CTX c) {
    {   /* 004e9ab2 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9ab2u; recomp_jump(c, 0x4e9ab5u); return;
}

void fn_004e9ab5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff98u);  /* 004e9ab5 LEA ECX,dword ptr [EBP + -0x68] */
    c->eip = 0x4e9ab5u; recomp_jump(c, 0x4e9ab8u); return;
}

void fn_004e9ab8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc4u), (uint32_t)(c->r[0]));  /* 004e9ab8 MOV dword ptr [EBP + -0x3c],EAX */
    c->eip = 0x4e9ab8u; recomp_jump(c, 0x4e9abbu); return;
}

void fn_004e9abb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffc8u), (uint32_t)(c->r[0]));  /* 004e9abb MOV dword ptr [EBP + -0x38],EAX */
    c->eip = 0x4e9abbu; recomp_jump(c, 0x4e9abeu); return;
}

void fn_004e9abe(X86 *RECOMP_CTX c) {
    {   /* 004e9abe CALL 0x4e7510 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9ac3u);
        recomp_call(c, 0x4e7510u);
    }
    c->eip = 0x4e9abeu; recomp_jump(c, 0x4e9ac3u); return;
}

void fn_004e9ac3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff8cu);  /* 004e9ac3 LEA ECX,dword ptr [EBP + -0x74] */
    c->eip = 0x4e9ac3u; recomp_jump(c, 0x4e9ac6u); return;
}

void fn_004e9ac6(X86 *RECOMP_CTX c) {
    {   /* 004e9ac6 CALL 0x444520 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9acbu);
        recomp_call(c, 0x444520u);
    }
    c->eip = 0x4e9ac6u; recomp_jump(c, 0x4e9acbu); return;
}

void fn_004e9acb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xffffff84u));  /* 004e9acb MOV EAX,dword ptr [EBP + -0x7c] */
    c->eip = 0x4e9acbu; recomp_jump(c, 0x4e9aceu); return;
}

void fn_004e9ace(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 004e9ace MOV ECX,dword ptr [EAX] */
    c->eip = 0x4e9aceu; recomp_jump(c, 0x4e9ad0u); return;
}

void fn_004e9ad0(X86 *RECOMP_CTX c) {
    {   /* 004e9ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9ad0u; recomp_jump(c, 0x4e9ad1u); return;
}

void fn_004e9ad1(X86 *RECOMP_CTX c) {
    {   /* 004e9ad1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9ad1u; recomp_jump(c, 0x4e9ad2u); return;
}

void fn_004e9ad2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0x8u);  /* 004e9ad2 LEA EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e9ad2u; recomp_jump(c, 0x4e9ad5u); return;
}

void fn_004e9ad5(X86 *RECOMP_CTX c) {
    {   /* 004e9ad5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9ad5u; recomp_jump(c, 0x4e9ad6u); return;
}

void fn_004e9ad6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffff80u);  /* 004e9ad6 LEA ECX,dword ptr [EBP + -0x80] */
    c->eip = 0x4e9ad6u; recomp_jump(c, 0x4e9ad9u); return;
}

void fn_004e9ad9(X86 *RECOMP_CTX c) {
    {   /* 004e9ad9 CALL 0x4e4e10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9adeu);
        recomp_call(c, 0x4e4e10u);
    }
    c->eip = 0x4e9ad9u; recomp_jump(c, 0x4e9adeu); return;
}

void fn_004e9ade(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffff84u));  /* 004e9ade MOV ECX,dword ptr [EBP + -0x7c] */
    c->eip = 0x4e9adeu; recomp_jump(c, 0x4e9ae1u); return;
}

void fn_004e9ae1(X86 *RECOMP_CTX c) {
    {   /* 004e9ae1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9ae1u; recomp_jump(c, 0x4e9ae2u); return;
}

void fn_004e9ae2(X86 *RECOMP_CTX c) {
    {   /* 004e9ae2 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9ae7u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x4e9ae2u; recomp_jump(c, 0x4e9ae7u); return;
}

void fn_004e9ae7(X86 *RECOMP_CTX c) {
    {   /* 004e9ae7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9ae7u; recomp_jump(c, 0x4e9aeau); return;
}

void fn_004e9aea(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0x8u);  /* 004e9aea LEA EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x4e9aeau; recomp_jump(c, 0x4e9aedu); return;
}

void fn_004e9aed(X86 *RECOMP_CTX c) {
    {   /* 004e9aed PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9aedu; recomp_jump(c, 0x4e9aeeu); return;
}

void fn_004e9aee(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 004e9aee LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x4e9aeeu; recomp_jump(c, 0x4e9af1u); return;
}

void fn_004e9af1(X86 *RECOMP_CTX c) {
    {   /* 004e9af1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9af1u; recomp_jump(c, 0x4e9af2u); return;
}

void fn_004e9af2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e9af2 MOV ECX,EDI */
    c->eip = 0x4e9af2u; recomp_jump(c, 0x4e9af4u); return;
}

void fn_004e9af4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[6]));  /* 004e9af4 MOV dword ptr [EBP + 0x8],ESI */
    c->eip = 0x4e9af4u; recomp_jump(c, 0x4e9af7u); return;
}

void fn_004e9af7(X86 *RECOMP_CTX c) {
    {   /* 004e9af7 CALL 0x4e4b80 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9afcu);
        recomp_call(c, 0x4e4b80u);
    }
    c->eip = 0x4e9af7u; recomp_jump(c, 0x4e9afcu); return;
}

void fn_004e9afc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 004e9afc MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x4e9afcu; recomp_jump(c, 0x4e9affu); return;
}

void fn_004e9aff(X86 *RECOMP_CTX c) {
    {   /* 004e9aff CMP EAX,dword ptr [EBX + 0xc] */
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
    c->eip = 0x4e9affu; recomp_jump(c, 0x4e9b02u); return;
}

void fn_004e9b02(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4e9b02u; recomp_jump(c, 0x4e9b19u); return; }  /* 004e9b02 JE 0x4e9b19 */
    c->eip = 0x4e9b02u; recomp_jump(c, 0x4e9b04u); return;
}

void fn_004e9b04(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004e9b04 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e9b04u; recomp_jump(c, 0x4e9b07u); return;
}

void fn_004e9b07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x10u);  /* 004e9b07 LEA ECX,dword ptr [EAX + 0x10] */
    c->eip = 0x4e9b07u; recomp_jump(c, 0x4e9b0au); return;
}

void fn_004e9b0a(X86 *RECOMP_CTX c) {
    {   /* 004e9b0a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9b0au; recomp_jump(c, 0x4e9b0bu); return;
}

void fn_004e9b0b(X86 *RECOMP_CTX c) {
    {   /* 004e9b0b CALL 0x4e7e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9b10u);
        recomp_call(c, 0x4e7e70u);
    }
    c->eip = 0x4e9b0bu; recomp_jump(c, 0x4e9b10u); return;
}

void fn_004e9b10(X86 *RECOMP_CTX c) {
    {   /* 004e9b10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e9b10u; recomp_jump(c, 0x4e9b11u); return;
}

void fn_004e9b11(X86 *RECOMP_CTX c) {
    {   /* 004e9b11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e9b11u; recomp_jump(c, 0x4e9b12u); return;
}

void fn_004e9b12(X86 *RECOMP_CTX c) {
    {   /* 004e9b12 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e9b12u; recomp_jump(c, 0x4e9b13u); return;
}

void fn_004e9b13(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e9b13 MOV ESP,EBP */
    c->eip = 0x4e9b13u; recomp_jump(c, 0x4e9b15u); return;
}

void fn_004e9b15(X86 *RECOMP_CTX c) {
    {   /* 004e9b15 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e9b15u; recomp_jump(c, 0x4e9b16u); return;
}

void fn_004e9b16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e9b16 RET 0x8 */
}

void fn_004e9b19(X86 *RECOMP_CTX c) {
    {   /* 004e9b19 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9b19u; recomp_jump(c, 0x4e9b1bu); return;
}

void fn_004e9b1b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 004e9b1b MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x4e9b1bu; recomp_jump(c, 0x4e9b1eu); return;
}

void fn_004e9b1e(X86 *RECOMP_CTX c) {
    {   /* 004e9b1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9b1eu; recomp_jump(c, 0x4e9b1fu); return;
}

void fn_004e9b1f(X86 *RECOMP_CTX c) {
    {   /* 004e9b1f CALL 0x4e7e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9b24u);
        recomp_call(c, 0x4e7e70u);
    }
    c->eip = 0x4e9b1fu; recomp_jump(c, 0x4e9b24u); return;
}

void fn_004e9b24(X86 *RECOMP_CTX c) {
    {   /* 004e9b24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e9b24u; recomp_jump(c, 0x4e9b25u); return;
}

void fn_004e9b25(X86 *RECOMP_CTX c) {
    {   /* 004e9b25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e9b25u; recomp_jump(c, 0x4e9b26u); return;
}

void fn_004e9b26(X86 *RECOMP_CTX c) {
    {   /* 004e9b26 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4e9b26u; recomp_jump(c, 0x4e9b27u); return;
}

void fn_004e9b27(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004e9b27 MOV ESP,EBP */
    c->eip = 0x4e9b27u; recomp_jump(c, 0x4e9b29u); return;
}

void fn_004e9b29(X86 *RECOMP_CTX c) {
    {   /* 004e9b29 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4e9b29u; recomp_jump(c, 0x4e9b2au); return;
}

void fn_004e9b2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 004e9b2a RET 0x8 */
}

void fn_004e9bc0(X86 *RECOMP_CTX c) {
    {   /* 004e9bc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9bc0u; recomp_jump(c, 0x4e9bc1u); return;
}

void fn_004e9bc1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004e9bc1 MOV ESI,ECX */
    c->eip = 0x4e9bc1u; recomp_jump(c, 0x4e9bc3u); return;
}

void fn_004e9bc3(X86 *RECOMP_CTX c) {
    {   /* 004e9bc3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9bc3u; recomp_jump(c, 0x4e9bc4u); return;
}

void fn_004e9bc4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 004e9bc4 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x4e9bc4u; recomp_jump(c, 0x4e9bc7u); return;
}

void fn_004e9bc7(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ab0b8u));  /* 004e9bc7 MOV dword ptr [ESI],0x8ab0b8 */
    c->eip = 0x4e9bc7u; recomp_jump(c, 0x4e9bcdu); return;
}

void fn_004e9bcd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004e9bcd MOV ECX,EDI */
    c->eip = 0x4e9bcdu; recomp_jump(c, 0x4e9bcfu); return;
}

void fn_004e9bcf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 004e9bcf MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x4e9bcfu; recomp_jump(c, 0x4e9bd6u); return;
}

void fn_004e9bd6(X86 *RECOMP_CTX c) {
    {   /* 004e9bd6 CALL 0x4e46b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9bdbu);
        recomp_call(c, 0x4e46b0u);
    }
    c->eip = 0x4e9bd6u; recomp_jump(c, 0x4e9bdbu); return;
}

void fn_004e9bdb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004e9bdb MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4e9bdbu; recomp_jump(c, 0x4e9bdeu); return;
}

void fn_004e9bde(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x4du), (uint8_t)(0x1u));  /* 004e9bde MOV byte ptr [EAX + 0x4d],0x1 */
    c->eip = 0x4e9bdeu; recomp_jump(c, 0x4e9be2u); return;
}

void fn_004e9be2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e9be2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e9be2u; recomp_jump(c, 0x4e9be5u); return;
}

void fn_004e9be5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004e9be5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4e9be5u; recomp_jump(c, 0x4e9be8u); return;
}

void fn_004e9be8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e9be8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e9be8u; recomp_jump(c, 0x4e9bebu); return;
}

void fn_004e9beb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004e9beb MOV dword ptr [EAX],EAX */
    c->eip = 0x4e9bebu; recomp_jump(c, 0x4e9bedu); return;
}

void fn_004e9bed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004e9bed MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4e9bedu; recomp_jump(c, 0x4e9bf0u); return;
}

void fn_004e9bf0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004e9bf0 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4e9bf0u; recomp_jump(c, 0x4e9bf3u); return;
}

void fn_004e9bf3(X86 *RECOMP_CTX c) {
    {   /* 004e9bf3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9bf3u; recomp_jump(c, 0x4e9bf5u); return;
}

void fn_004e9bf5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 004e9bf5 MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x4e9bf5u; recomp_jump(c, 0x4e9bf8u); return;
}

void fn_004e9bf8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(0x41700000u));  /* 004e9bf8 MOV dword ptr [ESI + 0x14],0x41700000 */
    c->eip = 0x4e9bf8u; recomp_jump(c, 0x4e9bffu); return;
}

void fn_004e9bff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x41200000u));  /* 004e9bff MOV dword ptr [ESI + 0x18],0x41200000 */
    c->eip = 0x4e9bffu; recomp_jump(c, 0x4e9c06u); return;
}

void fn_004e9c06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x41a00000u));  /* 004e9c06 MOV dword ptr [ESI + 0x1c],0x41a00000 */
    c->eip = 0x4e9c06u; recomp_jump(c, 0x4e9c0du); return;
}

void fn_004e9c0d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 004e9c0d MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x4e9c0du; recomp_jump(c, 0x4e9c10u); return;
}

void fn_004e9c10(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 004e9c10 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x4e9c10u; recomp_jump(c, 0x4e9c13u); return;
}

void fn_004e9c13(X86 *RECOMP_CTX c) {
    c->r[7] = 0x9a8818u;  /* 004e9c13 MOV EDI,0x9a8818 */
    c->eip = 0x4e9c13u; recomp_jump(c, 0x4e9c18u); return;
}

void fn_004e9c18(X86 *RECOMP_CTX c) {
    {   /* 004e9c18 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9c18u; recomp_jump(c, 0x4e9c19u); return;
}

void fn_004e9c19(X86 *RECOMP_CTX c) {
    {   /* 004e9c19 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9c19u; recomp_jump(c, 0x4e9c1bu); return;
}

void fn_004e9c1b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e9c1b MOV ECX,ESI */
    c->eip = 0x4e9c1bu; recomp_jump(c, 0x4e9c1du); return;
}

void fn_004e9c1d(X86 *RECOMP_CTX c) {
    {   /* 004e9c1d CALL 0x4e9a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9c22u);
        recomp_call(c, 0x4e9a10u);
    }
    c->eip = 0x4e9c1du; recomp_jump(c, 0x4e9c22u); return;
}

void fn_004e9c22(X86 *RECOMP_CTX c) {
    {   /* 004e9c22 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9c22u; recomp_jump(c, 0x4e9c23u); return;
}

void fn_004e9c23(X86 *RECOMP_CTX c) {
    {   /* 004e9c23 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4e9c23u; recomp_jump(c, 0x4e9c25u); return;
}

void fn_004e9c25(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004e9c25 MOV ECX,ESI */
    c->eip = 0x4e9c25u; recomp_jump(c, 0x4e9c27u); return;
}

void fn_004e9c27(X86 *RECOMP_CTX c) {
    {   /* 004e9c27 CALL 0x4e9a10 */
        c->r[4] -= 4; wr32(c->r[4], 0x4e9c2cu);
        recomp_call(c, 0x4e9a10u);
    }
    c->eip = 0x4e9c27u; recomp_jump(c, 0x4e9c2cu); return;
}

void fn_004e9c2c(X86 *RECOMP_CTX c) {
    {   /* 004e9c2c ADD EDI,0x1c */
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
    c->eip = 0x4e9c2cu; recomp_jump(c, 0x4e9c2fu); return;
}

void fn_004e9c2f(X86 *RECOMP_CTX c) {
    {   /* 004e9c2f CMP EDI,0x9a8930 */
        uint32_t a_ = c->r[7], b_ = 0x9a8930u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4e9c2fu; recomp_jump(c, 0x4e9c35u); return;
}

void fn_004e9c35(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x4e9c35u; recomp_jump(c, 0x4e9c18u); return; }  /* 004e9c35 JL 0x4e9c18 */
    c->eip = 0x4e9c35u; recomp_jump(c, 0x4e9c37u); return;
}

void fn_004e9c37(X86 *RECOMP_CTX c) {
    {   /* 004e9c37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4e9c37u; recomp_jump(c, 0x4e9c38u); return;
}

void fn_004e9c38(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004e9c38 MOV EAX,ESI */
    c->eip = 0x4e9c38u; recomp_jump(c, 0x4e9c3au); return;
}

void fn_004e9c3a(X86 *RECOMP_CTX c) {
    {   /* 004e9c3a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4e9c3au; recomp_jump(c, 0x4e9c3bu); return;
}

void fn_004e9c3b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004e9c3b RET */
}

void fn_004ea5f0(X86 *RECOMP_CTX c) {
    {   /* 004ea5f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea5f0u; recomp_jump(c, 0x4ea5f1u); return;
}

void fn_004ea5f1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004ea5f1 MOV ESI,ECX */
    c->eip = 0x4ea5f1u; recomp_jump(c, 0x4ea5f3u); return;
}

void fn_004ea5f3(X86 *RECOMP_CTX c) {
    {   /* 004ea5f3 CALL 0x4e9bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea5f8u);
        recomp_call(c, 0x4e9bc0u);
    }
    c->eip = 0x4ea5f3u; recomp_jump(c, 0x4ea5f8u); return;
}

void fn_004ea5f8(X86 *RECOMP_CTX c) {
    {   /* 004ea5f8 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ea5f8u; recomp_jump(c, 0x4ea5fbu); return;
}

void fn_004ea5fb(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ab178u));  /* 004ea5fb MOV dword ptr [ESI],0x8ab178 */
    c->eip = 0x4ea5fbu; recomp_jump(c, 0x4ea601u); return;
}

void fn_004ea601(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(0x1u));  /* 004ea601 MOV dword ptr [ESI + 0x28],0x1 */
    c->eip = 0x4ea601u; recomp_jump(c, 0x4ea608u); return;
}

void fn_004ea608(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 004ea608 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x4ea608u; recomp_jump(c, 0x4ea60bu); return;
}

void fn_004ea60b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 004ea60b MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x4ea60bu; recomp_jump(c, 0x4ea60eu); return;
}

void fn_004ea60e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004ea60e MOV EAX,ESI */
    c->eip = 0x4ea60eu; recomp_jump(c, 0x4ea610u); return;
}

void fn_004ea610(X86 *RECOMP_CTX c) {
    {   /* 004ea610 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4ea610u; recomp_jump(c, 0x4ea611u); return;
}

void fn_004ea611(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea611 RET */
}

void fn_004ea920(X86 *RECOMP_CTX c) {
    {   /* 004ea920 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea920u; recomp_jump(c, 0x4ea921u); return;
}

void fn_004ea921(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004ea921 MOV EBP,ESP */
    c->eip = 0x4ea921u; recomp_jump(c, 0x4ea923u); return;
}

void fn_004ea923(X86 *RECOMP_CTX c) {
    {   /* 004ea923 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea923u; recomp_jump(c, 0x4ea925u); return;
}

void fn_004ea925(X86 *RECOMP_CTX c) {
    {   /* 004ea925 PUSH 0x83f0a0 */
        uint32_t v_ = 0x83f0a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea925u; recomp_jump(c, 0x4ea92au); return;
}

void fn_004ea92a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004ea92a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4ea92au; recomp_jump(c, 0x4ea930u); return;
}

void fn_004ea930(X86 *RECOMP_CTX c) {
    {   /* 004ea930 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea930u; recomp_jump(c, 0x4ea931u); return;
}

void fn_004ea931(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004ea931 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4ea931u; recomp_jump(c, 0x4ea938u); return;
}

void fn_004ea938(X86 *RECOMP_CTX c) {
    {   /* 004ea938 SUB ESP,0x24 */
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
    c->eip = 0x4ea938u; recomp_jump(c, 0x4ea93bu); return;
}

void fn_004ea93b(X86 *RECOMP_CTX c) {
    {   /* 004ea93b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea93bu; recomp_jump(c, 0x4ea93cu); return;
}

void fn_004ea93c(X86 *RECOMP_CTX c) {
    {   /* 004ea93c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea93cu; recomp_jump(c, 0x4ea93du); return;
}

void fn_004ea93d(X86 *RECOMP_CTX c) {
    {   /* 004ea93d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea93du; recomp_jump(c, 0x4ea93eu); return;
}

void fn_004ea93e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004ea93e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4ea93eu; recomp_jump(c, 0x4ea941u); return;
}

void fn_004ea941(X86 *RECOMP_CTX c) {
    {   /* 004ea941 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ea941u; recomp_jump(c, 0x4ea943u); return;
}

void fn_004ea943(X86 *RECOMP_CTX c) {
    {   /* 004ea943 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ea948u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4ea943u; recomp_jump(c, 0x4ea948u); return;
}

void fn_004ea948(X86 *RECOMP_CTX c) {
    {   /* 004ea948 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ea948u; recomp_jump(c, 0x4ea94bu); return;
}

void fn_004ea94b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004ea94b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4ea94bu; recomp_jump(c, 0x4ea94eu); return;
}

void fn_004ea94e(X86 *RECOMP_CTX c) {
    {   /* 004ea94e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ea94eu; recomp_jump(c, 0x4ea950u); return;
}

void fn_004ea950(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004ea950 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x4ea950u; recomp_jump(c, 0x4ea953u); return;
}

void fn_004ea953(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004ea953 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x4ea953u; recomp_jump(c, 0x4ea956u); return;
}

void fn_004ea956(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004ea956 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4ea956u; recomp_jump(c, 0x4ea959u); return;
}

void fn_004ea959(X86 *RECOMP_CTX c) {
    {   /* 004ea959 CMP EAX,EDX */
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
    c->eip = 0x4ea959u; recomp_jump(c, 0x4ea95bu); return;
}

void fn_004ea95b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ea95bu; recomp_jump(c, 0x4ea95fu); return; }  /* 004ea95b JE 0x4ea95f */
    c->eip = 0x4ea95bu; recomp_jump(c, 0x4ea95du); return;
}

void fn_004ea95d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004ea95d MOV dword ptr [EAX],EDX */
    c->eip = 0x4ea95du; recomp_jump(c, 0x4ea95fu); return;
}

void fn_004ea95f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 004ea95f MOV EBX,0x1 */
    c->eip = 0x4ea95fu; recomp_jump(c, 0x4ea964u); return;
}

void fn_004ea964(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004ea964 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x4ea964u; recomp_jump(c, 0x4ea967u); return;
}

void fn_004ea967(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 004ea967 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x4ea967u; recomp_jump(c, 0x4ea96au); return;
}

void fn_004ea96a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004ea96a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4ea96au; recomp_jump(c, 0x4ea96du); return;
}

void fn_004ea96d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004ea96d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4ea96du; recomp_jump(c, 0x4ea970u); return;
}

void fn_004ea970(X86 *RECOMP_CTX c) {
    {   /* 004ea970 CMP ECX,EDX */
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
    c->eip = 0x4ea970u; recomp_jump(c, 0x4ea972u); return;
}

void fn_004ea972(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ea972u; recomp_jump(c, 0x4ea976u); return; }  /* 004ea972 JE 0x4ea976 */
    c->eip = 0x4ea972u; recomp_jump(c, 0x4ea974u); return;
}

void fn_004ea974(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004ea974 MOV dword ptr [ECX],EDX */
    c->eip = 0x4ea974u; recomp_jump(c, 0x4ea976u); return;
}

void fn_004ea976(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004ea976 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x4ea976u; recomp_jump(c, 0x4ea97du); return;
}

void fn_004ea97d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004ea97d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4ea97du; recomp_jump(c, 0x4ea980u); return;
}

void fn_004ea980(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 004ea980 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x4ea980u; recomp_jump(c, 0x4ea983u); return;
}

void fn_004ea983(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004ea983 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x4ea983u; recomp_jump(c, 0x4ea986u); return;
}

void fn_004ea986(X86 *RECOMP_CTX c) {
    {   /* 004ea986 CMP ECX,EDX */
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
    c->eip = 0x4ea986u; recomp_jump(c, 0x4ea988u); return;
}

void fn_004ea988(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ea988u; recomp_jump(c, 0x4ea98cu); return; }  /* 004ea988 JE 0x4ea98c */
    c->eip = 0x4ea988u; recomp_jump(c, 0x4ea98au); return;
}

void fn_004ea98a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004ea98a MOV dword ptr [ECX],EDX */
    c->eip = 0x4ea98au; recomp_jump(c, 0x4ea98cu); return;
}

void fn_004ea98c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004ea98c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4ea98cu; recomp_jump(c, 0x4ea993u); return;
}

void fn_004ea993(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 004ea993 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x4ea993u; recomp_jump(c, 0x4ea996u); return;
}

void fn_004ea996(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 004ea996 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x4ea996u; recomp_jump(c, 0x4ea999u); return;
}

void fn_004ea999(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ea999 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4ea999u; recomp_jump(c, 0x4ea99cu); return;
}

void fn_004ea99c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ea99c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4ea99cu; recomp_jump(c, 0x4ea9a3u); return;
}

void fn_004ea9a3(X86 *RECOMP_CTX c) {
    {   /* 004ea9a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4ea9a3u; recomp_jump(c, 0x4ea9a4u); return;
}

void fn_004ea9a4(X86 *RECOMP_CTX c) {
    {   /* 004ea9a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4ea9a4u; recomp_jump(c, 0x4ea9a5u); return;
}

void fn_004ea9a5(X86 *RECOMP_CTX c) {
    {   /* 004ea9a5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4ea9a5u; recomp_jump(c, 0x4ea9a6u); return;
}

void fn_004ea9a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004ea9a6 MOV ESP,EBP */
    c->eip = 0x4ea9a6u; recomp_jump(c, 0x4ea9a8u); return;
}

void fn_004ea9a8(X86 *RECOMP_CTX c) {
    {   /* 004ea9a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4ea9a8u; recomp_jump(c, 0x4ea9a9u); return;
}

void fn_004ea9a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ea9a9 RET */
}

void fn_004eb900(X86 *RECOMP_CTX c) {
    {   /* 004eb900 SUB ESP,0x10 */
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
    c->eip = 0x4eb900u; recomp_jump(c, 0x4eb903u); return;
}

void fn_004eb903(X86 *RECOMP_CTX c) {
    {   /* 004eb903 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4eb903u; recomp_jump(c, 0x4eb904u); return;
}

void fn_004eb904(X86 *RECOMP_CTX c) {
    {   /* 004eb904 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4eb904u; recomp_jump(c, 0x4eb905u); return;
}

void fn_004eb905(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004eb905 MOV ESI,ECX */
    c->eip = 0x4eb905u; recomp_jump(c, 0x4eb907u); return;
}

void fn_004eb907(X86 *RECOMP_CTX c) {
    {   /* 004eb907 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4eb907u; recomp_jump(c, 0x4eb909u); return;
}

void fn_004eb909(X86 *RECOMP_CTX c) {
    {   /* 004eb909 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4eb909u; recomp_jump(c, 0x4eb90au); return;
}

void fn_004eb90a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 004eb90a MOV dword ptr [ESI],EBX */
    c->eip = 0x4eb90au; recomp_jump(c, 0x4eb90cu); return;
}

void fn_004eb90c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 004eb90c MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x4eb90cu; recomp_jump(c, 0x4eb90fu); return;
}

void fn_004eb90f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 004eb90f MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x4eb90fu; recomp_jump(c, 0x4eb912u); return;
}

void fn_004eb912(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 004eb912 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x4eb912u; recomp_jump(c, 0x4eb915u); return;
}

void fn_004eb915(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20u);  /* 004eb915 LEA EDI,dword ptr [ESI + 0x20] */
    c->eip = 0x4eb915u; recomp_jump(c, 0x4eb918u); return;
}

void fn_004eb918(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004eb918 MOV ECX,EDI */
    c->eip = 0x4eb918u; recomp_jump(c, 0x4eb91au); return;
}

void fn_004eb91a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 004eb91a MOV byte ptr [ESI + 0x14],BL */
    c->eip = 0x4eb91au; recomp_jump(c, 0x4eb91du); return;
}

void fn_004eb91d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(0x41200000u));  /* 004eb91d MOV dword ptr [ESI + 0x18],0x41200000 */
    c->eip = 0x4eb91du; recomp_jump(c, 0x4eb924u); return;
}

void fn_004eb924(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x41a00000u));  /* 004eb924 MOV dword ptr [ESI + 0x1c],0x41a00000 */
    c->eip = 0x4eb924u; recomp_jump(c, 0x4eb92bu); return;
}

void fn_004eb92b(X86 *RECOMP_CTX c) {
    {   /* 004eb92b CALL 0x4ea920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb930u);
        recomp_call(c, 0x4ea920u);
    }
    c->eip = 0x4eb92bu; recomp_jump(c, 0x4eb930u); return;
}

void fn_004eb930(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004eb930 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4eb930u; recomp_jump(c, 0x4eb933u); return;
}

void fn_004eb933(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004eb933 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4eb933u; recomp_jump(c, 0x4eb937u); return;
}

void fn_004eb937(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004eb937 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4eb937u; recomp_jump(c, 0x4eb93au); return;
}

void fn_004eb93a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004eb93a MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4eb93au; recomp_jump(c, 0x4eb93du); return;
}

void fn_004eb93d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004eb93d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4eb93du; recomp_jump(c, 0x4eb940u); return;
}

void fn_004eb940(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004eb940 MOV dword ptr [EAX],EAX */
    c->eip = 0x4eb940u; recomp_jump(c, 0x4eb942u); return;
}

void fn_004eb942(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004eb942 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4eb942u; recomp_jump(c, 0x4eb945u); return;
}

void fn_004eb945(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004eb945 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4eb945u; recomp_jump(c, 0x4eb948u); return;
}

void fn_004eb948(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004eb948 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4eb948u; recomp_jump(c, 0x4eb94bu); return;
}

void fn_004eb94b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2cu);  /* 004eb94b LEA EDI,dword ptr [ESI + 0x2c] */
    c->eip = 0x4eb94bu; recomp_jump(c, 0x4eb94eu); return;
}

void fn_004eb94e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004eb94e MOV ECX,EDI */
    c->eip = 0x4eb94eu; recomp_jump(c, 0x4eb950u); return;
}

void fn_004eb950(X86 *RECOMP_CTX c) {
    {   /* 004eb950 CALL 0x4ea920 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb955u);
        recomp_call(c, 0x4ea920u);
    }
    c->eip = 0x4eb950u; recomp_jump(c, 0x4eb955u); return;
}

void fn_004eb955(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004eb955 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4eb955u; recomp_jump(c, 0x4eb958u); return;
}

void fn_004eb958(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004eb958 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4eb958u; recomp_jump(c, 0x4eb95cu); return;
}

void fn_004eb95c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004eb95c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4eb95cu; recomp_jump(c, 0x4eb95fu); return;
}

void fn_004eb95f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004eb95f MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4eb95fu; recomp_jump(c, 0x4eb962u); return;
}

void fn_004eb962(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004eb962 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4eb962u; recomp_jump(c, 0x4eb965u); return;
}

void fn_004eb965(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004eb965 MOV dword ptr [EAX],EAX */
    c->eip = 0x4eb965u; recomp_jump(c, 0x4eb967u); return;
}

void fn_004eb967(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004eb967 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4eb967u; recomp_jump(c, 0x4eb96au); return;
}

void fn_004eb96a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004eb96a MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4eb96au; recomp_jump(c, 0x4eb96du); return;
}

void fn_004eb96d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[4] + 0xcu);  /* 004eb96d LEA EAX,dword ptr [ESP + 0xc] */
    c->eip = 0x4eb96du; recomp_jump(c, 0x4eb971u); return;
}

void fn_004eb971(X86 *RECOMP_CTX c) {
    {   /* 004eb971 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4eb971u; recomp_jump(c, 0x4eb972u); return;
}

void fn_004eb972(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[4] + 0x18u);  /* 004eb972 LEA ECX,dword ptr [ESP + 0x18] */
    c->eip = 0x4eb972u; recomp_jump(c, 0x4eb976u); return;
}

void fn_004eb976(X86 *RECOMP_CTX c) {
    {   /* 004eb976 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4eb976u; recomp_jump(c, 0x4eb977u); return;
}

void fn_004eb977(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004eb977 MOV ECX,EDI */
    c->eip = 0x4eb977u; recomp_jump(c, 0x4eb979u); return;
}

void fn_004eb979(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004eb979 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4eb979u; recomp_jump(c, 0x4eb97cu); return;
}

void fn_004eb97c(X86 *RECOMP_CTX c) {
    wr32((c->r[4] + 0x14u), (uint32_t)(c->r[3]));  /* 004eb97c MOV dword ptr [ESP + 0x14],EBX */
    c->eip = 0x4eb97cu; recomp_jump(c, 0x4eb980u); return;
}

void fn_004eb980(X86 *RECOMP_CTX c) {
    wr32((c->r[4] + 0x18u), (uint32_t)(0x41200000u));  /* 004eb980 MOV dword ptr [ESP + 0x18],0x41200000 */
    c->eip = 0x4eb980u; recomp_jump(c, 0x4eb988u); return;
}

void fn_004eb988(X86 *RECOMP_CTX c) {
    {   /* 004eb988 CALL 0x4eb4c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb98du);
        recomp_call(c, 0x4eb4c0u);
    }
    c->eip = 0x4eb988u; recomp_jump(c, 0x4eb98du); return;
}

void fn_004eb98d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[4] + 0xcu);  /* 004eb98d LEA EDX,dword ptr [ESP + 0xc] */
    c->eip = 0x4eb98du; recomp_jump(c, 0x4eb991u); return;
}

void fn_004eb991(X86 *RECOMP_CTX c) {
    {   /* 004eb991 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4eb991u; recomp_jump(c, 0x4eb992u); return;
}

void fn_004eb992(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[4] + 0x18u);  /* 004eb992 LEA EAX,dword ptr [ESP + 0x18] */
    c->eip = 0x4eb992u; recomp_jump(c, 0x4eb996u); return;
}

void fn_004eb996(X86 *RECOMP_CTX c) {
    {   /* 004eb996 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4eb996u; recomp_jump(c, 0x4eb997u); return;
}

void fn_004eb997(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004eb997 MOV ECX,EDI */
    c->eip = 0x4eb997u; recomp_jump(c, 0x4eb999u); return;
}

void fn_004eb999(X86 *RECOMP_CTX c) {
    wr32((c->r[4] + 0x14u), (uint32_t)(0x2u));  /* 004eb999 MOV dword ptr [ESP + 0x14],0x2 */
    c->eip = 0x4eb999u; recomp_jump(c, 0x4eb9a1u); return;
}

void fn_004eb9a1(X86 *RECOMP_CTX c) {
    wr32((c->r[4] + 0x18u), (uint32_t)(0x41200000u));  /* 004eb9a1 MOV dword ptr [ESP + 0x18],0x41200000 */
    c->eip = 0x4eb9a1u; recomp_jump(c, 0x4eb9a9u); return;
}

void fn_004eb9a9(X86 *RECOMP_CTX c) {
    {   /* 004eb9a9 CALL 0x4eb4c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4eb9aeu);
        recomp_call(c, 0x4eb4c0u);
    }
    c->eip = 0x4eb9a9u; recomp_jump(c, 0x4eb9aeu); return;
}

void fn_004eb9ae(X86 *RECOMP_CTX c) {
    {   /* 004eb9ae CMP dword ptr [0x9a8e04],EBX */
        uint32_t ad_ = 0x9a8e04u;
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
    c->eip = 0x4eb9aeu; recomp_jump(c, 0x4eb9b4u); return;
}

void fn_004eb9b4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004eb9b4 MOV EAX,ESI */
    c->eip = 0x4eb9b4u; recomp_jump(c, 0x4eb9b6u); return;
}

void fn_004eb9b6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4eb9b6u; recomp_jump(c, 0x4eb9beu); return; }  /* 004eb9b6 JNE 0x4eb9be */
    c->eip = 0x4eb9b6u; recomp_jump(c, 0x4eb9b8u); return;
}

void fn_004eb9b8(X86 *RECOMP_CTX c) {
    wr32(0x9a8e04u, (uint32_t)(c->r[6]));  /* 004eb9b8 MOV dword ptr [0x9a8e04],ESI */
    c->eip = 0x4eb9b8u; recomp_jump(c, 0x4eb9beu); return;
}

void fn_004eb9be(X86 *RECOMP_CTX c) {
    {   /* 004eb9be POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4eb9beu; recomp_jump(c, 0x4eb9bfu); return;
}

void fn_004eb9bf(X86 *RECOMP_CTX c) {
    {   /* 004eb9bf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4eb9bfu; recomp_jump(c, 0x4eb9c0u); return;
}

void fn_004eb9c0(X86 *RECOMP_CTX c) {
    {   /* 004eb9c0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4eb9c0u; recomp_jump(c, 0x4eb9c1u); return;
}

void fn_004eb9c1(X86 *RECOMP_CTX c) {
    {   /* 004eb9c1 ADD ESP,0x10 */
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
    c->eip = 0x4eb9c1u; recomp_jump(c, 0x4eb9c4u); return;
}

void fn_004eb9c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004eb9c4 RET */
}

void fn_004ebed0(X86 *RECOMP_CTX c) {
    {   /* 004ebed0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebed0u; recomp_jump(c, 0x4ebed1u); return;
}

void fn_004ebed1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004ebed1 MOV EBP,ESP */
    c->eip = 0x4ebed1u; recomp_jump(c, 0x4ebed3u); return;
}

void fn_004ebed3(X86 *RECOMP_CTX c) {
    {   /* 004ebed3 SUB ESP,0x104 */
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
    c->eip = 0x4ebed3u; recomp_jump(c, 0x4ebed9u); return;
}

void fn_004ebed9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986f48u);  /* 004ebed9 MOV EAX,dword ptr [0x986f48] */
    c->eip = 0x4ebed9u; recomp_jump(c, 0x4ebedeu); return;
}

void fn_004ebede(X86 *RECOMP_CTX c) {
    {   /* 004ebede TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ebedeu; recomp_jump(c, 0x4ebee0u); return;
}

void fn_004ebee0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ebee0u; recomp_jump(c, 0x4ebf0fu); return; }  /* 004ebee0 JE 0x4ebf0f */
    c->eip = 0x4ebee0u; recomp_jump(c, 0x4ebee2u); return;
}

void fn_004ebee2(X86 *RECOMP_CTX c) {
    {   /* 004ebee2 CMP dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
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
    c->eip = 0x4ebee2u; recomp_jump(c, 0x4ebee6u); return;
}

void fn_004ebee6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ebee6u; recomp_jump(c, 0x4ebf0fu); return; }  /* 004ebee6 JE 0x4ebf0f */
    c->eip = 0x4ebee6u; recomp_jump(c, 0x4ebee8u); return;
}

void fn_004ebee8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e2b8u);  /* 004ebee8 MOV ECX,dword ptr [0x99e2b8] */
    c->eip = 0x4ebee8u; recomp_jump(c, 0x4ebeeeu); return;
}

void fn_004ebeee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004ebeee MOV EAX,dword ptr [ECX] */
    c->eip = 0x4ebeeeu; recomp_jump(c, 0x4ebef0u); return;
}

void fn_004ebef0(X86 *RECOMP_CTX c) {
    {   /* 004ebef0 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebef0u; recomp_jump(c, 0x4ebef2u); return;
}

void fn_004ebef2(X86 *RECOMP_CTX c) {
    {   /* 004ebef2 CALL dword ptr [EAX + 0x1c] */
        uint32_t t_ = rd32((c->r[0] + 0x1cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ebef5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebef2u; recomp_jump(c, 0x4ebef5u); return;
}

void fn_004ebef5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x986f48u);  /* 004ebef5 MOV ECX,dword ptr [0x986f48] */
    c->eip = 0x4ebef5u; recomp_jump(c, 0x4ebefbu); return;
}

void fn_004ebefb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 004ebefb MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x4ebefbu; recomp_jump(c, 0x4ebefeu); return;
}

void fn_004ebefe(X86 *RECOMP_CTX c) {
    {   /* 004ebefe CALL 0x4013f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebf03u);
        recomp_call(c, 0x4013f0u);
    }
    c->eip = 0x4ebefeu; recomp_jump(c, 0x4ebf03u); return;
}

void fn_004ebf03(X86 *RECOMP_CTX c) {
    {   /* 004ebf03 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ebf03u; recomp_jump(c, 0x4ebf05u); return;
}

void fn_004ebf05(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ebf05u; recomp_jump(c, 0x4ebf0fu); return; }  /* 004ebf05 JE 0x4ebf0f */
    c->eip = 0x4ebf05u; recomp_jump(c, 0x4ebf07u); return;
}

void fn_004ebf07(X86 *RECOMP_CTX c) {
    {   /* 004ebf07 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebf07u; recomp_jump(c, 0x4ebf09u); return;
}

void fn_004ebf09(X86 *RECOMP_CTX c) {
    {   /* 004ebf09 CALL dword ptr [0x87f5fc] */
        uint32_t t_ = rd32(0x87f5fcu);
        c->r[4] -= 4; wr32(c->r[4], 0x4ebf0fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebf09u; recomp_jump(c, 0x4ebf0fu); return;
}

void fn_004ebf0f(X86 *RECOMP_CTX c) {
    {   /* 004ebf0f CALL 0x4013e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebf14u);
        recomp_call(c, 0x4013e0u);
    }
    c->eip = 0x4ebf0fu; recomp_jump(c, 0x4ebf14u); return;
}

void fn_004ebf14(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004ebf14 MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4ebf14u; recomp_jump(c, 0x4ebf1au); return;
}

void fn_004ebf1a(X86 *RECOMP_CTX c) {
    {   /* 004ebf1a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ebf1au; recomp_jump(c, 0x4ebf1cu); return;
}

void fn_004ebf1c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ebf1cu; recomp_jump(c, 0x4ebf3fu); return; }  /* 004ebf1c JE 0x4ebf3f */
    c->eip = 0x4ebf1cu; recomp_jump(c, 0x4ebf1eu); return;
}

void fn_004ebf1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x892bd0u);  /* 004ebf1e MOV EAX,dword ptr [0x892bd0] */
    c->eip = 0x4ebf1eu; recomp_jump(c, 0x4ebf23u); return;
}

void fn_004ebf23(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004ebf23 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4ebf23u; recomp_jump(c, 0x4ebf25u); return;
}

void fn_004ebf25(X86 *RECOMP_CTX c) {
    {   /* 004ebf25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebf25u; recomp_jump(c, 0x4ebf26u); return;
}

void fn_004ebf26(X86 *RECOMP_CTX c) {
    {   /* 004ebf26 CALL dword ptr [EDX + 0xc] */
        uint32_t t_ = rd32((c->r[2] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ebf29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebf26u; recomp_jump(c, 0x4ebf29u); return;
}

void fn_004ebf29(X86 *RECOMP_CTX c) {
    {   /* 004ebf29 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ebf29u; recomp_jump(c, 0x4ebf2bu); return;
}

void fn_004ebf2b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ebf2bu; recomp_jump(c, 0x4ebf3fu); return; }  /* 004ebf2b JE 0x4ebf3f */
    c->eip = 0x4ebf2bu; recomp_jump(c, 0x4ebf2du); return;
}

void fn_004ebf2d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99e348u);  /* 004ebf2d MOV ECX,dword ptr [0x99e348] */
    c->eip = 0x4ebf2du; recomp_jump(c, 0x4ebf33u); return;
}

void fn_004ebf33(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004ebf33 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4ebf33u; recomp_jump(c, 0x4ebf35u); return;
}

void fn_004ebf35(X86 *RECOMP_CTX c) {
    {   /* 004ebf35 PUSH 0xbf800000 */
        uint32_t v_ = 0xbf800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebf35u; recomp_jump(c, 0x4ebf3au); return;
}

void fn_004ebf3a(X86 *RECOMP_CTX c) {
    {   /* 004ebf3a PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebf3au; recomp_jump(c, 0x4ebf3cu); return;
}

void fn_004ebf3c(X86 *RECOMP_CTX c) {
    {   /* 004ebf3c CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ebf3fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebf3cu; recomp_jump(c, 0x4ebf3fu); return;
}

void fn_004ebf3f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x986f48u);  /* 004ebf3f MOV ECX,dword ptr [0x986f48] */
    c->eip = 0x4ebf3fu; recomp_jump(c, 0x4ebf45u); return;
}

void fn_004ebf45(X86 *RECOMP_CTX c) {
    {   /* 004ebf45 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ebf45u; recomp_jump(c, 0x4ebf47u); return;
}

void fn_004ebf47(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ebf47u; recomp_jump(c, 0x4ebf50u); return; }  /* 004ebf47 JE 0x4ebf50 */
    c->eip = 0x4ebf47u; recomp_jump(c, 0x4ebf49u); return;
}

void fn_004ebf49(X86 *RECOMP_CTX c) {
    {   /* 004ebf49 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebf49u; recomp_jump(c, 0x4ebf4bu); return;
}

void fn_004ebf4b(X86 *RECOMP_CTX c) {
    {   /* 004ebf4b CALL 0x4032a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebf50u);
        recomp_call(c, 0x4032a0u);
    }
    c->eip = 0x4ebf4bu; recomp_jump(c, 0x4ebf50u); return;
}

void fn_004ebf50(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a60a8u);  /* 004ebf50 MOV ECX,dword ptr [0x9a60a8] */
    c->eip = 0x4ebf50u; recomp_jump(c, 0x4ebf56u); return;
}

void fn_004ebf56(X86 *RECOMP_CTX c) {
    {   /* 004ebf56 CALL 0x486870 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebf5bu);
        recomp_call(c, 0x486870u);
    }
    c->eip = 0x4ebf56u; recomp_jump(c, 0x4ebf5bu); return;
}

void fn_004ebf5b(X86 *RECOMP_CTX c) {
    {   /* 004ebf5b FSTP float ptr [EBP + -0xc] */
        wrf32((c->r[5] + 0xfffffff4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x4ebf5bu; recomp_jump(c, 0x4ebf5eu); return;
}

void fn_004ebf5e(X86 *RECOMP_CTX c) {
    {   /* 004ebf5e CALL 0x440510 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebf63u);
        recomp_call(c, 0x440510u);
    }
    c->eip = 0x4ebf5eu; recomp_jump(c, 0x4ebf63u); return;
}

void fn_004ebf63(X86 *RECOMP_CTX c) {
    {   /* 004ebf63 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ebf63u; recomp_jump(c, 0x4ebf65u); return;
}

void fn_004ebf65(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ebf65u; recomp_jump(c, 0x4ec016u); return; }  /* 004ebf65 JE 0x4ec016 */
    c->eip = 0x4ebf65u; recomp_jump(c, 0x4ebf6bu); return;
}

void fn_004ebf6b(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + 0xfffffff4u)));  /* 004ebf6b FLD float ptr [EBP + -0xc] */
    c->eip = 0x4ebf6bu; recomp_jump(c, 0x4ebf6eu); return;
}

void fn_004ebf6e(X86 *RECOMP_CTX c) {
    {   /* 004ebf6e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebf6eu; recomp_jump(c, 0x4ebf6fu); return;
}

void fn_004ebf6f(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffeu), c->fpu_cw);  /* 004ebf6f FNSTCW word ptr [EBP + -0x2] */
    c->eip = 0x4ebf6fu; recomp_jump(c, 0x4ebf72u); return;
}

void fn_004ebf72(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffeu)));  /* 004ebf72 MOVZX EAX,word ptr [EBP + -0x2] */
    c->eip = 0x4ebf72u; recomp_jump(c, 0x4ebf76u); return;
}

void fn_004ebf76(X86 *RECOMP_CTX c) {
    {   /* 004ebf76 OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ebf76u; recomp_jump(c, 0x4ebf79u); return;
}

void fn_004ebf79(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 004ebf79 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x4ebf79u; recomp_jump(c, 0x4ebf7cu); return;
}

void fn_004ebf7c(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 004ebf7c FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x4ebf7cu; recomp_jump(c, 0x4ebf7fu); return;
}

void fn_004ebf7f(X86 *RECOMP_CTX c) {
    {   /* 004ebf7f FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x4ebf7fu; recomp_jump(c, 0x4ebf82u); return;
}

void fn_004ebf82(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xfffffff8u));  /* 004ebf82 MOV ESI,dword ptr [EBP + -0x8] */
    c->eip = 0x4ebf82u; recomp_jump(c, 0x4ebf85u); return;
}

void fn_004ebf85(X86 *RECOMP_CTX c) {
    {   /* 004ebf85 CMP ESI,dword ptr [0x970c10] */
        uint32_t a_ = c->r[6], b_ = rd32(0x970c10u);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ebf85u; recomp_jump(c, 0x4ebf8bu); return;
}

void fn_004ebf8b(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffeu)));  /* 004ebf8b FLDCW word ptr [EBP + -0x2] */
    c->eip = 0x4ebf8bu; recomp_jump(c, 0x4ebf8eu); return;
}

void fn_004ebf8e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ebf8eu; recomp_jump(c, 0x4ec015u); return; }  /* 004ebf8e JE 0x4ec015 */
    c->eip = 0x4ebf8eu; recomp_jump(c, 0x4ebf94u); return;
}

void fn_004ebf94(X86 *RECOMP_CTX c) {
    {   /* 004ebf94 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebf94u; recomp_jump(c, 0x4ebf99u); return;
}

void fn_004ebf99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004ebf99 LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4ebf99u; recomp_jump(c, 0x4ebf9cu); return;
}

void fn_004ebf9c(X86 *RECOMP_CTX c) {
    wr32(0x970c10u, (uint32_t)(c->r[6]));  /* 004ebf9c MOV dword ptr [0x970c10],ESI */
    c->eip = 0x4ebf9cu; recomp_jump(c, 0x4ebfa2u); return;
}

void fn_004ebfa2(X86 *RECOMP_CTX c) {
    {   /* 004ebfa2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4ebfa8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebfa2u; recomp_jump(c, 0x4ebfa8u); return;
}

void fn_004ebfa8(X86 *RECOMP_CTX c) {
    {   /* 004ebfa8 PUSH 0x8ab3f8 */
        uint32_t v_ = 0x8ab3f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfa8u; recomp_jump(c, 0x4ebfadu); return;
}

void fn_004ebfad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004ebfad LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x4ebfadu; recomp_jump(c, 0x4ebfb0u); return;
}

void fn_004ebfb0(X86 *RECOMP_CTX c) {
    {   /* 004ebfb0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4ebfb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebfb0u; recomp_jump(c, 0x4ebfb6u); return;
}

void fn_004ebfb6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffbcu);  /* 004ebfb6 LEA EAX,dword ptr [EBP + -0x44] */
    c->eip = 0x4ebfb6u; recomp_jump(c, 0x4ebfb9u); return;
}

void fn_004ebfb9(X86 *RECOMP_CTX c) {
    {   /* 004ebfb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfb9u; recomp_jump(c, 0x4ebfbau); return;
}

void fn_004ebfba(X86 *RECOMP_CTX c) {
    {   /* 004ebfba PUSH 0x605 */
        uint32_t v_ = 0x605u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfbau; recomp_jump(c, 0x4ebfbfu); return;
}

void fn_004ebfbf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004ebfbf LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x4ebfbfu; recomp_jump(c, 0x4ebfc2u); return;
}

void fn_004ebfc2(X86 *RECOMP_CTX c) {
    {   /* 004ebfc2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfc2u; recomp_jump(c, 0x4ebfc3u); return;
}

void fn_004ebfc3(X86 *RECOMP_CTX c) {
    {   /* 004ebfc3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfc3u; recomp_jump(c, 0x4ebfc5u); return;
}

void fn_004ebfc5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 004ebfc5 LEA ECX,dword ptr [EBP + -0x104] */
    c->eip = 0x4ebfc5u; recomp_jump(c, 0x4ebfcbu); return;
}

void fn_004ebfcb(X86 *RECOMP_CTX c) {
    {   /* 004ebfcb CALL 0x454b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ebfd0u);
        recomp_call(c, 0x454b90u);
    }
    c->eip = 0x4ebfcbu; recomp_jump(c, 0x4ebfd0u); return;
}

void fn_004ebfd0(X86 *RECOMP_CTX c) {
    {   /* 004ebfd0 PUSH 0x8a0f70 */
        uint32_t v_ = 0x8a0f70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfd0u; recomp_jump(c, 0x4ebfd5u); return;
}

void fn_004ebfd5(X86 *RECOMP_CTX c) {
    {   /* 004ebfd5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfd5u; recomp_jump(c, 0x4ebfd6u); return;
}

void fn_004ebfd6(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x87f328u);  /* 004ebfd6 MOV ESI,dword ptr [0x87f328] */
    c->eip = 0x4ebfd6u; recomp_jump(c, 0x4ebfdcu); return;
}

void fn_004ebfdc(X86 *RECOMP_CTX c) {
    {   /* 004ebfdc ADD EAX,0x40 */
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
    c->eip = 0x4ebfdcu; recomp_jump(c, 0x4ebfdfu); return;
}

void fn_004ebfdf(X86 *RECOMP_CTX c) {
    {   /* 004ebfdf PUSH 0x8ab3ec */
        uint32_t v_ = 0x8ab3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfdfu; recomp_jump(c, 0x4ebfe4u); return;
}

void fn_004ebfe4(X86 *RECOMP_CTX c) {
    {   /* 004ebfe4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebfe4u; recomp_jump(c, 0x4ebfe5u); return;
}

void fn_004ebfe5(X86 *RECOMP_CTX c) {
    {   /* 004ebfe5 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4ebfe7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebfe5u; recomp_jump(c, 0x4ebfe7u); return;
}

void fn_004ebfe7(X86 *RECOMP_CTX c) {
    {   /* 004ebfe7 ADD ESP,0x8 */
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
    c->eip = 0x4ebfe7u; recomp_jump(c, 0x4ebfeau); return;
}

void fn_004ebfea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004ebfea MOV ECX,EAX */
    c->eip = 0x4ebfeau; recomp_jump(c, 0x4ebfecu); return;
}

void fn_004ebfec(X86 *RECOMP_CTX c) {
    {   /* 004ebfec CALL dword ptr [0x87f344] */
        uint32_t t_ = rd32(0x87f344u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ebff2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebfecu; recomp_jump(c, 0x4ebff2u); return;
}

void fn_004ebff2(X86 *RECOMP_CTX c) {
    {   /* 004ebff2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ebff2u; recomp_jump(c, 0x4ebff3u); return;
}

void fn_004ebff3(X86 *RECOMP_CTX c) {
    {   /* 004ebff3 CALL ESI */
        uint32_t t_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], 0x4ebff5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ebff3u; recomp_jump(c, 0x4ebff5u); return;
}

void fn_004ebff5(X86 *RECOMP_CTX c) {
    {   /* 004ebff5 ADD ESP,0x8 */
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
    c->eip = 0x4ebff5u; recomp_jump(c, 0x4ebff8u); return;
}

void fn_004ebff8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffefcu);  /* 004ebff8 LEA ECX,dword ptr [EBP + -0x104] */
    c->eip = 0x4ebff8u; recomp_jump(c, 0x4ebffeu); return;
}

void fn_004ebffe(X86 *RECOMP_CTX c) {
    {   /* 004ebffe CALL 0x455000 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ec003u);
        recomp_call(c, 0x455000u);
    }
    c->eip = 0x4ebffeu; recomp_jump(c, 0x4ec003u); return;
}

void fn_004ec003(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 004ec003 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x4ec003u; recomp_jump(c, 0x4ec006u); return;
}

void fn_004ec006(X86 *RECOMP_CTX c) {
    {   /* 004ec006 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ec00cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ec006u; recomp_jump(c, 0x4ec00cu); return;
}

void fn_004ec00c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffbcu);  /* 004ec00c LEA ECX,dword ptr [EBP + -0x44] */
    c->eip = 0x4ec00cu; recomp_jump(c, 0x4ec00fu); return;
}

void fn_004ec00f(X86 *RECOMP_CTX c) {
    {   /* 004ec00f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4ec015u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ec00fu; recomp_jump(c, 0x4ec015u); return;
}

void fn_004ec015(X86 *RECOMP_CTX c) {
    {   /* 004ec015 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4ec015u; recomp_jump(c, 0x4ec016u); return;
}

void fn_004ec016(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004ec016 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4ec016u; recomp_jump(c, 0x4ec01cu); return;
}

void fn_004ec01c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004ec01c MOV EDX,dword ptr [ECX] */
    c->eip = 0x4ec01cu; recomp_jump(c, 0x4ec01eu); return;
}

void fn_004ec01e(X86 *RECOMP_CTX c) {
    {   /* 004ec01e PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ec01eu; recomp_jump(c, 0x4ec020u); return;
}

void fn_004ec020(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffff4u);  /* 004ec020 LEA EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x4ec020u; recomp_jump(c, 0x4ec023u); return;
}

void fn_004ec023(X86 *RECOMP_CTX c) {
    {   /* 004ec023 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ec023u; recomp_jump(c, 0x4ec024u); return;
}

void fn_004ec024(X86 *RECOMP_CTX c) {
    {   /* 004ec024 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ec024u; recomp_jump(c, 0x4ec026u); return;
}

void fn_004ec026(X86 *RECOMP_CTX c) {
    {   /* 004ec026 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ec026u; recomp_jump(c, 0x4ec028u); return;
}

void fn_004ec028(X86 *RECOMP_CTX c) {
    {   /* 004ec028 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ec02bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ec028u; recomp_jump(c, 0x4ec02bu); return;
}

void fn_004ec02b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004ec02b MOV ESP,EBP */
    c->eip = 0x4ec02bu; recomp_jump(c, 0x4ec02du); return;
}

void fn_004ec02d(X86 *RECOMP_CTX c) {
    {   /* 004ec02d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4ec02du; recomp_jump(c, 0x4ec02eu); return;
}

void fn_004ec02e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec02e RET */
}

void fn_004ec840(X86 *RECOMP_CTX c) {
    {   /* 004ec840 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ec840u; recomp_jump(c, 0x4ec842u); return;
}

void fn_004ec842(X86 *RECOMP_CTX c) {
    {   /* 004ec842 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ec842u; recomp_jump(c, 0x4ec843u); return;
}

void fn_004ec843(X86 *RECOMP_CTX c) {
    {   /* 004ec843 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ec843u; recomp_jump(c, 0x4ec844u); return;
}

void fn_004ec844(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 004ec844 MOV ESI,EDX */
    c->eip = 0x4ec844u; recomp_jump(c, 0x4ec846u); return;
}

void fn_004ec846(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4ec846u; recomp_jump(c, 0x4ec84cu); return; }  /* 004ec846 JNE 0x4ec84c */
    c->eip = 0x4ec846u; recomp_jump(c, 0x4ec848u); return;
}

void fn_004ec848(X86 *RECOMP_CTX c) {
    {   /* 004ec848 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ec848u; recomp_jump(c, 0x4ec84au); return;
}

void fn_004ec84a(X86 *RECOMP_CTX c) {
    c->eip = 0x4ec84au; recomp_jump(c, 0x4ec85au); return;  /* 004ec84a JMP 0x4ec85a */
}

void fn_004ec84c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x91c194u);  /* 004ec84c MOV EDX,dword ptr [0x91c194] */
    c->eip = 0x4ec84cu; recomp_jump(c, 0x4ec852u); return;
}

void fn_004ec852(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004ec852 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4ec852u; recomp_jump(c, 0x4ec854u); return;
}

void fn_004ec854(X86 *RECOMP_CTX c) {
    {   /* 004ec854 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ec854u; recomp_jump(c, 0x4ec855u); return;
}

void fn_004ec855(X86 *RECOMP_CTX c) {
    {   /* 004ec855 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ec858u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ec855u; recomp_jump(c, 0x4ec858u); return;
}

void fn_004ec858(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004ec858 MOV EDI,EAX */
    c->eip = 0x4ec858u; recomp_jump(c, 0x4ec85au); return;
}

void fn_004ec85a(X86 *RECOMP_CTX c) {
    {   /* 004ec85a TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ec85au; recomp_jump(c, 0x4ec85cu); return;
}

void fn_004ec85c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ec85cu; recomp_jump(c, 0x4ec86eu); return; }  /* 004ec85c JE 0x4ec86e */
    c->eip = 0x4ec85cu; recomp_jump(c, 0x4ec85eu); return;
}

void fn_004ec85e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x91c194u);  /* 004ec85e MOV ECX,dword ptr [0x91c194] */
    c->eip = 0x4ec85eu; recomp_jump(c, 0x4ec864u); return;
}

void fn_004ec864(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004ec864 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4ec864u; recomp_jump(c, 0x4ec866u); return;
}

void fn_004ec866(X86 *RECOMP_CTX c) {
    {   /* 004ec866 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ec866u; recomp_jump(c, 0x4ec867u); return;
}

void fn_004ec867(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004ec867 MOV ECX,ESI */
    c->eip = 0x4ec867u; recomp_jump(c, 0x4ec869u); return;
}

void fn_004ec869(X86 *RECOMP_CTX c) {
    {   /* 004ec869 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x4ec86cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ec869u; recomp_jump(c, 0x4ec86cu); return;
}

void fn_004ec86c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 004ec86c MOV ESI,EAX */
    c->eip = 0x4ec86cu; recomp_jump(c, 0x4ec86eu); return;
}

void fn_004ec86e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 004ec86e MOV EDX,dword ptr [EDI] */
    c->eip = 0x4ec86eu; recomp_jump(c, 0x4ec870u); return;
}

void fn_004ec870(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004ec870 MOV ECX,EDI */
    c->eip = 0x4ec870u; recomp_jump(c, 0x4ec872u); return;
}

void fn_004ec872(X86 *RECOMP_CTX c) {
    {   /* 004ec872 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ec875u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ec872u; recomp_jump(c, 0x4ec875u); return;
}

void fn_004ec875(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004ec875 MOV EDI,EAX */
    c->eip = 0x4ec875u; recomp_jump(c, 0x4ec877u); return;
}

void fn_004ec877(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 004ec877 MOV EAX,dword ptr [ESI] */
    c->eip = 0x4ec877u; recomp_jump(c, 0x4ec879u); return;
}

void fn_004ec879(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 004ec879 MOV ECX,ESI */
    c->eip = 0x4ec879u; recomp_jump(c, 0x4ec87bu); return;
}

void fn_004ec87b(X86 *RECOMP_CTX c) {
    {   /* 004ec87b CALL dword ptr [EAX + 0x30] */
        uint32_t t_ = rd32((c->r[0] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x4ec87eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4ec87bu; recomp_jump(c, 0x4ec87eu); return;
}

void fn_004ec87e(X86 *RECOMP_CTX c) {
    {   /* 004ec87e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ec87eu; recomp_jump(c, 0x4ec880u); return;
}

void fn_004ec880(X86 *RECOMP_CTX c) {
    {   /* 004ec880 CMP EDI,EAX */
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
    c->eip = 0x4ec880u; recomp_jump(c, 0x4ec882u); return;
}

void fn_004ec882(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((c->eflags_sf != c->eflags_of) ? 1u : 0u) & 0xffu);  /* 004ec882 SETL CL */
    c->eip = 0x4ec882u; recomp_jump(c, 0x4ec885u); return;
}

void fn_004ec885(X86 *RECOMP_CTX c) {
    {   /* 004ec885 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4ec885u; recomp_jump(c, 0x4ec886u); return;
}

void fn_004ec886(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[1]) & 0xffu);  /* 004ec886 MOV AL,CL */
    c->eip = 0x4ec886u; recomp_jump(c, 0x4ec888u); return;
}

void fn_004ec888(X86 *RECOMP_CTX c) {
    {   /* 004ec888 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4ec888u; recomp_jump(c, 0x4ec889u); return;
}

void fn_004ec889(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ec889 RET */
}

void fn_004ee150(X86 *RECOMP_CTX c) {
    {   /* 004ee150 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee150u; recomp_jump(c, 0x4ee151u); return;
}

void fn_004ee151(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004ee151 MOV EBP,ESP */
    c->eip = 0x4ee151u; recomp_jump(c, 0x4ee153u); return;
}

void fn_004ee153(X86 *RECOMP_CTX c) {
    {   /* 004ee153 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee153u; recomp_jump(c, 0x4ee155u); return;
}

void fn_004ee155(X86 *RECOMP_CTX c) {
    {   /* 004ee155 PUSH 0x83f0c0 */
        uint32_t v_ = 0x83f0c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee155u; recomp_jump(c, 0x4ee15au); return;
}

void fn_004ee15a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004ee15a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4ee15au; recomp_jump(c, 0x4ee160u); return;
}

void fn_004ee160(X86 *RECOMP_CTX c) {
    {   /* 004ee160 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee160u; recomp_jump(c, 0x4ee161u); return;
}

void fn_004ee161(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004ee161 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4ee161u; recomp_jump(c, 0x4ee168u); return;
}

void fn_004ee168(X86 *RECOMP_CTX c) {
    {   /* 004ee168 SUB ESP,0x1c */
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
    c->eip = 0x4ee168u; recomp_jump(c, 0x4ee16bu); return;
}

void fn_004ee16b(X86 *RECOMP_CTX c) {
    {   /* 004ee16b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee16bu; recomp_jump(c, 0x4ee16cu); return;
}

void fn_004ee16c(X86 *RECOMP_CTX c) {
    {   /* 004ee16c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee16cu; recomp_jump(c, 0x4ee16du); return;
}

void fn_004ee16d(X86 *RECOMP_CTX c) {
    {   /* 004ee16d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee16du; recomp_jump(c, 0x4ee16eu); return;
}

void fn_004ee16e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004ee16e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4ee16eu; recomp_jump(c, 0x4ee171u); return;
}

void fn_004ee171(X86 *RECOMP_CTX c) {
    {   /* 004ee171 PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee171u; recomp_jump(c, 0x4ee173u); return;
}

void fn_004ee173(X86 *RECOMP_CTX c) {
    {   /* 004ee173 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ee178u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4ee173u; recomp_jump(c, 0x4ee178u); return;
}

void fn_004ee178(X86 *RECOMP_CTX c) {
    {   /* 004ee178 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ee178u; recomp_jump(c, 0x4ee17bu); return;
}

void fn_004ee17b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 004ee17b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x4ee17bu; recomp_jump(c, 0x4ee17eu); return;
}

void fn_004ee17e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 004ee17e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x4ee17eu; recomp_jump(c, 0x4ee185u); return;
}

void fn_004ee185(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004ee185 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4ee185u; recomp_jump(c, 0x4ee188u); return;
}

void fn_004ee188(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 004ee188 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x4ee188u; recomp_jump(c, 0x4ee18bu); return;
}

void fn_004ee18b(X86 *RECOMP_CTX c) {
    {   /* 004ee18b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ee18bu; recomp_jump(c, 0x4ee18du); return;
}

void fn_004ee18d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ee18du; recomp_jump(c, 0x4ee191u); return; }  /* 004ee18d JE 0x4ee191 */
    c->eip = 0x4ee18du; recomp_jump(c, 0x4ee18fu); return;
}

void fn_004ee18f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004ee18f MOV dword ptr [EAX],EAX */
    c->eip = 0x4ee18fu; recomp_jump(c, 0x4ee191u); return;
}

void fn_004ee191(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 004ee191 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x4ee191u; recomp_jump(c, 0x4ee198u); return;
}

void fn_004ee198(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004ee198 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4ee198u; recomp_jump(c, 0x4ee19bu); return;
}

void fn_004ee19b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 004ee19b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x4ee19bu; recomp_jump(c, 0x4ee19eu); return;
}

void fn_004ee19e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004ee19e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4ee19eu; recomp_jump(c, 0x4ee1a1u); return;
}

void fn_004ee1a1(X86 *RECOMP_CTX c) {
    {   /* 004ee1a1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ee1a1u; recomp_jump(c, 0x4ee1a3u); return;
}

void fn_004ee1a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ee1a3u; recomp_jump(c, 0x4ee1a7u); return; }  /* 004ee1a3 JE 0x4ee1a7 */
    c->eip = 0x4ee1a3u; recomp_jump(c, 0x4ee1a5u); return;
}

void fn_004ee1a5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 004ee1a5 MOV dword ptr [ECX],EAX */
    c->eip = 0x4ee1a5u; recomp_jump(c, 0x4ee1a7u); return;
}

void fn_004ee1a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004ee1a7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4ee1a7u; recomp_jump(c, 0x4ee1aeu); return;
}

void fn_004ee1ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ee1ae MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4ee1aeu; recomp_jump(c, 0x4ee1b1u); return;
}

void fn_004ee1b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ee1b1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4ee1b1u; recomp_jump(c, 0x4ee1b8u); return;
}

void fn_004ee1b8(X86 *RECOMP_CTX c) {
    {   /* 004ee1b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4ee1b8u; recomp_jump(c, 0x4ee1b9u); return;
}

void fn_004ee1b9(X86 *RECOMP_CTX c) {
    {   /* 004ee1b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4ee1b9u; recomp_jump(c, 0x4ee1bau); return;
}

void fn_004ee1ba(X86 *RECOMP_CTX c) {
    {   /* 004ee1ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4ee1bau; recomp_jump(c, 0x4ee1bbu); return;
}

void fn_004ee1bb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004ee1bb MOV ESP,EBP */
    c->eip = 0x4ee1bbu; recomp_jump(c, 0x4ee1bdu); return;
}

void fn_004ee1bd(X86 *RECOMP_CTX c) {
    {   /* 004ee1bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4ee1bdu; recomp_jump(c, 0x4ee1beu); return;
}

void fn_004ee1be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ee1be RET */
}

void fn_004ee490(X86 *RECOMP_CTX c) {
    {   /* 004ee490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee490u; recomp_jump(c, 0x4ee491u); return;
}

void fn_004ee491(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004ee491 MOV EBP,ESP */
    c->eip = 0x4ee491u; recomp_jump(c, 0x4ee493u); return;
}

void fn_004ee493(X86 *RECOMP_CTX c) {
    {   /* 004ee493 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee493u; recomp_jump(c, 0x4ee495u); return;
}

void fn_004ee495(X86 *RECOMP_CTX c) {
    {   /* 004ee495 PUSH 0x83f130 */
        uint32_t v_ = 0x83f130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee495u; recomp_jump(c, 0x4ee49au); return;
}

void fn_004ee49a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 004ee49a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x4ee49au; recomp_jump(c, 0x4ee4a0u); return;
}

void fn_004ee4a0(X86 *RECOMP_CTX c) {
    {   /* 004ee4a0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee4a0u; recomp_jump(c, 0x4ee4a1u); return;
}

void fn_004ee4a1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 004ee4a1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x4ee4a1u; recomp_jump(c, 0x4ee4a8u); return;
}

void fn_004ee4a8(X86 *RECOMP_CTX c) {
    {   /* 004ee4a8 SUB ESP,0x24 */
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
    c->eip = 0x4ee4a8u; recomp_jump(c, 0x4ee4abu); return;
}

void fn_004ee4ab(X86 *RECOMP_CTX c) {
    {   /* 004ee4ab PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee4abu; recomp_jump(c, 0x4ee4acu); return;
}

void fn_004ee4ac(X86 *RECOMP_CTX c) {
    {   /* 004ee4ac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee4acu; recomp_jump(c, 0x4ee4adu); return;
}

void fn_004ee4ad(X86 *RECOMP_CTX c) {
    {   /* 004ee4ad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee4adu; recomp_jump(c, 0x4ee4aeu); return;
}

void fn_004ee4ae(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 004ee4ae MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x4ee4aeu; recomp_jump(c, 0x4ee4b1u); return;
}

void fn_004ee4b1(X86 *RECOMP_CTX c) {
    {   /* 004ee4b1 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4ee4b1u; recomp_jump(c, 0x4ee4b3u); return;
}

void fn_004ee4b3(X86 *RECOMP_CTX c) {
    {   /* 004ee4b3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4ee4b8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4ee4b3u; recomp_jump(c, 0x4ee4b8u); return;
}

void fn_004ee4b8(X86 *RECOMP_CTX c) {
    {   /* 004ee4b8 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ee4b8u; recomp_jump(c, 0x4ee4bbu); return;
}

void fn_004ee4bb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 004ee4bb MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x4ee4bbu; recomp_jump(c, 0x4ee4beu); return;
}

void fn_004ee4be(X86 *RECOMP_CTX c) {
    {   /* 004ee4be XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4ee4beu; recomp_jump(c, 0x4ee4c0u); return;
}

void fn_004ee4c0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 004ee4c0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x4ee4c0u; recomp_jump(c, 0x4ee4c3u); return;
}

void fn_004ee4c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 004ee4c3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x4ee4c3u; recomp_jump(c, 0x4ee4c6u); return;
}

void fn_004ee4c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 004ee4c6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x4ee4c6u; recomp_jump(c, 0x4ee4c9u); return;
}

void fn_004ee4c9(X86 *RECOMP_CTX c) {
    {   /* 004ee4c9 CMP EAX,EDX */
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
    c->eip = 0x4ee4c9u; recomp_jump(c, 0x4ee4cbu); return;
}

void fn_004ee4cb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ee4cbu; recomp_jump(c, 0x4ee4cfu); return; }  /* 004ee4cb JE 0x4ee4cf */
    c->eip = 0x4ee4cbu; recomp_jump(c, 0x4ee4cdu); return;
}

void fn_004ee4cd(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 004ee4cd MOV dword ptr [EAX],EDX */
    c->eip = 0x4ee4cdu; recomp_jump(c, 0x4ee4cfu); return;
}

void fn_004ee4cf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 004ee4cf MOV EBX,0x1 */
    c->eip = 0x4ee4cfu; recomp_jump(c, 0x4ee4d4u); return;
}

void fn_004ee4d4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 004ee4d4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x4ee4d4u; recomp_jump(c, 0x4ee4d7u); return;
}

void fn_004ee4d7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 004ee4d7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x4ee4d7u; recomp_jump(c, 0x4ee4dau); return;
}

void fn_004ee4da(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 004ee4da LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x4ee4dau; recomp_jump(c, 0x4ee4ddu); return;
}

void fn_004ee4dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 004ee4dd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x4ee4ddu; recomp_jump(c, 0x4ee4e0u); return;
}

void fn_004ee4e0(X86 *RECOMP_CTX c) {
    {   /* 004ee4e0 CMP ECX,EDX */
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
    c->eip = 0x4ee4e0u; recomp_jump(c, 0x4ee4e2u); return;
}

void fn_004ee4e2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ee4e2u; recomp_jump(c, 0x4ee4e6u); return; }  /* 004ee4e2 JE 0x4ee4e6 */
    c->eip = 0x4ee4e2u; recomp_jump(c, 0x4ee4e4u); return;
}

void fn_004ee4e4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004ee4e4 MOV dword ptr [ECX],EDX */
    c->eip = 0x4ee4e4u; recomp_jump(c, 0x4ee4e6u); return;
}

void fn_004ee4e6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 004ee4e6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x4ee4e6u; recomp_jump(c, 0x4ee4edu); return;
}

void fn_004ee4ed(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 004ee4ed MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x4ee4edu; recomp_jump(c, 0x4ee4f0u); return;
}

void fn_004ee4f0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 004ee4f0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x4ee4f0u; recomp_jump(c, 0x4ee4f3u); return;
}

void fn_004ee4f3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 004ee4f3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x4ee4f3u; recomp_jump(c, 0x4ee4f6u); return;
}

void fn_004ee4f6(X86 *RECOMP_CTX c) {
    {   /* 004ee4f6 CMP ECX,EDX */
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
    c->eip = 0x4ee4f6u; recomp_jump(c, 0x4ee4f8u); return;
}

void fn_004ee4f8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4ee4f8u; recomp_jump(c, 0x4ee4fcu); return; }  /* 004ee4f8 JE 0x4ee4fc */
    c->eip = 0x4ee4f8u; recomp_jump(c, 0x4ee4fau); return;
}

void fn_004ee4fa(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 004ee4fa MOV dword ptr [ECX],EDX */
    c->eip = 0x4ee4fau; recomp_jump(c, 0x4ee4fcu); return;
}

void fn_004ee4fc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 004ee4fc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x4ee4fcu; recomp_jump(c, 0x4ee503u); return;
}

void fn_004ee503(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x1cu), (uint8_t)((uint8_t)c->r[3]));  /* 004ee503 MOV byte ptr [EAX + 0x1c],BL */
    c->eip = 0x4ee503u; recomp_jump(c, 0x4ee506u); return;
}

void fn_004ee506(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x1du), (uint8_t)((uint8_t)c->r[2]));  /* 004ee506 MOV byte ptr [EAX + 0x1d],DL */
    c->eip = 0x4ee506u; recomp_jump(c, 0x4ee509u); return;
}

void fn_004ee509(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 004ee509 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x4ee509u; recomp_jump(c, 0x4ee50cu); return;
}

void fn_004ee50c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 004ee50c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x4ee50cu; recomp_jump(c, 0x4ee513u); return;
}

void fn_004ee513(X86 *RECOMP_CTX c) {
    {   /* 004ee513 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4ee513u; recomp_jump(c, 0x4ee514u); return;
}

void fn_004ee514(X86 *RECOMP_CTX c) {
    {   /* 004ee514 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4ee514u; recomp_jump(c, 0x4ee515u); return;
}

void fn_004ee515(X86 *RECOMP_CTX c) {
    {   /* 004ee515 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4ee515u; recomp_jump(c, 0x4ee516u); return;
}

void fn_004ee516(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004ee516 MOV ESP,EBP */
    c->eip = 0x4ee516u; recomp_jump(c, 0x4ee518u); return;
}

void fn_004ee518(X86 *RECOMP_CTX c) {
    {   /* 004ee518 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4ee518u; recomp_jump(c, 0x4ee519u); return;
}

void fn_004ee519(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004ee519 RET */
}

void fn_004f6690(X86 *RECOMP_CTX c) {
    {   /* 004f6690 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6690u; recomp_jump(c, 0x4f6691u); return;
}

void fn_004f6691(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 004f6691 MOV EBP,ESP */
    c->eip = 0x4f6691u; recomp_jump(c, 0x4f6693u); return;
}

void fn_004f6693(X86 *RECOMP_CTX c) {
    {   /* 004f6693 SUB ESP,0x20 */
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
    c->eip = 0x4f6693u; recomp_jump(c, 0x4f6696u); return;
}

void fn_004f6696(X86 *RECOMP_CTX c) {
    {   /* 004f6696 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6696u; recomp_jump(c, 0x4f6697u); return;
}

void fn_004f6697(X86 *RECOMP_CTX c) {
    {   /* 004f6697 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6697u; recomp_jump(c, 0x4f6698u); return;
}

void fn_004f6698(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 004f6698 MOV ESI,ECX */
    c->eip = 0x4f6698u; recomp_jump(c, 0x4f669au); return;
}

void fn_004f669a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x87fc80u));  /* 004f669a MOV dword ptr [ESI + 0x4],0x87fc80 */
    c->eip = 0x4f669au; recomp_jump(c, 0x4f66a1u); return;
}

void fn_004f66a1(X86 *RECOMP_CTX c) {
    {   /* 004f66a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f66a1u; recomp_jump(c, 0x4f66a2u); return;
}

void fn_004f66a2(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8aba58u));  /* 004f66a2 MOV dword ptr [ESI],0x8aba58 */
    c->eip = 0x4f66a2u; recomp_jump(c, 0x4f66a8u); return;
}

void fn_004f66a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8aba50u));  /* 004f66a8 MOV dword ptr [ESI + 0x4],0x8aba50 */
    c->eip = 0x4f66a8u; recomp_jump(c, 0x4f66afu); return;
}

void fn_004f66af(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 004f66af LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x4f66afu; recomp_jump(c, 0x4f66b2u); return;
}

void fn_004f66b2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 004f66b2 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x4f66b2u; recomp_jump(c, 0x4f66b9u); return;
}

void fn_004f66b9(X86 *RECOMP_CTX c) {
    {   /* 004f66b9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4f66b9u; recomp_jump(c, 0x4f66bbu); return;
}

void fn_004f66bb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f66bb MOV ECX,EDI */
    c->eip = 0x4f66bbu; recomp_jump(c, 0x4f66bdu); return;
}

void fn_004f66bd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[3]));  /* 004f66bd MOV dword ptr [ESI + 0xc],EBX */
    c->eip = 0x4f66bdu; recomp_jump(c, 0x4f66c0u); return;
}

void fn_004f66c0(X86 *RECOMP_CTX c) {
    {   /* 004f66c0 CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f66c5u);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x4f66c0u; recomp_jump(c, 0x4f66c5u); return;
}

void fn_004f66c5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f66c5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f66c5u; recomp_jump(c, 0x4f66c8u); return;
}

void fn_004f66c8(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004f66c8 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4f66c8u; recomp_jump(c, 0x4f66ccu); return;
}

void fn_004f66cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f66cc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f66ccu; recomp_jump(c, 0x4f66cfu); return;
}

void fn_004f66cf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f66cf MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f66cfu; recomp_jump(c, 0x4f66d2u); return;
}

void fn_004f66d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f66d2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f66d2u; recomp_jump(c, 0x4f66d5u); return;
}

void fn_004f66d5(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f66d5 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f66d5u; recomp_jump(c, 0x4f66d7u); return;
}

void fn_004f66d7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f66d7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f66d7u; recomp_jump(c, 0x4f66dau); return;
}

void fn_004f66da(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f66da MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f66dau; recomp_jump(c, 0x4f66ddu); return;
}

void fn_004f66dd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f66dd MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f66ddu; recomp_jump(c, 0x4f66e0u); return;
}

void fn_004f66e0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1cu);  /* 004f66e0 LEA EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x4f66e0u; recomp_jump(c, 0x4f66e3u); return;
}

void fn_004f66e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f66e3 MOV ECX,EDI */
    c->eip = 0x4f66e3u; recomp_jump(c, 0x4f66e5u); return;
}

void fn_004f66e5(X86 *RECOMP_CTX c) {
    {   /* 004f66e5 CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f66eau);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x4f66e5u; recomp_jump(c, 0x4f66eau); return;
}

void fn_004f66ea(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f66ea MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f66eau; recomp_jump(c, 0x4f66edu); return;
}

void fn_004f66ed(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004f66ed MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4f66edu; recomp_jump(c, 0x4f66f1u); return;
}

void fn_004f66f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f66f1 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f66f1u; recomp_jump(c, 0x4f66f4u); return;
}

void fn_004f66f4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f66f4 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f66f4u; recomp_jump(c, 0x4f66f7u); return;
}

void fn_004f66f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f66f7 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f66f7u; recomp_jump(c, 0x4f66fau); return;
}

void fn_004f66fa(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f66fa MOV dword ptr [EAX],EAX */
    c->eip = 0x4f66fau; recomp_jump(c, 0x4f66fcu); return;
}

void fn_004f66fc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f66fc MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f66fcu; recomp_jump(c, 0x4f66ffu); return;
}

void fn_004f66ff(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f66ff MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f66ffu; recomp_jump(c, 0x4f6702u); return;
}

void fn_004f6702(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f6702 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f6702u; recomp_jump(c, 0x4f6705u); return;
}

void fn_004f6705(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x28u);  /* 004f6705 LEA EDI,dword ptr [ESI + 0x28] */
    c->eip = 0x4f6705u; recomp_jump(c, 0x4f6708u); return;
}

void fn_004f6708(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6708 MOV ECX,EDI */
    c->eip = 0x4f6708u; recomp_jump(c, 0x4f670au); return;
}

void fn_004f670a(X86 *RECOMP_CTX c) {
    {   /* 004f670a CALL 0x4ee5d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f670fu);
        recomp_call(c, 0x4ee5d0u);
    }
    c->eip = 0x4f670au; recomp_jump(c, 0x4f670fu); return;
}

void fn_004f670f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f670f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f670fu; recomp_jump(c, 0x4f6712u); return;
}

void fn_004f6712(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f6712 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f6712u; recomp_jump(c, 0x4f6716u); return;
}

void fn_004f6716(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6716 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6716u; recomp_jump(c, 0x4f6719u); return;
}

void fn_004f6719(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6719 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f6719u; recomp_jump(c, 0x4f671cu); return;
}

void fn_004f671c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f671c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f671cu; recomp_jump(c, 0x4f671fu); return;
}

void fn_004f671f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f671f MOV dword ptr [EAX],EAX */
    c->eip = 0x4f671fu; recomp_jump(c, 0x4f6721u); return;
}

void fn_004f6721(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6721 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6721u; recomp_jump(c, 0x4f6724u); return;
}

void fn_004f6724(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f6724 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f6724u; recomp_jump(c, 0x4f6727u); return;
}

void fn_004f6727(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f6727 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f6727u; recomp_jump(c, 0x4f672au); return;
}

void fn_004f672a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3cu);  /* 004f672a LEA EDI,dword ptr [ESI + 0x3c] */
    c->eip = 0x4f672au; recomp_jump(c, 0x4f672du); return;
}

void fn_004f672d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f672d MOV ECX,EDI */
    c->eip = 0x4f672du; recomp_jump(c, 0x4f672fu); return;
}

void fn_004f672f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x38u), (uint8_t)((uint8_t)c->r[3]));  /* 004f672f MOV byte ptr [ESI + 0x38],BL */
    c->eip = 0x4f672fu; recomp_jump(c, 0x4f6732u); return;
}

void fn_004f6732(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x39u), (uint8_t)((uint8_t)c->r[3]));  /* 004f6732 MOV byte ptr [ESI + 0x39],BL */
    c->eip = 0x4f6732u; recomp_jump(c, 0x4f6735u); return;
}

void fn_004f6735(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3au), (uint8_t)((uint8_t)c->r[3]));  /* 004f6735 MOV byte ptr [ESI + 0x3a],BL */
    c->eip = 0x4f6735u; recomp_jump(c, 0x4f6738u); return;
}

void fn_004f6738(X86 *RECOMP_CTX c) {
    {   /* 004f6738 CALL 0x4ee530 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f673du);
        recomp_call(c, 0x4ee530u);
    }
    c->eip = 0x4f6738u; recomp_jump(c, 0x4f673du); return;
}

void fn_004f673d(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f673d MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f673du; recomp_jump(c, 0x4f6740u); return;
}

void fn_004f6740(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004f6740 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4f6740u; recomp_jump(c, 0x4f6744u); return;
}

void fn_004f6744(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6744 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6744u; recomp_jump(c, 0x4f6747u); return;
}

void fn_004f6747(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6747 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f6747u; recomp_jump(c, 0x4f674au); return;
}

void fn_004f674a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f674a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f674au; recomp_jump(c, 0x4f674du); return;
}

void fn_004f674d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f674d MOV dword ptr [EAX],EAX */
    c->eip = 0x4f674du; recomp_jump(c, 0x4f674fu); return;
}

void fn_004f674f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f674f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f674fu; recomp_jump(c, 0x4f6752u); return;
}

void fn_004f6752(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f6752 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f6752u; recomp_jump(c, 0x4f6755u); return;
}

void fn_004f6755(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f6755 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f6755u; recomp_jump(c, 0x4f6758u); return;
}

void fn_004f6758(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 004f6758 LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x4f6758u; recomp_jump(c, 0x4f675bu); return;
}

void fn_004f675b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f675b MOV ECX,EDI */
    c->eip = 0x4f675bu; recomp_jump(c, 0x4f675du); return;
}

void fn_004f675d(X86 *RECOMP_CTX c) {
    {   /* 004f675d CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6762u);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x4f675du; recomp_jump(c, 0x4f6762u); return;
}

void fn_004f6762(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6762 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f6762u; recomp_jump(c, 0x4f6765u); return;
}

void fn_004f6765(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004f6765 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4f6765u; recomp_jump(c, 0x4f6769u); return;
}

void fn_004f6769(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6769 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6769u; recomp_jump(c, 0x4f676cu); return;
}

void fn_004f676c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f676c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f676cu; recomp_jump(c, 0x4f676fu); return;
}

void fn_004f676f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f676f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f676fu; recomp_jump(c, 0x4f6772u); return;
}

void fn_004f6772(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f6772 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f6772u; recomp_jump(c, 0x4f6774u); return;
}

void fn_004f6774(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6774 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6774u; recomp_jump(c, 0x4f6777u); return;
}

void fn_004f6777(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f6777 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f6777u; recomp_jump(c, 0x4f677au); return;
}

void fn_004f677a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f677a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f677au; recomp_jump(c, 0x4f677du); return;
}

void fn_004f677d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x54u);  /* 004f677d LEA EDI,dword ptr [ESI + 0x54] */
    c->eip = 0x4f677du; recomp_jump(c, 0x4f6780u); return;
}

void fn_004f6780(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6780 MOV ECX,EDI */
    c->eip = 0x4f6780u; recomp_jump(c, 0x4f6782u); return;
}

void fn_004f6782(X86 *RECOMP_CTX c) {
    {   /* 004f6782 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6787u);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x4f6782u; recomp_jump(c, 0x4f6787u); return;
}

void fn_004f6787(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6787 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f6787u; recomp_jump(c, 0x4f678au); return;
}

void fn_004f678a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f678a MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f678au; recomp_jump(c, 0x4f678eu); return;
}

void fn_004f678e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f678e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f678eu; recomp_jump(c, 0x4f6791u); return;
}

void fn_004f6791(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6791 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f6791u; recomp_jump(c, 0x4f6794u); return;
}

void fn_004f6794(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6794 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6794u; recomp_jump(c, 0x4f6797u); return;
}

void fn_004f6797(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f6797 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f6797u; recomp_jump(c, 0x4f6799u); return;
}

void fn_004f6799(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6799 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6799u; recomp_jump(c, 0x4f679cu); return;
}

void fn_004f679c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f679c MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f679cu; recomp_jump(c, 0x4f679fu); return;
}

void fn_004f679f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f679f MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f679fu; recomp_jump(c, 0x4f67a2u); return;
}

void fn_004f67a2(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x60u);  /* 004f67a2 LEA EDI,dword ptr [ESI + 0x60] */
    c->eip = 0x4f67a2u; recomp_jump(c, 0x4f67a5u); return;
}

void fn_004f67a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f67a5 MOV ECX,EDI */
    c->eip = 0x4f67a5u; recomp_jump(c, 0x4f67a7u); return;
}

void fn_004f67a7(X86 *RECOMP_CTX c) {
    {   /* 004f67a7 CALL 0x4ee490 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f67acu);
        recomp_call(c, 0x4ee490u);
    }
    c->eip = 0x4f67a7u; recomp_jump(c, 0x4f67acu); return;
}

void fn_004f67ac(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f67ac MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f67acu; recomp_jump(c, 0x4f67afu); return;
}

void fn_004f67af(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x1du), (uint8_t)(0x1u));  /* 004f67af MOV byte ptr [EAX + 0x1d],0x1 */
    c->eip = 0x4f67afu; recomp_jump(c, 0x4f67b3u); return;
}

void fn_004f67b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f67b3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f67b3u; recomp_jump(c, 0x4f67b6u); return;
}

void fn_004f67b6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f67b6 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f67b6u; recomp_jump(c, 0x4f67b9u); return;
}

void fn_004f67b9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f67b9 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f67b9u; recomp_jump(c, 0x4f67bcu); return;
}

void fn_004f67bc(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f67bc MOV dword ptr [EAX],EAX */
    c->eip = 0x4f67bcu; recomp_jump(c, 0x4f67beu); return;
}

void fn_004f67be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f67be MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f67beu; recomp_jump(c, 0x4f67c1u); return;
}

void fn_004f67c1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f67c1 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f67c1u; recomp_jump(c, 0x4f67c4u); return;
}

void fn_004f67c4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f67c4 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f67c4u; recomp_jump(c, 0x4f67c7u); return;
}

void fn_004f67c7(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x6cu);  /* 004f67c7 LEA EDI,dword ptr [ESI + 0x6c] */
    c->eip = 0x4f67c7u; recomp_jump(c, 0x4f67cau); return;
}

void fn_004f67ca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f67ca MOV ECX,EDI */
    c->eip = 0x4f67cau; recomp_jump(c, 0x4f67ccu); return;
}

void fn_004f67cc(X86 *RECOMP_CTX c) {
    {   /* 004f67cc CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f67d1u);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x4f67ccu; recomp_jump(c, 0x4f67d1u); return;
}

void fn_004f67d1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f67d1 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f67d1u; recomp_jump(c, 0x4f67d4u); return;
}

void fn_004f67d4(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f67d4 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f67d4u; recomp_jump(c, 0x4f67d8u); return;
}

void fn_004f67d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f67d8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f67d8u; recomp_jump(c, 0x4f67dbu); return;
}

void fn_004f67db(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f67db MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f67dbu; recomp_jump(c, 0x4f67deu); return;
}

void fn_004f67de(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f67de MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f67deu; recomp_jump(c, 0x4f67e1u); return;
}

void fn_004f67e1(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f67e1 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f67e1u; recomp_jump(c, 0x4f67e3u); return;
}

void fn_004f67e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f67e3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f67e3u; recomp_jump(c, 0x4f67e6u); return;
}

void fn_004f67e6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f67e6 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f67e6u; recomp_jump(c, 0x4f67e9u); return;
}

void fn_004f67e9(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f67e9 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f67e9u; recomp_jump(c, 0x4f67ecu); return;
}

void fn_004f67ec(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x78u);  /* 004f67ec LEA EDI,dword ptr [ESI + 0x78] */
    c->eip = 0x4f67ecu; recomp_jump(c, 0x4f67efu); return;
}

void fn_004f67ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f67ef MOV ECX,EDI */
    c->eip = 0x4f67efu; recomp_jump(c, 0x4f67f1u); return;
}

void fn_004f67f1(X86 *RECOMP_CTX c) {
    {   /* 004f67f1 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f67f6u);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x4f67f1u; recomp_jump(c, 0x4f67f6u); return;
}

void fn_004f67f6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f67f6 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f67f6u; recomp_jump(c, 0x4f67f9u); return;
}

void fn_004f67f9(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f67f9 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f67f9u; recomp_jump(c, 0x4f67fdu); return;
}

void fn_004f67fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f67fd MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f67fdu; recomp_jump(c, 0x4f6800u); return;
}

void fn_004f6800(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6800 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f6800u; recomp_jump(c, 0x4f6803u); return;
}

void fn_004f6803(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6803 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6803u; recomp_jump(c, 0x4f6806u); return;
}

void fn_004f6806(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f6806 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f6806u; recomp_jump(c, 0x4f6808u); return;
}

void fn_004f6808(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6808 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6808u; recomp_jump(c, 0x4f680bu); return;
}

void fn_004f680b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f680b MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f680bu; recomp_jump(c, 0x4f680eu); return;
}

void fn_004f680e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f680e MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f680eu; recomp_jump(c, 0x4f6811u); return;
}

void fn_004f6811(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x84u);  /* 004f6811 LEA EDI,dword ptr [ESI + 0x84] */
    c->eip = 0x4f6811u; recomp_jump(c, 0x4f6817u); return;
}

void fn_004f6817(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6817 MOV ECX,EDI */
    c->eip = 0x4f6817u; recomp_jump(c, 0x4f6819u); return;
}

void fn_004f6819(X86 *RECOMP_CTX c) {
    {   /* 004f6819 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f681eu);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x4f6819u; recomp_jump(c, 0x4f681eu); return;
}

void fn_004f681e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f681e MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f681eu; recomp_jump(c, 0x4f6821u); return;
}

void fn_004f6821(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f6821 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f6821u; recomp_jump(c, 0x4f6825u); return;
}

void fn_004f6825(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6825 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6825u; recomp_jump(c, 0x4f6828u); return;
}

void fn_004f6828(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6828 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f6828u; recomp_jump(c, 0x4f682bu); return;
}

void fn_004f682b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f682b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f682bu; recomp_jump(c, 0x4f682eu); return;
}

void fn_004f682e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f682e MOV dword ptr [EAX],EAX */
    c->eip = 0x4f682eu; recomp_jump(c, 0x4f6830u); return;
}

void fn_004f6830(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6830 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6830u; recomp_jump(c, 0x4f6833u); return;
}

void fn_004f6833(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f6833 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f6833u; recomp_jump(c, 0x4f6836u); return;
}

void fn_004f6836(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f6836 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f6836u; recomp_jump(c, 0x4f6839u); return;
}

void fn_004f6839(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x90u);  /* 004f6839 LEA EDI,dword ptr [ESI + 0x90] */
    c->eip = 0x4f6839u; recomp_jump(c, 0x4f683fu); return;
}

void fn_004f683f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f683f MOV ECX,EDI */
    c->eip = 0x4f683fu; recomp_jump(c, 0x4f6841u); return;
}

void fn_004f6841(X86 *RECOMP_CTX c) {
    {   /* 004f6841 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6846u);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x4f6841u; recomp_jump(c, 0x4f6846u); return;
}

void fn_004f6846(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6846 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f6846u; recomp_jump(c, 0x4f6849u); return;
}

void fn_004f6849(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f6849 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f6849u; recomp_jump(c, 0x4f684du); return;
}

void fn_004f684d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f684d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f684du; recomp_jump(c, 0x4f6850u); return;
}

void fn_004f6850(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6850 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f6850u; recomp_jump(c, 0x4f6853u); return;
}

void fn_004f6853(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6853 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6853u; recomp_jump(c, 0x4f6856u); return;
}

void fn_004f6856(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f6856 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f6856u; recomp_jump(c, 0x4f6858u); return;
}

void fn_004f6858(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6858 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6858u; recomp_jump(c, 0x4f685bu); return;
}

void fn_004f685b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f685b MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f685bu; recomp_jump(c, 0x4f685eu); return;
}

void fn_004f685e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f685e MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f685eu; recomp_jump(c, 0x4f6861u); return;
}

void fn_004f6861(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x9cu);  /* 004f6861 LEA EDI,dword ptr [ESI + 0x9c] */
    c->eip = 0x4f6861u; recomp_jump(c, 0x4f6867u); return;
}

void fn_004f6867(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6867 MOV ECX,EDI */
    c->eip = 0x4f6867u; recomp_jump(c, 0x4f6869u); return;
}

void fn_004f6869(X86 *RECOMP_CTX c) {
    {   /* 004f6869 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f686eu);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x4f6869u; recomp_jump(c, 0x4f686eu); return;
}

void fn_004f686e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f686e MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f686eu; recomp_jump(c, 0x4f6871u); return;
}

void fn_004f6871(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f6871 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f6871u; recomp_jump(c, 0x4f6875u); return;
}

void fn_004f6875(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6875 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6875u; recomp_jump(c, 0x4f6878u); return;
}

void fn_004f6878(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6878 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f6878u; recomp_jump(c, 0x4f687bu); return;
}

void fn_004f687b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f687b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f687bu; recomp_jump(c, 0x4f687eu); return;
}

void fn_004f687e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f687e MOV dword ptr [EAX],EAX */
    c->eip = 0x4f687eu; recomp_jump(c, 0x4f6880u); return;
}

void fn_004f6880(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6880 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6880u; recomp_jump(c, 0x4f6883u); return;
}

void fn_004f6883(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f6883 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f6883u; recomp_jump(c, 0x4f6886u); return;
}

void fn_004f6886(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f6886 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f6886u; recomp_jump(c, 0x4f6889u); return;
}

void fn_004f6889(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xa8u);  /* 004f6889 LEA EDI,dword ptr [ESI + 0xa8] */
    c->eip = 0x4f6889u; recomp_jump(c, 0x4f688fu); return;
}

void fn_004f688f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f688f MOV ECX,EDI */
    c->eip = 0x4f688fu; recomp_jump(c, 0x4f6891u); return;
}

void fn_004f6891(X86 *RECOMP_CTX c) {
    {   /* 004f6891 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6896u);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x4f6891u; recomp_jump(c, 0x4f6896u); return;
}

void fn_004f6896(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6896 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f6896u; recomp_jump(c, 0x4f6899u); return;
}

void fn_004f6899(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f6899 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f6899u; recomp_jump(c, 0x4f689du); return;
}

void fn_004f689d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f689d MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f689du; recomp_jump(c, 0x4f68a0u); return;
}

void fn_004f68a0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f68a0 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f68a0u; recomp_jump(c, 0x4f68a3u); return;
}

void fn_004f68a3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f68a3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f68a3u; recomp_jump(c, 0x4f68a6u); return;
}

void fn_004f68a6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f68a6 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f68a6u; recomp_jump(c, 0x4f68a8u); return;
}

void fn_004f68a8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f68a8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f68a8u; recomp_jump(c, 0x4f68abu); return;
}

void fn_004f68ab(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f68ab MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f68abu; recomp_jump(c, 0x4f68aeu); return;
}

void fn_004f68ae(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f68ae MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f68aeu; recomp_jump(c, 0x4f68b1u); return;
}

void fn_004f68b1(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xb4u);  /* 004f68b1 LEA EDI,dword ptr [ESI + 0xb4] */
    c->eip = 0x4f68b1u; recomp_jump(c, 0x4f68b7u); return;
}

void fn_004f68b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f68b7 MOV ECX,EDI */
    c->eip = 0x4f68b7u; recomp_jump(c, 0x4f68b9u); return;
}

void fn_004f68b9(X86 *RECOMP_CTX c) {
    {   /* 004f68b9 CALL 0x46b750 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f68beu);
        recomp_call(c, 0x46b750u);
    }
    c->eip = 0x4f68b9u; recomp_jump(c, 0x4f68beu); return;
}

void fn_004f68be(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f68be MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f68beu; recomp_jump(c, 0x4f68c1u); return;
}

void fn_004f68c1(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f68c1 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f68c1u; recomp_jump(c, 0x4f68c5u); return;
}

void fn_004f68c5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f68c5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f68c5u; recomp_jump(c, 0x4f68c8u); return;
}

void fn_004f68c8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f68c8 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f68c8u; recomp_jump(c, 0x4f68cbu); return;
}

void fn_004f68cb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f68cb MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f68cbu; recomp_jump(c, 0x4f68ceu); return;
}

void fn_004f68ce(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f68ce MOV dword ptr [EAX],EAX */
    c->eip = 0x4f68ceu; recomp_jump(c, 0x4f68d0u); return;
}

void fn_004f68d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f68d0 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f68d0u; recomp_jump(c, 0x4f68d3u); return;
}

void fn_004f68d3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f68d3 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f68d3u; recomp_jump(c, 0x4f68d6u); return;
}

void fn_004f68d6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f68d6 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f68d6u; recomp_jump(c, 0x4f68d9u); return;
}

void fn_004f68d9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xc0u);  /* 004f68d9 LEA EDI,dword ptr [ESI + 0xc0] */
    c->eip = 0x4f68d9u; recomp_jump(c, 0x4f68dfu); return;
}

void fn_004f68df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f68df MOV ECX,EDI */
    c->eip = 0x4f68dfu; recomp_jump(c, 0x4f68e1u); return;
}

void fn_004f68e1(X86 *RECOMP_CTX c) {
    {   /* 004f68e1 CALL 0x4ee530 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f68e6u);
        recomp_call(c, 0x4ee530u);
    }
    c->eip = 0x4f68e1u; recomp_jump(c, 0x4f68e6u); return;
}

void fn_004f68e6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f68e6 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f68e6u; recomp_jump(c, 0x4f68e9u); return;
}

void fn_004f68e9(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 004f68e9 MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x4f68e9u; recomp_jump(c, 0x4f68edu); return;
}

void fn_004f68ed(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f68ed MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f68edu; recomp_jump(c, 0x4f68f0u); return;
}

void fn_004f68f0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f68f0 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f68f0u; recomp_jump(c, 0x4f68f3u); return;
}

void fn_004f68f3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f68f3 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f68f3u; recomp_jump(c, 0x4f68f6u); return;
}

void fn_004f68f6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f68f6 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f68f6u; recomp_jump(c, 0x4f68f8u); return;
}

void fn_004f68f8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f68f8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f68f8u; recomp_jump(c, 0x4f68fbu); return;
}

void fn_004f68fb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f68fb MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f68fbu; recomp_jump(c, 0x4f68feu); return;
}

void fn_004f68fe(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f68fe MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f68feu; recomp_jump(c, 0x4f6901u); return;
}

void fn_004f6901(X86 *RECOMP_CTX c) {
    {   /* 004f6901 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4f6901u; recomp_jump(c, 0x4f6904u); return;
}

void fn_004f6904(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xd8u);  /* 004f6904 LEA EDI,dword ptr [ESI + 0xd8] */
    c->eip = 0x4f6904u; recomp_jump(c, 0x4f690au); return;
}

void fn_004f690a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f690a MOV ECX,EDI */
    c->eip = 0x4f690au; recomp_jump(c, 0x4f690cu); return;
}

void fn_004f690c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 004f690c MOV dword ptr [ESI + 0xcc],EBX */
    c->eip = 0x4f690cu; recomp_jump(c, 0x4f6912u); return;
}

void fn_004f6912(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 004f6912 MOV dword ptr [ESI + 0xd0],EAX */
    c->eip = 0x4f6912u; recomp_jump(c, 0x4f6918u); return;
}

void fn_004f6918(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[0]));  /* 004f6918 MOV dword ptr [ESI + 0xd4],EAX */
    c->eip = 0x4f6918u; recomp_jump(c, 0x4f691eu); return;
}

void fn_004f691e(X86 *RECOMP_CTX c) {
    {   /* 004f691e CALL 0x4055f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6923u);
        recomp_call(c, 0x4055f0u);
    }
    c->eip = 0x4f691eu; recomp_jump(c, 0x4f6923u); return;
}

void fn_004f6923(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6923 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f6923u; recomp_jump(c, 0x4f6926u); return;
}

void fn_004f6926(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xe4u);  /* 004f6926 LEA EAX,dword ptr [ESI + 0xe4] */
    c->eip = 0x4f6926u; recomp_jump(c, 0x4f692cu); return;
}

void fn_004f692c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f692c MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f692cu; recomp_jump(c, 0x4f692fu); return;
}

void fn_004f692f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004f692f MOV EDI,EAX */
    c->eip = 0x4f692fu; recomp_jump(c, 0x4f6931u); return;
}

void fn_004f6931(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004f6931 MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x4f6931u; recomp_jump(c, 0x4f6938u); return;
}

void fn_004f6938(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6938 MOV ECX,EDI */
    c->eip = 0x4f6938u; recomp_jump(c, 0x4f693au); return;
}

void fn_004f693a(X86 *RECOMP_CTX c) {
    {   /* 004f693a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6940u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f693au; recomp_jump(c, 0x4f6940u); return;
}

void fn_004f6940(X86 *RECOMP_CTX c) {
    {   /* 004f6940 ADD EDI,0x1c */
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
    c->eip = 0x4f6940u; recomp_jump(c, 0x4f6943u); return;
}

void fn_004f6943(X86 *RECOMP_CTX c) {
    {   /* 004f6943 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x4f6943u; recomp_jump(c, 0x4f6947u); return;
}

void fn_004f6947(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4f6947u; recomp_jump(c, 0x4f6938u); return; }  /* 004f6947 JNE 0x4f6938 */
    c->eip = 0x4f6947u; recomp_jump(c, 0x4f6949u); return;
}

void fn_004f6949(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x11cu);  /* 004f6949 LEA EDI,dword ptr [ESI + 0x11c] */
    c->eip = 0x4f6949u; recomp_jump(c, 0x4f694fu); return;
}

void fn_004f694f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 004f694f MOV dword ptr [EBP + -0x4],0x3 */
    c->eip = 0x4f694fu; recomp_jump(c, 0x4f6956u); return;
}

void fn_004f6956(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6956 MOV ECX,EDI */
    c->eip = 0x4f6956u; recomp_jump(c, 0x4f6958u); return;
}

void fn_004f6958(X86 *RECOMP_CTX c) {
    {   /* 004f6958 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f695eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6958u; recomp_jump(c, 0x4f695eu); return;
}

void fn_004f695e(X86 *RECOMP_CTX c) {
    {   /* 004f695e ADD EDI,0x1c */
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
    c->eip = 0x4f695eu; recomp_jump(c, 0x4f6961u); return;
}

void fn_004f6961(X86 *RECOMP_CTX c) {
    {   /* 004f6961 SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x4f6961u; recomp_jump(c, 0x4f6965u); return;
}

void fn_004f6965(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4f6965u; recomp_jump(c, 0x4f6956u); return; }  /* 004f6965 JNE 0x4f6956 */
    c->eip = 0x4f6965u; recomp_jump(c, 0x4f6967u); return;
}

void fn_004f6967(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x170u);  /* 004f6967 LEA EDI,dword ptr [ESI + 0x170] */
    c->eip = 0x4f6967u; recomp_jump(c, 0x4f696du); return;
}

void fn_004f696d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 004f696d MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x4f696du; recomp_jump(c, 0x4f6974u); return;
}

void fn_004f6974(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6974 MOV ECX,EDI */
    c->eip = 0x4f6974u; recomp_jump(c, 0x4f6976u); return;
}

void fn_004f6976(X86 *RECOMP_CTX c) {
    {   /* 004f6976 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f697cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6976u; recomp_jump(c, 0x4f697cu); return;
}

void fn_004f697c(X86 *RECOMP_CTX c) {
    {   /* 004f697c ADD EDI,0x1c */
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
    c->eip = 0x4f697cu; recomp_jump(c, 0x4f697fu); return;
}

void fn_004f697f(X86 *RECOMP_CTX c) {
    {   /* 004f697f SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x4f697fu; recomp_jump(c, 0x4f6983u); return;
}

void fn_004f6983(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4f6983u; recomp_jump(c, 0x4f6974u); return; }  /* 004f6983 JNE 0x4f6974 */
    c->eip = 0x4f6983u; recomp_jump(c, 0x4f6985u); return;
}

void fn_004f6985(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b0u), (uint32_t)(0x6u));  /* 004f6985 MOV dword ptr [ESI + 0x1b0],0x6 */
    c->eip = 0x4f6985u; recomp_jump(c, 0x4f698fu); return;
}

void fn_004f698f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b4u), (uint32_t)(c->r[3]));  /* 004f698f MOV dword ptr [ESI + 0x1b4],EBX */
    c->eip = 0x4f698fu; recomp_jump(c, 0x4f6995u); return;
}

void fn_004f6995(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b8u), (uint32_t)(c->r[3]));  /* 004f6995 MOV dword ptr [ESI + 0x1b8],EBX */
    c->eip = 0x4f6995u; recomp_jump(c, 0x4f699bu); return;
}

void fn_004f699b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[3]));  /* 004f699b MOV dword ptr [ESI + 0x1bc],EBX */
    c->eip = 0x4f699bu; recomp_jump(c, 0x4f69a1u); return;
}

void fn_004f69a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ccu), (uint32_t)(c->r[3]));  /* 004f69a1 MOV dword ptr [ESI + 0x1cc],EBX */
    c->eip = 0x4f69a1u; recomp_jump(c, 0x4f69a7u); return;
}

void fn_004f69a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c0u), (uint32_t)(c->r[3]));  /* 004f69a7 MOV dword ptr [ESI + 0x1c0],EBX */
    c->eip = 0x4f69a7u; recomp_jump(c, 0x4f69adu); return;
}

void fn_004f69ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[3]));  /* 004f69ad MOV dword ptr [ESI + 0x1d0],EBX */
    c->eip = 0x4f69adu; recomp_jump(c, 0x4f69b3u); return;
}

void fn_004f69b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c4u), (uint32_t)(c->r[3]));  /* 004f69b3 MOV dword ptr [ESI + 0x1c4],EBX */
    c->eip = 0x4f69b3u; recomp_jump(c, 0x4f69b9u); return;
}

void fn_004f69b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d4u), (uint32_t)(c->r[3]));  /* 004f69b9 MOV dword ptr [ESI + 0x1d4],EBX */
    c->eip = 0x4f69b9u; recomp_jump(c, 0x4f69bfu); return;
}

void fn_004f69bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[3]));  /* 004f69bf MOV dword ptr [ESI + 0x1c8],EBX */
    c->eip = 0x4f69bfu; recomp_jump(c, 0x4f69c5u); return;
}

void fn_004f69c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d8u), (uint32_t)(c->r[3]));  /* 004f69c5 MOV dword ptr [ESI + 0x1d8],EBX */
    c->eip = 0x4f69c5u; recomp_jump(c, 0x4f69cbu); return;
}

void fn_004f69cb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x1ccu);  /* 004f69cb LEA EAX,dword ptr [ESI + 0x1cc] */
    c->eip = 0x4f69cbu; recomp_jump(c, 0x4f69d1u); return;
}

void fn_004f69d1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 004f69d1 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x4f69d1u; recomp_jump(c, 0x4f69d4u); return;
}

void fn_004f69d4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 004f69d4 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x4f69d4u; recomp_jump(c, 0x4f69d7u); return;
}

void fn_004f69d7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 004f69d7 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x4f69d7u; recomp_jump(c, 0x4f69dau); return;
}

void fn_004f69da(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 004f69da MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x4f69dau; recomp_jump(c, 0x4f69ddu); return;
}

void fn_004f69dd(X86 *RECOMP_CTX c) {
    {   /* 004f69dd ADD EAX,0x10 */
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
    c->eip = 0x4f69ddu; recomp_jump(c, 0x4f69e0u); return;
}

void fn_004f69e0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[3]));  /* 004f69e0 MOV dword ptr [EAX + 0x10],EBX */
    c->eip = 0x4f69e0u; recomp_jump(c, 0x4f69e3u); return;
}

void fn_004f69e3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[3]));  /* 004f69e3 MOV dword ptr [EAX + 0x14],EBX */
    c->eip = 0x4f69e3u; recomp_jump(c, 0x4f69e6u); return;
}

void fn_004f69e6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 004f69e6 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x4f69e6u; recomp_jump(c, 0x4f69e9u); return;
}

void fn_004f69e9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 004f69e9 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x4f69e9u; recomp_jump(c, 0x4f69ecu); return;
}

void fn_004f69ec(X86 *RECOMP_CTX c) {
    {   /* 004f69ec ADD EAX,0x10 */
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
    c->eip = 0x4f69ecu; recomp_jump(c, 0x4f69efu); return;
}

void fn_004f69ef(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 004f69ef MOV EAX,0x3f800000 */
    c->eip = 0x4f69efu; recomp_jump(c, 0x4f69f4u); return;
}

void fn_004f69f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[0]));  /* 004f69f4 MOV dword ptr [ESI + 0x1f8],EAX */
    c->eip = 0x4f69f4u; recomp_jump(c, 0x4f69fau); return;
}

void fn_004f69fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[0]));  /* 004f69fa MOV dword ptr [ESI + 0x1e4],EAX */
    c->eip = 0x4f69fau; recomp_jump(c, 0x4f6a00u); return;
}

void fn_004f6a00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1d0u), (uint32_t)(c->r[0]));  /* 004f6a00 MOV dword ptr [ESI + 0x1d0],EAX */
    c->eip = 0x4f6a00u; recomp_jump(c, 0x4f6a06u); return;
}

void fn_004f6a06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1bcu), (uint32_t)(c->r[0]));  /* 004f6a06 MOV dword ptr [ESI + 0x1bc],EAX */
    c->eip = 0x4f6a06u; recomp_jump(c, 0x4f6a0cu); return;
}

void fn_004f6a0c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x42480000u;  /* 004f6a0c MOV EAX,0x42480000 */
    c->eip = 0x4f6a0cu; recomp_jump(c, 0x4f6a11u); return;
}

void fn_004f6a11(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x20cu);  /* 004f6a11 LEA EDI,dword ptr [ESI + 0x20c] */
    c->eip = 0x4f6a11u; recomp_jump(c, 0x4f6a17u); return;
}

void fn_004f6a17(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6a17 MOV ECX,EDI */
    c->eip = 0x4f6a17u; recomp_jump(c, 0x4f6a19u); return;
}

void fn_004f6a19(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1fcu), (uint8_t)((uint8_t)c->r[3]));  /* 004f6a19 MOV byte ptr [ESI + 0x1fc],BL */
    c->eip = 0x4f6a19u; recomp_jump(c, 0x4f6a1fu); return;
}

void fn_004f6a1f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1fdu), (uint8_t)((uint8_t)c->r[3]));  /* 004f6a1f MOV byte ptr [ESI + 0x1fd],BL */
    c->eip = 0x4f6a1fu; recomp_jump(c, 0x4f6a25u); return;
}

void fn_004f6a25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x200u), (uint32_t)(c->r[0]));  /* 004f6a25 MOV dword ptr [ESI + 0x200],EAX */
    c->eip = 0x4f6a25u; recomp_jump(c, 0x4f6a2bu); return;
}

void fn_004f6a2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x204u), (uint32_t)(0x43960000u));  /* 004f6a2b MOV dword ptr [ESI + 0x204],0x43960000 */
    c->eip = 0x4f6a2bu; recomp_jump(c, 0x4f6a35u); return;
}

void fn_004f6a35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x208u), (uint32_t)(c->r[0]));  /* 004f6a35 MOV dword ptr [ESI + 0x208],EAX */
    c->eip = 0x4f6a35u; recomp_jump(c, 0x4f6a3bu); return;
}

void fn_004f6a3b(X86 *RECOMP_CTX c) {
    {   /* 004f6a3b CALL 0x4ee150 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6a40u);
        recomp_call(c, 0x4ee150u);
    }
    c->eip = 0x4f6a3bu; recomp_jump(c, 0x4f6a40u); return;
}

void fn_004f6a40(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6a40 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f6a40u; recomp_jump(c, 0x4f6a43u); return;
}

void fn_004f6a43(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f6a43 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f6a43u; recomp_jump(c, 0x4f6a46u); return;
}

void fn_004f6a46(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x21cu);  /* 004f6a46 LEA EDI,dword ptr [ESI + 0x21c] */
    c->eip = 0x4f6a46u; recomp_jump(c, 0x4f6a4cu); return;
}

void fn_004f6a4c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6a4c MOV ECX,EDI */
    c->eip = 0x4f6a4cu; recomp_jump(c, 0x4f6a4eu); return;
}

void fn_004f6a4e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x218u), (uint32_t)(c->r[3]));  /* 004f6a4e MOV dword ptr [ESI + 0x218],EBX */
    c->eip = 0x4f6a4eu; recomp_jump(c, 0x4f6a54u); return;
}

void fn_004f6a54(X86 *RECOMP_CTX c) {
    {   /* 004f6a54 CALL 0x44dbc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6a59u);
        recomp_call(c, 0x44dbc0u);
    }
    c->eip = 0x4f6a54u; recomp_jump(c, 0x4f6a59u); return;
}

void fn_004f6a59(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6a59 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x4f6a59u; recomp_jump(c, 0x4f6a5cu); return;
}

void fn_004f6a5c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 004f6a5c MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x4f6a5cu; recomp_jump(c, 0x4f6a60u); return;
}

void fn_004f6a60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6a60 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6a60u; recomp_jump(c, 0x4f6a63u); return;
}

void fn_004f6a63(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 004f6a63 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x4f6a63u; recomp_jump(c, 0x4f6a66u); return;
}

void fn_004f6a66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6a66 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6a66u; recomp_jump(c, 0x4f6a69u); return;
}

void fn_004f6a69(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 004f6a69 MOV dword ptr [EAX],EAX */
    c->eip = 0x4f6a69u; recomp_jump(c, 0x4f6a6bu); return;
}

void fn_004f6a6b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 004f6a6b MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x4f6a6bu; recomp_jump(c, 0x4f6a6eu); return;
}

void fn_004f6a6e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 004f6a6e MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x4f6a6eu; recomp_jump(c, 0x4f6a71u); return;
}

void fn_004f6a71(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 004f6a71 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x4f6a71u; recomp_jump(c, 0x4f6a74u); return;
}

void fn_004f6a74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x23cu);  /* 004f6a74 LEA ECX,dword ptr [ESI + 0x23c] */
    c->eip = 0x4f6a74u; recomp_jump(c, 0x4f6a7au); return;
}

void fn_004f6a7a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x228u), (uint8_t)((uint8_t)c->r[3]));  /* 004f6a7a MOV byte ptr [ESI + 0x228],BL */
    c->eip = 0x4f6a7au; recomp_jump(c, 0x4f6a80u); return;
}

void fn_004f6a80(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[3]));  /* 004f6a80 MOV dword ptr [ESI + 0x22c],EBX */
    c->eip = 0x4f6a80u; recomp_jump(c, 0x4f6a86u); return;
}

void fn_004f6a86(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x230u), (uint16_t)((uint16_t)c->r[3]));  /* 004f6a86 MOV word ptr [ESI + 0x230],BX */
    c->eip = 0x4f6a86u; recomp_jump(c, 0x4f6a8du); return;
}

void fn_004f6a8d(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x232u), (uint16_t)((uint16_t)c->r[3]));  /* 004f6a8d MOV word ptr [ESI + 0x232],BX */
    c->eip = 0x4f6a8du; recomp_jump(c, 0x4f6a94u); return;
}

void fn_004f6a94(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x234u), (uint8_t)((uint8_t)c->r[3]));  /* 004f6a94 MOV byte ptr [ESI + 0x234],BL */
    c->eip = 0x4f6a94u; recomp_jump(c, 0x4f6a9au); return;
}

void fn_004f6a9a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[3]));  /* 004f6a9a MOV dword ptr [ESI + 0x238],EBX */
    c->eip = 0x4f6a9au; recomp_jump(c, 0x4f6aa0u); return;
}

void fn_004f6aa0(X86 *RECOMP_CTX c) {
    {   /* 004f6aa0 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6aa6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6aa0u; recomp_jump(c, 0x4f6aa6u); return;
}

void fn_004f6aa6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x258u), (uint8_t)((uint8_t)c->r[3]));  /* 004f6aa6 MOV byte ptr [ESI + 0x258],BL */
    c->eip = 0x4f6aa6u; recomp_jump(c, 0x4f6aacu); return;
}

void fn_004f6aac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(0x3f800000u));  /* 004f6aac MOV dword ptr [ESI + 0x25c],0x3f800000 */
    c->eip = 0x4f6aacu; recomp_jump(c, 0x4f6ab6u); return;
}

void fn_004f6ab6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[3]));  /* 004f6ab6 MOV dword ptr [ESI + 0x260],EBX */
    c->eip = 0x4f6ab6u; recomp_jump(c, 0x4f6abcu); return;
}

void fn_004f6abc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[3]));  /* 004f6abc MOV dword ptr [ESI + 0x264],EBX */
    c->eip = 0x4f6abcu; recomp_jump(c, 0x4f6ac2u); return;
}

void fn_004f6ac2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[3]));  /* 004f6ac2 MOV dword ptr [ESI + 0x268],EBX */
    c->eip = 0x4f6ac2u; recomp_jump(c, 0x4f6ac8u); return;
}

void fn_004f6ac8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x26cu), (uint32_t)(0x43160000u));  /* 004f6ac8 MOV dword ptr [ESI + 0x26c],0x43160000 */
    c->eip = 0x4f6ac8u; recomp_jump(c, 0x4f6ad2u); return;
}

void fn_004f6ad2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x270u), (uint32_t)(c->r[3]));  /* 004f6ad2 MOV dword ptr [ESI + 0x270],EBX */
    c->eip = 0x4f6ad2u; recomp_jump(c, 0x4f6ad8u); return;
}

void fn_004f6ad8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[3]));  /* 004f6ad8 MOV dword ptr [ESI + 0x274],EBX */
    c->eip = 0x4f6ad8u; recomp_jump(c, 0x4f6adeu); return;
}

void fn_004f6ade(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[3]));  /* 004f6ade MOV dword ptr [ESI + 0x278],EBX */
    c->eip = 0x4f6adeu; recomp_jump(c, 0x4f6ae4u); return;
}

void fn_004f6ae4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x27cu), (uint32_t)(c->r[3]));  /* 004f6ae4 MOV dword ptr [ESI + 0x27c],EBX */
    c->eip = 0x4f6ae4u; recomp_jump(c, 0x4f6aeau); return;
}

void fn_004f6aea(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x280u), (uint8_t)((uint8_t)c->r[3]));  /* 004f6aea MOV byte ptr [ESI + 0x280],BL */
    c->eip = 0x4f6aeau; recomp_jump(c, 0x4f6af0u); return;
}

void fn_004f6af0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x284u), (uint32_t)(0x41f00000u));  /* 004f6af0 MOV dword ptr [ESI + 0x284],0x41f00000 */
    c->eip = 0x4f6af0u; recomp_jump(c, 0x4f6afau); return;
}

void fn_004f6afa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x288u), (uint32_t)(0x40a00000u));  /* 004f6afa MOV dword ptr [ESI + 0x288],0x40a00000 */
    c->eip = 0x4f6afau; recomp_jump(c, 0x4f6b04u); return;
}

void fn_004f6b04(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28cu), (uint32_t)(0x42c80000u));  /* 004f6b04 MOV dword ptr [ESI + 0x28c],0x42c80000 */
    c->eip = 0x4f6b04u; recomp_jump(c, 0x4f6b0eu); return;
}

void fn_004f6b0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x290u), (uint32_t)(c->r[3]));  /* 004f6b0e MOV dword ptr [ESI + 0x290],EBX */
    c->eip = 0x4f6b0eu; recomp_jump(c, 0x4f6b14u); return;
}

void fn_004f6b14(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x294u), (uint32_t)(0x41300000u));  /* 004f6b14 MOV dword ptr [ESI + 0x294],0x41300000 */
    c->eip = 0x4f6b14u; recomp_jump(c, 0x4f6b1eu); return;
}

void fn_004f6b1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x298u), (uint32_t)(0x41800000u));  /* 004f6b1e MOV dword ptr [ESI + 0x298],0x41800000 */
    c->eip = 0x4f6b1eu; recomp_jump(c, 0x4f6b28u); return;
}

void fn_004f6b28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x29cu), (uint32_t)(0x40e00000u));  /* 004f6b28 MOV dword ptr [ESI + 0x29c],0x40e00000 */
    c->eip = 0x4f6b28u; recomp_jump(c, 0x4f6b32u); return;
}

void fn_004f6b32(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2a0u), (uint8_t)((uint8_t)c->r[3]));  /* 004f6b32 MOV byte ptr [ESI + 0x2a0],BL */
    c->eip = 0x4f6b32u; recomp_jump(c, 0x4f6b38u); return;
}

void fn_004f6b38(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a4u), (uint32_t)(c->r[3]));  /* 004f6b38 MOV dword ptr [ESI + 0x2a4],EBX */
    c->eip = 0x4f6b38u; recomp_jump(c, 0x4f6b3eu); return;
}

void fn_004f6b3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(c->r[3]));  /* 004f6b3e MOV dword ptr [ESI + 0x2a8],EBX */
    c->eip = 0x4f6b3eu; recomp_jump(c, 0x4f6b44u); return;
}

void fn_004f6b44(X86 *RECOMP_CTX c) {
    c->r[0] = 0x44000000u;  /* 004f6b44 MOV EAX,0x44000000 */
    c->eip = 0x4f6b44u; recomp_jump(c, 0x4f6b49u); return;
}

void fn_004f6b49(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2b4u);  /* 004f6b49 LEA EDI,dword ptr [ESI + 0x2b4] */
    c->eip = 0x4f6b49u; recomp_jump(c, 0x4f6b4fu); return;
}

void fn_004f6b4f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6b4f MOV ECX,EDI */
    c->eip = 0x4f6b4fu; recomp_jump(c, 0x4f6b51u); return;
}

void fn_004f6b51(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(c->r[0]));  /* 004f6b51 MOV dword ptr [ESI + 0x2ac],EAX */
    c->eip = 0x4f6b51u; recomp_jump(c, 0x4f6b57u); return;
}

void fn_004f6b57(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b0u), (uint32_t)(c->r[0]));  /* 004f6b57 MOV dword ptr [ESI + 0x2b0],EAX */
    c->eip = 0x4f6b57u; recomp_jump(c, 0x4f6b5du); return;
}

void fn_004f6b5d(X86 *RECOMP_CTX c) {
    {   /* 004f6b5d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6b63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6b5du; recomp_jump(c, 0x4f6b63u); return;
}

void fn_004f6b63(X86 *RECOMP_CTX c) {
    {   /* 004f6b63 PUSH 0x880170 */
        uint32_t v_ = 0x880170u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6b63u; recomp_jump(c, 0x4f6b68u); return;
}

void fn_004f6b68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe4u);  /* 004f6b68 LEA ECX,dword ptr [ESI + 0xe4] */
    c->eip = 0x4f6b68u; recomp_jump(c, 0x4f6b6eu); return;
}

void fn_004f6b6e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d0u), (uint8_t)((uint8_t)c->r[3]));  /* 004f6b6e MOV byte ptr [ESI + 0x2d0],BL */
    c->eip = 0x4f6b6eu; recomp_jump(c, 0x4f6b74u); return;
}

void fn_004f6b74(X86 *RECOMP_CTX c) {
    {   /* 004f6b74 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6b7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6b74u; recomp_jump(c, 0x4f6b7au); return;
}

void fn_004f6b7a(X86 *RECOMP_CTX c) {
    {   /* 004f6b7a PUSH 0x880170 */
        uint32_t v_ = 0x880170u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6b7au; recomp_jump(c, 0x4f6b7fu); return;
}

void fn_004f6b7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x100u);  /* 004f6b7f LEA ECX,dword ptr [ESI + 0x100] */
    c->eip = 0x4f6b7fu; recomp_jump(c, 0x4f6b85u); return;
}

void fn_004f6b85(X86 *RECOMP_CTX c) {
    {   /* 004f6b85 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6b8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6b85u; recomp_jump(c, 0x4f6b8bu); return;
}

void fn_004f6b8b(X86 *RECOMP_CTX c) {
    {   /* 004f6b8b PUSH 0x8abfb8 */
        uint32_t v_ = 0x8abfb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6b8bu; recomp_jump(c, 0x4f6b90u); return;
}

void fn_004f6b90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x11cu);  /* 004f6b90 LEA ECX,dword ptr [ESI + 0x11c] */
    c->eip = 0x4f6b90u; recomp_jump(c, 0x4f6b96u); return;
}

void fn_004f6b96(X86 *RECOMP_CTX c) {
    {   /* 004f6b96 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6b9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6b96u; recomp_jump(c, 0x4f6b9cu); return;
}

void fn_004f6b9c(X86 *RECOMP_CTX c) {
    {   /* 004f6b9c PUSH 0x8abfb0 */
        uint32_t v_ = 0x8abfb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6b9cu; recomp_jump(c, 0x4f6ba1u); return;
}

void fn_004f6ba1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x138u);  /* 004f6ba1 LEA ECX,dword ptr [ESI + 0x138] */
    c->eip = 0x4f6ba1u; recomp_jump(c, 0x4f6ba7u); return;
}

void fn_004f6ba7(X86 *RECOMP_CTX c) {
    {   /* 004f6ba7 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6badu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6ba7u; recomp_jump(c, 0x4f6badu); return;
}

void fn_004f6bad(X86 *RECOMP_CTX c) {
    {   /* 004f6bad PUSH 0x8abfa8 */
        uint32_t v_ = 0x8abfa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6badu; recomp_jump(c, 0x4f6bb2u); return;
}

void fn_004f6bb2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x154u);  /* 004f6bb2 LEA ECX,dword ptr [ESI + 0x154] */
    c->eip = 0x4f6bb2u; recomp_jump(c, 0x4f6bb8u); return;
}

void fn_004f6bb8(X86 *RECOMP_CTX c) {
    {   /* 004f6bb8 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6bbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6bb8u; recomp_jump(c, 0x4f6bbeu); return;
}

void fn_004f6bbe(X86 *RECOMP_CTX c) {
    {   /* 004f6bbe PUSH 0x9a9114 */
        uint32_t v_ = 0x9a9114u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6bbeu; recomp_jump(c, 0x4f6bc3u); return;
}

void fn_004f6bc3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x170u);  /* 004f6bc3 LEA ECX,dword ptr [ESI + 0x170] */
    c->eip = 0x4f6bc3u; recomp_jump(c, 0x4f6bc9u); return;
}

void fn_004f6bc9(X86 *RECOMP_CTX c) {
    {   /* 004f6bc9 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6bcfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6bc9u; recomp_jump(c, 0x4f6bcfu); return;
}

void fn_004f6bcf(X86 *RECOMP_CTX c) {
    {   /* 004f6bcf PUSH 0x9a9114 */
        uint32_t v_ = 0x9a9114u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6bcfu; recomp_jump(c, 0x4f6bd4u); return;
}

void fn_004f6bd4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18cu);  /* 004f6bd4 LEA ECX,dword ptr [ESI + 0x18c] */
    c->eip = 0x4f6bd4u; recomp_jump(c, 0x4f6bdau); return;
}

void fn_004f6bda(X86 *RECOMP_CTX c) {
    {   /* 004f6bda CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6be0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6bdau; recomp_jump(c, 0x4f6be0u); return;
}

void fn_004f6be0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2u;  /* 004f6be0 MOV EAX,0x2 */
    c->eip = 0x4f6be0u; recomp_jump(c, 0x4f6be5u); return;
}

void fn_004f6be5(X86 *RECOMP_CTX c) {
    {   /* 004f6be5 PUSH 0x8a1194 */
        uint32_t v_ = 0x8a1194u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6be5u; recomp_jump(c, 0x4f6beau); return;
}

void fn_004f6bea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6bea MOV ECX,EDI */
    c->eip = 0x4f6beau; recomp_jump(c, 0x4f6becu); return;
}

void fn_004f6bec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[0]));  /* 004f6bec MOV dword ptr [ESI + 0x1a8],EAX */
    c->eip = 0x4f6becu; recomp_jump(c, 0x4f6bf2u); return;
}

void fn_004f6bf2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[0]));  /* 004f6bf2 MOV dword ptr [ESI + 0x1ac],EAX */
    c->eip = 0x4f6bf2u; recomp_jump(c, 0x4f6bf8u); return;
}

void fn_004f6bf8(X86 *RECOMP_CTX c) {
    {   /* 004f6bf8 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6bfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6bf8u; recomp_jump(c, 0x4f6bfeu); return;
}

void fn_004f6bfe(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6bfe MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6bfeu; recomp_jump(c, 0x4f6c04u); return;
}

void fn_004f6c04(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004f6c04 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4f6c04u; recomp_jump(c, 0x4f6c06u); return;
}

void fn_004f6c06(X86 *RECOMP_CTX c) {
    {   /* 004f6c06 PUSH 0x2710 */
        uint32_t v_ = 0x2710u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c06u; recomp_jump(c, 0x4f6c0bu); return;
}

void fn_004f6c0b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 004f6c0b LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x4f6c0bu; recomp_jump(c, 0x4f6c0eu); return;
}

void fn_004f6c0e(X86 *RECOMP_CTX c) {
    {   /* 004f6c0e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c0eu; recomp_jump(c, 0x4f6c0fu); return;
}

void fn_004f6c0f(X86 *RECOMP_CTX c) {
    {   /* 004f6c0f PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c0fu; recomp_jump(c, 0x4f6c11u); return;
}

void fn_004f6c11(X86 *RECOMP_CTX c) {
    {   /* 004f6c11 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c11u; recomp_jump(c, 0x4f6c14u); return;
}

void fn_004f6c14(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6c14 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6c14u; recomp_jump(c, 0x4f6c1au); return;
}

void fn_004f6c1a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6c1a MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6c1au; recomp_jump(c, 0x4f6c1cu); return;
}

void fn_004f6c1c(X86 *RECOMP_CTX c) {
    {   /* 004f6c1c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c1cu; recomp_jump(c, 0x4f6c1du); return;
}

void fn_004f6c1d(X86 *RECOMP_CTX c) {
    {   /* 004f6c1d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c1du; recomp_jump(c, 0x4f6c1eu); return;
}

void fn_004f6c1e(X86 *RECOMP_CTX c) {
    {   /* 004f6c1e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c1eu; recomp_jump(c, 0x4f6c20u); return;
}

void fn_004f6c20(X86 *RECOMP_CTX c) {
    {   /* 004f6c20 CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c23u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c20u; recomp_jump(c, 0x4f6c23u); return;
}

void fn_004f6c23(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6c23 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6c23u; recomp_jump(c, 0x4f6c29u); return;
}

void fn_004f6c29(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 004f6c29 MOV EAX,dword ptr [ECX] */
    c->eip = 0x4f6c29u; recomp_jump(c, 0x4f6c2bu); return;
}

void fn_004f6c2b(X86 *RECOMP_CTX c) {
    {   /* 004f6c2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c2bu; recomp_jump(c, 0x4f6c2cu); return;
}

void fn_004f6c2c(X86 *RECOMP_CTX c) {
    {   /* 004f6c2c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c2cu; recomp_jump(c, 0x4f6c2du); return;
}

void fn_004f6c2d(X86 *RECOMP_CTX c) {
    {   /* 004f6c2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c2du; recomp_jump(c, 0x4f6c2eu); return;
}

void fn_004f6c2e(X86 *RECOMP_CTX c) {
    {   /* 004f6c2e CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c2eu; recomp_jump(c, 0x4f6c31u); return;
}

void fn_004f6c31(X86 *RECOMP_CTX c) {
    {   /* 004f6c31 CMP byte ptr [0x9a8e08],BL */
        uint32_t ad_ = 0x9a8e08u;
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
    c->eip = 0x4f6c31u; recomp_jump(c, 0x4f6c37u); return;
}

void fn_004f6c37(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4f6c37u; recomp_jump(c, 0x4f6fa1u); return; }  /* 004f6c37 JNE 0x4f6fa1 */
    c->eip = 0x4f6c37u; recomp_jump(c, 0x4f6c3du); return;
}

void fn_004f6c3d(X86 *RECOMP_CTX c) {
    {   /* 004f6c3d PUSH 0x8abf90 */
        uint32_t v_ = 0x8abf90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c3du; recomp_jump(c, 0x4f6c42u); return;
}

void fn_004f6c42(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6c42 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6c42u; recomp_jump(c, 0x4f6c45u); return;
}

void fn_004f6c45(X86 *RECOMP_CTX c) {
    wr8(0x9a8e08u, (uint8_t)(0x1u));  /* 004f6c45 MOV byte ptr [0x9a8e08],0x1 */
    c->eip = 0x4f6c45u; recomp_jump(c, 0x4f6c4cu); return;
}

void fn_004f6c4c(X86 *RECOMP_CTX c) {
    {   /* 004f6c4c CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c52u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c4cu; recomp_jump(c, 0x4f6c52u); return;
}

void fn_004f6c52(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6c52 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6c52u; recomp_jump(c, 0x4f6c58u); return;
}

void fn_004f6c58(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6c58 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6c58u; recomp_jump(c, 0x4f6c5au); return;
}

void fn_004f6c5a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6c5a LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6c5au; recomp_jump(c, 0x4f6c5du); return;
}

void fn_004f6c5d(X86 *RECOMP_CTX c) {
    {   /* 004f6c5d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c5du; recomp_jump(c, 0x4f6c5eu); return;
}

void fn_004f6c5e(X86 *RECOMP_CTX c) {
    {   /* 004f6c5e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c5eu; recomp_jump(c, 0x4f6c60u); return;
}

void fn_004f6c60(X86 *RECOMP_CTX c) {
    {   /* 004f6c60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c60u; recomp_jump(c, 0x4f6c61u); return;
}

void fn_004f6c61(X86 *RECOMP_CTX c) {
    {   /* 004f6c61 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c61u; recomp_jump(c, 0x4f6c64u); return;
}

void fn_004f6c64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6c64 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6c64u; recomp_jump(c, 0x4f6c67u); return;
}

void fn_004f6c67(X86 *RECOMP_CTX c) {
    {   /* 004f6c67 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c67u; recomp_jump(c, 0x4f6c6du); return;
}

void fn_004f6c6d(X86 *RECOMP_CTX c) {
    {   /* 004f6c6d PUSH 0x8abf68 */
        uint32_t v_ = 0x8abf68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c6du; recomp_jump(c, 0x4f6c72u); return;
}

void fn_004f6c72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6c72 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6c72u; recomp_jump(c, 0x4f6c75u); return;
}

void fn_004f6c75(X86 *RECOMP_CTX c) {
    {   /* 004f6c75 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c75u; recomp_jump(c, 0x4f6c7bu); return;
}

void fn_004f6c7b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6c7b MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6c7bu; recomp_jump(c, 0x4f6c81u); return;
}

void fn_004f6c81(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6c81 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6c81u; recomp_jump(c, 0x4f6c83u); return;
}

void fn_004f6c83(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6c83 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6c83u; recomp_jump(c, 0x4f6c86u); return;
}

void fn_004f6c86(X86 *RECOMP_CTX c) {
    {   /* 004f6c86 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c86u; recomp_jump(c, 0x4f6c87u); return;
}

void fn_004f6c87(X86 *RECOMP_CTX c) {
    {   /* 004f6c87 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c87u; recomp_jump(c, 0x4f6c89u); return;
}

void fn_004f6c89(X86 *RECOMP_CTX c) {
    {   /* 004f6c89 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c89u; recomp_jump(c, 0x4f6c8au); return;
}

void fn_004f6c8a(X86 *RECOMP_CTX c) {
    {   /* 004f6c8a CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c8au; recomp_jump(c, 0x4f6c8du); return;
}

void fn_004f6c8d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6c8d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6c8du; recomp_jump(c, 0x4f6c90u); return;
}

void fn_004f6c90(X86 *RECOMP_CTX c) {
    {   /* 004f6c90 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6c96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c90u; recomp_jump(c, 0x4f6c96u); return;
}

void fn_004f6c96(X86 *RECOMP_CTX c) {
    {   /* 004f6c96 PUSH 0x8abf50 */
        uint32_t v_ = 0x8abf50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6c96u; recomp_jump(c, 0x4f6c9bu); return;
}

void fn_004f6c9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6c9b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6c9bu; recomp_jump(c, 0x4f6c9eu); return;
}

void fn_004f6c9e(X86 *RECOMP_CTX c) {
    {   /* 004f6c9e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ca4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6c9eu; recomp_jump(c, 0x4f6ca4u); return;
}

void fn_004f6ca4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6ca4 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6ca4u; recomp_jump(c, 0x4f6caau); return;
}

void fn_004f6caa(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6caa MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6caau; recomp_jump(c, 0x4f6cacu); return;
}

void fn_004f6cac(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6cac LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6cacu; recomp_jump(c, 0x4f6cafu); return;
}

void fn_004f6caf(X86 *RECOMP_CTX c) {
    {   /* 004f6caf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6cafu; recomp_jump(c, 0x4f6cb0u); return;
}

void fn_004f6cb0(X86 *RECOMP_CTX c) {
    {   /* 004f6cb0 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6cb0u; recomp_jump(c, 0x4f6cb2u); return;
}

void fn_004f6cb2(X86 *RECOMP_CTX c) {
    {   /* 004f6cb2 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6cb2u; recomp_jump(c, 0x4f6cb3u); return;
}

void fn_004f6cb3(X86 *RECOMP_CTX c) {
    {   /* 004f6cb3 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6cb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6cb3u; recomp_jump(c, 0x4f6cb6u); return;
}

void fn_004f6cb6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6cb6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6cb6u; recomp_jump(c, 0x4f6cb9u); return;
}

void fn_004f6cb9(X86 *RECOMP_CTX c) {
    {   /* 004f6cb9 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6cbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6cb9u; recomp_jump(c, 0x4f6cbfu); return;
}

void fn_004f6cbf(X86 *RECOMP_CTX c) {
    {   /* 004f6cbf PUSH 0x8abf34 */
        uint32_t v_ = 0x8abf34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6cbfu; recomp_jump(c, 0x4f6cc4u); return;
}

void fn_004f6cc4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6cc4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6cc4u; recomp_jump(c, 0x4f6cc7u); return;
}

void fn_004f6cc7(X86 *RECOMP_CTX c) {
    {   /* 004f6cc7 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ccdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6cc7u; recomp_jump(c, 0x4f6ccdu); return;
}

void fn_004f6ccd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6ccd MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6ccdu; recomp_jump(c, 0x4f6cd3u); return;
}

void fn_004f6cd3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6cd3 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6cd3u; recomp_jump(c, 0x4f6cd5u); return;
}

void fn_004f6cd5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6cd5 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6cd5u; recomp_jump(c, 0x4f6cd8u); return;
}

void fn_004f6cd8(X86 *RECOMP_CTX c) {
    {   /* 004f6cd8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6cd8u; recomp_jump(c, 0x4f6cd9u); return;
}

void fn_004f6cd9(X86 *RECOMP_CTX c) {
    {   /* 004f6cd9 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6cd9u; recomp_jump(c, 0x4f6cdbu); return;
}

void fn_004f6cdb(X86 *RECOMP_CTX c) {
    {   /* 004f6cdb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6cdbu; recomp_jump(c, 0x4f6cdcu); return;
}

void fn_004f6cdc(X86 *RECOMP_CTX c) {
    {   /* 004f6cdc CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6cdfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6cdcu; recomp_jump(c, 0x4f6cdfu); return;
}

void fn_004f6cdf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6cdf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6cdfu; recomp_jump(c, 0x4f6ce2u); return;
}

void fn_004f6ce2(X86 *RECOMP_CTX c) {
    {   /* 004f6ce2 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ce8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6ce2u; recomp_jump(c, 0x4f6ce8u); return;
}

void fn_004f6ce8(X86 *RECOMP_CTX c) {
    {   /* 004f6ce8 PUSH 0x8abf10 */
        uint32_t v_ = 0x8abf10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6ce8u; recomp_jump(c, 0x4f6cedu); return;
}

void fn_004f6ced(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6ced LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6cedu; recomp_jump(c, 0x4f6cf0u); return;
}

void fn_004f6cf0(X86 *RECOMP_CTX c) {
    {   /* 004f6cf0 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6cf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6cf0u; recomp_jump(c, 0x4f6cf6u); return;
}

void fn_004f6cf6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6cf6 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6cf6u; recomp_jump(c, 0x4f6cfcu); return;
}

void fn_004f6cfc(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6cfc MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6cfcu; recomp_jump(c, 0x4f6cfeu); return;
}

void fn_004f6cfe(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6cfe LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6cfeu; recomp_jump(c, 0x4f6d01u); return;
}

void fn_004f6d01(X86 *RECOMP_CTX c) {
    {   /* 004f6d01 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d01u; recomp_jump(c, 0x4f6d02u); return;
}

void fn_004f6d02(X86 *RECOMP_CTX c) {
    {   /* 004f6d02 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d02u; recomp_jump(c, 0x4f6d04u); return;
}

void fn_004f6d04(X86 *RECOMP_CTX c) {
    {   /* 004f6d04 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d04u; recomp_jump(c, 0x4f6d05u); return;
}

void fn_004f6d05(X86 *RECOMP_CTX c) {
    {   /* 004f6d05 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d05u; recomp_jump(c, 0x4f6d08u); return;
}

void fn_004f6d08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6d08 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d08u; recomp_jump(c, 0x4f6d0bu); return;
}

void fn_004f6d0b(X86 *RECOMP_CTX c) {
    {   /* 004f6d0b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d0bu; recomp_jump(c, 0x4f6d11u); return;
}

void fn_004f6d11(X86 *RECOMP_CTX c) {
    {   /* 004f6d11 PUSH 0x8abefc */
        uint32_t v_ = 0x8abefcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d11u; recomp_jump(c, 0x4f6d16u); return;
}

void fn_004f6d16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6d16 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d16u; recomp_jump(c, 0x4f6d19u); return;
}

void fn_004f6d19(X86 *RECOMP_CTX c) {
    {   /* 004f6d19 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d1fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d19u; recomp_jump(c, 0x4f6d1fu); return;
}

void fn_004f6d1f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6d1f MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6d1fu; recomp_jump(c, 0x4f6d25u); return;
}

void fn_004f6d25(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6d25 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6d25u; recomp_jump(c, 0x4f6d27u); return;
}

void fn_004f6d27(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6d27 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d27u; recomp_jump(c, 0x4f6d2au); return;
}

void fn_004f6d2a(X86 *RECOMP_CTX c) {
    {   /* 004f6d2a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d2au; recomp_jump(c, 0x4f6d2bu); return;
}

void fn_004f6d2b(X86 *RECOMP_CTX c) {
    {   /* 004f6d2b PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d2bu; recomp_jump(c, 0x4f6d2du); return;
}

void fn_004f6d2d(X86 *RECOMP_CTX c) {
    {   /* 004f6d2d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d2du; recomp_jump(c, 0x4f6d2eu); return;
}

void fn_004f6d2e(X86 *RECOMP_CTX c) {
    {   /* 004f6d2e CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d2eu; recomp_jump(c, 0x4f6d31u); return;
}

void fn_004f6d31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6d31 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d31u; recomp_jump(c, 0x4f6d34u); return;
}

void fn_004f6d34(X86 *RECOMP_CTX c) {
    {   /* 004f6d34 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d34u; recomp_jump(c, 0x4f6d3au); return;
}

void fn_004f6d3a(X86 *RECOMP_CTX c) {
    {   /* 004f6d3a PUSH 0x8abed8 */
        uint32_t v_ = 0x8abed8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d3au; recomp_jump(c, 0x4f6d3fu); return;
}

void fn_004f6d3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6d3f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d3fu; recomp_jump(c, 0x4f6d42u); return;
}

void fn_004f6d42(X86 *RECOMP_CTX c) {
    {   /* 004f6d42 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d42u; recomp_jump(c, 0x4f6d48u); return;
}

void fn_004f6d48(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6d48 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6d48u; recomp_jump(c, 0x4f6d4eu); return;
}

void fn_004f6d4e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6d4e MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6d4eu; recomp_jump(c, 0x4f6d50u); return;
}

void fn_004f6d50(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6d50 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d50u; recomp_jump(c, 0x4f6d53u); return;
}

void fn_004f6d53(X86 *RECOMP_CTX c) {
    {   /* 004f6d53 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d53u; recomp_jump(c, 0x4f6d54u); return;
}

void fn_004f6d54(X86 *RECOMP_CTX c) {
    {   /* 004f6d54 PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d54u; recomp_jump(c, 0x4f6d56u); return;
}

void fn_004f6d56(X86 *RECOMP_CTX c) {
    {   /* 004f6d56 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d56u; recomp_jump(c, 0x4f6d57u); return;
}

void fn_004f6d57(X86 *RECOMP_CTX c) {
    {   /* 004f6d57 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d5au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d57u; recomp_jump(c, 0x4f6d5au); return;
}

void fn_004f6d5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6d5a LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d5au; recomp_jump(c, 0x4f6d5du); return;
}

void fn_004f6d5d(X86 *RECOMP_CTX c) {
    {   /* 004f6d5d CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d5du; recomp_jump(c, 0x4f6d63u); return;
}

void fn_004f6d63(X86 *RECOMP_CTX c) {
    {   /* 004f6d63 PUSH 0x8abebc */
        uint32_t v_ = 0x8abebcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d63u; recomp_jump(c, 0x4f6d68u); return;
}

void fn_004f6d68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6d68 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d68u; recomp_jump(c, 0x4f6d6bu); return;
}

void fn_004f6d6b(X86 *RECOMP_CTX c) {
    {   /* 004f6d6b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d6bu; recomp_jump(c, 0x4f6d71u); return;
}

void fn_004f6d71(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6d71 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6d71u; recomp_jump(c, 0x4f6d77u); return;
}

void fn_004f6d77(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6d77 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6d77u; recomp_jump(c, 0x4f6d79u); return;
}

void fn_004f6d79(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6d79 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d79u; recomp_jump(c, 0x4f6d7cu); return;
}

void fn_004f6d7c(X86 *RECOMP_CTX c) {
    {   /* 004f6d7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d7cu; recomp_jump(c, 0x4f6d7du); return;
}

void fn_004f6d7d(X86 *RECOMP_CTX c) {
    {   /* 004f6d7d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d7du; recomp_jump(c, 0x4f6d7fu); return;
}

void fn_004f6d7f(X86 *RECOMP_CTX c) {
    {   /* 004f6d7f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d7fu; recomp_jump(c, 0x4f6d80u); return;
}

void fn_004f6d80(X86 *RECOMP_CTX c) {
    {   /* 004f6d80 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d83u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d80u; recomp_jump(c, 0x4f6d83u); return;
}

void fn_004f6d83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6d83 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d83u; recomp_jump(c, 0x4f6d86u); return;
}

void fn_004f6d86(X86 *RECOMP_CTX c) {
    {   /* 004f6d86 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d86u; recomp_jump(c, 0x4f6d8cu); return;
}

void fn_004f6d8c(X86 *RECOMP_CTX c) {
    {   /* 004f6d8c PUSH 0x8abea4 */
        uint32_t v_ = 0x8abea4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6d8cu; recomp_jump(c, 0x4f6d91u); return;
}

void fn_004f6d91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6d91 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6d91u; recomp_jump(c, 0x4f6d94u); return;
}

void fn_004f6d94(X86 *RECOMP_CTX c) {
    {   /* 004f6d94 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6d9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6d94u; recomp_jump(c, 0x4f6d9au); return;
}

void fn_004f6d9a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6d9a MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6d9au; recomp_jump(c, 0x4f6da0u); return;
}

void fn_004f6da0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6da0 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6da0u; recomp_jump(c, 0x4f6da2u); return;
}

void fn_004f6da2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6da2 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6da2u; recomp_jump(c, 0x4f6da5u); return;
}

void fn_004f6da5(X86 *RECOMP_CTX c) {
    {   /* 004f6da5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6da5u; recomp_jump(c, 0x4f6da6u); return;
}

void fn_004f6da6(X86 *RECOMP_CTX c) {
    {   /* 004f6da6 PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6da6u; recomp_jump(c, 0x4f6da8u); return;
}

void fn_004f6da8(X86 *RECOMP_CTX c) {
    {   /* 004f6da8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6da8u; recomp_jump(c, 0x4f6da9u); return;
}

void fn_004f6da9(X86 *RECOMP_CTX c) {
    {   /* 004f6da9 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6dacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6da9u; recomp_jump(c, 0x4f6dacu); return;
}

void fn_004f6dac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6dac LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6dacu; recomp_jump(c, 0x4f6dafu); return;
}

void fn_004f6daf(X86 *RECOMP_CTX c) {
    {   /* 004f6daf CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6db5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6dafu; recomp_jump(c, 0x4f6db5u); return;
}

void fn_004f6db5(X86 *RECOMP_CTX c) {
    {   /* 004f6db5 PUSH 0x8abe8c */
        uint32_t v_ = 0x8abe8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6db5u; recomp_jump(c, 0x4f6dbau); return;
}

void fn_004f6dba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6dba LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6dbau; recomp_jump(c, 0x4f6dbdu); return;
}

void fn_004f6dbd(X86 *RECOMP_CTX c) {
    {   /* 004f6dbd CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6dc3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6dbdu; recomp_jump(c, 0x4f6dc3u); return;
}

void fn_004f6dc3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6dc3 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6dc3u; recomp_jump(c, 0x4f6dc9u); return;
}

void fn_004f6dc9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6dc9 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6dc9u; recomp_jump(c, 0x4f6dcbu); return;
}

void fn_004f6dcb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6dcb LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6dcbu; recomp_jump(c, 0x4f6dceu); return;
}

void fn_004f6dce(X86 *RECOMP_CTX c) {
    {   /* 004f6dce PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6dceu; recomp_jump(c, 0x4f6dcfu); return;
}

void fn_004f6dcf(X86 *RECOMP_CTX c) {
    {   /* 004f6dcf PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6dcfu; recomp_jump(c, 0x4f6dd1u); return;
}

void fn_004f6dd1(X86 *RECOMP_CTX c) {
    {   /* 004f6dd1 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6dd1u; recomp_jump(c, 0x4f6dd2u); return;
}

void fn_004f6dd2(X86 *RECOMP_CTX c) {
    {   /* 004f6dd2 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6dd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6dd2u; recomp_jump(c, 0x4f6dd5u); return;
}

void fn_004f6dd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6dd5 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6dd5u; recomp_jump(c, 0x4f6dd8u); return;
}

void fn_004f6dd8(X86 *RECOMP_CTX c) {
    {   /* 004f6dd8 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ddeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6dd8u; recomp_jump(c, 0x4f6ddeu); return;
}

void fn_004f6dde(X86 *RECOMP_CTX c) {
    {   /* 004f6dde PUSH 0x8abe74 */
        uint32_t v_ = 0x8abe74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6ddeu; recomp_jump(c, 0x4f6de3u); return;
}

void fn_004f6de3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6de3 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6de3u; recomp_jump(c, 0x4f6de6u); return;
}

void fn_004f6de6(X86 *RECOMP_CTX c) {
    {   /* 004f6de6 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6decu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6de6u; recomp_jump(c, 0x4f6decu); return;
}

void fn_004f6dec(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6dec MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6decu; recomp_jump(c, 0x4f6df2u); return;
}

void fn_004f6df2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6df2 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6df2u; recomp_jump(c, 0x4f6df4u); return;
}

void fn_004f6df4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6df4 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6df4u; recomp_jump(c, 0x4f6df7u); return;
}

void fn_004f6df7(X86 *RECOMP_CTX c) {
    {   /* 004f6df7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6df7u; recomp_jump(c, 0x4f6df8u); return;
}

void fn_004f6df8(X86 *RECOMP_CTX c) {
    {   /* 004f6df8 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6df8u; recomp_jump(c, 0x4f6dfau); return;
}

void fn_004f6dfa(X86 *RECOMP_CTX c) {
    {   /* 004f6dfa PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6dfau; recomp_jump(c, 0x4f6dfbu); return;
}

void fn_004f6dfb(X86 *RECOMP_CTX c) {
    {   /* 004f6dfb CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6dfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6dfbu; recomp_jump(c, 0x4f6dfeu); return;
}

void fn_004f6dfe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6dfe LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6dfeu; recomp_jump(c, 0x4f6e01u); return;
}

void fn_004f6e01(X86 *RECOMP_CTX c) {
    {   /* 004f6e01 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e07u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e01u; recomp_jump(c, 0x4f6e07u); return;
}

void fn_004f6e07(X86 *RECOMP_CTX c) {
    {   /* 004f6e07 PUSH 0x8abe5c */
        uint32_t v_ = 0x8abe5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e07u; recomp_jump(c, 0x4f6e0cu); return;
}

void fn_004f6e0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6e0c LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e0cu; recomp_jump(c, 0x4f6e0fu); return;
}

void fn_004f6e0f(X86 *RECOMP_CTX c) {
    {   /* 004f6e0f CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e0fu; recomp_jump(c, 0x4f6e15u); return;
}

void fn_004f6e15(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6e15 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6e15u; recomp_jump(c, 0x4f6e1bu); return;
}

void fn_004f6e1b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6e1b MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6e1bu; recomp_jump(c, 0x4f6e1du); return;
}

void fn_004f6e1d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6e1d LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e1du; recomp_jump(c, 0x4f6e20u); return;
}

void fn_004f6e20(X86 *RECOMP_CTX c) {
    {   /* 004f6e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e20u; recomp_jump(c, 0x4f6e21u); return;
}

void fn_004f6e21(X86 *RECOMP_CTX c) {
    {   /* 004f6e21 PUSH 0xa */
        uint32_t v_ = 0xau;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e21u; recomp_jump(c, 0x4f6e23u); return;
}

void fn_004f6e23(X86 *RECOMP_CTX c) {
    {   /* 004f6e23 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e23u; recomp_jump(c, 0x4f6e24u); return;
}

void fn_004f6e24(X86 *RECOMP_CTX c) {
    {   /* 004f6e24 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e24u; recomp_jump(c, 0x4f6e27u); return;
}

void fn_004f6e27(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6e27 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e27u; recomp_jump(c, 0x4f6e2au); return;
}

void fn_004f6e2a(X86 *RECOMP_CTX c) {
    {   /* 004f6e2a CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e2au; recomp_jump(c, 0x4f6e30u); return;
}

void fn_004f6e30(X86 *RECOMP_CTX c) {
    {   /* 004f6e30 PUSH 0x8abe44 */
        uint32_t v_ = 0x8abe44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e30u; recomp_jump(c, 0x4f6e35u); return;
}

void fn_004f6e35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6e35 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e35u; recomp_jump(c, 0x4f6e38u); return;
}

void fn_004f6e38(X86 *RECOMP_CTX c) {
    {   /* 004f6e38 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e38u; recomp_jump(c, 0x4f6e3eu); return;
}

void fn_004f6e3e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6e3e MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6e3eu; recomp_jump(c, 0x4f6e44u); return;
}

void fn_004f6e44(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6e44 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6e44u; recomp_jump(c, 0x4f6e46u); return;
}

void fn_004f6e46(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6e46 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e46u; recomp_jump(c, 0x4f6e49u); return;
}

void fn_004f6e49(X86 *RECOMP_CTX c) {
    {   /* 004f6e49 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e49u; recomp_jump(c, 0x4f6e4au); return;
}

void fn_004f6e4a(X86 *RECOMP_CTX c) {
    {   /* 004f6e4a PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e4au; recomp_jump(c, 0x4f6e4cu); return;
}

void fn_004f6e4c(X86 *RECOMP_CTX c) {
    {   /* 004f6e4c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e4cu; recomp_jump(c, 0x4f6e4du); return;
}

void fn_004f6e4d(X86 *RECOMP_CTX c) {
    {   /* 004f6e4d CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e4du; recomp_jump(c, 0x4f6e50u); return;
}

void fn_004f6e50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6e50 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e50u; recomp_jump(c, 0x4f6e53u); return;
}

void fn_004f6e53(X86 *RECOMP_CTX c) {
    {   /* 004f6e53 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e53u; recomp_jump(c, 0x4f6e59u); return;
}

void fn_004f6e59(X86 *RECOMP_CTX c) {
    {   /* 004f6e59 PUSH 0x8abe30 */
        uint32_t v_ = 0x8abe30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e59u; recomp_jump(c, 0x4f6e5eu); return;
}

void fn_004f6e5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6e5e LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e5eu; recomp_jump(c, 0x4f6e61u); return;
}

void fn_004f6e61(X86 *RECOMP_CTX c) {
    {   /* 004f6e61 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e61u; recomp_jump(c, 0x4f6e67u); return;
}

void fn_004f6e67(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6e67 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6e67u; recomp_jump(c, 0x4f6e6du); return;
}

void fn_004f6e6d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6e6d MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6e6du; recomp_jump(c, 0x4f6e6fu); return;
}

void fn_004f6e6f(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6e6f LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e6fu; recomp_jump(c, 0x4f6e72u); return;
}

void fn_004f6e72(X86 *RECOMP_CTX c) {
    {   /* 004f6e72 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e72u; recomp_jump(c, 0x4f6e73u); return;
}

void fn_004f6e73(X86 *RECOMP_CTX c) {
    {   /* 004f6e73 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e73u; recomp_jump(c, 0x4f6e75u); return;
}

void fn_004f6e75(X86 *RECOMP_CTX c) {
    {   /* 004f6e75 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e75u; recomp_jump(c, 0x4f6e76u); return;
}

void fn_004f6e76(X86 *RECOMP_CTX c) {
    {   /* 004f6e76 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e76u; recomp_jump(c, 0x4f6e79u); return;
}

void fn_004f6e79(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6e79 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e79u; recomp_jump(c, 0x4f6e7cu); return;
}

void fn_004f6e7c(X86 *RECOMP_CTX c) {
    {   /* 004f6e7c CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e82u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e7cu; recomp_jump(c, 0x4f6e82u); return;
}

void fn_004f6e82(X86 *RECOMP_CTX c) {
    {   /* 004f6e82 PUSH 0x8abe14 */
        uint32_t v_ = 0x8abe14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e82u; recomp_jump(c, 0x4f6e87u); return;
}

void fn_004f6e87(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6e87 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e87u; recomp_jump(c, 0x4f6e8au); return;
}

void fn_004f6e8a(X86 *RECOMP_CTX c) {
    {   /* 004f6e8a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6e90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e8au; recomp_jump(c, 0x4f6e90u); return;
}

void fn_004f6e90(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6e90 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6e90u; recomp_jump(c, 0x4f6e96u); return;
}

void fn_004f6e96(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6e96 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6e96u; recomp_jump(c, 0x4f6e98u); return;
}

void fn_004f6e98(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6e98 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6e98u; recomp_jump(c, 0x4f6e9bu); return;
}

void fn_004f6e9b(X86 *RECOMP_CTX c) {
    {   /* 004f6e9b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e9bu; recomp_jump(c, 0x4f6e9cu); return;
}

void fn_004f6e9c(X86 *RECOMP_CTX c) {
    {   /* 004f6e9c PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e9cu; recomp_jump(c, 0x4f6e9eu); return;
}

void fn_004f6e9e(X86 *RECOMP_CTX c) {
    {   /* 004f6e9e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6e9eu; recomp_jump(c, 0x4f6e9fu); return;
}

void fn_004f6e9f(X86 *RECOMP_CTX c) {
    {   /* 004f6e9f CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ea2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6e9fu; recomp_jump(c, 0x4f6ea2u); return;
}

void fn_004f6ea2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6ea2 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6ea2u; recomp_jump(c, 0x4f6ea5u); return;
}

void fn_004f6ea5(X86 *RECOMP_CTX c) {
    {   /* 004f6ea5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6eabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6ea5u; recomp_jump(c, 0x4f6eabu); return;
}

void fn_004f6eab(X86 *RECOMP_CTX c) {
    {   /* 004f6eab PUSH 0x8abe00 */
        uint32_t v_ = 0x8abe00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6eabu; recomp_jump(c, 0x4f6eb0u); return;
}

void fn_004f6eb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6eb0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6eb0u; recomp_jump(c, 0x4f6eb3u); return;
}

void fn_004f6eb3(X86 *RECOMP_CTX c) {
    {   /* 004f6eb3 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6eb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6eb3u; recomp_jump(c, 0x4f6eb9u); return;
}

void fn_004f6eb9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6eb9 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6eb9u; recomp_jump(c, 0x4f6ebfu); return;
}

void fn_004f6ebf(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6ebf MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6ebfu; recomp_jump(c, 0x4f6ec1u); return;
}

void fn_004f6ec1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6ec1 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6ec1u; recomp_jump(c, 0x4f6ec4u); return;
}

void fn_004f6ec4(X86 *RECOMP_CTX c) {
    {   /* 004f6ec4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6ec4u; recomp_jump(c, 0x4f6ec5u); return;
}

void fn_004f6ec5(X86 *RECOMP_CTX c) {
    {   /* 004f6ec5 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6ec5u; recomp_jump(c, 0x4f6ec7u); return;
}

void fn_004f6ec7(X86 *RECOMP_CTX c) {
    {   /* 004f6ec7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6ec7u; recomp_jump(c, 0x4f6ec8u); return;
}

void fn_004f6ec8(X86 *RECOMP_CTX c) {
    {   /* 004f6ec8 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ecbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6ec8u; recomp_jump(c, 0x4f6ecbu); return;
}

void fn_004f6ecb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6ecb LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6ecbu; recomp_jump(c, 0x4f6eceu); return;
}

void fn_004f6ece(X86 *RECOMP_CTX c) {
    {   /* 004f6ece CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ed4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6eceu; recomp_jump(c, 0x4f6ed4u); return;
}

void fn_004f6ed4(X86 *RECOMP_CTX c) {
    {   /* 004f6ed4 PUSH 0x8abdec */
        uint32_t v_ = 0x8abdecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6ed4u; recomp_jump(c, 0x4f6ed9u); return;
}

void fn_004f6ed9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6ed9 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6ed9u; recomp_jump(c, 0x4f6edcu); return;
}

void fn_004f6edc(X86 *RECOMP_CTX c) {
    {   /* 004f6edc CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ee2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6edcu; recomp_jump(c, 0x4f6ee2u); return;
}

void fn_004f6ee2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6ee2 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6ee2u; recomp_jump(c, 0x4f6ee8u); return;
}

void fn_004f6ee8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6ee8 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6ee8u; recomp_jump(c, 0x4f6eeau); return;
}

void fn_004f6eea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6eea LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6eeau; recomp_jump(c, 0x4f6eedu); return;
}

void fn_004f6eed(X86 *RECOMP_CTX c) {
    {   /* 004f6eed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6eedu; recomp_jump(c, 0x4f6eeeu); return;
}

void fn_004f6eee(X86 *RECOMP_CTX c) {
    {   /* 004f6eee PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6eeeu; recomp_jump(c, 0x4f6ef0u); return;
}

void fn_004f6ef0(X86 *RECOMP_CTX c) {
    {   /* 004f6ef0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6ef0u; recomp_jump(c, 0x4f6ef1u); return;
}

void fn_004f6ef1(X86 *RECOMP_CTX c) {
    {   /* 004f6ef1 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ef4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6ef1u; recomp_jump(c, 0x4f6ef4u); return;
}

void fn_004f6ef4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6ef4 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6ef4u; recomp_jump(c, 0x4f6ef7u); return;
}

void fn_004f6ef7(X86 *RECOMP_CTX c) {
    {   /* 004f6ef7 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6efdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6ef7u; recomp_jump(c, 0x4f6efdu); return;
}

void fn_004f6efd(X86 *RECOMP_CTX c) {
    {   /* 004f6efd PUSH 0x8abdcc */
        uint32_t v_ = 0x8abdccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6efdu; recomp_jump(c, 0x4f6f02u); return;
}

void fn_004f6f02(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6f02 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f02u; recomp_jump(c, 0x4f6f05u); return;
}

void fn_004f6f05(X86 *RECOMP_CTX c) {
    {   /* 004f6f05 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f05u; recomp_jump(c, 0x4f6f0bu); return;
}

void fn_004f6f0b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6f0b MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6f0bu; recomp_jump(c, 0x4f6f11u); return;
}

void fn_004f6f11(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6f11 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6f11u; recomp_jump(c, 0x4f6f13u); return;
}

void fn_004f6f13(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6f13 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f13u; recomp_jump(c, 0x4f6f16u); return;
}

void fn_004f6f16(X86 *RECOMP_CTX c) {
    {   /* 004f6f16 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f16u; recomp_jump(c, 0x4f6f17u); return;
}

void fn_004f6f17(X86 *RECOMP_CTX c) {
    {   /* 004f6f17 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f17u; recomp_jump(c, 0x4f6f19u); return;
}

void fn_004f6f19(X86 *RECOMP_CTX c) {
    {   /* 004f6f19 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f19u; recomp_jump(c, 0x4f6f1au); return;
}

void fn_004f6f1a(X86 *RECOMP_CTX c) {
    {   /* 004f6f1a CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f1au; recomp_jump(c, 0x4f6f1du); return;
}

void fn_004f6f1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6f1d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f1du; recomp_jump(c, 0x4f6f20u); return;
}

void fn_004f6f20(X86 *RECOMP_CTX c) {
    {   /* 004f6f20 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f20u; recomp_jump(c, 0x4f6f26u); return;
}

void fn_004f6f26(X86 *RECOMP_CTX c) {
    {   /* 004f6f26 PUSH 0x8abda8 */
        uint32_t v_ = 0x8abda8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f26u; recomp_jump(c, 0x4f6f2bu); return;
}

void fn_004f6f2b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6f2b LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f2bu; recomp_jump(c, 0x4f6f2eu); return;
}

void fn_004f6f2e(X86 *RECOMP_CTX c) {
    {   /* 004f6f2e CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f2eu; recomp_jump(c, 0x4f6f34u); return;
}

void fn_004f6f34(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6f34 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6f34u; recomp_jump(c, 0x4f6f3au); return;
}

void fn_004f6f3a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6f3a MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6f3au; recomp_jump(c, 0x4f6f3cu); return;
}

void fn_004f6f3c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6f3c LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f3cu; recomp_jump(c, 0x4f6f3fu); return;
}

void fn_004f6f3f(X86 *RECOMP_CTX c) {
    {   /* 004f6f3f PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f3fu; recomp_jump(c, 0x4f6f40u); return;
}

void fn_004f6f40(X86 *RECOMP_CTX c) {
    {   /* 004f6f40 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f40u; recomp_jump(c, 0x4f6f42u); return;
}

void fn_004f6f42(X86 *RECOMP_CTX c) {
    {   /* 004f6f42 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f42u; recomp_jump(c, 0x4f6f43u); return;
}

void fn_004f6f43(X86 *RECOMP_CTX c) {
    {   /* 004f6f43 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f43u; recomp_jump(c, 0x4f6f46u); return;
}

void fn_004f6f46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6f46 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f46u; recomp_jump(c, 0x4f6f49u); return;
}

void fn_004f6f49(X86 *RECOMP_CTX c) {
    {   /* 004f6f49 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f4fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f49u; recomp_jump(c, 0x4f6f4fu); return;
}

void fn_004f6f4f(X86 *RECOMP_CTX c) {
    {   /* 004f6f4f PUSH 0x8abd8c */
        uint32_t v_ = 0x8abd8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f4fu; recomp_jump(c, 0x4f6f54u); return;
}

void fn_004f6f54(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6f54 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f54u; recomp_jump(c, 0x4f6f57u); return;
}

void fn_004f6f57(X86 *RECOMP_CTX c) {
    {   /* 004f6f57 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f57u; recomp_jump(c, 0x4f6f5du); return;
}

void fn_004f6f5d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6f5d MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6f5du; recomp_jump(c, 0x4f6f63u); return;
}

void fn_004f6f63(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6f63 MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6f63u; recomp_jump(c, 0x4f6f65u); return;
}

void fn_004f6f65(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6f65 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f65u; recomp_jump(c, 0x4f6f68u); return;
}

void fn_004f6f68(X86 *RECOMP_CTX c) {
    {   /* 004f6f68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f68u; recomp_jump(c, 0x4f6f69u); return;
}

void fn_004f6f69(X86 *RECOMP_CTX c) {
    {   /* 004f6f69 PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f69u; recomp_jump(c, 0x4f6f6bu); return;
}

void fn_004f6f6b(X86 *RECOMP_CTX c) {
    {   /* 004f6f6b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f6bu; recomp_jump(c, 0x4f6f6cu); return;
}

void fn_004f6f6c(X86 *RECOMP_CTX c) {
    {   /* 004f6f6c CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f6cu; recomp_jump(c, 0x4f6f6fu); return;
}

void fn_004f6f6f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6f6f LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f6fu; recomp_jump(c, 0x4f6f72u); return;
}

void fn_004f6f72(X86 *RECOMP_CTX c) {
    {   /* 004f6f72 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f72u; recomp_jump(c, 0x4f6f78u); return;
}

void fn_004f6f78(X86 *RECOMP_CTX c) {
    {   /* 004f6f78 PUSH 0x8abd64 */
        uint32_t v_ = 0x8abd64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f78u; recomp_jump(c, 0x4f6f7du); return;
}

void fn_004f6f7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6f7d LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f7du; recomp_jump(c, 0x4f6f80u); return;
}

void fn_004f6f80(X86 *RECOMP_CTX c) {
    {   /* 004f6f80 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f80u; recomp_jump(c, 0x4f6f86u); return;
}

void fn_004f6f86(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 004f6f86 MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x4f6f86u; recomp_jump(c, 0x4f6f8cu); return;
}

void fn_004f6f8c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6f8c MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6f8cu; recomp_jump(c, 0x4f6f8eu); return;
}

void fn_004f6f8e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6f8e LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f8eu; recomp_jump(c, 0x4f6f91u); return;
}

void fn_004f6f91(X86 *RECOMP_CTX c) {
    {   /* 004f6f91 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f91u; recomp_jump(c, 0x4f6f92u); return;
}

void fn_004f6f92(X86 *RECOMP_CTX c) {
    {   /* 004f6f92 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f92u; recomp_jump(c, 0x4f6f94u); return;
}

void fn_004f6f94(X86 *RECOMP_CTX c) {
    {   /* 004f6f94 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6f94u; recomp_jump(c, 0x4f6f95u); return;
}

void fn_004f6f95(X86 *RECOMP_CTX c) {
    {   /* 004f6f95 CALL dword ptr [EDX + 0x34] */
        uint32_t t_ = rd32((c->r[2] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6f98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f95u; recomp_jump(c, 0x4f6f98u); return;
}

void fn_004f6f98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6f98 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6f98u; recomp_jump(c, 0x4f6f9bu); return;
}

void fn_004f6f9b(X86 *RECOMP_CTX c) {
    {   /* 004f6f9b CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6fa1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6f9bu; recomp_jump(c, 0x4f6fa1u); return;
}

void fn_004f6fa1(X86 *RECOMP_CTX c) {
    {   /* 004f6fa1 CALL 0x440510 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6fa6u);
        recomp_call(c, 0x440510u);
    }
    c->eip = 0x4f6fa1u; recomp_jump(c, 0x4f6fa6u); return;
}

void fn_004f6fa6(X86 *RECOMP_CTX c) {
    {   /* 004f6fa6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4f6fa6u; recomp_jump(c, 0x4f6fa8u); return;
}

void fn_004f6fa8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x4f6fa8u; recomp_jump(c, 0x4f6fe0u); return; }  /* 004f6fa8 JNE 0x4f6fe0 */
    c->eip = 0x4f6fa8u; recomp_jump(c, 0x4f6faau); return;
}

void fn_004f6faa(X86 *RECOMP_CTX c) {
    {   /* 004f6faa PUSH 0x8abd54 */
        uint32_t v_ = 0x8abd54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6faau; recomp_jump(c, 0x4f6fafu); return;
}

void fn_004f6faf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6faf LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6fafu; recomp_jump(c, 0x4f6fb2u); return;
}

void fn_004f6fb2(X86 *RECOMP_CTX c) {
    {   /* 004f6fb2 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6fb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6fb2u; recomp_jump(c, 0x4f6fb8u); return;
}

void fn_004f6fb8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff960u);  /* 004f6fb8 MOV ECX,dword ptr [0x9ff960] */
    c->eip = 0x4f6fb8u; recomp_jump(c, 0x4f6fbeu); return;
}

void fn_004f6fbe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 004f6fbe MOV EDX,dword ptr [ECX] */
    c->eip = 0x4f6fbeu; recomp_jump(c, 0x4f6fc0u); return;
}

void fn_004f6fc0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 004f6fc0 LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6fc0u; recomp_jump(c, 0x4f6fc3u); return;
}

void fn_004f6fc3(X86 *RECOMP_CTX c) {
    {   /* 004f6fc3 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6fc3u; recomp_jump(c, 0x4f6fc4u); return;
}

void fn_004f6fc4(X86 *RECOMP_CTX c) {
    {   /* 004f6fc4 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6fc7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6fc4u; recomp_jump(c, 0x4f6fc7u); return;
}

void fn_004f6fc7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 004f6fc7 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x4f6fc7u; recomp_jump(c, 0x4f6fcau); return;
}

void fn_004f6fca(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 004f6fca MOV EDI,EAX */
    c->eip = 0x4f6fcau; recomp_jump(c, 0x4f6fccu); return;
}

void fn_004f6fcc(X86 *RECOMP_CTX c) {
    {   /* 004f6fcc CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x4f6fd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6fccu; recomp_jump(c, 0x4f6fd2u); return;
}

void fn_004f6fd2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[7]);  /* 004f6fd2 MOV EDX,dword ptr [EDI] */
    c->eip = 0x4f6fd2u; recomp_jump(c, 0x4f6fd4u); return;
}

void fn_004f6fd4(X86 *RECOMP_CTX c) {
    {   /* 004f6fd4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6fd4u; recomp_jump(c, 0x4f6fd5u); return;
}

void fn_004f6fd5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 004f6fd5 MOV ECX,EDI */
    c->eip = 0x4f6fd5u; recomp_jump(c, 0x4f6fd7u); return;
}

void fn_004f6fd7(X86 *RECOMP_CTX c) {
    {   /* 004f6fd7 CALL dword ptr [EDX + 0x14] */
        uint32_t t_ = rd32((c->r[2] + 0x14u));
        c->r[4] -= 4; wr32(c->r[4], 0x4f6fdau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x4f6fd7u; recomp_jump(c, 0x4f6fdau); return;
}

void fn_004f6fda(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[0]));  /* 004f6fda MOV dword ptr [ESI + 0xcc],EAX */
    c->eip = 0x4f6fdau; recomp_jump(c, 0x4f6fe0u); return;
}

void fn_004f6fe0(X86 *RECOMP_CTX c) {
    {   /* 004f6fe0 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6fe0u; recomp_jump(c, 0x4f6fe2u); return;
}

void fn_004f6fe2(X86 *RECOMP_CTX c) {
    {   /* 004f6fe2 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6fe7u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4f6fe2u; recomp_jump(c, 0x4f6fe7u); return;
}

void fn_004f6fe7(X86 *RECOMP_CTX c) {
    {   /* 004f6fe7 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4f6fe7u; recomp_jump(c, 0x4f6feau); return;
}

void fn_004f6fea(X86 *RECOMP_CTX c) {
    {   /* 004f6fea CMP EAX,EBX */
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
    c->eip = 0x4f6feau; recomp_jump(c, 0x4f6fecu); return;
}

void fn_004f6fec(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4f6fecu; recomp_jump(c, 0x4f6ff5u); return; }  /* 004f6fec JE 0x4f6ff5 */
    c->eip = 0x4f6fecu; recomp_jump(c, 0x4f6feeu); return;
}

void fn_004f6fee(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004f6fee MOV ECX,EAX */
    c->eip = 0x4f6feeu; recomp_jump(c, 0x4f6ff0u); return;
}

void fn_004f6ff0(X86 *RECOMP_CTX c) {
    {   /* 004f6ff0 CALL 0x5e8b00 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ff5u);
        recomp_call(c, 0x5e8b00u);
    }
    c->eip = 0x4f6ff0u; recomp_jump(c, 0x4f6ff5u); return;
}

void fn_004f6ff5(X86 *RECOMP_CTX c) {
    {   /* 004f6ff5 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f6ff5u; recomp_jump(c, 0x4f6ff7u); return;
}

void fn_004f6ff7(X86 *RECOMP_CTX c) {
    {   /* 004f6ff7 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f6ffcu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4f6ff7u; recomp_jump(c, 0x4f6ffcu); return;
}

void fn_004f6ffc(X86 *RECOMP_CTX c) {
    {   /* 004f6ffc ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4f6ffcu; recomp_jump(c, 0x4f6fffu); return;
}

void fn_004f6fff(X86 *RECOMP_CTX c) {
    {   /* 004f6fff CMP EAX,EBX */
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
    c->eip = 0x4f6fffu; recomp_jump(c, 0x4f7001u); return;
}

void fn_004f7001(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4f7001u; recomp_jump(c, 0x4f700au); return; }  /* 004f7001 JE 0x4f700a */
    c->eip = 0x4f7001u; recomp_jump(c, 0x4f7003u); return;
}

void fn_004f7003(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004f7003 MOV ECX,EAX */
    c->eip = 0x4f7003u; recomp_jump(c, 0x4f7005u); return;
}

void fn_004f7005(X86 *RECOMP_CTX c) {
    {   /* 004f7005 CALL 0x549530 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f700au);
        recomp_call(c, 0x549530u);
    }
    c->eip = 0x4f7005u; recomp_jump(c, 0x4f700au); return;
}

void fn_004f700a(X86 *RECOMP_CTX c) {
    {   /* 004f700a PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f700au; recomp_jump(c, 0x4f700cu); return;
}

void fn_004f700c(X86 *RECOMP_CTX c) {
    {   /* 004f700c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7011u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4f700cu; recomp_jump(c, 0x4f7011u); return;
}

void fn_004f7011(X86 *RECOMP_CTX c) {
    {   /* 004f7011 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4f7011u; recomp_jump(c, 0x4f7014u); return;
}

void fn_004f7014(X86 *RECOMP_CTX c) {
    {   /* 004f7014 CMP EAX,EBX */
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
    c->eip = 0x4f7014u; recomp_jump(c, 0x4f7016u); return;
}

void fn_004f7016(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4f7016u; recomp_jump(c, 0x4f701fu); return; }  /* 004f7016 JE 0x4f701f */
    c->eip = 0x4f7016u; recomp_jump(c, 0x4f7018u); return;
}

void fn_004f7018(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004f7018 MOV ECX,EAX */
    c->eip = 0x4f7018u; recomp_jump(c, 0x4f701au); return;
}

void fn_004f701a(X86 *RECOMP_CTX c) {
    {   /* 004f701a CALL 0x546450 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f701fu);
        recomp_call(c, 0x546450u);
    }
    c->eip = 0x4f701au; recomp_jump(c, 0x4f701fu); return;
}

void fn_004f701f(X86 *RECOMP_CTX c) {
    {   /* 004f701f PUSH 0x38 */
        uint32_t v_ = 0x38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x4f701fu; recomp_jump(c, 0x4f7021u); return;
}

void fn_004f7021(X86 *RECOMP_CTX c) {
    {   /* 004f7021 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7026u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x4f7021u; recomp_jump(c, 0x4f7026u); return;
}

void fn_004f7026(X86 *RECOMP_CTX c) {
    {   /* 004f7026 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x4f7026u; recomp_jump(c, 0x4f7029u); return;
}

void fn_004f7029(X86 *RECOMP_CTX c) {
    {   /* 004f7029 CMP EAX,EBX */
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
    c->eip = 0x4f7029u; recomp_jump(c, 0x4f702bu); return;
}

void fn_004f702b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x4f702bu; recomp_jump(c, 0x4f7034u); return; }  /* 004f702b JE 0x4f7034 */
    c->eip = 0x4f702bu; recomp_jump(c, 0x4f702du); return;
}

void fn_004f702d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 004f702d MOV ECX,EAX */
    c->eip = 0x4f702du; recomp_jump(c, 0x4f702fu); return;
}

void fn_004f702f(X86 *RECOMP_CTX c) {
    {   /* 004f702f CALL 0x4eb900 */
        c->r[4] -= 4; wr32(c->r[4], 0x4f7034u);
        recomp_call(c, 0x4eb900u);
    }
    c->eip = 0x4f702fu; recomp_jump(c, 0x4f7034u); return;
}

void fn_004f7034(X86 *RECOMP_CTX c) {
    {   /* 004f7034 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x4f7034u; recomp_jump(c, 0x4f7035u); return;
}

void fn_004f7035(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 004f7035 MOV EAX,ESI */
    c->eip = 0x4f7035u; recomp_jump(c, 0x4f7037u); return;
}

void fn_004f7037(X86 *RECOMP_CTX c) {
    {   /* 004f7037 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x4f7037u; recomp_jump(c, 0x4f7038u); return;
}

void fn_004f7038(X86 *RECOMP_CTX c) {
    {   /* 004f7038 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x4f7038u; recomp_jump(c, 0x4f7039u); return;
}

void fn_004f7039(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 004f7039 MOV ESP,EBP */
    c->eip = 0x4f7039u; recomp_jump(c, 0x4f703bu); return;
}

void fn_004f703b(X86 *RECOMP_CTX c) {
    {   /* 004f703b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x4f703bu; recomp_jump(c, 0x4f703cu); return;
}

void fn_004f703c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 004f703c RET */
}

void fn_00506b72(X86 *RECOMP_CTX c) {
    {   /* 00506b72 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506b72u; recomp_jump(c, 0x506b74u); return;
}

void fn_00506b74(X86 *RECOMP_CTX c) {
    {   /* 00506b74 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506b74u; recomp_jump(c, 0x506b75u); return;
}

void fn_00506b75(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506b75 MOV EDI,ECX */
    c->eip = 0x506b75u; recomp_jump(c, 0x506b77u); return;
}

void fn_00506b77(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506b77u; recomp_jump(c, 0x506b7du); return; }  /* 00506b77 JE 0x506b7d */
    c->eip = 0x506b77u; recomp_jump(c, 0x506b79u); return;
}

void fn_00506b79(X86 *RECOMP_CTX c) {
    {   /* 00506b79 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506b79u; recomp_jump(c, 0x506b7bu); return;
}

void fn_00506b7b(X86 *RECOMP_CTX c) {
    {   /* 00506b7b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506b7bu; recomp_jump(c, 0x506b7cu); return;
}

void fn_00506b7c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506b7c RET */
}

void fn_00506b7d(X86 *RECOMP_CTX c) {
    {   /* 00506b7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506b7du; recomp_jump(c, 0x506b7eu); return;
}

void fn_00506b7e(X86 *RECOMP_CTX c) {
    {   /* 00506b7e PUSH 0x248 */
        uint32_t v_ = 0x248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506b7eu; recomp_jump(c, 0x506b83u); return;
}

void fn_00506b83(X86 *RECOMP_CTX c) {
    {   /* 00506b83 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506b88u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506b83u; recomp_jump(c, 0x506b88u); return;
}

void fn_00506b88(X86 *RECOMP_CTX c) {
    {   /* 00506b88 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506b88u; recomp_jump(c, 0x506b8au); return;
}

void fn_00506b8a(X86 *RECOMP_CTX c) {
    {   /* 00506b8a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506b8au; recomp_jump(c, 0x506b8bu); return;
}

void fn_00506b8b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506b8bu; recomp_jump(c, 0x506b98u); return; }  /* 00506b8b JE 0x506b98 */
    c->eip = 0x506b8bu; recomp_jump(c, 0x506b8du); return;
}

void fn_00506b8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506b8d MOV ECX,EAX */
    c->eip = 0x506b8du; recomp_jump(c, 0x506b8fu); return;
}

void fn_00506b8f(X86 *RECOMP_CTX c) {
    {   /* 00506b8f CALL 0x5f17c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506b94u);
        recomp_call(c, 0x5f17c0u);
    }
    c->eip = 0x506b8fu; recomp_jump(c, 0x506b94u); return;
}

void fn_00506b94(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506b94 MOV ESI,EAX */
    c->eip = 0x506b94u; recomp_jump(c, 0x506b96u); return;
}

void fn_00506b96(X86 *RECOMP_CTX c) {
    c->eip = 0x506b96u; recomp_jump(c, 0x506b9au); return;  /* 00506b96 JMP 0x506b9a */
}

void fn_00506b98(X86 *RECOMP_CTX c) {
    {   /* 00506b98 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506b98u; recomp_jump(c, 0x506b9au); return;
}

void fn_00506b9a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506b9a MOV EAX,dword ptr [ESI] */
    c->eip = 0x506b9au; recomp_jump(c, 0x506b9cu); return;
}

void fn_00506b9c(X86 *RECOMP_CTX c) {
    {   /* 00506b9c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506b9cu; recomp_jump(c, 0x506b9du); return;
}

void fn_00506b9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506b9d MOV ECX,ESI */
    c->eip = 0x506b9du; recomp_jump(c, 0x506b9fu); return;
}

void fn_00506b9f(X86 *RECOMP_CTX c) {
    {   /* 00506b9f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506ba2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506b9fu; recomp_jump(c, 0x506ba2u); return;
}

void fn_00506ba2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506ba2 MOV EDI,EAX */
    c->eip = 0x506ba2u; recomp_jump(c, 0x506ba4u); return;
}

void fn_00506ba4(X86 *RECOMP_CTX c) {
    {   /* 00506ba4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ba4u; recomp_jump(c, 0x506ba6u); return;
}

void fn_00506ba6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506ba6u; recomp_jump(c, 0x506bafu); return; }  /* 00506ba6 JNE 0x506baf */
    c->eip = 0x506ba6u; recomp_jump(c, 0x506ba8u); return;
}

void fn_00506ba8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506ba8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506ba8u; recomp_jump(c, 0x506baau); return;
}

void fn_00506baa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506baa MOV ECX,ESI */
    c->eip = 0x506baau; recomp_jump(c, 0x506bacu); return;
}

void fn_00506bac(X86 *RECOMP_CTX c) {
    {   /* 00506bac CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506bafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506bacu; recomp_jump(c, 0x506bafu); return;
}

void fn_00506baf(X86 *RECOMP_CTX c) {
    {   /* 00506baf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506bafu; recomp_jump(c, 0x506bb0u); return;
}

void fn_00506bb0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506bb0 MOV EAX,EDI */
    c->eip = 0x506bb0u; recomp_jump(c, 0x506bb2u); return;
}

void fn_00506bb2(X86 *RECOMP_CTX c) {
    {   /* 00506bb2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506bb2u; recomp_jump(c, 0x506bb3u); return;
}

void fn_00506bb3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506bb3 RET */
}

void fn_00506bb4(X86 *RECOMP_CTX c) {
    {   /* 00506bb4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506bb4u; recomp_jump(c, 0x506bb6u); return;
}

void fn_00506bb6(X86 *RECOMP_CTX c) {
    {   /* 00506bb6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506bb6u; recomp_jump(c, 0x506bb7u); return;
}

void fn_00506bb7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506bb7 MOV EDI,ECX */
    c->eip = 0x506bb7u; recomp_jump(c, 0x506bb9u); return;
}

void fn_00506bb9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506bb9u; recomp_jump(c, 0x506bbfu); return; }  /* 00506bb9 JE 0x506bbf */
    c->eip = 0x506bb9u; recomp_jump(c, 0x506bbbu); return;
}

void fn_00506bbb(X86 *RECOMP_CTX c) {
    {   /* 00506bbb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506bbbu; recomp_jump(c, 0x506bbdu); return;
}

void fn_00506bbd(X86 *RECOMP_CTX c) {
    {   /* 00506bbd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506bbdu; recomp_jump(c, 0x506bbeu); return;
}

void fn_00506bbe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506bbe RET */
}

void fn_00506bbf(X86 *RECOMP_CTX c) {
    {   /* 00506bbf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506bbfu; recomp_jump(c, 0x506bc0u); return;
}

void fn_00506bc0(X86 *RECOMP_CTX c) {
    {   /* 00506bc0 PUSH 0x250 */
        uint32_t v_ = 0x250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506bc0u; recomp_jump(c, 0x506bc5u); return;
}

void fn_00506bc5(X86 *RECOMP_CTX c) {
    {   /* 00506bc5 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506bcau);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506bc5u; recomp_jump(c, 0x506bcau); return;
}

void fn_00506bca(X86 *RECOMP_CTX c) {
    {   /* 00506bca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506bcau; recomp_jump(c, 0x506bccu); return;
}

void fn_00506bcc(X86 *RECOMP_CTX c) {
    {   /* 00506bcc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506bccu; recomp_jump(c, 0x506bcdu); return;
}

void fn_00506bcd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506bcdu; recomp_jump(c, 0x506bdau); return; }  /* 00506bcd JE 0x506bda */
    c->eip = 0x506bcdu; recomp_jump(c, 0x506bcfu); return;
}

void fn_00506bcf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506bcf MOV ECX,EAX */
    c->eip = 0x506bcfu; recomp_jump(c, 0x506bd1u); return;
}

void fn_00506bd1(X86 *RECOMP_CTX c) {
    {   /* 00506bd1 CALL 0x5f1960 */
        c->r[4] -= 4; wr32(c->r[4], 0x506bd6u);
        recomp_call(c, 0x5f1960u);
    }
    c->eip = 0x506bd1u; recomp_jump(c, 0x506bd6u); return;
}

void fn_00506bd6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506bd6 MOV ESI,EAX */
    c->eip = 0x506bd6u; recomp_jump(c, 0x506bd8u); return;
}

void fn_00506bd8(X86 *RECOMP_CTX c) {
    c->eip = 0x506bd8u; recomp_jump(c, 0x506bdcu); return;  /* 00506bd8 JMP 0x506bdc */
}

void fn_00506bda(X86 *RECOMP_CTX c) {
    {   /* 00506bda XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506bdau; recomp_jump(c, 0x506bdcu); return;
}

void fn_00506bdc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506bdc MOV EAX,dword ptr [ESI] */
    c->eip = 0x506bdcu; recomp_jump(c, 0x506bdeu); return;
}

void fn_00506bde(X86 *RECOMP_CTX c) {
    {   /* 00506bde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506bdeu; recomp_jump(c, 0x506bdfu); return;
}

void fn_00506bdf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506bdf MOV ECX,ESI */
    c->eip = 0x506bdfu; recomp_jump(c, 0x506be1u); return;
}

void fn_00506be1(X86 *RECOMP_CTX c) {
    {   /* 00506be1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506be4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506be1u; recomp_jump(c, 0x506be4u); return;
}

void fn_00506be4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506be4 MOV EDI,EAX */
    c->eip = 0x506be4u; recomp_jump(c, 0x506be6u); return;
}

void fn_00506be6(X86 *RECOMP_CTX c) {
    {   /* 00506be6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506be6u; recomp_jump(c, 0x506be8u); return;
}

void fn_00506be8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506be8u; recomp_jump(c, 0x506bf1u); return; }  /* 00506be8 JNE 0x506bf1 */
    c->eip = 0x506be8u; recomp_jump(c, 0x506beau); return;
}

void fn_00506bea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506bea MOV EAX,dword ptr [ESI] */
    c->eip = 0x506beau; recomp_jump(c, 0x506becu); return;
}

void fn_00506bec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506bec MOV ECX,ESI */
    c->eip = 0x506becu; recomp_jump(c, 0x506beeu); return;
}

void fn_00506bee(X86 *RECOMP_CTX c) {
    {   /* 00506bee CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506bf1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506beeu; recomp_jump(c, 0x506bf1u); return;
}

void fn_00506bf1(X86 *RECOMP_CTX c) {
    {   /* 00506bf1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506bf1u; recomp_jump(c, 0x506bf2u); return;
}

void fn_00506bf2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506bf2 MOV EAX,EDI */
    c->eip = 0x506bf2u; recomp_jump(c, 0x506bf4u); return;
}

void fn_00506bf4(X86 *RECOMP_CTX c) {
    {   /* 00506bf4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506bf4u; recomp_jump(c, 0x506bf5u); return;
}

void fn_00506bf5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506bf5 RET */
}

void fn_00506bf6(X86 *RECOMP_CTX c) {
    {   /* 00506bf6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506bf6u; recomp_jump(c, 0x506bf8u); return;
}

void fn_00506bf8(X86 *RECOMP_CTX c) {
    {   /* 00506bf8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506bf8u; recomp_jump(c, 0x506bf9u); return;
}

void fn_00506bf9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506bf9 MOV EDI,ECX */
    c->eip = 0x506bf9u; recomp_jump(c, 0x506bfbu); return;
}

void fn_00506bfb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506bfbu; recomp_jump(c, 0x506c01u); return; }  /* 00506bfb JE 0x506c01 */
    c->eip = 0x506bfbu; recomp_jump(c, 0x506bfdu); return;
}

void fn_00506bfd(X86 *RECOMP_CTX c) {
    {   /* 00506bfd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506bfdu; recomp_jump(c, 0x506bffu); return;
}

void fn_00506bff(X86 *RECOMP_CTX c) {
    {   /* 00506bff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506bffu; recomp_jump(c, 0x506c00u); return;
}

void fn_00506c00(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506c00 RET */
}

void fn_00506c01(X86 *RECOMP_CTX c) {
    {   /* 00506c01 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c01u; recomp_jump(c, 0x506c02u); return;
}

void fn_00506c02(X86 *RECOMP_CTX c) {
    {   /* 00506c02 PUSH 0x288 */
        uint32_t v_ = 0x288u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c02u; recomp_jump(c, 0x506c07u); return;
}

void fn_00506c07(X86 *RECOMP_CTX c) {
    {   /* 00506c07 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506c0cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506c07u; recomp_jump(c, 0x506c0cu); return;
}

void fn_00506c0c(X86 *RECOMP_CTX c) {
    {   /* 00506c0c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c0cu; recomp_jump(c, 0x506c0eu); return;
}

void fn_00506c0e(X86 *RECOMP_CTX c) {
    {   /* 00506c0e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506c0eu; recomp_jump(c, 0x506c0fu); return;
}

void fn_00506c0f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506c0fu; recomp_jump(c, 0x506c1cu); return; }  /* 00506c0f JE 0x506c1c */
    c->eip = 0x506c0fu; recomp_jump(c, 0x506c11u); return;
}

void fn_00506c11(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506c11 MOV ECX,EAX */
    c->eip = 0x506c11u; recomp_jump(c, 0x506c13u); return;
}

void fn_00506c13(X86 *RECOMP_CTX c) {
    {   /* 00506c13 CALL 0x5f1e40 */
        c->r[4] -= 4; wr32(c->r[4], 0x506c18u);
        recomp_call(c, 0x5f1e40u);
    }
    c->eip = 0x506c13u; recomp_jump(c, 0x506c18u); return;
}

void fn_00506c18(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506c18 MOV ESI,EAX */
    c->eip = 0x506c18u; recomp_jump(c, 0x506c1au); return;
}

void fn_00506c1a(X86 *RECOMP_CTX c) {
    c->eip = 0x506c1au; recomp_jump(c, 0x506c1eu); return;  /* 00506c1a JMP 0x506c1e */
}

void fn_00506c1c(X86 *RECOMP_CTX c) {
    {   /* 00506c1c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c1cu; recomp_jump(c, 0x506c1eu); return;
}

void fn_00506c1e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506c1e MOV EAX,dword ptr [ESI] */
    c->eip = 0x506c1eu; recomp_jump(c, 0x506c20u); return;
}

void fn_00506c20(X86 *RECOMP_CTX c) {
    {   /* 00506c20 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c20u; recomp_jump(c, 0x506c21u); return;
}

void fn_00506c21(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506c21 MOV ECX,ESI */
    c->eip = 0x506c21u; recomp_jump(c, 0x506c23u); return;
}

void fn_00506c23(X86 *RECOMP_CTX c) {
    {   /* 00506c23 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506c26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506c23u; recomp_jump(c, 0x506c26u); return;
}

void fn_00506c26(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506c26 MOV EDI,EAX */
    c->eip = 0x506c26u; recomp_jump(c, 0x506c28u); return;
}

void fn_00506c28(X86 *RECOMP_CTX c) {
    {   /* 00506c28 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c28u; recomp_jump(c, 0x506c2au); return;
}

void fn_00506c2a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506c2au; recomp_jump(c, 0x506c33u); return; }  /* 00506c2a JNE 0x506c33 */
    c->eip = 0x506c2au; recomp_jump(c, 0x506c2cu); return;
}

void fn_00506c2c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506c2c MOV EAX,dword ptr [ESI] */
    c->eip = 0x506c2cu; recomp_jump(c, 0x506c2eu); return;
}

void fn_00506c2e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506c2e MOV ECX,ESI */
    c->eip = 0x506c2eu; recomp_jump(c, 0x506c30u); return;
}

void fn_00506c30(X86 *RECOMP_CTX c) {
    {   /* 00506c30 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506c33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506c30u; recomp_jump(c, 0x506c33u); return;
}

void fn_00506c33(X86 *RECOMP_CTX c) {
    {   /* 00506c33 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506c33u; recomp_jump(c, 0x506c34u); return;
}

void fn_00506c34(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506c34 MOV EAX,EDI */
    c->eip = 0x506c34u; recomp_jump(c, 0x506c36u); return;
}

void fn_00506c36(X86 *RECOMP_CTX c) {
    {   /* 00506c36 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506c36u; recomp_jump(c, 0x506c37u); return;
}

void fn_00506c37(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506c37 RET */
}

void fn_00506c38(X86 *RECOMP_CTX c) {
    {   /* 00506c38 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c38u; recomp_jump(c, 0x506c3au); return;
}

void fn_00506c3a(X86 *RECOMP_CTX c) {
    {   /* 00506c3a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c3au; recomp_jump(c, 0x506c3bu); return;
}

void fn_00506c3b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506c3b MOV EDI,ECX */
    c->eip = 0x506c3bu; recomp_jump(c, 0x506c3du); return;
}

void fn_00506c3d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506c3du; recomp_jump(c, 0x506c43u); return; }  /* 00506c3d JE 0x506c43 */
    c->eip = 0x506c3du; recomp_jump(c, 0x506c3fu); return;
}

void fn_00506c3f(X86 *RECOMP_CTX c) {
    {   /* 00506c3f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c3fu; recomp_jump(c, 0x506c41u); return;
}

void fn_00506c41(X86 *RECOMP_CTX c) {
    {   /* 00506c41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506c41u; recomp_jump(c, 0x506c42u); return;
}

void fn_00506c42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506c42 RET */
}

void fn_00506c43(X86 *RECOMP_CTX c) {
    {   /* 00506c43 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c43u; recomp_jump(c, 0x506c44u); return;
}

void fn_00506c44(X86 *RECOMP_CTX c) {
    {   /* 00506c44 PUSH 0x21c */
        uint32_t v_ = 0x21cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c44u; recomp_jump(c, 0x506c49u); return;
}

void fn_00506c49(X86 *RECOMP_CTX c) {
    {   /* 00506c49 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506c4eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506c49u; recomp_jump(c, 0x506c4eu); return;
}

void fn_00506c4e(X86 *RECOMP_CTX c) {
    {   /* 00506c4e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c4eu; recomp_jump(c, 0x506c50u); return;
}

void fn_00506c50(X86 *RECOMP_CTX c) {
    {   /* 00506c50 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506c50u; recomp_jump(c, 0x506c51u); return;
}

void fn_00506c51(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506c51u; recomp_jump(c, 0x506c5eu); return; }  /* 00506c51 JE 0x506c5e */
    c->eip = 0x506c51u; recomp_jump(c, 0x506c53u); return;
}

void fn_00506c53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506c53 MOV ECX,EAX */
    c->eip = 0x506c53u; recomp_jump(c, 0x506c55u); return;
}

void fn_00506c55(X86 *RECOMP_CTX c) {
    {   /* 00506c55 CALL 0x5f2820 */
        c->r[4] -= 4; wr32(c->r[4], 0x506c5au);
        recomp_call(c, 0x5f2820u);
    }
    c->eip = 0x506c55u; recomp_jump(c, 0x506c5au); return;
}

void fn_00506c5a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506c5a MOV ESI,EAX */
    c->eip = 0x506c5au; recomp_jump(c, 0x506c5cu); return;
}

void fn_00506c5c(X86 *RECOMP_CTX c) {
    c->eip = 0x506c5cu; recomp_jump(c, 0x506c60u); return;  /* 00506c5c JMP 0x506c60 */
}

void fn_00506c5e(X86 *RECOMP_CTX c) {
    {   /* 00506c5e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c5eu; recomp_jump(c, 0x506c60u); return;
}

void fn_00506c60(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506c60 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506c60u; recomp_jump(c, 0x506c62u); return;
}

void fn_00506c62(X86 *RECOMP_CTX c) {
    {   /* 00506c62 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c62u; recomp_jump(c, 0x506c63u); return;
}

void fn_00506c63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506c63 MOV ECX,ESI */
    c->eip = 0x506c63u; recomp_jump(c, 0x506c65u); return;
}

void fn_00506c65(X86 *RECOMP_CTX c) {
    {   /* 00506c65 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506c68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506c65u; recomp_jump(c, 0x506c68u); return;
}

void fn_00506c68(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506c68 MOV EDI,EAX */
    c->eip = 0x506c68u; recomp_jump(c, 0x506c6au); return;
}

void fn_00506c6a(X86 *RECOMP_CTX c) {
    {   /* 00506c6a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c6au; recomp_jump(c, 0x506c6cu); return;
}

void fn_00506c6c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506c6cu; recomp_jump(c, 0x506c75u); return; }  /* 00506c6c JNE 0x506c75 */
    c->eip = 0x506c6cu; recomp_jump(c, 0x506c6eu); return;
}

void fn_00506c6e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506c6e MOV EAX,dword ptr [ESI] */
    c->eip = 0x506c6eu; recomp_jump(c, 0x506c70u); return;
}

void fn_00506c70(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506c70 MOV ECX,ESI */
    c->eip = 0x506c70u; recomp_jump(c, 0x506c72u); return;
}

void fn_00506c72(X86 *RECOMP_CTX c) {
    {   /* 00506c72 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506c75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506c72u; recomp_jump(c, 0x506c75u); return;
}

void fn_00506c75(X86 *RECOMP_CTX c) {
    {   /* 00506c75 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506c75u; recomp_jump(c, 0x506c76u); return;
}

void fn_00506c76(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506c76 MOV EAX,EDI */
    c->eip = 0x506c76u; recomp_jump(c, 0x506c78u); return;
}

void fn_00506c78(X86 *RECOMP_CTX c) {
    {   /* 00506c78 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506c78u; recomp_jump(c, 0x506c79u); return;
}

void fn_00506c79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506c79 RET */
}

void fn_00506c7a(X86 *RECOMP_CTX c) {
    {   /* 00506c7a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c7au; recomp_jump(c, 0x506c7cu); return;
}

void fn_00506c7c(X86 *RECOMP_CTX c) {
    {   /* 00506c7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c7cu; recomp_jump(c, 0x506c7du); return;
}

void fn_00506c7d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506c7d MOV EDI,ECX */
    c->eip = 0x506c7du; recomp_jump(c, 0x506c7fu); return;
}

void fn_00506c7f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506c7fu; recomp_jump(c, 0x506c85u); return; }  /* 00506c7f JE 0x506c85 */
    c->eip = 0x506c7fu; recomp_jump(c, 0x506c81u); return;
}

void fn_00506c81(X86 *RECOMP_CTX c) {
    {   /* 00506c81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c81u; recomp_jump(c, 0x506c83u); return;
}

void fn_00506c83(X86 *RECOMP_CTX c) {
    {   /* 00506c83 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506c83u; recomp_jump(c, 0x506c84u); return;
}

void fn_00506c84(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506c84 RET */
}

void fn_00506c85(X86 *RECOMP_CTX c) {
    {   /* 00506c85 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c85u; recomp_jump(c, 0x506c86u); return;
}

void fn_00506c86(X86 *RECOMP_CTX c) {
    {   /* 00506c86 PUSH 0x254 */
        uint32_t v_ = 0x254u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506c86u; recomp_jump(c, 0x506c8bu); return;
}

void fn_00506c8b(X86 *RECOMP_CTX c) {
    {   /* 00506c8b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506c90u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506c8bu; recomp_jump(c, 0x506c90u); return;
}

void fn_00506c90(X86 *RECOMP_CTX c) {
    {   /* 00506c90 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506c90u; recomp_jump(c, 0x506c92u); return;
}

void fn_00506c92(X86 *RECOMP_CTX c) {
    {   /* 00506c92 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506c92u; recomp_jump(c, 0x506c93u); return;
}

void fn_00506c93(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506c93u; recomp_jump(c, 0x506ca0u); return; }  /* 00506c93 JE 0x506ca0 */
    c->eip = 0x506c93u; recomp_jump(c, 0x506c95u); return;
}

void fn_00506c95(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506c95 MOV ECX,EAX */
    c->eip = 0x506c95u; recomp_jump(c, 0x506c97u); return;
}

void fn_00506c97(X86 *RECOMP_CTX c) {
    {   /* 00506c97 CALL 0x5f2c20 */
        c->r[4] -= 4; wr32(c->r[4], 0x506c9cu);
        recomp_call(c, 0x5f2c20u);
    }
    c->eip = 0x506c97u; recomp_jump(c, 0x506c9cu); return;
}

void fn_00506c9c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506c9c MOV ESI,EAX */
    c->eip = 0x506c9cu; recomp_jump(c, 0x506c9eu); return;
}

void fn_00506c9e(X86 *RECOMP_CTX c) {
    c->eip = 0x506c9eu; recomp_jump(c, 0x506ca2u); return;  /* 00506c9e JMP 0x506ca2 */
}

void fn_00506ca0(X86 *RECOMP_CTX c) {
    {   /* 00506ca0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ca0u; recomp_jump(c, 0x506ca2u); return;
}

void fn_00506ca2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506ca2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506ca2u; recomp_jump(c, 0x506ca4u); return;
}

void fn_00506ca4(X86 *RECOMP_CTX c) {
    {   /* 00506ca4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506ca4u; recomp_jump(c, 0x506ca5u); return;
}

void fn_00506ca5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506ca5 MOV ECX,ESI */
    c->eip = 0x506ca5u; recomp_jump(c, 0x506ca7u); return;
}

void fn_00506ca7(X86 *RECOMP_CTX c) {
    {   /* 00506ca7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506caau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506ca7u; recomp_jump(c, 0x506caau); return;
}

void fn_00506caa(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506caa MOV EDI,EAX */
    c->eip = 0x506caau; recomp_jump(c, 0x506cacu); return;
}

void fn_00506cac(X86 *RECOMP_CTX c) {
    {   /* 00506cac TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506cacu; recomp_jump(c, 0x506caeu); return;
}

void fn_00506cae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506caeu; recomp_jump(c, 0x506cb7u); return; }  /* 00506cae JNE 0x506cb7 */
    c->eip = 0x506caeu; recomp_jump(c, 0x506cb0u); return;
}

void fn_00506cb0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506cb0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506cb0u; recomp_jump(c, 0x506cb2u); return;
}

void fn_00506cb2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506cb2 MOV ECX,ESI */
    c->eip = 0x506cb2u; recomp_jump(c, 0x506cb4u); return;
}

void fn_00506cb4(X86 *RECOMP_CTX c) {
    {   /* 00506cb4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506cb7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506cb4u; recomp_jump(c, 0x506cb7u); return;
}

void fn_00506cb7(X86 *RECOMP_CTX c) {
    {   /* 00506cb7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506cb7u; recomp_jump(c, 0x506cb8u); return;
}

void fn_00506cb8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506cb8 MOV EAX,EDI */
    c->eip = 0x506cb8u; recomp_jump(c, 0x506cbau); return;
}

void fn_00506cba(X86 *RECOMP_CTX c) {
    {   /* 00506cba POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506cbau; recomp_jump(c, 0x506cbbu); return;
}

void fn_00506cbb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506cbb RET */
}

void fn_00506cbc(X86 *RECOMP_CTX c) {
    {   /* 00506cbc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506cbcu; recomp_jump(c, 0x506cbeu); return;
}

void fn_00506cbe(X86 *RECOMP_CTX c) {
    {   /* 00506cbe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506cbeu; recomp_jump(c, 0x506cbfu); return;
}

void fn_00506cbf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506cbf MOV EDI,ECX */
    c->eip = 0x506cbfu; recomp_jump(c, 0x506cc1u); return;
}

void fn_00506cc1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506cc1u; recomp_jump(c, 0x506cc7u); return; }  /* 00506cc1 JE 0x506cc7 */
    c->eip = 0x506cc1u; recomp_jump(c, 0x506cc3u); return;
}

void fn_00506cc3(X86 *RECOMP_CTX c) {
    {   /* 00506cc3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506cc3u; recomp_jump(c, 0x506cc5u); return;
}

void fn_00506cc5(X86 *RECOMP_CTX c) {
    {   /* 00506cc5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506cc5u; recomp_jump(c, 0x506cc6u); return;
}

void fn_00506cc6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506cc6 RET */
}

void fn_00506cc7(X86 *RECOMP_CTX c) {
    {   /* 00506cc7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506cc7u; recomp_jump(c, 0x506cc8u); return;
}

void fn_00506cc8(X86 *RECOMP_CTX c) {
    {   /* 00506cc8 PUSH 0x2c8 */
        uint32_t v_ = 0x2c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506cc8u; recomp_jump(c, 0x506ccdu); return;
}

void fn_00506ccd(X86 *RECOMP_CTX c) {
    {   /* 00506ccd CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506cd2u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506ccdu; recomp_jump(c, 0x506cd2u); return;
}

void fn_00506cd2(X86 *RECOMP_CTX c) {
    {   /* 00506cd2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506cd2u; recomp_jump(c, 0x506cd4u); return;
}

void fn_00506cd4(X86 *RECOMP_CTX c) {
    {   /* 00506cd4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506cd4u; recomp_jump(c, 0x506cd5u); return;
}

void fn_00506cd5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506cd5u; recomp_jump(c, 0x506ce2u); return; }  /* 00506cd5 JE 0x506ce2 */
    c->eip = 0x506cd5u; recomp_jump(c, 0x506cd7u); return;
}

void fn_00506cd7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506cd7 MOV ECX,EAX */
    c->eip = 0x506cd7u; recomp_jump(c, 0x506cd9u); return;
}

void fn_00506cd9(X86 *RECOMP_CTX c) {
    {   /* 00506cd9 CALL 0x596450 */
        c->r[4] -= 4; wr32(c->r[4], 0x506cdeu);
        recomp_call(c, 0x596450u);
    }
    c->eip = 0x506cd9u; recomp_jump(c, 0x506cdeu); return;
}

void fn_00506cde(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506cde MOV ESI,EAX */
    c->eip = 0x506cdeu; recomp_jump(c, 0x506ce0u); return;
}

void fn_00506ce0(X86 *RECOMP_CTX c) {
    c->eip = 0x506ce0u; recomp_jump(c, 0x506ce4u); return;  /* 00506ce0 JMP 0x506ce4 */
}

void fn_00506ce2(X86 *RECOMP_CTX c) {
    {   /* 00506ce2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ce2u; recomp_jump(c, 0x506ce4u); return;
}

void fn_00506ce4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506ce4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506ce4u; recomp_jump(c, 0x506ce6u); return;
}

void fn_00506ce6(X86 *RECOMP_CTX c) {
    {   /* 00506ce6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506ce6u; recomp_jump(c, 0x506ce7u); return;
}

void fn_00506ce7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506ce7 MOV ECX,ESI */
    c->eip = 0x506ce7u; recomp_jump(c, 0x506ce9u); return;
}

void fn_00506ce9(X86 *RECOMP_CTX c) {
    {   /* 00506ce9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506cecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506ce9u; recomp_jump(c, 0x506cecu); return;
}

void fn_00506cec(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506cec MOV EDI,EAX */
    c->eip = 0x506cecu; recomp_jump(c, 0x506ceeu); return;
}

void fn_00506cee(X86 *RECOMP_CTX c) {
    {   /* 00506cee TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ceeu; recomp_jump(c, 0x506cf0u); return;
}

void fn_00506cf0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506cf0u; recomp_jump(c, 0x506cf9u); return; }  /* 00506cf0 JNE 0x506cf9 */
    c->eip = 0x506cf0u; recomp_jump(c, 0x506cf2u); return;
}

void fn_00506cf2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506cf2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506cf2u; recomp_jump(c, 0x506cf4u); return;
}

void fn_00506cf4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506cf4 MOV ECX,ESI */
    c->eip = 0x506cf4u; recomp_jump(c, 0x506cf6u); return;
}

void fn_00506cf6(X86 *RECOMP_CTX c) {
    {   /* 00506cf6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506cf9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506cf6u; recomp_jump(c, 0x506cf9u); return;
}

void fn_00506cf9(X86 *RECOMP_CTX c) {
    {   /* 00506cf9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506cf9u; recomp_jump(c, 0x506cfau); return;
}

void fn_00506cfa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506cfa MOV EAX,EDI */
    c->eip = 0x506cfau; recomp_jump(c, 0x506cfcu); return;
}

void fn_00506cfc(X86 *RECOMP_CTX c) {
    {   /* 00506cfc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506cfcu; recomp_jump(c, 0x506cfdu); return;
}

void fn_00506cfd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506cfd RET */
}

void fn_00506cfe(X86 *RECOMP_CTX c) {
    {   /* 00506cfe TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506cfeu; recomp_jump(c, 0x506d00u); return;
}

void fn_00506d00(X86 *RECOMP_CTX c) {
    {   /* 00506d00 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d00u; recomp_jump(c, 0x506d01u); return;
}

void fn_00506d01(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506d01 MOV EDI,ECX */
    c->eip = 0x506d01u; recomp_jump(c, 0x506d03u); return;
}

void fn_00506d03(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506d03u; recomp_jump(c, 0x506d09u); return; }  /* 00506d03 JE 0x506d09 */
    c->eip = 0x506d03u; recomp_jump(c, 0x506d05u); return;
}

void fn_00506d05(X86 *RECOMP_CTX c) {
    {   /* 00506d05 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d05u; recomp_jump(c, 0x506d07u); return;
}

void fn_00506d07(X86 *RECOMP_CTX c) {
    {   /* 00506d07 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506d07u; recomp_jump(c, 0x506d08u); return;
}

void fn_00506d08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506d08 RET */
}

void fn_00506d09(X86 *RECOMP_CTX c) {
    {   /* 00506d09 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d09u; recomp_jump(c, 0x506d0au); return;
}

void fn_00506d0a(X86 *RECOMP_CTX c) {
    {   /* 00506d0a PUSH 0x254 */
        uint32_t v_ = 0x254u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d0au; recomp_jump(c, 0x506d0fu); return;
}

void fn_00506d0f(X86 *RECOMP_CTX c) {
    {   /* 00506d0f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506d14u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506d0fu; recomp_jump(c, 0x506d14u); return;
}

void fn_00506d14(X86 *RECOMP_CTX c) {
    {   /* 00506d14 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d14u; recomp_jump(c, 0x506d16u); return;
}

void fn_00506d16(X86 *RECOMP_CTX c) {
    {   /* 00506d16 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506d16u; recomp_jump(c, 0x506d17u); return;
}

void fn_00506d17(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506d17u; recomp_jump(c, 0x506d24u); return; }  /* 00506d17 JE 0x506d24 */
    c->eip = 0x506d17u; recomp_jump(c, 0x506d19u); return;
}

void fn_00506d19(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506d19 MOV ECX,EAX */
    c->eip = 0x506d19u; recomp_jump(c, 0x506d1bu); return;
}

void fn_00506d1b(X86 *RECOMP_CTX c) {
    {   /* 00506d1b CALL 0x5f3100 */
        c->r[4] -= 4; wr32(c->r[4], 0x506d20u);
        recomp_call(c, 0x5f3100u);
    }
    c->eip = 0x506d1bu; recomp_jump(c, 0x506d20u); return;
}

void fn_00506d20(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506d20 MOV ESI,EAX */
    c->eip = 0x506d20u; recomp_jump(c, 0x506d22u); return;
}

void fn_00506d22(X86 *RECOMP_CTX c) {
    c->eip = 0x506d22u; recomp_jump(c, 0x506d26u); return;  /* 00506d22 JMP 0x506d26 */
}

void fn_00506d24(X86 *RECOMP_CTX c) {
    {   /* 00506d24 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d24u; recomp_jump(c, 0x506d26u); return;
}

void fn_00506d26(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506d26 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506d26u; recomp_jump(c, 0x506d28u); return;
}

void fn_00506d28(X86 *RECOMP_CTX c) {
    {   /* 00506d28 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d28u; recomp_jump(c, 0x506d29u); return;
}

void fn_00506d29(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506d29 MOV ECX,ESI */
    c->eip = 0x506d29u; recomp_jump(c, 0x506d2bu); return;
}

void fn_00506d2b(X86 *RECOMP_CTX c) {
    {   /* 00506d2b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506d2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506d2bu; recomp_jump(c, 0x506d2eu); return;
}

void fn_00506d2e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506d2e MOV EDI,EAX */
    c->eip = 0x506d2eu; recomp_jump(c, 0x506d30u); return;
}

void fn_00506d30(X86 *RECOMP_CTX c) {
    {   /* 00506d30 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d30u; recomp_jump(c, 0x506d32u); return;
}

void fn_00506d32(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506d32u; recomp_jump(c, 0x506d3bu); return; }  /* 00506d32 JNE 0x506d3b */
    c->eip = 0x506d32u; recomp_jump(c, 0x506d34u); return;
}

void fn_00506d34(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506d34 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506d34u; recomp_jump(c, 0x506d36u); return;
}

void fn_00506d36(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506d36 MOV ECX,ESI */
    c->eip = 0x506d36u; recomp_jump(c, 0x506d38u); return;
}

void fn_00506d38(X86 *RECOMP_CTX c) {
    {   /* 00506d38 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506d3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506d38u; recomp_jump(c, 0x506d3bu); return;
}

void fn_00506d3b(X86 *RECOMP_CTX c) {
    {   /* 00506d3b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506d3bu; recomp_jump(c, 0x506d3cu); return;
}

void fn_00506d3c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506d3c MOV EAX,EDI */
    c->eip = 0x506d3cu; recomp_jump(c, 0x506d3eu); return;
}

void fn_00506d3e(X86 *RECOMP_CTX c) {
    {   /* 00506d3e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506d3eu; recomp_jump(c, 0x506d3fu); return;
}

void fn_00506d3f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506d3f RET */
}

void fn_00506d40(X86 *RECOMP_CTX c) {
    {   /* 00506d40 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d40u; recomp_jump(c, 0x506d42u); return;
}

void fn_00506d42(X86 *RECOMP_CTX c) {
    {   /* 00506d42 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d42u; recomp_jump(c, 0x506d43u); return;
}

void fn_00506d43(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506d43 MOV EDI,ECX */
    c->eip = 0x506d43u; recomp_jump(c, 0x506d45u); return;
}

void fn_00506d45(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506d45u; recomp_jump(c, 0x506d4bu); return; }  /* 00506d45 JE 0x506d4b */
    c->eip = 0x506d45u; recomp_jump(c, 0x506d47u); return;
}

void fn_00506d47(X86 *RECOMP_CTX c) {
    {   /* 00506d47 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d47u; recomp_jump(c, 0x506d49u); return;
}

void fn_00506d49(X86 *RECOMP_CTX c) {
    {   /* 00506d49 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506d49u; recomp_jump(c, 0x506d4au); return;
}

void fn_00506d4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506d4a RET */
}

void fn_00506d4b(X86 *RECOMP_CTX c) {
    {   /* 00506d4b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d4bu; recomp_jump(c, 0x506d4cu); return;
}

void fn_00506d4c(X86 *RECOMP_CTX c) {
    {   /* 00506d4c PUSH 0x230 */
        uint32_t v_ = 0x230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d4cu; recomp_jump(c, 0x506d51u); return;
}

void fn_00506d51(X86 *RECOMP_CTX c) {
    {   /* 00506d51 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506d56u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506d51u; recomp_jump(c, 0x506d56u); return;
}

void fn_00506d56(X86 *RECOMP_CTX c) {
    {   /* 00506d56 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d56u; recomp_jump(c, 0x506d58u); return;
}

void fn_00506d58(X86 *RECOMP_CTX c) {
    {   /* 00506d58 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506d58u; recomp_jump(c, 0x506d59u); return;
}

void fn_00506d59(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506d59u; recomp_jump(c, 0x506d66u); return; }  /* 00506d59 JE 0x506d66 */
    c->eip = 0x506d59u; recomp_jump(c, 0x506d5bu); return;
}

void fn_00506d5b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506d5b MOV ECX,EAX */
    c->eip = 0x506d5bu; recomp_jump(c, 0x506d5du); return;
}

void fn_00506d5d(X86 *RECOMP_CTX c) {
    {   /* 00506d5d CALL 0x5f4040 */
        c->r[4] -= 4; wr32(c->r[4], 0x506d62u);
        recomp_call(c, 0x5f4040u);
    }
    c->eip = 0x506d5du; recomp_jump(c, 0x506d62u); return;
}

void fn_00506d62(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506d62 MOV ESI,EAX */
    c->eip = 0x506d62u; recomp_jump(c, 0x506d64u); return;
}

void fn_00506d64(X86 *RECOMP_CTX c) {
    c->eip = 0x506d64u; recomp_jump(c, 0x506d68u); return;  /* 00506d64 JMP 0x506d68 */
}

void fn_00506d66(X86 *RECOMP_CTX c) {
    {   /* 00506d66 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d66u; recomp_jump(c, 0x506d68u); return;
}

void fn_00506d68(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506d68 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506d68u; recomp_jump(c, 0x506d6au); return;
}

void fn_00506d6a(X86 *RECOMP_CTX c) {
    {   /* 00506d6a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d6au; recomp_jump(c, 0x506d6bu); return;
}

void fn_00506d6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506d6b MOV ECX,ESI */
    c->eip = 0x506d6bu; recomp_jump(c, 0x506d6du); return;
}

void fn_00506d6d(X86 *RECOMP_CTX c) {
    {   /* 00506d6d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506d70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506d6du; recomp_jump(c, 0x506d70u); return;
}

void fn_00506d70(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506d70 MOV EDI,EAX */
    c->eip = 0x506d70u; recomp_jump(c, 0x506d72u); return;
}

void fn_00506d72(X86 *RECOMP_CTX c) {
    {   /* 00506d72 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d72u; recomp_jump(c, 0x506d74u); return;
}

void fn_00506d74(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506d74u; recomp_jump(c, 0x506d7du); return; }  /* 00506d74 JNE 0x506d7d */
    c->eip = 0x506d74u; recomp_jump(c, 0x506d76u); return;
}

void fn_00506d76(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506d76 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506d76u; recomp_jump(c, 0x506d78u); return;
}

void fn_00506d78(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506d78 MOV ECX,ESI */
    c->eip = 0x506d78u; recomp_jump(c, 0x506d7au); return;
}

void fn_00506d7a(X86 *RECOMP_CTX c) {
    {   /* 00506d7a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506d7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506d7au; recomp_jump(c, 0x506d7du); return;
}

void fn_00506d7d(X86 *RECOMP_CTX c) {
    {   /* 00506d7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506d7du; recomp_jump(c, 0x506d7eu); return;
}

void fn_00506d7e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506d7e MOV EAX,EDI */
    c->eip = 0x506d7eu; recomp_jump(c, 0x506d80u); return;
}

void fn_00506d80(X86 *RECOMP_CTX c) {
    {   /* 00506d80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506d80u; recomp_jump(c, 0x506d81u); return;
}

void fn_00506d81(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506d81 RET */
}

void fn_00506d82(X86 *RECOMP_CTX c) {
    {   /* 00506d82 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d82u; recomp_jump(c, 0x506d84u); return;
}

void fn_00506d84(X86 *RECOMP_CTX c) {
    {   /* 00506d84 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d84u; recomp_jump(c, 0x506d85u); return;
}

void fn_00506d85(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506d85 MOV EDI,ECX */
    c->eip = 0x506d85u; recomp_jump(c, 0x506d87u); return;
}

void fn_00506d87(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506d87u; recomp_jump(c, 0x506d8du); return; }  /* 00506d87 JE 0x506d8d */
    c->eip = 0x506d87u; recomp_jump(c, 0x506d89u); return;
}

void fn_00506d89(X86 *RECOMP_CTX c) {
    {   /* 00506d89 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d89u; recomp_jump(c, 0x506d8bu); return;
}

void fn_00506d8b(X86 *RECOMP_CTX c) {
    {   /* 00506d8b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506d8bu; recomp_jump(c, 0x506d8cu); return;
}

void fn_00506d8c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506d8c RET */
}

void fn_00506d8d(X86 *RECOMP_CTX c) {
    {   /* 00506d8d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d8du; recomp_jump(c, 0x506d8eu); return;
}

void fn_00506d8e(X86 *RECOMP_CTX c) {
    {   /* 00506d8e PUSH 0x244 */
        uint32_t v_ = 0x244u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506d8eu; recomp_jump(c, 0x506d93u); return;
}

void fn_00506d93(X86 *RECOMP_CTX c) {
    {   /* 00506d93 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506d98u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506d93u; recomp_jump(c, 0x506d98u); return;
}

void fn_00506d98(X86 *RECOMP_CTX c) {
    {   /* 00506d98 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506d98u; recomp_jump(c, 0x506d9au); return;
}

void fn_00506d9a(X86 *RECOMP_CTX c) {
    {   /* 00506d9a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506d9au; recomp_jump(c, 0x506d9bu); return;
}

void fn_00506d9b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506d9bu; recomp_jump(c, 0x506da8u); return; }  /* 00506d9b JE 0x506da8 */
    c->eip = 0x506d9bu; recomp_jump(c, 0x506d9du); return;
}

void fn_00506d9d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506d9d MOV ECX,EAX */
    c->eip = 0x506d9du; recomp_jump(c, 0x506d9fu); return;
}

void fn_00506d9f(X86 *RECOMP_CTX c) {
    {   /* 00506d9f CALL 0x5f4320 */
        c->r[4] -= 4; wr32(c->r[4], 0x506da4u);
        recomp_call(c, 0x5f4320u);
    }
    c->eip = 0x506d9fu; recomp_jump(c, 0x506da4u); return;
}

void fn_00506da4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506da4 MOV ESI,EAX */
    c->eip = 0x506da4u; recomp_jump(c, 0x506da6u); return;
}

void fn_00506da6(X86 *RECOMP_CTX c) {
    c->eip = 0x506da6u; recomp_jump(c, 0x506daau); return;  /* 00506da6 JMP 0x506daa */
}

void fn_00506da8(X86 *RECOMP_CTX c) {
    {   /* 00506da8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506da8u; recomp_jump(c, 0x506daau); return;
}

void fn_00506daa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506daa MOV EAX,dword ptr [ESI] */
    c->eip = 0x506daau; recomp_jump(c, 0x506dacu); return;
}

void fn_00506dac(X86 *RECOMP_CTX c) {
    {   /* 00506dac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506dacu; recomp_jump(c, 0x506dadu); return;
}

void fn_00506dad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506dad MOV ECX,ESI */
    c->eip = 0x506dadu; recomp_jump(c, 0x506dafu); return;
}

void fn_00506daf(X86 *RECOMP_CTX c) {
    {   /* 00506daf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506db2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506dafu; recomp_jump(c, 0x506db2u); return;
}

void fn_00506db2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506db2 MOV EDI,EAX */
    c->eip = 0x506db2u; recomp_jump(c, 0x506db4u); return;
}

void fn_00506db4(X86 *RECOMP_CTX c) {
    {   /* 00506db4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506db4u; recomp_jump(c, 0x506db6u); return;
}

void fn_00506db6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506db6u; recomp_jump(c, 0x506dbfu); return; }  /* 00506db6 JNE 0x506dbf */
    c->eip = 0x506db6u; recomp_jump(c, 0x506db8u); return;
}

void fn_00506db8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506db8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506db8u; recomp_jump(c, 0x506dbau); return;
}

void fn_00506dba(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506dba MOV ECX,ESI */
    c->eip = 0x506dbau; recomp_jump(c, 0x506dbcu); return;
}

void fn_00506dbc(X86 *RECOMP_CTX c) {
    {   /* 00506dbc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506dbfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506dbcu; recomp_jump(c, 0x506dbfu); return;
}

void fn_00506dbf(X86 *RECOMP_CTX c) {
    {   /* 00506dbf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506dbfu; recomp_jump(c, 0x506dc0u); return;
}

void fn_00506dc0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506dc0 MOV EAX,EDI */
    c->eip = 0x506dc0u; recomp_jump(c, 0x506dc2u); return;
}

void fn_00506dc2(X86 *RECOMP_CTX c) {
    {   /* 00506dc2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506dc2u; recomp_jump(c, 0x506dc3u); return;
}

void fn_00506dc3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506dc3 RET */
}

void fn_00506dc4(X86 *RECOMP_CTX c) {
    {   /* 00506dc4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506dc4u; recomp_jump(c, 0x506dc6u); return;
}

void fn_00506dc6(X86 *RECOMP_CTX c) {
    {   /* 00506dc6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506dc6u; recomp_jump(c, 0x506dc7u); return;
}

void fn_00506dc7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506dc7 MOV EDI,ECX */
    c->eip = 0x506dc7u; recomp_jump(c, 0x506dc9u); return;
}

void fn_00506dc9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506dc9u; recomp_jump(c, 0x506dcfu); return; }  /* 00506dc9 JE 0x506dcf */
    c->eip = 0x506dc9u; recomp_jump(c, 0x506dcbu); return;
}

void fn_00506dcb(X86 *RECOMP_CTX c) {
    {   /* 00506dcb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506dcbu; recomp_jump(c, 0x506dcdu); return;
}

void fn_00506dcd(X86 *RECOMP_CTX c) {
    {   /* 00506dcd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506dcdu; recomp_jump(c, 0x506dceu); return;
}

void fn_00506dce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506dce RET */
}

void fn_00506dcf(X86 *RECOMP_CTX c) {
    {   /* 00506dcf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506dcfu; recomp_jump(c, 0x506dd0u); return;
}

void fn_00506dd0(X86 *RECOMP_CTX c) {
    {   /* 00506dd0 PUSH 0x390 */
        uint32_t v_ = 0x390u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506dd0u; recomp_jump(c, 0x506dd5u); return;
}

void fn_00506dd5(X86 *RECOMP_CTX c) {
    {   /* 00506dd5 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506ddau);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506dd5u; recomp_jump(c, 0x506ddau); return;
}

void fn_00506dda(X86 *RECOMP_CTX c) {
    {   /* 00506dda TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ddau; recomp_jump(c, 0x506ddcu); return;
}

void fn_00506ddc(X86 *RECOMP_CTX c) {
    {   /* 00506ddc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506ddcu; recomp_jump(c, 0x506dddu); return;
}

void fn_00506ddd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506dddu; recomp_jump(c, 0x506deau); return; }  /* 00506ddd JE 0x506dea */
    c->eip = 0x506dddu; recomp_jump(c, 0x506ddfu); return;
}

void fn_00506ddf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506ddf MOV ECX,EAX */
    c->eip = 0x506ddfu; recomp_jump(c, 0x506de1u); return;
}

void fn_00506de1(X86 *RECOMP_CTX c) {
    {   /* 00506de1 CALL 0x5f4a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x506de6u);
        recomp_call(c, 0x5f4a90u);
    }
    c->eip = 0x506de1u; recomp_jump(c, 0x506de6u); return;
}

void fn_00506de6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506de6 MOV ESI,EAX */
    c->eip = 0x506de6u; recomp_jump(c, 0x506de8u); return;
}

void fn_00506de8(X86 *RECOMP_CTX c) {
    c->eip = 0x506de8u; recomp_jump(c, 0x506decu); return;  /* 00506de8 JMP 0x506dec */
}

void fn_00506dea(X86 *RECOMP_CTX c) {
    {   /* 00506dea XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506deau; recomp_jump(c, 0x506decu); return;
}

void fn_00506dec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506dec MOV EAX,dword ptr [ESI] */
    c->eip = 0x506decu; recomp_jump(c, 0x506deeu); return;
}

void fn_00506dee(X86 *RECOMP_CTX c) {
    {   /* 00506dee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506deeu; recomp_jump(c, 0x506defu); return;
}

void fn_00506def(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506def MOV ECX,ESI */
    c->eip = 0x506defu; recomp_jump(c, 0x506df1u); return;
}

void fn_00506df1(X86 *RECOMP_CTX c) {
    {   /* 00506df1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506df4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506df1u; recomp_jump(c, 0x506df4u); return;
}

void fn_00506df4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506df4 MOV EDI,EAX */
    c->eip = 0x506df4u; recomp_jump(c, 0x506df6u); return;
}

void fn_00506df6(X86 *RECOMP_CTX c) {
    {   /* 00506df6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506df6u; recomp_jump(c, 0x506df8u); return;
}

void fn_00506df8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506df8u; recomp_jump(c, 0x506e01u); return; }  /* 00506df8 JNE 0x506e01 */
    c->eip = 0x506df8u; recomp_jump(c, 0x506dfau); return;
}

void fn_00506dfa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506dfa MOV EAX,dword ptr [ESI] */
    c->eip = 0x506dfau; recomp_jump(c, 0x506dfcu); return;
}

void fn_00506dfc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506dfc MOV ECX,ESI */
    c->eip = 0x506dfcu; recomp_jump(c, 0x506dfeu); return;
}

void fn_00506dfe(X86 *RECOMP_CTX c) {
    {   /* 00506dfe CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506e01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506dfeu; recomp_jump(c, 0x506e01u); return;
}

void fn_00506e01(X86 *RECOMP_CTX c) {
    {   /* 00506e01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506e01u; recomp_jump(c, 0x506e02u); return;
}

void fn_00506e02(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506e02 MOV EAX,EDI */
    c->eip = 0x506e02u; recomp_jump(c, 0x506e04u); return;
}

void fn_00506e04(X86 *RECOMP_CTX c) {
    {   /* 00506e04 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506e04u; recomp_jump(c, 0x506e05u); return;
}

void fn_00506e05(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506e05 RET */
}

void fn_00506e06(X86 *RECOMP_CTX c) {
    {   /* 00506e06 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e06u; recomp_jump(c, 0x506e08u); return;
}

void fn_00506e08(X86 *RECOMP_CTX c) {
    {   /* 00506e08 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e08u; recomp_jump(c, 0x506e09u); return;
}

void fn_00506e09(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506e09 MOV EDI,ECX */
    c->eip = 0x506e09u; recomp_jump(c, 0x506e0bu); return;
}

void fn_00506e0b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506e0bu; recomp_jump(c, 0x506e11u); return; }  /* 00506e0b JE 0x506e11 */
    c->eip = 0x506e0bu; recomp_jump(c, 0x506e0du); return;
}

void fn_00506e0d(X86 *RECOMP_CTX c) {
    {   /* 00506e0d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e0du; recomp_jump(c, 0x506e0fu); return;
}

void fn_00506e0f(X86 *RECOMP_CTX c) {
    {   /* 00506e0f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506e0fu; recomp_jump(c, 0x506e10u); return;
}

void fn_00506e10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506e10 RET */
}

void fn_00506e11(X86 *RECOMP_CTX c) {
    {   /* 00506e11 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e11u; recomp_jump(c, 0x506e12u); return;
}

void fn_00506e12(X86 *RECOMP_CTX c) {
    {   /* 00506e12 PUSH 0x300 */
        uint32_t v_ = 0x300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e12u; recomp_jump(c, 0x506e17u); return;
}

void fn_00506e17(X86 *RECOMP_CTX c) {
    {   /* 00506e17 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506e1cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506e17u; recomp_jump(c, 0x506e1cu); return;
}

void fn_00506e1c(X86 *RECOMP_CTX c) {
    {   /* 00506e1c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e1cu; recomp_jump(c, 0x506e1eu); return;
}

void fn_00506e1e(X86 *RECOMP_CTX c) {
    {   /* 00506e1e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506e1eu; recomp_jump(c, 0x506e1fu); return;
}

void fn_00506e1f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506e1fu; recomp_jump(c, 0x506e2cu); return; }  /* 00506e1f JE 0x506e2c */
    c->eip = 0x506e1fu; recomp_jump(c, 0x506e21u); return;
}

void fn_00506e21(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506e21 MOV ECX,EAX */
    c->eip = 0x506e21u; recomp_jump(c, 0x506e23u); return;
}

void fn_00506e23(X86 *RECOMP_CTX c) {
    {   /* 00506e23 CALL 0x5e1770 */
        c->r[4] -= 4; wr32(c->r[4], 0x506e28u);
        recomp_call(c, 0x5e1770u);
    }
    c->eip = 0x506e23u; recomp_jump(c, 0x506e28u); return;
}

void fn_00506e28(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506e28 MOV ESI,EAX */
    c->eip = 0x506e28u; recomp_jump(c, 0x506e2au); return;
}

void fn_00506e2a(X86 *RECOMP_CTX c) {
    c->eip = 0x506e2au; recomp_jump(c, 0x506e2eu); return;  /* 00506e2a JMP 0x506e2e */
}

void fn_00506e2c(X86 *RECOMP_CTX c) {
    {   /* 00506e2c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e2cu; recomp_jump(c, 0x506e2eu); return;
}

void fn_00506e2e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506e2e MOV EAX,dword ptr [ESI] */
    c->eip = 0x506e2eu; recomp_jump(c, 0x506e30u); return;
}

void fn_00506e30(X86 *RECOMP_CTX c) {
    {   /* 00506e30 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e30u; recomp_jump(c, 0x506e31u); return;
}

void fn_00506e31(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506e31 MOV ECX,ESI */
    c->eip = 0x506e31u; recomp_jump(c, 0x506e33u); return;
}

void fn_00506e33(X86 *RECOMP_CTX c) {
    {   /* 00506e33 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506e36u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506e33u; recomp_jump(c, 0x506e36u); return;
}

void fn_00506e36(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506e36 MOV EDI,EAX */
    c->eip = 0x506e36u; recomp_jump(c, 0x506e38u); return;
}

void fn_00506e38(X86 *RECOMP_CTX c) {
    {   /* 00506e38 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e38u; recomp_jump(c, 0x506e3au); return;
}

void fn_00506e3a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506e3au; recomp_jump(c, 0x506e43u); return; }  /* 00506e3a JNE 0x506e43 */
    c->eip = 0x506e3au; recomp_jump(c, 0x506e3cu); return;
}

void fn_00506e3c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506e3c MOV EAX,dword ptr [ESI] */
    c->eip = 0x506e3cu; recomp_jump(c, 0x506e3eu); return;
}

void fn_00506e3e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506e3e MOV ECX,ESI */
    c->eip = 0x506e3eu; recomp_jump(c, 0x506e40u); return;
}

void fn_00506e40(X86 *RECOMP_CTX c) {
    {   /* 00506e40 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506e43u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506e40u; recomp_jump(c, 0x506e43u); return;
}

void fn_00506e43(X86 *RECOMP_CTX c) {
    {   /* 00506e43 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506e43u; recomp_jump(c, 0x506e44u); return;
}

void fn_00506e44(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506e44 MOV EAX,EDI */
    c->eip = 0x506e44u; recomp_jump(c, 0x506e46u); return;
}

void fn_00506e46(X86 *RECOMP_CTX c) {
    {   /* 00506e46 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506e46u; recomp_jump(c, 0x506e47u); return;
}

void fn_00506e47(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506e47 RET */
}

void fn_00506e48(X86 *RECOMP_CTX c) {
    {   /* 00506e48 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e48u; recomp_jump(c, 0x506e4au); return;
}

void fn_00506e4a(X86 *RECOMP_CTX c) {
    {   /* 00506e4a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e4au; recomp_jump(c, 0x506e4bu); return;
}

void fn_00506e4b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506e4b MOV EDI,ECX */
    c->eip = 0x506e4bu; recomp_jump(c, 0x506e4du); return;
}

void fn_00506e4d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506e4du; recomp_jump(c, 0x506e53u); return; }  /* 00506e4d JE 0x506e53 */
    c->eip = 0x506e4du; recomp_jump(c, 0x506e4fu); return;
}

void fn_00506e4f(X86 *RECOMP_CTX c) {
    {   /* 00506e4f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e4fu; recomp_jump(c, 0x506e51u); return;
}

void fn_00506e51(X86 *RECOMP_CTX c) {
    {   /* 00506e51 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506e51u; recomp_jump(c, 0x506e52u); return;
}

void fn_00506e52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506e52 RET */
}

void fn_00506e53(X86 *RECOMP_CTX c) {
    {   /* 00506e53 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e53u; recomp_jump(c, 0x506e54u); return;
}

void fn_00506e54(X86 *RECOMP_CTX c) {
    {   /* 00506e54 PUSH 0x2d4 */
        uint32_t v_ = 0x2d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e54u; recomp_jump(c, 0x506e59u); return;
}

void fn_00506e59(X86 *RECOMP_CTX c) {
    {   /* 00506e59 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506e5eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506e59u; recomp_jump(c, 0x506e5eu); return;
}

void fn_00506e5e(X86 *RECOMP_CTX c) {
    {   /* 00506e5e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e5eu; recomp_jump(c, 0x506e60u); return;
}

void fn_00506e60(X86 *RECOMP_CTX c) {
    {   /* 00506e60 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506e60u; recomp_jump(c, 0x506e61u); return;
}

void fn_00506e61(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506e61u; recomp_jump(c, 0x506e6eu); return; }  /* 00506e61 JE 0x506e6e */
    c->eip = 0x506e61u; recomp_jump(c, 0x506e63u); return;
}

void fn_00506e63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506e63 MOV ECX,EAX */
    c->eip = 0x506e63u; recomp_jump(c, 0x506e65u); return;
}

void fn_00506e65(X86 *RECOMP_CTX c) {
    {   /* 00506e65 CALL 0x5d1d60 */
        c->r[4] -= 4; wr32(c->r[4], 0x506e6au);
        recomp_call(c, 0x5d1d60u);
    }
    c->eip = 0x506e65u; recomp_jump(c, 0x506e6au); return;
}

void fn_00506e6a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506e6a MOV ESI,EAX */
    c->eip = 0x506e6au; recomp_jump(c, 0x506e6cu); return;
}

void fn_00506e6c(X86 *RECOMP_CTX c) {
    c->eip = 0x506e6cu; recomp_jump(c, 0x506e70u); return;  /* 00506e6c JMP 0x506e70 */
}

void fn_00506e6e(X86 *RECOMP_CTX c) {
    {   /* 00506e6e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e6eu; recomp_jump(c, 0x506e70u); return;
}

void fn_00506e70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506e70 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506e70u; recomp_jump(c, 0x506e72u); return;
}

void fn_00506e72(X86 *RECOMP_CTX c) {
    {   /* 00506e72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e72u; recomp_jump(c, 0x506e73u); return;
}

void fn_00506e73(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506e73 MOV ECX,ESI */
    c->eip = 0x506e73u; recomp_jump(c, 0x506e75u); return;
}

void fn_00506e75(X86 *RECOMP_CTX c) {
    {   /* 00506e75 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506e78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506e75u; recomp_jump(c, 0x506e78u); return;
}

void fn_00506e78(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506e78 MOV EDI,EAX */
    c->eip = 0x506e78u; recomp_jump(c, 0x506e7au); return;
}

void fn_00506e7a(X86 *RECOMP_CTX c) {
    {   /* 00506e7a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e7au; recomp_jump(c, 0x506e7cu); return;
}

void fn_00506e7c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506e7cu; recomp_jump(c, 0x506e85u); return; }  /* 00506e7c JNE 0x506e85 */
    c->eip = 0x506e7cu; recomp_jump(c, 0x506e7eu); return;
}

void fn_00506e7e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506e7e MOV EAX,dword ptr [ESI] */
    c->eip = 0x506e7eu; recomp_jump(c, 0x506e80u); return;
}

void fn_00506e80(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506e80 MOV ECX,ESI */
    c->eip = 0x506e80u; recomp_jump(c, 0x506e82u); return;
}

void fn_00506e82(X86 *RECOMP_CTX c) {
    {   /* 00506e82 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506e85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506e82u; recomp_jump(c, 0x506e85u); return;
}

void fn_00506e85(X86 *RECOMP_CTX c) {
    {   /* 00506e85 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506e85u; recomp_jump(c, 0x506e86u); return;
}

void fn_00506e86(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506e86 MOV EAX,EDI */
    c->eip = 0x506e86u; recomp_jump(c, 0x506e88u); return;
}

void fn_00506e88(X86 *RECOMP_CTX c) {
    {   /* 00506e88 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506e88u; recomp_jump(c, 0x506e89u); return;
}

void fn_00506e89(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506e89 RET */
}

void fn_00506e8a(X86 *RECOMP_CTX c) {
    {   /* 00506e8a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e8au; recomp_jump(c, 0x506e8cu); return;
}

void fn_00506e8c(X86 *RECOMP_CTX c) {
    {   /* 00506e8c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e8cu; recomp_jump(c, 0x506e8du); return;
}

void fn_00506e8d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506e8d MOV EDI,ECX */
    c->eip = 0x506e8du; recomp_jump(c, 0x506e8fu); return;
}

void fn_00506e8f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506e8fu; recomp_jump(c, 0x506e95u); return; }  /* 00506e8f JE 0x506e95 */
    c->eip = 0x506e8fu; recomp_jump(c, 0x506e91u); return;
}

void fn_00506e91(X86 *RECOMP_CTX c) {
    {   /* 00506e91 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506e91u; recomp_jump(c, 0x506e93u); return;
}

void fn_00506e93(X86 *RECOMP_CTX c) {
    {   /* 00506e93 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506e93u; recomp_jump(c, 0x506e94u); return;
}

void fn_00506e94(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506e94 RET */
}

void fn_00506e95(X86 *RECOMP_CTX c) {
    {   /* 00506e95 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e95u; recomp_jump(c, 0x506e96u); return;
}

void fn_00506e96(X86 *RECOMP_CTX c) {
    {   /* 00506e96 PUSH 0x404 */
        uint32_t v_ = 0x404u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506e96u; recomp_jump(c, 0x506e9bu); return;
}

void fn_00506e9b(X86 *RECOMP_CTX c) {
    {   /* 00506e9b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506ea0u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506e9bu; recomp_jump(c, 0x506ea0u); return;
}

void fn_00506ea0(X86 *RECOMP_CTX c) {
    {   /* 00506ea0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ea0u; recomp_jump(c, 0x506ea2u); return;
}

void fn_00506ea2(X86 *RECOMP_CTX c) {
    {   /* 00506ea2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506ea2u; recomp_jump(c, 0x506ea3u); return;
}

void fn_00506ea3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506ea3u; recomp_jump(c, 0x506eb0u); return; }  /* 00506ea3 JE 0x506eb0 */
    c->eip = 0x506ea3u; recomp_jump(c, 0x506ea5u); return;
}

void fn_00506ea5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506ea5 MOV ECX,EAX */
    c->eip = 0x506ea5u; recomp_jump(c, 0x506ea7u); return;
}

void fn_00506ea7(X86 *RECOMP_CTX c) {
    {   /* 00506ea7 CALL 0x5fbe50 */
        c->r[4] -= 4; wr32(c->r[4], 0x506eacu);
        recomp_call(c, 0x5fbe50u);
    }
    c->eip = 0x506ea7u; recomp_jump(c, 0x506eacu); return;
}

void fn_00506eac(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506eac MOV ESI,EAX */
    c->eip = 0x506eacu; recomp_jump(c, 0x506eaeu); return;
}

void fn_00506eae(X86 *RECOMP_CTX c) {
    c->eip = 0x506eaeu; recomp_jump(c, 0x506eb2u); return;  /* 00506eae JMP 0x506eb2 */
}

void fn_00506eb0(X86 *RECOMP_CTX c) {
    {   /* 00506eb0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506eb0u; recomp_jump(c, 0x506eb2u); return;
}

void fn_00506eb2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506eb2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506eb2u; recomp_jump(c, 0x506eb4u); return;
}

void fn_00506eb4(X86 *RECOMP_CTX c) {
    {   /* 00506eb4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506eb4u; recomp_jump(c, 0x506eb5u); return;
}

void fn_00506eb5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506eb5 MOV ECX,ESI */
    c->eip = 0x506eb5u; recomp_jump(c, 0x506eb7u); return;
}

void fn_00506eb7(X86 *RECOMP_CTX c) {
    {   /* 00506eb7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506ebau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506eb7u; recomp_jump(c, 0x506ebau); return;
}

void fn_00506eba(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506eba MOV EDI,EAX */
    c->eip = 0x506ebau; recomp_jump(c, 0x506ebcu); return;
}

void fn_00506ebc(X86 *RECOMP_CTX c) {
    {   /* 00506ebc TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ebcu; recomp_jump(c, 0x506ebeu); return;
}

void fn_00506ebe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506ebeu; recomp_jump(c, 0x506ec7u); return; }  /* 00506ebe JNE 0x506ec7 */
    c->eip = 0x506ebeu; recomp_jump(c, 0x506ec0u); return;
}

void fn_00506ec0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506ec0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506ec0u; recomp_jump(c, 0x506ec2u); return;
}

void fn_00506ec2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506ec2 MOV ECX,ESI */
    c->eip = 0x506ec2u; recomp_jump(c, 0x506ec4u); return;
}

void fn_00506ec4(X86 *RECOMP_CTX c) {
    {   /* 00506ec4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506ec7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506ec4u; recomp_jump(c, 0x506ec7u); return;
}

void fn_00506ec7(X86 *RECOMP_CTX c) {
    {   /* 00506ec7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506ec7u; recomp_jump(c, 0x506ec8u); return;
}

void fn_00506ec8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506ec8 MOV EAX,EDI */
    c->eip = 0x506ec8u; recomp_jump(c, 0x506ecau); return;
}

void fn_00506eca(X86 *RECOMP_CTX c) {
    {   /* 00506eca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506ecau; recomp_jump(c, 0x506ecbu); return;
}

void fn_00506ecb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506ecb RET */
}

void fn_00506ecc(X86 *RECOMP_CTX c) {
    {   /* 00506ecc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506eccu; recomp_jump(c, 0x506eceu); return;
}

void fn_00506ece(X86 *RECOMP_CTX c) {
    {   /* 00506ece PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506eceu; recomp_jump(c, 0x506ecfu); return;
}

void fn_00506ecf(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506ecf MOV EDI,ECX */
    c->eip = 0x506ecfu; recomp_jump(c, 0x506ed1u); return;
}

void fn_00506ed1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506ed1u; recomp_jump(c, 0x506ed7u); return; }  /* 00506ed1 JE 0x506ed7 */
    c->eip = 0x506ed1u; recomp_jump(c, 0x506ed3u); return;
}

void fn_00506ed3(X86 *RECOMP_CTX c) {
    {   /* 00506ed3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ed3u; recomp_jump(c, 0x506ed5u); return;
}

void fn_00506ed5(X86 *RECOMP_CTX c) {
    {   /* 00506ed5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506ed5u; recomp_jump(c, 0x506ed6u); return;
}

void fn_00506ed6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506ed6 RET */
}

void fn_00506ed7(X86 *RECOMP_CTX c) {
    {   /* 00506ed7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506ed7u; recomp_jump(c, 0x506ed8u); return;
}

void fn_00506ed8(X86 *RECOMP_CTX c) {
    {   /* 00506ed8 PUSH 0x404 */
        uint32_t v_ = 0x404u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506ed8u; recomp_jump(c, 0x506eddu); return;
}

void fn_00506edd(X86 *RECOMP_CTX c) {
    {   /* 00506edd CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506ee2u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506eddu; recomp_jump(c, 0x506ee2u); return;
}

void fn_00506ee2(X86 *RECOMP_CTX c) {
    {   /* 00506ee2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ee2u; recomp_jump(c, 0x506ee4u); return;
}

void fn_00506ee4(X86 *RECOMP_CTX c) {
    {   /* 00506ee4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506ee4u; recomp_jump(c, 0x506ee5u); return;
}

void fn_00506ee5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506ee5u; recomp_jump(c, 0x506ef2u); return; }  /* 00506ee5 JE 0x506ef2 */
    c->eip = 0x506ee5u; recomp_jump(c, 0x506ee7u); return;
}

void fn_00506ee7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506ee7 MOV ECX,EAX */
    c->eip = 0x506ee7u; recomp_jump(c, 0x506ee9u); return;
}

void fn_00506ee9(X86 *RECOMP_CTX c) {
    {   /* 00506ee9 CALL 0x5fd270 */
        c->r[4] -= 4; wr32(c->r[4], 0x506eeeu);
        recomp_call(c, 0x5fd270u);
    }
    c->eip = 0x506ee9u; recomp_jump(c, 0x506eeeu); return;
}

void fn_00506eee(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506eee MOV ESI,EAX */
    c->eip = 0x506eeeu; recomp_jump(c, 0x506ef0u); return;
}

void fn_00506ef0(X86 *RECOMP_CTX c) {
    c->eip = 0x506ef0u; recomp_jump(c, 0x506ef4u); return;  /* 00506ef0 JMP 0x506ef4 */
}

void fn_00506ef2(X86 *RECOMP_CTX c) {
    {   /* 00506ef2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ef2u; recomp_jump(c, 0x506ef4u); return;
}

void fn_00506ef4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506ef4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506ef4u; recomp_jump(c, 0x506ef6u); return;
}

void fn_00506ef6(X86 *RECOMP_CTX c) {
    {   /* 00506ef6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506ef6u; recomp_jump(c, 0x506ef7u); return;
}

void fn_00506ef7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506ef7 MOV ECX,ESI */
    c->eip = 0x506ef7u; recomp_jump(c, 0x506ef9u); return;
}

void fn_00506ef9(X86 *RECOMP_CTX c) {
    {   /* 00506ef9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506efcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506ef9u; recomp_jump(c, 0x506efcu); return;
}

void fn_00506efc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506efc MOV EDI,EAX */
    c->eip = 0x506efcu; recomp_jump(c, 0x506efeu); return;
}

void fn_00506efe(X86 *RECOMP_CTX c) {
    {   /* 00506efe TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506efeu; recomp_jump(c, 0x506f00u); return;
}

void fn_00506f00(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506f00u; recomp_jump(c, 0x506f09u); return; }  /* 00506f00 JNE 0x506f09 */
    c->eip = 0x506f00u; recomp_jump(c, 0x506f02u); return;
}

void fn_00506f02(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506f02 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506f02u; recomp_jump(c, 0x506f04u); return;
}

void fn_00506f04(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506f04 MOV ECX,ESI */
    c->eip = 0x506f04u; recomp_jump(c, 0x506f06u); return;
}

void fn_00506f06(X86 *RECOMP_CTX c) {
    {   /* 00506f06 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506f09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506f06u; recomp_jump(c, 0x506f09u); return;
}

void fn_00506f09(X86 *RECOMP_CTX c) {
    {   /* 00506f09 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506f09u; recomp_jump(c, 0x506f0au); return;
}

void fn_00506f0a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506f0a MOV EAX,EDI */
    c->eip = 0x506f0au; recomp_jump(c, 0x506f0cu); return;
}

void fn_00506f0c(X86 *RECOMP_CTX c) {
    {   /* 00506f0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506f0cu; recomp_jump(c, 0x506f0du); return;
}

void fn_00506f0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506f0d RET */
}

void fn_00506f0e(X86 *RECOMP_CTX c) {
    {   /* 00506f0e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f0eu; recomp_jump(c, 0x506f10u); return;
}

void fn_00506f10(X86 *RECOMP_CTX c) {
    {   /* 00506f10 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f10u; recomp_jump(c, 0x506f11u); return;
}

void fn_00506f11(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506f11 MOV EDI,ECX */
    c->eip = 0x506f11u; recomp_jump(c, 0x506f13u); return;
}

void fn_00506f13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506f13u; recomp_jump(c, 0x506f19u); return; }  /* 00506f13 JE 0x506f19 */
    c->eip = 0x506f13u; recomp_jump(c, 0x506f15u); return;
}

void fn_00506f15(X86 *RECOMP_CTX c) {
    {   /* 00506f15 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f15u; recomp_jump(c, 0x506f17u); return;
}

void fn_00506f17(X86 *RECOMP_CTX c) {
    {   /* 00506f17 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506f17u; recomp_jump(c, 0x506f18u); return;
}

void fn_00506f18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506f18 RET */
}

void fn_00506f19(X86 *RECOMP_CTX c) {
    {   /* 00506f19 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f19u; recomp_jump(c, 0x506f1au); return;
}

void fn_00506f1a(X86 *RECOMP_CTX c) {
    {   /* 00506f1a PUSH 0x248 */
        uint32_t v_ = 0x248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f1au; recomp_jump(c, 0x506f1fu); return;
}

void fn_00506f1f(X86 *RECOMP_CTX c) {
    {   /* 00506f1f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506f24u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506f1fu; recomp_jump(c, 0x506f24u); return;
}

void fn_00506f24(X86 *RECOMP_CTX c) {
    {   /* 00506f24 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f24u; recomp_jump(c, 0x506f26u); return;
}

void fn_00506f26(X86 *RECOMP_CTX c) {
    {   /* 00506f26 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506f26u; recomp_jump(c, 0x506f27u); return;
}

void fn_00506f27(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506f27u; recomp_jump(c, 0x506f34u); return; }  /* 00506f27 JE 0x506f34 */
    c->eip = 0x506f27u; recomp_jump(c, 0x506f29u); return;
}

void fn_00506f29(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506f29 MOV ECX,EAX */
    c->eip = 0x506f29u; recomp_jump(c, 0x506f2bu); return;
}

void fn_00506f2b(X86 *RECOMP_CTX c) {
    {   /* 00506f2b CALL 0x5fde00 */
        c->r[4] -= 4; wr32(c->r[4], 0x506f30u);
        recomp_call(c, 0x5fde00u);
    }
    c->eip = 0x506f2bu; recomp_jump(c, 0x506f30u); return;
}

void fn_00506f30(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506f30 MOV ESI,EAX */
    c->eip = 0x506f30u; recomp_jump(c, 0x506f32u); return;
}

void fn_00506f32(X86 *RECOMP_CTX c) {
    c->eip = 0x506f32u; recomp_jump(c, 0x506f36u); return;  /* 00506f32 JMP 0x506f36 */
}

void fn_00506f34(X86 *RECOMP_CTX c) {
    {   /* 00506f34 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f34u; recomp_jump(c, 0x506f36u); return;
}

void fn_00506f36(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506f36 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506f36u; recomp_jump(c, 0x506f38u); return;
}

void fn_00506f38(X86 *RECOMP_CTX c) {
    {   /* 00506f38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f38u; recomp_jump(c, 0x506f39u); return;
}

void fn_00506f39(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506f39 MOV ECX,ESI */
    c->eip = 0x506f39u; recomp_jump(c, 0x506f3bu); return;
}

void fn_00506f3b(X86 *RECOMP_CTX c) {
    {   /* 00506f3b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506f3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506f3bu; recomp_jump(c, 0x506f3eu); return;
}

void fn_00506f3e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506f3e MOV EDI,EAX */
    c->eip = 0x506f3eu; recomp_jump(c, 0x506f40u); return;
}

void fn_00506f40(X86 *RECOMP_CTX c) {
    {   /* 00506f40 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f40u; recomp_jump(c, 0x506f42u); return;
}

void fn_00506f42(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506f42u; recomp_jump(c, 0x506f4bu); return; }  /* 00506f42 JNE 0x506f4b */
    c->eip = 0x506f42u; recomp_jump(c, 0x506f44u); return;
}

void fn_00506f44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506f44 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506f44u; recomp_jump(c, 0x506f46u); return;
}

void fn_00506f46(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506f46 MOV ECX,ESI */
    c->eip = 0x506f46u; recomp_jump(c, 0x506f48u); return;
}

void fn_00506f48(X86 *RECOMP_CTX c) {
    {   /* 00506f48 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506f4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506f48u; recomp_jump(c, 0x506f4bu); return;
}

void fn_00506f4b(X86 *RECOMP_CTX c) {
    {   /* 00506f4b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506f4bu; recomp_jump(c, 0x506f4cu); return;
}

void fn_00506f4c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506f4c MOV EAX,EDI */
    c->eip = 0x506f4cu; recomp_jump(c, 0x506f4eu); return;
}

void fn_00506f4e(X86 *RECOMP_CTX c) {
    {   /* 00506f4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506f4eu; recomp_jump(c, 0x506f4fu); return;
}

void fn_00506f4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506f4f RET */
}

void fn_00506f50(X86 *RECOMP_CTX c) {
    {   /* 00506f50 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f50u; recomp_jump(c, 0x506f52u); return;
}

void fn_00506f52(X86 *RECOMP_CTX c) {
    {   /* 00506f52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f52u; recomp_jump(c, 0x506f53u); return;
}

void fn_00506f53(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506f53 MOV EDI,ECX */
    c->eip = 0x506f53u; recomp_jump(c, 0x506f55u); return;
}

void fn_00506f55(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506f55u; recomp_jump(c, 0x506f5bu); return; }  /* 00506f55 JE 0x506f5b */
    c->eip = 0x506f55u; recomp_jump(c, 0x506f57u); return;
}

void fn_00506f57(X86 *RECOMP_CTX c) {
    {   /* 00506f57 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f57u; recomp_jump(c, 0x506f59u); return;
}

void fn_00506f59(X86 *RECOMP_CTX c) {
    {   /* 00506f59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506f59u; recomp_jump(c, 0x506f5au); return;
}

void fn_00506f5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506f5a RET */
}

void fn_00506f5b(X86 *RECOMP_CTX c) {
    {   /* 00506f5b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f5bu; recomp_jump(c, 0x506f5cu); return;
}

void fn_00506f5c(X86 *RECOMP_CTX c) {
    {   /* 00506f5c PUSH 0x2f4 */
        uint32_t v_ = 0x2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f5cu; recomp_jump(c, 0x506f61u); return;
}

void fn_00506f61(X86 *RECOMP_CTX c) {
    {   /* 00506f61 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506f66u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506f61u; recomp_jump(c, 0x506f66u); return;
}

void fn_00506f66(X86 *RECOMP_CTX c) {
    {   /* 00506f66 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f66u; recomp_jump(c, 0x506f68u); return;
}

void fn_00506f68(X86 *RECOMP_CTX c) {
    {   /* 00506f68 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506f68u; recomp_jump(c, 0x506f69u); return;
}

void fn_00506f69(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506f69u; recomp_jump(c, 0x506f76u); return; }  /* 00506f69 JE 0x506f76 */
    c->eip = 0x506f69u; recomp_jump(c, 0x506f6bu); return;
}

void fn_00506f6b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506f6b MOV ECX,EAX */
    c->eip = 0x506f6bu; recomp_jump(c, 0x506f6du); return;
}

void fn_00506f6d(X86 *RECOMP_CTX c) {
    {   /* 00506f6d CALL 0x5d3a00 */
        c->r[4] -= 4; wr32(c->r[4], 0x506f72u);
        recomp_call(c, 0x5d3a00u);
    }
    c->eip = 0x506f6du; recomp_jump(c, 0x506f72u); return;
}

void fn_00506f72(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506f72 MOV ESI,EAX */
    c->eip = 0x506f72u; recomp_jump(c, 0x506f74u); return;
}

void fn_00506f74(X86 *RECOMP_CTX c) {
    c->eip = 0x506f74u; recomp_jump(c, 0x506f78u); return;  /* 00506f74 JMP 0x506f78 */
}

void fn_00506f76(X86 *RECOMP_CTX c) {
    {   /* 00506f76 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f76u; recomp_jump(c, 0x506f78u); return;
}

void fn_00506f78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506f78 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506f78u; recomp_jump(c, 0x506f7au); return;
}

void fn_00506f7a(X86 *RECOMP_CTX c) {
    {   /* 00506f7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f7au; recomp_jump(c, 0x506f7bu); return;
}

void fn_00506f7b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506f7b MOV ECX,ESI */
    c->eip = 0x506f7bu; recomp_jump(c, 0x506f7du); return;
}

void fn_00506f7d(X86 *RECOMP_CTX c) {
    {   /* 00506f7d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506f80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506f7du; recomp_jump(c, 0x506f80u); return;
}

void fn_00506f80(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506f80 MOV EDI,EAX */
    c->eip = 0x506f80u; recomp_jump(c, 0x506f82u); return;
}

void fn_00506f82(X86 *RECOMP_CTX c) {
    {   /* 00506f82 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f82u; recomp_jump(c, 0x506f84u); return;
}

void fn_00506f84(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506f84u; recomp_jump(c, 0x506f8du); return; }  /* 00506f84 JNE 0x506f8d */
    c->eip = 0x506f84u; recomp_jump(c, 0x506f86u); return;
}

void fn_00506f86(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506f86 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506f86u; recomp_jump(c, 0x506f88u); return;
}

void fn_00506f88(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506f88 MOV ECX,ESI */
    c->eip = 0x506f88u; recomp_jump(c, 0x506f8au); return;
}

void fn_00506f8a(X86 *RECOMP_CTX c) {
    {   /* 00506f8a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506f8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506f8au; recomp_jump(c, 0x506f8du); return;
}

void fn_00506f8d(X86 *RECOMP_CTX c) {
    {   /* 00506f8d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506f8du; recomp_jump(c, 0x506f8eu); return;
}

void fn_00506f8e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506f8e MOV EAX,EDI */
    c->eip = 0x506f8eu; recomp_jump(c, 0x506f90u); return;
}

void fn_00506f90(X86 *RECOMP_CTX c) {
    {   /* 00506f90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506f90u; recomp_jump(c, 0x506f91u); return;
}

void fn_00506f91(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506f91 RET */
}

void fn_00506f92(X86 *RECOMP_CTX c) {
    {   /* 00506f92 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f92u; recomp_jump(c, 0x506f94u); return;
}

void fn_00506f94(X86 *RECOMP_CTX c) {
    {   /* 00506f94 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f94u; recomp_jump(c, 0x506f95u); return;
}

void fn_00506f95(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506f95 MOV EDI,ECX */
    c->eip = 0x506f95u; recomp_jump(c, 0x506f97u); return;
}

void fn_00506f97(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506f97u; recomp_jump(c, 0x506f9du); return; }  /* 00506f97 JE 0x506f9d */
    c->eip = 0x506f97u; recomp_jump(c, 0x506f99u); return;
}

void fn_00506f99(X86 *RECOMP_CTX c) {
    {   /* 00506f99 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506f99u; recomp_jump(c, 0x506f9bu); return;
}

void fn_00506f9b(X86 *RECOMP_CTX c) {
    {   /* 00506f9b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506f9bu; recomp_jump(c, 0x506f9cu); return;
}

void fn_00506f9c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506f9c RET */
}

void fn_00506f9d(X86 *RECOMP_CTX c) {
    {   /* 00506f9d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f9du; recomp_jump(c, 0x506f9eu); return;
}

void fn_00506f9e(X86 *RECOMP_CTX c) {
    {   /* 00506f9e PUSH 0x274 */
        uint32_t v_ = 0x274u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506f9eu; recomp_jump(c, 0x506fa3u); return;
}

void fn_00506fa3(X86 *RECOMP_CTX c) {
    {   /* 00506fa3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506fa8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506fa3u; recomp_jump(c, 0x506fa8u); return;
}

void fn_00506fa8(X86 *RECOMP_CTX c) {
    {   /* 00506fa8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506fa8u; recomp_jump(c, 0x506faau); return;
}

void fn_00506faa(X86 *RECOMP_CTX c) {
    {   /* 00506faa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506faau; recomp_jump(c, 0x506fabu); return;
}

void fn_00506fab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506fabu; recomp_jump(c, 0x506fb8u); return; }  /* 00506fab JE 0x506fb8 */
    c->eip = 0x506fabu; recomp_jump(c, 0x506fadu); return;
}

void fn_00506fad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506fad MOV ECX,EAX */
    c->eip = 0x506fadu; recomp_jump(c, 0x506fafu); return;
}

void fn_00506faf(X86 *RECOMP_CTX c) {
    {   /* 00506faf CALL 0x5ff180 */
        c->r[4] -= 4; wr32(c->r[4], 0x506fb4u);
        recomp_call(c, 0x5ff180u);
    }
    c->eip = 0x506fafu; recomp_jump(c, 0x506fb4u); return;
}

void fn_00506fb4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506fb4 MOV ESI,EAX */
    c->eip = 0x506fb4u; recomp_jump(c, 0x506fb6u); return;
}

void fn_00506fb6(X86 *RECOMP_CTX c) {
    c->eip = 0x506fb6u; recomp_jump(c, 0x506fbau); return;  /* 00506fb6 JMP 0x506fba */
}

void fn_00506fb8(X86 *RECOMP_CTX c) {
    {   /* 00506fb8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506fb8u; recomp_jump(c, 0x506fbau); return;
}

void fn_00506fba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506fba MOV EAX,dword ptr [ESI] */
    c->eip = 0x506fbau; recomp_jump(c, 0x506fbcu); return;
}

void fn_00506fbc(X86 *RECOMP_CTX c) {
    {   /* 00506fbc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506fbcu; recomp_jump(c, 0x506fbdu); return;
}

void fn_00506fbd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506fbd MOV ECX,ESI */
    c->eip = 0x506fbdu; recomp_jump(c, 0x506fbfu); return;
}

void fn_00506fbf(X86 *RECOMP_CTX c) {
    {   /* 00506fbf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x506fc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506fbfu; recomp_jump(c, 0x506fc2u); return;
}

void fn_00506fc2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00506fc2 MOV EDI,EAX */
    c->eip = 0x506fc2u; recomp_jump(c, 0x506fc4u); return;
}

void fn_00506fc4(X86 *RECOMP_CTX c) {
    {   /* 00506fc4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506fc4u; recomp_jump(c, 0x506fc6u); return;
}

void fn_00506fc6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x506fc6u; recomp_jump(c, 0x506fcfu); return; }  /* 00506fc6 JNE 0x506fcf */
    c->eip = 0x506fc6u; recomp_jump(c, 0x506fc8u); return;
}

void fn_00506fc8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506fc8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x506fc8u; recomp_jump(c, 0x506fcau); return;
}

void fn_00506fca(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506fca MOV ECX,ESI */
    c->eip = 0x506fcau; recomp_jump(c, 0x506fccu); return;
}

void fn_00506fcc(X86 *RECOMP_CTX c) {
    {   /* 00506fcc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x506fcfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x506fccu; recomp_jump(c, 0x506fcfu); return;
}

void fn_00506fcf(X86 *RECOMP_CTX c) {
    {   /* 00506fcf POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x506fcfu; recomp_jump(c, 0x506fd0u); return;
}

void fn_00506fd0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00506fd0 MOV EAX,EDI */
    c->eip = 0x506fd0u; recomp_jump(c, 0x506fd2u); return;
}

void fn_00506fd2(X86 *RECOMP_CTX c) {
    {   /* 00506fd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506fd2u; recomp_jump(c, 0x506fd3u); return;
}

void fn_00506fd3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506fd3 RET */
}

void fn_00506fd4(X86 *RECOMP_CTX c) {
    {   /* 00506fd4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506fd4u; recomp_jump(c, 0x506fd6u); return;
}

void fn_00506fd6(X86 *RECOMP_CTX c) {
    {   /* 00506fd6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506fd6u; recomp_jump(c, 0x506fd7u); return;
}

void fn_00506fd7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00506fd7 MOV EDI,ECX */
    c->eip = 0x506fd7u; recomp_jump(c, 0x506fd9u); return;
}

void fn_00506fd9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506fd9u; recomp_jump(c, 0x506fdfu); return; }  /* 00506fd9 JE 0x506fdf */
    c->eip = 0x506fd9u; recomp_jump(c, 0x506fdbu); return;
}

void fn_00506fdb(X86 *RECOMP_CTX c) {
    {   /* 00506fdb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506fdbu; recomp_jump(c, 0x506fddu); return;
}

void fn_00506fdd(X86 *RECOMP_CTX c) {
    {   /* 00506fdd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x506fddu; recomp_jump(c, 0x506fdeu); return;
}

void fn_00506fde(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00506fde RET */
}

void fn_00506fdf(X86 *RECOMP_CTX c) {
    {   /* 00506fdf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506fdfu; recomp_jump(c, 0x506fe0u); return;
}

void fn_00506fe0(X86 *RECOMP_CTX c) {
    {   /* 00506fe0 PUSH 0x338 */
        uint32_t v_ = 0x338u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506fe0u; recomp_jump(c, 0x506fe5u); return;
}

void fn_00506fe5(X86 *RECOMP_CTX c) {
    {   /* 00506fe5 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x506feau);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x506fe5u; recomp_jump(c, 0x506feau); return;
}

void fn_00506fea(X86 *RECOMP_CTX c) {
    {   /* 00506fea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506feau; recomp_jump(c, 0x506fecu); return;
}

void fn_00506fec(X86 *RECOMP_CTX c) {
    {   /* 00506fec POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x506fecu; recomp_jump(c, 0x506fedu); return;
}

void fn_00506fed(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x506fedu; recomp_jump(c, 0x506ffau); return; }  /* 00506fed JE 0x506ffa */
    c->eip = 0x506fedu; recomp_jump(c, 0x506fefu); return;
}

void fn_00506fef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00506fef MOV ECX,EAX */
    c->eip = 0x506fefu; recomp_jump(c, 0x506ff1u); return;
}

void fn_00506ff1(X86 *RECOMP_CTX c) {
    {   /* 00506ff1 CALL 0x5eca30 */
        c->r[4] -= 4; wr32(c->r[4], 0x506ff6u);
        recomp_call(c, 0x5eca30u);
    }
    c->eip = 0x506ff1u; recomp_jump(c, 0x506ff6u); return;
}

void fn_00506ff6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00506ff6 MOV ESI,EAX */
    c->eip = 0x506ff6u; recomp_jump(c, 0x506ff8u); return;
}

void fn_00506ff8(X86 *RECOMP_CTX c) {
    c->eip = 0x506ff8u; recomp_jump(c, 0x506ffcu); return;  /* 00506ff8 JMP 0x506ffc */
}

void fn_00506ffa(X86 *RECOMP_CTX c) {
    {   /* 00506ffa XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x506ffau; recomp_jump(c, 0x506ffcu); return;
}

void fn_00506ffc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00506ffc MOV EAX,dword ptr [ESI] */
    c->eip = 0x506ffcu; recomp_jump(c, 0x506ffeu); return;
}

void fn_00506ffe(X86 *RECOMP_CTX c) {
    {   /* 00506ffe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x506ffeu; recomp_jump(c, 0x506fffu); return;
}

void fn_00506fff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00506fff MOV ECX,ESI */
    c->eip = 0x506fffu; recomp_jump(c, 0x507001u); return;
}

void fn_00507001(X86 *RECOMP_CTX c) {
    {   /* 00507001 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507004u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507001u; recomp_jump(c, 0x507004u); return;
}

void fn_00507004(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507004 MOV EDI,EAX */
    c->eip = 0x507004u; recomp_jump(c, 0x507006u); return;
}

void fn_00507006(X86 *RECOMP_CTX c) {
    {   /* 00507006 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507006u; recomp_jump(c, 0x507008u); return;
}

void fn_00507008(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507008u; recomp_jump(c, 0x507011u); return; }  /* 00507008 JNE 0x507011 */
    c->eip = 0x507008u; recomp_jump(c, 0x50700au); return;
}

void fn_0050700a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050700a MOV EAX,dword ptr [ESI] */
    c->eip = 0x50700au; recomp_jump(c, 0x50700cu); return;
}

void fn_0050700c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050700c MOV ECX,ESI */
    c->eip = 0x50700cu; recomp_jump(c, 0x50700eu); return;
}

void fn_0050700e(X86 *RECOMP_CTX c) {
    {   /* 0050700e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507011u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50700eu; recomp_jump(c, 0x507011u); return;
}

void fn_00507011(X86 *RECOMP_CTX c) {
    {   /* 00507011 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507011u; recomp_jump(c, 0x507012u); return;
}

void fn_00507012(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507012 MOV EAX,EDI */
    c->eip = 0x507012u; recomp_jump(c, 0x507014u); return;
}

void fn_00507014(X86 *RECOMP_CTX c) {
    {   /* 00507014 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507014u; recomp_jump(c, 0x507015u); return;
}

void fn_00507015(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507015 RET */
}

void fn_00507016(X86 *RECOMP_CTX c) {
    {   /* 00507016 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507016u; recomp_jump(c, 0x507018u); return;
}

void fn_00507018(X86 *RECOMP_CTX c) {
    {   /* 00507018 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507018u; recomp_jump(c, 0x507019u); return;
}

void fn_00507019(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507019 MOV EDI,ECX */
    c->eip = 0x507019u; recomp_jump(c, 0x50701bu); return;
}

void fn_0050701b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50701bu; recomp_jump(c, 0x507021u); return; }  /* 0050701b JE 0x507021 */
    c->eip = 0x50701bu; recomp_jump(c, 0x50701du); return;
}

void fn_0050701d(X86 *RECOMP_CTX c) {
    {   /* 0050701d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50701du; recomp_jump(c, 0x50701fu); return;
}

void fn_0050701f(X86 *RECOMP_CTX c) {
    {   /* 0050701f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50701fu; recomp_jump(c, 0x507020u); return;
}

void fn_00507020(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507020 RET */
}

void fn_00507021(X86 *RECOMP_CTX c) {
    {   /* 00507021 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507021u; recomp_jump(c, 0x507022u); return;
}

void fn_00507022(X86 *RECOMP_CTX c) {
    {   /* 00507022 PUSH 0x230 */
        uint32_t v_ = 0x230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507022u; recomp_jump(c, 0x507027u); return;
}

void fn_00507027(X86 *RECOMP_CTX c) {
    {   /* 00507027 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50702cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507027u; recomp_jump(c, 0x50702cu); return;
}

void fn_0050702c(X86 *RECOMP_CTX c) {
    {   /* 0050702c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50702cu; recomp_jump(c, 0x50702eu); return;
}

void fn_0050702e(X86 *RECOMP_CTX c) {
    {   /* 0050702e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50702eu; recomp_jump(c, 0x50702fu); return;
}

void fn_0050702f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50702fu; recomp_jump(c, 0x50703cu); return; }  /* 0050702f JE 0x50703c */
    c->eip = 0x50702fu; recomp_jump(c, 0x507031u); return;
}

void fn_00507031(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507031 MOV ECX,EAX */
    c->eip = 0x507031u; recomp_jump(c, 0x507033u); return;
}

void fn_00507033(X86 *RECOMP_CTX c) {
    {   /* 00507033 CALL 0x5ff2e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507038u);
        recomp_call(c, 0x5ff2e0u);
    }
    c->eip = 0x507033u; recomp_jump(c, 0x507038u); return;
}

void fn_00507038(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507038 MOV ESI,EAX */
    c->eip = 0x507038u; recomp_jump(c, 0x50703au); return;
}

void fn_0050703a(X86 *RECOMP_CTX c) {
    c->eip = 0x50703au; recomp_jump(c, 0x50703eu); return;  /* 0050703a JMP 0x50703e */
}

void fn_0050703c(X86 *RECOMP_CTX c) {
    {   /* 0050703c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50703cu; recomp_jump(c, 0x50703eu); return;
}

void fn_0050703e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050703e MOV EAX,dword ptr [ESI] */
    c->eip = 0x50703eu; recomp_jump(c, 0x507040u); return;
}

void fn_00507040(X86 *RECOMP_CTX c) {
    {   /* 00507040 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507040u; recomp_jump(c, 0x507041u); return;
}

void fn_00507041(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507041 MOV ECX,ESI */
    c->eip = 0x507041u; recomp_jump(c, 0x507043u); return;
}

void fn_00507043(X86 *RECOMP_CTX c) {
    {   /* 00507043 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507046u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507043u; recomp_jump(c, 0x507046u); return;
}

void fn_00507046(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507046 MOV EDI,EAX */
    c->eip = 0x507046u; recomp_jump(c, 0x507048u); return;
}

void fn_00507048(X86 *RECOMP_CTX c) {
    {   /* 00507048 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507048u; recomp_jump(c, 0x50704au); return;
}

void fn_0050704a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50704au; recomp_jump(c, 0x507053u); return; }  /* 0050704a JNE 0x507053 */
    c->eip = 0x50704au; recomp_jump(c, 0x50704cu); return;
}

void fn_0050704c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050704c MOV EAX,dword ptr [ESI] */
    c->eip = 0x50704cu; recomp_jump(c, 0x50704eu); return;
}

void fn_0050704e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050704e MOV ECX,ESI */
    c->eip = 0x50704eu; recomp_jump(c, 0x507050u); return;
}

void fn_00507050(X86 *RECOMP_CTX c) {
    {   /* 00507050 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507053u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507050u; recomp_jump(c, 0x507053u); return;
}

void fn_00507053(X86 *RECOMP_CTX c) {
    {   /* 00507053 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507053u; recomp_jump(c, 0x507054u); return;
}

void fn_00507054(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507054 MOV EAX,EDI */
    c->eip = 0x507054u; recomp_jump(c, 0x507056u); return;
}

void fn_00507056(X86 *RECOMP_CTX c) {
    {   /* 00507056 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507056u; recomp_jump(c, 0x507057u); return;
}

void fn_00507057(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507057 RET */
}

void fn_00507058(X86 *RECOMP_CTX c) {
    {   /* 00507058 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507058u; recomp_jump(c, 0x50705au); return;
}

void fn_0050705a(X86 *RECOMP_CTX c) {
    {   /* 0050705a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50705au; recomp_jump(c, 0x50705bu); return;
}

void fn_0050705b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0050705b MOV EDI,ECX */
    c->eip = 0x50705bu; recomp_jump(c, 0x50705du); return;
}

void fn_0050705d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50705du; recomp_jump(c, 0x507063u); return; }  /* 0050705d JE 0x507063 */
    c->eip = 0x50705du; recomp_jump(c, 0x50705fu); return;
}

void fn_0050705f(X86 *RECOMP_CTX c) {
    {   /* 0050705f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50705fu; recomp_jump(c, 0x507061u); return;
}

void fn_00507061(X86 *RECOMP_CTX c) {
    {   /* 00507061 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507061u; recomp_jump(c, 0x507062u); return;
}

void fn_00507062(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507062 RET */
}

void fn_00507063(X86 *RECOMP_CTX c) {
    {   /* 00507063 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507063u; recomp_jump(c, 0x507064u); return;
}

void fn_00507064(X86 *RECOMP_CTX c) {
    {   /* 00507064 PUSH 0x27c */
        uint32_t v_ = 0x27cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507064u; recomp_jump(c, 0x507069u); return;
}

void fn_00507069(X86 *RECOMP_CTX c) {
    {   /* 00507069 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50706eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507069u; recomp_jump(c, 0x50706eu); return;
}

void fn_0050706e(X86 *RECOMP_CTX c) {
    {   /* 0050706e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50706eu; recomp_jump(c, 0x507070u); return;
}

void fn_00507070(X86 *RECOMP_CTX c) {
    {   /* 00507070 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507070u; recomp_jump(c, 0x507071u); return;
}

void fn_00507071(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507071u; recomp_jump(c, 0x50707eu); return; }  /* 00507071 JE 0x50707e */
    c->eip = 0x507071u; recomp_jump(c, 0x507073u); return;
}

void fn_00507073(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507073 MOV ECX,EAX */
    c->eip = 0x507073u; recomp_jump(c, 0x507075u); return;
}

void fn_00507075(X86 *RECOMP_CTX c) {
    {   /* 00507075 CALL 0x5ffc50 */
        c->r[4] -= 4; wr32(c->r[4], 0x50707au);
        recomp_call(c, 0x5ffc50u);
    }
    c->eip = 0x507075u; recomp_jump(c, 0x50707au); return;
}

void fn_0050707a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050707a MOV ESI,EAX */
    c->eip = 0x50707au; recomp_jump(c, 0x50707cu); return;
}

void fn_0050707c(X86 *RECOMP_CTX c) {
    c->eip = 0x50707cu; recomp_jump(c, 0x507080u); return;  /* 0050707c JMP 0x507080 */
}

void fn_0050707e(X86 *RECOMP_CTX c) {
    {   /* 0050707e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50707eu; recomp_jump(c, 0x507080u); return;
}

void fn_00507080(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507080 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507080u; recomp_jump(c, 0x507082u); return;
}

void fn_00507082(X86 *RECOMP_CTX c) {
    {   /* 00507082 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507082u; recomp_jump(c, 0x507083u); return;
}

void fn_00507083(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507083 MOV ECX,ESI */
    c->eip = 0x507083u; recomp_jump(c, 0x507085u); return;
}

void fn_00507085(X86 *RECOMP_CTX c) {
    {   /* 00507085 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507088u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507085u; recomp_jump(c, 0x507088u); return;
}

void fn_00507088(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507088 MOV EDI,EAX */
    c->eip = 0x507088u; recomp_jump(c, 0x50708au); return;
}

void fn_0050708a(X86 *RECOMP_CTX c) {
    {   /* 0050708a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50708au; recomp_jump(c, 0x50708cu); return;
}

void fn_0050708c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50708cu; recomp_jump(c, 0x507095u); return; }  /* 0050708c JNE 0x507095 */
    c->eip = 0x50708cu; recomp_jump(c, 0x50708eu); return;
}

void fn_0050708e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050708e MOV EAX,dword ptr [ESI] */
    c->eip = 0x50708eu; recomp_jump(c, 0x507090u); return;
}

void fn_00507090(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507090 MOV ECX,ESI */
    c->eip = 0x507090u; recomp_jump(c, 0x507092u); return;
}

void fn_00507092(X86 *RECOMP_CTX c) {
    {   /* 00507092 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507095u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507092u; recomp_jump(c, 0x507095u); return;
}

void fn_00507095(X86 *RECOMP_CTX c) {
    {   /* 00507095 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507095u; recomp_jump(c, 0x507096u); return;
}

void fn_00507096(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507096 MOV EAX,EDI */
    c->eip = 0x507096u; recomp_jump(c, 0x507098u); return;
}

void fn_00507098(X86 *RECOMP_CTX c) {
    {   /* 00507098 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507098u; recomp_jump(c, 0x507099u); return;
}

void fn_00507099(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507099 RET */
}

void fn_0050709a(X86 *RECOMP_CTX c) {
    {   /* 0050709a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50709au; recomp_jump(c, 0x50709cu); return;
}

void fn_0050709c(X86 *RECOMP_CTX c) {
    {   /* 0050709c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50709cu; recomp_jump(c, 0x50709du); return;
}

void fn_0050709d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0050709d MOV EDI,ECX */
    c->eip = 0x50709du; recomp_jump(c, 0x50709fu); return;
}

void fn_0050709f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50709fu; recomp_jump(c, 0x5070a5u); return; }  /* 0050709f JE 0x5070a5 */
    c->eip = 0x50709fu; recomp_jump(c, 0x5070a1u); return;
}

void fn_005070a1(X86 *RECOMP_CTX c) {
    {   /* 005070a1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5070a1u; recomp_jump(c, 0x5070a3u); return;
}

void fn_005070a3(X86 *RECOMP_CTX c) {
    {   /* 005070a3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5070a3u; recomp_jump(c, 0x5070a4u); return;
}

void fn_005070a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005070a4 RET */
}

void fn_005070a5(X86 *RECOMP_CTX c) {
    {   /* 005070a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5070a5u; recomp_jump(c, 0x5070a6u); return;
}

void fn_005070a6(X86 *RECOMP_CTX c) {
    {   /* 005070a6 PUSH 0x240 */
        uint32_t v_ = 0x240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5070a6u; recomp_jump(c, 0x5070abu); return;
}

void fn_005070ab(X86 *RECOMP_CTX c) {
    {   /* 005070ab CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5070b0u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5070abu; recomp_jump(c, 0x5070b0u); return;
}

void fn_005070b0(X86 *RECOMP_CTX c) {
    {   /* 005070b0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5070b0u; recomp_jump(c, 0x5070b2u); return;
}

void fn_005070b2(X86 *RECOMP_CTX c) {
    {   /* 005070b2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5070b2u; recomp_jump(c, 0x5070b3u); return;
}

void fn_005070b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5070b3u; recomp_jump(c, 0x5070c0u); return; }  /* 005070b3 JE 0x5070c0 */
    c->eip = 0x5070b3u; recomp_jump(c, 0x5070b5u); return;
}

void fn_005070b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005070b5 MOV ECX,EAX */
    c->eip = 0x5070b5u; recomp_jump(c, 0x5070b7u); return;
}

void fn_005070b7(X86 *RECOMP_CTX c) {
    {   /* 005070b7 CALL 0x5e9880 */
        c->r[4] -= 4; wr32(c->r[4], 0x5070bcu);
        recomp_call(c, 0x5e9880u);
    }
    c->eip = 0x5070b7u; recomp_jump(c, 0x5070bcu); return;
}

void fn_005070bc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005070bc MOV ESI,EAX */
    c->eip = 0x5070bcu; recomp_jump(c, 0x5070beu); return;
}

void fn_005070be(X86 *RECOMP_CTX c) {
    c->eip = 0x5070beu; recomp_jump(c, 0x5070c2u); return;  /* 005070be JMP 0x5070c2 */
}

void fn_005070c0(X86 *RECOMP_CTX c) {
    {   /* 005070c0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5070c0u; recomp_jump(c, 0x5070c2u); return;
}

void fn_005070c2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005070c2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5070c2u; recomp_jump(c, 0x5070c4u); return;
}

void fn_005070c4(X86 *RECOMP_CTX c) {
    {   /* 005070c4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5070c4u; recomp_jump(c, 0x5070c5u); return;
}

void fn_005070c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005070c5 MOV ECX,ESI */
    c->eip = 0x5070c5u; recomp_jump(c, 0x5070c7u); return;
}

void fn_005070c7(X86 *RECOMP_CTX c) {
    {   /* 005070c7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5070cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5070c7u; recomp_jump(c, 0x5070cau); return;
}

void fn_005070ca(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005070ca MOV EDI,EAX */
    c->eip = 0x5070cau; recomp_jump(c, 0x5070ccu); return;
}

void fn_005070cc(X86 *RECOMP_CTX c) {
    {   /* 005070cc TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5070ccu; recomp_jump(c, 0x5070ceu); return;
}

void fn_005070ce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5070ceu; recomp_jump(c, 0x5070d7u); return; }  /* 005070ce JNE 0x5070d7 */
    c->eip = 0x5070ceu; recomp_jump(c, 0x5070d0u); return;
}

void fn_005070d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005070d0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5070d0u; recomp_jump(c, 0x5070d2u); return;
}

void fn_005070d2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005070d2 MOV ECX,ESI */
    c->eip = 0x5070d2u; recomp_jump(c, 0x5070d4u); return;
}

void fn_005070d4(X86 *RECOMP_CTX c) {
    {   /* 005070d4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5070d7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5070d4u; recomp_jump(c, 0x5070d7u); return;
}

void fn_005070d7(X86 *RECOMP_CTX c) {
    {   /* 005070d7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5070d7u; recomp_jump(c, 0x5070d8u); return;
}

void fn_005070d8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005070d8 MOV EAX,EDI */
    c->eip = 0x5070d8u; recomp_jump(c, 0x5070dau); return;
}

void fn_005070da(X86 *RECOMP_CTX c) {
    {   /* 005070da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5070dau; recomp_jump(c, 0x5070dbu); return;
}

void fn_005070db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005070db RET */
}

void fn_005070dc(X86 *RECOMP_CTX c) {
    {   /* 005070dc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5070dcu; recomp_jump(c, 0x5070deu); return;
}

void fn_005070de(X86 *RECOMP_CTX c) {
    {   /* 005070de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5070deu; recomp_jump(c, 0x5070dfu); return;
}

void fn_005070df(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005070df MOV EDI,ECX */
    c->eip = 0x5070dfu; recomp_jump(c, 0x5070e1u); return;
}

void fn_005070e1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5070e1u; recomp_jump(c, 0x5070e7u); return; }  /* 005070e1 JE 0x5070e7 */
    c->eip = 0x5070e1u; recomp_jump(c, 0x5070e3u); return;
}

void fn_005070e3(X86 *RECOMP_CTX c) {
    {   /* 005070e3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5070e3u; recomp_jump(c, 0x5070e5u); return;
}

void fn_005070e5(X86 *RECOMP_CTX c) {
    {   /* 005070e5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5070e5u; recomp_jump(c, 0x5070e6u); return;
}

void fn_005070e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005070e6 RET */
}

void fn_005070e7(X86 *RECOMP_CTX c) {
    {   /* 005070e7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5070e7u; recomp_jump(c, 0x5070e8u); return;
}

void fn_005070e8(X86 *RECOMP_CTX c) {
    {   /* 005070e8 PUSH 0x408 */
        uint32_t v_ = 0x408u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5070e8u; recomp_jump(c, 0x5070edu); return;
}

void fn_005070ed(X86 *RECOMP_CTX c) {
    {   /* 005070ed CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5070f2u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5070edu; recomp_jump(c, 0x5070f2u); return;
}

void fn_005070f2(X86 *RECOMP_CTX c) {
    {   /* 005070f2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5070f2u; recomp_jump(c, 0x5070f4u); return;
}

void fn_005070f4(X86 *RECOMP_CTX c) {
    {   /* 005070f4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5070f4u; recomp_jump(c, 0x5070f5u); return;
}

void fn_005070f5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5070f5u; recomp_jump(c, 0x507102u); return; }  /* 005070f5 JE 0x507102 */
    c->eip = 0x5070f5u; recomp_jump(c, 0x5070f7u); return;
}

void fn_005070f7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005070f7 MOV ECX,EAX */
    c->eip = 0x5070f7u; recomp_jump(c, 0x5070f9u); return;
}

void fn_005070f9(X86 *RECOMP_CTX c) {
    {   /* 005070f9 CALL 0x5c1b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x5070feu);
        recomp_call(c, 0x5c1b20u);
    }
    c->eip = 0x5070f9u; recomp_jump(c, 0x5070feu); return;
}

void fn_005070fe(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005070fe MOV ESI,EAX */
    c->eip = 0x5070feu; recomp_jump(c, 0x507100u); return;
}

void fn_00507100(X86 *RECOMP_CTX c) {
    c->eip = 0x507100u; recomp_jump(c, 0x507104u); return;  /* 00507100 JMP 0x507104 */
}

void fn_00507102(X86 *RECOMP_CTX c) {
    {   /* 00507102 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507102u; recomp_jump(c, 0x507104u); return;
}

void fn_00507104(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507104 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507104u; recomp_jump(c, 0x507106u); return;
}

void fn_00507106(X86 *RECOMP_CTX c) {
    {   /* 00507106 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507106u; recomp_jump(c, 0x507107u); return;
}

void fn_00507107(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507107 MOV ECX,ESI */
    c->eip = 0x507107u; recomp_jump(c, 0x507109u); return;
}

void fn_00507109(X86 *RECOMP_CTX c) {
    {   /* 00507109 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50710cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507109u; recomp_jump(c, 0x50710cu); return;
}

void fn_0050710c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050710c MOV EDI,EAX */
    c->eip = 0x50710cu; recomp_jump(c, 0x50710eu); return;
}

void fn_0050710e(X86 *RECOMP_CTX c) {
    {   /* 0050710e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50710eu; recomp_jump(c, 0x507110u); return;
}

void fn_00507110(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507110u; recomp_jump(c, 0x507119u); return; }  /* 00507110 JNE 0x507119 */
    c->eip = 0x507110u; recomp_jump(c, 0x507112u); return;
}

void fn_00507112(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507112 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507112u; recomp_jump(c, 0x507114u); return;
}

void fn_00507114(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507114 MOV ECX,ESI */
    c->eip = 0x507114u; recomp_jump(c, 0x507116u); return;
}

void fn_00507116(X86 *RECOMP_CTX c) {
    {   /* 00507116 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507119u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507116u; recomp_jump(c, 0x507119u); return;
}

void fn_00507119(X86 *RECOMP_CTX c) {
    {   /* 00507119 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507119u; recomp_jump(c, 0x50711au); return;
}

void fn_0050711a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0050711a MOV EAX,EDI */
    c->eip = 0x50711au; recomp_jump(c, 0x50711cu); return;
}

void fn_0050711c(X86 *RECOMP_CTX c) {
    {   /* 0050711c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50711cu; recomp_jump(c, 0x50711du); return;
}

void fn_0050711d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050711d RET */
}

void fn_0050711e(X86 *RECOMP_CTX c) {
    {   /* 0050711e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50711eu; recomp_jump(c, 0x507120u); return;
}

void fn_00507120(X86 *RECOMP_CTX c) {
    {   /* 00507120 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507120u; recomp_jump(c, 0x507121u); return;
}

void fn_00507121(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507121 MOV EDI,ECX */
    c->eip = 0x507121u; recomp_jump(c, 0x507123u); return;
}

void fn_00507123(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507123u; recomp_jump(c, 0x507129u); return; }  /* 00507123 JE 0x507129 */
    c->eip = 0x507123u; recomp_jump(c, 0x507125u); return;
}

void fn_00507125(X86 *RECOMP_CTX c) {
    {   /* 00507125 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507125u; recomp_jump(c, 0x507127u); return;
}

void fn_00507127(X86 *RECOMP_CTX c) {
    {   /* 00507127 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507127u; recomp_jump(c, 0x507128u); return;
}

void fn_00507128(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507128 RET */
}

void fn_00507129(X86 *RECOMP_CTX c) {
    {   /* 00507129 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507129u; recomp_jump(c, 0x50712au); return;
}

void fn_0050712a(X86 *RECOMP_CTX c) {
    {   /* 0050712a PUSH 0x234 */
        uint32_t v_ = 0x234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50712au; recomp_jump(c, 0x50712fu); return;
}

void fn_0050712f(X86 *RECOMP_CTX c) {
    {   /* 0050712f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507134u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50712fu; recomp_jump(c, 0x507134u); return;
}

void fn_00507134(X86 *RECOMP_CTX c) {
    {   /* 00507134 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507134u; recomp_jump(c, 0x507136u); return;
}

void fn_00507136(X86 *RECOMP_CTX c) {
    {   /* 00507136 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507136u; recomp_jump(c, 0x507137u); return;
}

void fn_00507137(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507137u; recomp_jump(c, 0x507144u); return; }  /* 00507137 JE 0x507144 */
    c->eip = 0x507137u; recomp_jump(c, 0x507139u); return;
}

void fn_00507139(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507139 MOV ECX,EAX */
    c->eip = 0x507139u; recomp_jump(c, 0x50713bu); return;
}

void fn_0050713b(X86 *RECOMP_CTX c) {
    {   /* 0050713b CALL 0x5de3c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507140u);
        recomp_call(c, 0x5de3c0u);
    }
    c->eip = 0x50713bu; recomp_jump(c, 0x507140u); return;
}

void fn_00507140(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507140 MOV ESI,EAX */
    c->eip = 0x507140u; recomp_jump(c, 0x507142u); return;
}

void fn_00507142(X86 *RECOMP_CTX c) {
    c->eip = 0x507142u; recomp_jump(c, 0x507146u); return;  /* 00507142 JMP 0x507146 */
}

void fn_00507144(X86 *RECOMP_CTX c) {
    {   /* 00507144 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507144u; recomp_jump(c, 0x507146u); return;
}

void fn_00507146(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507146 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507146u; recomp_jump(c, 0x507148u); return;
}

void fn_00507148(X86 *RECOMP_CTX c) {
    {   /* 00507148 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507148u; recomp_jump(c, 0x507149u); return;
}

void fn_00507149(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507149 MOV ECX,ESI */
    c->eip = 0x507149u; recomp_jump(c, 0x50714bu); return;
}

void fn_0050714b(X86 *RECOMP_CTX c) {
    {   /* 0050714b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50714eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50714bu; recomp_jump(c, 0x50714eu); return;
}

void fn_0050714e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050714e MOV EDI,EAX */
    c->eip = 0x50714eu; recomp_jump(c, 0x507150u); return;
}

void fn_00507150(X86 *RECOMP_CTX c) {
    {   /* 00507150 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507150u; recomp_jump(c, 0x507152u); return;
}

void fn_00507152(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507152u; recomp_jump(c, 0x50715bu); return; }  /* 00507152 JNE 0x50715b */
    c->eip = 0x507152u; recomp_jump(c, 0x507154u); return;
}

void fn_00507154(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507154 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507154u; recomp_jump(c, 0x507156u); return;
}

void fn_00507156(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507156 MOV ECX,ESI */
    c->eip = 0x507156u; recomp_jump(c, 0x507158u); return;
}

void fn_00507158(X86 *RECOMP_CTX c) {
    {   /* 00507158 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50715bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507158u; recomp_jump(c, 0x50715bu); return;
}

void fn_0050715b(X86 *RECOMP_CTX c) {
    {   /* 0050715b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x50715bu; recomp_jump(c, 0x50715cu); return;
}

void fn_0050715c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0050715c MOV EAX,EDI */
    c->eip = 0x50715cu; recomp_jump(c, 0x50715eu); return;
}

void fn_0050715e(X86 *RECOMP_CTX c) {
    {   /* 0050715e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50715eu; recomp_jump(c, 0x50715fu); return;
}

void fn_0050715f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050715f RET */
}

void fn_00507160(X86 *RECOMP_CTX c) {
    {   /* 00507160 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507160u; recomp_jump(c, 0x507162u); return;
}

void fn_00507162(X86 *RECOMP_CTX c) {
    {   /* 00507162 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507162u; recomp_jump(c, 0x507163u); return;
}

void fn_00507163(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507163 MOV EDI,ECX */
    c->eip = 0x507163u; recomp_jump(c, 0x507165u); return;
}

void fn_00507165(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507165u; recomp_jump(c, 0x50716bu); return; }  /* 00507165 JE 0x50716b */
    c->eip = 0x507165u; recomp_jump(c, 0x507167u); return;
}

void fn_00507167(X86 *RECOMP_CTX c) {
    {   /* 00507167 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507167u; recomp_jump(c, 0x507169u); return;
}

void fn_00507169(X86 *RECOMP_CTX c) {
    {   /* 00507169 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507169u; recomp_jump(c, 0x50716au); return;
}

void fn_0050716a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050716a RET */
}

void fn_0050716b(X86 *RECOMP_CTX c) {
    {   /* 0050716b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50716bu; recomp_jump(c, 0x50716cu); return;
}

void fn_0050716c(X86 *RECOMP_CTX c) {
    {   /* 0050716c PUSH 0x250 */
        uint32_t v_ = 0x250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50716cu; recomp_jump(c, 0x507171u); return;
}

void fn_00507171(X86 *RECOMP_CTX c) {
    {   /* 00507171 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507176u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507171u; recomp_jump(c, 0x507176u); return;
}

void fn_00507176(X86 *RECOMP_CTX c) {
    {   /* 00507176 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507176u; recomp_jump(c, 0x507178u); return;
}

void fn_00507178(X86 *RECOMP_CTX c) {
    {   /* 00507178 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507178u; recomp_jump(c, 0x507179u); return;
}

void fn_00507179(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507179u; recomp_jump(c, 0x507186u); return; }  /* 00507179 JE 0x507186 */
    c->eip = 0x507179u; recomp_jump(c, 0x50717bu); return;
}

void fn_0050717b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0050717b MOV ECX,EAX */
    c->eip = 0x50717bu; recomp_jump(c, 0x50717du); return;
}

void fn_0050717d(X86 *RECOMP_CTX c) {
    {   /* 0050717d CALL 0x5de450 */
        c->r[4] -= 4; wr32(c->r[4], 0x507182u);
        recomp_call(c, 0x5de450u);
    }
    c->eip = 0x50717du; recomp_jump(c, 0x507182u); return;
}

void fn_00507182(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507182 MOV ESI,EAX */
    c->eip = 0x507182u; recomp_jump(c, 0x507184u); return;
}

void fn_00507184(X86 *RECOMP_CTX c) {
    c->eip = 0x507184u; recomp_jump(c, 0x507188u); return;  /* 00507184 JMP 0x507188 */
}

void fn_00507186(X86 *RECOMP_CTX c) {
    {   /* 00507186 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507186u; recomp_jump(c, 0x507188u); return;
}

void fn_00507188(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507188 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507188u; recomp_jump(c, 0x50718au); return;
}

void fn_0050718a(X86 *RECOMP_CTX c) {
    {   /* 0050718a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50718au; recomp_jump(c, 0x50718bu); return;
}

void fn_0050718b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050718b MOV ECX,ESI */
    c->eip = 0x50718bu; recomp_jump(c, 0x50718du); return;
}

void fn_0050718d(X86 *RECOMP_CTX c) {
    {   /* 0050718d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507190u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50718du; recomp_jump(c, 0x507190u); return;
}

void fn_00507190(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507190 MOV EDI,EAX */
    c->eip = 0x507190u; recomp_jump(c, 0x507192u); return;
}

void fn_00507192(X86 *RECOMP_CTX c) {
    {   /* 00507192 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507192u; recomp_jump(c, 0x507194u); return;
}

void fn_00507194(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507194u; recomp_jump(c, 0x50719du); return; }  /* 00507194 JNE 0x50719d */
    c->eip = 0x507194u; recomp_jump(c, 0x507196u); return;
}

void fn_00507196(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507196 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507196u; recomp_jump(c, 0x507198u); return;
}

void fn_00507198(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507198 MOV ECX,ESI */
    c->eip = 0x507198u; recomp_jump(c, 0x50719au); return;
}

void fn_0050719a(X86 *RECOMP_CTX c) {
    {   /* 0050719a CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50719du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50719au; recomp_jump(c, 0x50719du); return;
}

void fn_0050719d(X86 *RECOMP_CTX c) {
    {   /* 0050719d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x50719du; recomp_jump(c, 0x50719eu); return;
}

void fn_0050719e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0050719e MOV EAX,EDI */
    c->eip = 0x50719eu; recomp_jump(c, 0x5071a0u); return;
}

void fn_005071a0(X86 *RECOMP_CTX c) {
    {   /* 005071a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5071a0u; recomp_jump(c, 0x5071a1u); return;
}

void fn_005071a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005071a1 RET */
}

void fn_005071a2(X86 *RECOMP_CTX c) {
    {   /* 005071a2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5071a2u; recomp_jump(c, 0x5071a4u); return;
}

void fn_005071a4(X86 *RECOMP_CTX c) {
    {   /* 005071a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5071a4u; recomp_jump(c, 0x5071a5u); return;
}

void fn_005071a5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005071a5 MOV EDI,ECX */
    c->eip = 0x5071a5u; recomp_jump(c, 0x5071a7u); return;
}

void fn_005071a7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5071a7u; recomp_jump(c, 0x5071adu); return; }  /* 005071a7 JE 0x5071ad */
    c->eip = 0x5071a7u; recomp_jump(c, 0x5071a9u); return;
}

void fn_005071a9(X86 *RECOMP_CTX c) {
    {   /* 005071a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5071a9u; recomp_jump(c, 0x5071abu); return;
}

void fn_005071ab(X86 *RECOMP_CTX c) {
    {   /* 005071ab POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5071abu; recomp_jump(c, 0x5071acu); return;
}

void fn_005071ac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005071ac RET */
}

void fn_005071ad(X86 *RECOMP_CTX c) {
    {   /* 005071ad PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5071adu; recomp_jump(c, 0x5071aeu); return;
}

void fn_005071ae(X86 *RECOMP_CTX c) {
    {   /* 005071ae PUSH 0x408 */
        uint32_t v_ = 0x408u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5071aeu; recomp_jump(c, 0x5071b3u); return;
}

void fn_005071b3(X86 *RECOMP_CTX c) {
    {   /* 005071b3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5071b8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5071b3u; recomp_jump(c, 0x5071b8u); return;
}

void fn_005071b8(X86 *RECOMP_CTX c) {
    {   /* 005071b8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5071b8u; recomp_jump(c, 0x5071bau); return;
}

void fn_005071ba(X86 *RECOMP_CTX c) {
    {   /* 005071ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5071bau; recomp_jump(c, 0x5071bbu); return;
}

void fn_005071bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5071bbu; recomp_jump(c, 0x5071c8u); return; }  /* 005071bb JE 0x5071c8 */
    c->eip = 0x5071bbu; recomp_jump(c, 0x5071bdu); return;
}

void fn_005071bd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005071bd MOV ECX,EAX */
    c->eip = 0x5071bdu; recomp_jump(c, 0x5071bfu); return;
}

void fn_005071bf(X86 *RECOMP_CTX c) {
    {   /* 005071bf CALL 0x5dae20 */
        c->r[4] -= 4; wr32(c->r[4], 0x5071c4u);
        recomp_call(c, 0x5dae20u);
    }
    c->eip = 0x5071bfu; recomp_jump(c, 0x5071c4u); return;
}

void fn_005071c4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005071c4 MOV ESI,EAX */
    c->eip = 0x5071c4u; recomp_jump(c, 0x5071c6u); return;
}

void fn_005071c6(X86 *RECOMP_CTX c) {
    c->eip = 0x5071c6u; recomp_jump(c, 0x5071cau); return;  /* 005071c6 JMP 0x5071ca */
}

void fn_005071c8(X86 *RECOMP_CTX c) {
    {   /* 005071c8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5071c8u; recomp_jump(c, 0x5071cau); return;
}

void fn_005071ca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005071ca MOV EAX,dword ptr [ESI] */
    c->eip = 0x5071cau; recomp_jump(c, 0x5071ccu); return;
}

void fn_005071cc(X86 *RECOMP_CTX c) {
    {   /* 005071cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5071ccu; recomp_jump(c, 0x5071cdu); return;
}

void fn_005071cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005071cd MOV ECX,ESI */
    c->eip = 0x5071cdu; recomp_jump(c, 0x5071cfu); return;
}

void fn_005071cf(X86 *RECOMP_CTX c) {
    {   /* 005071cf CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5071d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5071cfu; recomp_jump(c, 0x5071d2u); return;
}

void fn_005071d2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005071d2 MOV EDI,EAX */
    c->eip = 0x5071d2u; recomp_jump(c, 0x5071d4u); return;
}

void fn_005071d4(X86 *RECOMP_CTX c) {
    {   /* 005071d4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5071d4u; recomp_jump(c, 0x5071d6u); return;
}

void fn_005071d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5071d6u; recomp_jump(c, 0x5071dfu); return; }  /* 005071d6 JNE 0x5071df */
    c->eip = 0x5071d6u; recomp_jump(c, 0x5071d8u); return;
}

void fn_005071d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005071d8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5071d8u; recomp_jump(c, 0x5071dau); return;
}

void fn_005071da(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005071da MOV ECX,ESI */
    c->eip = 0x5071dau; recomp_jump(c, 0x5071dcu); return;
}

void fn_005071dc(X86 *RECOMP_CTX c) {
    {   /* 005071dc CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5071dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5071dcu; recomp_jump(c, 0x5071dfu); return;
}

void fn_005071df(X86 *RECOMP_CTX c) {
    {   /* 005071df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5071dfu; recomp_jump(c, 0x5071e0u); return;
}

void fn_005071e0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005071e0 MOV EAX,EDI */
    c->eip = 0x5071e0u; recomp_jump(c, 0x5071e2u); return;
}

void fn_005071e2(X86 *RECOMP_CTX c) {
    {   /* 005071e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5071e2u; recomp_jump(c, 0x5071e3u); return;
}

void fn_005071e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005071e3 RET */
}

void fn_005071e4(X86 *RECOMP_CTX c) {
    {   /* 005071e4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5071e4u; recomp_jump(c, 0x5071e6u); return;
}

void fn_005071e6(X86 *RECOMP_CTX c) {
    {   /* 005071e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5071e6u; recomp_jump(c, 0x5071e7u); return;
}

void fn_005071e7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005071e7 MOV EDI,ECX */
    c->eip = 0x5071e7u; recomp_jump(c, 0x5071e9u); return;
}

void fn_005071e9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5071e9u; recomp_jump(c, 0x5071efu); return; }  /* 005071e9 JE 0x5071ef */
    c->eip = 0x5071e9u; recomp_jump(c, 0x5071ebu); return;
}

void fn_005071eb(X86 *RECOMP_CTX c) {
    {   /* 005071eb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5071ebu; recomp_jump(c, 0x5071edu); return;
}

void fn_005071ed(X86 *RECOMP_CTX c) {
    {   /* 005071ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5071edu; recomp_jump(c, 0x5071eeu); return;
}

void fn_005071ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005071ee RET */
}

void fn_005071ef(X86 *RECOMP_CTX c) {
    {   /* 005071ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5071efu; recomp_jump(c, 0x5071f0u); return;
}

void fn_005071f0(X86 *RECOMP_CTX c) {
    {   /* 005071f0 PUSH 0x298 */
        uint32_t v_ = 0x298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5071f0u; recomp_jump(c, 0x5071f5u); return;
}

void fn_005071f5(X86 *RECOMP_CTX c) {
    {   /* 005071f5 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5071fau);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5071f5u; recomp_jump(c, 0x5071fau); return;
}

void fn_005071fa(X86 *RECOMP_CTX c) {
    {   /* 005071fa TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5071fau; recomp_jump(c, 0x5071fcu); return;
}

void fn_005071fc(X86 *RECOMP_CTX c) {
    {   /* 005071fc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5071fcu; recomp_jump(c, 0x5071fdu); return;
}

void fn_005071fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5071fdu; recomp_jump(c, 0x50720au); return; }  /* 005071fd JE 0x50720a */
    c->eip = 0x5071fdu; recomp_jump(c, 0x5071ffu); return;
}

void fn_005071ff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005071ff MOV ECX,EAX */
    c->eip = 0x5071ffu; recomp_jump(c, 0x507201u); return;
}

void fn_00507201(X86 *RECOMP_CTX c) {
    {   /* 00507201 CALL 0x5d9ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507206u);
        recomp_call(c, 0x5d9ad0u);
    }
    c->eip = 0x507201u; recomp_jump(c, 0x507206u); return;
}

void fn_00507206(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507206 MOV ESI,EAX */
    c->eip = 0x507206u; recomp_jump(c, 0x507208u); return;
}

void fn_00507208(X86 *RECOMP_CTX c) {
    c->eip = 0x507208u; recomp_jump(c, 0x50720cu); return;  /* 00507208 JMP 0x50720c */
}

void fn_0050720a(X86 *RECOMP_CTX c) {
    {   /* 0050720a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50720au; recomp_jump(c, 0x50720cu); return;
}

void fn_0050720c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050720c MOV EAX,dword ptr [ESI] */
    c->eip = 0x50720cu; recomp_jump(c, 0x50720eu); return;
}

void fn_0050720e(X86 *RECOMP_CTX c) {
    {   /* 0050720e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50720eu; recomp_jump(c, 0x50720fu); return;
}

void fn_0050720f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050720f MOV ECX,ESI */
    c->eip = 0x50720fu; recomp_jump(c, 0x507211u); return;
}

void fn_00507211(X86 *RECOMP_CTX c) {
    {   /* 00507211 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507214u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507211u; recomp_jump(c, 0x507214u); return;
}

void fn_00507214(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507214 MOV EDI,EAX */
    c->eip = 0x507214u; recomp_jump(c, 0x507216u); return;
}

void fn_00507216(X86 *RECOMP_CTX c) {
    {   /* 00507216 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507216u; recomp_jump(c, 0x507218u); return;
}

void fn_00507218(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507218u; recomp_jump(c, 0x507221u); return; }  /* 00507218 JNE 0x507221 */
    c->eip = 0x507218u; recomp_jump(c, 0x50721au); return;
}

void fn_0050721a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050721a MOV EAX,dword ptr [ESI] */
    c->eip = 0x50721au; recomp_jump(c, 0x50721cu); return;
}

void fn_0050721c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050721c MOV ECX,ESI */
    c->eip = 0x50721cu; recomp_jump(c, 0x50721eu); return;
}

void fn_0050721e(X86 *RECOMP_CTX c) {
    {   /* 0050721e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507221u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50721eu; recomp_jump(c, 0x507221u); return;
}

void fn_00507221(X86 *RECOMP_CTX c) {
    {   /* 00507221 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507221u; recomp_jump(c, 0x507222u); return;
}

void fn_00507222(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507222 MOV EAX,EDI */
    c->eip = 0x507222u; recomp_jump(c, 0x507224u); return;
}

void fn_00507224(X86 *RECOMP_CTX c) {
    {   /* 00507224 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507224u; recomp_jump(c, 0x507225u); return;
}

void fn_00507225(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507225 RET */
}

void fn_00507226(X86 *RECOMP_CTX c) {
    {   /* 00507226 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507226u; recomp_jump(c, 0x507228u); return;
}

void fn_00507228(X86 *RECOMP_CTX c) {
    {   /* 00507228 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507228u; recomp_jump(c, 0x507229u); return;
}

void fn_00507229(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507229 MOV EDI,ECX */
    c->eip = 0x507229u; recomp_jump(c, 0x50722bu); return;
}

void fn_0050722b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50722bu; recomp_jump(c, 0x507231u); return; }  /* 0050722b JE 0x507231 */
    c->eip = 0x50722bu; recomp_jump(c, 0x50722du); return;
}

void fn_0050722d(X86 *RECOMP_CTX c) {
    {   /* 0050722d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50722du; recomp_jump(c, 0x50722fu); return;
}

void fn_0050722f(X86 *RECOMP_CTX c) {
    {   /* 0050722f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50722fu; recomp_jump(c, 0x507230u); return;
}

void fn_00507230(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507230 RET */
}

void fn_00507231(X86 *RECOMP_CTX c) {
    {   /* 00507231 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507231u; recomp_jump(c, 0x507232u); return;
}

void fn_00507232(X86 *RECOMP_CTX c) {
    {   /* 00507232 PUSH 0x214 */
        uint32_t v_ = 0x214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507232u; recomp_jump(c, 0x507237u); return;
}

void fn_00507237(X86 *RECOMP_CTX c) {
    {   /* 00507237 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50723cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507237u; recomp_jump(c, 0x50723cu); return;
}

void fn_0050723c(X86 *RECOMP_CTX c) {
    {   /* 0050723c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50723cu; recomp_jump(c, 0x50723eu); return;
}

void fn_0050723e(X86 *RECOMP_CTX c) {
    {   /* 0050723e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50723eu; recomp_jump(c, 0x50723fu); return;
}

void fn_0050723f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50723fu; recomp_jump(c, 0x50724cu); return; }  /* 0050723f JE 0x50724c */
    c->eip = 0x50723fu; recomp_jump(c, 0x507241u); return;
}

void fn_00507241(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507241 MOV ECX,EAX */
    c->eip = 0x507241u; recomp_jump(c, 0x507243u); return;
}

void fn_00507243(X86 *RECOMP_CTX c) {
    {   /* 00507243 CALL 0x600290 */
        c->r[4] -= 4; wr32(c->r[4], 0x507248u);
        recomp_call(c, 0x600290u);
    }
    c->eip = 0x507243u; recomp_jump(c, 0x507248u); return;
}

void fn_00507248(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507248 MOV ESI,EAX */
    c->eip = 0x507248u; recomp_jump(c, 0x50724au); return;
}

void fn_0050724a(X86 *RECOMP_CTX c) {
    c->eip = 0x50724au; recomp_jump(c, 0x50724eu); return;  /* 0050724a JMP 0x50724e */
}

void fn_0050724c(X86 *RECOMP_CTX c) {
    {   /* 0050724c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50724cu; recomp_jump(c, 0x50724eu); return;
}

void fn_0050724e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050724e MOV EAX,dword ptr [ESI] */
    c->eip = 0x50724eu; recomp_jump(c, 0x507250u); return;
}

void fn_00507250(X86 *RECOMP_CTX c) {
    {   /* 00507250 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507250u; recomp_jump(c, 0x507251u); return;
}

void fn_00507251(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507251 MOV ECX,ESI */
    c->eip = 0x507251u; recomp_jump(c, 0x507253u); return;
}

void fn_00507253(X86 *RECOMP_CTX c) {
    {   /* 00507253 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507256u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507253u; recomp_jump(c, 0x507256u); return;
}

void fn_00507256(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507256 MOV EDI,EAX */
    c->eip = 0x507256u; recomp_jump(c, 0x507258u); return;
}

void fn_00507258(X86 *RECOMP_CTX c) {
    {   /* 00507258 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507258u; recomp_jump(c, 0x50725au); return;
}

void fn_0050725a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50725au; recomp_jump(c, 0x507263u); return; }  /* 0050725a JNE 0x507263 */
    c->eip = 0x50725au; recomp_jump(c, 0x50725cu); return;
}

void fn_0050725c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050725c MOV EAX,dword ptr [ESI] */
    c->eip = 0x50725cu; recomp_jump(c, 0x50725eu); return;
}

void fn_0050725e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050725e MOV ECX,ESI */
    c->eip = 0x50725eu; recomp_jump(c, 0x507260u); return;
}

void fn_00507260(X86 *RECOMP_CTX c) {
    {   /* 00507260 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507263u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507260u; recomp_jump(c, 0x507263u); return;
}

void fn_00507263(X86 *RECOMP_CTX c) {
    {   /* 00507263 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507263u; recomp_jump(c, 0x507264u); return;
}

void fn_00507264(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507264 MOV EAX,EDI */
    c->eip = 0x507264u; recomp_jump(c, 0x507266u); return;
}

void fn_00507266(X86 *RECOMP_CTX c) {
    {   /* 00507266 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507266u; recomp_jump(c, 0x507267u); return;
}

void fn_00507267(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507267 RET */
}

void fn_00507268(X86 *RECOMP_CTX c) {
    {   /* 00507268 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507268u; recomp_jump(c, 0x50726au); return;
}

void fn_0050726a(X86 *RECOMP_CTX c) {
    {   /* 0050726a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50726au; recomp_jump(c, 0x50726bu); return;
}

void fn_0050726b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0050726b MOV EDI,ECX */
    c->eip = 0x50726bu; recomp_jump(c, 0x50726du); return;
}

void fn_0050726d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50726du; recomp_jump(c, 0x507273u); return; }  /* 0050726d JE 0x507273 */
    c->eip = 0x50726du; recomp_jump(c, 0x50726fu); return;
}

void fn_0050726f(X86 *RECOMP_CTX c) {
    {   /* 0050726f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50726fu; recomp_jump(c, 0x507271u); return;
}

void fn_00507271(X86 *RECOMP_CTX c) {
    {   /* 00507271 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507271u; recomp_jump(c, 0x507272u); return;
}

void fn_00507272(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507272 RET */
}

void fn_00507273(X86 *RECOMP_CTX c) {
    {   /* 00507273 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507273u; recomp_jump(c, 0x507274u); return;
}

void fn_00507274(X86 *RECOMP_CTX c) {
    {   /* 00507274 PUSH 0x214 */
        uint32_t v_ = 0x214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507274u; recomp_jump(c, 0x507279u); return;
}

void fn_00507279(X86 *RECOMP_CTX c) {
    {   /* 00507279 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50727eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507279u; recomp_jump(c, 0x50727eu); return;
}

void fn_0050727e(X86 *RECOMP_CTX c) {
    {   /* 0050727e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50727eu; recomp_jump(c, 0x507280u); return;
}

void fn_00507280(X86 *RECOMP_CTX c) {
    {   /* 00507280 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507280u; recomp_jump(c, 0x507281u); return;
}

void fn_00507281(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507281u; recomp_jump(c, 0x50728eu); return; }  /* 00507281 JE 0x50728e */
    c->eip = 0x507281u; recomp_jump(c, 0x507283u); return;
}

void fn_00507283(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507283 MOV ECX,EAX */
    c->eip = 0x507283u; recomp_jump(c, 0x507285u); return;
}

void fn_00507285(X86 *RECOMP_CTX c) {
    {   /* 00507285 CALL 0x6003b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50728au);
        recomp_call(c, 0x6003b0u);
    }
    c->eip = 0x507285u; recomp_jump(c, 0x50728au); return;
}

void fn_0050728a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050728a MOV ESI,EAX */
    c->eip = 0x50728au; recomp_jump(c, 0x50728cu); return;
}

void fn_0050728c(X86 *RECOMP_CTX c) {
    c->eip = 0x50728cu; recomp_jump(c, 0x507290u); return;  /* 0050728c JMP 0x507290 */
}

void fn_0050728e(X86 *RECOMP_CTX c) {
    {   /* 0050728e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50728eu; recomp_jump(c, 0x507290u); return;
}

void fn_00507290(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507290 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507290u; recomp_jump(c, 0x507292u); return;
}

void fn_00507292(X86 *RECOMP_CTX c) {
    {   /* 00507292 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507292u; recomp_jump(c, 0x507293u); return;
}

void fn_00507293(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507293 MOV ECX,ESI */
    c->eip = 0x507293u; recomp_jump(c, 0x507295u); return;
}

void fn_00507295(X86 *RECOMP_CTX c) {
    {   /* 00507295 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507298u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507295u; recomp_jump(c, 0x507298u); return;
}

void fn_00507298(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507298 MOV EDI,EAX */
    c->eip = 0x507298u; recomp_jump(c, 0x50729au); return;
}

void fn_0050729a(X86 *RECOMP_CTX c) {
    {   /* 0050729a TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50729au; recomp_jump(c, 0x50729cu); return;
}

void fn_0050729c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50729cu; recomp_jump(c, 0x5072a5u); return; }  /* 0050729c JNE 0x5072a5 */
    c->eip = 0x50729cu; recomp_jump(c, 0x50729eu); return;
}

void fn_0050729e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050729e MOV EAX,dword ptr [ESI] */
    c->eip = 0x50729eu; recomp_jump(c, 0x5072a0u); return;
}

void fn_005072a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005072a0 MOV ECX,ESI */
    c->eip = 0x5072a0u; recomp_jump(c, 0x5072a2u); return;
}

void fn_005072a2(X86 *RECOMP_CTX c) {
    {   /* 005072a2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5072a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5072a2u; recomp_jump(c, 0x5072a5u); return;
}

void fn_005072a5(X86 *RECOMP_CTX c) {
    {   /* 005072a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5072a5u; recomp_jump(c, 0x5072a6u); return;
}

void fn_005072a6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005072a6 MOV EAX,EDI */
    c->eip = 0x5072a6u; recomp_jump(c, 0x5072a8u); return;
}

void fn_005072a8(X86 *RECOMP_CTX c) {
    {   /* 005072a8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5072a8u; recomp_jump(c, 0x5072a9u); return;
}

void fn_005072a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005072a9 RET */
}

void fn_005072aa(X86 *RECOMP_CTX c) {
    {   /* 005072aa TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5072aau; recomp_jump(c, 0x5072acu); return;
}

void fn_005072ac(X86 *RECOMP_CTX c) {
    {   /* 005072ac PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5072acu; recomp_jump(c, 0x5072adu); return;
}

void fn_005072ad(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005072ad MOV EDI,ECX */
    c->eip = 0x5072adu; recomp_jump(c, 0x5072afu); return;
}

void fn_005072af(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5072afu; recomp_jump(c, 0x5072b5u); return; }  /* 005072af JE 0x5072b5 */
    c->eip = 0x5072afu; recomp_jump(c, 0x5072b1u); return;
}

void fn_005072b1(X86 *RECOMP_CTX c) {
    {   /* 005072b1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5072b1u; recomp_jump(c, 0x5072b3u); return;
}

void fn_005072b3(X86 *RECOMP_CTX c) {
    {   /* 005072b3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5072b3u; recomp_jump(c, 0x5072b4u); return;
}

void fn_005072b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005072b4 RET */
}

void fn_005072b5(X86 *RECOMP_CTX c) {
    {   /* 005072b5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5072b5u; recomp_jump(c, 0x5072b6u); return;
}

void fn_005072b6(X86 *RECOMP_CTX c) {
    {   /* 005072b6 PUSH 0x40c */
        uint32_t v_ = 0x40cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5072b6u; recomp_jump(c, 0x5072bbu); return;
}

void fn_005072bb(X86 *RECOMP_CTX c) {
    {   /* 005072bb CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5072c0u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5072bbu; recomp_jump(c, 0x5072c0u); return;
}

void fn_005072c0(X86 *RECOMP_CTX c) {
    {   /* 005072c0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5072c0u; recomp_jump(c, 0x5072c2u); return;
}

void fn_005072c2(X86 *RECOMP_CTX c) {
    {   /* 005072c2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5072c2u; recomp_jump(c, 0x5072c3u); return;
}

void fn_005072c3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5072c3u; recomp_jump(c, 0x5072d0u); return; }  /* 005072c3 JE 0x5072d0 */
    c->eip = 0x5072c3u; recomp_jump(c, 0x5072c5u); return;
}

void fn_005072c5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005072c5 MOV ECX,EAX */
    c->eip = 0x5072c5u; recomp_jump(c, 0x5072c7u); return;
}

void fn_005072c7(X86 *RECOMP_CTX c) {
    {   /* 005072c7 CALL 0x5d44f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5072ccu);
        recomp_call(c, 0x5d44f0u);
    }
    c->eip = 0x5072c7u; recomp_jump(c, 0x5072ccu); return;
}

void fn_005072cc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005072cc MOV ESI,EAX */
    c->eip = 0x5072ccu; recomp_jump(c, 0x5072ceu); return;
}

void fn_005072ce(X86 *RECOMP_CTX c) {
    c->eip = 0x5072ceu; recomp_jump(c, 0x5072d2u); return;  /* 005072ce JMP 0x5072d2 */
}

void fn_005072d0(X86 *RECOMP_CTX c) {
    {   /* 005072d0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5072d0u; recomp_jump(c, 0x5072d2u); return;
}

void fn_005072d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005072d2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5072d2u; recomp_jump(c, 0x5072d4u); return;
}

void fn_005072d4(X86 *RECOMP_CTX c) {
    {   /* 005072d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5072d4u; recomp_jump(c, 0x5072d5u); return;
}

void fn_005072d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005072d5 MOV ECX,ESI */
    c->eip = 0x5072d5u; recomp_jump(c, 0x5072d7u); return;
}

void fn_005072d7(X86 *RECOMP_CTX c) {
    {   /* 005072d7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5072dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5072d7u; recomp_jump(c, 0x5072dau); return;
}

void fn_005072da(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005072da MOV EDI,EAX */
    c->eip = 0x5072dau; recomp_jump(c, 0x5072dcu); return;
}

void fn_005072dc(X86 *RECOMP_CTX c) {
    {   /* 005072dc TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5072dcu; recomp_jump(c, 0x5072deu); return;
}

void fn_005072de(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5072deu; recomp_jump(c, 0x5072e7u); return; }  /* 005072de JNE 0x5072e7 */
    c->eip = 0x5072deu; recomp_jump(c, 0x5072e0u); return;
}

void fn_005072e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005072e0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5072e0u; recomp_jump(c, 0x5072e2u); return;
}

void fn_005072e2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005072e2 MOV ECX,ESI */
    c->eip = 0x5072e2u; recomp_jump(c, 0x5072e4u); return;
}

void fn_005072e4(X86 *RECOMP_CTX c) {
    {   /* 005072e4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5072e7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5072e4u; recomp_jump(c, 0x5072e7u); return;
}

void fn_005072e7(X86 *RECOMP_CTX c) {
    {   /* 005072e7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5072e7u; recomp_jump(c, 0x5072e8u); return;
}

void fn_005072e8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005072e8 MOV EAX,EDI */
    c->eip = 0x5072e8u; recomp_jump(c, 0x5072eau); return;
}

void fn_005072ea(X86 *RECOMP_CTX c) {
    {   /* 005072ea POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5072eau; recomp_jump(c, 0x5072ebu); return;
}

void fn_005072eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005072eb RET */
}

void fn_005072ec(X86 *RECOMP_CTX c) {
    {   /* 005072ec TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5072ecu; recomp_jump(c, 0x5072eeu); return;
}

void fn_005072ee(X86 *RECOMP_CTX c) {
    {   /* 005072ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5072eeu; recomp_jump(c, 0x5072efu); return;
}

void fn_005072ef(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005072ef MOV EDI,ECX */
    c->eip = 0x5072efu; recomp_jump(c, 0x5072f1u); return;
}

void fn_005072f1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5072f1u; recomp_jump(c, 0x5072f7u); return; }  /* 005072f1 JE 0x5072f7 */
    c->eip = 0x5072f1u; recomp_jump(c, 0x5072f3u); return;
}

void fn_005072f3(X86 *RECOMP_CTX c) {
    {   /* 005072f3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5072f3u; recomp_jump(c, 0x5072f5u); return;
}

void fn_005072f5(X86 *RECOMP_CTX c) {
    {   /* 005072f5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5072f5u; recomp_jump(c, 0x5072f6u); return;
}

void fn_005072f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005072f6 RET */
}

void fn_005072f7(X86 *RECOMP_CTX c) {
    {   /* 005072f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5072f7u; recomp_jump(c, 0x5072f8u); return;
}

void fn_005072f8(X86 *RECOMP_CTX c) {
    {   /* 005072f8 PUSH 0x264 */
        uint32_t v_ = 0x264u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5072f8u; recomp_jump(c, 0x5072fdu); return;
}

void fn_005072fd(X86 *RECOMP_CTX c) {
    {   /* 005072fd CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507302u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5072fdu; recomp_jump(c, 0x507302u); return;
}

void fn_00507302(X86 *RECOMP_CTX c) {
    {   /* 00507302 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507302u; recomp_jump(c, 0x507304u); return;
}

void fn_00507304(X86 *RECOMP_CTX c) {
    {   /* 00507304 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507304u; recomp_jump(c, 0x507305u); return;
}

void fn_00507305(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507305u; recomp_jump(c, 0x507312u); return; }  /* 00507305 JE 0x507312 */
    c->eip = 0x507305u; recomp_jump(c, 0x507307u); return;
}

void fn_00507307(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507307 MOV ECX,EAX */
    c->eip = 0x507307u; recomp_jump(c, 0x507309u); return;
}

void fn_00507309(X86 *RECOMP_CTX c) {
    {   /* 00507309 CALL 0x600820 */
        c->r[4] -= 4; wr32(c->r[4], 0x50730eu);
        recomp_call(c, 0x600820u);
    }
    c->eip = 0x507309u; recomp_jump(c, 0x50730eu); return;
}

void fn_0050730e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050730e MOV ESI,EAX */
    c->eip = 0x50730eu; recomp_jump(c, 0x507310u); return;
}

void fn_00507310(X86 *RECOMP_CTX c) {
    c->eip = 0x507310u; recomp_jump(c, 0x507314u); return;  /* 00507310 JMP 0x507314 */
}

void fn_00507312(X86 *RECOMP_CTX c) {
    {   /* 00507312 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507312u; recomp_jump(c, 0x507314u); return;
}

void fn_00507314(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507314 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507314u; recomp_jump(c, 0x507316u); return;
}

void fn_00507316(X86 *RECOMP_CTX c) {
    {   /* 00507316 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507316u; recomp_jump(c, 0x507317u); return;
}

void fn_00507317(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507317 MOV ECX,ESI */
    c->eip = 0x507317u; recomp_jump(c, 0x507319u); return;
}

void fn_00507319(X86 *RECOMP_CTX c) {
    {   /* 00507319 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50731cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507319u; recomp_jump(c, 0x50731cu); return;
}

void fn_0050731c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050731c MOV EDI,EAX */
    c->eip = 0x50731cu; recomp_jump(c, 0x50731eu); return;
}

void fn_0050731e(X86 *RECOMP_CTX c) {
    {   /* 0050731e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50731eu; recomp_jump(c, 0x507320u); return;
}

void fn_00507320(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507320u; recomp_jump(c, 0x507329u); return; }  /* 00507320 JNE 0x507329 */
    c->eip = 0x507320u; recomp_jump(c, 0x507322u); return;
}

void fn_00507322(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507322 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507322u; recomp_jump(c, 0x507324u); return;
}

void fn_00507324(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507324 MOV ECX,ESI */
    c->eip = 0x507324u; recomp_jump(c, 0x507326u); return;
}

void fn_00507326(X86 *RECOMP_CTX c) {
    {   /* 00507326 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507329u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507326u; recomp_jump(c, 0x507329u); return;
}

void fn_00507329(X86 *RECOMP_CTX c) {
    {   /* 00507329 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507329u; recomp_jump(c, 0x50732au); return;
}

void fn_0050732a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0050732a MOV EAX,EDI */
    c->eip = 0x50732au; recomp_jump(c, 0x50732cu); return;
}

void fn_0050732c(X86 *RECOMP_CTX c) {
    {   /* 0050732c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50732cu; recomp_jump(c, 0x50732du); return;
}

void fn_0050732d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050732d RET */
}

void fn_0050732e(X86 *RECOMP_CTX c) {
    {   /* 0050732e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50732eu; recomp_jump(c, 0x507330u); return;
}

void fn_00507330(X86 *RECOMP_CTX c) {
    {   /* 00507330 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507330u; recomp_jump(c, 0x507331u); return;
}

void fn_00507331(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507331 MOV EDI,ECX */
    c->eip = 0x507331u; recomp_jump(c, 0x507333u); return;
}

void fn_00507333(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507333u; recomp_jump(c, 0x507339u); return; }  /* 00507333 JE 0x507339 */
    c->eip = 0x507333u; recomp_jump(c, 0x507335u); return;
}

void fn_00507335(X86 *RECOMP_CTX c) {
    {   /* 00507335 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507335u; recomp_jump(c, 0x507337u); return;
}

void fn_00507337(X86 *RECOMP_CTX c) {
    {   /* 00507337 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507337u; recomp_jump(c, 0x507338u); return;
}

void fn_00507338(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507338 RET */
}

void fn_00507339(X86 *RECOMP_CTX c) {
    {   /* 00507339 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507339u; recomp_jump(c, 0x50733au); return;
}

void fn_0050733a(X86 *RECOMP_CTX c) {
    {   /* 0050733a PUSH 0x26c */
        uint32_t v_ = 0x26cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50733au; recomp_jump(c, 0x50733fu); return;
}

void fn_0050733f(X86 *RECOMP_CTX c) {
    {   /* 0050733f CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507344u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50733fu; recomp_jump(c, 0x507344u); return;
}

void fn_00507344(X86 *RECOMP_CTX c) {
    {   /* 00507344 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507344u; recomp_jump(c, 0x507346u); return;
}

void fn_00507346(X86 *RECOMP_CTX c) {
    {   /* 00507346 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507346u; recomp_jump(c, 0x507347u); return;
}

void fn_00507347(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507347u; recomp_jump(c, 0x507354u); return; }  /* 00507347 JE 0x507354 */
    c->eip = 0x507347u; recomp_jump(c, 0x507349u); return;
}

void fn_00507349(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507349 MOV ECX,EAX */
    c->eip = 0x507349u; recomp_jump(c, 0x50734bu); return;
}

void fn_0050734b(X86 *RECOMP_CTX c) {
    {   /* 0050734b CALL 0x601310 */
        c->r[4] -= 4; wr32(c->r[4], 0x507350u);
        recomp_call(c, 0x601310u);
    }
    c->eip = 0x50734bu; recomp_jump(c, 0x507350u); return;
}

void fn_00507350(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507350 MOV ESI,EAX */
    c->eip = 0x507350u; recomp_jump(c, 0x507352u); return;
}

void fn_00507352(X86 *RECOMP_CTX c) {
    c->eip = 0x507352u; recomp_jump(c, 0x507356u); return;  /* 00507352 JMP 0x507356 */
}

void fn_00507354(X86 *RECOMP_CTX c) {
    {   /* 00507354 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507354u; recomp_jump(c, 0x507356u); return;
}

void fn_00507356(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507356 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507356u; recomp_jump(c, 0x507358u); return;
}

void fn_00507358(X86 *RECOMP_CTX c) {
    {   /* 00507358 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507358u; recomp_jump(c, 0x507359u); return;
}

void fn_00507359(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507359 MOV ECX,ESI */
    c->eip = 0x507359u; recomp_jump(c, 0x50735bu); return;
}

void fn_0050735b(X86 *RECOMP_CTX c) {
    {   /* 0050735b CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50735eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50735bu; recomp_jump(c, 0x50735eu); return;
}

void fn_0050735e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050735e MOV EDI,EAX */
    c->eip = 0x50735eu; recomp_jump(c, 0x507360u); return;
}

void fn_00507360(X86 *RECOMP_CTX c) {
    {   /* 00507360 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507360u; recomp_jump(c, 0x507362u); return;
}

void fn_00507362(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507362u; recomp_jump(c, 0x50736bu); return; }  /* 00507362 JNE 0x50736b */
    c->eip = 0x507362u; recomp_jump(c, 0x507364u); return;
}

void fn_00507364(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507364 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507364u; recomp_jump(c, 0x507366u); return;
}

void fn_00507366(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507366 MOV ECX,ESI */
    c->eip = 0x507366u; recomp_jump(c, 0x507368u); return;
}

void fn_00507368(X86 *RECOMP_CTX c) {
    {   /* 00507368 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50736bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507368u; recomp_jump(c, 0x50736bu); return;
}

void fn_0050736b(X86 *RECOMP_CTX c) {
    {   /* 0050736b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x50736bu; recomp_jump(c, 0x50736cu); return;
}

void fn_0050736c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0050736c MOV EAX,EDI */
    c->eip = 0x50736cu; recomp_jump(c, 0x50736eu); return;
}

void fn_0050736e(X86 *RECOMP_CTX c) {
    {   /* 0050736e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50736eu; recomp_jump(c, 0x50736fu); return;
}

void fn_0050736f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050736f RET */
}

void fn_00507370(X86 *RECOMP_CTX c) {
    {   /* 00507370 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507370u; recomp_jump(c, 0x507372u); return;
}

void fn_00507372(X86 *RECOMP_CTX c) {
    {   /* 00507372 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507372u; recomp_jump(c, 0x507373u); return;
}

void fn_00507373(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507373 MOV EDI,ECX */
    c->eip = 0x507373u; recomp_jump(c, 0x507375u); return;
}

void fn_00507375(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507375u; recomp_jump(c, 0x50737bu); return; }  /* 00507375 JE 0x50737b */
    c->eip = 0x507375u; recomp_jump(c, 0x507377u); return;
}

void fn_00507377(X86 *RECOMP_CTX c) {
    {   /* 00507377 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507377u; recomp_jump(c, 0x507379u); return;
}

void fn_00507379(X86 *RECOMP_CTX c) {
    {   /* 00507379 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507379u; recomp_jump(c, 0x50737au); return;
}

void fn_0050737a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050737a RET */
}

void fn_0050737b(X86 *RECOMP_CTX c) {
    {   /* 0050737b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50737bu; recomp_jump(c, 0x50737cu); return;
}

void fn_0050737c(X86 *RECOMP_CTX c) {
    {   /* 0050737c PUSH 0x24c */
        uint32_t v_ = 0x24cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50737cu; recomp_jump(c, 0x507381u); return;
}

void fn_00507381(X86 *RECOMP_CTX c) {
    {   /* 00507381 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507386u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507381u; recomp_jump(c, 0x507386u); return;
}

void fn_00507386(X86 *RECOMP_CTX c) {
    {   /* 00507386 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507386u; recomp_jump(c, 0x507388u); return;
}

void fn_00507388(X86 *RECOMP_CTX c) {
    {   /* 00507388 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507388u; recomp_jump(c, 0x507389u); return;
}

void fn_00507389(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507389u; recomp_jump(c, 0x507396u); return; }  /* 00507389 JE 0x507396 */
    c->eip = 0x507389u; recomp_jump(c, 0x50738bu); return;
}

void fn_0050738b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0050738b MOV ECX,EAX */
    c->eip = 0x50738bu; recomp_jump(c, 0x50738du); return;
}

void fn_0050738d(X86 *RECOMP_CTX c) {
    {   /* 0050738d CALL 0x601a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x507392u);
        recomp_call(c, 0x601a90u);
    }
    c->eip = 0x50738du; recomp_jump(c, 0x507392u); return;
}

void fn_00507392(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507392 MOV ESI,EAX */
    c->eip = 0x507392u; recomp_jump(c, 0x507394u); return;
}

void fn_00507394(X86 *RECOMP_CTX c) {
    c->eip = 0x507394u; recomp_jump(c, 0x507398u); return;  /* 00507394 JMP 0x507398 */
}

void fn_00507396(X86 *RECOMP_CTX c) {
    {   /* 00507396 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507396u; recomp_jump(c, 0x507398u); return;
}

void fn_00507398(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507398 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507398u; recomp_jump(c, 0x50739au); return;
}

void fn_0050739a(X86 *RECOMP_CTX c) {
    {   /* 0050739a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50739au; recomp_jump(c, 0x50739bu); return;
}

void fn_0050739b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050739b MOV ECX,ESI */
    c->eip = 0x50739bu; recomp_jump(c, 0x50739du); return;
}

void fn_0050739d(X86 *RECOMP_CTX c) {
    {   /* 0050739d CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5073a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50739du; recomp_jump(c, 0x5073a0u); return;
}

void fn_005073a0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005073a0 MOV EDI,EAX */
    c->eip = 0x5073a0u; recomp_jump(c, 0x5073a2u); return;
}

void fn_005073a2(X86 *RECOMP_CTX c) {
    {   /* 005073a2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5073a2u; recomp_jump(c, 0x5073a4u); return;
}

void fn_005073a4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5073a4u; recomp_jump(c, 0x5073adu); return; }  /* 005073a4 JNE 0x5073ad */
    c->eip = 0x5073a4u; recomp_jump(c, 0x5073a6u); return;
}

void fn_005073a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005073a6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5073a6u; recomp_jump(c, 0x5073a8u); return;
}

void fn_005073a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005073a8 MOV ECX,ESI */
    c->eip = 0x5073a8u; recomp_jump(c, 0x5073aau); return;
}

void fn_005073aa(X86 *RECOMP_CTX c) {
    {   /* 005073aa CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5073adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5073aau; recomp_jump(c, 0x5073adu); return;
}

void fn_005073ad(X86 *RECOMP_CTX c) {
    {   /* 005073ad POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5073adu; recomp_jump(c, 0x5073aeu); return;
}

void fn_005073ae(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005073ae MOV EAX,EDI */
    c->eip = 0x5073aeu; recomp_jump(c, 0x5073b0u); return;
}

void fn_005073b0(X86 *RECOMP_CTX c) {
    {   /* 005073b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5073b0u; recomp_jump(c, 0x5073b1u); return;
}

void fn_005073b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005073b1 RET */
}

void fn_005073b2(X86 *RECOMP_CTX c) {
    {   /* 005073b2 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5073b2u; recomp_jump(c, 0x5073b4u); return;
}

void fn_005073b4(X86 *RECOMP_CTX c) {
    {   /* 005073b4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5073b4u; recomp_jump(c, 0x5073b5u); return;
}

void fn_005073b5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005073b5 MOV EDI,ECX */
    c->eip = 0x5073b5u; recomp_jump(c, 0x5073b7u); return;
}

void fn_005073b7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5073b7u; recomp_jump(c, 0x5073bdu); return; }  /* 005073b7 JE 0x5073bd */
    c->eip = 0x5073b7u; recomp_jump(c, 0x5073b9u); return;
}

void fn_005073b9(X86 *RECOMP_CTX c) {
    {   /* 005073b9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5073b9u; recomp_jump(c, 0x5073bbu); return;
}

void fn_005073bb(X86 *RECOMP_CTX c) {
    {   /* 005073bb POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5073bbu; recomp_jump(c, 0x5073bcu); return;
}

void fn_005073bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005073bc RET */
}

void fn_005073bd(X86 *RECOMP_CTX c) {
    {   /* 005073bd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5073bdu; recomp_jump(c, 0x5073beu); return;
}

void fn_005073be(X86 *RECOMP_CTX c) {
    {   /* 005073be PUSH 0x260 */
        uint32_t v_ = 0x260u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5073beu; recomp_jump(c, 0x5073c3u); return;
}

void fn_005073c3(X86 *RECOMP_CTX c) {
    {   /* 005073c3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5073c8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5073c3u; recomp_jump(c, 0x5073c8u); return;
}

void fn_005073c8(X86 *RECOMP_CTX c) {
    {   /* 005073c8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5073c8u; recomp_jump(c, 0x5073cau); return;
}

void fn_005073ca(X86 *RECOMP_CTX c) {
    {   /* 005073ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5073cau; recomp_jump(c, 0x5073cbu); return;
}

void fn_005073cb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5073cbu; recomp_jump(c, 0x5073d8u); return; }  /* 005073cb JE 0x5073d8 */
    c->eip = 0x5073cbu; recomp_jump(c, 0x5073cdu); return;
}

void fn_005073cd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005073cd MOV ECX,EAX */
    c->eip = 0x5073cdu; recomp_jump(c, 0x5073cfu); return;
}

void fn_005073cf(X86 *RECOMP_CTX c) {
    {   /* 005073cf CALL 0x5e75c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5073d4u);
        recomp_call(c, 0x5e75c0u);
    }
    c->eip = 0x5073cfu; recomp_jump(c, 0x5073d4u); return;
}

void fn_005073d4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005073d4 MOV ESI,EAX */
    c->eip = 0x5073d4u; recomp_jump(c, 0x5073d6u); return;
}

void fn_005073d6(X86 *RECOMP_CTX c) {
    c->eip = 0x5073d6u; recomp_jump(c, 0x5073dau); return;  /* 005073d6 JMP 0x5073da */
}

void fn_005073d8(X86 *RECOMP_CTX c) {
    {   /* 005073d8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5073d8u; recomp_jump(c, 0x5073dau); return;
}

void fn_005073da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005073da MOV EAX,dword ptr [ESI] */
    c->eip = 0x5073dau; recomp_jump(c, 0x5073dcu); return;
}

void fn_005073dc(X86 *RECOMP_CTX c) {
    {   /* 005073dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5073dcu; recomp_jump(c, 0x5073ddu); return;
}

void fn_005073dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005073dd MOV ECX,ESI */
    c->eip = 0x5073ddu; recomp_jump(c, 0x5073dfu); return;
}

void fn_005073df(X86 *RECOMP_CTX c) {
    {   /* 005073df CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5073e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5073dfu; recomp_jump(c, 0x5073e2u); return;
}

void fn_005073e2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005073e2 MOV EDI,EAX */
    c->eip = 0x5073e2u; recomp_jump(c, 0x5073e4u); return;
}

void fn_005073e4(X86 *RECOMP_CTX c) {
    {   /* 005073e4 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5073e4u; recomp_jump(c, 0x5073e6u); return;
}

void fn_005073e6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5073e6u; recomp_jump(c, 0x5073efu); return; }  /* 005073e6 JNE 0x5073ef */
    c->eip = 0x5073e6u; recomp_jump(c, 0x5073e8u); return;
}

void fn_005073e8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005073e8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5073e8u; recomp_jump(c, 0x5073eau); return;
}

void fn_005073ea(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005073ea MOV ECX,ESI */
    c->eip = 0x5073eau; recomp_jump(c, 0x5073ecu); return;
}

void fn_005073ec(X86 *RECOMP_CTX c) {
    {   /* 005073ec CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5073efu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5073ecu; recomp_jump(c, 0x5073efu); return;
}

void fn_005073ef(X86 *RECOMP_CTX c) {
    {   /* 005073ef POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5073efu; recomp_jump(c, 0x5073f0u); return;
}

void fn_005073f0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005073f0 MOV EAX,EDI */
    c->eip = 0x5073f0u; recomp_jump(c, 0x5073f2u); return;
}

void fn_005073f2(X86 *RECOMP_CTX c) {
    {   /* 005073f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5073f2u; recomp_jump(c, 0x5073f3u); return;
}

void fn_005073f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005073f3 RET */
}

void fn_005073f4(X86 *RECOMP_CTX c) {
    {   /* 005073f4 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5073f4u; recomp_jump(c, 0x5073f6u); return;
}

void fn_005073f6(X86 *RECOMP_CTX c) {
    {   /* 005073f6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5073f6u; recomp_jump(c, 0x5073f7u); return;
}

void fn_005073f7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005073f7 MOV EDI,ECX */
    c->eip = 0x5073f7u; recomp_jump(c, 0x5073f9u); return;
}

void fn_005073f9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5073f9u; recomp_jump(c, 0x5073ffu); return; }  /* 005073f9 JE 0x5073ff */
    c->eip = 0x5073f9u; recomp_jump(c, 0x5073fbu); return;
}

void fn_005073fb(X86 *RECOMP_CTX c) {
    {   /* 005073fb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5073fbu; recomp_jump(c, 0x5073fdu); return;
}

void fn_005073fd(X86 *RECOMP_CTX c) {
    {   /* 005073fd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5073fdu; recomp_jump(c, 0x5073feu); return;
}

void fn_005073fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005073fe RET */
}

void fn_005073ff(X86 *RECOMP_CTX c) {
    {   /* 005073ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5073ffu; recomp_jump(c, 0x507400u); return;
}

void fn_00507400(X86 *RECOMP_CTX c) {
    {   /* 00507400 PUSH 0x258 */
        uint32_t v_ = 0x258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507400u; recomp_jump(c, 0x507405u); return;
}

void fn_00507405(X86 *RECOMP_CTX c) {
    {   /* 00507405 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50740au);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507405u; recomp_jump(c, 0x50740au); return;
}

void fn_0050740a(X86 *RECOMP_CTX c) {
    {   /* 0050740a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50740au; recomp_jump(c, 0x50740cu); return;
}

void fn_0050740c(X86 *RECOMP_CTX c) {
    {   /* 0050740c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50740cu; recomp_jump(c, 0x50740du); return;
}

void fn_0050740d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50740du; recomp_jump(c, 0x50741au); return; }  /* 0050740d JE 0x50741a */
    c->eip = 0x50740du; recomp_jump(c, 0x50740fu); return;
}

void fn_0050740f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0050740f MOV ECX,EAX */
    c->eip = 0x50740fu; recomp_jump(c, 0x507411u); return;
}

void fn_00507411(X86 *RECOMP_CTX c) {
    {   /* 00507411 CALL 0x5496c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507416u);
        recomp_call(c, 0x5496c0u);
    }
    c->eip = 0x507411u; recomp_jump(c, 0x507416u); return;
}

void fn_00507416(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507416 MOV ESI,EAX */
    c->eip = 0x507416u; recomp_jump(c, 0x507418u); return;
}

void fn_00507418(X86 *RECOMP_CTX c) {
    c->eip = 0x507418u; recomp_jump(c, 0x50741cu); return;  /* 00507418 JMP 0x50741c */
}

void fn_0050741a(X86 *RECOMP_CTX c) {
    {   /* 0050741a XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50741au; recomp_jump(c, 0x50741cu); return;
}

void fn_0050741c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050741c MOV EAX,dword ptr [ESI] */
    c->eip = 0x50741cu; recomp_jump(c, 0x50741eu); return;
}

void fn_0050741e(X86 *RECOMP_CTX c) {
    {   /* 0050741e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50741eu; recomp_jump(c, 0x50741fu); return;
}

void fn_0050741f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050741f MOV ECX,ESI */
    c->eip = 0x50741fu; recomp_jump(c, 0x507421u); return;
}

void fn_00507421(X86 *RECOMP_CTX c) {
    {   /* 00507421 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507424u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507421u; recomp_jump(c, 0x507424u); return;
}

void fn_00507424(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507424 MOV EDI,EAX */
    c->eip = 0x507424u; recomp_jump(c, 0x507426u); return;
}

void fn_00507426(X86 *RECOMP_CTX c) {
    {   /* 00507426 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507426u; recomp_jump(c, 0x507428u); return;
}

void fn_00507428(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507428u; recomp_jump(c, 0x507431u); return; }  /* 00507428 JNE 0x507431 */
    c->eip = 0x507428u; recomp_jump(c, 0x50742au); return;
}

void fn_0050742a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050742a MOV EAX,dword ptr [ESI] */
    c->eip = 0x50742au; recomp_jump(c, 0x50742cu); return;
}

void fn_0050742c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050742c MOV ECX,ESI */
    c->eip = 0x50742cu; recomp_jump(c, 0x50742eu); return;
}

void fn_0050742e(X86 *RECOMP_CTX c) {
    {   /* 0050742e CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507431u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50742eu; recomp_jump(c, 0x507431u); return;
}

void fn_00507431(X86 *RECOMP_CTX c) {
    {   /* 00507431 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507431u; recomp_jump(c, 0x507432u); return;
}

void fn_00507432(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507432 MOV EAX,EDI */
    c->eip = 0x507432u; recomp_jump(c, 0x507434u); return;
}

void fn_00507434(X86 *RECOMP_CTX c) {
    {   /* 00507434 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507434u; recomp_jump(c, 0x507435u); return;
}

void fn_00507435(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507435 RET */
}

void fn_00507436(X86 *RECOMP_CTX c) {
    {   /* 00507436 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507436u; recomp_jump(c, 0x507438u); return;
}

void fn_00507438(X86 *RECOMP_CTX c) {
    {   /* 00507438 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507438u; recomp_jump(c, 0x507439u); return;
}

void fn_00507439(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507439 MOV EDI,ECX */
    c->eip = 0x507439u; recomp_jump(c, 0x50743bu); return;
}

void fn_0050743b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50743bu; recomp_jump(c, 0x507441u); return; }  /* 0050743b JE 0x507441 */
    c->eip = 0x50743bu; recomp_jump(c, 0x50743du); return;
}

void fn_0050743d(X86 *RECOMP_CTX c) {
    {   /* 0050743d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50743du; recomp_jump(c, 0x50743fu); return;
}

void fn_0050743f(X86 *RECOMP_CTX c) {
    {   /* 0050743f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50743fu; recomp_jump(c, 0x507440u); return;
}

void fn_00507440(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507440 RET */
}

void fn_00507441(X86 *RECOMP_CTX c) {
    {   /* 00507441 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507441u; recomp_jump(c, 0x507442u); return;
}

void fn_00507442(X86 *RECOMP_CTX c) {
    {   /* 00507442 PUSH 0x270 */
        uint32_t v_ = 0x270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507442u; recomp_jump(c, 0x507447u); return;
}

void fn_00507447(X86 *RECOMP_CTX c) {
    {   /* 00507447 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50744cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507447u; recomp_jump(c, 0x50744cu); return;
}

void fn_0050744c(X86 *RECOMP_CTX c) {
    {   /* 0050744c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50744cu; recomp_jump(c, 0x50744eu); return;
}

void fn_0050744e(X86 *RECOMP_CTX c) {
    {   /* 0050744e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50744eu; recomp_jump(c, 0x50744fu); return;
}

void fn_0050744f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50744fu; recomp_jump(c, 0x50745cu); return; }  /* 0050744f JE 0x50745c */
    c->eip = 0x50744fu; recomp_jump(c, 0x507451u); return;
}

void fn_00507451(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507451 MOV ECX,EAX */
    c->eip = 0x507451u; recomp_jump(c, 0x507453u); return;
}

void fn_00507453(X86 *RECOMP_CTX c) {
    {   /* 00507453 CALL 0x5490c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507458u);
        recomp_call(c, 0x5490c0u);
    }
    c->eip = 0x507453u; recomp_jump(c, 0x507458u); return;
}

void fn_00507458(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507458 MOV ESI,EAX */
    c->eip = 0x507458u; recomp_jump(c, 0x50745au); return;
}

void fn_0050745a(X86 *RECOMP_CTX c) {
    c->eip = 0x50745au; recomp_jump(c, 0x50745eu); return;  /* 0050745a JMP 0x50745e */
}

void fn_0050745c(X86 *RECOMP_CTX c) {
    {   /* 0050745c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50745cu; recomp_jump(c, 0x50745eu); return;
}

void fn_0050745e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050745e MOV EAX,dword ptr [ESI] */
    c->eip = 0x50745eu; recomp_jump(c, 0x507460u); return;
}

void fn_00507460(X86 *RECOMP_CTX c) {
    {   /* 00507460 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507460u; recomp_jump(c, 0x507461u); return;
}

void fn_00507461(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507461 MOV ECX,ESI */
    c->eip = 0x507461u; recomp_jump(c, 0x507463u); return;
}

void fn_00507463(X86 *RECOMP_CTX c) {
    {   /* 00507463 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507466u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507463u; recomp_jump(c, 0x507466u); return;
}

void fn_00507466(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507466 MOV EDI,EAX */
    c->eip = 0x507466u; recomp_jump(c, 0x507468u); return;
}

void fn_00507468(X86 *RECOMP_CTX c) {
    {   /* 00507468 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507468u; recomp_jump(c, 0x50746au); return;
}

void fn_0050746a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50746au; recomp_jump(c, 0x507473u); return; }  /* 0050746a JNE 0x507473 */
    c->eip = 0x50746au; recomp_jump(c, 0x50746cu); return;
}

void fn_0050746c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050746c MOV EAX,dword ptr [ESI] */
    c->eip = 0x50746cu; recomp_jump(c, 0x50746eu); return;
}

void fn_0050746e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050746e MOV ECX,ESI */
    c->eip = 0x50746eu; recomp_jump(c, 0x507470u); return;
}

void fn_00507470(X86 *RECOMP_CTX c) {
    {   /* 00507470 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507473u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507470u; recomp_jump(c, 0x507473u); return;
}

void fn_00507473(X86 *RECOMP_CTX c) {
    {   /* 00507473 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507473u; recomp_jump(c, 0x507474u); return;
}

void fn_00507474(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507474 MOV EAX,EDI */
    c->eip = 0x507474u; recomp_jump(c, 0x507476u); return;
}

void fn_00507476(X86 *RECOMP_CTX c) {
    {   /* 00507476 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507476u; recomp_jump(c, 0x507477u); return;
}

void fn_00507477(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507477 RET */
}

void fn_00507478(X86 *RECOMP_CTX c) {
    {   /* 00507478 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507478u; recomp_jump(c, 0x50747au); return;
}

void fn_0050747a(X86 *RECOMP_CTX c) {
    {   /* 0050747a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50747au; recomp_jump(c, 0x50747bu); return;
}

void fn_0050747b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0050747b MOV EDI,ECX */
    c->eip = 0x50747bu; recomp_jump(c, 0x50747du); return;
}

void fn_0050747d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50747du; recomp_jump(c, 0x507483u); return; }  /* 0050747d JE 0x507483 */
    c->eip = 0x50747du; recomp_jump(c, 0x50747fu); return;
}

void fn_0050747f(X86 *RECOMP_CTX c) {
    {   /* 0050747f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50747fu; recomp_jump(c, 0x507481u); return;
}

void fn_00507481(X86 *RECOMP_CTX c) {
    {   /* 00507481 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507481u; recomp_jump(c, 0x507482u); return;
}

void fn_00507482(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507482 RET */
}

void fn_00507483(X86 *RECOMP_CTX c) {
    {   /* 00507483 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507483u; recomp_jump(c, 0x507484u); return;
}

void fn_00507484(X86 *RECOMP_CTX c) {
    {   /* 00507484 PUSH 0x22c */
        uint32_t v_ = 0x22cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507484u; recomp_jump(c, 0x507489u); return;
}

void fn_00507489(X86 *RECOMP_CTX c) {
    {   /* 00507489 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50748eu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507489u; recomp_jump(c, 0x50748eu); return;
}

void fn_0050748e(X86 *RECOMP_CTX c) {
    {   /* 0050748e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50748eu; recomp_jump(c, 0x507490u); return;
}

void fn_00507490(X86 *RECOMP_CTX c) {
    {   /* 00507490 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507490u; recomp_jump(c, 0x507491u); return;
}

void fn_00507491(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507491u; recomp_jump(c, 0x50749eu); return; }  /* 00507491 JE 0x50749e */
    c->eip = 0x507491u; recomp_jump(c, 0x507493u); return;
}

void fn_00507493(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507493 MOV ECX,EAX */
    c->eip = 0x507493u; recomp_jump(c, 0x507495u); return;
}

void fn_00507495(X86 *RECOMP_CTX c) {
    {   /* 00507495 CALL 0x5c5bc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50749au);
        recomp_call(c, 0x5c5bc0u);
    }
    c->eip = 0x507495u; recomp_jump(c, 0x50749au); return;
}

void fn_0050749a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050749a MOV ESI,EAX */
    c->eip = 0x50749au; recomp_jump(c, 0x50749cu); return;
}

void fn_0050749c(X86 *RECOMP_CTX c) {
    c->eip = 0x50749cu; recomp_jump(c, 0x5074a0u); return;  /* 0050749c JMP 0x5074a0 */
}

void fn_0050749e(X86 *RECOMP_CTX c) {
    {   /* 0050749e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50749eu; recomp_jump(c, 0x5074a0u); return;
}

void fn_005074a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005074a0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5074a0u; recomp_jump(c, 0x5074a2u); return;
}

void fn_005074a2(X86 *RECOMP_CTX c) {
    {   /* 005074a2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5074a2u; recomp_jump(c, 0x5074a3u); return;
}

void fn_005074a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005074a3 MOV ECX,ESI */
    c->eip = 0x5074a3u; recomp_jump(c, 0x5074a5u); return;
}

void fn_005074a5(X86 *RECOMP_CTX c) {
    {   /* 005074a5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5074a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5074a5u; recomp_jump(c, 0x5074a8u); return;
}

void fn_005074a8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005074a8 MOV EDI,EAX */
    c->eip = 0x5074a8u; recomp_jump(c, 0x5074aau); return;
}

void fn_005074aa(X86 *RECOMP_CTX c) {
    {   /* 005074aa TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5074aau; recomp_jump(c, 0x5074acu); return;
}

void fn_005074ac(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5074acu; recomp_jump(c, 0x5074b5u); return; }  /* 005074ac JNE 0x5074b5 */
    c->eip = 0x5074acu; recomp_jump(c, 0x5074aeu); return;
}

void fn_005074ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005074ae MOV EAX,dword ptr [ESI] */
    c->eip = 0x5074aeu; recomp_jump(c, 0x5074b0u); return;
}

void fn_005074b0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005074b0 MOV ECX,ESI */
    c->eip = 0x5074b0u; recomp_jump(c, 0x5074b2u); return;
}

void fn_005074b2(X86 *RECOMP_CTX c) {
    {   /* 005074b2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5074b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5074b2u; recomp_jump(c, 0x5074b5u); return;
}

void fn_005074b5(X86 *RECOMP_CTX c) {
    {   /* 005074b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5074b5u; recomp_jump(c, 0x5074b6u); return;
}

void fn_005074b6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005074b6 MOV EAX,EDI */
    c->eip = 0x5074b6u; recomp_jump(c, 0x5074b8u); return;
}

void fn_005074b8(X86 *RECOMP_CTX c) {
    {   /* 005074b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5074b8u; recomp_jump(c, 0x5074b9u); return;
}

void fn_005074b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005074b9 RET */
}

void fn_005074ba(X86 *RECOMP_CTX c) {
    {   /* 005074ba TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5074bau; recomp_jump(c, 0x5074bcu); return;
}

void fn_005074bc(X86 *RECOMP_CTX c) {
    {   /* 005074bc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5074bcu; recomp_jump(c, 0x5074bdu); return;
}

void fn_005074bd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005074bd MOV EDI,ECX */
    c->eip = 0x5074bdu; recomp_jump(c, 0x5074bfu); return;
}

void fn_005074bf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5074bfu; recomp_jump(c, 0x5074c5u); return; }  /* 005074bf JE 0x5074c5 */
    c->eip = 0x5074bfu; recomp_jump(c, 0x5074c1u); return;
}

void fn_005074c1(X86 *RECOMP_CTX c) {
    {   /* 005074c1 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5074c1u; recomp_jump(c, 0x5074c3u); return;
}

void fn_005074c3(X86 *RECOMP_CTX c) {
    {   /* 005074c3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5074c3u; recomp_jump(c, 0x5074c4u); return;
}

void fn_005074c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005074c4 RET */
}

void fn_005074c5(X86 *RECOMP_CTX c) {
    {   /* 005074c5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5074c5u; recomp_jump(c, 0x5074c6u); return;
}

void fn_005074c6(X86 *RECOMP_CTX c) {
    {   /* 005074c6 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5074c6u; recomp_jump(c, 0x5074cbu); return;
}

void fn_005074cb(X86 *RECOMP_CTX c) {
    {   /* 005074cb CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5074d0u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5074cbu; recomp_jump(c, 0x5074d0u); return;
}

void fn_005074d0(X86 *RECOMP_CTX c) {
    {   /* 005074d0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5074d0u; recomp_jump(c, 0x5074d2u); return;
}

void fn_005074d2(X86 *RECOMP_CTX c) {
    {   /* 005074d2 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5074d2u; recomp_jump(c, 0x5074d3u); return;
}

void fn_005074d3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5074d3u; recomp_jump(c, 0x5074e0u); return; }  /* 005074d3 JE 0x5074e0 */
    c->eip = 0x5074d3u; recomp_jump(c, 0x5074d5u); return;
}

void fn_005074d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005074d5 MOV ECX,EAX */
    c->eip = 0x5074d5u; recomp_jump(c, 0x5074d7u); return;
}

void fn_005074d7(X86 *RECOMP_CTX c) {
    {   /* 005074d7 CALL 0x603530 */
        c->r[4] -= 4; wr32(c->r[4], 0x5074dcu);
        recomp_call(c, 0x603530u);
    }
    c->eip = 0x5074d7u; recomp_jump(c, 0x5074dcu); return;
}

void fn_005074dc(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005074dc MOV ESI,EAX */
    c->eip = 0x5074dcu; recomp_jump(c, 0x5074deu); return;
}

void fn_005074de(X86 *RECOMP_CTX c) {
    c->eip = 0x5074deu; recomp_jump(c, 0x5074e2u); return;  /* 005074de JMP 0x5074e2 */
}

void fn_005074e0(X86 *RECOMP_CTX c) {
    {   /* 005074e0 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5074e0u; recomp_jump(c, 0x5074e2u); return;
}

void fn_005074e2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005074e2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5074e2u; recomp_jump(c, 0x5074e4u); return;
}

void fn_005074e4(X86 *RECOMP_CTX c) {
    {   /* 005074e4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5074e4u; recomp_jump(c, 0x5074e5u); return;
}

void fn_005074e5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005074e5 MOV ECX,ESI */
    c->eip = 0x5074e5u; recomp_jump(c, 0x5074e7u); return;
}

void fn_005074e7(X86 *RECOMP_CTX c) {
    {   /* 005074e7 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5074eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5074e7u; recomp_jump(c, 0x5074eau); return;
}

void fn_005074ea(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005074ea MOV EDI,EAX */
    c->eip = 0x5074eau; recomp_jump(c, 0x5074ecu); return;
}

void fn_005074ec(X86 *RECOMP_CTX c) {
    {   /* 005074ec TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5074ecu; recomp_jump(c, 0x5074eeu); return;
}

void fn_005074ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5074eeu; recomp_jump(c, 0x5074f7u); return; }  /* 005074ee JNE 0x5074f7 */
    c->eip = 0x5074eeu; recomp_jump(c, 0x5074f0u); return;
}

void fn_005074f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005074f0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5074f0u; recomp_jump(c, 0x5074f2u); return;
}

void fn_005074f2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005074f2 MOV ECX,ESI */
    c->eip = 0x5074f2u; recomp_jump(c, 0x5074f4u); return;
}

void fn_005074f4(X86 *RECOMP_CTX c) {
    {   /* 005074f4 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5074f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5074f4u; recomp_jump(c, 0x5074f7u); return;
}

void fn_005074f7(X86 *RECOMP_CTX c) {
    {   /* 005074f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5074f7u; recomp_jump(c, 0x5074f8u); return;
}

void fn_005074f8(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005074f8 MOV EAX,EDI */
    c->eip = 0x5074f8u; recomp_jump(c, 0x5074fau); return;
}

void fn_005074fa(X86 *RECOMP_CTX c) {
    {   /* 005074fa POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5074fau; recomp_jump(c, 0x5074fbu); return;
}

void fn_005074fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005074fb RET */
}

void fn_005074fc(X86 *RECOMP_CTX c) {
    {   /* 005074fc TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5074fcu; recomp_jump(c, 0x5074feu); return;
}

void fn_005074fe(X86 *RECOMP_CTX c) {
    {   /* 005074fe PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5074feu; recomp_jump(c, 0x5074ffu); return;
}

void fn_005074ff(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005074ff MOV EDI,ECX */
    c->eip = 0x5074ffu; recomp_jump(c, 0x507501u); return;
}

void fn_00507501(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507501u; recomp_jump(c, 0x507507u); return; }  /* 00507501 JE 0x507507 */
    c->eip = 0x507501u; recomp_jump(c, 0x507503u); return;
}

void fn_00507503(X86 *RECOMP_CTX c) {
    {   /* 00507503 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507503u; recomp_jump(c, 0x507505u); return;
}

void fn_00507505(X86 *RECOMP_CTX c) {
    {   /* 00507505 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507505u; recomp_jump(c, 0x507506u); return;
}

void fn_00507506(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507506 RET */
}

void fn_00507507(X86 *RECOMP_CTX c) {
    {   /* 00507507 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507507u; recomp_jump(c, 0x507508u); return;
}

void fn_00507508(X86 *RECOMP_CTX c) {
    {   /* 00507508 PUSH 0x90 */
        uint32_t v_ = 0x90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507508u; recomp_jump(c, 0x50750du); return;
}

void fn_0050750d(X86 *RECOMP_CTX c) {
    {   /* 0050750d CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507512u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50750du; recomp_jump(c, 0x507512u); return;
}

void fn_00507512(X86 *RECOMP_CTX c) {
    {   /* 00507512 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507512u; recomp_jump(c, 0x507514u); return;
}

void fn_00507514(X86 *RECOMP_CTX c) {
    {   /* 00507514 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507514u; recomp_jump(c, 0x507515u); return;
}

void fn_00507515(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507515u; recomp_jump(c, 0x507522u); return; }  /* 00507515 JE 0x507522 */
    c->eip = 0x507515u; recomp_jump(c, 0x507517u); return;
}

void fn_00507517(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507517 MOV ECX,EAX */
    c->eip = 0x507517u; recomp_jump(c, 0x507519u); return;
}

void fn_00507519(X86 *RECOMP_CTX c) {
    {   /* 00507519 CALL 0x604ca0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50751eu);
        recomp_call(c, 0x604ca0u);
    }
    c->eip = 0x507519u; recomp_jump(c, 0x50751eu); return;
}

void fn_0050751e(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050751e MOV ESI,EAX */
    c->eip = 0x50751eu; recomp_jump(c, 0x507520u); return;
}

void fn_00507520(X86 *RECOMP_CTX c) {
    c->eip = 0x507520u; recomp_jump(c, 0x507524u); return;  /* 00507520 JMP 0x507524 */
}

void fn_00507522(X86 *RECOMP_CTX c) {
    {   /* 00507522 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507522u; recomp_jump(c, 0x507524u); return;
}

void fn_00507524(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507524 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507524u; recomp_jump(c, 0x507526u); return;
}

void fn_00507526(X86 *RECOMP_CTX c) {
    {   /* 00507526 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507526u; recomp_jump(c, 0x507527u); return;
}

void fn_00507527(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507527 MOV ECX,ESI */
    c->eip = 0x507527u; recomp_jump(c, 0x507529u); return;
}

void fn_00507529(X86 *RECOMP_CTX c) {
    {   /* 00507529 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50752cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507529u; recomp_jump(c, 0x50752cu); return;
}

void fn_0050752c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050752c MOV EDI,EAX */
    c->eip = 0x50752cu; recomp_jump(c, 0x50752eu); return;
}

void fn_0050752e(X86 *RECOMP_CTX c) {
    {   /* 0050752e TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50752eu; recomp_jump(c, 0x507530u); return;
}

void fn_00507530(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507530u; recomp_jump(c, 0x507539u); return; }  /* 00507530 JNE 0x507539 */
    c->eip = 0x507530u; recomp_jump(c, 0x507532u); return;
}

void fn_00507532(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507532 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507532u; recomp_jump(c, 0x507534u); return;
}

void fn_00507534(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507534 MOV ECX,ESI */
    c->eip = 0x507534u; recomp_jump(c, 0x507536u); return;
}

void fn_00507536(X86 *RECOMP_CTX c) {
    {   /* 00507536 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507539u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507536u; recomp_jump(c, 0x507539u); return;
}

void fn_00507539(X86 *RECOMP_CTX c) {
    {   /* 00507539 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507539u; recomp_jump(c, 0x50753au); return;
}

void fn_0050753a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0050753a MOV EAX,EDI */
    c->eip = 0x50753au; recomp_jump(c, 0x50753cu); return;
}

void fn_0050753c(X86 *RECOMP_CTX c) {
    {   /* 0050753c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50753cu; recomp_jump(c, 0x50753du); return;
}

void fn_0050753d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050753d RET */
}

void fn_0050753e(X86 *RECOMP_CTX c) {
    {   /* 0050753e TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50753eu; recomp_jump(c, 0x507540u); return;
}

void fn_00507540(X86 *RECOMP_CTX c) {
    {   /* 00507540 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507540u; recomp_jump(c, 0x507541u); return;
}

void fn_00507541(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507541 MOV EDI,ECX */
    c->eip = 0x507541u; recomp_jump(c, 0x507543u); return;
}

void fn_00507543(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507543u; recomp_jump(c, 0x507549u); return; }  /* 00507543 JE 0x507549 */
    c->eip = 0x507543u; recomp_jump(c, 0x507545u); return;
}

void fn_00507545(X86 *RECOMP_CTX c) {
    {   /* 00507545 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507545u; recomp_jump(c, 0x507547u); return;
}

void fn_00507547(X86 *RECOMP_CTX c) {
    {   /* 00507547 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507547u; recomp_jump(c, 0x507548u); return;
}

void fn_00507548(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507548 RET */
}

void fn_00507549(X86 *RECOMP_CTX c) {
    {   /* 00507549 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507549u; recomp_jump(c, 0x50754au); return;
}

void fn_0050754a(X86 *RECOMP_CTX c) {
    {   /* 0050754a PUSH 0x64 */
        uint32_t v_ = 0x64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50754au; recomp_jump(c, 0x50754cu); return;
}

void fn_0050754c(X86 *RECOMP_CTX c) {
    {   /* 0050754c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507551u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50754cu; recomp_jump(c, 0x507551u); return;
}

void fn_00507551(X86 *RECOMP_CTX c) {
    {   /* 00507551 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507551u; recomp_jump(c, 0x507553u); return;
}

void fn_00507553(X86 *RECOMP_CTX c) {
    {   /* 00507553 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507553u; recomp_jump(c, 0x507554u); return;
}

void fn_00507554(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507554u; recomp_jump(c, 0x507561u); return; }  /* 00507554 JE 0x507561 */
    c->eip = 0x507554u; recomp_jump(c, 0x507556u); return;
}

void fn_00507556(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507556 MOV ECX,EAX */
    c->eip = 0x507556u; recomp_jump(c, 0x507558u); return;
}

void fn_00507558(X86 *RECOMP_CTX c) {
    {   /* 00507558 CALL 0x605390 */
        c->r[4] -= 4; wr32(c->r[4], 0x50755du);
        recomp_call(c, 0x605390u);
    }
    c->eip = 0x507558u; recomp_jump(c, 0x50755du); return;
}

void fn_0050755d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050755d MOV ESI,EAX */
    c->eip = 0x50755du; recomp_jump(c, 0x50755fu); return;
}

void fn_0050755f(X86 *RECOMP_CTX c) {
    c->eip = 0x50755fu; recomp_jump(c, 0x507563u); return;  /* 0050755f JMP 0x507563 */
}

void fn_00507561(X86 *RECOMP_CTX c) {
    {   /* 00507561 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507561u; recomp_jump(c, 0x507563u); return;
}

void fn_00507563(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507563 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507563u; recomp_jump(c, 0x507565u); return;
}

void fn_00507565(X86 *RECOMP_CTX c) {
    {   /* 00507565 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507565u; recomp_jump(c, 0x507566u); return;
}

void fn_00507566(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507566 MOV ECX,ESI */
    c->eip = 0x507566u; recomp_jump(c, 0x507568u); return;
}

void fn_00507568(X86 *RECOMP_CTX c) {
    {   /* 00507568 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50756bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507568u; recomp_jump(c, 0x50756bu); return;
}

void fn_0050756b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050756b MOV EDI,EAX */
    c->eip = 0x50756bu; recomp_jump(c, 0x50756du); return;
}

void fn_0050756d(X86 *RECOMP_CTX c) {
    {   /* 0050756d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50756du; recomp_jump(c, 0x50756fu); return;
}

void fn_0050756f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50756fu; recomp_jump(c, 0x507578u); return; }  /* 0050756f JNE 0x507578 */
    c->eip = 0x50756fu; recomp_jump(c, 0x507571u); return;
}

void fn_00507571(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507571 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507571u; recomp_jump(c, 0x507573u); return;
}

void fn_00507573(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507573 MOV ECX,ESI */
    c->eip = 0x507573u; recomp_jump(c, 0x507575u); return;
}

void fn_00507575(X86 *RECOMP_CTX c) {
    {   /* 00507575 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507578u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507575u; recomp_jump(c, 0x507578u); return;
}

void fn_00507578(X86 *RECOMP_CTX c) {
    {   /* 00507578 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507578u; recomp_jump(c, 0x507579u); return;
}

void fn_00507579(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507579 MOV EAX,EDI */
    c->eip = 0x507579u; recomp_jump(c, 0x50757bu); return;
}

void fn_0050757b(X86 *RECOMP_CTX c) {
    {   /* 0050757b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50757bu; recomp_jump(c, 0x50757cu); return;
}

void fn_0050757c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050757c RET */
}

void fn_0050757d(X86 *RECOMP_CTX c) {
    {   /* 0050757d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50757du; recomp_jump(c, 0x50757fu); return;
}

void fn_0050757f(X86 *RECOMP_CTX c) {
    {   /* 0050757f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50757fu; recomp_jump(c, 0x507580u); return;
}

void fn_00507580(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507580 MOV EDI,ECX */
    c->eip = 0x507580u; recomp_jump(c, 0x507582u); return;
}

void fn_00507582(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507582u; recomp_jump(c, 0x507588u); return; }  /* 00507582 JE 0x507588 */
    c->eip = 0x507582u; recomp_jump(c, 0x507584u); return;
}

void fn_00507584(X86 *RECOMP_CTX c) {
    {   /* 00507584 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507584u; recomp_jump(c, 0x507586u); return;
}

void fn_00507586(X86 *RECOMP_CTX c) {
    {   /* 00507586 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507586u; recomp_jump(c, 0x507587u); return;
}

void fn_00507587(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507587 RET */
}

void fn_00507588(X86 *RECOMP_CTX c) {
    {   /* 00507588 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507588u; recomp_jump(c, 0x507589u); return;
}

void fn_00507589(X86 *RECOMP_CTX c) {
    {   /* 00507589 PUSH 0x88 */
        uint32_t v_ = 0x88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507589u; recomp_jump(c, 0x50758eu); return;
}

void fn_0050758e(X86 *RECOMP_CTX c) {
    {   /* 0050758e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507593u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50758eu; recomp_jump(c, 0x507593u); return;
}

void fn_00507593(X86 *RECOMP_CTX c) {
    {   /* 00507593 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507593u; recomp_jump(c, 0x507595u); return;
}

void fn_00507595(X86 *RECOMP_CTX c) {
    {   /* 00507595 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507595u; recomp_jump(c, 0x507596u); return;
}

void fn_00507596(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507596u; recomp_jump(c, 0x5075a3u); return; }  /* 00507596 JE 0x5075a3 */
    c->eip = 0x507596u; recomp_jump(c, 0x507598u); return;
}

void fn_00507598(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507598 MOV ECX,EAX */
    c->eip = 0x507598u; recomp_jump(c, 0x50759au); return;
}

void fn_0050759a(X86 *RECOMP_CTX c) {
    {   /* 0050759a CALL 0x605a90 */
        c->r[4] -= 4; wr32(c->r[4], 0x50759fu);
        recomp_call(c, 0x605a90u);
    }
    c->eip = 0x50759au; recomp_jump(c, 0x50759fu); return;
}

void fn_0050759f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050759f MOV ESI,EAX */
    c->eip = 0x50759fu; recomp_jump(c, 0x5075a1u); return;
}

void fn_005075a1(X86 *RECOMP_CTX c) {
    c->eip = 0x5075a1u; recomp_jump(c, 0x5075a5u); return;  /* 005075a1 JMP 0x5075a5 */
}

void fn_005075a3(X86 *RECOMP_CTX c) {
    {   /* 005075a3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5075a3u; recomp_jump(c, 0x5075a5u); return;
}

void fn_005075a5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005075a5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5075a5u; recomp_jump(c, 0x5075a7u); return;
}

void fn_005075a7(X86 *RECOMP_CTX c) {
    {   /* 005075a7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5075a7u; recomp_jump(c, 0x5075a8u); return;
}

void fn_005075a8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005075a8 MOV ECX,ESI */
    c->eip = 0x5075a8u; recomp_jump(c, 0x5075aau); return;
}

void fn_005075aa(X86 *RECOMP_CTX c) {
    {   /* 005075aa CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5075adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5075aau; recomp_jump(c, 0x5075adu); return;
}

void fn_005075ad(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005075ad MOV EDI,EAX */
    c->eip = 0x5075adu; recomp_jump(c, 0x5075afu); return;
}

void fn_005075af(X86 *RECOMP_CTX c) {
    {   /* 005075af TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5075afu; recomp_jump(c, 0x5075b1u); return;
}

void fn_005075b1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5075b1u; recomp_jump(c, 0x5075bau); return; }  /* 005075b1 JNE 0x5075ba */
    c->eip = 0x5075b1u; recomp_jump(c, 0x5075b3u); return;
}

void fn_005075b3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005075b3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5075b3u; recomp_jump(c, 0x5075b5u); return;
}

void fn_005075b5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005075b5 MOV ECX,ESI */
    c->eip = 0x5075b5u; recomp_jump(c, 0x5075b7u); return;
}

void fn_005075b7(X86 *RECOMP_CTX c) {
    {   /* 005075b7 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5075bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5075b7u; recomp_jump(c, 0x5075bau); return;
}

void fn_005075ba(X86 *RECOMP_CTX c) {
    {   /* 005075ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5075bau; recomp_jump(c, 0x5075bbu); return;
}

void fn_005075bb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005075bb MOV EAX,EDI */
    c->eip = 0x5075bbu; recomp_jump(c, 0x5075bdu); return;
}

void fn_005075bd(X86 *RECOMP_CTX c) {
    {   /* 005075bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5075bdu; recomp_jump(c, 0x5075beu); return;
}

void fn_005075be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005075be RET */
}

void fn_005075bf(X86 *RECOMP_CTX c) {
    {   /* 005075bf TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5075bfu; recomp_jump(c, 0x5075c1u); return;
}

void fn_005075c1(X86 *RECOMP_CTX c) {
    {   /* 005075c1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5075c1u; recomp_jump(c, 0x5075c2u); return;
}

void fn_005075c2(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005075c2 MOV EDI,ECX */
    c->eip = 0x5075c2u; recomp_jump(c, 0x5075c4u); return;
}

void fn_005075c4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5075c4u; recomp_jump(c, 0x5075cau); return; }  /* 005075c4 JE 0x5075ca */
    c->eip = 0x5075c4u; recomp_jump(c, 0x5075c6u); return;
}

void fn_005075c6(X86 *RECOMP_CTX c) {
    {   /* 005075c6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5075c6u; recomp_jump(c, 0x5075c8u); return;
}

void fn_005075c8(X86 *RECOMP_CTX c) {
    {   /* 005075c8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5075c8u; recomp_jump(c, 0x5075c9u); return;
}

void fn_005075c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005075c9 RET */
}

void fn_005075ca(X86 *RECOMP_CTX c) {
    {   /* 005075ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5075cau; recomp_jump(c, 0x5075cbu); return;
}

void fn_005075cb(X86 *RECOMP_CTX c) {
    {   /* 005075cb PUSH 0x44 */
        uint32_t v_ = 0x44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5075cbu; recomp_jump(c, 0x5075cdu); return;
}

void fn_005075cd(X86 *RECOMP_CTX c) {
    {   /* 005075cd CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5075d2u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5075cdu; recomp_jump(c, 0x5075d2u); return;
}

void fn_005075d2(X86 *RECOMP_CTX c) {
    {   /* 005075d2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5075d2u; recomp_jump(c, 0x5075d4u); return;
}

void fn_005075d4(X86 *RECOMP_CTX c) {
    {   /* 005075d4 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5075d4u; recomp_jump(c, 0x5075d5u); return;
}

void fn_005075d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5075d5u; recomp_jump(c, 0x5075e2u); return; }  /* 005075d5 JE 0x5075e2 */
    c->eip = 0x5075d5u; recomp_jump(c, 0x5075d7u); return;
}

void fn_005075d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005075d7 MOV ECX,EAX */
    c->eip = 0x5075d7u; recomp_jump(c, 0x5075d9u); return;
}

void fn_005075d9(X86 *RECOMP_CTX c) {
    {   /* 005075d9 CALL 0x607160 */
        c->r[4] -= 4; wr32(c->r[4], 0x5075deu);
        recomp_call(c, 0x607160u);
    }
    c->eip = 0x5075d9u; recomp_jump(c, 0x5075deu); return;
}

void fn_005075de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005075de MOV ESI,EAX */
    c->eip = 0x5075deu; recomp_jump(c, 0x5075e0u); return;
}

void fn_005075e0(X86 *RECOMP_CTX c) {
    c->eip = 0x5075e0u; recomp_jump(c, 0x5075e4u); return;  /* 005075e0 JMP 0x5075e4 */
}

void fn_005075e2(X86 *RECOMP_CTX c) {
    {   /* 005075e2 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5075e2u; recomp_jump(c, 0x5075e4u); return;
}

void fn_005075e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005075e4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5075e4u; recomp_jump(c, 0x5075e6u); return;
}

void fn_005075e6(X86 *RECOMP_CTX c) {
    {   /* 005075e6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5075e6u; recomp_jump(c, 0x5075e7u); return;
}

void fn_005075e7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005075e7 MOV ECX,ESI */
    c->eip = 0x5075e7u; recomp_jump(c, 0x5075e9u); return;
}

void fn_005075e9(X86 *RECOMP_CTX c) {
    {   /* 005075e9 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5075ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5075e9u; recomp_jump(c, 0x5075ecu); return;
}

void fn_005075ec(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005075ec MOV EDI,EAX */
    c->eip = 0x5075ecu; recomp_jump(c, 0x5075eeu); return;
}

void fn_005075ee(X86 *RECOMP_CTX c) {
    {   /* 005075ee TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5075eeu; recomp_jump(c, 0x5075f0u); return;
}

void fn_005075f0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5075f0u; recomp_jump(c, 0x5075f9u); return; }  /* 005075f0 JNE 0x5075f9 */
    c->eip = 0x5075f0u; recomp_jump(c, 0x5075f2u); return;
}

void fn_005075f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005075f2 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5075f2u; recomp_jump(c, 0x5075f4u); return;
}

void fn_005075f4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005075f4 MOV ECX,ESI */
    c->eip = 0x5075f4u; recomp_jump(c, 0x5075f6u); return;
}

void fn_005075f6(X86 *RECOMP_CTX c) {
    {   /* 005075f6 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5075f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5075f6u; recomp_jump(c, 0x5075f9u); return;
}

void fn_005075f9(X86 *RECOMP_CTX c) {
    {   /* 005075f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5075f9u; recomp_jump(c, 0x5075fau); return;
}

void fn_005075fa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005075fa MOV EAX,EDI */
    c->eip = 0x5075fau; recomp_jump(c, 0x5075fcu); return;
}

void fn_005075fc(X86 *RECOMP_CTX c) {
    {   /* 005075fc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5075fcu; recomp_jump(c, 0x5075fdu); return;
}

void fn_005075fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005075fd RET */
}

void fn_005075fe(X86 *RECOMP_CTX c) {
    {   /* 005075fe TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5075feu; recomp_jump(c, 0x507600u); return;
}

void fn_00507600(X86 *RECOMP_CTX c) {
    {   /* 00507600 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507600u; recomp_jump(c, 0x507601u); return;
}

void fn_00507601(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507601 MOV EDI,ECX */
    c->eip = 0x507601u; recomp_jump(c, 0x507603u); return;
}

void fn_00507603(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507603u; recomp_jump(c, 0x507609u); return; }  /* 00507603 JE 0x507609 */
    c->eip = 0x507603u; recomp_jump(c, 0x507605u); return;
}

void fn_00507605(X86 *RECOMP_CTX c) {
    {   /* 00507605 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507605u; recomp_jump(c, 0x507607u); return;
}

void fn_00507607(X86 *RECOMP_CTX c) {
    {   /* 00507607 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507607u; recomp_jump(c, 0x507608u); return;
}

void fn_00507608(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507608 RET */
}

void fn_00507609(X86 *RECOMP_CTX c) {
    {   /* 00507609 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507609u; recomp_jump(c, 0x50760au); return;
}

void fn_0050760a(X86 *RECOMP_CTX c) {
    {   /* 0050760a PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50760au; recomp_jump(c, 0x50760cu); return;
}

void fn_0050760c(X86 *RECOMP_CTX c) {
    {   /* 0050760c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507611u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50760cu; recomp_jump(c, 0x507611u); return;
}

void fn_00507611(X86 *RECOMP_CTX c) {
    {   /* 00507611 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507611u; recomp_jump(c, 0x507613u); return;
}

void fn_00507613(X86 *RECOMP_CTX c) {
    {   /* 00507613 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507613u; recomp_jump(c, 0x507614u); return;
}

void fn_00507614(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507614u; recomp_jump(c, 0x507621u); return; }  /* 00507614 JE 0x507621 */
    c->eip = 0x507614u; recomp_jump(c, 0x507616u); return;
}

void fn_00507616(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507616 MOV ECX,EAX */
    c->eip = 0x507616u; recomp_jump(c, 0x507618u); return;
}

void fn_00507618(X86 *RECOMP_CTX c) {
    {   /* 00507618 CALL 0x6075d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50761du);
        recomp_call(c, 0x6075d0u);
    }
    c->eip = 0x507618u; recomp_jump(c, 0x50761du); return;
}

void fn_0050761d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050761d MOV ESI,EAX */
    c->eip = 0x50761du; recomp_jump(c, 0x50761fu); return;
}

void fn_0050761f(X86 *RECOMP_CTX c) {
    c->eip = 0x50761fu; recomp_jump(c, 0x507623u); return;  /* 0050761f JMP 0x507623 */
}

void fn_00507621(X86 *RECOMP_CTX c) {
    {   /* 00507621 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507621u; recomp_jump(c, 0x507623u); return;
}

void fn_00507623(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507623 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507623u; recomp_jump(c, 0x507625u); return;
}

void fn_00507625(X86 *RECOMP_CTX c) {
    {   /* 00507625 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507625u; recomp_jump(c, 0x507626u); return;
}

void fn_00507626(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507626 MOV ECX,ESI */
    c->eip = 0x507626u; recomp_jump(c, 0x507628u); return;
}

void fn_00507628(X86 *RECOMP_CTX c) {
    {   /* 00507628 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50762bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507628u; recomp_jump(c, 0x50762bu); return;
}

void fn_0050762b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050762b MOV EDI,EAX */
    c->eip = 0x50762bu; recomp_jump(c, 0x50762du); return;
}

void fn_0050762d(X86 *RECOMP_CTX c) {
    {   /* 0050762d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50762du; recomp_jump(c, 0x50762fu); return;
}

void fn_0050762f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50762fu; recomp_jump(c, 0x507638u); return; }  /* 0050762f JNE 0x507638 */
    c->eip = 0x50762fu; recomp_jump(c, 0x507631u); return;
}

void fn_00507631(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507631 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507631u; recomp_jump(c, 0x507633u); return;
}

void fn_00507633(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507633 MOV ECX,ESI */
    c->eip = 0x507633u; recomp_jump(c, 0x507635u); return;
}

void fn_00507635(X86 *RECOMP_CTX c) {
    {   /* 00507635 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507638u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507635u; recomp_jump(c, 0x507638u); return;
}

void fn_00507638(X86 *RECOMP_CTX c) {
    {   /* 00507638 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507638u; recomp_jump(c, 0x507639u); return;
}

void fn_00507639(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507639 MOV EAX,EDI */
    c->eip = 0x507639u; recomp_jump(c, 0x50763bu); return;
}

void fn_0050763b(X86 *RECOMP_CTX c) {
    {   /* 0050763b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50763bu; recomp_jump(c, 0x50763cu); return;
}

void fn_0050763c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050763c RET */
}

void fn_0050763d(X86 *RECOMP_CTX c) {
    {   /* 0050763d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50763du; recomp_jump(c, 0x50763fu); return;
}

void fn_0050763f(X86 *RECOMP_CTX c) {
    {   /* 0050763f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50763fu; recomp_jump(c, 0x507640u); return;
}

void fn_00507640(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507640 MOV EDI,ECX */
    c->eip = 0x507640u; recomp_jump(c, 0x507642u); return;
}

void fn_00507642(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507642u; recomp_jump(c, 0x507648u); return; }  /* 00507642 JE 0x507648 */
    c->eip = 0x507642u; recomp_jump(c, 0x507644u); return;
}

void fn_00507644(X86 *RECOMP_CTX c) {
    {   /* 00507644 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507644u; recomp_jump(c, 0x507646u); return;
}

void fn_00507646(X86 *RECOMP_CTX c) {
    {   /* 00507646 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507646u; recomp_jump(c, 0x507647u); return;
}

void fn_00507647(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507647 RET */
}

void fn_00507648(X86 *RECOMP_CTX c) {
    {   /* 00507648 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507648u; recomp_jump(c, 0x507649u); return;
}

void fn_00507649(X86 *RECOMP_CTX c) {
    {   /* 00507649 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507649u; recomp_jump(c, 0x50764bu); return;
}

void fn_0050764b(X86 *RECOMP_CTX c) {
    {   /* 0050764b CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507650u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50764bu; recomp_jump(c, 0x507650u); return;
}

void fn_00507650(X86 *RECOMP_CTX c) {
    {   /* 00507650 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507650u; recomp_jump(c, 0x507652u); return;
}

void fn_00507652(X86 *RECOMP_CTX c) {
    {   /* 00507652 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507652u; recomp_jump(c, 0x507653u); return;
}

void fn_00507653(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507653u; recomp_jump(c, 0x507660u); return; }  /* 00507653 JE 0x507660 */
    c->eip = 0x507653u; recomp_jump(c, 0x507655u); return;
}

void fn_00507655(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507655 MOV ECX,EAX */
    c->eip = 0x507655u; recomp_jump(c, 0x507657u); return;
}

void fn_00507657(X86 *RECOMP_CTX c) {
    {   /* 00507657 CALL 0x608ba0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50765cu);
        recomp_call(c, 0x608ba0u);
    }
    c->eip = 0x507657u; recomp_jump(c, 0x50765cu); return;
}

void fn_0050765c(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050765c MOV ESI,EAX */
    c->eip = 0x50765cu; recomp_jump(c, 0x50765eu); return;
}

void fn_0050765e(X86 *RECOMP_CTX c) {
    c->eip = 0x50765eu; recomp_jump(c, 0x507662u); return;  /* 0050765e JMP 0x507662 */
}

void fn_00507660(X86 *RECOMP_CTX c) {
    {   /* 00507660 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507660u; recomp_jump(c, 0x507662u); return;
}

void fn_00507662(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507662 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507662u; recomp_jump(c, 0x507664u); return;
}

void fn_00507664(X86 *RECOMP_CTX c) {
    {   /* 00507664 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507664u; recomp_jump(c, 0x507665u); return;
}

void fn_00507665(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507665 MOV ECX,ESI */
    c->eip = 0x507665u; recomp_jump(c, 0x507667u); return;
}

void fn_00507667(X86 *RECOMP_CTX c) {
    {   /* 00507667 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50766au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507667u; recomp_jump(c, 0x50766au); return;
}

void fn_0050766a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050766a MOV EDI,EAX */
    c->eip = 0x50766au; recomp_jump(c, 0x50766cu); return;
}

void fn_0050766c(X86 *RECOMP_CTX c) {
    {   /* 0050766c TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50766cu; recomp_jump(c, 0x50766eu); return;
}

void fn_0050766e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50766eu; recomp_jump(c, 0x507677u); return; }  /* 0050766e JNE 0x507677 */
    c->eip = 0x50766eu; recomp_jump(c, 0x507670u); return;
}

void fn_00507670(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507670 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507670u; recomp_jump(c, 0x507672u); return;
}

void fn_00507672(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507672 MOV ECX,ESI */
    c->eip = 0x507672u; recomp_jump(c, 0x507674u); return;
}

void fn_00507674(X86 *RECOMP_CTX c) {
    {   /* 00507674 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507677u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507674u; recomp_jump(c, 0x507677u); return;
}

void fn_00507677(X86 *RECOMP_CTX c) {
    {   /* 00507677 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507677u; recomp_jump(c, 0x507678u); return;
}

void fn_00507678(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507678 MOV EAX,EDI */
    c->eip = 0x507678u; recomp_jump(c, 0x50767au); return;
}

void fn_0050767a(X86 *RECOMP_CTX c) {
    {   /* 0050767a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50767au; recomp_jump(c, 0x50767bu); return;
}

void fn_0050767b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050767b RET */
}

void fn_0050767c(X86 *RECOMP_CTX c) {
    {   /* 0050767c TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50767cu; recomp_jump(c, 0x50767eu); return;
}

void fn_0050767e(X86 *RECOMP_CTX c) {
    {   /* 0050767e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50767eu; recomp_jump(c, 0x50767fu); return;
}

void fn_0050767f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0050767f MOV EDI,ECX */
    c->eip = 0x50767fu; recomp_jump(c, 0x507681u); return;
}

void fn_00507681(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507681u; recomp_jump(c, 0x507687u); return; }  /* 00507681 JE 0x507687 */
    c->eip = 0x507681u; recomp_jump(c, 0x507683u); return;
}

void fn_00507683(X86 *RECOMP_CTX c) {
    {   /* 00507683 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507683u; recomp_jump(c, 0x507685u); return;
}

void fn_00507685(X86 *RECOMP_CTX c) {
    {   /* 00507685 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507685u; recomp_jump(c, 0x507686u); return;
}

void fn_00507686(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507686 RET */
}

void fn_00507687(X86 *RECOMP_CTX c) {
    {   /* 00507687 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507687u; recomp_jump(c, 0x507688u); return;
}

void fn_00507688(X86 *RECOMP_CTX c) {
    {   /* 00507688 PUSH 0x68 */
        uint32_t v_ = 0x68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507688u; recomp_jump(c, 0x50768au); return;
}

void fn_0050768a(X86 *RECOMP_CTX c) {
    {   /* 0050768a CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50768fu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50768au; recomp_jump(c, 0x50768fu); return;
}

void fn_0050768f(X86 *RECOMP_CTX c) {
    {   /* 0050768f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50768fu; recomp_jump(c, 0x507691u); return;
}

void fn_00507691(X86 *RECOMP_CTX c) {
    {   /* 00507691 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507691u; recomp_jump(c, 0x507692u); return;
}

void fn_00507692(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507692u; recomp_jump(c, 0x50769fu); return; }  /* 00507692 JE 0x50769f */
    c->eip = 0x507692u; recomp_jump(c, 0x507694u); return;
}

void fn_00507694(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507694 MOV ECX,EAX */
    c->eip = 0x507694u; recomp_jump(c, 0x507696u); return;
}

void fn_00507696(X86 *RECOMP_CTX c) {
    {   /* 00507696 CALL 0x6096f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50769bu);
        recomp_call(c, 0x6096f0u);
    }
    c->eip = 0x507696u; recomp_jump(c, 0x50769bu); return;
}

void fn_0050769b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050769b MOV ESI,EAX */
    c->eip = 0x50769bu; recomp_jump(c, 0x50769du); return;
}

void fn_0050769d(X86 *RECOMP_CTX c) {
    c->eip = 0x50769du; recomp_jump(c, 0x5076a1u); return;  /* 0050769d JMP 0x5076a1 */
}

void fn_0050769f(X86 *RECOMP_CTX c) {
    {   /* 0050769f XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50769fu; recomp_jump(c, 0x5076a1u); return;
}

void fn_005076a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005076a1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5076a1u; recomp_jump(c, 0x5076a3u); return;
}

void fn_005076a3(X86 *RECOMP_CTX c) {
    {   /* 005076a3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5076a3u; recomp_jump(c, 0x5076a4u); return;
}

void fn_005076a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005076a4 MOV ECX,ESI */
    c->eip = 0x5076a4u; recomp_jump(c, 0x5076a6u); return;
}

void fn_005076a6(X86 *RECOMP_CTX c) {
    {   /* 005076a6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5076a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5076a6u; recomp_jump(c, 0x5076a9u); return;
}

void fn_005076a9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005076a9 MOV EDI,EAX */
    c->eip = 0x5076a9u; recomp_jump(c, 0x5076abu); return;
}

void fn_005076ab(X86 *RECOMP_CTX c) {
    {   /* 005076ab TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5076abu; recomp_jump(c, 0x5076adu); return;
}

void fn_005076ad(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5076adu; recomp_jump(c, 0x5076b6u); return; }  /* 005076ad JNE 0x5076b6 */
    c->eip = 0x5076adu; recomp_jump(c, 0x5076afu); return;
}

void fn_005076af(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005076af MOV EAX,dword ptr [ESI] */
    c->eip = 0x5076afu; recomp_jump(c, 0x5076b1u); return;
}

void fn_005076b1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005076b1 MOV ECX,ESI */
    c->eip = 0x5076b1u; recomp_jump(c, 0x5076b3u); return;
}

void fn_005076b3(X86 *RECOMP_CTX c) {
    {   /* 005076b3 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5076b6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5076b3u; recomp_jump(c, 0x5076b6u); return;
}

void fn_005076b6(X86 *RECOMP_CTX c) {
    {   /* 005076b6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5076b6u; recomp_jump(c, 0x5076b7u); return;
}

void fn_005076b7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005076b7 MOV EAX,EDI */
    c->eip = 0x5076b7u; recomp_jump(c, 0x5076b9u); return;
}

void fn_005076b9(X86 *RECOMP_CTX c) {
    {   /* 005076b9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5076b9u; recomp_jump(c, 0x5076bau); return;
}

void fn_005076ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005076ba RET */
}

void fn_005076bb(X86 *RECOMP_CTX c) {
    {   /* 005076bb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5076bbu; recomp_jump(c, 0x5076bdu); return;
}

void fn_005076bd(X86 *RECOMP_CTX c) {
    {   /* 005076bd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5076bdu; recomp_jump(c, 0x5076beu); return;
}

void fn_005076be(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005076be MOV EDI,ECX */
    c->eip = 0x5076beu; recomp_jump(c, 0x5076c0u); return;
}

void fn_005076c0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5076c0u; recomp_jump(c, 0x5076c6u); return; }  /* 005076c0 JE 0x5076c6 */
    c->eip = 0x5076c0u; recomp_jump(c, 0x5076c2u); return;
}

void fn_005076c2(X86 *RECOMP_CTX c) {
    {   /* 005076c2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5076c2u; recomp_jump(c, 0x5076c4u); return;
}

void fn_005076c4(X86 *RECOMP_CTX c) {
    {   /* 005076c4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5076c4u; recomp_jump(c, 0x5076c5u); return;
}

void fn_005076c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005076c5 RET */
}

void fn_005076c6(X86 *RECOMP_CTX c) {
    {   /* 005076c6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5076c6u; recomp_jump(c, 0x5076c7u); return;
}

void fn_005076c7(X86 *RECOMP_CTX c) {
    {   /* 005076c7 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5076c7u; recomp_jump(c, 0x5076c9u); return;
}

void fn_005076c9(X86 *RECOMP_CTX c) {
    {   /* 005076c9 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5076ceu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5076c9u; recomp_jump(c, 0x5076ceu); return;
}

void fn_005076ce(X86 *RECOMP_CTX c) {
    {   /* 005076ce TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5076ceu; recomp_jump(c, 0x5076d0u); return;
}

void fn_005076d0(X86 *RECOMP_CTX c) {
    {   /* 005076d0 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5076d0u; recomp_jump(c, 0x5076d1u); return;
}

void fn_005076d1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5076d1u; recomp_jump(c, 0x5076deu); return; }  /* 005076d1 JE 0x5076de */
    c->eip = 0x5076d1u; recomp_jump(c, 0x5076d3u); return;
}

void fn_005076d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005076d3 MOV ECX,EAX */
    c->eip = 0x5076d3u; recomp_jump(c, 0x5076d5u); return;
}

void fn_005076d5(X86 *RECOMP_CTX c) {
    {   /* 005076d5 CALL 0x60a5e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5076dau);
        recomp_call(c, 0x60a5e0u);
    }
    c->eip = 0x5076d5u; recomp_jump(c, 0x5076dau); return;
}

void fn_005076da(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005076da MOV ESI,EAX */
    c->eip = 0x5076dau; recomp_jump(c, 0x5076dcu); return;
}

void fn_005076dc(X86 *RECOMP_CTX c) {
    c->eip = 0x5076dcu; recomp_jump(c, 0x5076e0u); return;  /* 005076dc JMP 0x5076e0 */
}

void fn_005076de(X86 *RECOMP_CTX c) {
    {   /* 005076de XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5076deu; recomp_jump(c, 0x5076e0u); return;
}

void fn_005076e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005076e0 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5076e0u; recomp_jump(c, 0x5076e2u); return;
}

void fn_005076e2(X86 *RECOMP_CTX c) {
    {   /* 005076e2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5076e2u; recomp_jump(c, 0x5076e3u); return;
}

void fn_005076e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005076e3 MOV ECX,ESI */
    c->eip = 0x5076e3u; recomp_jump(c, 0x5076e5u); return;
}

void fn_005076e5(X86 *RECOMP_CTX c) {
    {   /* 005076e5 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5076e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5076e5u; recomp_jump(c, 0x5076e8u); return;
}

void fn_005076e8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005076e8 MOV EDI,EAX */
    c->eip = 0x5076e8u; recomp_jump(c, 0x5076eau); return;
}

void fn_005076ea(X86 *RECOMP_CTX c) {
    {   /* 005076ea TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5076eau; recomp_jump(c, 0x5076ecu); return;
}

void fn_005076ec(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5076ecu; recomp_jump(c, 0x5076f5u); return; }  /* 005076ec JNE 0x5076f5 */
    c->eip = 0x5076ecu; recomp_jump(c, 0x5076eeu); return;
}

void fn_005076ee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005076ee MOV EAX,dword ptr [ESI] */
    c->eip = 0x5076eeu; recomp_jump(c, 0x5076f0u); return;
}

void fn_005076f0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005076f0 MOV ECX,ESI */
    c->eip = 0x5076f0u; recomp_jump(c, 0x5076f2u); return;
}

void fn_005076f2(X86 *RECOMP_CTX c) {
    {   /* 005076f2 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5076f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5076f2u; recomp_jump(c, 0x5076f5u); return;
}

void fn_005076f5(X86 *RECOMP_CTX c) {
    {   /* 005076f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5076f5u; recomp_jump(c, 0x5076f6u); return;
}

void fn_005076f6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005076f6 MOV EAX,EDI */
    c->eip = 0x5076f6u; recomp_jump(c, 0x5076f8u); return;
}

void fn_005076f8(X86 *RECOMP_CTX c) {
    {   /* 005076f8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5076f8u; recomp_jump(c, 0x5076f9u); return;
}

void fn_005076f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005076f9 RET */
}

void fn_005076fa(X86 *RECOMP_CTX c) {
    {   /* 005076fa TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5076fau; recomp_jump(c, 0x5076fcu); return;
}

void fn_005076fc(X86 *RECOMP_CTX c) {
    {   /* 005076fc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5076fcu; recomp_jump(c, 0x5076fdu); return;
}

void fn_005076fd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005076fd MOV EDI,ECX */
    c->eip = 0x5076fdu; recomp_jump(c, 0x5076ffu); return;
}

void fn_005076ff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5076ffu; recomp_jump(c, 0x507705u); return; }  /* 005076ff JE 0x507705 */
    c->eip = 0x5076ffu; recomp_jump(c, 0x507701u); return;
}

void fn_00507701(X86 *RECOMP_CTX c) {
    {   /* 00507701 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507701u; recomp_jump(c, 0x507703u); return;
}

void fn_00507703(X86 *RECOMP_CTX c) {
    {   /* 00507703 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507703u; recomp_jump(c, 0x507704u); return;
}

void fn_00507704(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507704 RET */
}

void fn_00507705(X86 *RECOMP_CTX c) {
    {   /* 00507705 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507705u; recomp_jump(c, 0x507706u); return;
}

void fn_00507706(X86 *RECOMP_CTX c) {
    {   /* 00507706 PUSH 0x60 */
        uint32_t v_ = 0x60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507706u; recomp_jump(c, 0x507708u); return;
}

void fn_00507708(X86 *RECOMP_CTX c) {
    {   /* 00507708 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50770du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507708u; recomp_jump(c, 0x50770du); return;
}

void fn_0050770d(X86 *RECOMP_CTX c) {
    {   /* 0050770d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50770du; recomp_jump(c, 0x50770fu); return;
}

void fn_0050770f(X86 *RECOMP_CTX c) {
    {   /* 0050770f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50770fu; recomp_jump(c, 0x507710u); return;
}

void fn_00507710(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507710u; recomp_jump(c, 0x50771du); return; }  /* 00507710 JE 0x50771d */
    c->eip = 0x507710u; recomp_jump(c, 0x507712u); return;
}

void fn_00507712(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507712 MOV ECX,EAX */
    c->eip = 0x507712u; recomp_jump(c, 0x507714u); return;
}

void fn_00507714(X86 *RECOMP_CTX c) {
    {   /* 00507714 CALL 0x60ac20 */
        c->r[4] -= 4; wr32(c->r[4], 0x507719u);
        recomp_call(c, 0x60ac20u);
    }
    c->eip = 0x507714u; recomp_jump(c, 0x507719u); return;
}

void fn_00507719(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507719 MOV ESI,EAX */
    c->eip = 0x507719u; recomp_jump(c, 0x50771bu); return;
}

void fn_0050771b(X86 *RECOMP_CTX c) {
    c->eip = 0x50771bu; recomp_jump(c, 0x50771fu); return;  /* 0050771b JMP 0x50771f */
}

void fn_0050771d(X86 *RECOMP_CTX c) {
    {   /* 0050771d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50771du; recomp_jump(c, 0x50771fu); return;
}

void fn_0050771f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050771f MOV EAX,dword ptr [ESI] */
    c->eip = 0x50771fu; recomp_jump(c, 0x507721u); return;
}

void fn_00507721(X86 *RECOMP_CTX c) {
    {   /* 00507721 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507721u; recomp_jump(c, 0x507722u); return;
}

void fn_00507722(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507722 MOV ECX,ESI */
    c->eip = 0x507722u; recomp_jump(c, 0x507724u); return;
}

void fn_00507724(X86 *RECOMP_CTX c) {
    {   /* 00507724 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507727u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507724u; recomp_jump(c, 0x507727u); return;
}

void fn_00507727(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507727 MOV EDI,EAX */
    c->eip = 0x507727u; recomp_jump(c, 0x507729u); return;
}

void fn_00507729(X86 *RECOMP_CTX c) {
    {   /* 00507729 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507729u; recomp_jump(c, 0x50772bu); return;
}

void fn_0050772b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50772bu; recomp_jump(c, 0x507734u); return; }  /* 0050772b JNE 0x507734 */
    c->eip = 0x50772bu; recomp_jump(c, 0x50772du); return;
}

void fn_0050772d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050772d MOV EAX,dword ptr [ESI] */
    c->eip = 0x50772du; recomp_jump(c, 0x50772fu); return;
}

void fn_0050772f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050772f MOV ECX,ESI */
    c->eip = 0x50772fu; recomp_jump(c, 0x507731u); return;
}

void fn_00507731(X86 *RECOMP_CTX c) {
    {   /* 00507731 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507734u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507731u; recomp_jump(c, 0x507734u); return;
}

void fn_00507734(X86 *RECOMP_CTX c) {
    {   /* 00507734 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507734u; recomp_jump(c, 0x507735u); return;
}

void fn_00507735(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507735 MOV EAX,EDI */
    c->eip = 0x507735u; recomp_jump(c, 0x507737u); return;
}

void fn_00507737(X86 *RECOMP_CTX c) {
    {   /* 00507737 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507737u; recomp_jump(c, 0x507738u); return;
}

void fn_00507738(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507738 RET */
}

void fn_00507739(X86 *RECOMP_CTX c) {
    {   /* 00507739 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507739u; recomp_jump(c, 0x50773bu); return;
}

void fn_0050773b(X86 *RECOMP_CTX c) {
    {   /* 0050773b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50773bu; recomp_jump(c, 0x50773cu); return;
}

void fn_0050773c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0050773c MOV EDI,ECX */
    c->eip = 0x50773cu; recomp_jump(c, 0x50773eu); return;
}

void fn_0050773e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50773eu; recomp_jump(c, 0x507744u); return; }  /* 0050773e JE 0x507744 */
    c->eip = 0x50773eu; recomp_jump(c, 0x507740u); return;
}

void fn_00507740(X86 *RECOMP_CTX c) {
    {   /* 00507740 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507740u; recomp_jump(c, 0x507742u); return;
}

void fn_00507742(X86 *RECOMP_CTX c) {
    {   /* 00507742 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507742u; recomp_jump(c, 0x507743u); return;
}

void fn_00507743(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507743 RET */
}

void fn_00507744(X86 *RECOMP_CTX c) {
    {   /* 00507744 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507744u; recomp_jump(c, 0x507745u); return;
}

void fn_00507745(X86 *RECOMP_CTX c) {
    {   /* 00507745 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507745u; recomp_jump(c, 0x507747u); return;
}

void fn_00507747(X86 *RECOMP_CTX c) {
    {   /* 00507747 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50774cu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507747u; recomp_jump(c, 0x50774cu); return;
}

void fn_0050774c(X86 *RECOMP_CTX c) {
    {   /* 0050774c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50774cu; recomp_jump(c, 0x50774eu); return;
}

void fn_0050774e(X86 *RECOMP_CTX c) {
    {   /* 0050774e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50774eu; recomp_jump(c, 0x50774fu); return;
}

void fn_0050774f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50774fu; recomp_jump(c, 0x50775cu); return; }  /* 0050774f JE 0x50775c */
    c->eip = 0x50774fu; recomp_jump(c, 0x507751u); return;
}

void fn_00507751(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507751 MOV ECX,EAX */
    c->eip = 0x507751u; recomp_jump(c, 0x507753u); return;
}

void fn_00507753(X86 *RECOMP_CTX c) {
    {   /* 00507753 CALL 0x60b310 */
        c->r[4] -= 4; wr32(c->r[4], 0x507758u);
        recomp_call(c, 0x60b310u);
    }
    c->eip = 0x507753u; recomp_jump(c, 0x507758u); return;
}

void fn_00507758(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507758 MOV ESI,EAX */
    c->eip = 0x507758u; recomp_jump(c, 0x50775au); return;
}

void fn_0050775a(X86 *RECOMP_CTX c) {
    c->eip = 0x50775au; recomp_jump(c, 0x50775eu); return;  /* 0050775a JMP 0x50775e */
}

void fn_0050775c(X86 *RECOMP_CTX c) {
    {   /* 0050775c XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50775cu; recomp_jump(c, 0x50775eu); return;
}

void fn_0050775e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050775e MOV EAX,dword ptr [ESI] */
    c->eip = 0x50775eu; recomp_jump(c, 0x507760u); return;
}

void fn_00507760(X86 *RECOMP_CTX c) {
    {   /* 00507760 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507760u; recomp_jump(c, 0x507761u); return;
}

void fn_00507761(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507761 MOV ECX,ESI */
    c->eip = 0x507761u; recomp_jump(c, 0x507763u); return;
}

void fn_00507763(X86 *RECOMP_CTX c) {
    {   /* 00507763 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507766u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507763u; recomp_jump(c, 0x507766u); return;
}

void fn_00507766(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507766 MOV EDI,EAX */
    c->eip = 0x507766u; recomp_jump(c, 0x507768u); return;
}

void fn_00507768(X86 *RECOMP_CTX c) {
    {   /* 00507768 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507768u; recomp_jump(c, 0x50776au); return;
}

void fn_0050776a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50776au; recomp_jump(c, 0x507773u); return; }  /* 0050776a JNE 0x507773 */
    c->eip = 0x50776au; recomp_jump(c, 0x50776cu); return;
}

void fn_0050776c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050776c MOV EAX,dword ptr [ESI] */
    c->eip = 0x50776cu; recomp_jump(c, 0x50776eu); return;
}

void fn_0050776e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050776e MOV ECX,ESI */
    c->eip = 0x50776eu; recomp_jump(c, 0x507770u); return;
}

void fn_00507770(X86 *RECOMP_CTX c) {
    {   /* 00507770 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507773u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507770u; recomp_jump(c, 0x507773u); return;
}

void fn_00507773(X86 *RECOMP_CTX c) {
    {   /* 00507773 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507773u; recomp_jump(c, 0x507774u); return;
}

void fn_00507774(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507774 MOV EAX,EDI */
    c->eip = 0x507774u; recomp_jump(c, 0x507776u); return;
}

void fn_00507776(X86 *RECOMP_CTX c) {
    {   /* 00507776 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507776u; recomp_jump(c, 0x507777u); return;
}

void fn_00507777(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507777 RET */
}

void fn_00507778(X86 *RECOMP_CTX c) {
    {   /* 00507778 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507778u; recomp_jump(c, 0x50777au); return;
}

void fn_0050777a(X86 *RECOMP_CTX c) {
    {   /* 0050777a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50777au; recomp_jump(c, 0x50777bu); return;
}

void fn_0050777b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0050777b MOV EDI,ECX */
    c->eip = 0x50777bu; recomp_jump(c, 0x50777du); return;
}

void fn_0050777d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50777du; recomp_jump(c, 0x507783u); return; }  /* 0050777d JE 0x507783 */
    c->eip = 0x50777du; recomp_jump(c, 0x50777fu); return;
}

void fn_0050777f(X86 *RECOMP_CTX c) {
    {   /* 0050777f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50777fu; recomp_jump(c, 0x507781u); return;
}

void fn_00507781(X86 *RECOMP_CTX c) {
    {   /* 00507781 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507781u; recomp_jump(c, 0x507782u); return;
}

void fn_00507782(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507782 RET */
}

void fn_00507783(X86 *RECOMP_CTX c) {
    {   /* 00507783 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507783u; recomp_jump(c, 0x507784u); return;
}

void fn_00507784(X86 *RECOMP_CTX c) {
    {   /* 00507784 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507784u; recomp_jump(c, 0x507786u); return;
}

void fn_00507786(X86 *RECOMP_CTX c) {
    {   /* 00507786 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50778bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507786u; recomp_jump(c, 0x50778bu); return;
}

void fn_0050778b(X86 *RECOMP_CTX c) {
    {   /* 0050778b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50778bu; recomp_jump(c, 0x50778du); return;
}

void fn_0050778d(X86 *RECOMP_CTX c) {
    {   /* 0050778d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50778du; recomp_jump(c, 0x50778eu); return;
}

void fn_0050778e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50778eu; recomp_jump(c, 0x50779bu); return; }  /* 0050778e JE 0x50779b */
    c->eip = 0x50778eu; recomp_jump(c, 0x507790u); return;
}

void fn_00507790(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507790 MOV ECX,EAX */
    c->eip = 0x507790u; recomp_jump(c, 0x507792u); return;
}

void fn_00507792(X86 *RECOMP_CTX c) {
    {   /* 00507792 CALL 0x60b670 */
        c->r[4] -= 4; wr32(c->r[4], 0x507797u);
        recomp_call(c, 0x60b670u);
    }
    c->eip = 0x507792u; recomp_jump(c, 0x507797u); return;
}

void fn_00507797(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507797 MOV ESI,EAX */
    c->eip = 0x507797u; recomp_jump(c, 0x507799u); return;
}

void fn_00507799(X86 *RECOMP_CTX c) {
    c->eip = 0x507799u; recomp_jump(c, 0x50779du); return;  /* 00507799 JMP 0x50779d */
}

void fn_0050779b(X86 *RECOMP_CTX c) {
    {   /* 0050779b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50779bu; recomp_jump(c, 0x50779du); return;
}

void fn_0050779d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050779d MOV EAX,dword ptr [ESI] */
    c->eip = 0x50779du; recomp_jump(c, 0x50779fu); return;
}

void fn_0050779f(X86 *RECOMP_CTX c) {
    {   /* 0050779f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50779fu; recomp_jump(c, 0x5077a0u); return;
}

void fn_005077a0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005077a0 MOV ECX,ESI */
    c->eip = 0x5077a0u; recomp_jump(c, 0x5077a2u); return;
}

void fn_005077a2(X86 *RECOMP_CTX c) {
    {   /* 005077a2 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5077a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5077a2u; recomp_jump(c, 0x5077a5u); return;
}

void fn_005077a5(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005077a5 MOV EDI,EAX */
    c->eip = 0x5077a5u; recomp_jump(c, 0x5077a7u); return;
}

void fn_005077a7(X86 *RECOMP_CTX c) {
    {   /* 005077a7 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5077a7u; recomp_jump(c, 0x5077a9u); return;
}

void fn_005077a9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5077a9u; recomp_jump(c, 0x5077b2u); return; }  /* 005077a9 JNE 0x5077b2 */
    c->eip = 0x5077a9u; recomp_jump(c, 0x5077abu); return;
}

void fn_005077ab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005077ab MOV EAX,dword ptr [ESI] */
    c->eip = 0x5077abu; recomp_jump(c, 0x5077adu); return;
}

void fn_005077ad(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005077ad MOV ECX,ESI */
    c->eip = 0x5077adu; recomp_jump(c, 0x5077afu); return;
}

void fn_005077af(X86 *RECOMP_CTX c) {
    {   /* 005077af CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5077b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5077afu; recomp_jump(c, 0x5077b2u); return;
}

void fn_005077b2(X86 *RECOMP_CTX c) {
    {   /* 005077b2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5077b2u; recomp_jump(c, 0x5077b3u); return;
}

void fn_005077b3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005077b3 MOV EAX,EDI */
    c->eip = 0x5077b3u; recomp_jump(c, 0x5077b5u); return;
}

void fn_005077b5(X86 *RECOMP_CTX c) {
    {   /* 005077b5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5077b5u; recomp_jump(c, 0x5077b6u); return;
}

void fn_005077b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005077b6 RET */
}

void fn_005077b7(X86 *RECOMP_CTX c) {
    {   /* 005077b7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5077b7u; recomp_jump(c, 0x5077b9u); return;
}

void fn_005077b9(X86 *RECOMP_CTX c) {
    {   /* 005077b9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5077b9u; recomp_jump(c, 0x5077bau); return;
}

void fn_005077ba(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005077ba MOV EDI,ECX */
    c->eip = 0x5077bau; recomp_jump(c, 0x5077bcu); return;
}

void fn_005077bc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5077bcu; recomp_jump(c, 0x5077c2u); return; }  /* 005077bc JE 0x5077c2 */
    c->eip = 0x5077bcu; recomp_jump(c, 0x5077beu); return;
}

void fn_005077be(X86 *RECOMP_CTX c) {
    {   /* 005077be XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5077beu; recomp_jump(c, 0x5077c0u); return;
}

void fn_005077c0(X86 *RECOMP_CTX c) {
    {   /* 005077c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5077c0u; recomp_jump(c, 0x5077c1u); return;
}

void fn_005077c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005077c1 RET */
}

void fn_005077c2(X86 *RECOMP_CTX c) {
    {   /* 005077c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5077c2u; recomp_jump(c, 0x5077c3u); return;
}

void fn_005077c3(X86 *RECOMP_CTX c) {
    {   /* 005077c3 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5077c3u; recomp_jump(c, 0x5077c5u); return;
}

void fn_005077c5(X86 *RECOMP_CTX c) {
    {   /* 005077c5 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5077cau);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5077c5u; recomp_jump(c, 0x5077cau); return;
}

void fn_005077ca(X86 *RECOMP_CTX c) {
    {   /* 005077ca TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5077cau; recomp_jump(c, 0x5077ccu); return;
}

void fn_005077cc(X86 *RECOMP_CTX c) {
    {   /* 005077cc POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5077ccu; recomp_jump(c, 0x5077cdu); return;
}

void fn_005077cd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5077cdu; recomp_jump(c, 0x5077dau); return; }  /* 005077cd JE 0x5077da */
    c->eip = 0x5077cdu; recomp_jump(c, 0x5077cfu); return;
}

void fn_005077cf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005077cf MOV ECX,EAX */
    c->eip = 0x5077cfu; recomp_jump(c, 0x5077d1u); return;
}

void fn_005077d1(X86 *RECOMP_CTX c) {
    {   /* 005077d1 CALL 0x60c600 */
        c->r[4] -= 4; wr32(c->r[4], 0x5077d6u);
        recomp_call(c, 0x60c600u);
    }
    c->eip = 0x5077d1u; recomp_jump(c, 0x5077d6u); return;
}

void fn_005077d6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005077d6 MOV ESI,EAX */
    c->eip = 0x5077d6u; recomp_jump(c, 0x5077d8u); return;
}

void fn_005077d8(X86 *RECOMP_CTX c) {
    c->eip = 0x5077d8u; recomp_jump(c, 0x5077dcu); return;  /* 005077d8 JMP 0x5077dc */
}

void fn_005077da(X86 *RECOMP_CTX c) {
    {   /* 005077da XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5077dau; recomp_jump(c, 0x5077dcu); return;
}

void fn_005077dc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005077dc MOV EAX,dword ptr [ESI] */
    c->eip = 0x5077dcu; recomp_jump(c, 0x5077deu); return;
}

void fn_005077de(X86 *RECOMP_CTX c) {
    {   /* 005077de PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5077deu; recomp_jump(c, 0x5077dfu); return;
}

void fn_005077df(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005077df MOV ECX,ESI */
    c->eip = 0x5077dfu; recomp_jump(c, 0x5077e1u); return;
}

void fn_005077e1(X86 *RECOMP_CTX c) {
    {   /* 005077e1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5077e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5077e1u; recomp_jump(c, 0x5077e4u); return;
}

void fn_005077e4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005077e4 MOV EDI,EAX */
    c->eip = 0x5077e4u; recomp_jump(c, 0x5077e6u); return;
}

void fn_005077e6(X86 *RECOMP_CTX c) {
    {   /* 005077e6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5077e6u; recomp_jump(c, 0x5077e8u); return;
}

void fn_005077e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5077e8u; recomp_jump(c, 0x5077f1u); return; }  /* 005077e8 JNE 0x5077f1 */
    c->eip = 0x5077e8u; recomp_jump(c, 0x5077eau); return;
}

void fn_005077ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005077ea MOV EAX,dword ptr [ESI] */
    c->eip = 0x5077eau; recomp_jump(c, 0x5077ecu); return;
}

void fn_005077ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005077ec MOV ECX,ESI */
    c->eip = 0x5077ecu; recomp_jump(c, 0x5077eeu); return;
}

void fn_005077ee(X86 *RECOMP_CTX c) {
    {   /* 005077ee CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5077f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5077eeu; recomp_jump(c, 0x5077f1u); return;
}

void fn_005077f1(X86 *RECOMP_CTX c) {
    {   /* 005077f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5077f1u; recomp_jump(c, 0x5077f2u); return;
}

void fn_005077f2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005077f2 MOV EAX,EDI */
    c->eip = 0x5077f2u; recomp_jump(c, 0x5077f4u); return;
}

void fn_005077f4(X86 *RECOMP_CTX c) {
    {   /* 005077f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5077f4u; recomp_jump(c, 0x5077f5u); return;
}

void fn_005077f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005077f5 RET */
}

void fn_005077f6(X86 *RECOMP_CTX c) {
    {   /* 005077f6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5077f6u; recomp_jump(c, 0x5077f8u); return;
}

void fn_005077f8(X86 *RECOMP_CTX c) {
    {   /* 005077f8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5077f8u; recomp_jump(c, 0x5077f9u); return;
}

void fn_005077f9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005077f9 MOV EDI,ECX */
    c->eip = 0x5077f9u; recomp_jump(c, 0x5077fbu); return;
}

void fn_005077fb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5077fbu; recomp_jump(c, 0x507801u); return; }  /* 005077fb JE 0x507801 */
    c->eip = 0x5077fbu; recomp_jump(c, 0x5077fdu); return;
}

void fn_005077fd(X86 *RECOMP_CTX c) {
    {   /* 005077fd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5077fdu; recomp_jump(c, 0x5077ffu); return;
}

void fn_005077ff(X86 *RECOMP_CTX c) {
    {   /* 005077ff POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5077ffu; recomp_jump(c, 0x507800u); return;
}

void fn_00507800(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507800 RET */
}

void fn_00507801(X86 *RECOMP_CTX c) {
    {   /* 00507801 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507801u; recomp_jump(c, 0x507802u); return;
}

void fn_00507802(X86 *RECOMP_CTX c) {
    {   /* 00507802 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507802u; recomp_jump(c, 0x507804u); return;
}

void fn_00507804(X86 *RECOMP_CTX c) {
    {   /* 00507804 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507809u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507804u; recomp_jump(c, 0x507809u); return;
}

void fn_00507809(X86 *RECOMP_CTX c) {
    {   /* 00507809 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507809u; recomp_jump(c, 0x50780bu); return;
}

void fn_0050780b(X86 *RECOMP_CTX c) {
    {   /* 0050780b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50780bu; recomp_jump(c, 0x50780cu); return;
}

void fn_0050780c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50780cu; recomp_jump(c, 0x507819u); return; }  /* 0050780c JE 0x507819 */
    c->eip = 0x50780cu; recomp_jump(c, 0x50780eu); return;
}

void fn_0050780e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0050780e MOV ECX,EAX */
    c->eip = 0x50780eu; recomp_jump(c, 0x507810u); return;
}

void fn_00507810(X86 *RECOMP_CTX c) {
    {   /* 00507810 CALL 0x60c8f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507815u);
        recomp_call(c, 0x60c8f0u);
    }
    c->eip = 0x507810u; recomp_jump(c, 0x507815u); return;
}

void fn_00507815(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507815 MOV ESI,EAX */
    c->eip = 0x507815u; recomp_jump(c, 0x507817u); return;
}

void fn_00507817(X86 *RECOMP_CTX c) {
    c->eip = 0x507817u; recomp_jump(c, 0x50781bu); return;  /* 00507817 JMP 0x50781b */
}

void fn_00507819(X86 *RECOMP_CTX c) {
    {   /* 00507819 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507819u; recomp_jump(c, 0x50781bu); return;
}

void fn_0050781b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050781b MOV EAX,dword ptr [ESI] */
    c->eip = 0x50781bu; recomp_jump(c, 0x50781du); return;
}

void fn_0050781d(X86 *RECOMP_CTX c) {
    {   /* 0050781d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50781du; recomp_jump(c, 0x50781eu); return;
}

void fn_0050781e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050781e MOV ECX,ESI */
    c->eip = 0x50781eu; recomp_jump(c, 0x507820u); return;
}

void fn_00507820(X86 *RECOMP_CTX c) {
    {   /* 00507820 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507823u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507820u; recomp_jump(c, 0x507823u); return;
}

void fn_00507823(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507823 MOV EDI,EAX */
    c->eip = 0x507823u; recomp_jump(c, 0x507825u); return;
}

void fn_00507825(X86 *RECOMP_CTX c) {
    {   /* 00507825 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507825u; recomp_jump(c, 0x507827u); return;
}

void fn_00507827(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507827u; recomp_jump(c, 0x507830u); return; }  /* 00507827 JNE 0x507830 */
    c->eip = 0x507827u; recomp_jump(c, 0x507829u); return;
}

void fn_00507829(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507829 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507829u; recomp_jump(c, 0x50782bu); return;
}

void fn_0050782b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050782b MOV ECX,ESI */
    c->eip = 0x50782bu; recomp_jump(c, 0x50782du); return;
}

void fn_0050782d(X86 *RECOMP_CTX c) {
    {   /* 0050782d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507830u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50782du; recomp_jump(c, 0x507830u); return;
}

void fn_00507830(X86 *RECOMP_CTX c) {
    {   /* 00507830 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507830u; recomp_jump(c, 0x507831u); return;
}

void fn_00507831(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507831 MOV EAX,EDI */
    c->eip = 0x507831u; recomp_jump(c, 0x507833u); return;
}

void fn_00507833(X86 *RECOMP_CTX c) {
    {   /* 00507833 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507833u; recomp_jump(c, 0x507834u); return;
}

void fn_00507834(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507834 RET */
}

void fn_00507835(X86 *RECOMP_CTX c) {
    {   /* 00507835 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507835u; recomp_jump(c, 0x507837u); return;
}

void fn_00507837(X86 *RECOMP_CTX c) {
    {   /* 00507837 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507837u; recomp_jump(c, 0x507838u); return;
}

void fn_00507838(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507838 MOV EDI,ECX */
    c->eip = 0x507838u; recomp_jump(c, 0x50783au); return;
}

void fn_0050783a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50783au; recomp_jump(c, 0x507840u); return; }  /* 0050783a JE 0x507840 */
    c->eip = 0x50783au; recomp_jump(c, 0x50783cu); return;
}

void fn_0050783c(X86 *RECOMP_CTX c) {
    {   /* 0050783c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50783cu; recomp_jump(c, 0x50783eu); return;
}

void fn_0050783e(X86 *RECOMP_CTX c) {
    {   /* 0050783e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50783eu; recomp_jump(c, 0x50783fu); return;
}

void fn_0050783f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050783f RET */
}

void fn_00507840(X86 *RECOMP_CTX c) {
    {   /* 00507840 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507840u; recomp_jump(c, 0x507841u); return;
}

void fn_00507841(X86 *RECOMP_CTX c) {
    {   /* 00507841 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507841u; recomp_jump(c, 0x507846u); return;
}

void fn_00507846(X86 *RECOMP_CTX c) {
    {   /* 00507846 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50784bu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507846u; recomp_jump(c, 0x50784bu); return;
}

void fn_0050784b(X86 *RECOMP_CTX c) {
    {   /* 0050784b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50784bu; recomp_jump(c, 0x50784du); return;
}

void fn_0050784d(X86 *RECOMP_CTX c) {
    {   /* 0050784d POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50784du; recomp_jump(c, 0x50784eu); return;
}

void fn_0050784e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50784eu; recomp_jump(c, 0x50785bu); return; }  /* 0050784e JE 0x50785b */
    c->eip = 0x50784eu; recomp_jump(c, 0x507850u); return;
}

void fn_00507850(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507850 MOV ECX,EAX */
    c->eip = 0x507850u; recomp_jump(c, 0x507852u); return;
}

void fn_00507852(X86 *RECOMP_CTX c) {
    {   /* 00507852 CALL 0x60ccf0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507857u);
        recomp_call(c, 0x60ccf0u);
    }
    c->eip = 0x507852u; recomp_jump(c, 0x507857u); return;
}

void fn_00507857(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507857 MOV ESI,EAX */
    c->eip = 0x507857u; recomp_jump(c, 0x507859u); return;
}

void fn_00507859(X86 *RECOMP_CTX c) {
    c->eip = 0x507859u; recomp_jump(c, 0x50785du); return;  /* 00507859 JMP 0x50785d */
}

void fn_0050785b(X86 *RECOMP_CTX c) {
    {   /* 0050785b XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50785bu; recomp_jump(c, 0x50785du); return;
}

void fn_0050785d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050785d MOV EAX,dword ptr [ESI] */
    c->eip = 0x50785du; recomp_jump(c, 0x50785fu); return;
}

void fn_0050785f(X86 *RECOMP_CTX c) {
    {   /* 0050785f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50785fu; recomp_jump(c, 0x507860u); return;
}

void fn_00507860(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507860 MOV ECX,ESI */
    c->eip = 0x507860u; recomp_jump(c, 0x507862u); return;
}

void fn_00507862(X86 *RECOMP_CTX c) {
    {   /* 00507862 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507865u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507862u; recomp_jump(c, 0x507865u); return;
}

void fn_00507865(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507865 MOV EDI,EAX */
    c->eip = 0x507865u; recomp_jump(c, 0x507867u); return;
}

void fn_00507867(X86 *RECOMP_CTX c) {
    {   /* 00507867 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507867u; recomp_jump(c, 0x507869u); return;
}

void fn_00507869(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507869u; recomp_jump(c, 0x507872u); return; }  /* 00507869 JNE 0x507872 */
    c->eip = 0x507869u; recomp_jump(c, 0x50786bu); return;
}

void fn_0050786b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050786b MOV EAX,dword ptr [ESI] */
    c->eip = 0x50786bu; recomp_jump(c, 0x50786du); return;
}

void fn_0050786d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0050786d MOV ECX,ESI */
    c->eip = 0x50786du; recomp_jump(c, 0x50786fu); return;
}

void fn_0050786f(X86 *RECOMP_CTX c) {
    {   /* 0050786f CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507872u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50786fu; recomp_jump(c, 0x507872u); return;
}

void fn_00507872(X86 *RECOMP_CTX c) {
    {   /* 00507872 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507872u; recomp_jump(c, 0x507873u); return;
}

void fn_00507873(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507873 MOV EAX,EDI */
    c->eip = 0x507873u; recomp_jump(c, 0x507875u); return;
}

void fn_00507875(X86 *RECOMP_CTX c) {
    {   /* 00507875 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507875u; recomp_jump(c, 0x507876u); return;
}

void fn_00507876(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507876 RET */
}

void fn_00507877(X86 *RECOMP_CTX c) {
    {   /* 00507877 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507877u; recomp_jump(c, 0x507879u); return;
}

void fn_00507879(X86 *RECOMP_CTX c) {
    {   /* 00507879 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507879u; recomp_jump(c, 0x50787au); return;
}

void fn_0050787a(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0050787a MOV EDI,ECX */
    c->eip = 0x50787au; recomp_jump(c, 0x50787cu); return;
}

void fn_0050787c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x50787cu; recomp_jump(c, 0x507882u); return; }  /* 0050787c JE 0x507882 */
    c->eip = 0x50787cu; recomp_jump(c, 0x50787eu); return;
}

void fn_0050787e(X86 *RECOMP_CTX c) {
    {   /* 0050787e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50787eu; recomp_jump(c, 0x507880u); return;
}

void fn_00507880(X86 *RECOMP_CTX c) {
    {   /* 00507880 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507880u; recomp_jump(c, 0x507881u); return;
}

void fn_00507881(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507881 RET */
}

void fn_00507882(X86 *RECOMP_CTX c) {
    {   /* 00507882 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507882u; recomp_jump(c, 0x507883u); return;
}

void fn_00507883(X86 *RECOMP_CTX c) {
    {   /* 00507883 PUSH 0xb4 */
        uint32_t v_ = 0xb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507883u; recomp_jump(c, 0x507888u); return;
}

void fn_00507888(X86 *RECOMP_CTX c) {
    {   /* 00507888 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50788du);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507888u; recomp_jump(c, 0x50788du); return;
}

void fn_0050788d(X86 *RECOMP_CTX c) {
    {   /* 0050788d TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50788du; recomp_jump(c, 0x50788fu); return;
}

void fn_0050788f(X86 *RECOMP_CTX c) {
    {   /* 0050788f POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x50788fu; recomp_jump(c, 0x507890u); return;
}

void fn_00507890(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507890u; recomp_jump(c, 0x50789du); return; }  /* 00507890 JE 0x50789d */
    c->eip = 0x507890u; recomp_jump(c, 0x507892u); return;
}

void fn_00507892(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507892 MOV ECX,EAX */
    c->eip = 0x507892u; recomp_jump(c, 0x507894u); return;
}

void fn_00507894(X86 *RECOMP_CTX c) {
    {   /* 00507894 CALL 0x60d4b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507899u);
        recomp_call(c, 0x60d4b0u);
    }
    c->eip = 0x507894u; recomp_jump(c, 0x507899u); return;
}

void fn_00507899(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507899 MOV ESI,EAX */
    c->eip = 0x507899u; recomp_jump(c, 0x50789bu); return;
}

void fn_0050789b(X86 *RECOMP_CTX c) {
    c->eip = 0x50789bu; recomp_jump(c, 0x50789fu); return;  /* 0050789b JMP 0x50789f */
}

void fn_0050789d(X86 *RECOMP_CTX c) {
    {   /* 0050789d XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50789du; recomp_jump(c, 0x50789fu); return;
}

void fn_0050789f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0050789f MOV EAX,dword ptr [ESI] */
    c->eip = 0x50789fu; recomp_jump(c, 0x5078a1u); return;
}

void fn_005078a1(X86 *RECOMP_CTX c) {
    {   /* 005078a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5078a1u; recomp_jump(c, 0x5078a2u); return;
}

void fn_005078a2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005078a2 MOV ECX,ESI */
    c->eip = 0x5078a2u; recomp_jump(c, 0x5078a4u); return;
}

void fn_005078a4(X86 *RECOMP_CTX c) {
    {   /* 005078a4 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5078a7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5078a4u; recomp_jump(c, 0x5078a7u); return;
}

void fn_005078a7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005078a7 MOV EDI,EAX */
    c->eip = 0x5078a7u; recomp_jump(c, 0x5078a9u); return;
}

void fn_005078a9(X86 *RECOMP_CTX c) {
    {   /* 005078a9 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5078a9u; recomp_jump(c, 0x5078abu); return;
}

void fn_005078ab(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5078abu; recomp_jump(c, 0x5078b4u); return; }  /* 005078ab JNE 0x5078b4 */
    c->eip = 0x5078abu; recomp_jump(c, 0x5078adu); return;
}

void fn_005078ad(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005078ad MOV EAX,dword ptr [ESI] */
    c->eip = 0x5078adu; recomp_jump(c, 0x5078afu); return;
}

void fn_005078af(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005078af MOV ECX,ESI */
    c->eip = 0x5078afu; recomp_jump(c, 0x5078b1u); return;
}

void fn_005078b1(X86 *RECOMP_CTX c) {
    {   /* 005078b1 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5078b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5078b1u; recomp_jump(c, 0x5078b4u); return;
}

void fn_005078b4(X86 *RECOMP_CTX c) {
    {   /* 005078b4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5078b4u; recomp_jump(c, 0x5078b5u); return;
}

void fn_005078b5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005078b5 MOV EAX,EDI */
    c->eip = 0x5078b5u; recomp_jump(c, 0x5078b7u); return;
}

void fn_005078b7(X86 *RECOMP_CTX c) {
    {   /* 005078b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5078b7u; recomp_jump(c, 0x5078b8u); return;
}

void fn_005078b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005078b8 RET */
}

void fn_005078b9(X86 *RECOMP_CTX c) {
    {   /* 005078b9 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5078b9u; recomp_jump(c, 0x5078bbu); return;
}

void fn_005078bb(X86 *RECOMP_CTX c) {
    {   /* 005078bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5078bbu; recomp_jump(c, 0x5078bcu); return;
}

void fn_005078bc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005078bc MOV EDI,ECX */
    c->eip = 0x5078bcu; recomp_jump(c, 0x5078beu); return;
}

void fn_005078be(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5078beu; recomp_jump(c, 0x5078c4u); return; }  /* 005078be JE 0x5078c4 */
    c->eip = 0x5078beu; recomp_jump(c, 0x5078c0u); return;
}

void fn_005078c0(X86 *RECOMP_CTX c) {
    {   /* 005078c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5078c0u; recomp_jump(c, 0x5078c2u); return;
}

void fn_005078c2(X86 *RECOMP_CTX c) {
    {   /* 005078c2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5078c2u; recomp_jump(c, 0x5078c3u); return;
}

void fn_005078c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005078c3 RET */
}

void fn_005078c4(X86 *RECOMP_CTX c) {
    {   /* 005078c4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5078c4u; recomp_jump(c, 0x5078c5u); return;
}

void fn_005078c5(X86 *RECOMP_CTX c) {
    {   /* 005078c5 PUSH 0x98 */
        uint32_t v_ = 0x98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5078c5u; recomp_jump(c, 0x5078cau); return;
}

void fn_005078ca(X86 *RECOMP_CTX c) {
    {   /* 005078ca CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5078cfu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5078cau; recomp_jump(c, 0x5078cfu); return;
}

void fn_005078cf(X86 *RECOMP_CTX c) {
    {   /* 005078cf TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5078cfu; recomp_jump(c, 0x5078d1u); return;
}

void fn_005078d1(X86 *RECOMP_CTX c) {
    {   /* 005078d1 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5078d1u; recomp_jump(c, 0x5078d2u); return;
}

void fn_005078d2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5078d2u; recomp_jump(c, 0x5078dfu); return; }  /* 005078d2 JE 0x5078df */
    c->eip = 0x5078d2u; recomp_jump(c, 0x5078d4u); return;
}

void fn_005078d4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005078d4 MOV ECX,EAX */
    c->eip = 0x5078d4u; recomp_jump(c, 0x5078d6u); return;
}

void fn_005078d6(X86 *RECOMP_CTX c) {
    {   /* 005078d6 CALL 0x60e8a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5078dbu);
        recomp_call(c, 0x60e8a0u);
    }
    c->eip = 0x5078d6u; recomp_jump(c, 0x5078dbu); return;
}

void fn_005078db(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005078db MOV ESI,EAX */
    c->eip = 0x5078dbu; recomp_jump(c, 0x5078ddu); return;
}

void fn_005078dd(X86 *RECOMP_CTX c) {
    c->eip = 0x5078ddu; recomp_jump(c, 0x5078e1u); return;  /* 005078dd JMP 0x5078e1 */
}

void fn_005078df(X86 *RECOMP_CTX c) {
    {   /* 005078df XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5078dfu; recomp_jump(c, 0x5078e1u); return;
}

void fn_005078e1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005078e1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5078e1u; recomp_jump(c, 0x5078e3u); return;
}

void fn_005078e3(X86 *RECOMP_CTX c) {
    {   /* 005078e3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5078e3u; recomp_jump(c, 0x5078e4u); return;
}

void fn_005078e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005078e4 MOV ECX,ESI */
    c->eip = 0x5078e4u; recomp_jump(c, 0x5078e6u); return;
}

void fn_005078e6(X86 *RECOMP_CTX c) {
    {   /* 005078e6 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5078e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5078e6u; recomp_jump(c, 0x5078e9u); return;
}

void fn_005078e9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005078e9 MOV EDI,EAX */
    c->eip = 0x5078e9u; recomp_jump(c, 0x5078ebu); return;
}

void fn_005078eb(X86 *RECOMP_CTX c) {
    {   /* 005078eb TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5078ebu; recomp_jump(c, 0x5078edu); return;
}

void fn_005078ed(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5078edu; recomp_jump(c, 0x5078f6u); return; }  /* 005078ed JNE 0x5078f6 */
    c->eip = 0x5078edu; recomp_jump(c, 0x5078efu); return;
}

void fn_005078ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005078ef MOV EAX,dword ptr [ESI] */
    c->eip = 0x5078efu; recomp_jump(c, 0x5078f1u); return;
}

void fn_005078f1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005078f1 MOV ECX,ESI */
    c->eip = 0x5078f1u; recomp_jump(c, 0x5078f3u); return;
}

void fn_005078f3(X86 *RECOMP_CTX c) {
    {   /* 005078f3 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5078f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5078f3u; recomp_jump(c, 0x5078f6u); return;
}

void fn_005078f6(X86 *RECOMP_CTX c) {
    {   /* 005078f6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5078f6u; recomp_jump(c, 0x5078f7u); return;
}

void fn_005078f7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005078f7 MOV EAX,EDI */
    c->eip = 0x5078f7u; recomp_jump(c, 0x5078f9u); return;
}

void fn_005078f9(X86 *RECOMP_CTX c) {
    {   /* 005078f9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5078f9u; recomp_jump(c, 0x5078fau); return;
}

void fn_005078fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005078fa RET */
}

void fn_005078fb(X86 *RECOMP_CTX c) {
    {   /* 005078fb TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5078fbu; recomp_jump(c, 0x5078fdu); return;
}

void fn_005078fd(X86 *RECOMP_CTX c) {
    {   /* 005078fd PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5078fdu; recomp_jump(c, 0x5078feu); return;
}

void fn_005078fe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005078fe MOV EDI,ECX */
    c->eip = 0x5078feu; recomp_jump(c, 0x507900u); return;
}

void fn_00507900(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507900u; recomp_jump(c, 0x507906u); return; }  /* 00507900 JE 0x507906 */
    c->eip = 0x507900u; recomp_jump(c, 0x507902u); return;
}

void fn_00507902(X86 *RECOMP_CTX c) {
    {   /* 00507902 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507902u; recomp_jump(c, 0x507904u); return;
}

void fn_00507904(X86 *RECOMP_CTX c) {
    {   /* 00507904 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507904u; recomp_jump(c, 0x507905u); return;
}

void fn_00507905(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507905 RET */
}

void fn_00507906(X86 *RECOMP_CTX c) {
    {   /* 00507906 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507906u; recomp_jump(c, 0x507907u); return;
}

void fn_00507907(X86 *RECOMP_CTX c) {
    {   /* 00507907 PUSH 0x84 */
        uint32_t v_ = 0x84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507907u; recomp_jump(c, 0x50790cu); return;
}

void fn_0050790c(X86 *RECOMP_CTX c) {
    {   /* 0050790c CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507911u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50790cu; recomp_jump(c, 0x507911u); return;
}

void fn_00507911(X86 *RECOMP_CTX c) {
    {   /* 00507911 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507911u; recomp_jump(c, 0x507913u); return;
}

void fn_00507913(X86 *RECOMP_CTX c) {
    {   /* 00507913 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507913u; recomp_jump(c, 0x507914u); return;
}

void fn_00507914(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507914u; recomp_jump(c, 0x507921u); return; }  /* 00507914 JE 0x507921 */
    c->eip = 0x507914u; recomp_jump(c, 0x507916u); return;
}

void fn_00507916(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507916 MOV ECX,EAX */
    c->eip = 0x507916u; recomp_jump(c, 0x507918u); return;
}

void fn_00507918(X86 *RECOMP_CTX c) {
    {   /* 00507918 CALL 0x60eec0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50791du);
        recomp_call(c, 0x60eec0u);
    }
    c->eip = 0x507918u; recomp_jump(c, 0x50791du); return;
}

void fn_0050791d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050791d MOV ESI,EAX */
    c->eip = 0x50791du; recomp_jump(c, 0x50791fu); return;
}

void fn_0050791f(X86 *RECOMP_CTX c) {
    c->eip = 0x50791fu; recomp_jump(c, 0x507923u); return;  /* 0050791f JMP 0x507923 */
}

void fn_00507921(X86 *RECOMP_CTX c) {
    {   /* 00507921 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507921u; recomp_jump(c, 0x507923u); return;
}

void fn_00507923(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507923 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507923u; recomp_jump(c, 0x507925u); return;
}

void fn_00507925(X86 *RECOMP_CTX c) {
    {   /* 00507925 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507925u; recomp_jump(c, 0x507926u); return;
}

void fn_00507926(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507926 MOV ECX,ESI */
    c->eip = 0x507926u; recomp_jump(c, 0x507928u); return;
}

void fn_00507928(X86 *RECOMP_CTX c) {
    {   /* 00507928 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50792bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507928u; recomp_jump(c, 0x50792bu); return;
}

void fn_0050792b(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050792b MOV EDI,EAX */
    c->eip = 0x50792bu; recomp_jump(c, 0x50792du); return;
}

void fn_0050792d(X86 *RECOMP_CTX c) {
    {   /* 0050792d TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50792du; recomp_jump(c, 0x50792fu); return;
}

void fn_0050792f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x50792fu; recomp_jump(c, 0x507938u); return; }  /* 0050792f JNE 0x507938 */
    c->eip = 0x50792fu; recomp_jump(c, 0x507931u); return;
}

void fn_00507931(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507931 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507931u; recomp_jump(c, 0x507933u); return;
}

void fn_00507933(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507933 MOV ECX,ESI */
    c->eip = 0x507933u; recomp_jump(c, 0x507935u); return;
}

void fn_00507935(X86 *RECOMP_CTX c) {
    {   /* 00507935 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507938u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507935u; recomp_jump(c, 0x507938u); return;
}

void fn_00507938(X86 *RECOMP_CTX c) {
    {   /* 00507938 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507938u; recomp_jump(c, 0x507939u); return;
}

void fn_00507939(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507939 MOV EAX,EDI */
    c->eip = 0x507939u; recomp_jump(c, 0x50793bu); return;
}

void fn_0050793b(X86 *RECOMP_CTX c) {
    {   /* 0050793b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50793bu; recomp_jump(c, 0x50793cu); return;
}

void fn_0050793c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050793c RET */
}

void fn_0050793d(X86 *RECOMP_CTX c) {
    {   /* 0050793d TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50793du; recomp_jump(c, 0x50793fu); return;
}

void fn_0050793f(X86 *RECOMP_CTX c) {
    {   /* 0050793f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50793fu; recomp_jump(c, 0x507940u); return;
}

void fn_00507940(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507940 MOV EDI,ECX */
    c->eip = 0x507940u; recomp_jump(c, 0x507942u); return;
}

void fn_00507942(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507942u; recomp_jump(c, 0x507948u); return; }  /* 00507942 JE 0x507948 */
    c->eip = 0x507942u; recomp_jump(c, 0x507944u); return;
}

void fn_00507944(X86 *RECOMP_CTX c) {
    {   /* 00507944 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507944u; recomp_jump(c, 0x507946u); return;
}

void fn_00507946(X86 *RECOMP_CTX c) {
    {   /* 00507946 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507946u; recomp_jump(c, 0x507947u); return;
}

void fn_00507947(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507947 RET */
}

void fn_00507948(X86 *RECOMP_CTX c) {
    {   /* 00507948 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507948u; recomp_jump(c, 0x507949u); return;
}

void fn_00507949(X86 *RECOMP_CTX c) {
    {   /* 00507949 PUSH 0x9c */
        uint32_t v_ = 0x9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507949u; recomp_jump(c, 0x50794eu); return;
}

void fn_0050794e(X86 *RECOMP_CTX c) {
    {   /* 0050794e CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507953u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x50794eu; recomp_jump(c, 0x507953u); return;
}

void fn_00507953(X86 *RECOMP_CTX c) {
    {   /* 00507953 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507953u; recomp_jump(c, 0x507955u); return;
}

void fn_00507955(X86 *RECOMP_CTX c) {
    {   /* 00507955 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507955u; recomp_jump(c, 0x507956u); return;
}

void fn_00507956(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507956u; recomp_jump(c, 0x507963u); return; }  /* 00507956 JE 0x507963 */
    c->eip = 0x507956u; recomp_jump(c, 0x507958u); return;
}

void fn_00507958(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507958 MOV ECX,EAX */
    c->eip = 0x507958u; recomp_jump(c, 0x50795au); return;
}

void fn_0050795a(X86 *RECOMP_CTX c) {
    {   /* 0050795a CALL 0x60f7c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x50795fu);
        recomp_call(c, 0x60f7c0u);
    }
    c->eip = 0x50795au; recomp_jump(c, 0x50795fu); return;
}

void fn_0050795f(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0050795f MOV ESI,EAX */
    c->eip = 0x50795fu; recomp_jump(c, 0x507961u); return;
}

void fn_00507961(X86 *RECOMP_CTX c) {
    c->eip = 0x507961u; recomp_jump(c, 0x507965u); return;  /* 00507961 JMP 0x507965 */
}

void fn_00507963(X86 *RECOMP_CTX c) {
    {   /* 00507963 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507963u; recomp_jump(c, 0x507965u); return;
}

void fn_00507965(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507965 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507965u; recomp_jump(c, 0x507967u); return;
}

void fn_00507967(X86 *RECOMP_CTX c) {
    {   /* 00507967 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507967u; recomp_jump(c, 0x507968u); return;
}

void fn_00507968(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507968 MOV ECX,ESI */
    c->eip = 0x507968u; recomp_jump(c, 0x50796au); return;
}

void fn_0050796a(X86 *RECOMP_CTX c) {
    {   /* 0050796a CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x50796du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x50796au; recomp_jump(c, 0x50796du); return;
}

void fn_0050796d(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0050796d MOV EDI,EAX */
    c->eip = 0x50796du; recomp_jump(c, 0x50796fu); return;
}

void fn_0050796f(X86 *RECOMP_CTX c) {
    {   /* 0050796f TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50796fu; recomp_jump(c, 0x507971u); return;
}

void fn_00507971(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507971u; recomp_jump(c, 0x50797au); return; }  /* 00507971 JNE 0x50797a */
    c->eip = 0x507971u; recomp_jump(c, 0x507973u); return;
}

void fn_00507973(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507973 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507973u; recomp_jump(c, 0x507975u); return;
}

void fn_00507975(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507975 MOV ECX,ESI */
    c->eip = 0x507975u; recomp_jump(c, 0x507977u); return;
}

void fn_00507977(X86 *RECOMP_CTX c) {
    {   /* 00507977 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x50797au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507977u; recomp_jump(c, 0x50797au); return;
}

void fn_0050797a(X86 *RECOMP_CTX c) {
    {   /* 0050797a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x50797au; recomp_jump(c, 0x50797bu); return;
}

void fn_0050797b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0050797b MOV EAX,EDI */
    c->eip = 0x50797bu; recomp_jump(c, 0x50797du); return;
}

void fn_0050797d(X86 *RECOMP_CTX c) {
    {   /* 0050797d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x50797du; recomp_jump(c, 0x50797eu); return;
}

void fn_0050797e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0050797e RET */
}

void fn_0050797f(X86 *RECOMP_CTX c) {
    {   /* 0050797f TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x50797fu; recomp_jump(c, 0x507981u); return;
}

void fn_00507981(X86 *RECOMP_CTX c) {
    {   /* 00507981 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507981u; recomp_jump(c, 0x507982u); return;
}

void fn_00507982(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507982 MOV EDI,ECX */
    c->eip = 0x507982u; recomp_jump(c, 0x507984u); return;
}

void fn_00507984(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507984u; recomp_jump(c, 0x50798au); return; }  /* 00507984 JE 0x50798a */
    c->eip = 0x507984u; recomp_jump(c, 0x507986u); return;
}

void fn_00507986(X86 *RECOMP_CTX c) {
    {   /* 00507986 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507986u; recomp_jump(c, 0x507988u); return;
}

void fn_00507988(X86 *RECOMP_CTX c) {
    {   /* 00507988 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507988u; recomp_jump(c, 0x507989u); return;
}

void fn_00507989(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507989 RET */
}

void fn_0050798a(X86 *RECOMP_CTX c) {
    {   /* 0050798a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50798au; recomp_jump(c, 0x50798bu); return;
}

void fn_0050798b(X86 *RECOMP_CTX c) {
    {   /* 0050798b PUSH 0xac */
        uint32_t v_ = 0xacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x50798bu; recomp_jump(c, 0x507990u); return;
}

void fn_00507990(X86 *RECOMP_CTX c) {
    {   /* 00507990 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507995u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507990u; recomp_jump(c, 0x507995u); return;
}

void fn_00507995(X86 *RECOMP_CTX c) {
    {   /* 00507995 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507995u; recomp_jump(c, 0x507997u); return;
}

void fn_00507997(X86 *RECOMP_CTX c) {
    {   /* 00507997 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507997u; recomp_jump(c, 0x507998u); return;
}

void fn_00507998(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507998u; recomp_jump(c, 0x5079a5u); return; }  /* 00507998 JE 0x5079a5 */
    c->eip = 0x507998u; recomp_jump(c, 0x50799au); return;
}

void fn_0050799a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0050799a MOV ECX,EAX */
    c->eip = 0x50799au; recomp_jump(c, 0x50799cu); return;
}

void fn_0050799c(X86 *RECOMP_CTX c) {
    {   /* 0050799c CALL 0x610500 */
        c->r[4] -= 4; wr32(c->r[4], 0x5079a1u);
        recomp_call(c, 0x610500u);
    }
    c->eip = 0x50799cu; recomp_jump(c, 0x5079a1u); return;
}

void fn_005079a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005079a1 MOV ESI,EAX */
    c->eip = 0x5079a1u; recomp_jump(c, 0x5079a3u); return;
}

void fn_005079a3(X86 *RECOMP_CTX c) {
    c->eip = 0x5079a3u; recomp_jump(c, 0x5079a7u); return;  /* 005079a3 JMP 0x5079a7 */
}

void fn_005079a5(X86 *RECOMP_CTX c) {
    {   /* 005079a5 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5079a5u; recomp_jump(c, 0x5079a7u); return;
}

void fn_005079a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005079a7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5079a7u; recomp_jump(c, 0x5079a9u); return;
}

void fn_005079a9(X86 *RECOMP_CTX c) {
    {   /* 005079a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5079a9u; recomp_jump(c, 0x5079aau); return;
}

void fn_005079aa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005079aa MOV ECX,ESI */
    c->eip = 0x5079aau; recomp_jump(c, 0x5079acu); return;
}

void fn_005079ac(X86 *RECOMP_CTX c) {
    {   /* 005079ac CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5079afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5079acu; recomp_jump(c, 0x5079afu); return;
}

void fn_005079af(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005079af MOV EDI,EAX */
    c->eip = 0x5079afu; recomp_jump(c, 0x5079b1u); return;
}

void fn_005079b1(X86 *RECOMP_CTX c) {
    {   /* 005079b1 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5079b1u; recomp_jump(c, 0x5079b3u); return;
}

void fn_005079b3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5079b3u; recomp_jump(c, 0x5079bcu); return; }  /* 005079b3 JNE 0x5079bc */
    c->eip = 0x5079b3u; recomp_jump(c, 0x5079b5u); return;
}

void fn_005079b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005079b5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5079b5u; recomp_jump(c, 0x5079b7u); return;
}

void fn_005079b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005079b7 MOV ECX,ESI */
    c->eip = 0x5079b7u; recomp_jump(c, 0x5079b9u); return;
}

void fn_005079b9(X86 *RECOMP_CTX c) {
    {   /* 005079b9 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5079bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5079b9u; recomp_jump(c, 0x5079bcu); return;
}

void fn_005079bc(X86 *RECOMP_CTX c) {
    {   /* 005079bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5079bcu; recomp_jump(c, 0x5079bdu); return;
}

void fn_005079bd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005079bd MOV EAX,EDI */
    c->eip = 0x5079bdu; recomp_jump(c, 0x5079bfu); return;
}

void fn_005079bf(X86 *RECOMP_CTX c) {
    {   /* 005079bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5079bfu; recomp_jump(c, 0x5079c0u); return;
}

void fn_005079c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005079c0 RET */
}

void fn_005079c1(X86 *RECOMP_CTX c) {
    {   /* 005079c1 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5079c1u; recomp_jump(c, 0x5079c3u); return;
}

void fn_005079c3(X86 *RECOMP_CTX c) {
    {   /* 005079c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5079c3u; recomp_jump(c, 0x5079c4u); return;
}

void fn_005079c4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005079c4 MOV EDI,ECX */
    c->eip = 0x5079c4u; recomp_jump(c, 0x5079c6u); return;
}

void fn_005079c6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5079c6u; recomp_jump(c, 0x5079ccu); return; }  /* 005079c6 JE 0x5079cc */
    c->eip = 0x5079c6u; recomp_jump(c, 0x5079c8u); return;
}

void fn_005079c8(X86 *RECOMP_CTX c) {
    {   /* 005079c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5079c8u; recomp_jump(c, 0x5079cau); return;
}

void fn_005079ca(X86 *RECOMP_CTX c) {
    {   /* 005079ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5079cau; recomp_jump(c, 0x5079cbu); return;
}

void fn_005079cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005079cb RET */
}

void fn_005079cc(X86 *RECOMP_CTX c) {
    {   /* 005079cc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5079ccu; recomp_jump(c, 0x5079cdu); return;
}

void fn_005079cd(X86 *RECOMP_CTX c) {
    {   /* 005079cd PUSH 0xb0 */
        uint32_t v_ = 0xb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5079cdu; recomp_jump(c, 0x5079d2u); return;
}

void fn_005079d2(X86 *RECOMP_CTX c) {
    {   /* 005079d2 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5079d7u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5079d2u; recomp_jump(c, 0x5079d7u); return;
}

void fn_005079d7(X86 *RECOMP_CTX c) {
    {   /* 005079d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5079d7u; recomp_jump(c, 0x5079d9u); return;
}

void fn_005079d9(X86 *RECOMP_CTX c) {
    {   /* 005079d9 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x5079d9u; recomp_jump(c, 0x5079dau); return;
}

void fn_005079da(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5079dau; recomp_jump(c, 0x5079e7u); return; }  /* 005079da JE 0x5079e7 */
    c->eip = 0x5079dau; recomp_jump(c, 0x5079dcu); return;
}

void fn_005079dc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 005079dc MOV ECX,EAX */
    c->eip = 0x5079dcu; recomp_jump(c, 0x5079deu); return;
}

void fn_005079de(X86 *RECOMP_CTX c) {
    {   /* 005079de CALL 0x611510 */
        c->r[4] -= 4; wr32(c->r[4], 0x5079e3u);
        recomp_call(c, 0x611510u);
    }
    c->eip = 0x5079deu; recomp_jump(c, 0x5079e3u); return;
}

void fn_005079e3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005079e3 MOV ESI,EAX */
    c->eip = 0x5079e3u; recomp_jump(c, 0x5079e5u); return;
}

void fn_005079e5(X86 *RECOMP_CTX c) {
    c->eip = 0x5079e5u; recomp_jump(c, 0x5079e9u); return;  /* 005079e5 JMP 0x5079e9 */
}

void fn_005079e7(X86 *RECOMP_CTX c) {
    {   /* 005079e7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5079e7u; recomp_jump(c, 0x5079e9u); return;
}

void fn_005079e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005079e9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5079e9u; recomp_jump(c, 0x5079ebu); return;
}

void fn_005079eb(X86 *RECOMP_CTX c) {
    {   /* 005079eb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5079ebu; recomp_jump(c, 0x5079ecu); return;
}

void fn_005079ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005079ec MOV ECX,ESI */
    c->eip = 0x5079ecu; recomp_jump(c, 0x5079eeu); return;
}

void fn_005079ee(X86 *RECOMP_CTX c) {
    {   /* 005079ee CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5079f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5079eeu; recomp_jump(c, 0x5079f1u); return;
}

void fn_005079f1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 005079f1 MOV EDI,EAX */
    c->eip = 0x5079f1u; recomp_jump(c, 0x5079f3u); return;
}

void fn_005079f3(X86 *RECOMP_CTX c) {
    {   /* 005079f3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5079f3u; recomp_jump(c, 0x5079f5u); return;
}

void fn_005079f5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5079f5u; recomp_jump(c, 0x5079feu); return; }  /* 005079f5 JNE 0x5079fe */
    c->eip = 0x5079f5u; recomp_jump(c, 0x5079f7u); return;
}

void fn_005079f7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005079f7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5079f7u; recomp_jump(c, 0x5079f9u); return;
}

void fn_005079f9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005079f9 MOV ECX,ESI */
    c->eip = 0x5079f9u; recomp_jump(c, 0x5079fbu); return;
}

void fn_005079fb(X86 *RECOMP_CTX c) {
    {   /* 005079fb CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x5079feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5079fbu; recomp_jump(c, 0x5079feu); return;
}

void fn_005079fe(X86 *RECOMP_CTX c) {
    {   /* 005079fe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5079feu; recomp_jump(c, 0x5079ffu); return;
}

void fn_005079ff(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 005079ff MOV EAX,EDI */
    c->eip = 0x5079ffu; recomp_jump(c, 0x507a01u); return;
}

void fn_00507a01(X86 *RECOMP_CTX c) {
    {   /* 00507a01 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507a01u; recomp_jump(c, 0x507a02u); return;
}

void fn_00507a02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507a02 RET */
}

void fn_00507a03(X86 *RECOMP_CTX c) {
    {   /* 00507a03 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a03u; recomp_jump(c, 0x507a05u); return;
}

void fn_00507a05(X86 *RECOMP_CTX c) {
    {   /* 00507a05 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a05u; recomp_jump(c, 0x507a06u); return;
}

void fn_00507a06(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507a06 MOV EDI,ECX */
    c->eip = 0x507a06u; recomp_jump(c, 0x507a08u); return;
}

void fn_00507a08(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507a08u; recomp_jump(c, 0x507a0eu); return; }  /* 00507a08 JE 0x507a0e */
    c->eip = 0x507a08u; recomp_jump(c, 0x507a0au); return;
}

void fn_00507a0a(X86 *RECOMP_CTX c) {
    {   /* 00507a0a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a0au; recomp_jump(c, 0x507a0cu); return;
}

void fn_00507a0c(X86 *RECOMP_CTX c) {
    {   /* 00507a0c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507a0cu; recomp_jump(c, 0x507a0du); return;
}

void fn_00507a0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507a0d RET */
}

void fn_00507a0e(X86 *RECOMP_CTX c) {
    {   /* 00507a0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a0eu; recomp_jump(c, 0x507a0fu); return;
}

void fn_00507a0f(X86 *RECOMP_CTX c) {
    {   /* 00507a0f PUSH 0x334 */
        uint32_t v_ = 0x334u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a0fu; recomp_jump(c, 0x507a14u); return;
}

void fn_00507a14(X86 *RECOMP_CTX c) {
    {   /* 00507a14 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507a19u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507a14u; recomp_jump(c, 0x507a19u); return;
}

void fn_00507a19(X86 *RECOMP_CTX c) {
    {   /* 00507a19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a19u; recomp_jump(c, 0x507a1bu); return;
}

void fn_00507a1b(X86 *RECOMP_CTX c) {
    {   /* 00507a1b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507a1bu; recomp_jump(c, 0x507a1cu); return;
}

void fn_00507a1c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507a1cu; recomp_jump(c, 0x507a29u); return; }  /* 00507a1c JE 0x507a29 */
    c->eip = 0x507a1cu; recomp_jump(c, 0x507a1eu); return;
}

void fn_00507a1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507a1e MOV ECX,EAX */
    c->eip = 0x507a1eu; recomp_jump(c, 0x507a20u); return;
}

void fn_00507a20(X86 *RECOMP_CTX c) {
    {   /* 00507a20 CALL 0x612b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x507a25u);
        recomp_call(c, 0x612b90u);
    }
    c->eip = 0x507a20u; recomp_jump(c, 0x507a25u); return;
}

void fn_00507a25(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507a25 MOV ESI,EAX */
    c->eip = 0x507a25u; recomp_jump(c, 0x507a27u); return;
}

void fn_00507a27(X86 *RECOMP_CTX c) {
    c->eip = 0x507a27u; recomp_jump(c, 0x507a2bu); return;  /* 00507a27 JMP 0x507a2b */
}

void fn_00507a29(X86 *RECOMP_CTX c) {
    {   /* 00507a29 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a29u; recomp_jump(c, 0x507a2bu); return;
}

void fn_00507a2b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507a2b MOV EAX,dword ptr [ESI] */
    c->eip = 0x507a2bu; recomp_jump(c, 0x507a2du); return;
}

void fn_00507a2d(X86 *RECOMP_CTX c) {
    {   /* 00507a2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a2du; recomp_jump(c, 0x507a2eu); return;
}

void fn_00507a2e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507a2e MOV ECX,ESI */
    c->eip = 0x507a2eu; recomp_jump(c, 0x507a30u); return;
}

void fn_00507a30(X86 *RECOMP_CTX c) {
    {   /* 00507a30 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507a33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507a30u; recomp_jump(c, 0x507a33u); return;
}

void fn_00507a33(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507a33 MOV EDI,EAX */
    c->eip = 0x507a33u; recomp_jump(c, 0x507a35u); return;
}

void fn_00507a35(X86 *RECOMP_CTX c) {
    {   /* 00507a35 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a35u; recomp_jump(c, 0x507a37u); return;
}

void fn_00507a37(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507a37u; recomp_jump(c, 0x507a40u); return; }  /* 00507a37 JNE 0x507a40 */
    c->eip = 0x507a37u; recomp_jump(c, 0x507a39u); return;
}

void fn_00507a39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507a39 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507a39u; recomp_jump(c, 0x507a3bu); return;
}

void fn_00507a3b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507a3b MOV ECX,ESI */
    c->eip = 0x507a3bu; recomp_jump(c, 0x507a3du); return;
}

void fn_00507a3d(X86 *RECOMP_CTX c) {
    {   /* 00507a3d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507a40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507a3du; recomp_jump(c, 0x507a40u); return;
}

void fn_00507a40(X86 *RECOMP_CTX c) {
    {   /* 00507a40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507a40u; recomp_jump(c, 0x507a41u); return;
}

void fn_00507a41(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507a41 MOV EAX,EDI */
    c->eip = 0x507a41u; recomp_jump(c, 0x507a43u); return;
}

void fn_00507a43(X86 *RECOMP_CTX c) {
    {   /* 00507a43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507a43u; recomp_jump(c, 0x507a44u); return;
}

void fn_00507a44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507a44 RET */
}

void fn_00507a45(X86 *RECOMP_CTX c) {
    {   /* 00507a45 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a45u; recomp_jump(c, 0x507a47u); return;
}

void fn_00507a47(X86 *RECOMP_CTX c) {
    {   /* 00507a47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a47u; recomp_jump(c, 0x507a48u); return;
}

void fn_00507a48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507a48 MOV EDI,ECX */
    c->eip = 0x507a48u; recomp_jump(c, 0x507a4au); return;
}

void fn_00507a4a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507a4au; recomp_jump(c, 0x507a50u); return; }  /* 00507a4a JE 0x507a50 */
    c->eip = 0x507a4au; recomp_jump(c, 0x507a4cu); return;
}

void fn_00507a4c(X86 *RECOMP_CTX c) {
    {   /* 00507a4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a4cu; recomp_jump(c, 0x507a4eu); return;
}

void fn_00507a4e(X86 *RECOMP_CTX c) {
    {   /* 00507a4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507a4eu; recomp_jump(c, 0x507a4fu); return;
}

void fn_00507a4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507a4f RET */
}

void fn_00507a50(X86 *RECOMP_CTX c) {
    {   /* 00507a50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a50u; recomp_jump(c, 0x507a51u); return;
}

void fn_00507a51(X86 *RECOMP_CTX c) {
    {   /* 00507a51 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a51u; recomp_jump(c, 0x507a53u); return;
}

void fn_00507a53(X86 *RECOMP_CTX c) {
    {   /* 00507a53 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507a58u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507a53u; recomp_jump(c, 0x507a58u); return;
}

void fn_00507a58(X86 *RECOMP_CTX c) {
    {   /* 00507a58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a58u; recomp_jump(c, 0x507a5au); return;
}

void fn_00507a5a(X86 *RECOMP_CTX c) {
    {   /* 00507a5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507a5au; recomp_jump(c, 0x507a5bu); return;
}

void fn_00507a5b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507a5bu; recomp_jump(c, 0x507a68u); return; }  /* 00507a5b JE 0x507a68 */
    c->eip = 0x507a5bu; recomp_jump(c, 0x507a5du); return;
}

void fn_00507a5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507a5d MOV ECX,EAX */
    c->eip = 0x507a5du; recomp_jump(c, 0x507a5fu); return;
}

void fn_00507a5f(X86 *RECOMP_CTX c) {
    {   /* 00507a5f CALL 0x616080 */
        c->r[4] -= 4; wr32(c->r[4], 0x507a64u);
        recomp_call(c, 0x616080u);
    }
    c->eip = 0x507a5fu; recomp_jump(c, 0x507a64u); return;
}

void fn_00507a64(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507a64 MOV ESI,EAX */
    c->eip = 0x507a64u; recomp_jump(c, 0x507a66u); return;
}

void fn_00507a66(X86 *RECOMP_CTX c) {
    c->eip = 0x507a66u; recomp_jump(c, 0x507a6au); return;  /* 00507a66 JMP 0x507a6a */
}

void fn_00507a68(X86 *RECOMP_CTX c) {
    {   /* 00507a68 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a68u; recomp_jump(c, 0x507a6au); return;
}

void fn_00507a6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507a6a MOV EAX,dword ptr [ESI] */
    c->eip = 0x507a6au; recomp_jump(c, 0x507a6cu); return;
}

void fn_00507a6c(X86 *RECOMP_CTX c) {
    {   /* 00507a6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a6cu; recomp_jump(c, 0x507a6du); return;
}

void fn_00507a6d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507a6d MOV ECX,ESI */
    c->eip = 0x507a6du; recomp_jump(c, 0x507a6fu); return;
}

void fn_00507a6f(X86 *RECOMP_CTX c) {
    {   /* 00507a6f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507a72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507a6fu; recomp_jump(c, 0x507a72u); return;
}

void fn_00507a72(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507a72 MOV EDI,EAX */
    c->eip = 0x507a72u; recomp_jump(c, 0x507a74u); return;
}

void fn_00507a74(X86 *RECOMP_CTX c) {
    {   /* 00507a74 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a74u; recomp_jump(c, 0x507a76u); return;
}

void fn_00507a76(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507a76u; recomp_jump(c, 0x507a7fu); return; }  /* 00507a76 JNE 0x507a7f */
    c->eip = 0x507a76u; recomp_jump(c, 0x507a78u); return;
}

void fn_00507a78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507a78 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507a78u; recomp_jump(c, 0x507a7au); return;
}

void fn_00507a7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507a7a MOV ECX,ESI */
    c->eip = 0x507a7au; recomp_jump(c, 0x507a7cu); return;
}

void fn_00507a7c(X86 *RECOMP_CTX c) {
    {   /* 00507a7c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507a7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507a7cu; recomp_jump(c, 0x507a7fu); return;
}

void fn_00507a7f(X86 *RECOMP_CTX c) {
    {   /* 00507a7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507a7fu; recomp_jump(c, 0x507a80u); return;
}

void fn_00507a80(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507a80 MOV EAX,EDI */
    c->eip = 0x507a80u; recomp_jump(c, 0x507a82u); return;
}

void fn_00507a82(X86 *RECOMP_CTX c) {
    {   /* 00507a82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507a82u; recomp_jump(c, 0x507a83u); return;
}

void fn_00507a83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507a83 RET */
}

void fn_00507a84(X86 *RECOMP_CTX c) {
    {   /* 00507a84 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a84u; recomp_jump(c, 0x507a86u); return;
}

void fn_00507a86(X86 *RECOMP_CTX c) {
    {   /* 00507a86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a86u; recomp_jump(c, 0x507a87u); return;
}

void fn_00507a87(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507a87 MOV EDI,ECX */
    c->eip = 0x507a87u; recomp_jump(c, 0x507a89u); return;
}

void fn_00507a89(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507a89u; recomp_jump(c, 0x507a8fu); return; }  /* 00507a89 JE 0x507a8f */
    c->eip = 0x507a89u; recomp_jump(c, 0x507a8bu); return;
}

void fn_00507a8b(X86 *RECOMP_CTX c) {
    {   /* 00507a8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a8bu; recomp_jump(c, 0x507a8du); return;
}

void fn_00507a8d(X86 *RECOMP_CTX c) {
    {   /* 00507a8d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507a8du; recomp_jump(c, 0x507a8eu); return;
}

void fn_00507a8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507a8e RET */
}

void fn_00507a8f(X86 *RECOMP_CTX c) {
    {   /* 00507a8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a8fu; recomp_jump(c, 0x507a90u); return;
}

void fn_00507a90(X86 *RECOMP_CTX c) {
    {   /* 00507a90 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507a90u; recomp_jump(c, 0x507a92u); return;
}

void fn_00507a92(X86 *RECOMP_CTX c) {
    {   /* 00507a92 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507a97u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507a92u; recomp_jump(c, 0x507a97u); return;
}

void fn_00507a97(X86 *RECOMP_CTX c) {
    {   /* 00507a97 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507a97u; recomp_jump(c, 0x507a99u); return;
}

void fn_00507a99(X86 *RECOMP_CTX c) {
    {   /* 00507a99 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507a99u; recomp_jump(c, 0x507a9au); return;
}

void fn_00507a9a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507a9au; recomp_jump(c, 0x507aa7u); return; }  /* 00507a9a JE 0x507aa7 */
    c->eip = 0x507a9au; recomp_jump(c, 0x507a9cu); return;
}

void fn_00507a9c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507a9c MOV ECX,EAX */
    c->eip = 0x507a9cu; recomp_jump(c, 0x507a9eu); return;
}

void fn_00507a9e(X86 *RECOMP_CTX c) {
    {   /* 00507a9e CALL 0x616430 */
        c->r[4] -= 4; wr32(c->r[4], 0x507aa3u);
        recomp_call(c, 0x616430u);
    }
    c->eip = 0x507a9eu; recomp_jump(c, 0x507aa3u); return;
}

void fn_00507aa3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507aa3 MOV ESI,EAX */
    c->eip = 0x507aa3u; recomp_jump(c, 0x507aa5u); return;
}

void fn_00507aa5(X86 *RECOMP_CTX c) {
    c->eip = 0x507aa5u; recomp_jump(c, 0x507aa9u); return;  /* 00507aa5 JMP 0x507aa9 */
}

void fn_00507aa7(X86 *RECOMP_CTX c) {
    {   /* 00507aa7 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507aa7u; recomp_jump(c, 0x507aa9u); return;
}

void fn_00507aa9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507aa9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507aa9u; recomp_jump(c, 0x507aabu); return;
}

void fn_00507aab(X86 *RECOMP_CTX c) {
    {   /* 00507aab PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507aabu; recomp_jump(c, 0x507aacu); return;
}

void fn_00507aac(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507aac MOV ECX,ESI */
    c->eip = 0x507aacu; recomp_jump(c, 0x507aaeu); return;
}

void fn_00507aae(X86 *RECOMP_CTX c) {
    {   /* 00507aae CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507ab1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507aaeu; recomp_jump(c, 0x507ab1u); return;
}

void fn_00507ab1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507ab1 MOV EDI,EAX */
    c->eip = 0x507ab1u; recomp_jump(c, 0x507ab3u); return;
}

void fn_00507ab3(X86 *RECOMP_CTX c) {
    {   /* 00507ab3 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507ab3u; recomp_jump(c, 0x507ab5u); return;
}

void fn_00507ab5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507ab5u; recomp_jump(c, 0x507abeu); return; }  /* 00507ab5 JNE 0x507abe */
    c->eip = 0x507ab5u; recomp_jump(c, 0x507ab7u); return;
}

void fn_00507ab7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507ab7 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507ab7u; recomp_jump(c, 0x507ab9u); return;
}

void fn_00507ab9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507ab9 MOV ECX,ESI */
    c->eip = 0x507ab9u; recomp_jump(c, 0x507abbu); return;
}

void fn_00507abb(X86 *RECOMP_CTX c) {
    {   /* 00507abb CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507abeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507abbu; recomp_jump(c, 0x507abeu); return;
}

void fn_00507abe(X86 *RECOMP_CTX c) {
    {   /* 00507abe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507abeu; recomp_jump(c, 0x507abfu); return;
}

void fn_00507abf(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507abf MOV EAX,EDI */
    c->eip = 0x507abfu; recomp_jump(c, 0x507ac1u); return;
}

void fn_00507ac1(X86 *RECOMP_CTX c) {
    {   /* 00507ac1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507ac1u; recomp_jump(c, 0x507ac2u); return;
}

void fn_00507ac2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507ac2 RET */
}

void fn_00507ac3(X86 *RECOMP_CTX c) {
    {   /* 00507ac3 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507ac3u; recomp_jump(c, 0x507ac5u); return;
}

void fn_00507ac5(X86 *RECOMP_CTX c) {
    {   /* 00507ac5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507ac5u; recomp_jump(c, 0x507ac6u); return;
}

void fn_00507ac6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507ac6 MOV EDI,ECX */
    c->eip = 0x507ac6u; recomp_jump(c, 0x507ac8u); return;
}

void fn_00507ac8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507ac8u; recomp_jump(c, 0x507aceu); return; }  /* 00507ac8 JE 0x507ace */
    c->eip = 0x507ac8u; recomp_jump(c, 0x507acau); return;
}

void fn_00507aca(X86 *RECOMP_CTX c) {
    {   /* 00507aca XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507acau; recomp_jump(c, 0x507accu); return;
}

void fn_00507acc(X86 *RECOMP_CTX c) {
    {   /* 00507acc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507accu; recomp_jump(c, 0x507acdu); return;
}

void fn_00507acd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507acd RET */
}

void fn_00507ace(X86 *RECOMP_CTX c) {
    {   /* 00507ace PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507aceu; recomp_jump(c, 0x507acfu); return;
}

void fn_00507acf(X86 *RECOMP_CTX c) {
    {   /* 00507acf PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507acfu; recomp_jump(c, 0x507ad1u); return;
}

void fn_00507ad1(X86 *RECOMP_CTX c) {
    {   /* 00507ad1 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507ad6u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507ad1u; recomp_jump(c, 0x507ad6u); return;
}

void fn_00507ad6(X86 *RECOMP_CTX c) {
    {   /* 00507ad6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507ad6u; recomp_jump(c, 0x507ad8u); return;
}

void fn_00507ad8(X86 *RECOMP_CTX c) {
    {   /* 00507ad8 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507ad8u; recomp_jump(c, 0x507ad9u); return;
}

void fn_00507ad9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507ad9u; recomp_jump(c, 0x507ae6u); return; }  /* 00507ad9 JE 0x507ae6 */
    c->eip = 0x507ad9u; recomp_jump(c, 0x507adbu); return;
}

void fn_00507adb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507adb MOV ECX,EAX */
    c->eip = 0x507adbu; recomp_jump(c, 0x507addu); return;
}

void fn_00507add(X86 *RECOMP_CTX c) {
    {   /* 00507add CALL 0x616780 */
        c->r[4] -= 4; wr32(c->r[4], 0x507ae2u);
        recomp_call(c, 0x616780u);
    }
    c->eip = 0x507addu; recomp_jump(c, 0x507ae2u); return;
}

void fn_00507ae2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507ae2 MOV ESI,EAX */
    c->eip = 0x507ae2u; recomp_jump(c, 0x507ae4u); return;
}

void fn_00507ae4(X86 *RECOMP_CTX c) {
    c->eip = 0x507ae4u; recomp_jump(c, 0x507ae8u); return;  /* 00507ae4 JMP 0x507ae8 */
}

void fn_00507ae6(X86 *RECOMP_CTX c) {
    {   /* 00507ae6 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507ae6u; recomp_jump(c, 0x507ae8u); return;
}

void fn_00507ae8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507ae8 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507ae8u; recomp_jump(c, 0x507aeau); return;
}

void fn_00507aea(X86 *RECOMP_CTX c) {
    {   /* 00507aea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507aeau; recomp_jump(c, 0x507aebu); return;
}

void fn_00507aeb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507aeb MOV ECX,ESI */
    c->eip = 0x507aebu; recomp_jump(c, 0x507aedu); return;
}

void fn_00507aed(X86 *RECOMP_CTX c) {
    {   /* 00507aed CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507af0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507aedu; recomp_jump(c, 0x507af0u); return;
}

void fn_00507af0(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507af0 MOV EDI,EAX */
    c->eip = 0x507af0u; recomp_jump(c, 0x507af2u); return;
}

void fn_00507af2(X86 *RECOMP_CTX c) {
    {   /* 00507af2 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507af2u; recomp_jump(c, 0x507af4u); return;
}

void fn_00507af4(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507af4u; recomp_jump(c, 0x507afdu); return; }  /* 00507af4 JNE 0x507afd */
    c->eip = 0x507af4u; recomp_jump(c, 0x507af6u); return;
}

void fn_00507af6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507af6 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507af6u; recomp_jump(c, 0x507af8u); return;
}

void fn_00507af8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507af8 MOV ECX,ESI */
    c->eip = 0x507af8u; recomp_jump(c, 0x507afau); return;
}

void fn_00507afa(X86 *RECOMP_CTX c) {
    {   /* 00507afa CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507afdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507afau; recomp_jump(c, 0x507afdu); return;
}

void fn_00507afd(X86 *RECOMP_CTX c) {
    {   /* 00507afd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507afdu; recomp_jump(c, 0x507afeu); return;
}

void fn_00507afe(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507afe MOV EAX,EDI */
    c->eip = 0x507afeu; recomp_jump(c, 0x507b00u); return;
}

void fn_00507b00(X86 *RECOMP_CTX c) {
    {   /* 00507b00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507b00u; recomp_jump(c, 0x507b01u); return;
}

void fn_00507b01(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507b01 RET */
}

void fn_00507b02(X86 *RECOMP_CTX c) {
    {   /* 00507b02 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b02u; recomp_jump(c, 0x507b04u); return;
}

void fn_00507b04(X86 *RECOMP_CTX c) {
    {   /* 00507b04 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b04u; recomp_jump(c, 0x507b05u); return;
}

void fn_00507b05(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507b05 MOV EDI,ECX */
    c->eip = 0x507b05u; recomp_jump(c, 0x507b07u); return;
}

void fn_00507b07(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507b07u; recomp_jump(c, 0x507b0du); return; }  /* 00507b07 JE 0x507b0d */
    c->eip = 0x507b07u; recomp_jump(c, 0x507b09u); return;
}

void fn_00507b09(X86 *RECOMP_CTX c) {
    {   /* 00507b09 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b09u; recomp_jump(c, 0x507b0bu); return;
}

void fn_00507b0b(X86 *RECOMP_CTX c) {
    {   /* 00507b0b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507b0bu; recomp_jump(c, 0x507b0cu); return;
}

void fn_00507b0c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507b0c RET */
}

void fn_00507b0d(X86 *RECOMP_CTX c) {
    {   /* 00507b0d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b0du; recomp_jump(c, 0x507b0eu); return;
}

void fn_00507b0e(X86 *RECOMP_CTX c) {
    {   /* 00507b0e PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b0eu; recomp_jump(c, 0x507b10u); return;
}

void fn_00507b10(X86 *RECOMP_CTX c) {
    {   /* 00507b10 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507b15u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507b10u; recomp_jump(c, 0x507b15u); return;
}

void fn_00507b15(X86 *RECOMP_CTX c) {
    {   /* 00507b15 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b15u; recomp_jump(c, 0x507b17u); return;
}

void fn_00507b17(X86 *RECOMP_CTX c) {
    {   /* 00507b17 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507b17u; recomp_jump(c, 0x507b18u); return;
}

void fn_00507b18(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507b18u; recomp_jump(c, 0x507b25u); return; }  /* 00507b18 JE 0x507b25 */
    c->eip = 0x507b18u; recomp_jump(c, 0x507b1au); return;
}

void fn_00507b1a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507b1a MOV ECX,EAX */
    c->eip = 0x507b1au; recomp_jump(c, 0x507b1cu); return;
}

void fn_00507b1c(X86 *RECOMP_CTX c) {
    {   /* 00507b1c CALL 0x617280 */
        c->r[4] -= 4; wr32(c->r[4], 0x507b21u);
        recomp_call(c, 0x617280u);
    }
    c->eip = 0x507b1cu; recomp_jump(c, 0x507b21u); return;
}

void fn_00507b21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507b21 MOV ESI,EAX */
    c->eip = 0x507b21u; recomp_jump(c, 0x507b23u); return;
}

void fn_00507b23(X86 *RECOMP_CTX c) {
    c->eip = 0x507b23u; recomp_jump(c, 0x507b27u); return;  /* 00507b23 JMP 0x507b27 */
}

void fn_00507b25(X86 *RECOMP_CTX c) {
    {   /* 00507b25 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b25u; recomp_jump(c, 0x507b27u); return;
}

void fn_00507b27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507b27 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507b27u; recomp_jump(c, 0x507b29u); return;
}

void fn_00507b29(X86 *RECOMP_CTX c) {
    {   /* 00507b29 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b29u; recomp_jump(c, 0x507b2au); return;
}

void fn_00507b2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507b2a MOV ECX,ESI */
    c->eip = 0x507b2au; recomp_jump(c, 0x507b2cu); return;
}

void fn_00507b2c(X86 *RECOMP_CTX c) {
    {   /* 00507b2c CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507b2fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507b2cu; recomp_jump(c, 0x507b2fu); return;
}

void fn_00507b2f(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507b2f MOV EDI,EAX */
    c->eip = 0x507b2fu; recomp_jump(c, 0x507b31u); return;
}

void fn_00507b31(X86 *RECOMP_CTX c) {
    {   /* 00507b31 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b31u; recomp_jump(c, 0x507b33u); return;
}

void fn_00507b33(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507b33u; recomp_jump(c, 0x507b3cu); return; }  /* 00507b33 JNE 0x507b3c */
    c->eip = 0x507b33u; recomp_jump(c, 0x507b35u); return;
}

void fn_00507b35(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507b35 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507b35u; recomp_jump(c, 0x507b37u); return;
}

void fn_00507b37(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507b37 MOV ECX,ESI */
    c->eip = 0x507b37u; recomp_jump(c, 0x507b39u); return;
}

void fn_00507b39(X86 *RECOMP_CTX c) {
    {   /* 00507b39 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507b3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507b39u; recomp_jump(c, 0x507b3cu); return;
}

void fn_00507b3c(X86 *RECOMP_CTX c) {
    {   /* 00507b3c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507b3cu; recomp_jump(c, 0x507b3du); return;
}

void fn_00507b3d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507b3d MOV EAX,EDI */
    c->eip = 0x507b3du; recomp_jump(c, 0x507b3fu); return;
}

void fn_00507b3f(X86 *RECOMP_CTX c) {
    {   /* 00507b3f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507b3fu; recomp_jump(c, 0x507b40u); return;
}

void fn_00507b40(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507b40 RET */
}

void fn_00507b41(X86 *RECOMP_CTX c) {
    {   /* 00507b41 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b41u; recomp_jump(c, 0x507b43u); return;
}

void fn_00507b43(X86 *RECOMP_CTX c) {
    {   /* 00507b43 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b43u; recomp_jump(c, 0x507b44u); return;
}

void fn_00507b44(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507b44 MOV EDI,ECX */
    c->eip = 0x507b44u; recomp_jump(c, 0x507b46u); return;
}

void fn_00507b46(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507b46u; recomp_jump(c, 0x507b4cu); return; }  /* 00507b46 JE 0x507b4c */
    c->eip = 0x507b46u; recomp_jump(c, 0x507b48u); return;
}

void fn_00507b48(X86 *RECOMP_CTX c) {
    {   /* 00507b48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b48u; recomp_jump(c, 0x507b4au); return;
}

void fn_00507b4a(X86 *RECOMP_CTX c) {
    {   /* 00507b4a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507b4au; recomp_jump(c, 0x507b4bu); return;
}

void fn_00507b4b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507b4b RET */
}

void fn_00507b4c(X86 *RECOMP_CTX c) {
    {   /* 00507b4c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b4cu; recomp_jump(c, 0x507b4du); return;
}

void fn_00507b4d(X86 *RECOMP_CTX c) {
    {   /* 00507b4d PUSH 0x114 */
        uint32_t v_ = 0x114u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b4du; recomp_jump(c, 0x507b52u); return;
}

void fn_00507b52(X86 *RECOMP_CTX c) {
    {   /* 00507b52 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507b57u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507b52u; recomp_jump(c, 0x507b57u); return;
}

void fn_00507b57(X86 *RECOMP_CTX c) {
    {   /* 00507b57 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b57u; recomp_jump(c, 0x507b59u); return;
}

void fn_00507b59(X86 *RECOMP_CTX c) {
    {   /* 00507b59 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507b59u; recomp_jump(c, 0x507b5au); return;
}

void fn_00507b5a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507b5au; recomp_jump(c, 0x507b67u); return; }  /* 00507b5a JE 0x507b67 */
    c->eip = 0x507b5au; recomp_jump(c, 0x507b5cu); return;
}

void fn_00507b5c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507b5c MOV ECX,EAX */
    c->eip = 0x507b5cu; recomp_jump(c, 0x507b5eu); return;
}

void fn_00507b5e(X86 *RECOMP_CTX c) {
    {   /* 00507b5e CALL 0x618a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x507b63u);
        recomp_call(c, 0x618a60u);
    }
    c->eip = 0x507b5eu; recomp_jump(c, 0x507b63u); return;
}

void fn_00507b63(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507b63 MOV ESI,EAX */
    c->eip = 0x507b63u; recomp_jump(c, 0x507b65u); return;
}

void fn_00507b65(X86 *RECOMP_CTX c) {
    c->eip = 0x507b65u; recomp_jump(c, 0x507b69u); return;  /* 00507b65 JMP 0x507b69 */
}

void fn_00507b67(X86 *RECOMP_CTX c) {
    {   /* 00507b67 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b67u; recomp_jump(c, 0x507b69u); return;
}

void fn_00507b69(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507b69 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507b69u; recomp_jump(c, 0x507b6bu); return;
}

void fn_00507b6b(X86 *RECOMP_CTX c) {
    {   /* 00507b6b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b6bu; recomp_jump(c, 0x507b6cu); return;
}

void fn_00507b6c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507b6c MOV ECX,ESI */
    c->eip = 0x507b6cu; recomp_jump(c, 0x507b6eu); return;
}

void fn_00507b6e(X86 *RECOMP_CTX c) {
    {   /* 00507b6e CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507b71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507b6eu; recomp_jump(c, 0x507b71u); return;
}

void fn_00507b71(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507b71 MOV EDI,EAX */
    c->eip = 0x507b71u; recomp_jump(c, 0x507b73u); return;
}

void fn_00507b73(X86 *RECOMP_CTX c) {
    {   /* 00507b73 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b73u; recomp_jump(c, 0x507b75u); return;
}

void fn_00507b75(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507b75u; recomp_jump(c, 0x507b7eu); return; }  /* 00507b75 JNE 0x507b7e */
    c->eip = 0x507b75u; recomp_jump(c, 0x507b77u); return;
}

void fn_00507b77(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507b77 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507b77u; recomp_jump(c, 0x507b79u); return;
}

void fn_00507b79(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507b79 MOV ECX,ESI */
    c->eip = 0x507b79u; recomp_jump(c, 0x507b7bu); return;
}

void fn_00507b7b(X86 *RECOMP_CTX c) {
    {   /* 00507b7b CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507b7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507b7bu; recomp_jump(c, 0x507b7eu); return;
}

void fn_00507b7e(X86 *RECOMP_CTX c) {
    {   /* 00507b7e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507b7eu; recomp_jump(c, 0x507b7fu); return;
}

void fn_00507b7f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507b7f MOV EAX,EDI */
    c->eip = 0x507b7fu; recomp_jump(c, 0x507b81u); return;
}

void fn_00507b81(X86 *RECOMP_CTX c) {
    {   /* 00507b81 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507b81u; recomp_jump(c, 0x507b82u); return;
}

void fn_00507b82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507b82 RET */
}

void fn_00507b83(X86 *RECOMP_CTX c) {
    {   /* 00507b83 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b83u; recomp_jump(c, 0x507b85u); return;
}

void fn_00507b85(X86 *RECOMP_CTX c) {
    {   /* 00507b85 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b85u; recomp_jump(c, 0x507b86u); return;
}

void fn_00507b86(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507b86 MOV EDI,ECX */
    c->eip = 0x507b86u; recomp_jump(c, 0x507b88u); return;
}

void fn_00507b88(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507b88u; recomp_jump(c, 0x507b8eu); return; }  /* 00507b88 JE 0x507b8e */
    c->eip = 0x507b88u; recomp_jump(c, 0x507b8au); return;
}

void fn_00507b8a(X86 *RECOMP_CTX c) {
    {   /* 00507b8a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b8au; recomp_jump(c, 0x507b8cu); return;
}

void fn_00507b8c(X86 *RECOMP_CTX c) {
    {   /* 00507b8c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507b8cu; recomp_jump(c, 0x507b8du); return;
}

void fn_00507b8d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507b8d RET */
}

void fn_00507b8e(X86 *RECOMP_CTX c) {
    {   /* 00507b8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b8eu; recomp_jump(c, 0x507b8fu); return;
}

void fn_00507b8f(X86 *RECOMP_CTX c) {
    {   /* 00507b8f PUSH 0x120 */
        uint32_t v_ = 0x120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507b8fu; recomp_jump(c, 0x507b94u); return;
}

void fn_00507b94(X86 *RECOMP_CTX c) {
    {   /* 00507b94 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507b99u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507b94u; recomp_jump(c, 0x507b99u); return;
}

void fn_00507b99(X86 *RECOMP_CTX c) {
    {   /* 00507b99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507b99u; recomp_jump(c, 0x507b9bu); return;
}

void fn_00507b9b(X86 *RECOMP_CTX c) {
    {   /* 00507b9b POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507b9bu; recomp_jump(c, 0x507b9cu); return;
}

void fn_00507b9c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507b9cu; recomp_jump(c, 0x507ba9u); return; }  /* 00507b9c JE 0x507ba9 */
    c->eip = 0x507b9cu; recomp_jump(c, 0x507b9eu); return;
}

void fn_00507b9e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507b9e MOV ECX,EAX */
    c->eip = 0x507b9eu; recomp_jump(c, 0x507ba0u); return;
}

void fn_00507ba0(X86 *RECOMP_CTX c) {
    {   /* 00507ba0 CALL 0x619250 */
        c->r[4] -= 4; wr32(c->r[4], 0x507ba5u);
        recomp_call(c, 0x619250u);
    }
    c->eip = 0x507ba0u; recomp_jump(c, 0x507ba5u); return;
}

void fn_00507ba5(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507ba5 MOV ESI,EAX */
    c->eip = 0x507ba5u; recomp_jump(c, 0x507ba7u); return;
}

void fn_00507ba7(X86 *RECOMP_CTX c) {
    c->eip = 0x507ba7u; recomp_jump(c, 0x507babu); return;  /* 00507ba7 JMP 0x507bab */
}

void fn_00507ba9(X86 *RECOMP_CTX c) {
    {   /* 00507ba9 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507ba9u; recomp_jump(c, 0x507babu); return;
}

void fn_00507bab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507bab MOV EAX,dword ptr [ESI] */
    c->eip = 0x507babu; recomp_jump(c, 0x507badu); return;
}

void fn_00507bad(X86 *RECOMP_CTX c) {
    {   /* 00507bad PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507badu; recomp_jump(c, 0x507baeu); return;
}

void fn_00507bae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507bae MOV ECX,ESI */
    c->eip = 0x507baeu; recomp_jump(c, 0x507bb0u); return;
}

void fn_00507bb0(X86 *RECOMP_CTX c) {
    {   /* 00507bb0 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507bb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507bb0u; recomp_jump(c, 0x507bb3u); return;
}

void fn_00507bb3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00507bb3 MOV EDI,EAX */
    c->eip = 0x507bb3u; recomp_jump(c, 0x507bb5u); return;
}

void fn_00507bb5(X86 *RECOMP_CTX c) {
    {   /* 00507bb5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507bb5u; recomp_jump(c, 0x507bb7u); return;
}

void fn_00507bb7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x507bb7u; recomp_jump(c, 0x507bc0u); return; }  /* 00507bb7 JNE 0x507bc0 */
    c->eip = 0x507bb7u; recomp_jump(c, 0x507bb9u); return;
}

void fn_00507bb9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507bb9 MOV EAX,dword ptr [ESI] */
    c->eip = 0x507bb9u; recomp_jump(c, 0x507bbbu); return;
}

void fn_00507bbb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507bbb MOV ECX,ESI */
    c->eip = 0x507bbbu; recomp_jump(c, 0x507bbdu); return;
}

void fn_00507bbd(X86 *RECOMP_CTX c) {
    {   /* 00507bbd CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x507bc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507bbdu; recomp_jump(c, 0x507bc0u); return;
}

void fn_00507bc0(X86 *RECOMP_CTX c) {
    {   /* 00507bc0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x507bc0u; recomp_jump(c, 0x507bc1u); return;
}

void fn_00507bc1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00507bc1 MOV EAX,EDI */
    c->eip = 0x507bc1u; recomp_jump(c, 0x507bc3u); return;
}

void fn_00507bc3(X86 *RECOMP_CTX c) {
    {   /* 00507bc3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507bc3u; recomp_jump(c, 0x507bc4u); return;
}

void fn_00507bc4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507bc4 RET */
}

void fn_00507bc5(X86 *RECOMP_CTX c) {
    {   /* 00507bc5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507bc5u; recomp_jump(c, 0x507bc7u); return;
}

void fn_00507bc7(X86 *RECOMP_CTX c) {
    {   /* 00507bc7 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507bc7u; recomp_jump(c, 0x507bc8u); return;
}

void fn_00507bc8(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 00507bc8 MOV EDI,ECX */
    c->eip = 0x507bc8u; recomp_jump(c, 0x507bcau); return;
}

void fn_00507bca(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507bcau; recomp_jump(c, 0x507bd0u); return; }  /* 00507bca JE 0x507bd0 */
    c->eip = 0x507bcau; recomp_jump(c, 0x507bccu); return;
}

void fn_00507bcc(X86 *RECOMP_CTX c) {
    {   /* 00507bcc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507bccu; recomp_jump(c, 0x507bceu); return;
}

void fn_00507bce(X86 *RECOMP_CTX c) {
    {   /* 00507bce POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x507bceu; recomp_jump(c, 0x507bcfu); return;
}

void fn_00507bcf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00507bcf RET */
}

void fn_00507bd0(X86 *RECOMP_CTX c) {
    {   /* 00507bd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507bd0u; recomp_jump(c, 0x507bd1u); return;
}

void fn_00507bd1(X86 *RECOMP_CTX c) {
    {   /* 00507bd1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507bd1u; recomp_jump(c, 0x507bd3u); return;
}

void fn_00507bd3(X86 *RECOMP_CTX c) {
    {   /* 00507bd3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x507bd8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x507bd3u; recomp_jump(c, 0x507bd8u); return;
}

void fn_00507bd8(X86 *RECOMP_CTX c) {
    {   /* 00507bd8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507bd8u; recomp_jump(c, 0x507bdau); return;
}

void fn_00507bda(X86 *RECOMP_CTX c) {
    {   /* 00507bda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x507bdau; recomp_jump(c, 0x507bdbu); return;
}

void fn_00507bdb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x507bdbu; recomp_jump(c, 0x507be8u); return; }  /* 00507bdb JE 0x507be8 */
    c->eip = 0x507bdbu; recomp_jump(c, 0x507bddu); return;
}

void fn_00507bdd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00507bdd MOV ECX,EAX */
    c->eip = 0x507bddu; recomp_jump(c, 0x507bdfu); return;
}

void fn_00507bdf(X86 *RECOMP_CTX c) {
    {   /* 00507bdf CALL 0x619840 */
        c->r[4] -= 4; wr32(c->r[4], 0x507be4u);
        recomp_call(c, 0x619840u);
    }
    c->eip = 0x507bdfu; recomp_jump(c, 0x507be4u); return;
}

void fn_00507be4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00507be4 MOV ESI,EAX */
    c->eip = 0x507be4u; recomp_jump(c, 0x507be6u); return;
}

void fn_00507be6(X86 *RECOMP_CTX c) {
    c->eip = 0x507be6u; recomp_jump(c, 0x507beau); return;  /* 00507be6 JMP 0x507bea */
}

void fn_00507be8(X86 *RECOMP_CTX c) {
    {   /* 00507be8 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x507be8u; recomp_jump(c, 0x507beau); return;
}

void fn_00507bea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00507bea MOV EAX,dword ptr [ESI] */
    c->eip = 0x507beau; recomp_jump(c, 0x507becu); return;
}

void fn_00507bec(X86 *RECOMP_CTX c) {
    {   /* 00507bec PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x507becu; recomp_jump(c, 0x507bedu); return;
}

void fn_00507bed(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00507bed MOV ECX,ESI */
    c->eip = 0x507bedu; recomp_jump(c, 0x507befu); return;
}

void fn_00507bef(X86 *RECOMP_CTX c) {
    {   /* 00507bef CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x507bf2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x507befu; recomp_jump(c, 0x507bf2u); return;
}
