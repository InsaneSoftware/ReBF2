#include "x86.h"
#include "intrinsics.h"
void fn_005a0e7a(X86 *RECOMP_CTX c) {
    {   /* 005a0e7a CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e7fu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e7au; recomp_jump(c, 0x5a0e7fu); return;
}

void fn_005a0e7f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x11u;  /* 005a0e7f MOV EDX,0x11 */
    c->eip = 0x5a0e7fu; recomp_jump(c, 0x5a0e84u); return;
}

void fn_005a0e84(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e84 MOV ECX,ESI */
    c->eip = 0x5a0e84u; recomp_jump(c, 0x5a0e86u); return;
}

void fn_005a0e86(X86 *RECOMP_CTX c) {
    {   /* 005a0e86 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e8bu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e86u; recomp_jump(c, 0x5a0e8bu); return;
}

void fn_005a0e8b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4u;  /* 005a0e8b MOV EDX,0x4 */
    c->eip = 0x5a0e8bu; recomp_jump(c, 0x5a0e90u); return;
}

void fn_005a0e90(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e90 MOV ECX,ESI */
    c->eip = 0x5a0e90u; recomp_jump(c, 0x5a0e92u); return;
}

void fn_005a0e92(X86 *RECOMP_CTX c) {
    {   /* 005a0e92 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0e97u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e92u; recomp_jump(c, 0x5a0e97u); return;
}

void fn_005a0e97(X86 *RECOMP_CTX c) {
    c->r[2] = 0x33u;  /* 005a0e97 MOV EDX,0x33 */
    c->eip = 0x5a0e97u; recomp_jump(c, 0x5a0e9cu); return;
}

void fn_005a0e9c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0e9c MOV ECX,ESI */
    c->eip = 0x5a0e9cu; recomp_jump(c, 0x5a0e9eu); return;
}

void fn_005a0e9e(X86 *RECOMP_CTX c) {
    {   /* 005a0e9e CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0ea3u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0e9eu; recomp_jump(c, 0x5a0ea3u); return;
}

void fn_005a0ea3(X86 *RECOMP_CTX c) {
    c->r[2] = 0x34u;  /* 005a0ea3 MOV EDX,0x34 */
    c->eip = 0x5a0ea3u; recomp_jump(c, 0x5a0ea8u); return;
}

void fn_005a0ea8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0ea8 MOV ECX,ESI */
    c->eip = 0x5a0ea8u; recomp_jump(c, 0x5a0eaau); return;
}

void fn_005a0eaa(X86 *RECOMP_CTX c) {
    {   /* 005a0eaa CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0eafu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0eaau; recomp_jump(c, 0x5a0eafu); return;
}

void fn_005a0eaf(X86 *RECOMP_CTX c) {
    c->r[2] = 0x35u;  /* 005a0eaf MOV EDX,0x35 */
    c->eip = 0x5a0eafu; recomp_jump(c, 0x5a0eb4u); return;
}

void fn_005a0eb4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0eb4 MOV ECX,ESI */
    c->eip = 0x5a0eb4u; recomp_jump(c, 0x5a0eb6u); return;
}

void fn_005a0eb6(X86 *RECOMP_CTX c) {
    {   /* 005a0eb6 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0ebbu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0eb6u; recomp_jump(c, 0x5a0ebbu); return;
}

void fn_005a0ebb(X86 *RECOMP_CTX c) {
    c->r[2] = 0x36u;  /* 005a0ebb MOV EDX,0x36 */
    c->eip = 0x5a0ebbu; recomp_jump(c, 0x5a0ec0u); return;
}

void fn_005a0ec0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0ec0 MOV ECX,ESI */
    c->eip = 0x5a0ec0u; recomp_jump(c, 0x5a0ec2u); return;
}

void fn_005a0ec2(X86 *RECOMP_CTX c) {
    {   /* 005a0ec2 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0ec7u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0ec2u; recomp_jump(c, 0x5a0ec7u); return;
}

void fn_005a0ec7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x37u;  /* 005a0ec7 MOV EDX,0x37 */
    c->eip = 0x5a0ec7u; recomp_jump(c, 0x5a0eccu); return;
}

void fn_005a0ecc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0ecc MOV ECX,ESI */
    c->eip = 0x5a0eccu; recomp_jump(c, 0x5a0eceu); return;
}

void fn_005a0ece(X86 *RECOMP_CTX c) {
    {   /* 005a0ece CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0ed3u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0eceu; recomp_jump(c, 0x5a0ed3u); return;
}

void fn_005a0ed3(X86 *RECOMP_CTX c) {
    c->r[2] = 0x38u;  /* 005a0ed3 MOV EDX,0x38 */
    c->eip = 0x5a0ed3u; recomp_jump(c, 0x5a0ed8u); return;
}

void fn_005a0ed8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0ed8 MOV ECX,ESI */
    c->eip = 0x5a0ed8u; recomp_jump(c, 0x5a0edau); return;
}

void fn_005a0eda(X86 *RECOMP_CTX c) {
    {   /* 005a0eda CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0edfu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0edau; recomp_jump(c, 0x5a0edfu); return;
}

void fn_005a0edf(X86 *RECOMP_CTX c) {
    c->r[2] = 0x39u;  /* 005a0edf MOV EDX,0x39 */
    c->eip = 0x5a0edfu; recomp_jump(c, 0x5a0ee4u); return;
}

void fn_005a0ee4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0ee4 MOV ECX,ESI */
    c->eip = 0x5a0ee4u; recomp_jump(c, 0x5a0ee6u); return;
}

void fn_005a0ee6(X86 *RECOMP_CTX c) {
    {   /* 005a0ee6 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0eebu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0ee6u; recomp_jump(c, 0x5a0eebu); return;
}

void fn_005a0eeb(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3au;  /* 005a0eeb MOV EDX,0x3a */
    c->eip = 0x5a0eebu; recomp_jump(c, 0x5a0ef0u); return;
}

void fn_005a0ef0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0ef0 MOV ECX,ESI */
    c->eip = 0x5a0ef0u; recomp_jump(c, 0x5a0ef2u); return;
}

void fn_005a0ef2(X86 *RECOMP_CTX c) {
    {   /* 005a0ef2 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0ef7u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0ef2u; recomp_jump(c, 0x5a0ef7u); return;
}

void fn_005a0ef7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3bu;  /* 005a0ef7 MOV EDX,0x3b */
    c->eip = 0x5a0ef7u; recomp_jump(c, 0x5a0efcu); return;
}

void fn_005a0efc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0efc MOV ECX,ESI */
    c->eip = 0x5a0efcu; recomp_jump(c, 0x5a0efeu); return;
}

void fn_005a0efe(X86 *RECOMP_CTX c) {
    {   /* 005a0efe CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f03u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0efeu; recomp_jump(c, 0x5a0f03u); return;
}

void fn_005a0f03(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3cu;  /* 005a0f03 MOV EDX,0x3c */
    c->eip = 0x5a0f03u; recomp_jump(c, 0x5a0f08u); return;
}

void fn_005a0f08(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f08 MOV ECX,ESI */
    c->eip = 0x5a0f08u; recomp_jump(c, 0x5a0f0au); return;
}

void fn_005a0f0a(X86 *RECOMP_CTX c) {
    {   /* 005a0f0a CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f0fu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f0au; recomp_jump(c, 0x5a0f0fu); return;
}

void fn_005a0f0f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3du;  /* 005a0f0f MOV EDX,0x3d */
    c->eip = 0x5a0f0fu; recomp_jump(c, 0x5a0f14u); return;
}

void fn_005a0f14(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f14 MOV ECX,ESI */
    c->eip = 0x5a0f14u; recomp_jump(c, 0x5a0f16u); return;
}

void fn_005a0f16(X86 *RECOMP_CTX c) {
    {   /* 005a0f16 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f1bu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f16u; recomp_jump(c, 0x5a0f1bu); return;
}

void fn_005a0f1b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3eu;  /* 005a0f1b MOV EDX,0x3e */
    c->eip = 0x5a0f1bu; recomp_jump(c, 0x5a0f20u); return;
}

void fn_005a0f20(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f20 MOV ECX,ESI */
    c->eip = 0x5a0f20u; recomp_jump(c, 0x5a0f22u); return;
}

void fn_005a0f22(X86 *RECOMP_CTX c) {
    {   /* 005a0f22 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f27u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f22u; recomp_jump(c, 0x5a0f27u); return;
}

void fn_005a0f27(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3fu;  /* 005a0f27 MOV EDX,0x3f */
    c->eip = 0x5a0f27u; recomp_jump(c, 0x5a0f2cu); return;
}

void fn_005a0f2c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f2c MOV ECX,ESI */
    c->eip = 0x5a0f2cu; recomp_jump(c, 0x5a0f2eu); return;
}

void fn_005a0f2e(X86 *RECOMP_CTX c) {
    {   /* 005a0f2e CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f33u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f2eu; recomp_jump(c, 0x5a0f33u); return;
}

void fn_005a0f33(X86 *RECOMP_CTX c) {
    c->r[2] = 0x40u;  /* 005a0f33 MOV EDX,0x40 */
    c->eip = 0x5a0f33u; recomp_jump(c, 0x5a0f38u); return;
}

void fn_005a0f38(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f38 MOV ECX,ESI */
    c->eip = 0x5a0f38u; recomp_jump(c, 0x5a0f3au); return;
}

void fn_005a0f3a(X86 *RECOMP_CTX c) {
    {   /* 005a0f3a CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f3fu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f3au; recomp_jump(c, 0x5a0f3fu); return;
}

void fn_005a0f3f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x41u;  /* 005a0f3f MOV EDX,0x41 */
    c->eip = 0x5a0f3fu; recomp_jump(c, 0x5a0f44u); return;
}

void fn_005a0f44(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f44 MOV ECX,ESI */
    c->eip = 0x5a0f44u; recomp_jump(c, 0x5a0f46u); return;
}

void fn_005a0f46(X86 *RECOMP_CTX c) {
    {   /* 005a0f46 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f4bu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f46u; recomp_jump(c, 0x5a0f4bu); return;
}

void fn_005a0f4b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4cu;  /* 005a0f4b MOV EDX,0x4c */
    c->eip = 0x5a0f4bu; recomp_jump(c, 0x5a0f50u); return;
}

void fn_005a0f50(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f50 MOV ECX,ESI */
    c->eip = 0x5a0f50u; recomp_jump(c, 0x5a0f52u); return;
}

void fn_005a0f52(X86 *RECOMP_CTX c) {
    {   /* 005a0f52 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f57u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f52u; recomp_jump(c, 0x5a0f57u); return;
}

void fn_005a0f57(X86 *RECOMP_CTX c) {
    c->r[2] = 0x42u;  /* 005a0f57 MOV EDX,0x42 */
    c->eip = 0x5a0f57u; recomp_jump(c, 0x5a0f5cu); return;
}

void fn_005a0f5c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f5c MOV ECX,ESI */
    c->eip = 0x5a0f5cu; recomp_jump(c, 0x5a0f5eu); return;
}

void fn_005a0f5e(X86 *RECOMP_CTX c) {
    {   /* 005a0f5e CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f63u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f5eu; recomp_jump(c, 0x5a0f63u); return;
}

void fn_005a0f63(X86 *RECOMP_CTX c) {
    c->r[2] = 0x43u;  /* 005a0f63 MOV EDX,0x43 */
    c->eip = 0x5a0f63u; recomp_jump(c, 0x5a0f68u); return;
}

void fn_005a0f68(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f68 MOV ECX,ESI */
    c->eip = 0x5a0f68u; recomp_jump(c, 0x5a0f6au); return;
}

void fn_005a0f6a(X86 *RECOMP_CTX c) {
    {   /* 005a0f6a CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f6fu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f6au; recomp_jump(c, 0x5a0f6fu); return;
}

void fn_005a0f6f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x44u;  /* 005a0f6f MOV EDX,0x44 */
    c->eip = 0x5a0f6fu; recomp_jump(c, 0x5a0f74u); return;
}

void fn_005a0f74(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f74 MOV ECX,ESI */
    c->eip = 0x5a0f74u; recomp_jump(c, 0x5a0f76u); return;
}

void fn_005a0f76(X86 *RECOMP_CTX c) {
    {   /* 005a0f76 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f7bu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f76u; recomp_jump(c, 0x5a0f7bu); return;
}

void fn_005a0f7b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x45u;  /* 005a0f7b MOV EDX,0x45 */
    c->eip = 0x5a0f7bu; recomp_jump(c, 0x5a0f80u); return;
}

void fn_005a0f80(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f80 MOV ECX,ESI */
    c->eip = 0x5a0f80u; recomp_jump(c, 0x5a0f82u); return;
}

void fn_005a0f82(X86 *RECOMP_CTX c) {
    {   /* 005a0f82 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f87u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f82u; recomp_jump(c, 0x5a0f87u); return;
}

void fn_005a0f87(X86 *RECOMP_CTX c) {
    c->r[2] = 0x46u;  /* 005a0f87 MOV EDX,0x46 */
    c->eip = 0x5a0f87u; recomp_jump(c, 0x5a0f8cu); return;
}

void fn_005a0f8c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f8c MOV ECX,ESI */
    c->eip = 0x5a0f8cu; recomp_jump(c, 0x5a0f8eu); return;
}

void fn_005a0f8e(X86 *RECOMP_CTX c) {
    {   /* 005a0f8e CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f93u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f8eu; recomp_jump(c, 0x5a0f93u); return;
}

void fn_005a0f93(X86 *RECOMP_CTX c) {
    c->r[2] = 0x47u;  /* 005a0f93 MOV EDX,0x47 */
    c->eip = 0x5a0f93u; recomp_jump(c, 0x5a0f98u); return;
}

void fn_005a0f98(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0f98 MOV ECX,ESI */
    c->eip = 0x5a0f98u; recomp_jump(c, 0x5a0f9au); return;
}

void fn_005a0f9a(X86 *RECOMP_CTX c) {
    {   /* 005a0f9a CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0f9fu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0f9au; recomp_jump(c, 0x5a0f9fu); return;
}

void fn_005a0f9f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x48u;  /* 005a0f9f MOV EDX,0x48 */
    c->eip = 0x5a0f9fu; recomp_jump(c, 0x5a0fa4u); return;
}

void fn_005a0fa4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0fa4 MOV ECX,ESI */
    c->eip = 0x5a0fa4u; recomp_jump(c, 0x5a0fa6u); return;
}

void fn_005a0fa6(X86 *RECOMP_CTX c) {
    {   /* 005a0fa6 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0fabu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0fa6u; recomp_jump(c, 0x5a0fabu); return;
}

void fn_005a0fab(X86 *RECOMP_CTX c) {
    c->r[2] = 0x49u;  /* 005a0fab MOV EDX,0x49 */
    c->eip = 0x5a0fabu; recomp_jump(c, 0x5a0fb0u); return;
}

void fn_005a0fb0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0fb0 MOV ECX,ESI */
    c->eip = 0x5a0fb0u; recomp_jump(c, 0x5a0fb2u); return;
}

void fn_005a0fb2(X86 *RECOMP_CTX c) {
    {   /* 005a0fb2 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0fb7u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0fb2u; recomp_jump(c, 0x5a0fb7u); return;
}

void fn_005a0fb7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4au;  /* 005a0fb7 MOV EDX,0x4a */
    c->eip = 0x5a0fb7u; recomp_jump(c, 0x5a0fbcu); return;
}

void fn_005a0fbc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0fbc MOV ECX,ESI */
    c->eip = 0x5a0fbcu; recomp_jump(c, 0x5a0fbeu); return;
}

void fn_005a0fbe(X86 *RECOMP_CTX c) {
    {   /* 005a0fbe CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0fc3u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0fbeu; recomp_jump(c, 0x5a0fc3u); return;
}

void fn_005a0fc3(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4bu;  /* 005a0fc3 MOV EDX,0x4b */
    c->eip = 0x5a0fc3u; recomp_jump(c, 0x5a0fc8u); return;
}

void fn_005a0fc8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0fc8 MOV ECX,ESI */
    c->eip = 0x5a0fc8u; recomp_jump(c, 0x5a0fcau); return;
}

void fn_005a0fca(X86 *RECOMP_CTX c) {
    {   /* 005a0fca CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0fcfu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0fcau; recomp_jump(c, 0x5a0fcfu); return;
}

void fn_005a0fcf(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4du;  /* 005a0fcf MOV EDX,0x4d */
    c->eip = 0x5a0fcfu; recomp_jump(c, 0x5a0fd4u); return;
}

void fn_005a0fd4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0fd4 MOV ECX,ESI */
    c->eip = 0x5a0fd4u; recomp_jump(c, 0x5a0fd6u); return;
}

void fn_005a0fd6(X86 *RECOMP_CTX c) {
    {   /* 005a0fd6 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0fdbu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0fd6u; recomp_jump(c, 0x5a0fdbu); return;
}

void fn_005a0fdb(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4eu;  /* 005a0fdb MOV EDX,0x4e */
    c->eip = 0x5a0fdbu; recomp_jump(c, 0x5a0fe0u); return;
}

void fn_005a0fe0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0fe0 MOV ECX,ESI */
    c->eip = 0x5a0fe0u; recomp_jump(c, 0x5a0fe2u); return;
}

void fn_005a0fe2(X86 *RECOMP_CTX c) {
    {   /* 005a0fe2 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0fe7u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0fe2u; recomp_jump(c, 0x5a0fe7u); return;
}

void fn_005a0fe7(X86 *RECOMP_CTX c) {
    c->r[2] = 0x4fu;  /* 005a0fe7 MOV EDX,0x4f */
    c->eip = 0x5a0fe7u; recomp_jump(c, 0x5a0fecu); return;
}

void fn_005a0fec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0fec MOV ECX,ESI */
    c->eip = 0x5a0fecu; recomp_jump(c, 0x5a0feeu); return;
}

void fn_005a0fee(X86 *RECOMP_CTX c) {
    {   /* 005a0fee CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0ff3u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0feeu; recomp_jump(c, 0x5a0ff3u); return;
}

void fn_005a0ff3(X86 *RECOMP_CTX c) {
    c->r[2] = 0x50u;  /* 005a0ff3 MOV EDX,0x50 */
    c->eip = 0x5a0ff3u; recomp_jump(c, 0x5a0ff8u); return;
}

void fn_005a0ff8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a0ff8 MOV ECX,ESI */
    c->eip = 0x5a0ff8u; recomp_jump(c, 0x5a0ffau); return;
}

void fn_005a0ffa(X86 *RECOMP_CTX c) {
    {   /* 005a0ffa CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a0fffu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a0ffau; recomp_jump(c, 0x5a0fffu); return;
}

void fn_005a0fff(X86 *RECOMP_CTX c) {
    c->r[2] = 0x51u;  /* 005a0fff MOV EDX,0x51 */
    c->eip = 0x5a0fffu; recomp_jump(c, 0x5a1004u); return;
}

void fn_005a1004(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a1004 MOV ECX,ESI */
    c->eip = 0x5a1004u; recomp_jump(c, 0x5a1006u); return;
}

void fn_005a1006(X86 *RECOMP_CTX c) {
    {   /* 005a1006 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a100bu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a1006u; recomp_jump(c, 0x5a100bu); return;
}

void fn_005a100b(X86 *RECOMP_CTX c) {
    c->r[2] = 0x52u;  /* 005a100b MOV EDX,0x52 */
    c->eip = 0x5a100bu; recomp_jump(c, 0x5a1010u); return;
}

void fn_005a1010(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a1010 MOV ECX,ESI */
    c->eip = 0x5a1010u; recomp_jump(c, 0x5a1012u); return;
}

void fn_005a1012(X86 *RECOMP_CTX c) {
    {   /* 005a1012 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1017u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a1012u; recomp_jump(c, 0x5a1017u); return;
}

void fn_005a1017(X86 *RECOMP_CTX c) {
    {   /* 005a1017 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a1017u; recomp_jump(c, 0x5a1018u); return;
}

void fn_005a1018(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a1018 RET 0x4 */
}

void fn_005a101b(X86 *RECOMP_CTX c) {
    {   /* 005a101b CMP ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a101bu; recomp_jump(c, 0x5a101eu); return;
}

void fn_005a101e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a101eu; recomp_jump(c, 0x5a1084u); return; }  /* 005a101e JNE 0x5a1084 */
    c->eip = 0x5a101eu; recomp_jump(c, 0x5a1020u); return;
}

void fn_005a1020(X86 *RECOMP_CTX c) {
    c->r[2] = 0x15u;  /* 005a1020 MOV EDX,0x15 */
    c->eip = 0x5a1020u; recomp_jump(c, 0x5a1025u); return;
}

void fn_005a1025(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a1025 MOV ECX,ESI */
    c->eip = 0x5a1025u; recomp_jump(c, 0x5a1027u); return;
}

void fn_005a1027(X86 *RECOMP_CTX c) {
    {   /* 005a1027 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a102cu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a1027u; recomp_jump(c, 0x5a102cu); return;
}

void fn_005a102c(X86 *RECOMP_CTX c) {
    c->r[2] = 0x16u;  /* 005a102c MOV EDX,0x16 */
    c->eip = 0x5a102cu; recomp_jump(c, 0x5a1031u); return;
}

void fn_005a1031(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a1031 MOV ECX,ESI */
    c->eip = 0x5a1031u; recomp_jump(c, 0x5a1033u); return;
}

void fn_005a1033(X86 *RECOMP_CTX c) {
    {   /* 005a1033 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1038u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a1033u; recomp_jump(c, 0x5a1038u); return;
}

void fn_005a1038(X86 *RECOMP_CTX c) {
    c->r[2] = 0x18u;  /* 005a1038 MOV EDX,0x18 */
    c->eip = 0x5a1038u; recomp_jump(c, 0x5a103du); return;
}

void fn_005a103d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a103d MOV ECX,ESI */
    c->eip = 0x5a103du; recomp_jump(c, 0x5a103fu); return;
}

void fn_005a103f(X86 *RECOMP_CTX c) {
    {   /* 005a103f CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1044u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a103fu; recomp_jump(c, 0x5a1044u); return;
}

void fn_005a1044(X86 *RECOMP_CTX c) {
    c->r[2] = 0x19u;  /* 005a1044 MOV EDX,0x19 */
    c->eip = 0x5a1044u; recomp_jump(c, 0x5a1049u); return;
}

void fn_005a1049(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a1049 MOV ECX,ESI */
    c->eip = 0x5a1049u; recomp_jump(c, 0x5a104bu); return;
}

void fn_005a104b(X86 *RECOMP_CTX c) {
    {   /* 005a104b CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1050u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a104bu; recomp_jump(c, 0x5a1050u); return;
}

void fn_005a1050(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1au;  /* 005a1050 MOV EDX,0x1a */
    c->eip = 0x5a1050u; recomp_jump(c, 0x5a1055u); return;
}

void fn_005a1055(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a1055 MOV ECX,ESI */
    c->eip = 0x5a1055u; recomp_jump(c, 0x5a1057u); return;
}

void fn_005a1057(X86 *RECOMP_CTX c) {
    {   /* 005a1057 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a105cu);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a1057u; recomp_jump(c, 0x5a105cu); return;
}

void fn_005a105c(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1bu;  /* 005a105c MOV EDX,0x1b */
    c->eip = 0x5a105cu; recomp_jump(c, 0x5a1061u); return;
}

void fn_005a1061(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a1061 MOV ECX,ESI */
    c->eip = 0x5a1061u; recomp_jump(c, 0x5a1063u); return;
}

void fn_005a1063(X86 *RECOMP_CTX c) {
    {   /* 005a1063 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1068u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a1063u; recomp_jump(c, 0x5a1068u); return;
}

void fn_005a1068(X86 *RECOMP_CTX c) {
    c->r[2] = 0x17u;  /* 005a1068 MOV EDX,0x17 */
    c->eip = 0x5a1068u; recomp_jump(c, 0x5a106du); return;
}

void fn_005a106d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a106d MOV ECX,ESI */
    c->eip = 0x5a106du; recomp_jump(c, 0x5a106fu); return;
}

void fn_005a106f(X86 *RECOMP_CTX c) {
    {   /* 005a106f CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1074u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a106fu; recomp_jump(c, 0x5a1074u); return;
}

void fn_005a1074(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1eu;  /* 005a1074 MOV EDX,0x1e */
    c->eip = 0x5a1074u; recomp_jump(c, 0x5a1079u); return;
}

void fn_005a1079(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a1079 MOV ECX,ESI */
    c->eip = 0x5a1079u; recomp_jump(c, 0x5a107bu); return;
}

void fn_005a107b(X86 *RECOMP_CTX c) {
    {   /* 005a107b CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1080u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a107bu; recomp_jump(c, 0x5a1080u); return;
}

void fn_005a1080(X86 *RECOMP_CTX c) {
    {   /* 005a1080 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a1080u; recomp_jump(c, 0x5a1081u); return;
}

void fn_005a1081(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a1081 RET 0x4 */
}

void fn_005a1084(X86 *RECOMP_CTX c) {
    {   /* 005a1084 CMP ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a1084u; recomp_jump(c, 0x5a1087u); return;
}

void fn_005a1087(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a1087u; recomp_jump(c, 0x5a10a1u); return; }  /* 005a1087 JNE 0x5a10a1 */
    c->eip = 0x5a1087u; recomp_jump(c, 0x5a1089u); return;
}

void fn_005a1089(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1cu;  /* 005a1089 MOV EDX,0x1c */
    c->eip = 0x5a1089u; recomp_jump(c, 0x5a108eu); return;
}

void fn_005a108e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a108e MOV ECX,ESI */
    c->eip = 0x5a108eu; recomp_jump(c, 0x5a1090u); return;
}

void fn_005a1090(X86 *RECOMP_CTX c) {
    {   /* 005a1090 CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1095u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a1090u; recomp_jump(c, 0x5a1095u); return;
}

void fn_005a1095(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1du;  /* 005a1095 MOV EDX,0x1d */
    c->eip = 0x5a1095u; recomp_jump(c, 0x5a109au); return;
}

void fn_005a109a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005a109a MOV ECX,ESI */
    c->eip = 0x5a109au; recomp_jump(c, 0x5a109cu); return;
}

void fn_005a109c(X86 *RECOMP_CTX c) {
    {   /* 005a109c CALL 0x669e80 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a10a1u);
        recomp_call(c, 0x669e80u);
    }
    c->eip = 0x5a109cu; recomp_jump(c, 0x5a10a1u); return;
}

void fn_005a10a1(X86 *RECOMP_CTX c) {
    {   /* 005a10a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a10a1u; recomp_jump(c, 0x5a10a2u); return;
}

void fn_005a10a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a10a2 RET 0x4 */
}

void fn_005a10b0(X86 *RECOMP_CTX c) {
    {   /* 005a10b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a10b0u; recomp_jump(c, 0x5a10b1u); return;
}

void fn_005a10b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005a10b1 MOV EBP,ESP */
    c->eip = 0x5a10b1u; recomp_jump(c, 0x5a10b3u); return;
}

void fn_005a10b3(X86 *RECOMP_CTX c) {
    {   /* 005a10b3 SUB ESP,0x1c */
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
    c->eip = 0x5a10b3u; recomp_jump(c, 0x5a10b6u); return;
}

void fn_005a10b6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 005a10b6 MOV EAX,ECX */
    c->eip = 0x5a10b6u; recomp_jump(c, 0x5a10b8u); return;
}

void fn_005a10b8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x977ab4u);  /* 005a10b8 MOV ECX,dword ptr [0x977ab4] */
    c->eip = 0x5a10b8u; recomp_jump(c, 0x5a10beu); return;
}

void fn_005a10be(X86 *RECOMP_CTX c) {
    {   /* 005a10be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a10beu; recomp_jump(c, 0x5a10bfu); return;
}

void fn_005a10bf(X86 *RECOMP_CTX c) {
    {   /* 005a10bf ADD EAX,-0x1 */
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
    c->eip = 0x5a10bfu; recomp_jump(c, 0x5a10c2u); return;
}

void fn_005a10c2(X86 *RECOMP_CTX c) {
    {   /* 005a10c2 CMP EAX,0x51 */
        uint32_t a_ = c->r[0], b_ = 0x51u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a10c2u; recomp_jump(c, 0x5a10c5u); return;
}

void fn_005a10c5(X86 *RECOMP_CTX c) {
    {   /* 005a10c5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a10c5u; recomp_jump(c, 0x5a10c6u); return;
}

void fn_005a10c6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 005a10c6 MOV EDI,EDX */
    c->eip = 0x5a10c6u; recomp_jump(c, 0x5a10c8u); return;
}

void fn_005a10c8(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x5a10c8u; recomp_jump(c, 0x5a12f5u); return; }  /* 005a10c8 JA 0x5a12f5 */
    c->eip = 0x5a10c8u; recomp_jump(c, 0x5a10ceu); return;
}

void fn_005a10ce(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0x5a13c4u)));  /* 005a10ce MOVZX EAX,byte ptr [EAX + 0x5a13c4] */
    c->eip = 0x5a10ceu; recomp_jump(c, 0x5a10d5u); return;
}

void fn_005a10d5(X86 *RECOMP_CTX c) {
    {   /* 005a10d5 JMP dword ptr [EAX*0x4 + 0x5a130c] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x5a130cu));
        switch (t_) {
        case 0x5a10dcu: recomp_jump(c,0x005a10dcu); return;
        case 0x5a10e7u: recomp_jump(c,0x005a10e7u); return;
        case 0x5a1126u: recomp_jump(c,0x005a1126u); return;
        case 0x5a112du: recomp_jump(c,0x005a112du); return;
        case 0x5a1139u: recomp_jump(c,0x005a1139u); return;
        case 0x5a1140u: recomp_jump(c,0x005a1140u); return;
        case 0x5a114cu: recomp_jump(c,0x005a114cu); return;
        case 0x5a1153u: recomp_jump(c,0x005a1153u); return;
        case 0x5a115fu: recomp_jump(c,0x005a115fu); return;
        case 0x5a1166u: recomp_jump(c,0x005a1166u); return;
        case 0x5a1172u: recomp_jump(c,0x005a1172u); return;
        case 0x5a1179u: recomp_jump(c,0x005a1179u); return;
        case 0x5a1185u: recomp_jump(c,0x005a1185u); return;
        case 0x5a118cu: recomp_jump(c,0x005a118cu); return;
        case 0x5a1198u: recomp_jump(c,0x005a1198u); return;
        case 0x5a119fu: recomp_jump(c,0x005a119fu); return;
        case 0x5a11abu: recomp_jump(c,0x005a11abu); return;
        case 0x5a11b2u: recomp_jump(c,0x005a11b2u); return;
        case 0x5a11beu: recomp_jump(c,0x005a11beu); return;
        case 0x5a11c5u: recomp_jump(c,0x005a11c5u); return;
        case 0x5a11d1u: recomp_jump(c,0x005a11d1u); return;
        case 0x5a11d8u: recomp_jump(c,0x005a11d8u); return;
        case 0x5a11e4u: recomp_jump(c,0x005a11e4u); return;
        case 0x5a11ebu: recomp_jump(c,0x005a11ebu); return;
        case 0x5a11f7u: recomp_jump(c,0x005a11f7u); return;
        case 0x5a11feu: recomp_jump(c,0x005a11feu); return;
        case 0x5a120au: recomp_jump(c,0x005a120au); return;
        case 0x5a1211u: recomp_jump(c,0x005a1211u); return;
        case 0x5a121du: recomp_jump(c,0x005a121du); return;
        case 0x5a1224u: recomp_jump(c,0x005a1224u); return;
        case 0x5a1230u: recomp_jump(c,0x005a1230u); return;
        case 0x5a1237u: recomp_jump(c,0x005a1237u); return;
        case 0x5a1243u: recomp_jump(c,0x005a1243u); return;
        case 0x5a124au: recomp_jump(c,0x005a124au); return;
        case 0x5a1256u: recomp_jump(c,0x005a1256u); return;
        case 0x5a125au: recomp_jump(c,0x005a125au); return;
        case 0x5a1263u: recomp_jump(c,0x005a1263u); return;
        case 0x5a1267u: recomp_jump(c,0x005a1267u); return;
        case 0x5a1270u: recomp_jump(c,0x005a1270u); return;
        case 0x5a12b4u: recomp_jump(c,0x005a12b4u); return;
        case 0x5a12bdu: recomp_jump(c,0x005a12bdu); return;
        case 0x5a12c1u: recomp_jump(c,0x005a12c1u); return;
        case 0x5a12cau: recomp_jump(c,0x005a12cau); return;
        case 0x5a12ceu: recomp_jump(c,0x005a12ceu); return;
        case 0x5a12d7u: recomp_jump(c,0x005a12d7u); return;
        case 0x5a12f5u: recomp_jump(c,0x005a12f5u); return;
        default: c->eip = 0x5a10d5u; recomp_jump(c, t_); return;
        }
    }
}

void fn_005a10dc(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x972c6cu);  /* 005a10dc MOV ESI,dword ptr [0x972c6c] */
    c->eip = 0x5a10dcu; recomp_jump(c, 0x5a10e2u); return;
}

void fn_005a10e2(X86 *RECOMP_CTX c) {
    c->eip = 0x5a10e2u; recomp_jump(c, 0x5a12e0u); return;  /* 005a10e2 JMP 0x5a12e0 */
}

void fn_005a10e7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99ef80u);  /* 005a10e7 MOV ECX,dword ptr [0x99ef80] */
    c->eip = 0x5a10e7u; recomp_jump(c, 0x5a10edu); return;
}

void fn_005a10ed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a10ed MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a10edu; recomp_jump(c, 0x5a10efu); return;
}

void fn_005a10ef(X86 *RECOMP_CTX c) {
    {   /* 005a10ef CALL dword ptr [EDX + 0x158] */
        uint32_t t_ = rd32((c->r[2] + 0x158u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a10f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a10efu; recomp_jump(c, 0x5a10f5u); return;
}

void fn_005a10f5(X86 *RECOMP_CTX c) {
    {   /* 005a10f5 CMP EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a10f5u; recomp_jump(c, 0x5a10f8u); return;
}

void fn_005a10f8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a10f8u; recomp_jump(c, 0x5a1110u); return; }  /* 005a10f8 JNE 0x5a1110 */
    c->eip = 0x5a10f8u; recomp_jump(c, 0x5a10fau); return;
}

void fn_005a10fa(X86 *RECOMP_CTX c) {
    c->r[6] = 0x8e6f70u;  /* 005a10fa MOV ESI,0x8e6f70 */
    c->eip = 0x5a10fau; recomp_jump(c, 0x5a10ffu); return;
}

void fn_005a10ff(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 005a10ff MOV EDX,ESI */
    c->eip = 0x5a10ffu; recomp_jump(c, 0x5a1101u); return;
}

void fn_005a1101(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005a1101 MOV ECX,EDI */
    c->eip = 0x5a1101u; recomp_jump(c, 0x5a1103u); return;
}

void fn_005a1103(X86 *RECOMP_CTX c) {
    {   /* 005a1103 CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1108u);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x5a1103u; recomp_jump(c, 0x5a1108u); return;
}

void fn_005a1108(X86 *RECOMP_CTX c) {
    {   /* 005a1108 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5a1108u; recomp_jump(c, 0x5a1109u); return;
}

void fn_005a1109(X86 *RECOMP_CTX c) {
    {   /* 005a1109 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a1109u; recomp_jump(c, 0x5a110au); return;
}

void fn_005a110a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005a110a MOV ESP,EBP */
    c->eip = 0x5a110au; recomp_jump(c, 0x5a110cu); return;
}

void fn_005a110c(X86 *RECOMP_CTX c) {
    {   /* 005a110c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a110cu; recomp_jump(c, 0x5a110du); return;
}

void fn_005a110d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a110d RET 0x4 */
}

void fn_005a1110(X86 *RECOMP_CTX c) {
    c->r[6] = 0x8e6f64u;  /* 005a1110 MOV ESI,0x8e6f64 */
    c->eip = 0x5a1110u; recomp_jump(c, 0x5a1115u); return;
}

void fn_005a1115(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 005a1115 MOV EDX,ESI */
    c->eip = 0x5a1115u; recomp_jump(c, 0x5a1117u); return;
}

void fn_005a1117(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005a1117 MOV ECX,EDI */
    c->eip = 0x5a1117u; recomp_jump(c, 0x5a1119u); return;
}

void fn_005a1119(X86 *RECOMP_CTX c) {
    {   /* 005a1119 CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a111eu);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x5a1119u; recomp_jump(c, 0x5a111eu); return;
}

void fn_005a111e(X86 *RECOMP_CTX c) {
    {   /* 005a111e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5a111eu; recomp_jump(c, 0x5a111fu); return;
}

void fn_005a111f(X86 *RECOMP_CTX c) {
    {   /* 005a111f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a111fu; recomp_jump(c, 0x5a1120u); return;
}

void fn_005a1120(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005a1120 MOV ESP,EBP */
    c->eip = 0x5a1120u; recomp_jump(c, 0x5a1122u); return;
}

void fn_005a1122(X86 *RECOMP_CTX c) {
    {   /* 005a1122 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a1122u; recomp_jump(c, 0x5a1123u); return;
}

void fn_005a1123(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a1123 RET 0x4 */
}

void fn_005a1126(X86 *RECOMP_CTX c) {
    {   /* 005a1126 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1126u; recomp_jump(c, 0x5a1128u); return;
}

void fn_005a1128(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1128u; recomp_jump(c, 0x5a12d9u); return;  /* 005a1128 JMP 0x5a12d9 */
}

void fn_005a112d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a112d MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a112du; recomp_jump(c, 0x5a112fu); return;
}

void fn_005a112f(X86 *RECOMP_CTX c) {
    {   /* 005a112f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a112fu; recomp_jump(c, 0x5a1131u); return;
}

void fn_005a1131(X86 *RECOMP_CTX c) {
    {   /* 005a1131 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1134u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1131u; recomp_jump(c, 0x5a1134u); return;
}

void fn_005a1134(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1134u; recomp_jump(c, 0x5a12deu); return;  /* 005a1134 JMP 0x5a12de */
}

void fn_005a1139(X86 *RECOMP_CTX c) {
    {   /* 005a1139 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1139u; recomp_jump(c, 0x5a113bu); return;
}

void fn_005a113b(X86 *RECOMP_CTX c) {
    c->eip = 0x5a113bu; recomp_jump(c, 0x5a12d9u); return;  /* 005a113b JMP 0x5a12d9 */
}

void fn_005a1140(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1140 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1140u; recomp_jump(c, 0x5a1142u); return;
}

void fn_005a1142(X86 *RECOMP_CTX c) {
    {   /* 005a1142 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1142u; recomp_jump(c, 0x5a1144u); return;
}

void fn_005a1144(X86 *RECOMP_CTX c) {
    {   /* 005a1144 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1147u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1144u; recomp_jump(c, 0x5a1147u); return;
}

void fn_005a1147(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1147u; recomp_jump(c, 0x5a12deu); return;  /* 005a1147 JMP 0x5a12de */
}

void fn_005a114c(X86 *RECOMP_CTX c) {
    {   /* 005a114c PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a114cu; recomp_jump(c, 0x5a114eu); return;
}

void fn_005a114e(X86 *RECOMP_CTX c) {
    c->eip = 0x5a114eu; recomp_jump(c, 0x5a12d9u); return;  /* 005a114e JMP 0x5a12d9 */
}

void fn_005a1153(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1153 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1153u; recomp_jump(c, 0x5a1155u); return;
}

void fn_005a1155(X86 *RECOMP_CTX c) {
    {   /* 005a1155 PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1155u; recomp_jump(c, 0x5a1157u); return;
}

void fn_005a1157(X86 *RECOMP_CTX c) {
    {   /* 005a1157 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a115au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1157u; recomp_jump(c, 0x5a115au); return;
}

void fn_005a115a(X86 *RECOMP_CTX c) {
    c->eip = 0x5a115au; recomp_jump(c, 0x5a12deu); return;  /* 005a115a JMP 0x5a12de */
}

void fn_005a115f(X86 *RECOMP_CTX c) {
    {   /* 005a115f PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a115fu; recomp_jump(c, 0x5a1161u); return;
}

void fn_005a1161(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1161u; recomp_jump(c, 0x5a12d9u); return;  /* 005a1161 JMP 0x5a12d9 */
}

void fn_005a1166(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1166 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1166u; recomp_jump(c, 0x5a1168u); return;
}

void fn_005a1168(X86 *RECOMP_CTX c) {
    {   /* 005a1168 PUSH 0xd */
        uint32_t v_ = 0xdu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1168u; recomp_jump(c, 0x5a116au); return;
}

void fn_005a116a(X86 *RECOMP_CTX c) {
    {   /* 005a116a CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a116du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a116au; recomp_jump(c, 0x5a116du); return;
}

void fn_005a116d(X86 *RECOMP_CTX c) {
    c->eip = 0x5a116du; recomp_jump(c, 0x5a12deu); return;  /* 005a116d JMP 0x5a12de */
}

void fn_005a1172(X86 *RECOMP_CTX c) {
    {   /* 005a1172 PUSH 0xb */
        uint32_t v_ = 0xbu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1172u; recomp_jump(c, 0x5a1174u); return;
}

void fn_005a1174(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1174u; recomp_jump(c, 0x5a12d9u); return;  /* 005a1174 JMP 0x5a12d9 */
}

void fn_005a1179(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1179 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1179u; recomp_jump(c, 0x5a117bu); return;
}

void fn_005a117b(X86 *RECOMP_CTX c) {
    {   /* 005a117b PUSH 0x9 */
        uint32_t v_ = 0x9u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a117bu; recomp_jump(c, 0x5a117du); return;
}

void fn_005a117d(X86 *RECOMP_CTX c) {
    {   /* 005a117d CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1180u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a117du; recomp_jump(c, 0x5a1180u); return;
}

void fn_005a1180(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1180u; recomp_jump(c, 0x5a12deu); return;  /* 005a1180 JMP 0x5a12de */
}

void fn_005a1185(X86 *RECOMP_CTX c) {
    {   /* 005a1185 PUSH 0x23 */
        uint32_t v_ = 0x23u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1185u; recomp_jump(c, 0x5a1187u); return;
}

void fn_005a1187(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1187u; recomp_jump(c, 0x5a12d9u); return;  /* 005a1187 JMP 0x5a12d9 */
}

void fn_005a118c(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a118c MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a118cu; recomp_jump(c, 0x5a118eu); return;
}

void fn_005a118e(X86 *RECOMP_CTX c) {
    {   /* 005a118e PUSH 0xf */
        uint32_t v_ = 0xfu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a118eu; recomp_jump(c, 0x5a1190u); return;
}

void fn_005a1190(X86 *RECOMP_CTX c) {
    {   /* 005a1190 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1193u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1190u; recomp_jump(c, 0x5a1193u); return;
}

void fn_005a1193(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1193u; recomp_jump(c, 0x5a12deu); return;  /* 005a1193 JMP 0x5a12de */
}

void fn_005a1198(X86 *RECOMP_CTX c) {
    {   /* 005a1198 PUSH 0xe */
        uint32_t v_ = 0xeu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1198u; recomp_jump(c, 0x5a119au); return;
}

void fn_005a119a(X86 *RECOMP_CTX c) {
    c->eip = 0x5a119au; recomp_jump(c, 0x5a12d9u); return;  /* 005a119a JMP 0x5a12d9 */
}

void fn_005a119f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a119f MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a119fu; recomp_jump(c, 0x5a11a1u); return;
}

void fn_005a11a1(X86 *RECOMP_CTX c) {
    {   /* 005a11a1 PUSH 0x10 */
        uint32_t v_ = 0x10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11a1u; recomp_jump(c, 0x5a11a3u); return;
}

void fn_005a11a3(X86 *RECOMP_CTX c) {
    {   /* 005a11a3 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a11a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a11a3u; recomp_jump(c, 0x5a11a6u); return;
}

void fn_005a11a6(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11a6u; recomp_jump(c, 0x5a12deu); return;  /* 005a11a6 JMP 0x5a12de */
}

void fn_005a11ab(X86 *RECOMP_CTX c) {
    {   /* 005a11ab PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11abu; recomp_jump(c, 0x5a11adu); return;
}

void fn_005a11ad(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11adu; recomp_jump(c, 0x5a12d9u); return;  /* 005a11ad JMP 0x5a12d9 */
}

void fn_005a11b2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a11b2 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a11b2u; recomp_jump(c, 0x5a11b4u); return;
}

void fn_005a11b4(X86 *RECOMP_CTX c) {
    {   /* 005a11b4 PUSH 0x11 */
        uint32_t v_ = 0x11u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11b4u; recomp_jump(c, 0x5a11b6u); return;
}

void fn_005a11b6(X86 *RECOMP_CTX c) {
    {   /* 005a11b6 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a11b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a11b6u; recomp_jump(c, 0x5a11b9u); return;
}

void fn_005a11b9(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11b9u; recomp_jump(c, 0x5a12deu); return;  /* 005a11b9 JMP 0x5a12de */
}

void fn_005a11be(X86 *RECOMP_CTX c) {
    {   /* 005a11be PUSH 0x12 */
        uint32_t v_ = 0x12u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11beu; recomp_jump(c, 0x5a11c0u); return;
}

void fn_005a11c0(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11c0u; recomp_jump(c, 0x5a12d9u); return;  /* 005a11c0 JMP 0x5a12d9 */
}

void fn_005a11c5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a11c5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a11c5u; recomp_jump(c, 0x5a11c7u); return;
}

void fn_005a11c7(X86 *RECOMP_CTX c) {
    {   /* 005a11c7 PUSH 0x13 */
        uint32_t v_ = 0x13u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11c7u; recomp_jump(c, 0x5a11c9u); return;
}

void fn_005a11c9(X86 *RECOMP_CTX c) {
    {   /* 005a11c9 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a11ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a11c9u; recomp_jump(c, 0x5a11ccu); return;
}

void fn_005a11cc(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11ccu; recomp_jump(c, 0x5a12deu); return;  /* 005a11cc JMP 0x5a12de */
}

void fn_005a11d1(X86 *RECOMP_CTX c) {
    {   /* 005a11d1 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11d1u; recomp_jump(c, 0x5a11d3u); return;
}

void fn_005a11d3(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11d3u; recomp_jump(c, 0x5a12d9u); return;  /* 005a11d3 JMP 0x5a12d9 */
}

void fn_005a11d8(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a11d8 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a11d8u; recomp_jump(c, 0x5a11dau); return;
}

void fn_005a11da(X86 *RECOMP_CTX c) {
    {   /* 005a11da PUSH 0x15 */
        uint32_t v_ = 0x15u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11dau; recomp_jump(c, 0x5a11dcu); return;
}

void fn_005a11dc(X86 *RECOMP_CTX c) {
    {   /* 005a11dc CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a11dfu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a11dcu; recomp_jump(c, 0x5a11dfu); return;
}

void fn_005a11df(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11dfu; recomp_jump(c, 0x5a12deu); return;  /* 005a11df JMP 0x5a12de */
}

void fn_005a11e4(X86 *RECOMP_CTX c) {
    {   /* 005a11e4 PUSH 0x16 */
        uint32_t v_ = 0x16u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11e4u; recomp_jump(c, 0x5a11e6u); return;
}

void fn_005a11e6(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11e6u; recomp_jump(c, 0x5a12d9u); return;  /* 005a11e6 JMP 0x5a12d9 */
}

void fn_005a11eb(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a11eb MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a11ebu; recomp_jump(c, 0x5a11edu); return;
}

void fn_005a11ed(X86 *RECOMP_CTX c) {
    {   /* 005a11ed PUSH 0x17 */
        uint32_t v_ = 0x17u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11edu; recomp_jump(c, 0x5a11efu); return;
}

void fn_005a11ef(X86 *RECOMP_CTX c) {
    {   /* 005a11ef CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a11f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a11efu; recomp_jump(c, 0x5a11f2u); return;
}

void fn_005a11f2(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11f2u; recomp_jump(c, 0x5a12deu); return;  /* 005a11f2 JMP 0x5a12de */
}

void fn_005a11f7(X86 *RECOMP_CTX c) {
    {   /* 005a11f7 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a11f7u; recomp_jump(c, 0x5a11f9u); return;
}

void fn_005a11f9(X86 *RECOMP_CTX c) {
    c->eip = 0x5a11f9u; recomp_jump(c, 0x5a12d9u); return;  /* 005a11f9 JMP 0x5a12d9 */
}

void fn_005a11fe(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a11fe MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a11feu; recomp_jump(c, 0x5a1200u); return;
}

void fn_005a1200(X86 *RECOMP_CTX c) {
    {   /* 005a1200 PUSH 0x19 */
        uint32_t v_ = 0x19u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1200u; recomp_jump(c, 0x5a1202u); return;
}

void fn_005a1202(X86 *RECOMP_CTX c) {
    {   /* 005a1202 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1205u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1202u; recomp_jump(c, 0x5a1205u); return;
}

void fn_005a1205(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1205u; recomp_jump(c, 0x5a12deu); return;  /* 005a1205 JMP 0x5a12de */
}

void fn_005a120a(X86 *RECOMP_CTX c) {
    {   /* 005a120a PUSH 0x1a */
        uint32_t v_ = 0x1au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a120au; recomp_jump(c, 0x5a120cu); return;
}

void fn_005a120c(X86 *RECOMP_CTX c) {
    c->eip = 0x5a120cu; recomp_jump(c, 0x5a12d9u); return;  /* 005a120c JMP 0x5a12d9 */
}

void fn_005a1211(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1211 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1211u; recomp_jump(c, 0x5a1213u); return;
}

void fn_005a1213(X86 *RECOMP_CTX c) {
    {   /* 005a1213 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1213u; recomp_jump(c, 0x5a1215u); return;
}

void fn_005a1215(X86 *RECOMP_CTX c) {
    {   /* 005a1215 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1218u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1215u; recomp_jump(c, 0x5a1218u); return;
}

void fn_005a1218(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1218u; recomp_jump(c, 0x5a12deu); return;  /* 005a1218 JMP 0x5a12de */
}

void fn_005a121d(X86 *RECOMP_CTX c) {
    {   /* 005a121d PUSH 0x26 */
        uint32_t v_ = 0x26u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a121du; recomp_jump(c, 0x5a121fu); return;
}

void fn_005a121f(X86 *RECOMP_CTX c) {
    c->eip = 0x5a121fu; recomp_jump(c, 0x5a12d9u); return;  /* 005a121f JMP 0x5a12d9 */
}

void fn_005a1224(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1224 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1224u; recomp_jump(c, 0x5a1226u); return;
}

void fn_005a1226(X86 *RECOMP_CTX c) {
    {   /* 005a1226 PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1226u; recomp_jump(c, 0x5a1228u); return;
}

void fn_005a1228(X86 *RECOMP_CTX c) {
    {   /* 005a1228 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a122bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1228u; recomp_jump(c, 0x5a122bu); return;
}

void fn_005a122b(X86 *RECOMP_CTX c) {
    c->eip = 0x5a122bu; recomp_jump(c, 0x5a12deu); return;  /* 005a122b JMP 0x5a12de */
}

void fn_005a1230(X86 *RECOMP_CTX c) {
    {   /* 005a1230 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1230u; recomp_jump(c, 0x5a1232u); return;
}

void fn_005a1232(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1232u; recomp_jump(c, 0x5a12d9u); return;  /* 005a1232 JMP 0x5a12d9 */
}

void fn_005a1237(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1237 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1237u; recomp_jump(c, 0x5a1239u); return;
}

void fn_005a1239(X86 *RECOMP_CTX c) {
    {   /* 005a1239 PUSH 0x1d */
        uint32_t v_ = 0x1du;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1239u; recomp_jump(c, 0x5a123bu); return;
}

void fn_005a123b(X86 *RECOMP_CTX c) {
    {   /* 005a123b CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a123eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a123bu; recomp_jump(c, 0x5a123eu); return;
}

void fn_005a123e(X86 *RECOMP_CTX c) {
    c->eip = 0x5a123eu; recomp_jump(c, 0x5a12deu); return;  /* 005a123e JMP 0x5a12de */
}

void fn_005a1243(X86 *RECOMP_CTX c) {
    {   /* 005a1243 PUSH 0x1e */
        uint32_t v_ = 0x1eu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1243u; recomp_jump(c, 0x5a1245u); return;
}

void fn_005a1245(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1245u; recomp_jump(c, 0x5a12d9u); return;  /* 005a1245 JMP 0x5a12d9 */
}

void fn_005a124a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a124a MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a124au; recomp_jump(c, 0x5a124cu); return;
}

void fn_005a124c(X86 *RECOMP_CTX c) {
    {   /* 005a124c PUSH 0x1f */
        uint32_t v_ = 0x1fu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a124cu; recomp_jump(c, 0x5a124eu); return;
}

void fn_005a124e(X86 *RECOMP_CTX c) {
    {   /* 005a124e CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1251u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a124eu; recomp_jump(c, 0x5a1251u); return;
}

void fn_005a1251(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1251u; recomp_jump(c, 0x5a12deu); return;  /* 005a1251 JMP 0x5a12de */
}

void fn_005a1256(X86 *RECOMP_CTX c) {
    {   /* 005a1256 PUSH 0x20 */
        uint32_t v_ = 0x20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1256u; recomp_jump(c, 0x5a1258u); return;
}

void fn_005a1258(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1258u; recomp_jump(c, 0x5a12d9u); return;  /* 005a1258 JMP 0x5a12d9 */
}

void fn_005a125a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a125a MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a125au; recomp_jump(c, 0x5a125cu); return;
}

void fn_005a125c(X86 *RECOMP_CTX c) {
    {   /* 005a125c PUSH 0x21 */
        uint32_t v_ = 0x21u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a125cu; recomp_jump(c, 0x5a125eu); return;
}

void fn_005a125e(X86 *RECOMP_CTX c) {
    {   /* 005a125e CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1261u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a125eu; recomp_jump(c, 0x5a1261u); return;
}

void fn_005a1261(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1261u; recomp_jump(c, 0x5a12deu); return;  /* 005a1261 JMP 0x5a12de */
}

void fn_005a1263(X86 *RECOMP_CTX c) {
    {   /* 005a1263 PUSH 0x22 */
        uint32_t v_ = 0x22u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1263u; recomp_jump(c, 0x5a1265u); return;
}

void fn_005a1265(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1265u; recomp_jump(c, 0x5a12d9u); return;  /* 005a1265 JMP 0x5a12d9 */
}

void fn_005a1267(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1267 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1267u; recomp_jump(c, 0x5a1269u); return;
}

void fn_005a1269(X86 *RECOMP_CTX c) {
    {   /* 005a1269 PUSH 0x24 */
        uint32_t v_ = 0x24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1269u; recomp_jump(c, 0x5a126bu); return;
}

void fn_005a126b(X86 *RECOMP_CTX c) {
    {   /* 005a126b CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a126eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a126bu; recomp_jump(c, 0x5a126eu); return;
}

void fn_005a126e(X86 *RECOMP_CTX c) {
    c->eip = 0x5a126eu; recomp_jump(c, 0x5a12deu); return;  /* 005a126e JMP 0x5a12de */
}

void fn_005a1270(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x986f48u);  /* 005a1270 MOV ECX,dword ptr [0x986f48] */
    c->eip = 0x5a1270u; recomp_jump(c, 0x5a1276u); return;
}

void fn_005a1276(X86 *RECOMP_CTX c) {
    {   /* 005a1276 CALL 0x4049f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a127bu);
        recomp_call(c, 0x4049f0u);
    }
    c->eip = 0x5a1276u; recomp_jump(c, 0x5a127bu); return;
}

void fn_005a127b(X86 *RECOMP_CTX c) {
    {   /* 005a127b SUB ESP,0x8 */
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
    c->eip = 0x5a127bu; recomp_jump(c, 0x5a127eu); return;
}

void fn_005a127e(X86 *RECOMP_CTX c) {
    {   /* 005a127e FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x5a127eu; recomp_jump(c, 0x5a1281u); return;
}

void fn_005a1281(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005a1281 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a1281u; recomp_jump(c, 0x5a1284u); return;
}

void fn_005a1284(X86 *RECOMP_CTX c) {
    {   /* 005a1284 PUSH 0x8929e8 */
        uint32_t v_ = 0x8929e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1284u; recomp_jump(c, 0x5a1289u); return;
}

void fn_005a1289(X86 *RECOMP_CTX c) {
    {   /* 005a1289 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1289u; recomp_jump(c, 0x5a128au); return;
}

void fn_005a128a(X86 *RECOMP_CTX c) {
    {   /* 005a128a CALL 0x4310d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a128fu);
        recomp_call(c, 0x4310d0u);
    }
    c->eip = 0x5a128au; recomp_jump(c, 0x5a128fu); return;
}

void fn_005a128f(X86 *RECOMP_CTX c) {
    {   /* 005a128f ADD ESP,0x10 */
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
    c->eip = 0x5a128fu; recomp_jump(c, 0x5a1292u); return;
}

void fn_005a1292(X86 *RECOMP_CTX c) {
    {   /* 005a1292 CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x5a1292u; recomp_jump(c, 0x5a1296u); return;
}

void fn_005a1296(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x5a1296u; recomp_jump(c, 0x5a12a6u); return; }  /* 005a1296 JB 0x5a12a6 */
    c->eip = 0x5a1296u; recomp_jump(c, 0x5a1298u); return;
}

void fn_005a1298(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 005a1298 MOV ESI,dword ptr [EAX + 0x4] */
    c->eip = 0x5a1298u; recomp_jump(c, 0x5a129bu); return;
}

void fn_005a129b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a129b LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a129bu; recomp_jump(c, 0x5a129eu); return;
}

void fn_005a129e(X86 *RECOMP_CTX c) {
    {   /* 005a129e CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a12a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a129eu; recomp_jump(c, 0x5a12a4u); return;
}

void fn_005a12a4(X86 *RECOMP_CTX c) {
    c->eip = 0x5a12a4u; recomp_jump(c, 0x5a12e0u); return;  /* 005a12a4 JMP 0x5a12e0 */
}

void fn_005a12a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005a12a6 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5a12a6u; recomp_jump(c, 0x5a12a9u); return;
}

void fn_005a12a9(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x4u);  /* 005a12a9 LEA ESI,dword ptr [EAX + 0x4] */
    c->eip = 0x5a12a9u; recomp_jump(c, 0x5a12acu); return;
}

void fn_005a12ac(X86 *RECOMP_CTX c) {
    {   /* 005a12ac CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5a12b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a12acu; recomp_jump(c, 0x5a12b2u); return;
}

void fn_005a12b2(X86 *RECOMP_CTX c) {
    c->eip = 0x5a12b2u; recomp_jump(c, 0x5a12e0u); return;  /* 005a12b2 JMP 0x5a12e0 */
}

void fn_005a12b4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a12b4 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a12b4u; recomp_jump(c, 0x5a12b6u); return;
}

void fn_005a12b6(X86 *RECOMP_CTX c) {
    {   /* 005a12b6 PUSH 0x27 */
        uint32_t v_ = 0x27u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a12b6u; recomp_jump(c, 0x5a12b8u); return;
}

void fn_005a12b8(X86 *RECOMP_CTX c) {
    {   /* 005a12b8 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a12bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a12b8u; recomp_jump(c, 0x5a12bbu); return;
}

void fn_005a12bb(X86 *RECOMP_CTX c) {
    c->eip = 0x5a12bbu; recomp_jump(c, 0x5a12deu); return;  /* 005a12bb JMP 0x5a12de */
}

void fn_005a12bd(X86 *RECOMP_CTX c) {
    {   /* 005a12bd PUSH 0x28 */
        uint32_t v_ = 0x28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a12bdu; recomp_jump(c, 0x5a12bfu); return;
}

void fn_005a12bf(X86 *RECOMP_CTX c) {
    c->eip = 0x5a12bfu; recomp_jump(c, 0x5a12d9u); return;  /* 005a12bf JMP 0x5a12d9 */
}

void fn_005a12c1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a12c1 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a12c1u; recomp_jump(c, 0x5a12c3u); return;
}

void fn_005a12c3(X86 *RECOMP_CTX c) {
    {   /* 005a12c3 PUSH 0x29 */
        uint32_t v_ = 0x29u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a12c3u; recomp_jump(c, 0x5a12c5u); return;
}

void fn_005a12c5(X86 *RECOMP_CTX c) {
    {   /* 005a12c5 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a12c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a12c5u; recomp_jump(c, 0x5a12c8u); return;
}

void fn_005a12c8(X86 *RECOMP_CTX c) {
    c->eip = 0x5a12c8u; recomp_jump(c, 0x5a12deu); return;  /* 005a12c8 JMP 0x5a12de */
}

void fn_005a12ca(X86 *RECOMP_CTX c) {
    {   /* 005a12ca PUSH 0x2a */
        uint32_t v_ = 0x2au;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a12cau; recomp_jump(c, 0x5a12ccu); return;
}

void fn_005a12cc(X86 *RECOMP_CTX c) {
    c->eip = 0x5a12ccu; recomp_jump(c, 0x5a12d9u); return;  /* 005a12cc JMP 0x5a12d9 */
}

void fn_005a12ce(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a12ce MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a12ceu; recomp_jump(c, 0x5a12d0u); return;
}

void fn_005a12d0(X86 *RECOMP_CTX c) {
    {   /* 005a12d0 PUSH 0x2b */
        uint32_t v_ = 0x2bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a12d0u; recomp_jump(c, 0x5a12d2u); return;
}

void fn_005a12d2(X86 *RECOMP_CTX c) {
    {   /* 005a12d2 CALL dword ptr [EDX + 0x4] */
        uint32_t t_ = rd32((c->r[2] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a12d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a12d2u; recomp_jump(c, 0x5a12d5u); return;
}

void fn_005a12d5(X86 *RECOMP_CTX c) {
    c->eip = 0x5a12d5u; recomp_jump(c, 0x5a12deu); return;  /* 005a12d5 JMP 0x5a12de */
}

void fn_005a12d7(X86 *RECOMP_CTX c) {
    {   /* 005a12d7 PUSH 0x2c */
        uint32_t v_ = 0x2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a12d7u; recomp_jump(c, 0x5a12d9u); return;
}

void fn_005a12d9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005a12d9 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5a12d9u; recomp_jump(c, 0x5a12dbu); return;
}

void fn_005a12db(X86 *RECOMP_CTX c) {
    {   /* 005a12db CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a12deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a12dbu; recomp_jump(c, 0x5a12deu); return;
}

void fn_005a12de(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005a12de MOV ESI,EAX */
    c->eip = 0x5a12deu; recomp_jump(c, 0x5a12e0u); return;
}

void fn_005a12e0(X86 *RECOMP_CTX c) {
    {   /* 005a12e0 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a12e0u; recomp_jump(c, 0x5a12e2u); return;
}

void fn_005a12e2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5a12e2u; recomp_jump(c, 0x5a12f5u); return; }  /* 005a12e2 JE 0x5a12f5 */
    c->eip = 0x5a12e2u; recomp_jump(c, 0x5a12e4u); return;
}

void fn_005a12e4(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 005a12e4 MOV EDX,ESI */
    c->eip = 0x5a12e4u; recomp_jump(c, 0x5a12e6u); return;
}

void fn_005a12e6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005a12e6 MOV ECX,EDI */
    c->eip = 0x5a12e6u; recomp_jump(c, 0x5a12e8u); return;
}

void fn_005a12e8(X86 *RECOMP_CTX c) {
    {   /* 005a12e8 CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a12edu);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x5a12e8u; recomp_jump(c, 0x5a12edu); return;
}

void fn_005a12ed(X86 *RECOMP_CTX c) {
    {   /* 005a12ed POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5a12edu; recomp_jump(c, 0x5a12eeu); return;
}

void fn_005a12ee(X86 *RECOMP_CTX c) {
    {   /* 005a12ee POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a12eeu; recomp_jump(c, 0x5a12efu); return;
}

void fn_005a12ef(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005a12ef MOV ESP,EBP */
    c->eip = 0x5a12efu; recomp_jump(c, 0x5a12f1u); return;
}

void fn_005a12f1(X86 *RECOMP_CTX c) {
    {   /* 005a12f1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a12f1u; recomp_jump(c, 0x5a12f2u); return;
}

void fn_005a12f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a12f2 RET 0x4 */
}

void fn_005a12f5(X86 *RECOMP_CTX c) {
    c->r[2] = 0x87fb54u;  /* 005a12f5 MOV EDX,0x87fb54 */
    c->eip = 0x5a12f5u; recomp_jump(c, 0x5a12fau); return;
}

void fn_005a12fa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005a12fa MOV ECX,EDI */
    c->eip = 0x5a12fau; recomp_jump(c, 0x5a12fcu); return;
}

void fn_005a12fc(X86 *RECOMP_CTX c) {
    {   /* 005a12fc CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1301u);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x5a12fcu; recomp_jump(c, 0x5a1301u); return;
}

void fn_005a1301(X86 *RECOMP_CTX c) {
    {   /* 005a1301 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5a1301u; recomp_jump(c, 0x5a1302u); return;
}

void fn_005a1302(X86 *RECOMP_CTX c) {
    {   /* 005a1302 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a1302u; recomp_jump(c, 0x5a1303u); return;
}

void fn_005a1303(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005a1303 MOV ESP,EBP */
    c->eip = 0x5a1303u; recomp_jump(c, 0x5a1305u); return;
}

void fn_005a1305(X86 *RECOMP_CTX c) {
    {   /* 005a1305 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a1305u; recomp_jump(c, 0x5a1306u); return;
}

void fn_005a1306(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005a1306 RET 0x4 */
}

void fn_005a1420(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 005a1420 MOV EAX,ECX */
    c->eip = 0x5a1420u; recomp_jump(c, 0x5a1422u); return;
}

void fn_005a1422(X86 *RECOMP_CTX c) {
    {   /* 005a1422 SUB EAX,0x1 */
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
    c->eip = 0x5a1422u; recomp_jump(c, 0x5a1425u); return;
}

void fn_005a1425(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x977ab4u);  /* 005a1425 MOV ECX,dword ptr [0x977ab4] */
    c->eip = 0x5a1425u; recomp_jump(c, 0x5a142bu); return;
}

void fn_005a142b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5a142bu; recomp_jump(c, 0x5a143cu); return; }  /* 005a142b JE 0x5a143c */
    c->eip = 0x5a142bu; recomp_jump(c, 0x5a142du); return;
}

void fn_005a142d(X86 *RECOMP_CTX c) {
    {   /* 005a142d SUB EAX,0x1 */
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
    c->eip = 0x5a142du; recomp_jump(c, 0x5a1430u); return;
}

void fn_005a1430(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5a1430u; recomp_jump(c, 0x5a1436u); return; }  /* 005a1430 JE 0x5a1436 */
    c->eip = 0x5a1430u; recomp_jump(c, 0x5a1432u); return;
}

void fn_005a1432(X86 *RECOMP_CTX c) {
    {   /* 005a1432 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a1432u; recomp_jump(c, 0x5a1435u); return;
}

void fn_005a1435(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a1435 RET */
}

void fn_005a1436(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2u;  /* 005a1436 MOV EAX,0x2 */
    c->eip = 0x5a1436u; recomp_jump(c, 0x5a143bu); return;
}

void fn_005a143b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a143b RET */
}

void fn_005a143c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005a143c MOV EAX,dword ptr [ECX] */
    c->eip = 0x5a143cu; recomp_jump(c, 0x5a143eu); return;
}

void fn_005a143e(X86 *RECOMP_CTX c) {
L_005a143e: ;
    {   /* 005a143e JMP dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        if (t_ >= 0x5a143eu && t_ < 0x5a1441u) {
        switch (t_) {
        case 0x5a143eu: RECOMP_BACKEDGE(c); goto L_005a143e;
        default: break;
        }
        }
        c->eip = 0x5a143eu; recomp_jump(c, t_); return;
    }
}

void fn_005a1450(X86 *RECOMP_CTX c) {
    {   /* 005a1450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1450u; recomp_jump(c, 0x5a1451u); return;
}

void fn_005a1451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005a1451 MOV EBP,ESP */
    c->eip = 0x5a1451u; recomp_jump(c, 0x5a1453u); return;
}

void fn_005a1453(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 005a1453 MOV EAX,ECX */
    c->eip = 0x5a1453u; recomp_jump(c, 0x5a1455u); return;
}

void fn_005a1455(X86 *RECOMP_CTX c) {
    {   /* 005a1455 CMP EAX,0x1c */
        uint32_t a_ = c->r[0], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a1455u; recomp_jump(c, 0x5a1458u); return;
}

void fn_005a1458(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a1458u; recomp_jump(c, 0x5a14a0u); return; }  /* 005a1458 JNE 0x5a14a0 */
    c->eip = 0x5a1458u; recomp_jump(c, 0x5a145au); return;
}

void fn_005a145a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x99ef80u);  /* 005a145a MOV ECX,dword ptr [0x99ef80] */
    c->eip = 0x5a145au; recomp_jump(c, 0x5a1460u); return;
}

void fn_005a1460(X86 *RECOMP_CTX c) {
    {   /* 005a1460 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a1460u; recomp_jump(c, 0x5a1462u); return;
}

void fn_005a1462(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5a1462u; recomp_jump(c, 0x5a151cu); return; }  /* 005a1462 JE 0x5a151c */
    c->eip = 0x5a1462u; recomp_jump(c, 0x5a1468u); return;
}

void fn_005a1468(X86 *RECOMP_CTX c) {
    {   /* 005a1468 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a1468u; recomp_jump(c, 0x5a146au); return;
}

void fn_005a146a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a146au; recomp_jump(c, 0x5a1475u); return; }  /* 005a146a JNE 0x5a1475 */
    c->eip = 0x5a146au; recomp_jump(c, 0x5a146cu); return;
}

void fn_005a146c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005a146c MOV EAX,dword ptr [ECX] */
    c->eip = 0x5a146cu; recomp_jump(c, 0x5a146eu); return;
}

void fn_005a146e(X86 *RECOMP_CTX c) {
    {   /* 005a146e PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a146eu; recomp_jump(c, 0x5a1470u); return;
}

void fn_005a1470(X86 *RECOMP_CTX c) {
    {   /* 005a1470 CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1473u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1470u; recomp_jump(c, 0x5a1473u); return;
}

void fn_005a1473(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1473u; recomp_jump(c, 0x5a147cu); return;  /* 005a1473 JMP 0x5a147c */
}

void fn_005a1475(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005a1475 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5a1475u; recomp_jump(c, 0x5a1477u); return;
}

void fn_005a1477(X86 *RECOMP_CTX c) {
    {   /* 005a1477 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1477u; recomp_jump(c, 0x5a1479u); return;
}

void fn_005a1479(X86 *RECOMP_CTX c) {
    {   /* 005a1479 CALL dword ptr [EDX + 0x48] */
        uint32_t t_ = rd32((c->r[2] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a147cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1479u; recomp_jump(c, 0x5a147cu); return;
}

void fn_005a147c(X86 *RECOMP_CTX c) {
    {   /* 005a147c CMP dword ptr [EAX + 0x18],0x10 */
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
    c->eip = 0x5a147cu; recomp_jump(c, 0x5a1480u); return;
}

void fn_005a1480(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x5a1480u; recomp_jump(c, 0x5a1491u); return; }  /* 005a1480 JB 0x5a1491 */
    c->eip = 0x5a1480u; recomp_jump(c, 0x5a1482u); return;
}

void fn_005a1482(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x4u));  /* 005a1482 MOV EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x5a1482u; recomp_jump(c, 0x5a1485u); return;
}

void fn_005a1485(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a1485 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5a1485u; recomp_jump(c, 0x5a1488u); return;
}

void fn_005a1488(X86 *RECOMP_CTX c) {
    {   /* 005a1488 CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a148du);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x5a1488u; recomp_jump(c, 0x5a148du); return;
}

void fn_005a148d(X86 *RECOMP_CTX c) {
    {   /* 005a148d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a148du; recomp_jump(c, 0x5a148eu); return;
}

void fn_005a148e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005a148e RET 0x8 */
}

void fn_005a1491(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a1491 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5a1491u; recomp_jump(c, 0x5a1494u); return;
}

void fn_005a1494(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x4u);  /* 005a1494 LEA EDX,dword ptr [EAX + 0x4] */
    c->eip = 0x5a1494u; recomp_jump(c, 0x5a1497u); return;
}

void fn_005a1497(X86 *RECOMP_CTX c) {
    {   /* 005a1497 CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a149cu);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x5a1497u; recomp_jump(c, 0x5a149cu); return;
}

void fn_005a149c(X86 *RECOMP_CTX c) {
    {   /* 005a149c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a149cu; recomp_jump(c, 0x5a149du); return;
}

void fn_005a149d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005a149d RET 0x8 */
}

void fn_005a14a0(X86 *RECOMP_CTX c) {
    {   /* 005a14a0 CMP EAX,0x1d */
        uint32_t a_ = c->r[0], b_ = 0x1du;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a14a0u; recomp_jump(c, 0x5a14a3u); return;
}

void fn_005a14a3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a14a3u; recomp_jump(c, 0x5a14ddu); return; }  /* 005a14a3 JNE 0x5a14dd */
    c->eip = 0x5a14a3u; recomp_jump(c, 0x5a14a5u); return;
}

void fn_005a14a5(X86 *RECOMP_CTX c) {
    {   /* 005a14a5 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a14a5u; recomp_jump(c, 0x5a14a7u); return;
}

void fn_005a14a7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x5a14a7u; recomp_jump(c, 0x5a14ccu); return; }  /* 005a14a7 JL 0x5a14cc */
    c->eip = 0x5a14a7u; recomp_jump(c, 0x5a14a9u); return;
}

void fn_005a14a9(X86 *RECOMP_CTX c) {
    {   /* 005a14a9 CMP EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a14a9u; recomp_jump(c, 0x5a14acu); return;
}

void fn_005a14ac(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x5a14acu; recomp_jump(c, 0x5a14ccu); return; }  /* 005a14ac JG 0x5a14cc */
    c->eip = 0x5a14acu; recomp_jump(c, 0x5a14aeu); return;
}

void fn_005a14ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9c5da0u);  /* 005a14ae MOV ECX,dword ptr [0x9c5da0] */
    c->eip = 0x5a14aeu; recomp_jump(c, 0x5a14b4u); return;
}

void fn_005a14b4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005a14b4 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5a14b4u; recomp_jump(c, 0x5a14b6u); return;
}

void fn_005a14b6(X86 *RECOMP_CTX c) {
    {   /* 005a14b6 ADD EDX,0x1 */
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
    c->eip = 0x5a14b6u; recomp_jump(c, 0x5a14b9u); return;
}

void fn_005a14b9(X86 *RECOMP_CTX c) {
    {   /* 005a14b9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a14b9u; recomp_jump(c, 0x5a14bau); return;
}

void fn_005a14ba(X86 *RECOMP_CTX c) {
    {   /* 005a14ba CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x5a14bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a14bau; recomp_jump(c, 0x5a14bdu); return;
}

void fn_005a14bd(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x34u));  /* 005a14bd MOV EDX,dword ptr [EAX + 0x34] */
    c->eip = 0x5a14bdu; recomp_jump(c, 0x5a14c0u); return;
}

void fn_005a14c0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a14c0 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5a14c0u; recomp_jump(c, 0x5a14c3u); return;
}

void fn_005a14c3(X86 *RECOMP_CTX c) {
    {   /* 005a14c3 CALL 0x66afa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a14c8u);
        recomp_call(c, 0x66afa0u);
    }
    c->eip = 0x5a14c3u; recomp_jump(c, 0x5a14c8u); return;
}

void fn_005a14c8(X86 *RECOMP_CTX c) {
    {   /* 005a14c8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a14c8u; recomp_jump(c, 0x5a14c9u); return;
}

void fn_005a14c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005a14c9 RET 0x8 */
}

void fn_005a14cc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a14cc MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5a14ccu; recomp_jump(c, 0x5a14cfu); return;
}

void fn_005a14cf(X86 *RECOMP_CTX c) {
    c->r[2] = 0x88074cu;  /* 005a14cf MOV EDX,0x88074c */
    c->eip = 0x5a14cfu; recomp_jump(c, 0x5a14d4u); return;
}

void fn_005a14d4(X86 *RECOMP_CTX c) {
    {   /* 005a14d4 CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a14d9u);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x5a14d4u; recomp_jump(c, 0x5a14d9u); return;
}

void fn_005a14d9(X86 *RECOMP_CTX c) {
    {   /* 005a14d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a14d9u; recomp_jump(c, 0x5a14dau); return;
}

void fn_005a14da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005a14da RET 0x8 */
}

void fn_005a14dd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x977ab4u);  /* 005a14dd MOV ECX,dword ptr [0x977ab4] */
    c->eip = 0x5a14ddu; recomp_jump(c, 0x5a14e3u); return;
}

void fn_005a14e3(X86 *RECOMP_CTX c) {
    {   /* 005a14e3 ADD EAX,-0x15 */
        uint32_t a_ = c->r[0], b_ = 0xffffffebu;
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
    c->eip = 0x5a14e3u; recomp_jump(c, 0x5a14e6u); return;
}

void fn_005a14e6(X86 *RECOMP_CTX c) {
    {   /* 005a14e6 CMP EAX,0x9 */
        uint32_t a_ = c->r[0], b_ = 0x9u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a14e6u; recomp_jump(c, 0x5a14e9u); return;
}

void fn_005a14e9(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x5a14e9u; recomp_jump(c, 0x5a151cu); return; }  /* 005a14e9 JA 0x5a151c */
    c->eip = 0x5a14e9u; recomp_jump(c, 0x5a14ebu); return;
}

void fn_005a14eb(X86 *RECOMP_CTX c) {
    {   /* 005a14eb JMP dword ptr [EAX*0x4 + 0x5a1530] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x5a1530u));
        switch (t_) {
        case 0x5a14f2u: recomp_jump(c,0x005a14f2u); return;
        case 0x5a14f6u: recomp_jump(c,0x005a14f6u); return;
        case 0x5a14fau: recomp_jump(c,0x005a14fau); return;
        case 0x5a14feu: recomp_jump(c,0x005a14feu); return;
        case 0x5a1502u: recomp_jump(c,0x005a1502u); return;
        case 0x5a1506u: recomp_jump(c,0x005a1506u); return;
        case 0x5a150au: recomp_jump(c,0x005a150au); return;
        case 0x5a150eu: recomp_jump(c,0x005a150eu); return;
        case 0x5a151cu: recomp_jump(c,0x005a151cu); return;
        default: c->eip = 0x5a14ebu; recomp_jump(c, t_); return;
        }
    }
}

void fn_005a14f2(X86 *RECOMP_CTX c) {
    {   /* 005a14f2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a14f2u; recomp_jump(c, 0x5a14f4u); return;
}

void fn_005a14f4(X86 *RECOMP_CTX c) {
    c->eip = 0x5a14f4u; recomp_jump(c, 0x5a1510u); return;  /* 005a14f4 JMP 0x5a1510 */
}

void fn_005a14f6(X86 *RECOMP_CTX c) {
    {   /* 005a14f6 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a14f6u; recomp_jump(c, 0x5a14f8u); return;
}

void fn_005a14f8(X86 *RECOMP_CTX c) {
    c->eip = 0x5a14f8u; recomp_jump(c, 0x5a1510u); return;  /* 005a14f8 JMP 0x5a1510 */
}

void fn_005a14fa(X86 *RECOMP_CTX c) {
    {   /* 005a14fa PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a14fau; recomp_jump(c, 0x5a14fcu); return;
}

void fn_005a14fc(X86 *RECOMP_CTX c) {
    c->eip = 0x5a14fcu; recomp_jump(c, 0x5a1510u); return;  /* 005a14fc JMP 0x5a1510 */
}

void fn_005a14fe(X86 *RECOMP_CTX c) {
    {   /* 005a14fe PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a14feu; recomp_jump(c, 0x5a1500u); return;
}

void fn_005a1500(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1500u; recomp_jump(c, 0x5a1510u); return;  /* 005a1500 JMP 0x5a1510 */
}

void fn_005a1502(X86 *RECOMP_CTX c) {
    {   /* 005a1502 PUSH 0x5 */
        uint32_t v_ = 0x5u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1502u; recomp_jump(c, 0x5a1504u); return;
}

void fn_005a1504(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1504u; recomp_jump(c, 0x5a1510u); return;  /* 005a1504 JMP 0x5a1510 */
}

void fn_005a1506(X86 *RECOMP_CTX c) {
    {   /* 005a1506 PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1506u; recomp_jump(c, 0x5a1508u); return;
}

void fn_005a1508(X86 *RECOMP_CTX c) {
    c->eip = 0x5a1508u; recomp_jump(c, 0x5a1510u); return;  /* 005a1508 JMP 0x5a1510 */
}

void fn_005a150a(X86 *RECOMP_CTX c) {
    {   /* 005a150a PUSH 0x6 */
        uint32_t v_ = 0x6u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a150au; recomp_jump(c, 0x5a150cu); return;
}

void fn_005a150c(X86 *RECOMP_CTX c) {
    c->eip = 0x5a150cu; recomp_jump(c, 0x5a1510u); return;  /* 005a150c JMP 0x5a1510 */
}

void fn_005a150e(X86 *RECOMP_CTX c) {
    {   /* 005a150e PUSH 0x7 */
        uint32_t v_ = 0x7u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a150eu; recomp_jump(c, 0x5a1510u); return;
}

void fn_005a1510(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005a1510 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5a1510u; recomp_jump(c, 0x5a1512u); return;
}

void fn_005a1512(X86 *RECOMP_CTX c) {
    {   /* 005a1512 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a1512u; recomp_jump(c, 0x5a1513u); return;
}

void fn_005a1513(X86 *RECOMP_CTX c) {
    {   /* 005a1513 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x5a1516u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5a1513u; recomp_jump(c, 0x5a1516u); return;
}

void fn_005a1516(X86 *RECOMP_CTX c) {
    {   /* 005a1516 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a1516u; recomp_jump(c, 0x5a1518u); return;
}

void fn_005a1518(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 005a1518 MOV EDX,EAX */
    c->eip = 0x5a1518u; recomp_jump(c, 0x5a151au); return;
}

void fn_005a151a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5a151au; recomp_jump(c, 0x5a1521u); return; }  /* 005a151a JNE 0x5a1521 */
    c->eip = 0x5a151au; recomp_jump(c, 0x5a151cu); return;
}

void fn_005a151c(X86 *RECOMP_CTX c) {
    c->r[2] = 0x87fb54u;  /* 005a151c MOV EDX,0x87fb54 */
    c->eip = 0x5a151cu; recomp_jump(c, 0x5a1521u); return;
}

void fn_005a1521(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 005a1521 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x5a1521u; recomp_jump(c, 0x5a1524u); return;
}

void fn_005a1524(X86 *RECOMP_CTX c) {
    {   /* 005a1524 CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a1529u);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x5a1524u; recomp_jump(c, 0x5a1529u); return;
}

void fn_005a1529(X86 *RECOMP_CTX c) {
    {   /* 005a1529 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5a1529u; recomp_jump(c, 0x5a152au); return;
}

void fn_005a152a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 005a152a RET 0x8 */
}

void fn_005a3210(X86 *RECOMP_CTX c) {
    {   /* 005a3210 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5a3210u; recomp_jump(c, 0x5a3211u); return;
}

void fn_005a3211(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005a3211 MOV ESI,ECX */
    c->eip = 0x5a3211u; recomp_jump(c, 0x5a3213u); return;
}

void fn_005a3213(X86 *RECOMP_CTX c) {
    {   /* 005a3213 CALL 0x63cb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x5a3218u);
        recomp_call(c, 0x63cb90u);
    }
    c->eip = 0x5a3213u; recomp_jump(c, 0x5a3218u); return;
}

void fn_005a3218(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8e7510u));  /* 005a3218 MOV dword ptr [ESI],0x8e7510 */
    c->eip = 0x5a3218u; recomp_jump(c, 0x5a321eu); return;
}

void fn_005a321e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8e74fcu));  /* 005a321e MOV dword ptr [ESI + 0x8],0x8e74fc */
    c->eip = 0x5a321eu; recomp_jump(c, 0x5a3225u); return;
}

void fn_005a3225(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 005a3225 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x5a3225u; recomp_jump(c, 0x5a322cu); return;
}

void fn_005a322c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 005a322c MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x5a322cu; recomp_jump(c, 0x5a3236u); return;
}

void fn_005a3236(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(0xffffffffu));  /* 005a3236 MOV dword ptr [ESI + 0x2c4],0xffffffff */
    c->eip = 0x5a3236u; recomp_jump(c, 0x5a3240u); return;
}

void fn_005a3240(X86 *RECOMP_CTX c) {
    {   /* 005a3240 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5a3240u; recomp_jump(c, 0x5a3242u); return;
}

void fn_005a3242(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2c8u), (uint8_t)((uint8_t)c->r[0]));  /* 005a3242 MOV byte ptr [ESI + 0x2c8],AL */
    c->eip = 0x5a3242u; recomp_jump(c, 0x5a3248u); return;
}

void fn_005a3248(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[0]));  /* 005a3248 MOV dword ptr [ESI + 0x2cc],EAX */
    c->eip = 0x5a3248u; recomp_jump(c, 0x5a324eu); return;
}

void fn_005a324e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d3u), (uint8_t)((uint8_t)c->r[0]));  /* 005a324e MOV byte ptr [ESI + 0x2d3],AL */
    c->eip = 0x5a324eu; recomp_jump(c, 0x5a3254u); return;
}

void fn_005a3254(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d4u), (uint8_t)((uint8_t)c->r[0]));  /* 005a3254 MOV byte ptr [ESI + 0x2d4],AL */
    c->eip = 0x5a3254u; recomp_jump(c, 0x5a325au); return;
}

void fn_005a325a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d6u), (uint8_t)((uint8_t)c->r[0]));  /* 005a325a MOV byte ptr [ESI + 0x2d6],AL */
    c->eip = 0x5a325au; recomp_jump(c, 0x5a3260u); return;
}

void fn_005a3260(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 005a3260 MOV ECX,0x3f800000 */
    c->eip = 0x5a3260u; recomp_jump(c, 0x5a3265u); return;
}

void fn_005a3265(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 005a3265 MOV DL,0x1 */
    c->eip = 0x5a3265u; recomp_jump(c, 0x5a3267u); return;
}

void fn_005a3267(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d0u), (uint8_t)((uint8_t)c->r[2]));  /* 005a3267 MOV byte ptr [ESI + 0x2d0],DL */
    c->eip = 0x5a3267u; recomp_jump(c, 0x5a326du); return;
}

void fn_005a326d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d1u), (uint8_t)((uint8_t)c->r[2]));  /* 005a326d MOV byte ptr [ESI + 0x2d1],DL */
    c->eip = 0x5a326du; recomp_jump(c, 0x5a3273u); return;
}

void fn_005a3273(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d2u), (uint8_t)((uint8_t)c->r[2]));  /* 005a3273 MOV byte ptr [ESI + 0x2d2],DL */
    c->eip = 0x5a3273u; recomp_jump(c, 0x5a3279u); return;
}

void fn_005a3279(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d5u), (uint8_t)((uint8_t)c->r[2]));  /* 005a3279 MOV byte ptr [ESI + 0x2d5],DL */
    c->eip = 0x5a3279u; recomp_jump(c, 0x5a327fu); return;
}

void fn_005a327f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[0]));  /* 005a327f MOV dword ptr [ESI + 0x2d8],EAX */
    c->eip = 0x5a327fu; recomp_jump(c, 0x5a3285u); return;
}

void fn_005a3285(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(c->r[0]));  /* 005a3285 MOV dword ptr [ESI + 0x2dc],EAX */
    c->eip = 0x5a3285u; recomp_jump(c, 0x5a328bu); return;
}

void fn_005a328b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e0u), (uint32_t)(c->r[0]));  /* 005a328b MOV dword ptr [ESI + 0x2e0],EAX */
    c->eip = 0x5a328bu; recomp_jump(c, 0x5a3291u); return;
}

void fn_005a3291(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2e4u), (uint8_t)((uint8_t)c->r[0]));  /* 005a3291 MOV byte ptr [ESI + 0x2e4],AL */
    c->eip = 0x5a3291u; recomp_jump(c, 0x5a3297u); return;
}

void fn_005a3297(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e8u), (uint32_t)(c->r[1]));  /* 005a3297 MOV dword ptr [ESI + 0x2e8],ECX */
    c->eip = 0x5a3297u; recomp_jump(c, 0x5a329du); return;
}

void fn_005a329d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ecu), (uint32_t)(0xbf800000u));  /* 005a329d MOV dword ptr [ESI + 0x2ec],0xbf800000 */
    c->eip = 0x5a329du; recomp_jump(c, 0x5a32a7u); return;
}

void fn_005a32a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f0u), (uint32_t)(0x3e99999au));  /* 005a32a7 MOV dword ptr [ESI + 0x2f0],0x3e99999a */
    c->eip = 0x5a32a7u; recomp_jump(c, 0x5a32b1u); return;
}

void fn_005a32b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f4u), (uint32_t)(c->r[0]));  /* 005a32b1 MOV dword ptr [ESI + 0x2f4],EAX */
    c->eip = 0x5a32b1u; recomp_jump(c, 0x5a32b7u); return;
}

void fn_005a32b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f8u), (uint32_t)(c->r[0]));  /* 005a32b7 MOV dword ptr [ESI + 0x2f8],EAX */
    c->eip = 0x5a32b7u; recomp_jump(c, 0x5a32bdu); return;
}

void fn_005a32bd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2fcu), (uint32_t)(c->r[0]));  /* 005a32bd MOV dword ptr [ESI + 0x2fc],EAX */
    c->eip = 0x5a32bdu; recomp_jump(c, 0x5a32c3u); return;
}

void fn_005a32c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x320u), (uint32_t)(c->r[0]));  /* 005a32c3 MOV dword ptr [ESI + 0x320],EAX */
    c->eip = 0x5a32c3u; recomp_jump(c, 0x5a32c9u); return;
}

void fn_005a32c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x324u), (uint32_t)(c->r[0]));  /* 005a32c9 MOV dword ptr [ESI + 0x324],EAX */
    c->eip = 0x5a32c9u; recomp_jump(c, 0x5a32cfu); return;
}

void fn_005a32cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x328u), (uint32_t)(c->r[0]));  /* 005a32cf MOV dword ptr [ESI + 0x328],EAX */
    c->eip = 0x5a32cfu; recomp_jump(c, 0x5a32d5u); return;
}

void fn_005a32d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x32cu), (uint32_t)(c->r[1]));  /* 005a32d5 MOV dword ptr [ESI + 0x32c],ECX */
    c->eip = 0x5a32d5u; recomp_jump(c, 0x5a32dbu); return;
}

void fn_005a32db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x320u), (uint32_t)(c->r[0]));  /* 005a32db MOV dword ptr [ESI + 0x320],EAX */
    c->eip = 0x5a32dbu; recomp_jump(c, 0x5a32e1u); return;
}

void fn_005a32e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x324u), (uint32_t)(c->r[0]));  /* 005a32e1 MOV dword ptr [ESI + 0x324],EAX */
    c->eip = 0x5a32e1u; recomp_jump(c, 0x5a32e7u); return;
}

void fn_005a32e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x328u), (uint32_t)(c->r[0]));  /* 005a32e7 MOV dword ptr [ESI + 0x328],EAX */
    c->eip = 0x5a32e7u; recomp_jump(c, 0x5a32edu); return;
}

void fn_005a32ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x330u), (uint32_t)(c->r[0]));  /* 005a32ed MOV dword ptr [ESI + 0x330],EAX */
    c->eip = 0x5a32edu; recomp_jump(c, 0x5a32f3u); return;
}

void fn_005a32f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x334u), (uint32_t)(c->r[0]));  /* 005a32f3 MOV dword ptr [ESI + 0x334],EAX */
    c->eip = 0x5a32f3u; recomp_jump(c, 0x5a32f9u); return;
}

void fn_005a32f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x338u), (uint32_t)(c->r[0]));  /* 005a32f9 MOV dword ptr [ESI + 0x338],EAX */
    c->eip = 0x5a32f9u; recomp_jump(c, 0x5a32ffu); return;
}

void fn_005a32ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x33cu), (uint32_t)(c->r[1]));  /* 005a32ff MOV dword ptr [ESI + 0x33c],ECX */
    c->eip = 0x5a32ffu; recomp_jump(c, 0x5a3305u); return;
}

void fn_005a3305(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x330u), (uint32_t)(c->r[0]));  /* 005a3305 MOV dword ptr [ESI + 0x330],EAX */
    c->eip = 0x5a3305u; recomp_jump(c, 0x5a330bu); return;
}

void fn_005a330b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x334u), (uint32_t)(c->r[0]));  /* 005a330b MOV dword ptr [ESI + 0x334],EAX */
    c->eip = 0x5a330bu; recomp_jump(c, 0x5a3311u); return;
}

void fn_005a3311(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x338u), (uint32_t)(c->r[0]));  /* 005a3311 MOV dword ptr [ESI + 0x338],EAX */
    c->eip = 0x5a3311u; recomp_jump(c, 0x5a3317u); return;
}

void fn_005a3317(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x340u), (uint32_t)(c->r[0]));  /* 005a3317 MOV dword ptr [ESI + 0x340],EAX */
    c->eip = 0x5a3317u; recomp_jump(c, 0x5a331du); return;
}

void fn_005a331d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x344u), (uint32_t)(c->r[0]));  /* 005a331d MOV dword ptr [ESI + 0x344],EAX */
    c->eip = 0x5a331du; recomp_jump(c, 0x5a3323u); return;
}

void fn_005a3323(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x348u), (uint32_t)(c->r[0]));  /* 005a3323 MOV dword ptr [ESI + 0x348],EAX */
    c->eip = 0x5a3323u; recomp_jump(c, 0x5a3329u); return;
}

void fn_005a3329(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34cu), (uint32_t)(c->r[1]));  /* 005a3329 MOV dword ptr [ESI + 0x34c],ECX */
    c->eip = 0x5a3329u; recomp_jump(c, 0x5a332fu); return;
}

void fn_005a332f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x340u), (uint32_t)(c->r[0]));  /* 005a332f MOV dword ptr [ESI + 0x340],EAX */
    c->eip = 0x5a332fu; recomp_jump(c, 0x5a3335u); return;
}

void fn_005a3335(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x344u), (uint32_t)(c->r[0]));  /* 005a3335 MOV dword ptr [ESI + 0x344],EAX */
    c->eip = 0x5a3335u; recomp_jump(c, 0x5a333bu); return;
}

void fn_005a333b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x348u), (uint32_t)(c->r[0]));  /* 005a333b MOV dword ptr [ESI + 0x348],EAX */
    c->eip = 0x5a333bu; recomp_jump(c, 0x5a3341u); return;
}

void fn_005a3341(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x350u), (uint32_t)(c->r[0]));  /* 005a3341 MOV dword ptr [ESI + 0x350],EAX */
    c->eip = 0x5a3341u; recomp_jump(c, 0x5a3347u); return;
}

void fn_005a3347(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x354u), (uint32_t)(c->r[0]));  /* 005a3347 MOV dword ptr [ESI + 0x354],EAX */
    c->eip = 0x5a3347u; recomp_jump(c, 0x5a334du); return;
}

void fn_005a334d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x358u), (uint32_t)(c->r[0]));  /* 005a334d MOV dword ptr [ESI + 0x358],EAX */
    c->eip = 0x5a334du; recomp_jump(c, 0x5a3353u); return;
}

void fn_005a3353(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x35cu), (uint32_t)(c->r[1]));  /* 005a3353 MOV dword ptr [ESI + 0x35c],ECX */
    c->eip = 0x5a3353u; recomp_jump(c, 0x5a3359u); return;
}

void fn_005a3359(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x350u), (uint32_t)(c->r[0]));  /* 005a3359 MOV dword ptr [ESI + 0x350],EAX */
    c->eip = 0x5a3359u; recomp_jump(c, 0x5a335fu); return;
}

void fn_005a335f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x354u), (uint32_t)(c->r[0]));  /* 005a335f MOV dword ptr [ESI + 0x354],EAX */
    c->eip = 0x5a335fu; recomp_jump(c, 0x5a3365u); return;
}

void fn_005a3365(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x358u), (uint32_t)(c->r[0]));  /* 005a3365 MOV dword ptr [ESI + 0x358],EAX */
    c->eip = 0x5a3365u; recomp_jump(c, 0x5a336bu); return;
}

void fn_005a336b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x360u), (uint32_t)(c->r[0]));  /* 005a336b MOV dword ptr [ESI + 0x360],EAX */
    c->eip = 0x5a336bu; recomp_jump(c, 0x5a3371u); return;
}

void fn_005a3371(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x364u), (uint32_t)(c->r[0]));  /* 005a3371 MOV dword ptr [ESI + 0x364],EAX */
    c->eip = 0x5a3371u; recomp_jump(c, 0x5a3377u); return;
}

void fn_005a3377(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x368u), (uint32_t)(c->r[0]));  /* 005a3377 MOV dword ptr [ESI + 0x368],EAX */
    c->eip = 0x5a3377u; recomp_jump(c, 0x5a337du); return;
}

void fn_005a337d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x36cu), (uint32_t)(c->r[1]));  /* 005a337d MOV dword ptr [ESI + 0x36c],ECX */
    c->eip = 0x5a337du; recomp_jump(c, 0x5a3383u); return;
}

void fn_005a3383(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x360u), (uint32_t)(c->r[0]));  /* 005a3383 MOV dword ptr [ESI + 0x360],EAX */
    c->eip = 0x5a3383u; recomp_jump(c, 0x5a3389u); return;
}

void fn_005a3389(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x364u), (uint32_t)(c->r[0]));  /* 005a3389 MOV dword ptr [ESI + 0x364],EAX */
    c->eip = 0x5a3389u; recomp_jump(c, 0x5a338fu); return;
}

void fn_005a338f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x368u), (uint32_t)(c->r[0]));  /* 005a338f MOV dword ptr [ESI + 0x368],EAX */
    c->eip = 0x5a338fu; recomp_jump(c, 0x5a3395u); return;
}

void fn_005a3395(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x370u), (uint32_t)(0x3dcccccdu));  /* 005a3395 MOV dword ptr [ESI + 0x370],0x3dcccccd */
    c->eip = 0x5a3395u; recomp_jump(c, 0x5a339fu); return;
}

void fn_005a339f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x374u), (uint32_t)(c->r[0]));  /* 005a339f MOV dword ptr [ESI + 0x374],EAX */
    c->eip = 0x5a339fu; recomp_jump(c, 0x5a33a5u); return;
}

void fn_005a33a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x378u), (uint32_t)(c->r[0]));  /* 005a33a5 MOV dword ptr [ESI + 0x378],EAX */
    c->eip = 0x5a33a5u; recomp_jump(c, 0x5a33abu); return;
}

void fn_005a33ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x37cu), (uint32_t)(c->r[0]));  /* 005a33ab MOV dword ptr [ESI + 0x37c],EAX */
    c->eip = 0x5a33abu; recomp_jump(c, 0x5a33b1u); return;
}

void fn_005a33b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x380u), (uint32_t)(c->r[1]));  /* 005a33b1 MOV dword ptr [ESI + 0x380],ECX */
    c->eip = 0x5a33b1u; recomp_jump(c, 0x5a33b7u); return;
}

void fn_005a33b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38cu), (uint32_t)(0x3f99999au));  /* 005a33b7 MOV dword ptr [ESI + 0x38c],0x3f99999a */
    c->eip = 0x5a33b7u; recomp_jump(c, 0x5a33c1u); return;
}

void fn_005a33c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x390u), (uint32_t)(0x3f99999au));  /* 005a33c1 MOV dword ptr [ESI + 0x390],0x3f99999a */
    c->eip = 0x5a33c1u; recomp_jump(c, 0x5a33cbu); return;
}

void fn_005a33cb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x394u), (uint8_t)((uint8_t)c->r[2]));  /* 005a33cb MOV byte ptr [ESI + 0x394],DL */
    c->eip = 0x5a33cbu; recomp_jump(c, 0x5a33d1u); return;
}

void fn_005a33d1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x395u), (uint8_t)((uint8_t)c->r[0]));  /* 005a33d1 MOV byte ptr [ESI + 0x395],AL */
    c->eip = 0x5a33d1u; recomp_jump(c, 0x5a33d7u); return;
}

void fn_005a33d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x398u), (uint32_t)(0xbe800000u));  /* 005a33d7 MOV dword ptr [ESI + 0x398],0xbe800000 */
    c->eip = 0x5a33d7u; recomp_jump(c, 0x5a33e1u); return;
}

void fn_005a33e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x39cu), (uint32_t)(0xbf000000u));  /* 005a33e1 MOV dword ptr [ESI + 0x39c],0xbf000000 */
    c->eip = 0x5a33e1u; recomp_jump(c, 0x5a33ebu); return;
}

void fn_005a33eb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a0u), (uint32_t)(0x3f400000u));  /* 005a33eb MOV dword ptr [ESI + 0x3a0],0x3f400000 */
    c->eip = 0x5a33ebu; recomp_jump(c, 0x5a33f5u); return;
}

void fn_005a33f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a4u), (uint32_t)(c->r[1]));  /* 005a33f5 MOV dword ptr [ESI + 0x3a4],ECX */
    c->eip = 0x5a33f5u; recomp_jump(c, 0x5a33fbu); return;
}

void fn_005a33fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a8u), (uint32_t)(c->r[1]));  /* 005a33fb MOV dword ptr [ESI + 0x3a8],ECX */
    c->eip = 0x5a33fbu; recomp_jump(c, 0x5a3401u); return;
}

void fn_005a3401(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3acu), (uint32_t)(c->r[1]));  /* 005a3401 MOV dword ptr [ESI + 0x3ac],ECX */
    c->eip = 0x5a3401u; recomp_jump(c, 0x5a3407u); return;
}

void fn_005a3407(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3b0u), (uint32_t)(c->r[1]));  /* 005a3407 MOV dword ptr [ESI + 0x3b0],ECX */
    c->eip = 0x5a3407u; recomp_jump(c, 0x5a340du); return;
}

void fn_005a340d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3b4u), (uint32_t)(c->r[0]));  /* 005a340d MOV dword ptr [ESI + 0x3b4],EAX */
    c->eip = 0x5a340du; recomp_jump(c, 0x5a3413u); return;
}

void fn_005a3413(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3b8u), (uint32_t)(c->r[0]));  /* 005a3413 MOV dword ptr [ESI + 0x3b8],EAX */
    c->eip = 0x5a3413u; recomp_jump(c, 0x5a3419u); return;
}

void fn_005a3419(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3bcu), (uint32_t)(0x40400000u));  /* 005a3419 MOV dword ptr [ESI + 0x3bc],0x40400000 */
    c->eip = 0x5a3419u; recomp_jump(c, 0x5a3423u); return;
}

void fn_005a3423(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c0u), (uint32_t)(0x3e19999au));  /* 005a3423 MOV dword ptr [ESI + 0x3c0],0x3e19999a */
    c->eip = 0x5a3423u; recomp_jump(c, 0x5a342du); return;
}

void fn_005a342d(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3f333333u;  /* 005a342d MOV EDX,0x3f333333 */
    c->eip = 0x5a342du; recomp_jump(c, 0x5a3432u); return;
}

void fn_005a3432(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c4u), (uint32_t)(c->r[2]));  /* 005a3432 MOV dword ptr [ESI + 0x3c4],EDX */
    c->eip = 0x5a3432u; recomp_jump(c, 0x5a3438u); return;
}

void fn_005a3438(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c8u), (uint32_t)(c->r[2]));  /* 005a3438 MOV dword ptr [ESI + 0x3c8],EDX */
    c->eip = 0x5a3438u; recomp_jump(c, 0x5a343eu); return;
}

void fn_005a343e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3ccu), (uint32_t)(c->r[2]));  /* 005a343e MOV dword ptr [ESI + 0x3cc],EDX */
    c->eip = 0x5a343eu; recomp_jump(c, 0x5a3444u); return;
}

void fn_005a3444(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d0u), (uint32_t)(0xffffffffu));  /* 005a3444 MOV dword ptr [ESI + 0x3d0],0xffffffff */
    c->eip = 0x5a3444u; recomp_jump(c, 0x5a344eu); return;
}

void fn_005a344e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d4u), (uint32_t)(0xffffffffu));  /* 005a344e MOV dword ptr [ESI + 0x3d4],0xffffffff */
    c->eip = 0x5a344eu; recomp_jump(c, 0x5a3458u); return;
}

void fn_005a3458(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x320u), (uint32_t)(c->r[0]));  /* 005a3458 MOV dword ptr [ESI + 0x320],EAX */
    c->eip = 0x5a3458u; recomp_jump(c, 0x5a345eu); return;
}

void fn_005a345e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x324u), (uint32_t)(c->r[0]));  /* 005a345e MOV dword ptr [ESI + 0x324],EAX */
    c->eip = 0x5a345eu; recomp_jump(c, 0x5a3464u); return;
}

void fn_005a3464(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x328u), (uint32_t)(c->r[1]));  /* 005a3464 MOV dword ptr [ESI + 0x328],ECX */
    c->eip = 0x5a3464u; recomp_jump(c, 0x5a346au); return;
}

void fn_005a346a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x330u), (uint32_t)(c->r[0]));  /* 005a346a MOV dword ptr [ESI + 0x330],EAX */
    c->eip = 0x5a346au; recomp_jump(c, 0x5a3470u); return;
}

void fn_005a3470(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x334u), (uint32_t)(c->r[0]));  /* 005a3470 MOV dword ptr [ESI + 0x334],EAX */
    c->eip = 0x5a3470u; recomp_jump(c, 0x5a3476u); return;
}

void fn_005a3476(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x338u), (uint32_t)(0xbf800000u));  /* 005a3476 MOV dword ptr [ESI + 0x338],0xbf800000 */
    c->eip = 0x5a3476u; recomp_jump(c, 0x5a3480u); return;
}

void fn_005a3480(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x340u), (uint32_t)(c->r[0]));  /* 005a3480 MOV dword ptr [ESI + 0x340],EAX */
    c->eip = 0x5a3480u; recomp_jump(c, 0x5a3486u); return;
}

void fn_005a3486(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x348u), (uint32_t)(c->r[0]));  /* 005a3486 MOV dword ptr [ESI + 0x348],EAX */
    c->eip = 0x5a3486u; recomp_jump(c, 0x5a348cu); return;
}

void fn_005a348c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x344u), (uint32_t)(c->r[1]));  /* 005a348c MOV dword ptr [ESI + 0x344],ECX */
    c->eip = 0x5a348cu; recomp_jump(c, 0x5a3492u); return;
}

void fn_005a3492(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x354u), (uint32_t)(c->r[0]));  /* 005a3492 MOV dword ptr [ESI + 0x354],EAX */
    c->eip = 0x5a3492u; recomp_jump(c, 0x5a3498u); return;
}

void fn_005a3498(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x358u), (uint32_t)(c->r[0]));  /* 005a3498 MOV dword ptr [ESI + 0x358],EAX */
    c->eip = 0x5a3498u; recomp_jump(c, 0x5a349eu); return;
}

void fn_005a349e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x350u), (uint32_t)(c->r[1]));  /* 005a349e MOV dword ptr [ESI + 0x350],ECX */
    c->eip = 0x5a349eu; recomp_jump(c, 0x5a34a4u); return;
}

void fn_005a34a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x364u), (uint32_t)(c->r[0]));  /* 005a34a4 MOV dword ptr [ESI + 0x364],EAX */
    c->eip = 0x5a34a4u; recomp_jump(c, 0x5a34aau); return;
}

void fn_005a34aa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x368u), (uint32_t)(c->r[0]));  /* 005a34aa MOV dword ptr [ESI + 0x368],EAX */
    c->eip = 0x5a34aau; recomp_jump(c, 0x5a34b0u); return;
}

void fn_005a34b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x360u), (uint32_t)(0xbf800000u));  /* 005a34b0 MOV dword ptr [ESI + 0x360],0xbf800000 */
    c->eip = 0x5a34b0u; recomp_jump(c, 0x5a34bau); return;
}

void fn_005a34ba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005a34ba MOV EAX,ESI */
    c->eip = 0x5a34bau; recomp_jump(c, 0x5a34bcu); return;
}

void fn_005a34bc(X86 *RECOMP_CTX c) {
    {   /* 005a34bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5a34bcu; recomp_jump(c, 0x5a34bdu); return;
}

void fn_005a34bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005a34bd RET */
}

void fn_005b0870(X86 *RECOMP_CTX c) {
    {   /* 005b0870 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b0870u; recomp_jump(c, 0x5b0871u); return;
}

void fn_005b0871(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005b0871 MOV EBP,ESP */
    c->eip = 0x5b0871u; recomp_jump(c, 0x5b0873u); return;
}

void fn_005b0873(X86 *RECOMP_CTX c) {
    {   /* 005b0873 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b0873u; recomp_jump(c, 0x5b0875u); return;
}

void fn_005b0875(X86 *RECOMP_CTX c) {
    {   /* 005b0875 PUSH 0x83f560 */
        uint32_t v_ = 0x83f560u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b0875u; recomp_jump(c, 0x5b087au); return;
}

void fn_005b087a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 005b087a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x5b087au; recomp_jump(c, 0x5b0880u); return;
}

void fn_005b0880(X86 *RECOMP_CTX c) {
    {   /* 005b0880 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b0880u; recomp_jump(c, 0x5b0881u); return;
}

void fn_005b0881(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 005b0881 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x5b0881u; recomp_jump(c, 0x5b0888u); return;
}

void fn_005b0888(X86 *RECOMP_CTX c) {
    {   /* 005b0888 SUB ESP,0x24 */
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
    c->eip = 0x5b0888u; recomp_jump(c, 0x5b088bu); return;
}

void fn_005b088b(X86 *RECOMP_CTX c) {
    {   /* 005b088b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b088bu; recomp_jump(c, 0x5b088cu); return;
}

void fn_005b088c(X86 *RECOMP_CTX c) {
    {   /* 005b088c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b088cu; recomp_jump(c, 0x5b088du); return;
}

void fn_005b088d(X86 *RECOMP_CTX c) {
    {   /* 005b088d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b088du; recomp_jump(c, 0x5b088eu); return;
}

void fn_005b088e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005b088e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x5b088eu; recomp_jump(c, 0x5b0891u); return;
}

void fn_005b0891(X86 *RECOMP_CTX c) {
    {   /* 005b0891 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b0891u; recomp_jump(c, 0x5b0893u); return;
}

void fn_005b0893(X86 *RECOMP_CTX c) {
    {   /* 005b0893 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5b0898u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5b0893u; recomp_jump(c, 0x5b0898u); return;
}

void fn_005b0898(X86 *RECOMP_CTX c) {
    {   /* 005b0898 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5b0898u; recomp_jump(c, 0x5b089bu); return;
}

void fn_005b089b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005b089b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x5b089bu; recomp_jump(c, 0x5b089eu); return;
}

void fn_005b089e(X86 *RECOMP_CTX c) {
    {   /* 005b089e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5b089eu; recomp_jump(c, 0x5b08a0u); return;
}

void fn_005b08a0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 005b08a0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x5b08a0u; recomp_jump(c, 0x5b08a3u); return;
}

void fn_005b08a3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 005b08a3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x5b08a3u; recomp_jump(c, 0x5b08a6u); return;
}

void fn_005b08a6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005b08a6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x5b08a6u; recomp_jump(c, 0x5b08a9u); return;
}

void fn_005b08a9(X86 *RECOMP_CTX c) {
    {   /* 005b08a9 CMP EAX,EDX */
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
    c->eip = 0x5b08a9u; recomp_jump(c, 0x5b08abu); return;
}

void fn_005b08ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5b08abu; recomp_jump(c, 0x5b08afu); return; }  /* 005b08ab JE 0x5b08af */
    c->eip = 0x5b08abu; recomp_jump(c, 0x5b08adu); return;
}

void fn_005b08ad(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 005b08ad MOV dword ptr [EAX],EDX */
    c->eip = 0x5b08adu; recomp_jump(c, 0x5b08afu); return;
}

void fn_005b08af(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 005b08af MOV EBX,0x1 */
    c->eip = 0x5b08afu; recomp_jump(c, 0x5b08b4u); return;
}

void fn_005b08b4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005b08b4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x5b08b4u; recomp_jump(c, 0x5b08b7u); return;
}

void fn_005b08b7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 005b08b7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x5b08b7u; recomp_jump(c, 0x5b08bau); return;
}

void fn_005b08ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 005b08ba LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5b08bau; recomp_jump(c, 0x5b08bdu); return;
}

void fn_005b08bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 005b08bd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x5b08bdu; recomp_jump(c, 0x5b08c0u); return;
}

void fn_005b08c0(X86 *RECOMP_CTX c) {
    {   /* 005b08c0 CMP ECX,EDX */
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
    c->eip = 0x5b08c0u; recomp_jump(c, 0x5b08c2u); return;
}

void fn_005b08c2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5b08c2u; recomp_jump(c, 0x5b08c6u); return; }  /* 005b08c2 JE 0x5b08c6 */
    c->eip = 0x5b08c2u; recomp_jump(c, 0x5b08c4u); return;
}

void fn_005b08c4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005b08c4 MOV dword ptr [ECX],EDX */
    c->eip = 0x5b08c4u; recomp_jump(c, 0x5b08c6u); return;
}

void fn_005b08c6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 005b08c6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x5b08c6u; recomp_jump(c, 0x5b08cdu); return;
}

void fn_005b08cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 005b08cd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x5b08cdu; recomp_jump(c, 0x5b08d0u); return;
}

void fn_005b08d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 005b08d0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x5b08d0u; recomp_jump(c, 0x5b08d3u); return;
}

void fn_005b08d3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 005b08d3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x5b08d3u; recomp_jump(c, 0x5b08d6u); return;
}

void fn_005b08d6(X86 *RECOMP_CTX c) {
    {   /* 005b08d6 CMP ECX,EDX */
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
    c->eip = 0x5b08d6u; recomp_jump(c, 0x5b08d8u); return;
}

void fn_005b08d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5b08d8u; recomp_jump(c, 0x5b08dcu); return; }  /* 005b08d8 JE 0x5b08dc */
    c->eip = 0x5b08d8u; recomp_jump(c, 0x5b08dau); return;
}

void fn_005b08da(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005b08da MOV dword ptr [ECX],EDX */
    c->eip = 0x5b08dau; recomp_jump(c, 0x5b08dcu); return;
}

void fn_005b08dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 005b08dc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5b08dcu; recomp_jump(c, 0x5b08e3u); return;
}

void fn_005b08e3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 005b08e3 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x5b08e3u; recomp_jump(c, 0x5b08e6u); return;
}

void fn_005b08e6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 005b08e6 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x5b08e6u; recomp_jump(c, 0x5b08e9u); return;
}

void fn_005b08e9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005b08e9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5b08e9u; recomp_jump(c, 0x5b08ecu); return;
}

void fn_005b08ec(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005b08ec MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5b08ecu; recomp_jump(c, 0x5b08f3u); return;
}

void fn_005b08f3(X86 *RECOMP_CTX c) {
    {   /* 005b08f3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5b08f3u; recomp_jump(c, 0x5b08f4u); return;
}

void fn_005b08f4(X86 *RECOMP_CTX c) {
    {   /* 005b08f4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5b08f4u; recomp_jump(c, 0x5b08f5u); return;
}

void fn_005b08f5(X86 *RECOMP_CTX c) {
    {   /* 005b08f5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5b08f5u; recomp_jump(c, 0x5b08f6u); return;
}

void fn_005b08f6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005b08f6 MOV ESP,EBP */
    c->eip = 0x5b08f6u; recomp_jump(c, 0x5b08f8u); return;
}

void fn_005b08f8(X86 *RECOMP_CTX c) {
    {   /* 005b08f8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5b08f8u; recomp_jump(c, 0x5b08f9u); return;
}

void fn_005b08f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005b08f9 RET */
}

void fn_005b0f50(X86 *RECOMP_CTX c) {
    {   /* 005b0f50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b0f50u; recomp_jump(c, 0x5b0f51u); return;
}

void fn_005b0f51(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005b0f51 MOV ESI,ECX */
    c->eip = 0x5b0f51u; recomp_jump(c, 0x5b0f53u); return;
}

void fn_005b0f53(X86 *RECOMP_CTX c) {
    {   /* 005b0f53 CALL 0x5b0870 */
        c->r[4] -= 4; wr32(c->r[4], 0x5b0f58u);
        recomp_call(c, 0x5b0870u);
    }
    c->eip = 0x5b0f53u; recomp_jump(c, 0x5b0f58u); return;
}

void fn_005b0f58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005b0f58 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x5b0f58u; recomp_jump(c, 0x5b0f5bu); return;
}

void fn_005b0f5b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 005b0f5b MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x5b0f5bu; recomp_jump(c, 0x5b0f5fu); return;
}

void fn_005b0f5f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005b0f5f MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5b0f5fu; recomp_jump(c, 0x5b0f62u); return;
}

void fn_005b0f62(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 005b0f62 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x5b0f62u; recomp_jump(c, 0x5b0f65u); return;
}

void fn_005b0f65(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005b0f65 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5b0f65u; recomp_jump(c, 0x5b0f68u); return;
}

void fn_005b0f68(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005b0f68 MOV dword ptr [EAX],EAX */
    c->eip = 0x5b0f68u; recomp_jump(c, 0x5b0f6au); return;
}

void fn_005b0f6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005b0f6a MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5b0f6au; recomp_jump(c, 0x5b0f6du); return;
}

void fn_005b0f6d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 005b0f6d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x5b0f6du; recomp_jump(c, 0x5b0f70u); return;
}

void fn_005b0f70(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 005b0f70 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x5b0f70u; recomp_jump(c, 0x5b0f77u); return;
}

void fn_005b0f77(X86 *RECOMP_CTX c) {
    {   /* 005b0f77 CMP dword ptr [0x9ec568],0x0 */
        uint32_t ad_ = 0x9ec568u;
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
    c->eip = 0x5b0f77u; recomp_jump(c, 0x5b0f7eu); return;
}

void fn_005b0f7e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005b0f7e MOV EAX,ESI */
    c->eip = 0x5b0f7eu; recomp_jump(c, 0x5b0f80u); return;
}

void fn_005b0f80(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5b0f80u; recomp_jump(c, 0x5b0f88u); return; }  /* 005b0f80 JNE 0x5b0f88 */
    c->eip = 0x5b0f80u; recomp_jump(c, 0x5b0f82u); return;
}

void fn_005b0f82(X86 *RECOMP_CTX c) {
    wr32(0x9ec568u, (uint32_t)(c->r[6]));  /* 005b0f82 MOV dword ptr [0x9ec568],ESI */
    c->eip = 0x5b0f82u; recomp_jump(c, 0x5b0f88u); return;
}

void fn_005b0f88(X86 *RECOMP_CTX c) {
    {   /* 005b0f88 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5b0f88u; recomp_jump(c, 0x5b0f89u); return;
}

void fn_005b0f89(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005b0f89 RET */
}

void fn_005b1330(X86 *RECOMP_CTX c) {
    {   /* 005b1330 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5b1330u; recomp_jump(c, 0x5b1331u); return;
}

void fn_005b1331(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005b1331 MOV EBP,ESP */
    c->eip = 0x5b1331u; recomp_jump(c, 0x5b1333u); return;
}

void fn_005b1333(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005b1333 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x5b1333u; recomp_jump(c, 0x5b1336u); return;
}

void fn_005b1336(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 005b1336 MOV ECX,dword ptr [EAX + 0x10] */
    c->eip = 0x5b1336u; recomp_jump(c, 0x5b1339u); return;
}

void fn_005b1339(X86 *RECOMP_CTX c) {
    {   /* 005b1339 AND CH,0xef */
        uint32_t r_ = ((uint8_t)(c->r[1] >> 8) & 0xefu) & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5b1339u; recomp_jump(c, 0x5b133cu); return;
}

void fn_005b133c(X86 *RECOMP_CTX c) {
    {   /* 005b133c OR CH,0x20 */
        uint32_t r_ = ((uint8_t)(c->r[1] >> 8) | 0x20u) & 0xffu;
        c->r[1] = (c->r[1] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5b133cu; recomp_jump(c, 0x5b133fu); return;
}

void fn_005b133f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 005b133f MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x5b133fu; recomp_jump(c, 0x5b1342u); return;
}

void fn_005b1342(X86 *RECOMP_CTX c) {
    {   /* 005b1342 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5b1342u; recomp_jump(c, 0x5b1343u); return;
}

void fn_005b1343(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005b1343 RET */
}

void fn_005c1b20(X86 *RECOMP_CTX c) {
    {   /* 005c1b20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1b20u; recomp_jump(c, 0x5c1b21u); return;
}

void fn_005c1b21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005c1b21 MOV ESI,ECX */
    c->eip = 0x5c1b21u; recomp_jump(c, 0x5c1b23u); return;
}

void fn_005c1b23(X86 *RECOMP_CTX c) {
    {   /* 005c1b23 CALL 0x5fbe50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c1b28u);
        recomp_call(c, 0x5fbe50u);
    }
    c->eip = 0x5c1b23u; recomp_jump(c, 0x5c1b28u); return;
}

void fn_005c1b28(X86 *RECOMP_CTX c) {
    {   /* 005c1b28 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1b28u; recomp_jump(c, 0x5c1b2au); return;
}

void fn_005c1b2a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8e9f18u));  /* 005c1b2a MOV dword ptr [ESI],0x8e9f18 */
    c->eip = 0x5c1b2au; recomp_jump(c, 0x5c1b30u); return;
}

void fn_005c1b30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ec5c4u));  /* 005c1b30 MOV dword ptr [ESI + 0x8],0x8ec5c4 */
    c->eip = 0x5c1b30u; recomp_jump(c, 0x5c1b37u); return;
}

void fn_005c1b37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ec58cu));  /* 005c1b37 MOV dword ptr [ESI + 0x60],0x8ec58c */
    c->eip = 0x5c1b37u; recomp_jump(c, 0x5c1b3eu); return;
}

void fn_005c1b3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ebcbcu));  /* 005c1b3e MOV dword ptr [ESI + 0x210],0x8ebcbc */
    c->eip = 0x5c1b3eu; recomp_jump(c, 0x5c1b48u); return;
}

void fn_005c1b48(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8ebba8u));  /* 005c1b48 MOV dword ptr [ESI + 0x22c],0x8ebba8 */
    c->eip = 0x5c1b48u; recomp_jump(c, 0x5c1b52u); return;
}

void fn_005c1b52(X86 *RECOMP_CTX c) {
    {   /* 005c1b52 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1b52u; recomp_jump(c, 0x5c1b54u); return;
}

void fn_005c1b54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005c1b54 MOV ECX,ESI */
    c->eip = 0x5c1b54u; recomp_jump(c, 0x5c1b56u); return;
}

void fn_005c1b56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x404u), (uint32_t)(0x1u));  /* 005c1b56 MOV dword ptr [ESI + 0x404],0x1 */
    c->eip = 0x5c1b56u; recomp_jump(c, 0x5c1b60u); return;
}

void fn_005c1b60(X86 *RECOMP_CTX c) {
    {   /* 005c1b60 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c1b65u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5c1b60u; recomp_jump(c, 0x5c1b65u); return;
}

void fn_005c1b65(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005c1b65 MOV EAX,ESI */
    c->eip = 0x5c1b65u; recomp_jump(c, 0x5c1b67u); return;
}

void fn_005c1b67(X86 *RECOMP_CTX c) {
    {   /* 005c1b67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c1b67u; recomp_jump(c, 0x5c1b68u); return;
}

void fn_005c1b68(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c1b68 RET */
}

void fn_005c1fb0(X86 *RECOMP_CTX c) {
    {   /* 005c1fb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1fb0u; recomp_jump(c, 0x5c1fb1u); return;
}

void fn_005c1fb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005c1fb1 MOV EBP,ESP */
    c->eip = 0x5c1fb1u; recomp_jump(c, 0x5c1fb3u); return;
}

void fn_005c1fb3(X86 *RECOMP_CTX c) {
    {   /* 005c1fb3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1fb3u; recomp_jump(c, 0x5c1fb4u); return;
}

void fn_005c1fb4(X86 *RECOMP_CTX c) {
    {   /* 005c1fb4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1fb4u; recomp_jump(c, 0x5c1fb5u); return;
}

void fn_005c1fb5(X86 *RECOMP_CTX c) {
    {   /* 005c1fb5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1fb5u; recomp_jump(c, 0x5c1fb6u); return;
}

void fn_005c1fb6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 005c1fb6 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x5c1fb6u; recomp_jump(c, 0x5c1fb9u); return;
}

void fn_005c1fb9(X86 *RECOMP_CTX c) {
    {   /* 005c1fb9 CMP byte ptr [EDI + 0x15],0x0 */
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
    c->eip = 0x5c1fb9u; recomp_jump(c, 0x5c1fbdu); return;
}

void fn_005c1fbd(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 005c1fbd MOV EBX,ECX */
    c->eip = 0x5c1fbdu; recomp_jump(c, 0x5c1fbfu); return;
}

void fn_005c1fbf(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[7];  /* 005c1fbf MOV ESI,EDI */
    c->eip = 0x5c1fbfu; recomp_jump(c, 0x5c1fc1u); return;
}

void fn_005c1fc1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c1fc1u; recomp_jump(c, 0x5c1fe1u); return; }  /* 005c1fc1 JNE 0x5c1fe1 */
    c->eip = 0x5c1fc1u; recomp_jump(c, 0x5c1fc3u); return;
}

void fn_005c1fc3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005c1fc3 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x5c1fc3u; recomp_jump(c, 0x5c1fc6u); return;
}

void fn_005c1fc6(X86 *RECOMP_CTX c) {
    {   /* 005c1fc6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1fc6u; recomp_jump(c, 0x5c1fc7u); return;
}

void fn_005c1fc7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 005c1fc7 MOV ECX,EBX */
    c->eip = 0x5c1fc7u; recomp_jump(c, 0x5c1fc9u); return;
}

void fn_005c1fc9(X86 *RECOMP_CTX c) {
    {   /* 005c1fc9 CALL 0x5c1fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c1fceu);
        recomp_call(c, 0x5c1fb0u);
    }
    c->eip = 0x5c1fc9u; recomp_jump(c, 0x5c1fceu); return;
}

void fn_005c1fce(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[6]);  /* 005c1fce MOV ESI,dword ptr [ESI] */
    c->eip = 0x5c1fceu; recomp_jump(c, 0x5c1fd0u); return;
}

void fn_005c1fd0(X86 *RECOMP_CTX c) {
    {   /* 005c1fd0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c1fd0u; recomp_jump(c, 0x5c1fd1u); return;
}

void fn_005c1fd1(X86 *RECOMP_CTX c) {
    {   /* 005c1fd1 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c1fd6u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x5c1fd1u; recomp_jump(c, 0x5c1fd6u); return;
}

void fn_005c1fd6(X86 *RECOMP_CTX c) {
    {   /* 005c1fd6 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5c1fd6u; recomp_jump(c, 0x5c1fd9u); return;
}

void fn_005c1fd9(X86 *RECOMP_CTX c) {
    {   /* 005c1fd9 CMP byte ptr [ESI + 0x15],0x0 */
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
    c->eip = 0x5c1fd9u; recomp_jump(c, 0x5c1fddu); return;
}

void fn_005c1fdd(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[6];  /* 005c1fdd MOV EDI,ESI */
    c->eip = 0x5c1fddu; recomp_jump(c, 0x5c1fdfu); return;
}

void fn_005c1fdf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5c1fdfu; recomp_jump(c, 0x5c1fc3u); return; }  /* 005c1fdf JE 0x5c1fc3 */
    c->eip = 0x5c1fdfu; recomp_jump(c, 0x5c1fe1u); return;
}

void fn_005c1fe1(X86 *RECOMP_CTX c) {
    {   /* 005c1fe1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5c1fe1u; recomp_jump(c, 0x5c1fe2u); return;
}

void fn_005c1fe2(X86 *RECOMP_CTX c) {
    {   /* 005c1fe2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c1fe2u; recomp_jump(c, 0x5c1fe3u); return;
}

void fn_005c1fe3(X86 *RECOMP_CTX c) {
    {   /* 005c1fe3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5c1fe3u; recomp_jump(c, 0x5c1fe4u); return;
}

void fn_005c1fe4(X86 *RECOMP_CTX c) {
    {   /* 005c1fe4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5c1fe4u; recomp_jump(c, 0x5c1fe5u); return;
}

void fn_005c1fe5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 005c1fe5 RET 0x4 */
}

void fn_005c33b0(X86 *RECOMP_CTX c) {
    {   /* 005c33b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c33b0u; recomp_jump(c, 0x5c33b1u); return;
}

void fn_005c33b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005c33b1 MOV EBP,ESP */
    c->eip = 0x5c33b1u; recomp_jump(c, 0x5c33b3u); return;
}

void fn_005c33b3(X86 *RECOMP_CTX c) {
    {   /* 005c33b3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c33b3u; recomp_jump(c, 0x5c33b4u); return;
}

void fn_005c33b4(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 005c33b4 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x5c33b4u; recomp_jump(c, 0x5c33b7u); return;
}

void fn_005c33b7(X86 *RECOMP_CTX c) {
    {   /* 005c33b7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c33b7u; recomp_jump(c, 0x5c33b8u); return;
}

void fn_005c33b8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 005c33b8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x5c33b8u; recomp_jump(c, 0x5c33bbu); return;
}

void fn_005c33bb(X86 *RECOMP_CTX c) {
    {   /* 005c33bb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c33bbu; recomp_jump(c, 0x5c33bcu); return;
}

void fn_005c33bc(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 005c33bc MOV EDI,ECX */
    c->eip = 0x5c33bcu; recomp_jump(c, 0x5c33beu); return;
}

void fn_005c33be(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005c33be MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5c33beu; recomp_jump(c, 0x5c33c1u); return;
}

void fn_005c33c1(X86 *RECOMP_CTX c) {
    {   /* 005c33c1 CMP ESI,dword ptr [EAX] */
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
    c->eip = 0x5c33c1u; recomp_jump(c, 0x5c33c3u); return;
}

void fn_005c33c3(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c33c3u; recomp_jump(c, 0x5c33fbu); return; }  /* 005c33c3 JNE 0x5c33fb */
    c->eip = 0x5c33c3u; recomp_jump(c, 0x5c33c5u); return;
}

void fn_005c33c5(X86 *RECOMP_CTX c) {
    {   /* 005c33c5 CMP EBX,EAX */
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
    c->eip = 0x5c33c5u; recomp_jump(c, 0x5c33c7u); return;
}

void fn_005c33c7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c33c7u; recomp_jump(c, 0x5c33fbu); return; }  /* 005c33c7 JNE 0x5c33fb */
    c->eip = 0x5c33c7u; recomp_jump(c, 0x5c33c9u); return;
}

void fn_005c33c9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005c33c9 MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x5c33c9u; recomp_jump(c, 0x5c33ccu); return;
}

void fn_005c33cc(X86 *RECOMP_CTX c) {
    {   /* 005c33cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c33ccu; recomp_jump(c, 0x5c33cdu); return;
}

void fn_005c33cd(X86 *RECOMP_CTX c) {
    {   /* 005c33cd CALL 0x5c1fb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c33d2u);
        recomp_call(c, 0x5c1fb0u);
    }
    c->eip = 0x5c33cdu; recomp_jump(c, 0x5c33d2u); return;
}

void fn_005c33d2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005c33d2 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5c33d2u; recomp_jump(c, 0x5c33d5u); return;
}

void fn_005c33d5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 005c33d5 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x5c33d5u; recomp_jump(c, 0x5c33d8u); return;
}

void fn_005c33d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005c33d8 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5c33d8u; recomp_jump(c, 0x5c33dbu); return;
}

void fn_005c33db(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 005c33db MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x5c33dbu; recomp_jump(c, 0x5c33e2u); return;
}

void fn_005c33e2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005c33e2 MOV dword ptr [EAX],EAX */
    c->eip = 0x5c33e2u; recomp_jump(c, 0x5c33e4u); return;
}

void fn_005c33e4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005c33e4 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5c33e4u; recomp_jump(c, 0x5c33e7u); return;
}

void fn_005c33e7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 005c33e7 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x5c33e7u; recomp_jump(c, 0x5c33eau); return;
}

void fn_005c33ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 005c33ea MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x5c33eau; recomp_jump(c, 0x5c33edu); return;
}

void fn_005c33ed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005c33ed MOV EDX,dword ptr [ECX] */
    c->eip = 0x5c33edu; recomp_jump(c, 0x5c33efu); return;
}

void fn_005c33ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c33ef MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x5c33efu; recomp_jump(c, 0x5c33f2u); return;
}

void fn_005c33f2(X86 *RECOMP_CTX c) {
    {   /* 005c33f2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5c33f2u; recomp_jump(c, 0x5c33f3u); return;
}

void fn_005c33f3(X86 *RECOMP_CTX c) {
    {   /* 005c33f3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c33f3u; recomp_jump(c, 0x5c33f4u); return;
}

void fn_005c33f4(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 005c33f4 MOV dword ptr [EAX],EDX */
    c->eip = 0x5c33f4u; recomp_jump(c, 0x5c33f6u); return;
}

void fn_005c33f6(X86 *RECOMP_CTX c) {
    {   /* 005c33f6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5c33f6u; recomp_jump(c, 0x5c33f7u); return;
}

void fn_005c33f7(X86 *RECOMP_CTX c) {
    {   /* 005c33f7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5c33f7u; recomp_jump(c, 0x5c33f8u); return;
}

void fn_005c33f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005c33f8 RET 0xc */
}

void fn_005c33fb(X86 *RECOMP_CTX c) {
    {   /* 005c33fb CMP ESI,EBX */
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
    c->eip = 0x5c33fbu; recomp_jump(c, 0x5c33fdu); return;
}

void fn_005c33fd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5c33fdu; recomp_jump(c, 0x5c3457u); return; }  /* 005c33fd JE 0x5c3457 */
    c->eip = 0x5c33fdu; recomp_jump(c, 0x5c33ffu); return;
}

void fn_005c33ff(X86 *RECOMP_CTX c) {
    ;  /* 005c33ff NOP */
    c->eip = 0x5c33ffu; recomp_jump(c, 0x5c3400u); return;
}

void fn_005c3400(X86 *RECOMP_CTX c) {
    {   /* 005c3400 CMP byte ptr [ESI + 0x15],0x0 */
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
    c->eip = 0x5c3400u; recomp_jump(c, 0x5c3404u); return;
}

void fn_005c3404(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005c3404 MOV ECX,ESI */
    c->eip = 0x5c3404u; recomp_jump(c, 0x5c3406u); return;
}

void fn_005c3406(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c3406u; recomp_jump(c, 0x5c3447u); return; }  /* 005c3406 JNE 0x5c3447 */
    c->eip = 0x5c3406u; recomp_jump(c, 0x5c3408u); return;
}

void fn_005c3408(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 005c3408 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x5c3408u; recomp_jump(c, 0x5c340bu); return;
}

void fn_005c340b(X86 *RECOMP_CTX c) {
    {   /* 005c340b CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x5c340bu; recomp_jump(c, 0x5c340fu); return;
}

void fn_005c340f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c340fu; recomp_jump(c, 0x5c342cu); return; }  /* 005c340f JNE 0x5c342c */
    c->eip = 0x5c340fu; recomp_jump(c, 0x5c3411u); return;
}

void fn_005c3411(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005c3411 MOV ESI,EAX */
    c->eip = 0x5c3411u; recomp_jump(c, 0x5c3413u); return;
}

void fn_005c3413(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005c3413 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5c3413u; recomp_jump(c, 0x5c3415u); return;
}

void fn_005c3415(X86 *RECOMP_CTX c) {
    {   /* 005c3415 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x5c3415u; recomp_jump(c, 0x5c3419u); return;
}

void fn_005c3419(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c3419u; recomp_jump(c, 0x5c3447u); return; }  /* 005c3419 JNE 0x5c3447 */
    c->eip = 0x5c3419u; recomp_jump(c, 0x5c341bu); return;
}

void fn_005c341b(X86 *RECOMP_CTX c) {
    c->eip = 0x5c341bu; recomp_jump(c, 0x5c3420u); return;  /* 005c341b JMP 0x5c3420 */
}

void fn_005c3420(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005c3420 MOV ESI,EAX */
    c->eip = 0x5c3420u; recomp_jump(c, 0x5c3422u); return;
}

void fn_005c3422(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 005c3422 MOV EAX,dword ptr [ESI] */
    c->eip = 0x5c3422u; recomp_jump(c, 0x5c3424u); return;
}

void fn_005c3424(X86 *RECOMP_CTX c) {
    {   /* 005c3424 CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x5c3424u; recomp_jump(c, 0x5c3428u); return;
}

void fn_005c3428(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5c3428u; recomp_jump(c, 0x5c3420u); return; }  /* 005c3428 JE 0x5c3420 */
    c->eip = 0x5c3428u; recomp_jump(c, 0x5c342au); return;
}

void fn_005c342a(X86 *RECOMP_CTX c) {
    c->eip = 0x5c342au; recomp_jump(c, 0x5c3447u); return;  /* 005c342a JMP 0x5c3447 */
}

void fn_005c342c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005c342c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5c342cu; recomp_jump(c, 0x5c342fu); return;
}

void fn_005c342f(X86 *RECOMP_CTX c) {
    {   /* 005c342f CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x5c342fu; recomp_jump(c, 0x5c3433u); return;
}

void fn_005c3433(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c3433u; recomp_jump(c, 0x5c3445u); return; }  /* 005c3433 JNE 0x5c3445 */
    c->eip = 0x5c3433u; recomp_jump(c, 0x5c3435u); return;
}

void fn_005c3435(X86 *RECOMP_CTX c) {
    {   /* 005c3435 CMP ESI,dword ptr [EAX + 0x8] */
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
    c->eip = 0x5c3435u; recomp_jump(c, 0x5c3438u); return;
}

void fn_005c3438(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c3438u; recomp_jump(c, 0x5c3445u); return; }  /* 005c3438 JNE 0x5c3445 */
    c->eip = 0x5c3438u; recomp_jump(c, 0x5c343au); return;
}

void fn_005c343a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005c343a MOV ESI,EAX */
    c->eip = 0x5c343au; recomp_jump(c, 0x5c343cu); return;
}

void fn_005c343c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x4u));  /* 005c343c MOV EAX,dword ptr [EAX + 0x4] */
    c->eip = 0x5c343cu; recomp_jump(c, 0x5c343fu); return;
}

void fn_005c343f(X86 *RECOMP_CTX c) {
    {   /* 005c343f CMP byte ptr [EAX + 0x15],0x0 */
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
    c->eip = 0x5c343fu; recomp_jump(c, 0x5c3443u); return;
}

void fn_005c3443(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5c3443u; recomp_jump(c, 0x5c3435u); return; }  /* 005c3443 JE 0x5c3435 */
    c->eip = 0x5c3443u; recomp_jump(c, 0x5c3445u); return;
}

void fn_005c3445(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 005c3445 MOV ESI,EAX */
    c->eip = 0x5c3445u; recomp_jump(c, 0x5c3447u); return;
}

void fn_005c3447(X86 *RECOMP_CTX c) {
    {   /* 005c3447 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c3447u; recomp_jump(c, 0x5c3448u); return;
}

void fn_005c3448(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xcu);  /* 005c3448 LEA EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x5c3448u; recomp_jump(c, 0x5c344bu); return;
}

void fn_005c344b(X86 *RECOMP_CTX c) {
    {   /* 005c344b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c344bu; recomp_jump(c, 0x5c344cu); return;
}

void fn_005c344c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005c344c MOV ECX,EDI */
    c->eip = 0x5c344cu; recomp_jump(c, 0x5c344eu); return;
}

void fn_005c344e(X86 *RECOMP_CTX c) {
    {   /* 005c344e CALL 0x63ab30 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c3453u);
        recomp_call(c, 0x63ab30u);
    }
    c->eip = 0x5c344eu; recomp_jump(c, 0x5c3453u); return;
}

void fn_005c3453(X86 *RECOMP_CTX c) {
    {   /* 005c3453 CMP ESI,EBX */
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
    c->eip = 0x5c3453u; recomp_jump(c, 0x5c3455u); return;
}

void fn_005c3455(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c3455u; recomp_jump(c, 0x5c3400u); return; }  /* 005c3455 JNE 0x5c3400 */
    c->eip = 0x5c3455u; recomp_jump(c, 0x5c3457u); return;
}

void fn_005c3457(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 005c3457 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x5c3457u; recomp_jump(c, 0x5c345au); return;
}

void fn_005c345a(X86 *RECOMP_CTX c) {
    {   /* 005c345a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5c345au; recomp_jump(c, 0x5c345bu); return;
}

void fn_005c345b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[6]));  /* 005c345b MOV dword ptr [EAX],ESI */
    c->eip = 0x5c345bu; recomp_jump(c, 0x5c345du); return;
}

void fn_005c345d(X86 *RECOMP_CTX c) {
    {   /* 005c345d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c345du; recomp_jump(c, 0x5c345eu); return;
}

void fn_005c345e(X86 *RECOMP_CTX c) {
    {   /* 005c345e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5c345eu; recomp_jump(c, 0x5c345fu); return;
}

void fn_005c345f(X86 *RECOMP_CTX c) {
    {   /* 005c345f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5c345fu; recomp_jump(c, 0x5c3460u); return;
}

void fn_005c3460(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 005c3460 RET 0xc */
}

void fn_005c4450(X86 *RECOMP_CTX c) {
    {   /* 005c4450 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c4450u; recomp_jump(c, 0x5c4451u); return;
}

void fn_005c4451(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005c4451 MOV EBP,ESP */
    c->eip = 0x5c4451u; recomp_jump(c, 0x5c4453u); return;
}

void fn_005c4453(X86 *RECOMP_CTX c) {
    {   /* 005c4453 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c4453u; recomp_jump(c, 0x5c4455u); return;
}

void fn_005c4455(X86 *RECOMP_CTX c) {
    {   /* 005c4455 PUSH 0x83f720 */
        uint32_t v_ = 0x83f720u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c4455u; recomp_jump(c, 0x5c445au); return;
}

void fn_005c445a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 005c445a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x5c445au; recomp_jump(c, 0x5c4460u); return;
}

void fn_005c4460(X86 *RECOMP_CTX c) {
    {   /* 005c4460 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c4460u; recomp_jump(c, 0x5c4461u); return;
}

void fn_005c4461(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 005c4461 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x5c4461u; recomp_jump(c, 0x5c4468u); return;
}

void fn_005c4468(X86 *RECOMP_CTX c) {
    {   /* 005c4468 SUB ESP,0x1c */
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
    c->eip = 0x5c4468u; recomp_jump(c, 0x5c446bu); return;
}

void fn_005c446b(X86 *RECOMP_CTX c) {
    {   /* 005c446b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c446bu; recomp_jump(c, 0x5c446cu); return;
}

void fn_005c446c(X86 *RECOMP_CTX c) {
    {   /* 005c446c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c446cu; recomp_jump(c, 0x5c446du); return;
}

void fn_005c446d(X86 *RECOMP_CTX c) {
    {   /* 005c446d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c446du; recomp_jump(c, 0x5c446eu); return;
}

void fn_005c446e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005c446e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x5c446eu; recomp_jump(c, 0x5c4471u); return;
}

void fn_005c4471(X86 *RECOMP_CTX c) {
    {   /* 005c4471 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c4471u; recomp_jump(c, 0x5c4473u); return;
}

void fn_005c4473(X86 *RECOMP_CTX c) {
    {   /* 005c4473 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c4478u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5c4473u; recomp_jump(c, 0x5c4478u); return;
}

void fn_005c4478(X86 *RECOMP_CTX c) {
    {   /* 005c4478 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5c4478u; recomp_jump(c, 0x5c447bu); return;
}

void fn_005c447b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 005c447b MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x5c447bu; recomp_jump(c, 0x5c447eu); return;
}

void fn_005c447e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 005c447e MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x5c447eu; recomp_jump(c, 0x5c4485u); return;
}

void fn_005c4485(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005c4485 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x5c4485u; recomp_jump(c, 0x5c4488u); return;
}

void fn_005c4488(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 005c4488 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x5c4488u; recomp_jump(c, 0x5c448bu); return;
}

void fn_005c448b(X86 *RECOMP_CTX c) {
    {   /* 005c448b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5c448bu; recomp_jump(c, 0x5c448du); return;
}

void fn_005c448d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5c448du; recomp_jump(c, 0x5c4491u); return; }  /* 005c448d JE 0x5c4491 */
    c->eip = 0x5c448du; recomp_jump(c, 0x5c448fu); return;
}

void fn_005c448f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005c448f MOV dword ptr [EAX],EAX */
    c->eip = 0x5c448fu; recomp_jump(c, 0x5c4491u); return;
}

void fn_005c4491(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 005c4491 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x5c4491u; recomp_jump(c, 0x5c4498u); return;
}

void fn_005c4498(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 005c4498 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5c4498u; recomp_jump(c, 0x5c449bu); return;
}

void fn_005c449b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 005c449b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x5c449bu; recomp_jump(c, 0x5c449eu); return;
}

void fn_005c449e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 005c449e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x5c449eu; recomp_jump(c, 0x5c44a1u); return;
}

void fn_005c44a1(X86 *RECOMP_CTX c) {
    {   /* 005c44a1 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5c44a1u; recomp_jump(c, 0x5c44a3u); return;
}

void fn_005c44a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5c44a3u; recomp_jump(c, 0x5c44a7u); return; }  /* 005c44a3 JE 0x5c44a7 */
    c->eip = 0x5c44a3u; recomp_jump(c, 0x5c44a5u); return;
}

void fn_005c44a5(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 005c44a5 MOV dword ptr [ECX],EAX */
    c->eip = 0x5c44a5u; recomp_jump(c, 0x5c44a7u); return;
}

void fn_005c44a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 005c44a7 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5c44a7u; recomp_jump(c, 0x5c44aeu); return;
}

void fn_005c44ae(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005c44ae MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5c44aeu; recomp_jump(c, 0x5c44b1u); return;
}

void fn_005c44b1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005c44b1 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5c44b1u; recomp_jump(c, 0x5c44b8u); return;
}

void fn_005c44b8(X86 *RECOMP_CTX c) {
    {   /* 005c44b8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5c44b8u; recomp_jump(c, 0x5c44b9u); return;
}

void fn_005c44b9(X86 *RECOMP_CTX c) {
    {   /* 005c44b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c44b9u; recomp_jump(c, 0x5c44bau); return;
}

void fn_005c44ba(X86 *RECOMP_CTX c) {
    {   /* 005c44ba POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5c44bau; recomp_jump(c, 0x5c44bbu); return;
}

void fn_005c44bb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005c44bb MOV ESP,EBP */
    c->eip = 0x5c44bbu; recomp_jump(c, 0x5c44bdu); return;
}

void fn_005c44bd(X86 *RECOMP_CTX c) {
    {   /* 005c44bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5c44bdu; recomp_jump(c, 0x5c44beu); return;
}

void fn_005c44be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c44be RET */
}

void fn_005c4650(X86 *RECOMP_CTX c) {
    {   /* 005c4650 SUB ESP,0x1c */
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
    c->eip = 0x5c4650u; recomp_jump(c, 0x5c4653u); return;
}

void fn_005c4653(X86 *RECOMP_CTX c) {
    {   /* 005c4653 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c4653u; recomp_jump(c, 0x5c4654u); return;
}

void fn_005c4654(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005c4654 MOV ESI,ECX */
    c->eip = 0x5c4654u; recomp_jump(c, 0x5c4656u); return;
}

void fn_005c4656(X86 *RECOMP_CTX c) {
    {   /* 005c4656 CALL 0x5c4450 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c465bu);
        recomp_call(c, 0x5c4450u);
    }
    c->eip = 0x5c4656u; recomp_jump(c, 0x5c465bu); return;
}

void fn_005c465b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005c465b MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x5c465bu; recomp_jump(c, 0x5c465eu); return;
}

void fn_005c465e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 005c465e MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x5c465eu; recomp_jump(c, 0x5c4665u); return;
}

void fn_005c4665(X86 *RECOMP_CTX c) {
    {   /* 005c4665 CMP dword ptr [0x98734c],0x0 */
        uint32_t ad_ = 0x98734cu;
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
    c->eip = 0x5c4665u; recomp_jump(c, 0x5c466cu); return;
}

void fn_005c466c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5c466cu; recomp_jump(c, 0x5c46cau); return; }  /* 005c466c JE 0x5c46ca */
    c->eip = 0x5c466cu; recomp_jump(c, 0x5c466eu); return;
}

void fn_005c466e(X86 *RECOMP_CTX c) {
    {   /* 005c466e PUSH 0x8ea3a0 */
        uint32_t v_ = 0x8ea3a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c466eu; recomp_jump(c, 0x5c4673u); return;
}

void fn_005c4673(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[4] + 0x8u);  /* 005c4673 LEA ECX,dword ptr [ESP + 0x8] */
    c->eip = 0x5c4673u; recomp_jump(c, 0x5c4677u); return;
}

void fn_005c4677(X86 *RECOMP_CTX c) {
    {   /* 005c4677 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5c467du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5c4677u; recomp_jump(c, 0x5c467du); return;
}

void fn_005c467d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x98734cu);  /* 005c467d MOV ECX,dword ptr [0x98734c] */
    c->eip = 0x5c467du; recomp_jump(c, 0x5c4683u); return;
}

void fn_005c4683(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005c4683 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5c4683u; recomp_jump(c, 0x5c4685u); return;
}

void fn_005c4685(X86 *RECOMP_CTX c) {
    {   /* 005c4685 PUSH 0x9fdc40 */
        uint32_t v_ = 0x9fdc40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c4685u; recomp_jump(c, 0x5c468au); return;
}

void fn_005c468a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[4] + 0x8u);  /* 005c468a LEA EDX,dword ptr [ESP + 0x8] */
    c->eip = 0x5c468au; recomp_jump(c, 0x5c468eu); return;
}

void fn_005c468e(X86 *RECOMP_CTX c) {
    {   /* 005c468e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c468eu; recomp_jump(c, 0x5c468fu); return;
}

void fn_005c468f(X86 *RECOMP_CTX c) {
    {   /* 005c468f CALL dword ptr [EAX + 0x28] */
        uint32_t t_ = rd32((c->r[0] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c4692u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5c468fu; recomp_jump(c, 0x5c4692u); return;
}

void fn_005c4692(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[4] + 0x4u);  /* 005c4692 LEA ECX,dword ptr [ESP + 0x4] */
    c->eip = 0x5c4692u; recomp_jump(c, 0x5c4696u); return;
}

void fn_005c4696(X86 *RECOMP_CTX c) {
    {   /* 005c4696 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5c469cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5c4696u; recomp_jump(c, 0x5c469cu); return;
}

void fn_005c469c(X86 *RECOMP_CTX c) {
    {   /* 005c469c PUSH 0x8ea388 */
        uint32_t v_ = 0x8ea388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c469cu; recomp_jump(c, 0x5c46a1u); return;
}

void fn_005c46a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[4] + 0x8u);  /* 005c46a1 LEA ECX,dword ptr [ESP + 0x8] */
    c->eip = 0x5c46a1u; recomp_jump(c, 0x5c46a5u); return;
}

void fn_005c46a5(X86 *RECOMP_CTX c) {
    {   /* 005c46a5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5c46abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5c46a5u; recomp_jump(c, 0x5c46abu); return;
}

void fn_005c46ab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x98734cu);  /* 005c46ab MOV ECX,dword ptr [0x98734c] */
    c->eip = 0x5c46abu; recomp_jump(c, 0x5c46b1u); return;
}

void fn_005c46b1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005c46b1 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5c46b1u; recomp_jump(c, 0x5c46b3u); return;
}

void fn_005c46b3(X86 *RECOMP_CTX c) {
    {   /* 005c46b3 PUSH 0x9fdc3c */
        uint32_t v_ = 0x9fdc3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c46b3u; recomp_jump(c, 0x5c46b8u); return;
}

void fn_005c46b8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[4] + 0x8u);  /* 005c46b8 LEA EDX,dword ptr [ESP + 0x8] */
    c->eip = 0x5c46b8u; recomp_jump(c, 0x5c46bcu); return;
}

void fn_005c46bc(X86 *RECOMP_CTX c) {
    {   /* 005c46bc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c46bcu; recomp_jump(c, 0x5c46bdu); return;
}

void fn_005c46bd(X86 *RECOMP_CTX c) {
    {   /* 005c46bd CALL dword ptr [EAX + 0x10] */
        uint32_t t_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x5c46c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5c46bdu; recomp_jump(c, 0x5c46c0u); return;
}

void fn_005c46c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[4] + 0x4u);  /* 005c46c0 LEA ECX,dword ptr [ESP + 0x4] */
    c->eip = 0x5c46c0u; recomp_jump(c, 0x5c46c4u); return;
}

void fn_005c46c4(X86 *RECOMP_CTX c) {
    {   /* 005c46c4 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5c46cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5c46c4u; recomp_jump(c, 0x5c46cau); return;
}

void fn_005c46ca(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005c46ca MOV EAX,ESI */
    c->eip = 0x5c46cau; recomp_jump(c, 0x5c46ccu); return;
}

void fn_005c46cc(X86 *RECOMP_CTX c) {
    {   /* 005c46cc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c46ccu; recomp_jump(c, 0x5c46cdu); return;
}

void fn_005c46cd(X86 *RECOMP_CTX c) {
    {   /* 005c46cd ADD ESP,0x1c */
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
    c->eip = 0x5c46cdu; recomp_jump(c, 0x5c46d0u); return;
}

void fn_005c46d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c46d0 RET */
}

void fn_005c4850(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 005c4850 MOV EAX,ECX */
    c->eip = 0x5c4850u; recomp_jump(c, 0x5c4852u); return;
}

void fn_005c4852(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x0u));  /* 005c4852 MOV dword ptr [EAX],0x0 */
    c->eip = 0x5c4852u; recomp_jump(c, 0x5c4858u); return;
}

void fn_005c4858(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x0u));  /* 005c4858 MOV dword ptr [EAX + 0x4],0x0 */
    c->eip = 0x5c4858u; recomp_jump(c, 0x5c485fu); return;
}

void fn_005c485f(X86 *RECOMP_CTX c) {
    {   /* 005c485f CMP dword ptr [0x9ed6b8],0x0 */
        uint32_t ad_ = 0x9ed6b8u;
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
    c->eip = 0x5c485fu; recomp_jump(c, 0x5c4866u); return;
}

void fn_005c4866(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c4866u; recomp_jump(c, 0x5c486du); return; }  /* 005c4866 JNE 0x5c486d */
    c->eip = 0x5c4866u; recomp_jump(c, 0x5c4868u); return;
}

void fn_005c4868(X86 *RECOMP_CTX c) {
    wr32(0x9ed6b8u, (uint32_t)(c->r[0]));  /* 005c4868 MOV dword ptr [0x9ed6b8],EAX */
    c->eip = 0x5c4868u; recomp_jump(c, 0x5c486du); return;
}

void fn_005c486d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c486d RET */
}

void fn_005c5bc0(X86 *RECOMP_CTX c) {
    {   /* 005c5bc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c5bc0u; recomp_jump(c, 0x5c5bc1u); return;
}

void fn_005c5bc1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005c5bc1 MOV ESI,ECX */
    c->eip = 0x5c5bc1u; recomp_jump(c, 0x5c5bc3u); return;
}

void fn_005c5bc3(X86 *RECOMP_CTX c) {
    {   /* 005c5bc3 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c5bc8u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5c5bc3u; recomp_jump(c, 0x5c5bc8u); return;
}

void fn_005c5bc8(X86 *RECOMP_CTX c) {
    {   /* 005c5bc8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c5bc8u; recomp_jump(c, 0x5c5bcau); return;
}

void fn_005c5bca(X86 *RECOMP_CTX c) {
    {   /* 005c5bca PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c5bcau; recomp_jump(c, 0x5c5bccu); return;
}

void fn_005c5bcc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005c5bcc MOV ECX,ESI */
    c->eip = 0x5c5bccu; recomp_jump(c, 0x5c5bceu); return;
}

void fn_005c5bce(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ea6b8u));  /* 005c5bce MOV dword ptr [ESI],0x8ea6b8 */
    c->eip = 0x5c5bceu; recomp_jump(c, 0x5c5bd4u); return;
}

void fn_005c5bd4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fc804u));  /* 005c5bd4 MOV dword ptr [ESI + 0x8],0x8fc804 */
    c->eip = 0x5c5bd4u; recomp_jump(c, 0x5c5bdbu); return;
}

void fn_005c5bdb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 005c5bdb MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x5c5bdbu; recomp_jump(c, 0x5c5be2u); return;
}

void fn_005c5be2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 005c5be2 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x5c5be2u; recomp_jump(c, 0x5c5becu); return;
}

void fn_005c5bec(X86 *RECOMP_CTX c) {
    {   /* 005c5bec CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c5bf1u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5c5becu; recomp_jump(c, 0x5c5bf1u); return;
}

void fn_005c5bf1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005c5bf1 MOV EAX,ESI */
    c->eip = 0x5c5bf1u; recomp_jump(c, 0x5c5bf3u); return;
}

void fn_005c5bf3(X86 *RECOMP_CTX c) {
    {   /* 005c5bf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c5bf3u; recomp_jump(c, 0x5c5bf4u); return;
}

void fn_005c5bf4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c5bf4 RET */
}

void fn_005c5d60(X86 *RECOMP_CTX c) {
    {   /* 005c5d60 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5c5d60u; recomp_jump(c, 0x5c5d62u); return;
}

void fn_005c5d62(X86 *RECOMP_CTX c) {
    {   /* 005c5d62 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c5d62u; recomp_jump(c, 0x5c5d63u); return;
}

void fn_005c5d63(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005c5d63 MOV ESI,ECX */
    c->eip = 0x5c5d63u; recomp_jump(c, 0x5c5d65u); return;
}

void fn_005c5d65(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ea7b8u));  /* 005c5d65 MOV dword ptr [ESI],0x8ea7b8 */
    c->eip = 0x5c5d65u; recomp_jump(c, 0x5c5d6bu); return;
}

void fn_005c5d6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005c5d6b MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x5c5d6bu; recomp_jump(c, 0x5c5d6eu); return;
}

void fn_005c5d6e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 005c5d6e MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x5c5d6eu; recomp_jump(c, 0x5c5d71u); return;
}

void fn_005c5d71(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 005c5d71 MOV byte ptr [ESI + 0xc],AL */
    c->eip = 0x5c5d71u; recomp_jump(c, 0x5c5d74u); return;
}

void fn_005c5d74(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdu), (uint8_t)((uint8_t)c->r[0]));  /* 005c5d74 MOV byte ptr [ESI + 0xd],AL */
    c->eip = 0x5c5d74u; recomp_jump(c, 0x5c5d77u); return;
}

void fn_005c5d77(X86 *RECOMP_CTX c) {
    {   /* 005c5d77 CMP dword ptr [0x9edaa0],EAX */
        uint32_t ad_ = 0x9edaa0u;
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
    c->eip = 0x5c5d77u; recomp_jump(c, 0x5c5d7du); return;
}

void fn_005c5d7d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c5d7du; recomp_jump(c, 0x5c5d93u); return; }  /* 005c5d7d JNE 0x5c5d93 */
    c->eip = 0x5c5d7du; recomp_jump(c, 0x5c5d7fu); return;
}

void fn_005c5d7f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 005c5d7f MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x5c5d7fu; recomp_jump(c, 0x5c5d85u); return;
}

void fn_005c5d85(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 005c5d85 MOV EDX,dword ptr [ECX] */
    c->eip = 0x5c5d85u; recomp_jump(c, 0x5c5d87u); return;
}

void fn_005c5d87(X86 *RECOMP_CTX c) {
    {   /* 005c5d87 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c5d87u; recomp_jump(c, 0x5c5d88u); return;
}

void fn_005c5d88(X86 *RECOMP_CTX c) {
    {   /* 005c5d88 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c5d88u; recomp_jump(c, 0x5c5d89u); return;
}

void fn_005c5d89(X86 *RECOMP_CTX c) {
    {   /* 005c5d89 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c5d89u; recomp_jump(c, 0x5c5d8au); return;
}

void fn_005c5d8a(X86 *RECOMP_CTX c) {
    {   /* 005c5d8a CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5c5d8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5c5d8au; recomp_jump(c, 0x5c5d8du); return;
}

void fn_005c5d8d(X86 *RECOMP_CTX c) {
    wr32(0x9edaa0u, (uint32_t)(c->r[6]));  /* 005c5d8d MOV dword ptr [0x9edaa0],ESI */
    c->eip = 0x5c5d8du; recomp_jump(c, 0x5c5d93u); return;
}

void fn_005c5d93(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005c5d93 MOV EAX,ESI */
    c->eip = 0x5c5d93u; recomp_jump(c, 0x5c5d95u); return;
}

void fn_005c5d95(X86 *RECOMP_CTX c) {
    {   /* 005c5d95 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c5d95u; recomp_jump(c, 0x5c5d96u); return;
}

void fn_005c5d96(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c5d96 RET */
}

void fn_005c6bf0(X86 *RECOMP_CTX c) {
    {   /* 005c6bf0 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5c6bf0u; recomp_jump(c, 0x5c6bf2u); return;
}

void fn_005c6bf2(X86 *RECOMP_CTX c) {
    {   /* 005c6bf2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c6bf2u; recomp_jump(c, 0x5c6bf3u); return;
}

void fn_005c6bf3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005c6bf3 MOV ESI,ECX */
    c->eip = 0x5c6bf3u; recomp_jump(c, 0x5c6bf5u); return;
}

void fn_005c6bf5(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ea878u));  /* 005c6bf5 MOV dword ptr [ESI],0x8ea878 */
    c->eip = 0x5c6bf5u; recomp_jump(c, 0x5c6bfbu); return;
}

void fn_005c6bfb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[2]));  /* 005c6bfb MOV dword ptr [ESI + 0x14],EDX */
    c->eip = 0x5c6bfbu; recomp_jump(c, 0x5c6bfeu); return;
}

void fn_005c6bfe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[2]));  /* 005c6bfe MOV dword ptr [ESI + 0x18],EDX */
    c->eip = 0x5c6bfeu; recomp_jump(c, 0x5c6c01u); return;
}

void fn_005c6c01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[2]));  /* 005c6c01 MOV dword ptr [ESI + 0x1c],EDX */
    c->eip = 0x5c6c01u; recomp_jump(c, 0x5c6c04u); return;
}

void fn_005c6c04(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x4u);  /* 005c6c04 LEA EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5c6c04u; recomp_jump(c, 0x5c6c07u); return;
}

void fn_005c6c07(X86 *RECOMP_CTX c) {
    {   /* 005c6c07 ADD EAX,0x38 */
        uint32_t a_ = c->r[0], b_ = 0x38u;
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
    c->eip = 0x5c6c07u; recomp_jump(c, 0x5c6c0au); return;
}

void fn_005c6c0a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffffc8u), (uint32_t)(c->r[2]));  /* 005c6c0a MOV dword ptr [EAX + -0x38],EDX */
    c->eip = 0x5c6c0au; recomp_jump(c, 0x5c6c0du); return;
}

void fn_005c6c0d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffffd0u), (uint32_t)(c->r[2]));  /* 005c6c0d MOV dword ptr [EAX + -0x30],EDX */
    c->eip = 0x5c6c0du; recomp_jump(c, 0x5c6c10u); return;
}

void fn_005c6c10(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffffccu), (uint32_t)(c->r[2]));  /* 005c6c10 MOV dword ptr [EAX + -0x34],EDX */
    c->eip = 0x5c6c10u; recomp_jump(c, 0x5c6c13u); return;
}

void fn_005c6c13(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 005c6c13 MOV dword ptr [EAX + -0x2c],EDX */
    c->eip = 0x5c6c13u; recomp_jump(c, 0x5c6c16u); return;
}

void fn_005c6c16(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 005c6c16 MOV dword ptr [EAX + -0x1c],EDX */
    c->eip = 0x5c6c16u; recomp_jump(c, 0x5c6c19u); return;
}

void fn_005c6c19(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffffe8u), (uint32_t)(c->r[2]));  /* 005c6c19 MOV dword ptr [EAX + -0x18],EDX */
    c->eip = 0x5c6c19u; recomp_jump(c, 0x5c6c1cu); return;
}

void fn_005c6c1c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xffffffecu), (uint32_t)(c->r[2]));  /* 005c6c1c MOV dword ptr [EAX + -0x14],EDX */
    c->eip = 0x5c6c1cu; recomp_jump(c, 0x5c6c1fu); return;
}

void fn_005c6c1f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff0u), (uint32_t)(c->r[2]));  /* 005c6c1f MOV dword ptr [EAX + -0x10],EDX */
    c->eip = 0x5c6c1fu; recomp_jump(c, 0x5c6c22u); return;
}

void fn_005c6c22(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff4u), (uint32_t)(c->r[2]));  /* 005c6c22 MOV dword ptr [EAX + -0xc],EDX */
    c->eip = 0x5c6c22u; recomp_jump(c, 0x5c6c25u); return;
}

void fn_005c6c25(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 005c6c25 MOV dword ptr [EAX + -0x8],EDX */
    c->eip = 0x5c6c25u; recomp_jump(c, 0x5c6c28u); return;
}

void fn_005c6c28(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 005c6c28 MOV dword ptr [EAX + -0x4],EDX */
    c->eip = 0x5c6c28u; recomp_jump(c, 0x5c6c2bu); return;
}

void fn_005c6c2b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[2]));  /* 005c6c2b MOV dword ptr [EAX + 0x10],EDX */
    c->eip = 0x5c6c2bu; recomp_jump(c, 0x5c6c2eu); return;
}

void fn_005c6c2e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[2]));  /* 005c6c2e MOV dword ptr [EAX + 0x14],EDX */
    c->eip = 0x5c6c2eu; recomp_jump(c, 0x5c6c31u); return;
}

void fn_005c6c31(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 005c6c31 MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x5c6c31u; recomp_jump(c, 0x5c6c34u); return;
}

void fn_005c6c34(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 005c6c34 MOV dword ptr [EAX],EDX */
    c->eip = 0x5c6c34u; recomp_jump(c, 0x5c6c36u); return;
}

void fn_005c6c36(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[2]));  /* 005c6c36 MOV dword ptr [EAX + 0x8],EDX */
    c->eip = 0x5c6c36u; recomp_jump(c, 0x5c6c39u); return;
}

void fn_005c6c39(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 005c6c39 MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x5c6c39u; recomp_jump(c, 0x5c6c3cu); return;
}

void fn_005c6c3c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 005c6c3c MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x5c6c3cu; recomp_jump(c, 0x5c6c3fu); return;
}

void fn_005c6c3f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 005c6c3f MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x5c6c3fu; recomp_jump(c, 0x5c6c42u); return;
}

void fn_005c6c42(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[2]));  /* 005c6c42 MOV dword ptr [EAX + 0x20],EDX */
    c->eip = 0x5c6c42u; recomp_jump(c, 0x5c6c45u); return;
}

void fn_005c6c45(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[2]));  /* 005c6c45 MOV dword ptr [EAX + 0x24],EDX */
    c->eip = 0x5c6c45u; recomp_jump(c, 0x5c6c48u); return;
}

void fn_005c6c48(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[2]));  /* 005c6c48 MOV dword ptr [EAX + 0x28],EDX */
    c->eip = 0x5c6c48u; recomp_jump(c, 0x5c6c4bu); return;
}

void fn_005c6c4b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[2]));  /* 005c6c4b MOV dword ptr [EAX + 0x2c],EDX */
    c->eip = 0x5c6c4bu; recomp_jump(c, 0x5c6c4eu); return;
}

void fn_005c6c4e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[2]));  /* 005c6c4e MOV dword ptr [EAX + 0x30],EDX */
    c->eip = 0x5c6c4eu; recomp_jump(c, 0x5c6c51u); return;
}

void fn_005c6c51(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[2]));  /* 005c6c51 MOV dword ptr [EAX + 0x34],EDX */
    c->eip = 0x5c6c51u; recomp_jump(c, 0x5c6c54u); return;
}

void fn_005c6c54(X86 *RECOMP_CTX c) {
    {   /* 005c6c54 CMP dword ptr [0x9edda0],EDX */
        uint32_t ad_ = 0x9edda0u;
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
    c->eip = 0x5c6c54u; recomp_jump(c, 0x5c6c5au); return;
}

void fn_005c6c5a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c6c5au; recomp_jump(c, 0x5c6c70u); return; }  /* 005c6c5a JNE 0x5c6c70 */
    c->eip = 0x5c6c5au; recomp_jump(c, 0x5c6c5cu); return;
}

void fn_005c6c5c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9ff964u);  /* 005c6c5c MOV ECX,dword ptr [0x9ff964] */
    c->eip = 0x5c6c5cu; recomp_jump(c, 0x5c6c62u); return;
}

void fn_005c6c62(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 005c6c62 MOV EAX,dword ptr [ECX] */
    c->eip = 0x5c6c62u; recomp_jump(c, 0x5c6c64u); return;
}

void fn_005c6c64(X86 *RECOMP_CTX c) {
    {   /* 005c6c64 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c6c64u; recomp_jump(c, 0x5c6c65u); return;
}

void fn_005c6c65(X86 *RECOMP_CTX c) {
    {   /* 005c6c65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c6c65u; recomp_jump(c, 0x5c6c66u); return;
}

void fn_005c6c66(X86 *RECOMP_CTX c) {
    {   /* 005c6c66 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c6c66u; recomp_jump(c, 0x5c6c67u); return;
}

void fn_005c6c67(X86 *RECOMP_CTX c) {
    {   /* 005c6c67 CALL dword ptr [EAX + 0x2c] */
        uint32_t t_ = rd32((c->r[0] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x5c6c6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5c6c67u; recomp_jump(c, 0x5c6c6au); return;
}

void fn_005c6c6a(X86 *RECOMP_CTX c) {
    wr32(0x9edda0u, (uint32_t)(c->r[6]));  /* 005c6c6a MOV dword ptr [0x9edda0],ESI */
    c->eip = 0x5c6c6au; recomp_jump(c, 0x5c6c70u); return;
}

void fn_005c6c70(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 005c6c70 FLD double ptr [0x880f08] */
    c->eip = 0x5c6c70u; recomp_jump(c, 0x5c6c76u); return;
}

void fn_005c6c76(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005c6c76 MOV EAX,ESI */
    c->eip = 0x5c6c76u; recomp_jump(c, 0x5c6c78u); return;
}

void fn_005c6c78(X86 *RECOMP_CTX c) {
    {   /* 005c6c78 FSTP double ptr [ESI + 0x78] */
        wrf64((c->r[6] + 0x78u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x5c6c78u; recomp_jump(c, 0x5c6c7bu); return;
}

void fn_005c6c7b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 005c6c7b FLD double ptr [0x880f08] */
    c->eip = 0x5c6c7bu; recomp_jump(c, 0x5c6c81u); return;
}

void fn_005c6c81(X86 *RECOMP_CTX c) {
    {   /* 005c6c81 FSTP double ptr [ESI + 0x80] */
        wrf64((c->r[6] + 0x80u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x5c6c81u; recomp_jump(c, 0x5c6c87u); return;
}

void fn_005c6c87(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 005c6c87 FLD double ptr [0x880f08] */
    c->eip = 0x5c6c87u; recomp_jump(c, 0x5c6c8du); return;
}

void fn_005c6c8d(X86 *RECOMP_CTX c) {
    {   /* 005c6c8d FSTP double ptr [ESI + 0x88] */
        wrf64((c->r[6] + 0x88u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x5c6c8du; recomp_jump(c, 0x5c6c93u); return;
}

void fn_005c6c93(X86 *RECOMP_CTX c) {
    {   /* 005c6c93 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c6c93u; recomp_jump(c, 0x5c6c94u); return;
}

void fn_005c6c94(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c6c94 RET */
}

void fn_005c92d0(X86 *RECOMP_CTX c) {
    {   /* 005c92d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c92d0u; recomp_jump(c, 0x5c92d1u); return;
}

void fn_005c92d1(X86 *RECOMP_CTX c) {
    {   /* 005c92d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c92d1u; recomp_jump(c, 0x5c92d2u); return;
}

void fn_005c92d2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005c92d2 MOV ESI,ECX */
    c->eip = 0x5c92d2u; recomp_jump(c, 0x5c92d4u); return;
}

void fn_005c92d4(X86 *RECOMP_CTX c) {
    {   /* 005c92d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5c92d4u; recomp_jump(c, 0x5c92d5u); return;
}

void fn_005c92d5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 005c92d5 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x5c92d5u; recomp_jump(c, 0x5c92d8u); return;
}

void fn_005c92d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005c92d8 MOV ECX,EDI */
    c->eip = 0x5c92d8u; recomp_jump(c, 0x5c92dau); return;
}

void fn_005c92da(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ecad0u));  /* 005c92da MOV dword ptr [ESI],0x8ecad0 */
    c->eip = 0x5c92dau; recomp_jump(c, 0x5c92e0u); return;
}

void fn_005c92e0(X86 *RECOMP_CTX c) {
    {   /* 005c92e0 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5c92e5u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x5c92e0u; recomp_jump(c, 0x5c92e5u); return;
}

void fn_005c92e5(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 005c92e5 MOV EDX,0x1 */
    c->eip = 0x5c92e5u; recomp_jump(c, 0x5c92eau); return;
}

void fn_005c92ea(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8eaa10u));  /* 005c92ea MOV dword ptr [EDI],0x8eaa10 */
    c->eip = 0x5c92eau; recomp_jump(c, 0x5c92f0u); return;
}

void fn_005c92f0(X86 *RECOMP_CTX c) {
    c->r[7] = 0x5u;  /* 005c92f0 MOV EDI,0x5 */
    c->eip = 0x5c92f0u; recomp_jump(c, 0x5c92f5u); return;
}

void fn_005c92f5(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ea930u));  /* 005c92f5 MOV dword ptr [ESI],0x8ea930 */
    c->eip = 0x5c92f5u; recomp_jump(c, 0x5c92fbu); return;
}

void fn_005c92fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[2]));  /* 005c92fb MOV dword ptr [ESI + 0x40],EDX */
    c->eip = 0x5c92fbu; recomp_jump(c, 0x5c92feu); return;
}

void fn_005c92fe(X86 *RECOMP_CTX c) {
    c->r[3] = 0x2u;  /* 005c92fe MOV EBX,0x2 */
    c->eip = 0x5c92feu; recomp_jump(c, 0x5c9303u); return;
}

void fn_005c9303(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[7]));  /* 005c9303 MOV dword ptr [ESI + 0x6c],EDI */
    c->eip = 0x5c9303u; recomp_jump(c, 0x5c9306u); return;
}

void fn_005c9306(X86 *RECOMP_CTX c) {
    c->r[0] = 0x4u;  /* 005c9306 MOV EAX,0x4 */
    c->eip = 0x5c9306u; recomp_jump(c, 0x5c930bu); return;
}

void fn_005c930b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 005c930b MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x5c930bu; recomp_jump(c, 0x5c930eu); return;
}

void fn_005c930e(X86 *RECOMP_CTX c) {
    c->r[7] = 0x42c80000u;  /* 005c930e MOV EDI,0x42c80000 */
    c->eip = 0x5c930eu; recomp_jump(c, 0x5c9313u); return;
}

void fn_005c9313(X86 *RECOMP_CTX c) {
    {   /* 005c9313 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5c9313u; recomp_jump(c, 0x5c9315u); return;
}

void fn_005c9315(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 005c9315 MOV dword ptr [ESI + 0x74],EAX */
    c->eip = 0x5c9315u; recomp_jump(c, 0x5c9318u); return;
}

void fn_005c9318(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 005c9318 MOV dword ptr [ESI + 0x88],EDI */
    c->eip = 0x5c9318u; recomp_jump(c, 0x5c931eu); return;
}

void fn_005c931e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 005c931e MOV dword ptr [ESI + 0x8c],EDI */
    c->eip = 0x5c931eu; recomp_jump(c, 0x5c9324u); return;
}

void fn_005c9324(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 005c9324 MOV dword ptr [ESI + 0x90],EDI */
    c->eip = 0x5c9324u; recomp_jump(c, 0x5c932au); return;
}

void fn_005c932a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9du), (uint8_t)((uint8_t)c->r[0]));  /* 005c932a MOV byte ptr [ESI + 0x9d],AL */
    c->eip = 0x5c932au; recomp_jump(c, 0x5c9330u); return;
}

void fn_005c9330(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[1]));  /* 005c9330 MOV dword ptr [ESI + 0x44],ECX */
    c->eip = 0x5c9330u; recomp_jump(c, 0x5c9333u); return;
}

void fn_005c9333(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 005c9333 MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x5c9333u; recomp_jump(c, 0x5c9336u); return;
}

void fn_005c9336(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[2]));  /* 005c9336 MOV dword ptr [ESI + 0x4c],EDX */
    c->eip = 0x5c9336u; recomp_jump(c, 0x5c9339u); return;
}

void fn_005c9339(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[2]));  /* 005c9339 MOV dword ptr [ESI + 0x50],EDX */
    c->eip = 0x5c9339u; recomp_jump(c, 0x5c933cu); return;
}

void fn_005c933c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(0xfffffffcu));  /* 005c933c MOV dword ptr [ESI + 0x54],0xfffffffc */
    c->eip = 0x5c933cu; recomp_jump(c, 0x5c9343u); return;
}

void fn_005c9343(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[2]));  /* 005c9343 MOV dword ptr [ESI + 0x58],EDX */
    c->eip = 0x5c9343u; recomp_jump(c, 0x5c9346u); return;
}

void fn_005c9346(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[3]));  /* 005c9346 MOV dword ptr [ESI + 0x5c],EBX */
    c->eip = 0x5c9346u; recomp_jump(c, 0x5c9349u); return;
}

void fn_005c9349(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[2]));  /* 005c9349 MOV dword ptr [ESI + 0x60],EDX */
    c->eip = 0x5c9349u; recomp_jump(c, 0x5c934cu); return;
}

void fn_005c934c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 005c934c MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x5c934cu; recomp_jump(c, 0x5c934fu); return;
}

void fn_005c934f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[2]));  /* 005c934f MOV dword ptr [ESI + 0x68],EDX */
    c->eip = 0x5c934fu; recomp_jump(c, 0x5c9352u); return;
}

void fn_005c9352(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 005c9352 MOV dword ptr [ESI + 0x70],EBX */
    c->eip = 0x5c9352u; recomp_jump(c, 0x5c9355u); return;
}

void fn_005c9355(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[2]));  /* 005c9355 MOV dword ptr [ESI + 0x7c],EDX */
    c->eip = 0x5c9355u; recomp_jump(c, 0x5c9358u); return;
}

void fn_005c9358(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(0xfffffffeu));  /* 005c9358 MOV dword ptr [ESI + 0x80],0xfffffffe */
    c->eip = 0x5c9358u; recomp_jump(c, 0x5c9362u); return;
}

void fn_005c9362(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(0xffffffffu));  /* 005c9362 MOV dword ptr [ESI + 0x84],0xffffffff */
    c->eip = 0x5c9362u; recomp_jump(c, 0x5c936cu); return;
}

void fn_005c936c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(0x42480000u));  /* 005c936c MOV dword ptr [ESI + 0x94],0x42480000 */
    c->eip = 0x5c936cu; recomp_jump(c, 0x5c9376u); return;
}

void fn_005c9376(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(0x41c80000u));  /* 005c9376 MOV dword ptr [ESI + 0x98],0x41c80000 */
    c->eip = 0x5c9376u; recomp_jump(c, 0x5c9380u); return;
}

void fn_005c9380(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x9cu), (uint8_t)((uint8_t)c->r[1]));  /* 005c9380 MOV byte ptr [ESI + 0x9c],CL */
    c->eip = 0x5c9380u; recomp_jump(c, 0x5c9386u); return;
}

void fn_005c9386(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0xa8u);  /* 005c9386 LEA EAX,dword ptr [ESI + 0xa8] */
    c->eip = 0x5c9386u; recomp_jump(c, 0x5c938cu); return;
}

void fn_005c938c(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[3];  /* 005c938c MOV EDI,EBX */
    c->eip = 0x5c938cu; recomp_jump(c, 0x5c938eu); return;
}

void fn_005c938e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 005c938e MOV EDI,EDI */
    c->eip = 0x5c938eu; recomp_jump(c, 0x5c9390u); return;
}

void fn_005c9390(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 005c9390 MOV dword ptr [EAX + -0x4],ECX */
    c->eip = 0x5c9390u; recomp_jump(c, 0x5c9393u); return;
}

void fn_005c9393(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 005c9393 MOV dword ptr [EAX],ECX */
    c->eip = 0x5c9393u; recomp_jump(c, 0x5c9395u); return;
}

void fn_005c9395(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 005c9395 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x5c9395u; recomp_jump(c, 0x5c9398u); return;
}

void fn_005c9398(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 005c9398 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x5c9398u; recomp_jump(c, 0x5c939bu); return;
}

void fn_005c939b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 005c939b MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x5c939bu; recomp_jump(c, 0x5c939eu); return;
}

void fn_005c939e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 005c939e MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x5c939eu; recomp_jump(c, 0x5c93a1u); return;
}

void fn_005c93a1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 005c93a1 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x5c93a1u; recomp_jump(c, 0x5c93a4u); return;
}

void fn_005c93a4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 005c93a4 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x5c93a4u; recomp_jump(c, 0x5c93a7u); return;
}

void fn_005c93a7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 005c93a7 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x5c93a7u; recomp_jump(c, 0x5c93aau); return;
}

void fn_005c93aa(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 005c93aa MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x5c93aau; recomp_jump(c, 0x5c93adu); return;
}

void fn_005c93ad(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 005c93ad MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x5c93adu; recomp_jump(c, 0x5c93b0u); return;
}

void fn_005c93b0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 005c93b0 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x5c93b0u; recomp_jump(c, 0x5c93b3u); return;
}

void fn_005c93b3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 005c93b3 MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x5c93b3u; recomp_jump(c, 0x5c93b6u); return;
}

void fn_005c93b6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 005c93b6 MOV dword ptr [EAX + 0x30],ECX */
    c->eip = 0x5c93b6u; recomp_jump(c, 0x5c93b9u); return;
}

void fn_005c93b9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 005c93b9 MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x5c93b9u; recomp_jump(c, 0x5c93bcu); return;
}

void fn_005c93bc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 005c93bc MOV dword ptr [EAX + 0x38],ECX */
    c->eip = 0x5c93bcu; recomp_jump(c, 0x5c93bfu); return;
}

void fn_005c93bf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[1]));  /* 005c93bf MOV dword ptr [EAX + 0x7c],ECX */
    c->eip = 0x5c93bfu; recomp_jump(c, 0x5c93c2u); return;
}

void fn_005c93c2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[1]));  /* 005c93c2 MOV dword ptr [EAX + 0x80],ECX */
    c->eip = 0x5c93c2u; recomp_jump(c, 0x5c93c8u); return;
}

void fn_005c93c8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[1]));  /* 005c93c8 MOV dword ptr [EAX + 0x84],ECX */
    c->eip = 0x5c93c8u; recomp_jump(c, 0x5c93ceu); return;
}

void fn_005c93ce(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x88u), (uint8_t)((uint8_t)c->r[1]));  /* 005c93ce MOV byte ptr [EAX + 0x88],CL */
    c->eip = 0x5c93ceu; recomp_jump(c, 0x5c93d4u); return;
}

void fn_005c93d4(X86 *RECOMP_CTX c) {
    {   /* 005c93d4 ADD EAX,0x94 */
        uint32_t a_ = c->r[0], b_ = 0x94u;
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
    c->eip = 0x5c93d4u; recomp_jump(c, 0x5c93d9u); return;
}

void fn_005c93d9(X86 *RECOMP_CTX c) {
    {   /* 005c93d9 SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    c->eip = 0x5c93d9u; recomp_jump(c, 0x5c93dbu); return;
}

void fn_005c93db(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5c93dbu; recomp_jump(c, 0x5c9390u); return; }  /* 005c93db JNE 0x5c9390 */
    c->eip = 0x5c93dbu; recomp_jump(c, 0x5c93ddu); return;
}

void fn_005c93dd(X86 *RECOMP_CTX c) {
    {   /* 005c93dd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5c93ddu; recomp_jump(c, 0x5c93deu); return;
}

void fn_005c93de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[3]));  /* 005c93de MOV dword ptr [ESI + 0x134],EBX */
    c->eip = 0x5c93deu; recomp_jump(c, 0x5c93e4u); return;
}

void fn_005c93e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1c8u), (uint32_t)(c->r[1]));  /* 005c93e4 MOV dword ptr [ESI + 0x1c8],ECX */
    c->eip = 0x5c93e4u; recomp_jump(c, 0x5c93eau); return;
}

void fn_005c93ea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[2]));  /* 005c93ea MOV dword ptr [ESI + 0xa0],EDX */
    c->eip = 0x5c93eau; recomp_jump(c, 0x5c93f0u); return;
}

void fn_005c93f0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005c93f0 MOV EAX,ESI */
    c->eip = 0x5c93f0u; recomp_jump(c, 0x5c93f2u); return;
}

void fn_005c93f2(X86 *RECOMP_CTX c) {
    {   /* 005c93f2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5c93f2u; recomp_jump(c, 0x5c93f3u); return;
}

void fn_005c93f3(X86 *RECOMP_CTX c) {
    {   /* 005c93f3 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5c93f3u; recomp_jump(c, 0x5c93f4u); return;
}

void fn_005c93f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005c93f4 RET */
}

void fn_005d1d60(X86 *RECOMP_CTX c) {
    {   /* 005d1d60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d1d60u; recomp_jump(c, 0x5d1d61u); return;
}

void fn_005d1d61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005d1d61 MOV EBP,ESP */
    c->eip = 0x5d1d61u; recomp_jump(c, 0x5d1d63u); return;
}

void fn_005d1d63(X86 *RECOMP_CTX c) {
    {   /* 005d1d63 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d1d63u; recomp_jump(c, 0x5d1d64u); return;
}

void fn_005d1d64(X86 *RECOMP_CTX c) {
    {   /* 005d1d64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d1d64u; recomp_jump(c, 0x5d1d65u); return;
}

void fn_005d1d65(X86 *RECOMP_CTX c) {
    {   /* 005d1d65 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d1d65u; recomp_jump(c, 0x5d1d66u); return;
}

void fn_005d1d66(X86 *RECOMP_CTX c) {
    {   /* 005d1d66 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d1d66u; recomp_jump(c, 0x5d1d67u); return;
}

void fn_005d1d67(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005d1d67 MOV ESI,ECX */
    c->eip = 0x5d1d67u; recomp_jump(c, 0x5d1d69u); return;
}

void fn_005d1d69(X86 *RECOMP_CTX c) {
    {   /* 005d1d69 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d1d6eu);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x5d1d69u; recomp_jump(c, 0x5d1d6eu); return;
}

void fn_005d1d6e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8eae98u));  /* 005d1d6e MOV dword ptr [ESI + 0x210],0x8eae98 */
    c->eip = 0x5d1d6eu; recomp_jump(c, 0x5d1d78u); return;
}

void fn_005d1d78(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8eb400u));  /* 005d1d78 MOV dword ptr [ESI],0x8eb400 */
    c->eip = 0x5d1d78u; recomp_jump(c, 0x5d1d7eu); return;
}

void fn_005d1d7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8eb3e8u));  /* 005d1d7e MOV dword ptr [ESI + 0x8],0x8eb3e8 */
    c->eip = 0x5d1d7eu; recomp_jump(c, 0x5d1d85u); return;
}

void fn_005d1d85(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8eb3b0u));  /* 005d1d85 MOV dword ptr [ESI + 0x60],0x8eb3b0 */
    c->eip = 0x5d1d85u; recomp_jump(c, 0x5d1d8cu); return;
}

void fn_005d1d8c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8eb308u));  /* 005d1d8c MOV dword ptr [ESI + 0x210],0x8eb308 */
    c->eip = 0x5d1d8cu; recomp_jump(c, 0x5d1d96u); return;
}

void fn_005d1d96(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x218u);  /* 005d1d96 LEA ECX,dword ptr [ESI + 0x218] */
    c->eip = 0x5d1d96u; recomp_jump(c, 0x5d1d9cu); return;
}

void fn_005d1d9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(0x1u));  /* 005d1d9c MOV dword ptr [ESI + 0x214],0x1 */
    c->eip = 0x5d1d9cu; recomp_jump(c, 0x5d1da6u); return;
}

void fn_005d1da6(X86 *RECOMP_CTX c) {
    {   /* 005d1da6 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5d1dacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5d1da6u; recomp_jump(c, 0x5d1dacu); return;
}

void fn_005d1dac(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x234u);  /* 005d1dac LEA EDI,dword ptr [ESI + 0x234] */
    c->eip = 0x5d1dacu; recomp_jump(c, 0x5d1db2u); return;
}

void fn_005d1db2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 005d1db2 MOV dword ptr [EBP + -0x4],0x3 */
    c->eip = 0x5d1db2u; recomp_jump(c, 0x5d1db9u); return;
}

void fn_005d1db9(X86 *RECOMP_CTX c) {
    {   /* 005d1db9 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5d1db9u; recomp_jump(c, 0x5d1dbbu); return;
}

void fn_005d1dbb(X86 *RECOMP_CTX c) {
    c->eip = 0x5d1dbbu; recomp_jump(c, 0x5d1dc0u); return;  /* 005d1dbb JMP 0x5d1dc0 */
}

void fn_005d1dc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x4u);  /* 005d1dc0 LEA ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x5d1dc0u; recomp_jump(c, 0x5d1dc3u); return;
}

void fn_005d1dc3(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 005d1dc3 MOV dword ptr [EDI],EBX */
    c->eip = 0x5d1dc3u; recomp_jump(c, 0x5d1dc5u); return;
}

void fn_005d1dc5(X86 *RECOMP_CTX c) {
    {   /* 005d1dc5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5d1dcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5d1dc5u; recomp_jump(c, 0x5d1dcbu); return;
}

void fn_005d1dcb(X86 *RECOMP_CTX c) {
    {   /* 005d1dcb ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    c->eip = 0x5d1dcbu; recomp_jump(c, 0x5d1dceu); return;
}

void fn_005d1dce(X86 *RECOMP_CTX c) {
    {   /* 005d1dce SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x5d1dceu; recomp_jump(c, 0x5d1dd2u); return;
}

void fn_005d1dd2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5d1dd2u; recomp_jump(c, 0x5d1dc0u); return; }  /* 005d1dd2 JNE 0x5d1dc0 */
    c->eip = 0x5d1dd2u; recomp_jump(c, 0x5d1dd4u); return;
}

void fn_005d1dd4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x42700000u;  /* 005d1dd4 MOV EAX,0x42700000 */
    c->eip = 0x5d1dd4u; recomp_jump(c, 0x5d1dd9u); return;
}

void fn_005d1dd9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x298u), (uint32_t)(c->r[0]));  /* 005d1dd9 MOV dword ptr [ESI + 0x298],EAX */
    c->eip = 0x5d1dd9u; recomp_jump(c, 0x5d1ddfu); return;
}

void fn_005d1ddf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x29cu), (uint32_t)(c->r[0]));  /* 005d1ddf MOV dword ptr [ESI + 0x29c],EAX */
    c->eip = 0x5d1ddfu; recomp_jump(c, 0x5d1de5u); return;
}

void fn_005d1de5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x42480000u;  /* 005d1de5 MOV ECX,0x42480000 */
    c->eip = 0x5d1de5u; recomp_jump(c, 0x5d1deau); return;
}

void fn_005d1dea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a0u), (uint32_t)(c->r[1]));  /* 005d1dea MOV dword ptr [ESI + 0x2a0],ECX */
    c->eip = 0x5d1deau; recomp_jump(c, 0x5d1df0u); return;
}

void fn_005d1df0(X86 *RECOMP_CTX c) {
    {   /* 005d1df0 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5d1df0u; recomp_jump(c, 0x5d1df3u); return;
}

void fn_005d1df3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x294u), (uint32_t)(0x41f00000u));  /* 005d1df3 MOV dword ptr [ESI + 0x294],0x41f00000 */
    c->eip = 0x5d1df3u; recomp_jump(c, 0x5d1dfdu); return;
}

void fn_005d1dfd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a4u), (uint32_t)(c->r[3]));  /* 005d1dfd MOV dword ptr [ESI + 0x2a4],EBX */
    c->eip = 0x5d1dfdu; recomp_jump(c, 0x5d1e03u); return;
}

void fn_005d1e03(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(c->r[0]));  /* 005d1e03 MOV dword ptr [ESI + 0x2a8],EAX */
    c->eip = 0x5d1e03u; recomp_jump(c, 0x5d1e09u); return;
}

void fn_005d1e09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(0x1u));  /* 005d1e09 MOV dword ptr [ESI + 0x2ac],0x1 */
    c->eip = 0x5d1e09u; recomp_jump(c, 0x5d1e13u); return;
}

void fn_005d1e13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b0u), (uint32_t)(0x40a00000u));  /* 005d1e13 MOV dword ptr [ESI + 0x2b0],0x40a00000 */
    c->eip = 0x5d1e13u; recomp_jump(c, 0x5d1e1du); return;
}

void fn_005d1e1d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[3]));  /* 005d1e1d MOV dword ptr [ESI + 0x2b4],EBX */
    c->eip = 0x5d1e1du; recomp_jump(c, 0x5d1e23u); return;
}

void fn_005d1e23(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b8u), (uint32_t)(c->r[3]));  /* 005d1e23 MOV dword ptr [ESI + 0x2b8],EBX */
    c->eip = 0x5d1e23u; recomp_jump(c, 0x5d1e29u); return;
}

void fn_005d1e29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2bcu), (uint32_t)(c->r[3]));  /* 005d1e29 MOV dword ptr [ESI + 0x2bc],EBX */
    c->eip = 0x5d1e29u; recomp_jump(c, 0x5d1e2fu); return;
}

void fn_005d1e2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c0u), (uint32_t)(c->r[3]));  /* 005d1e2f MOV dword ptr [ESI + 0x2c0],EBX */
    c->eip = 0x5d1e2fu; recomp_jump(c, 0x5d1e35u); return;
}

void fn_005d1e35(X86 *RECOMP_CTX c) {
    {   /* 005d1e35 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d1e35u; recomp_jump(c, 0x5d1e36u); return;
}

void fn_005d1e36(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(c->r[1]));  /* 005d1e36 MOV dword ptr [ESI + 0x2c4],ECX */
    c->eip = 0x5d1e36u; recomp_jump(c, 0x5d1e3cu); return;
}

void fn_005d1e3c(X86 *RECOMP_CTX c) {
    {   /* 005d1e3c PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d1e3cu; recomp_jump(c, 0x5d1e3eu); return;
}

void fn_005d1e3e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005d1e3e MOV ECX,ESI */
    c->eip = 0x5d1e3eu; recomp_jump(c, 0x5d1e40u); return;
}

void fn_005d1e40(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[0]));  /* 005d1e40 MOV dword ptr [ESI + 0x2c8],EAX */
    c->eip = 0x5d1e40u; recomp_jump(c, 0x5d1e46u); return;
}

void fn_005d1e46(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2ccu), (uint8_t)((uint8_t)c->r[3]));  /* 005d1e46 MOV byte ptr [ESI + 0x2cc],BL */
    c->eip = 0x5d1e46u; recomp_jump(c, 0x5d1e4cu); return;
}

void fn_005d1e4c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cdu), (uint8_t)((uint8_t)c->r[3]));  /* 005d1e4c MOV byte ptr [ESI + 0x2cd],BL */
    c->eip = 0x5d1e4cu; recomp_jump(c, 0x5d1e52u); return;
}

void fn_005d1e52(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2ceu), (uint8_t)((uint8_t)c->r[3]));  /* 005d1e52 MOV byte ptr [ESI + 0x2ce],BL */
    c->eip = 0x5d1e52u; recomp_jump(c, 0x5d1e58u); return;
}

void fn_005d1e58(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cfu), (uint8_t)((uint8_t)c->r[3]));  /* 005d1e58 MOV byte ptr [ESI + 0x2cf],BL */
    c->eip = 0x5d1e58u; recomp_jump(c, 0x5d1e5eu); return;
}

void fn_005d1e5e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d0u), (uint8_t)(0x1u));  /* 005d1e5e MOV byte ptr [ESI + 0x2d0],0x1 */
    c->eip = 0x5d1e5eu; recomp_jump(c, 0x5d1e65u); return;
}

void fn_005d1e65(X86 *RECOMP_CTX c) {
    {   /* 005d1e65 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d1e6au);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5d1e65u; recomp_jump(c, 0x5d1e6au); return;
}

void fn_005d1e6a(X86 *RECOMP_CTX c) {
    {   /* 005d1e6a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5d1e6au; recomp_jump(c, 0x5d1e6bu); return;
}

void fn_005d1e6b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005d1e6b MOV EAX,ESI */
    c->eip = 0x5d1e6bu; recomp_jump(c, 0x5d1e6du); return;
}

void fn_005d1e6d(X86 *RECOMP_CTX c) {
    {   /* 005d1e6d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5d1e6du; recomp_jump(c, 0x5d1e6eu); return;
}

void fn_005d1e6e(X86 *RECOMP_CTX c) {
    {   /* 005d1e6e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5d1e6eu; recomp_jump(c, 0x5d1e6fu); return;
}

void fn_005d1e6f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005d1e6f MOV ESP,EBP */
    c->eip = 0x5d1e6fu; recomp_jump(c, 0x5d1e71u); return;
}

void fn_005d1e71(X86 *RECOMP_CTX c) {
    {   /* 005d1e71 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5d1e71u; recomp_jump(c, 0x5d1e72u); return;
}

void fn_005d1e72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d1e72 RET */
}

void fn_005d3a00(X86 *RECOMP_CTX c) {
    {   /* 005d3a00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d3a00u; recomp_jump(c, 0x5d3a01u); return;
}

void fn_005d3a01(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005d3a01 MOV ESI,ECX */
    c->eip = 0x5d3a01u; recomp_jump(c, 0x5d3a03u); return;
}

void fn_005d3a03(X86 *RECOMP_CTX c) {
    {   /* 005d3a03 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d3a08u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x5d3a03u; recomp_jump(c, 0x5d3a08u); return;
}

void fn_005d3a08(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x87fe78u));  /* 005d3a08 FLD float ptr [0x87fe78] */
    c->eip = 0x5d3a08u; recomp_jump(c, 0x5d3a0eu); return;
}

void fn_005d3a0e(X86 *RECOMP_CTX c) {
    {   /* 005d3a0e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5d3a0eu; recomp_jump(c, 0x5d3a10u); return;
}

void fn_005d3a10(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[0]));  /* 005d3a10 MOV dword ptr [ESI + 0x214],EAX */
    c->eip = 0x5d3a10u; recomp_jump(c, 0x5d3a16u); return;
}

void fn_005d3a16(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x218u), (uint8_t)((uint8_t)c->r[0]));  /* 005d3a16 MOV byte ptr [ESI + 0x218],AL */
    c->eip = 0x5d3a16u; recomp_jump(c, 0x5d3a1cu); return;
}

void fn_005d3a1c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8eb788u));  /* 005d3a1c MOV dword ptr [ESI],0x8eb788 */
    c->eip = 0x5d3a1cu; recomp_jump(c, 0x5d3a22u); return;
}

void fn_005d3a22(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8eb770u));  /* 005d3a22 MOV dword ptr [ESI + 0x8],0x8eb770 */
    c->eip = 0x5d3a22u; recomp_jump(c, 0x5d3a29u); return;
}

void fn_005d3a29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 005d3a29 MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x5d3a29u; recomp_jump(c, 0x5d3a30u); return;
}

void fn_005d3a30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x40000000u));  /* 005d3a30 MOV dword ptr [ESI + 0x210],0x40000000 */
    c->eip = 0x5d3a30u; recomp_jump(c, 0x5d3a3au); return;
}

void fn_005d3a3a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x219u), (uint8_t)(0x1u));  /* 005d3a3a MOV byte ptr [ESI + 0x219],0x1 */
    c->eip = 0x5d3a3au; recomp_jump(c, 0x5d3a41u); return;
}

void fn_005d3a41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[0]));  /* 005d3a41 MOV dword ptr [ESI + 0x220],EAX */
    c->eip = 0x5d3a41u; recomp_jump(c, 0x5d3a47u); return;
}

void fn_005d3a47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x224u), (uint32_t)(c->r[0]));  /* 005d3a47 MOV dword ptr [ESI + 0x224],EAX */
    c->eip = 0x5d3a47u; recomp_jump(c, 0x5d3a4du); return;
}

void fn_005d3a4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x228u), (uint32_t)(c->r[0]));  /* 005d3a4d MOV dword ptr [ESI + 0x228],EAX */
    c->eip = 0x5d3a4du; recomp_jump(c, 0x5d3a53u); return;
}

void fn_005d3a53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 005d3a53 MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x5d3a53u; recomp_jump(c, 0x5d3a59u); return;
}

void fn_005d3a59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 005d3a59 MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x5d3a59u; recomp_jump(c, 0x5d3a5fu); return;
}

void fn_005d3a5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 005d3a5f MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x5d3a5fu; recomp_jump(c, 0x5d3a65u); return;
}

void fn_005d3a65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[0]));  /* 005d3a65 MOV dword ptr [ESI + 0x240],EAX */
    c->eip = 0x5d3a65u; recomp_jump(c, 0x5d3a6bu); return;
}

void fn_005d3a6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[0]));  /* 005d3a6b MOV dword ptr [ESI + 0x244],EAX */
    c->eip = 0x5d3a6bu; recomp_jump(c, 0x5d3a71u); return;
}

void fn_005d3a71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 005d3a71 MOV dword ptr [ESI + 0x248],EAX */
    c->eip = 0x5d3a71u; recomp_jump(c, 0x5d3a77u); return;
}

void fn_005d3a77(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 005d3a77 MOV dword ptr [ESI + 0x250],EAX */
    c->eip = 0x5d3a77u; recomp_jump(c, 0x5d3a7du); return;
}

void fn_005d3a7d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[0]));  /* 005d3a7d MOV dword ptr [ESI + 0x254],EAX */
    c->eip = 0x5d3a7du; recomp_jump(c, 0x5d3a83u); return;
}

void fn_005d3a83(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[0]));  /* 005d3a83 MOV dword ptr [ESI + 0x258],EAX */
    c->eip = 0x5d3a83u; recomp_jump(c, 0x5d3a89u); return;
}

void fn_005d3a89(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[0]));  /* 005d3a89 MOV dword ptr [ESI + 0x260],EAX */
    c->eip = 0x5d3a89u; recomp_jump(c, 0x5d3a8fu); return;
}

void fn_005d3a8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[0]));  /* 005d3a8f MOV dword ptr [ESI + 0x264],EAX */
    c->eip = 0x5d3a8fu; recomp_jump(c, 0x5d3a95u); return;
}

void fn_005d3a95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[0]));  /* 005d3a95 MOV dword ptr [ESI + 0x268],EAX */
    c->eip = 0x5d3a95u; recomp_jump(c, 0x5d3a9bu); return;
}

void fn_005d3a9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x270u), (uint32_t)(c->r[0]));  /* 005d3a9b MOV dword ptr [ESI + 0x270],EAX */
    c->eip = 0x5d3a9bu; recomp_jump(c, 0x5d3aa1u); return;
}

void fn_005d3aa1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[0]));  /* 005d3aa1 MOV dword ptr [ESI + 0x274],EAX */
    c->eip = 0x5d3aa1u; recomp_jump(c, 0x5d3aa7u); return;
}

void fn_005d3aa7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[0]));  /* 005d3aa7 MOV dword ptr [ESI + 0x278],EAX */
    c->eip = 0x5d3aa7u; recomp_jump(c, 0x5d3aadu); return;
}

void fn_005d3aad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x284u), (uint32_t)(0xbf800000u));  /* 005d3aad MOV dword ptr [ESI + 0x284],0xbf800000 */
    c->eip = 0x5d3aadu; recomp_jump(c, 0x5d3ab7u); return;
}

void fn_005d3ab7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28cu), (uint32_t)(0x3e800000u));  /* 005d3ab7 MOV dword ptr [ESI + 0x28c],0x3e800000 */
    c->eip = 0x5d3ab7u; recomp_jump(c, 0x5d3ac1u); return;
}

void fn_005d3ac1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f000000u;  /* 005d3ac1 MOV ECX,0x3f000000 */
    c->eip = 0x5d3ac1u; recomp_jump(c, 0x5d3ac6u); return;
}

void fn_005d3ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x27cu), (uint32_t)(c->r[1]));  /* 005d3ac6 MOV dword ptr [ESI + 0x27c],ECX */
    c->eip = 0x5d3ac6u; recomp_jump(c, 0x5d3accu); return;
}

void fn_005d3acc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x294u), (uint32_t)(c->r[0]));  /* 005d3acc MOV dword ptr [ESI + 0x294],EAX */
    c->eip = 0x5d3accu; recomp_jump(c, 0x5d3ad2u); return;
}

void fn_005d3ad2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x298u), (uint32_t)(c->r[0]));  /* 005d3ad2 MOV dword ptr [ESI + 0x298],EAX */
    c->eip = 0x5d3ad2u; recomp_jump(c, 0x5d3ad8u); return;
}

void fn_005d3ad8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x29cu), (uint32_t)(c->r[0]));  /* 005d3ad8 MOV dword ptr [ESI + 0x29c],EAX */
    c->eip = 0x5d3ad8u; recomp_jump(c, 0x5d3adeu); return;
}

void fn_005d3ade(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a4u), (uint32_t)(c->r[0]));  /* 005d3ade MOV dword ptr [ESI + 0x2a4],EAX */
    c->eip = 0x5d3adeu; recomp_jump(c, 0x5d3ae4u); return;
}

void fn_005d3ae4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(c->r[0]));  /* 005d3ae4 MOV dword ptr [ESI + 0x2a8],EAX */
    c->eip = 0x5d3ae4u; recomp_jump(c, 0x5d3aeau); return;
}

void fn_005d3aea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(c->r[0]));  /* 005d3aea MOV dword ptr [ESI + 0x2ac],EAX */
    c->eip = 0x5d3aeau; recomp_jump(c, 0x5d3af0u); return;
}

void fn_005d3af0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[0]));  /* 005d3af0 MOV dword ptr [ESI + 0x2b4],EAX */
    c->eip = 0x5d3af0u; recomp_jump(c, 0x5d3af6u); return;
}

void fn_005d3af6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b8u), (uint32_t)(c->r[0]));  /* 005d3af6 MOV dword ptr [ESI + 0x2b8],EAX */
    c->eip = 0x5d3af6u; recomp_jump(c, 0x5d3afcu); return;
}

void fn_005d3afc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2bcu), (uint32_t)(c->r[0]));  /* 005d3afc MOV dword ptr [ESI + 0x2bc],EAX */
    c->eip = 0x5d3afcu; recomp_jump(c, 0x5d3b02u); return;
}

void fn_005d3b02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(c->r[0]));  /* 005d3b02 MOV dword ptr [ESI + 0x2c4],EAX */
    c->eip = 0x5d3b02u; recomp_jump(c, 0x5d3b08u); return;
}

void fn_005d3b08(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[0]));  /* 005d3b08 MOV dword ptr [ESI + 0x2c8],EAX */
    c->eip = 0x5d3b08u; recomp_jump(c, 0x5d3b0eu); return;
}

void fn_005d3b0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[0]));  /* 005d3b0e MOV dword ptr [ESI + 0x2cc],EAX */
    c->eip = 0x5d3b0eu; recomp_jump(c, 0x5d3b14u); return;
}

void fn_005d3b14(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d4u), (uint32_t)(c->r[0]));  /* 005d3b14 MOV dword ptr [ESI + 0x2d4],EAX */
    c->eip = 0x5d3b14u; recomp_jump(c, 0x5d3b1au); return;
}

void fn_005d3b1a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[0]));  /* 005d3b1a MOV dword ptr [ESI + 0x2d8],EAX */
    c->eip = 0x5d3b1au; recomp_jump(c, 0x5d3b20u); return;
}

void fn_005d3b20(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(c->r[0]));  /* 005d3b20 MOV dword ptr [ESI + 0x2dc],EAX */
    c->eip = 0x5d3b20u; recomp_jump(c, 0x5d3b26u); return;
}

void fn_005d3b26(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e4u), (uint32_t)(c->r[0]));  /* 005d3b26 MOV dword ptr [ESI + 0x2e4],EAX */
    c->eip = 0x5d3b26u; recomp_jump(c, 0x5d3b2cu); return;
}

void fn_005d3b2c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e8u), (uint32_t)(c->r[0]));  /* 005d3b2c MOV dword ptr [ESI + 0x2e8],EAX */
    c->eip = 0x5d3b2cu; recomp_jump(c, 0x5d3b32u); return;
}

void fn_005d3b32(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ecu), (uint32_t)(c->r[0]));  /* 005d3b32 MOV dword ptr [ESI + 0x2ec],EAX */
    c->eip = 0x5d3b32u; recomp_jump(c, 0x5d3b38u); return;
}

void fn_005d3b38(X86 *RECOMP_CTX c) {
    {   /* 005d3b38 FDIV float ptr [ESI + 0x27c] */
        double v_ = (double)rdf32((c->r[6] + 0x27cu));
        fset(c, 0, fx87(c, fdivz(c, ST(c, 0), v_)));
    }
    c->eip = 0x5d3b38u; recomp_jump(c, 0x5d3b3eu); return;
}

void fn_005d3b3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f0u), (uint32_t)(c->r[1]));  /* 005d3b3e MOV dword ptr [ESI + 0x2f0],ECX */
    c->eip = 0x5d3b3eu; recomp_jump(c, 0x5d3b44u); return;
}

void fn_005d3b44(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005d3b44 MOV EAX,ESI */
    c->eip = 0x5d3b44u; recomp_jump(c, 0x5d3b46u); return;
}

void fn_005d3b46(X86 *RECOMP_CTX c) {
    {   /* 005d3b46 FSTP float ptr [ESI + 0x280] */
        wrf32((c->r[6] + 0x280u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5d3b46u; recomp_jump(c, 0x5d3b4cu); return;
}

void fn_005d3b4c(X86 *RECOMP_CTX c) {
    {   /* 005d3b4c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5d3b4cu; recomp_jump(c, 0x5d3b4du); return;
}

void fn_005d3b4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d3b4d RET */
}

void fn_005d44f0(X86 *RECOMP_CTX c) {
    {   /* 005d44f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d44f0u; recomp_jump(c, 0x5d44f1u); return;
}

void fn_005d44f1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005d44f1 MOV ESI,ECX */
    c->eip = 0x5d44f1u; recomp_jump(c, 0x5d44f3u); return;
}

void fn_005d44f3(X86 *RECOMP_CTX c) {
    {   /* 005d44f3 CALL 0x5fbe50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d44f8u);
        recomp_call(c, 0x5fbe50u);
    }
    c->eip = 0x5d44f3u; recomp_jump(c, 0x5d44f8u); return;
}

void fn_005d44f8(X86 *RECOMP_CTX c) {
    {   /* 005d44f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d44f8u; recomp_jump(c, 0x5d44fau); return;
}

void fn_005d44fa(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ebce8u));  /* 005d44fa MOV dword ptr [ESI],0x8ebce8 */
    c->eip = 0x5d44fau; recomp_jump(c, 0x5d4500u); return;
}

void fn_005d4500(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ec5c4u));  /* 005d4500 MOV dword ptr [ESI + 0x8],0x8ec5c4 */
    c->eip = 0x5d4500u; recomp_jump(c, 0x5d4507u); return;
}

void fn_005d4507(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ec58cu));  /* 005d4507 MOV dword ptr [ESI + 0x60],0x8ec58c */
    c->eip = 0x5d4507u; recomp_jump(c, 0x5d450eu); return;
}

void fn_005d450e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ebcbcu));  /* 005d450e MOV dword ptr [ESI + 0x210],0x8ebcbc */
    c->eip = 0x5d450eu; recomp_jump(c, 0x5d4518u); return;
}

void fn_005d4518(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8ebba8u));  /* 005d4518 MOV dword ptr [ESI + 0x22c],0x8ebba8 */
    c->eip = 0x5d4518u; recomp_jump(c, 0x5d4522u); return;
}

void fn_005d4522(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x404u), (uint32_t)(0x1u));  /* 005d4522 MOV dword ptr [ESI + 0x404],0x1 */
    c->eip = 0x5d4522u; recomp_jump(c, 0x5d452cu); return;
}

void fn_005d452c(X86 *RECOMP_CTX c) {
    {   /* 005d452c PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d452cu; recomp_jump(c, 0x5d452eu); return;
}

void fn_005d452e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005d452e MOV ECX,ESI */
    c->eip = 0x5d452eu; recomp_jump(c, 0x5d4530u); return;
}

void fn_005d4530(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x408u), (uint32_t)(0x3fc00000u));  /* 005d4530 MOV dword ptr [ESI + 0x408],0x3fc00000 */
    c->eip = 0x5d4530u; recomp_jump(c, 0x5d453au); return;
}

void fn_005d453a(X86 *RECOMP_CTX c) {
    {   /* 005d453a CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d453fu);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5d453au; recomp_jump(c, 0x5d453fu); return;
}

void fn_005d453f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005d453f MOV EAX,ESI */
    c->eip = 0x5d453fu; recomp_jump(c, 0x5d4541u); return;
}

void fn_005d4541(X86 *RECOMP_CTX c) {
    {   /* 005d4541 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5d4541u; recomp_jump(c, 0x5d4542u); return;
}

void fn_005d4542(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d4542 RET */
}

void fn_005d9ad0(X86 *RECOMP_CTX c) {
    {   /* 005d9ad0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d9ad0u; recomp_jump(c, 0x5d9ad1u); return;
}

void fn_005d9ad1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005d9ad1 MOV ESI,ECX */
    c->eip = 0x5d9ad1u; recomp_jump(c, 0x5d9ad3u); return;
}

void fn_005d9ad3(X86 *RECOMP_CTX c) {
    {   /* 005d9ad3 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d9ad8u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x5d9ad3u; recomp_jump(c, 0x5d9ad8u); return;
}

void fn_005d9ad8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ebfc0u));  /* 005d9ad8 MOV dword ptr [ESI],0x8ebfc0 */
    c->eip = 0x5d9ad8u; recomp_jump(c, 0x5d9adeu); return;
}

void fn_005d9ade(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ec970u));  /* 005d9ade MOV dword ptr [ESI + 0x8],0x8ec970 */
    c->eip = 0x5d9adeu; recomp_jump(c, 0x5d9ae5u); return;
}

void fn_005d9ae5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ebf88u));  /* 005d9ae5 MOV dword ptr [ESI + 0x60],0x8ebf88 */
    c->eip = 0x5d9ae5u; recomp_jump(c, 0x5d9aecu); return;
}

void fn_005d9aec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1u));  /* 005d9aec MOV dword ptr [ESI + 0x210],0x1 */
    c->eip = 0x5d9aecu; recomp_jump(c, 0x5d9af6u); return;
}

void fn_005d9af6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x218u);  /* 005d9af6 LEA ECX,dword ptr [ESI + 0x218] */
    c->eip = 0x5d9af6u; recomp_jump(c, 0x5d9afcu); return;
}

void fn_005d9afc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(0x0u));  /* 005d9afc MOV dword ptr [ESI + 0x214],0x0 */
    c->eip = 0x5d9afcu; recomp_jump(c, 0x5d9b06u); return;
}

void fn_005d9b06(X86 *RECOMP_CTX c) {
    {   /* 005d9b06 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5d9b0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5d9b06u; recomp_jump(c, 0x5d9b0cu); return;
}

void fn_005d9b0c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f000000u;  /* 005d9b0c MOV EAX,0x3f000000 */
    c->eip = 0x5d9b0cu; recomp_jump(c, 0x5d9b11u); return;
}

void fn_005d9b11(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f7ae148u;  /* 005d9b11 MOV ECX,0x3f7ae148 */
    c->eip = 0x5d9b11u; recomp_jump(c, 0x5d9b16u); return;
}

void fn_005d9b16(X86 *RECOMP_CTX c) {
    {   /* 005d9b16 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d9b16u; recomp_jump(c, 0x5d9b18u); return;
}

void fn_005d9b18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[1]));  /* 005d9b18 MOV dword ptr [ESI + 0x258],ECX */
    c->eip = 0x5d9b18u; recomp_jump(c, 0x5d9b1eu); return;
}

void fn_005d9b1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x284u), (uint32_t)(c->r[1]));  /* 005d9b1e MOV dword ptr [ESI + 0x284],ECX */
    c->eip = 0x5d9b1eu; recomp_jump(c, 0x5d9b24u); return;
}

void fn_005d9b24(X86 *RECOMP_CTX c) {
    {   /* 005d9b24 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5d9b24u; recomp_jump(c, 0x5d9b26u); return;
}

void fn_005d9b26(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005d9b26 MOV ECX,ESI */
    c->eip = 0x5d9b26u; recomp_jump(c, 0x5d9b28u); return;
}

void fn_005d9b28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(0x0u));  /* 005d9b28 MOV dword ptr [ESI + 0x234],0x0 */
    c->eip = 0x5d9b28u; recomp_jump(c, 0x5d9b32u); return;
}

void fn_005d9b32(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(0x41600000u));  /* 005d9b32 MOV dword ptr [ESI + 0x238],0x41600000 */
    c->eip = 0x5d9b32u; recomp_jump(c, 0x5d9b3cu); return;
}

void fn_005d9b3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(0x1cu));  /* 005d9b3c MOV dword ptr [ESI + 0x23c],0x1c */
    c->eip = 0x5d9b3cu; recomp_jump(c, 0x5d9b46u); return;
}

void fn_005d9b46(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(0x42200000u));  /* 005d9b46 MOV dword ptr [ESI + 0x240],0x42200000 */
    c->eip = 0x5d9b46u; recomp_jump(c, 0x5d9b50u); return;
}

void fn_005d9b50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0x3aa3d70au));  /* 005d9b50 MOV dword ptr [ESI + 0x244],0x3aa3d70a */
    c->eip = 0x5d9b50u; recomp_jump(c, 0x5d9b5au); return;
}

void fn_005d9b5a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 005d9b5a MOV dword ptr [ESI + 0x248],EAX */
    c->eip = 0x5d9b5au; recomp_jump(c, 0x5d9b60u); return;
}

void fn_005d9b60(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(0x3f4ccccdu));  /* 005d9b60 MOV dword ptr [ESI + 0x24c],0x3f4ccccd */
    c->eip = 0x5d9b60u; recomp_jump(c, 0x5d9b6au); return;
}

void fn_005d9b6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(0x3a9d4952u));  /* 005d9b6a MOV dword ptr [ESI + 0x250],0x3a9d4952 */
    c->eip = 0x5d9b6au; recomp_jump(c, 0x5d9b74u); return;
}

void fn_005d9b74(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(0x3ec7ae14u));  /* 005d9b74 MOV dword ptr [ESI + 0x254],0x3ec7ae14 */
    c->eip = 0x5d9b74u; recomp_jump(c, 0x5d9b7eu); return;
}

void fn_005d9b7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(0x3eb33333u));  /* 005d9b7e MOV dword ptr [ESI + 0x25c],0x3eb33333 */
    c->eip = 0x5d9b7eu; recomp_jump(c, 0x5d9b88u); return;
}

void fn_005d9b88(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(0x3f666666u));  /* 005d9b88 MOV dword ptr [ESI + 0x260],0x3f666666 */
    c->eip = 0x5d9b88u; recomp_jump(c, 0x5d9b92u); return;
}

void fn_005d9b92(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(0x3f75c28fu));  /* 005d9b92 MOV dword ptr [ESI + 0x264],0x3f75c28f */
    c->eip = 0x5d9b92u; recomp_jump(c, 0x5d9b9cu); return;
}

void fn_005d9b9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(0x3d4ccccdu));  /* 005d9b9c MOV dword ptr [ESI + 0x268],0x3d4ccccd */
    c->eip = 0x5d9b9cu; recomp_jump(c, 0x5d9ba6u); return;
}

void fn_005d9ba6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[0]));  /* 005d9ba6 MOV dword ptr [ESI + 0x26c],EAX */
    c->eip = 0x5d9ba6u; recomp_jump(c, 0x5d9bacu); return;
}

void fn_005d9bac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x270u), (uint32_t)(0x3e800000u));  /* 005d9bac MOV dword ptr [ESI + 0x270],0x3e800000 */
    c->eip = 0x5d9bacu; recomp_jump(c, 0x5d9bb6u); return;
}

void fn_005d9bb6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[0]));  /* 005d9bb6 MOV dword ptr [ESI + 0x274],EAX */
    c->eip = 0x5d9bb6u; recomp_jump(c, 0x5d9bbcu); return;
}

void fn_005d9bbc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(0x406ccccdu));  /* 005d9bbc MOV dword ptr [ESI + 0x278],0x406ccccd */
    c->eip = 0x5d9bbcu; recomp_jump(c, 0x5d9bc6u); return;
}

void fn_005d9bc6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x27cu), (uint32_t)(0x40200000u));  /* 005d9bc6 MOV dword ptr [ESI + 0x27c],0x40200000 */
    c->eip = 0x5d9bc6u; recomp_jump(c, 0x5d9bd0u); return;
}

void fn_005d9bd0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x280u), (uint32_t)(0x3f8ccccdu));  /* 005d9bd0 MOV dword ptr [ESI + 0x280],0x3f8ccccd */
    c->eip = 0x5d9bd0u; recomp_jump(c, 0x5d9bdau); return;
}

void fn_005d9bda(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x288u), (uint32_t)(c->r[0]));  /* 005d9bda MOV dword ptr [ESI + 0x288],EAX */
    c->eip = 0x5d9bdau; recomp_jump(c, 0x5d9be0u); return;
}

void fn_005d9be0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28cu), (uint32_t)(0x3f400000u));  /* 005d9be0 MOV dword ptr [ESI + 0x28c],0x3f400000 */
    c->eip = 0x5d9be0u; recomp_jump(c, 0x5d9beau); return;
}

void fn_005d9bea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x290u), (uint32_t)(0x3e0f5c29u));  /* 005d9bea MOV dword ptr [ESI + 0x290],0x3e0f5c29 */
    c->eip = 0x5d9beau; recomp_jump(c, 0x5d9bf4u); return;
}

void fn_005d9bf4(X86 *RECOMP_CTX c) {
    {   /* 005d9bf4 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5d9bf9u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5d9bf4u; recomp_jump(c, 0x5d9bf9u); return;
}

void fn_005d9bf9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005d9bf9 MOV EAX,ESI */
    c->eip = 0x5d9bf9u; recomp_jump(c, 0x5d9bfbu); return;
}

void fn_005d9bfb(X86 *RECOMP_CTX c) {
    {   /* 005d9bfb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5d9bfbu; recomp_jump(c, 0x5d9bfcu); return;
}

void fn_005d9bfc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005d9bfc RET */
}

void fn_005dae20(X86 *RECOMP_CTX c) {
    {   /* 005dae20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5dae20u; recomp_jump(c, 0x5dae21u); return;
}

void fn_005dae21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005dae21 MOV ESI,ECX */
    c->eip = 0x5dae21u; recomp_jump(c, 0x5dae23u); return;
}

void fn_005dae23(X86 *RECOMP_CTX c) {
    {   /* 005dae23 CALL 0x5fbe50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dae28u);
        recomp_call(c, 0x5fbe50u);
    }
    c->eip = 0x5dae23u; recomp_jump(c, 0x5dae28u); return;
}

void fn_005dae28(X86 *RECOMP_CTX c) {
    {   /* 005dae28 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5dae28u; recomp_jump(c, 0x5dae2au); return;
}

void fn_005dae2a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ec5d8u));  /* 005dae2a MOV dword ptr [ESI],0x8ec5d8 */
    c->eip = 0x5dae2au; recomp_jump(c, 0x5dae30u); return;
}

void fn_005dae30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ec5c4u));  /* 005dae30 MOV dword ptr [ESI + 0x8],0x8ec5c4 */
    c->eip = 0x5dae30u; recomp_jump(c, 0x5dae37u); return;
}

void fn_005dae37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ec58cu));  /* 005dae37 MOV dword ptr [ESI + 0x60],0x8ec58c */
    c->eip = 0x5dae37u; recomp_jump(c, 0x5dae3eu); return;
}

void fn_005dae3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ebcbcu));  /* 005dae3e MOV dword ptr [ESI + 0x210],0x8ebcbc */
    c->eip = 0x5dae3eu; recomp_jump(c, 0x5dae48u); return;
}

void fn_005dae48(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8ebba8u));  /* 005dae48 MOV dword ptr [ESI + 0x22c],0x8ebba8 */
    c->eip = 0x5dae48u; recomp_jump(c, 0x5dae52u); return;
}

void fn_005dae52(X86 *RECOMP_CTX c) {
    {   /* 005dae52 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5dae52u; recomp_jump(c, 0x5dae54u); return;
}

void fn_005dae54(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005dae54 MOV ECX,ESI */
    c->eip = 0x5dae54u; recomp_jump(c, 0x5dae56u); return;
}

void fn_005dae56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x404u), (uint32_t)(0x1u));  /* 005dae56 MOV dword ptr [ESI + 0x404],0x1 */
    c->eip = 0x5dae56u; recomp_jump(c, 0x5dae60u); return;
}

void fn_005dae60(X86 *RECOMP_CTX c) {
    {   /* 005dae60 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5dae65u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5dae60u; recomp_jump(c, 0x5dae65u); return;
}

void fn_005dae65(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005dae65 MOV EAX,ESI */
    c->eip = 0x5dae65u; recomp_jump(c, 0x5dae67u); return;
}

void fn_005dae67(X86 *RECOMP_CTX c) {
    {   /* 005dae67 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5dae67u; recomp_jump(c, 0x5dae68u); return;
}

void fn_005dae68(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005dae68 RET */
}

void fn_005de3c0(X86 *RECOMP_CTX c) {
    {   /* 005de3c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5de3c0u; recomp_jump(c, 0x5de3c1u); return;
}

void fn_005de3c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005de3c1 MOV ESI,ECX */
    c->eip = 0x5de3c1u; recomp_jump(c, 0x5de3c3u); return;
}

void fn_005de3c3(X86 *RECOMP_CTX c) {
    {   /* 005de3c3 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de3c8u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x5de3c3u; recomp_jump(c, 0x5de3c8u); return;
}

void fn_005de3c8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ec880u));  /* 005de3c8 MOV dword ptr [ESI],0x8ec880 */
    c->eip = 0x5de3c8u; recomp_jump(c, 0x5de3ceu); return;
}

void fn_005de3ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ec970u));  /* 005de3ce MOV dword ptr [ESI + 0x8],0x8ec970 */
    c->eip = 0x5de3ceu; recomp_jump(c, 0x5de3d5u); return;
}

void fn_005de3d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ebf88u));  /* 005de3d5 MOV dword ptr [ESI + 0x60],0x8ebf88 */
    c->eip = 0x5de3d5u; recomp_jump(c, 0x5de3dcu); return;
}

void fn_005de3dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x214u);  /* 005de3dc LEA ECX,dword ptr [ESI + 0x214] */
    c->eip = 0x5de3dcu; recomp_jump(c, 0x5de3e2u); return;
}

void fn_005de3e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1u));  /* 005de3e2 MOV dword ptr [ESI + 0x210],0x1 */
    c->eip = 0x5de3e2u; recomp_jump(c, 0x5de3ecu); return;
}

void fn_005de3ec(X86 *RECOMP_CTX c) {
    {   /* 005de3ec CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5de3f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5de3ecu; recomp_jump(c, 0x5de3f2u); return;
}

void fn_005de3f2(X86 *RECOMP_CTX c) {
    {   /* 005de3f2 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5de3f2u; recomp_jump(c, 0x5de3f4u); return;
}

void fn_005de3f4(X86 *RECOMP_CTX c) {
    {   /* 005de3f4 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5de3f4u; recomp_jump(c, 0x5de3f6u); return;
}

void fn_005de3f6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005de3f6 MOV ECX,ESI */
    c->eip = 0x5de3f6u; recomp_jump(c, 0x5de3f8u); return;
}

void fn_005de3f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x3f800000u));  /* 005de3f8 MOV dword ptr [ESI + 0x230],0x3f800000 */
    c->eip = 0x5de3f8u; recomp_jump(c, 0x5de402u); return;
}

void fn_005de402(X86 *RECOMP_CTX c) {
    {   /* 005de402 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de407u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5de402u; recomp_jump(c, 0x5de407u); return;
}

void fn_005de407(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005de407 MOV EAX,ESI */
    c->eip = 0x5de407u; recomp_jump(c, 0x5de409u); return;
}

void fn_005de409(X86 *RECOMP_CTX c) {
    {   /* 005de409 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5de409u; recomp_jump(c, 0x5de40au); return;
}

void fn_005de40a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005de40a RET */
}

void fn_005de450(X86 *RECOMP_CTX c) {
    {   /* 005de450 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5de450u; recomp_jump(c, 0x5de451u); return;
}

void fn_005de451(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005de451 MOV ESI,ECX */
    c->eip = 0x5de451u; recomp_jump(c, 0x5de453u); return;
}

void fn_005de453(X86 *RECOMP_CTX c) {
    {   /* 005de453 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de458u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x5de453u; recomp_jump(c, 0x5de458u); return;
}

void fn_005de458(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ec988u));  /* 005de458 MOV dword ptr [ESI],0x8ec988 */
    c->eip = 0x5de458u; recomp_jump(c, 0x5de45eu); return;
}

void fn_005de45e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ec970u));  /* 005de45e MOV dword ptr [ESI + 0x8],0x8ec970 */
    c->eip = 0x5de45eu; recomp_jump(c, 0x5de465u); return;
}

void fn_005de465(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ebf88u));  /* 005de465 MOV dword ptr [ESI + 0x60],0x8ebf88 */
    c->eip = 0x5de465u; recomp_jump(c, 0x5de46cu); return;
}

void fn_005de46c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x214u);  /* 005de46c LEA ECX,dword ptr [ESI + 0x214] */
    c->eip = 0x5de46cu; recomp_jump(c, 0x5de472u); return;
}

void fn_005de472(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1u));  /* 005de472 MOV dword ptr [ESI + 0x210],0x1 */
    c->eip = 0x5de472u; recomp_jump(c, 0x5de47cu); return;
}

void fn_005de47c(X86 *RECOMP_CTX c) {
    {   /* 005de47c CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5de482u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5de47cu; recomp_jump(c, 0x5de482u); return;
}

void fn_005de482(X86 *RECOMP_CTX c) {
    c->r[0] = 0x40400000u;  /* 005de482 MOV EAX,0x40400000 */
    c->eip = 0x5de482u; recomp_jump(c, 0x5de487u); return;
}

void fn_005de487(X86 *RECOMP_CTX c) {
    {   /* 005de487 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5de487u; recomp_jump(c, 0x5de489u); return;
}

void fn_005de489(X86 *RECOMP_CTX c) {
    {   /* 005de489 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5de489u; recomp_jump(c, 0x5de48bu); return;
}

void fn_005de48b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005de48b MOV ECX,ESI */
    c->eip = 0x5de48bu; recomp_jump(c, 0x5de48du); return;
}

void fn_005de48d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x42480000u));  /* 005de48d MOV dword ptr [ESI + 0x230],0x42480000 */
    c->eip = 0x5de48du; recomp_jump(c, 0x5de497u); return;
}

void fn_005de497(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 005de497 MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x5de497u; recomp_jump(c, 0x5de49du); return;
}

void fn_005de49d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(0x40000000u));  /* 005de49d MOV dword ptr [ESI + 0x238],0x40000000 */
    c->eip = 0x5de49du; recomp_jump(c, 0x5de4a7u); return;
}

void fn_005de4a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(0x3fbeb852u));  /* 005de4a7 MOV dword ptr [ESI + 0x23c],0x3fbeb852 */
    c->eip = 0x5de4a7u; recomp_jump(c, 0x5de4b1u); return;
}

void fn_005de4b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(0x447a0000u));  /* 005de4b1 MOV dword ptr [ESI + 0x240],0x447a0000 */
    c->eip = 0x5de4b1u; recomp_jump(c, 0x5de4bbu); return;
}

void fn_005de4bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0x3f000000u));  /* 005de4bb MOV dword ptr [ESI + 0x244],0x3f000000 */
    c->eip = 0x5de4bbu; recomp_jump(c, 0x5de4c5u); return;
}

void fn_005de4c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 005de4c5 MOV dword ptr [ESI + 0x248],EAX */
    c->eip = 0x5de4c5u; recomp_jump(c, 0x5de4cbu); return;
}

void fn_005de4cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(0x0u));  /* 005de4cb MOV dword ptr [ESI + 0x24c],0x0 */
    c->eip = 0x5de4cbu; recomp_jump(c, 0x5de4d5u); return;
}

void fn_005de4d5(X86 *RECOMP_CTX c) {
    {   /* 005de4d5 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5de4dau);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5de4d5u; recomp_jump(c, 0x5de4dau); return;
}

void fn_005de4da(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005de4da MOV EAX,ESI */
    c->eip = 0x5de4dau; recomp_jump(c, 0x5de4dcu); return;
}

void fn_005de4dc(X86 *RECOMP_CTX c) {
    {   /* 005de4dc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5de4dcu; recomp_jump(c, 0x5de4ddu); return;
}

void fn_005de4dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005de4dd RET */
}

void fn_005e1770(X86 *RECOMP_CTX c) {
    {   /* 005e1770 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e1770u; recomp_jump(c, 0x5e1771u); return;
}

void fn_005e1771(X86 *RECOMP_CTX c) {
    {   /* 005e1771 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e1771u; recomp_jump(c, 0x5e1772u); return;
}

void fn_005e1772(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005e1772 MOV ESI,ECX */
    c->eip = 0x5e1772u; recomp_jump(c, 0x5e1774u); return;
}

void fn_005e1774(X86 *RECOMP_CTX c) {
    {   /* 005e1774 CALL 0x5f4320 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e1779u);
        recomp_call(c, 0x5f4320u);
    }
    c->eip = 0x5e1774u; recomp_jump(c, 0x5e1779u); return;
}

void fn_005e1779(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0x8fdcf0u));  /* 005e1779 MOV dword ptr [ESI + 0x244],0x8fdcf0 */
    c->eip = 0x5e1779u; recomp_jump(c, 0x5e1783u); return;
}

void fn_005e1783(X86 *RECOMP_CTX c) {
    {   /* 005e1783 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5e1783u; recomp_jump(c, 0x5e1785u); return;
}

void fn_005e1785(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ed130u));  /* 005e1785 MOV dword ptr [ESI],0x8ed130 */
    c->eip = 0x5e1785u; recomp_jump(c, 0x5e178bu); return;
}

void fn_005e178b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ed118u));  /* 005e178b MOV dword ptr [ESI + 0x8],0x8ed118 */
    c->eip = 0x5e178bu; recomp_jump(c, 0x5e1792u); return;
}

void fn_005e1792(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ed0e0u));  /* 005e1792 MOV dword ptr [ESI + 0x60],0x8ed0e0 */
    c->eip = 0x5e1792u; recomp_jump(c, 0x5e1799u); return;
}

void fn_005e1799(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ed0b4u));  /* 005e1799 MOV dword ptr [ESI + 0x210],0x8ed0b4 */
    c->eip = 0x5e1799u; recomp_jump(c, 0x5e17a3u); return;
}

void fn_005e17a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0x8ed094u));  /* 005e17a3 MOV dword ptr [ESI + 0x244],0x8ed094 */
    c->eip = 0x5e17a3u; recomp_jump(c, 0x5e17adu); return;
}

void fn_005e17ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(0x1u));  /* 005e17ad MOV dword ptr [ESI + 0x248],0x1 */
    c->eip = 0x5e17adu; recomp_jump(c, 0x5e17b7u); return;
}

void fn_005e17b7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x288u);  /* 005e17b7 LEA ECX,dword ptr [ESI + 0x288] */
    c->eip = 0x5e17b7u; recomp_jump(c, 0x5e17bdu); return;
}

void fn_005e17bd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[3]));  /* 005e17bd MOV dword ptr [ESI + 0x24c],EBX */
    c->eip = 0x5e17bdu; recomp_jump(c, 0x5e17c3u); return;
}

void fn_005e17c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[3]));  /* 005e17c3 MOV dword ptr [ESI + 0x250],EBX */
    c->eip = 0x5e17c3u; recomp_jump(c, 0x5e17c9u); return;
}

void fn_005e17c9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x258u), (uint8_t)((uint8_t)c->r[3]));  /* 005e17c9 MOV byte ptr [ESI + 0x258],BL */
    c->eip = 0x5e17c9u; recomp_jump(c, 0x5e17cfu); return;
}

void fn_005e17cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[3]));  /* 005e17cf MOV dword ptr [ESI + 0x260],EBX */
    c->eip = 0x5e17cfu; recomp_jump(c, 0x5e17d5u); return;
}

void fn_005e17d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[3]));  /* 005e17d5 MOV dword ptr [ESI + 0x264],EBX */
    c->eip = 0x5e17d5u; recomp_jump(c, 0x5e17dbu); return;
}

void fn_005e17db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[3]));  /* 005e17db MOV dword ptr [ESI + 0x268],EBX */
    c->eip = 0x5e17dbu; recomp_jump(c, 0x5e17e1u); return;
}

void fn_005e17e1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x26cu), (uint8_t)((uint8_t)c->r[3]));  /* 005e17e1 MOV byte ptr [ESI + 0x26c],BL */
    c->eip = 0x5e17e1u; recomp_jump(c, 0x5e17e7u); return;
}

void fn_005e17e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x270u), (uint32_t)(0xffffffffu));  /* 005e17e7 MOV dword ptr [ESI + 0x270],0xffffffff */
    c->eip = 0x5e17e7u; recomp_jump(c, 0x5e17f1u); return;
}

void fn_005e17f1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[3]));  /* 005e17f1 MOV dword ptr [ESI + 0x274],EBX */
    c->eip = 0x5e17f1u; recomp_jump(c, 0x5e17f7u); return;
}

void fn_005e17f7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(0x44160000u));  /* 005e17f7 MOV dword ptr [ESI + 0x278],0x44160000 */
    c->eip = 0x5e17f7u; recomp_jump(c, 0x5e1801u); return;
}

void fn_005e1801(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x27cu), (uint32_t)(c->r[3]));  /* 005e1801 MOV dword ptr [ESI + 0x27c],EBX */
    c->eip = 0x5e1801u; recomp_jump(c, 0x5e1807u); return;
}

void fn_005e1807(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x284u), (uint8_t)((uint8_t)c->r[3]));  /* 005e1807 MOV byte ptr [ESI + 0x284],BL */
    c->eip = 0x5e1807u; recomp_jump(c, 0x5e180du); return;
}

void fn_005e180d(X86 *RECOMP_CTX c) {
    {   /* 005e180d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5e1813u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5e180du; recomp_jump(c, 0x5e1813u); return;
}

void fn_005e1813(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2a4u);  /* 005e1813 LEA ECX,dword ptr [ESI + 0x2a4] */
    c->eip = 0x5e1813u; recomp_jump(c, 0x5e1819u); return;
}

void fn_005e1819(X86 *RECOMP_CTX c) {
    {   /* 005e1819 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5e181fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5e1819u; recomp_jump(c, 0x5e181fu); return;
}

void fn_005e181f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2d4u);  /* 005e181f LEA ECX,dword ptr [ESI + 0x2d4] */
    c->eip = 0x5e181fu; recomp_jump(c, 0x5e1825u); return;
}

void fn_005e1825(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c0u), (uint32_t)(c->r[3]));  /* 005e1825 MOV dword ptr [ESI + 0x2c0],EBX */
    c->eip = 0x5e1825u; recomp_jump(c, 0x5e182bu); return;
}

void fn_005e182b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(c->r[3]));  /* 005e182b MOV dword ptr [ESI + 0x2c4],EBX */
    c->eip = 0x5e182bu; recomp_jump(c, 0x5e1831u); return;
}

void fn_005e1831(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(0x40a00000u));  /* 005e1831 MOV dword ptr [ESI + 0x2c8],0x40a00000 */
    c->eip = 0x5e1831u; recomp_jump(c, 0x5e183bu); return;
}

void fn_005e183b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2ccu), (uint8_t)(0x1u));  /* 005e183b MOV byte ptr [ESI + 0x2cc],0x1 */
    c->eip = 0x5e183bu; recomp_jump(c, 0x5e1842u); return;
}

void fn_005e1842(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cdu), (uint8_t)((uint8_t)c->r[3]));  /* 005e1842 MOV byte ptr [ESI + 0x2cd],BL */
    c->eip = 0x5e1842u; recomp_jump(c, 0x5e1848u); return;
}

void fn_005e1848(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2ceu), (uint8_t)((uint8_t)c->r[3]));  /* 005e1848 MOV byte ptr [ESI + 0x2ce],BL */
    c->eip = 0x5e1848u; recomp_jump(c, 0x5e184eu); return;
}

void fn_005e184e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cfu), (uint8_t)((uint8_t)c->r[3]));  /* 005e184e MOV byte ptr [ESI + 0x2cf],BL */
    c->eip = 0x5e184eu; recomp_jump(c, 0x5e1854u); return;
}

void fn_005e1854(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d0u), (uint32_t)(0x3f800000u));  /* 005e1854 MOV dword ptr [ESI + 0x2d0],0x3f800000 */
    c->eip = 0x5e1854u; recomp_jump(c, 0x5e185eu); return;
}

void fn_005e185e(X86 *RECOMP_CTX c) {
    {   /* 005e185e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5e1864u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5e185eu; recomp_jump(c, 0x5e1864u); return;
}

void fn_005e1864(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f0u), (uint32_t)(c->r[3]));  /* 005e1864 MOV dword ptr [ESI + 0x2f0],EBX */
    c->eip = 0x5e1864u; recomp_jump(c, 0x5e186au); return;
}

void fn_005e186a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f4u), (uint32_t)(c->r[3]));  /* 005e186a MOV dword ptr [ESI + 0x2f4],EBX */
    c->eip = 0x5e186au; recomp_jump(c, 0x5e1870u); return;
}

void fn_005e1870(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f8u), (uint32_t)(0x3f800000u));  /* 005e1870 MOV dword ptr [ESI + 0x2f8],0x3f800000 */
    c->eip = 0x5e1870u; recomp_jump(c, 0x5e187au); return;
}

void fn_005e187a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2fcu), (uint32_t)(0x40400000u));  /* 005e187a MOV dword ptr [ESI + 0x2fc],0x40400000 */
    c->eip = 0x5e187au; recomp_jump(c, 0x5e1884u); return;
}

void fn_005e1884(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005e1884 MOV EAX,ESI */
    c->eip = 0x5e1884u; recomp_jump(c, 0x5e1886u); return;
}

void fn_005e1886(X86 *RECOMP_CTX c) {
    {   /* 005e1886 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5e1886u; recomp_jump(c, 0x5e1887u); return;
}

void fn_005e1887(X86 *RECOMP_CTX c) {
    {   /* 005e1887 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5e1887u; recomp_jump(c, 0x5e1888u); return;
}

void fn_005e1888(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e1888 RET */
}

void fn_005e75c0(X86 *RECOMP_CTX c) {
    {   /* 005e75c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e75c0u; recomp_jump(c, 0x5e75c1u); return;
}

void fn_005e75c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005e75c1 MOV ESI,ECX */
    c->eip = 0x5e75c1u; recomp_jump(c, 0x5e75c3u); return;
}

void fn_005e75c3(X86 *RECOMP_CTX c) {
    {   /* 005e75c3 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e75c8u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5e75c3u; recomp_jump(c, 0x5e75c8u); return;
}

void fn_005e75c8(X86 *RECOMP_CTX c) {
    {   /* 005e75c8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5e75c8u; recomp_jump(c, 0x5e75cau); return;
}

void fn_005e75ca(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8eda60u));  /* 005e75ca MOV dword ptr [ESI],0x8eda60 */
    c->eip = 0x5e75cau; recomp_jump(c, 0x5e75d0u); return;
}

void fn_005e75d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8eda48u));  /* 005e75d0 MOV dword ptr [ESI + 0x8],0x8eda48 */
    c->eip = 0x5e75d0u; recomp_jump(c, 0x5e75d7u); return;
}

void fn_005e75d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 005e75d7 MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x5e75d7u; recomp_jump(c, 0x5e75deu); return;
}

void fn_005e75de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 005e75de MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x5e75deu; recomp_jump(c, 0x5e75e8u); return;
}

void fn_005e75e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x1u));  /* 005e75e8 MOV dword ptr [ESI + 0x22c],0x1 */
    c->eip = 0x5e75e8u; recomp_jump(c, 0x5e75f2u); return;
}

void fn_005e75f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x240u);  /* 005e75f2 LEA ECX,dword ptr [ESI + 0x240] */
    c->eip = 0x5e75f2u; recomp_jump(c, 0x5e75f8u); return;
}

void fn_005e75f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 005e75f8 MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x5e75f8u; recomp_jump(c, 0x5e75feu); return;
}

void fn_005e75fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(0xffffffffu));  /* 005e75fe MOV dword ptr [ESI + 0x234],0xffffffff */
    c->eip = 0x5e75feu; recomp_jump(c, 0x5e7608u); return;
}

void fn_005e7608(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x238u), (uint8_t)((uint8_t)c->r[0]));  /* 005e7608 MOV byte ptr [ESI + 0x238],AL */
    c->eip = 0x5e7608u; recomp_jump(c, 0x5e760eu); return;
}

void fn_005e760e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 005e760e MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x5e760eu; recomp_jump(c, 0x5e7614u); return;
}

void fn_005e7614(X86 *RECOMP_CTX c) {
    {   /* 005e7614 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5e761au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5e7614u; recomp_jump(c, 0x5e761au); return;
}

void fn_005e761a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x25cu), (uint8_t)(0x1u));  /* 005e761a MOV byte ptr [ESI + 0x25c],0x1 */
    c->eip = 0x5e761au; recomp_jump(c, 0x5e7621u); return;
}

void fn_005e7621(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x25du), (uint8_t)(0x1u));  /* 005e7621 MOV byte ptr [ESI + 0x25d],0x1 */
    c->eip = 0x5e7621u; recomp_jump(c, 0x5e7628u); return;
}

void fn_005e7628(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005e7628 MOV EAX,ESI */
    c->eip = 0x5e7628u; recomp_jump(c, 0x5e762au); return;
}

void fn_005e762a(X86 *RECOMP_CTX c) {
    {   /* 005e762a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5e762au; recomp_jump(c, 0x5e762bu); return;
}

void fn_005e762b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e762b RET */
}

void fn_005e7a70(X86 *RECOMP_CTX c) {
    {   /* 005e7a70 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7a70u; recomp_jump(c, 0x5e7a71u); return;
}

void fn_005e7a71(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005e7a71 MOV EBP,ESP */
    c->eip = 0x5e7a71u; recomp_jump(c, 0x5e7a73u); return;
}

void fn_005e7a73(X86 *RECOMP_CTX c) {
    {   /* 005e7a73 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7a73u; recomp_jump(c, 0x5e7a75u); return;
}

void fn_005e7a75(X86 *RECOMP_CTX c) {
    {   /* 005e7a75 PUSH 0x83f8c0 */
        uint32_t v_ = 0x83f8c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7a75u; recomp_jump(c, 0x5e7a7au); return;
}

void fn_005e7a7a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 005e7a7a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x5e7a7au; recomp_jump(c, 0x5e7a80u); return;
}

void fn_005e7a80(X86 *RECOMP_CTX c) {
    {   /* 005e7a80 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7a80u; recomp_jump(c, 0x5e7a81u); return;
}

void fn_005e7a81(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 005e7a81 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x5e7a81u; recomp_jump(c, 0x5e7a88u); return;
}

void fn_005e7a88(X86 *RECOMP_CTX c) {
    {   /* 005e7a88 SUB ESP,0x24 */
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
    c->eip = 0x5e7a88u; recomp_jump(c, 0x5e7a8bu); return;
}

void fn_005e7a8b(X86 *RECOMP_CTX c) {
    {   /* 005e7a8b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7a8bu; recomp_jump(c, 0x5e7a8cu); return;
}

void fn_005e7a8c(X86 *RECOMP_CTX c) {
    {   /* 005e7a8c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7a8cu; recomp_jump(c, 0x5e7a8du); return;
}

void fn_005e7a8d(X86 *RECOMP_CTX c) {
    {   /* 005e7a8d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7a8du; recomp_jump(c, 0x5e7a8eu); return;
}

void fn_005e7a8e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005e7a8e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x5e7a8eu; recomp_jump(c, 0x5e7a91u); return;
}

void fn_005e7a91(X86 *RECOMP_CTX c) {
    {   /* 005e7a91 PUSH 0x14 */
        uint32_t v_ = 0x14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7a91u; recomp_jump(c, 0x5e7a93u); return;
}

void fn_005e7a93(X86 *RECOMP_CTX c) {
    {   /* 005e7a93 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e7a98u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5e7a93u; recomp_jump(c, 0x5e7a98u); return;
}

void fn_005e7a98(X86 *RECOMP_CTX c) {
    {   /* 005e7a98 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5e7a98u; recomp_jump(c, 0x5e7a9bu); return;
}

void fn_005e7a9b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005e7a9b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x5e7a9bu; recomp_jump(c, 0x5e7a9eu); return;
}

void fn_005e7a9e(X86 *RECOMP_CTX c) {
    {   /* 005e7a9e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5e7a9eu; recomp_jump(c, 0x5e7aa0u); return;
}

void fn_005e7aa0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 005e7aa0 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x5e7aa0u; recomp_jump(c, 0x5e7aa3u); return;
}

void fn_005e7aa3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 005e7aa3 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x5e7aa3u; recomp_jump(c, 0x5e7aa6u); return;
}

void fn_005e7aa6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005e7aa6 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x5e7aa6u; recomp_jump(c, 0x5e7aa9u); return;
}

void fn_005e7aa9(X86 *RECOMP_CTX c) {
    {   /* 005e7aa9 CMP EAX,EDX */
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
    c->eip = 0x5e7aa9u; recomp_jump(c, 0x5e7aabu); return;
}

void fn_005e7aab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5e7aabu; recomp_jump(c, 0x5e7aafu); return; }  /* 005e7aab JE 0x5e7aaf */
    c->eip = 0x5e7aabu; recomp_jump(c, 0x5e7aadu); return;
}

void fn_005e7aad(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 005e7aad MOV dword ptr [EAX],EDX */
    c->eip = 0x5e7aadu; recomp_jump(c, 0x5e7aafu); return;
}

void fn_005e7aaf(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 005e7aaf MOV EBX,0x1 */
    c->eip = 0x5e7aafu; recomp_jump(c, 0x5e7ab4u); return;
}

void fn_005e7ab4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005e7ab4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x5e7ab4u; recomp_jump(c, 0x5e7ab7u); return;
}

void fn_005e7ab7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 005e7ab7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x5e7ab7u; recomp_jump(c, 0x5e7abau); return;
}

void fn_005e7aba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 005e7aba LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5e7abau; recomp_jump(c, 0x5e7abdu); return;
}

void fn_005e7abd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 005e7abd MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x5e7abdu; recomp_jump(c, 0x5e7ac0u); return;
}

void fn_005e7ac0(X86 *RECOMP_CTX c) {
    {   /* 005e7ac0 CMP ECX,EDX */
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
    c->eip = 0x5e7ac0u; recomp_jump(c, 0x5e7ac2u); return;
}

void fn_005e7ac2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5e7ac2u; recomp_jump(c, 0x5e7ac6u); return; }  /* 005e7ac2 JE 0x5e7ac6 */
    c->eip = 0x5e7ac2u; recomp_jump(c, 0x5e7ac4u); return;
}

void fn_005e7ac4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005e7ac4 MOV dword ptr [ECX],EDX */
    c->eip = 0x5e7ac4u; recomp_jump(c, 0x5e7ac6u); return;
}

void fn_005e7ac6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 005e7ac6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x5e7ac6u; recomp_jump(c, 0x5e7acdu); return;
}

void fn_005e7acd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 005e7acd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x5e7acdu; recomp_jump(c, 0x5e7ad0u); return;
}

void fn_005e7ad0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 005e7ad0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x5e7ad0u; recomp_jump(c, 0x5e7ad3u); return;
}

void fn_005e7ad3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 005e7ad3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x5e7ad3u; recomp_jump(c, 0x5e7ad6u); return;
}

void fn_005e7ad6(X86 *RECOMP_CTX c) {
    {   /* 005e7ad6 CMP ECX,EDX */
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
    c->eip = 0x5e7ad6u; recomp_jump(c, 0x5e7ad8u); return;
}

void fn_005e7ad8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5e7ad8u; recomp_jump(c, 0x5e7adcu); return; }  /* 005e7ad8 JE 0x5e7adc */
    c->eip = 0x5e7ad8u; recomp_jump(c, 0x5e7adau); return;
}

void fn_005e7ada(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005e7ada MOV dword ptr [ECX],EDX */
    c->eip = 0x5e7adau; recomp_jump(c, 0x5e7adcu); return;
}

void fn_005e7adc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 005e7adc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5e7adcu; recomp_jump(c, 0x5e7ae3u); return;
}

void fn_005e7ae3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x10u), (uint8_t)((uint8_t)c->r[3]));  /* 005e7ae3 MOV byte ptr [EAX + 0x10],BL */
    c->eip = 0x5e7ae3u; recomp_jump(c, 0x5e7ae6u); return;
}

void fn_005e7ae6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[2]));  /* 005e7ae6 MOV byte ptr [EAX + 0x11],DL */
    c->eip = 0x5e7ae6u; recomp_jump(c, 0x5e7ae9u); return;
}

void fn_005e7ae9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e7ae9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5e7ae9u; recomp_jump(c, 0x5e7aecu); return;
}

void fn_005e7aec(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e7aec MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5e7aecu; recomp_jump(c, 0x5e7af3u); return;
}

void fn_005e7af3(X86 *RECOMP_CTX c) {
    {   /* 005e7af3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5e7af3u; recomp_jump(c, 0x5e7af4u); return;
}

void fn_005e7af4(X86 *RECOMP_CTX c) {
    {   /* 005e7af4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5e7af4u; recomp_jump(c, 0x5e7af5u); return;
}

void fn_005e7af5(X86 *RECOMP_CTX c) {
    {   /* 005e7af5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5e7af5u; recomp_jump(c, 0x5e7af6u); return;
}

void fn_005e7af6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005e7af6 MOV ESP,EBP */
    c->eip = 0x5e7af6u; recomp_jump(c, 0x5e7af8u); return;
}

void fn_005e7af8(X86 *RECOMP_CTX c) {
    {   /* 005e7af8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5e7af8u; recomp_jump(c, 0x5e7af9u); return;
}

void fn_005e7af9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e7af9 RET */
}

void fn_005e7b10(X86 *RECOMP_CTX c) {
    {   /* 005e7b10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7b10u; recomp_jump(c, 0x5e7b11u); return;
}

void fn_005e7b11(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005e7b11 MOV EBP,ESP */
    c->eip = 0x5e7b11u; recomp_jump(c, 0x5e7b13u); return;
}

void fn_005e7b13(X86 *RECOMP_CTX c) {
    {   /* 005e7b13 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7b13u; recomp_jump(c, 0x5e7b15u); return;
}

void fn_005e7b15(X86 *RECOMP_CTX c) {
    {   /* 005e7b15 PUSH 0x83f8d0 */
        uint32_t v_ = 0x83f8d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7b15u; recomp_jump(c, 0x5e7b1au); return;
}

void fn_005e7b1a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 005e7b1a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x5e7b1au; recomp_jump(c, 0x5e7b20u); return;
}

void fn_005e7b20(X86 *RECOMP_CTX c) {
    {   /* 005e7b20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7b20u; recomp_jump(c, 0x5e7b21u); return;
}

void fn_005e7b21(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 005e7b21 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x5e7b21u; recomp_jump(c, 0x5e7b28u); return;
}

void fn_005e7b28(X86 *RECOMP_CTX c) {
    {   /* 005e7b28 SUB ESP,0x24 */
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
    c->eip = 0x5e7b28u; recomp_jump(c, 0x5e7b2bu); return;
}

void fn_005e7b2b(X86 *RECOMP_CTX c) {
    {   /* 005e7b2b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7b2bu; recomp_jump(c, 0x5e7b2cu); return;
}

void fn_005e7b2c(X86 *RECOMP_CTX c) {
    {   /* 005e7b2c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7b2cu; recomp_jump(c, 0x5e7b2du); return;
}

void fn_005e7b2d(X86 *RECOMP_CTX c) {
    {   /* 005e7b2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7b2du; recomp_jump(c, 0x5e7b2eu); return;
}

void fn_005e7b2e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 005e7b2e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x5e7b2eu; recomp_jump(c, 0x5e7b31u); return;
}

void fn_005e7b31(X86 *RECOMP_CTX c) {
    {   /* 005e7b31 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e7b31u; recomp_jump(c, 0x5e7b33u); return;
}

void fn_005e7b33(X86 *RECOMP_CTX c) {
    {   /* 005e7b33 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e7b38u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x5e7b33u; recomp_jump(c, 0x5e7b38u); return;
}

void fn_005e7b38(X86 *RECOMP_CTX c) {
    {   /* 005e7b38 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5e7b38u; recomp_jump(c, 0x5e7b3bu); return;
}

void fn_005e7b3b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 005e7b3b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x5e7b3bu; recomp_jump(c, 0x5e7b3eu); return;
}

void fn_005e7b3e(X86 *RECOMP_CTX c) {
    {   /* 005e7b3e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5e7b3eu; recomp_jump(c, 0x5e7b40u); return;
}

void fn_005e7b40(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 005e7b40 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x5e7b40u; recomp_jump(c, 0x5e7b43u); return;
}

void fn_005e7b43(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 005e7b43 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x5e7b43u; recomp_jump(c, 0x5e7b46u); return;
}

void fn_005e7b46(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 005e7b46 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x5e7b46u; recomp_jump(c, 0x5e7b49u); return;
}

void fn_005e7b49(X86 *RECOMP_CTX c) {
    {   /* 005e7b49 CMP EAX,EDX */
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
    c->eip = 0x5e7b49u; recomp_jump(c, 0x5e7b4bu); return;
}

void fn_005e7b4b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5e7b4bu; recomp_jump(c, 0x5e7b4fu); return; }  /* 005e7b4b JE 0x5e7b4f */
    c->eip = 0x5e7b4bu; recomp_jump(c, 0x5e7b4du); return;
}

void fn_005e7b4d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 005e7b4d MOV dword ptr [EAX],EDX */
    c->eip = 0x5e7b4du; recomp_jump(c, 0x5e7b4fu); return;
}

void fn_005e7b4f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 005e7b4f MOV EBX,0x1 */
    c->eip = 0x5e7b4fu; recomp_jump(c, 0x5e7b54u); return;
}

void fn_005e7b54(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 005e7b54 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x5e7b54u; recomp_jump(c, 0x5e7b57u); return;
}

void fn_005e7b57(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 005e7b57 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x5e7b57u; recomp_jump(c, 0x5e7b5au); return;
}

void fn_005e7b5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 005e7b5a LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x5e7b5au; recomp_jump(c, 0x5e7b5du); return;
}

void fn_005e7b5d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 005e7b5d MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x5e7b5du; recomp_jump(c, 0x5e7b60u); return;
}

void fn_005e7b60(X86 *RECOMP_CTX c) {
    {   /* 005e7b60 CMP ECX,EDX */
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
    c->eip = 0x5e7b60u; recomp_jump(c, 0x5e7b62u); return;
}

void fn_005e7b62(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5e7b62u; recomp_jump(c, 0x5e7b66u); return; }  /* 005e7b62 JE 0x5e7b66 */
    c->eip = 0x5e7b62u; recomp_jump(c, 0x5e7b64u); return;
}

void fn_005e7b64(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005e7b64 MOV dword ptr [ECX],EDX */
    c->eip = 0x5e7b64u; recomp_jump(c, 0x5e7b66u); return;
}

void fn_005e7b66(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 005e7b66 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x5e7b66u; recomp_jump(c, 0x5e7b6du); return;
}

void fn_005e7b6d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 005e7b6d MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x5e7b6du; recomp_jump(c, 0x5e7b70u); return;
}

void fn_005e7b70(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 005e7b70 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x5e7b70u; recomp_jump(c, 0x5e7b73u); return;
}

void fn_005e7b73(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 005e7b73 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x5e7b73u; recomp_jump(c, 0x5e7b76u); return;
}

void fn_005e7b76(X86 *RECOMP_CTX c) {
    {   /* 005e7b76 CMP ECX,EDX */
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
    c->eip = 0x5e7b76u; recomp_jump(c, 0x5e7b78u); return;
}

void fn_005e7b78(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5e7b78u; recomp_jump(c, 0x5e7b7cu); return; }  /* 005e7b78 JE 0x5e7b7c */
    c->eip = 0x5e7b78u; recomp_jump(c, 0x5e7b7au); return;
}

void fn_005e7b7a(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 005e7b7a MOV dword ptr [ECX],EDX */
    c->eip = 0x5e7b7au; recomp_jump(c, 0x5e7b7cu); return;
}

void fn_005e7b7c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 005e7b7c MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x5e7b7cu; recomp_jump(c, 0x5e7b83u); return;
}

void fn_005e7b83(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 005e7b83 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x5e7b83u; recomp_jump(c, 0x5e7b86u); return;
}

void fn_005e7b86(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 005e7b86 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x5e7b86u; recomp_jump(c, 0x5e7b89u); return;
}

void fn_005e7b89(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 005e7b89 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x5e7b89u; recomp_jump(c, 0x5e7b8cu); return;
}

void fn_005e7b8c(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 005e7b8c MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x5e7b8cu; recomp_jump(c, 0x5e7b93u); return;
}

void fn_005e7b93(X86 *RECOMP_CTX c) {
    {   /* 005e7b93 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5e7b93u; recomp_jump(c, 0x5e7b94u); return;
}

void fn_005e7b94(X86 *RECOMP_CTX c) {
    {   /* 005e7b94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5e7b94u; recomp_jump(c, 0x5e7b95u); return;
}

void fn_005e7b95(X86 *RECOMP_CTX c) {
    {   /* 005e7b95 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5e7b95u; recomp_jump(c, 0x5e7b96u); return;
}

void fn_005e7b96(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005e7b96 MOV ESP,EBP */
    c->eip = 0x5e7b96u; recomp_jump(c, 0x5e7b98u); return;
}

void fn_005e7b98(X86 *RECOMP_CTX c) {
    {   /* 005e7b98 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5e7b98u; recomp_jump(c, 0x5e7b99u); return;
}

void fn_005e7b99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e7b99 RET */
}

void fn_005e8b00(X86 *RECOMP_CTX c) {
    {   /* 005e8b00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e8b00u; recomp_jump(c, 0x5e8b01u); return;
}

void fn_005e8b01(X86 *RECOMP_CTX c) {
    {   /* 005e8b01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e8b01u; recomp_jump(c, 0x5e8b02u); return;
}

void fn_005e8b02(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005e8b02 MOV ESI,ECX */
    c->eip = 0x5e8b02u; recomp_jump(c, 0x5e8b04u); return;
}

void fn_005e8b04(X86 *RECOMP_CTX c) {
    {   /* 005e8b04 CALL 0x5e7a70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8b09u);
        recomp_call(c, 0x5e7a70u);
    }
    c->eip = 0x5e8b04u; recomp_jump(c, 0x5e8b09u); return;
}

void fn_005e8b09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 005e8b09 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x5e8b09u; recomp_jump(c, 0x5e8b0cu); return;
}

void fn_005e8b0c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 005e8b0c MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x5e8b0cu; recomp_jump(c, 0x5e8b10u); return;
}

void fn_005e8b10(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005e8b10 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5e8b10u; recomp_jump(c, 0x5e8b13u); return;
}

void fn_005e8b13(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 005e8b13 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x5e8b13u; recomp_jump(c, 0x5e8b16u); return;
}

void fn_005e8b16(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005e8b16 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5e8b16u; recomp_jump(c, 0x5e8b19u); return;
}

void fn_005e8b19(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005e8b19 MOV dword ptr [EAX],EAX */
    c->eip = 0x5e8b19u; recomp_jump(c, 0x5e8b1bu); return;
}

void fn_005e8b1b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 005e8b1b MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x5e8b1bu; recomp_jump(c, 0x5e8b1eu); return;
}

void fn_005e8b1e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xcu);  /* 005e8b1e LEA EDI,dword ptr [ESI + 0xc] */
    c->eip = 0x5e8b1eu; recomp_jump(c, 0x5e8b21u); return;
}

void fn_005e8b21(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 005e8b21 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x5e8b21u; recomp_jump(c, 0x5e8b24u); return;
}

void fn_005e8b24(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005e8b24 MOV ECX,EDI */
    c->eip = 0x5e8b24u; recomp_jump(c, 0x5e8b26u); return;
}

void fn_005e8b26(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 005e8b26 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x5e8b26u; recomp_jump(c, 0x5e8b2du); return;
}

void fn_005e8b2d(X86 *RECOMP_CTX c) {
    {   /* 005e8b2d CALL 0x5e7b10 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e8b32u);
        recomp_call(c, 0x5e7b10u);
    }
    c->eip = 0x5e8b2du; recomp_jump(c, 0x5e8b32u); return;
}

void fn_005e8b32(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005e8b32 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x5e8b32u; recomp_jump(c, 0x5e8b35u); return;
}

void fn_005e8b35(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 005e8b35 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x5e8b35u; recomp_jump(c, 0x5e8b39u); return;
}

void fn_005e8b39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005e8b39 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5e8b39u; recomp_jump(c, 0x5e8b3cu); return;
}

void fn_005e8b3c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 005e8b3c MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x5e8b3cu; recomp_jump(c, 0x5e8b3fu); return;
}

void fn_005e8b3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005e8b3f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5e8b3fu; recomp_jump(c, 0x5e8b42u); return;
}

void fn_005e8b42(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005e8b42 MOV dword ptr [EAX],EAX */
    c->eip = 0x5e8b42u; recomp_jump(c, 0x5e8b44u); return;
}

void fn_005e8b44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005e8b44 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5e8b44u; recomp_jump(c, 0x5e8b47u); return;
}

void fn_005e8b47(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 005e8b47 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x5e8b47u; recomp_jump(c, 0x5e8b4au); return;
}

void fn_005e8b4a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 005e8b4a MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x5e8b4au; recomp_jump(c, 0x5e8b51u); return;
}

void fn_005e8b51(X86 *RECOMP_CTX c) {
    {   /* 005e8b51 CMP dword ptr [0x9ef53c],0x0 */
        uint32_t ad_ = 0x9ef53cu;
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
    c->eip = 0x5e8b51u; recomp_jump(c, 0x5e8b58u); return;
}

void fn_005e8b58(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005e8b58 MOV EAX,ESI */
    c->eip = 0x5e8b58u; recomp_jump(c, 0x5e8b5au); return;
}

void fn_005e8b5a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5e8b5au; recomp_jump(c, 0x5e8b62u); return; }  /* 005e8b5a JNE 0x5e8b62 */
    c->eip = 0x5e8b5au; recomp_jump(c, 0x5e8b5cu); return;
}

void fn_005e8b5c(X86 *RECOMP_CTX c) {
    wr32(0x9ef53cu, (uint32_t)(c->r[6]));  /* 005e8b5c MOV dword ptr [0x9ef53c],ESI */
    c->eip = 0x5e8b5cu; recomp_jump(c, 0x5e8b62u); return;
}

void fn_005e8b62(X86 *RECOMP_CTX c) {
    {   /* 005e8b62 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5e8b62u; recomp_jump(c, 0x5e8b63u); return;
}

void fn_005e8b63(X86 *RECOMP_CTX c) {
    {   /* 005e8b63 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5e8b63u; recomp_jump(c, 0x5e8b64u); return;
}

void fn_005e8b64(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e8b64 RET */
}

void fn_005e9880(X86 *RECOMP_CTX c) {
    {   /* 005e9880 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e9880u; recomp_jump(c, 0x5e9881u); return;
}

void fn_005e9881(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005e9881 MOV ESI,ECX */
    c->eip = 0x5e9881u; recomp_jump(c, 0x5e9883u); return;
}

void fn_005e9883(X86 *RECOMP_CTX c) {
    {   /* 005e9883 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e9888u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5e9883u; recomp_jump(c, 0x5e9888u); return;
}

void fn_005e9888(X86 *RECOMP_CTX c) {
    {   /* 005e9888 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5e9888u; recomp_jump(c, 0x5e988au); return;
}

void fn_005e988a(X86 *RECOMP_CTX c) {
    {   /* 005e988a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e988au; recomp_jump(c, 0x5e988bu); return;
}

void fn_005e988b(X86 *RECOMP_CTX c) {
    {   /* 005e988b PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5e988bu; recomp_jump(c, 0x5e988du); return;
}

void fn_005e988d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005e988d MOV ECX,ESI */
    c->eip = 0x5e988du; recomp_jump(c, 0x5e988fu); return;
}

void fn_005e988f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ee248u));  /* 005e988f MOV dword ptr [ESI],0x8ee248 */
    c->eip = 0x5e988fu; recomp_jump(c, 0x5e9895u); return;
}

void fn_005e9895(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ee234u));  /* 005e9895 MOV dword ptr [ESI + 0x8],0x8ee234 */
    c->eip = 0x5e9895u; recomp_jump(c, 0x5e989cu); return;
}

void fn_005e989c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 005e989c MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x5e989cu; recomp_jump(c, 0x5e98a3u); return;
}

void fn_005e98a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 005e98a3 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x5e98a3u; recomp_jump(c, 0x5e98adu); return;
}

void fn_005e98ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x2u));  /* 005e98ad MOV dword ptr [ESI + 0x22c],0x2 */
    c->eip = 0x5e98adu; recomp_jump(c, 0x5e98b7u); return;
}

void fn_005e98b7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x238u), (uint8_t)((uint8_t)c->r[0]));  /* 005e98b7 MOV byte ptr [ESI + 0x238],AL */
    c->eip = 0x5e98b7u; recomp_jump(c, 0x5e98bdu); return;
}

void fn_005e98bd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x239u), (uint8_t)((uint8_t)c->r[0]));  /* 005e98bd MOV byte ptr [ESI + 0x239],AL */
    c->eip = 0x5e98bdu; recomp_jump(c, 0x5e98c3u); return;
}

void fn_005e98c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 005e98c3 MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x5e98c3u; recomp_jump(c, 0x5e98c9u); return;
}

void fn_005e98c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x40a00000u));  /* 005e98c9 MOV dword ptr [ESI + 0x230],0x40a00000 */
    c->eip = 0x5e98c9u; recomp_jump(c, 0x5e98d3u); return;
}

void fn_005e98d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(0x97u));  /* 005e98d3 MOV dword ptr [ESI + 0x234],0x97 */
    c->eip = 0x5e98d3u; recomp_jump(c, 0x5e98ddu); return;
}

void fn_005e98dd(X86 *RECOMP_CTX c) {
    {   /* 005e98dd CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5e98e2u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5e98ddu; recomp_jump(c, 0x5e98e2u); return;
}

void fn_005e98e2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005e98e2 MOV EAX,ESI */
    c->eip = 0x5e98e2u; recomp_jump(c, 0x5e98e4u); return;
}

void fn_005e98e4(X86 *RECOMP_CTX c) {
    {   /* 005e98e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5e98e4u; recomp_jump(c, 0x5e98e5u); return;
}

void fn_005e98e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005e98e5 RET */
}

void fn_005eca30(X86 *RECOMP_CTX c) {
    {   /* 005eca30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5eca30u; recomp_jump(c, 0x5eca31u); return;
}

void fn_005eca31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005eca31 MOV EBP,ESP */
    c->eip = 0x5eca31u; recomp_jump(c, 0x5eca33u); return;
}

void fn_005eca33(X86 *RECOMP_CTX c) {
    {   /* 005eca33 SUB ESP,0x28 */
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
    c->eip = 0x5eca33u; recomp_jump(c, 0x5eca36u); return;
}

void fn_005eca36(X86 *RECOMP_CTX c) {
    {   /* 005eca36 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5eca36u; recomp_jump(c, 0x5eca37u); return;
}

void fn_005eca37(X86 *RECOMP_CTX c) {
    {   /* 005eca37 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5eca37u; recomp_jump(c, 0x5eca38u); return;
}

void fn_005eca38(X86 *RECOMP_CTX c) {
    {   /* 005eca38 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5eca38u; recomp_jump(c, 0x5eca39u); return;
}

void fn_005eca39(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005eca39 MOV ESI,ECX */
    c->eip = 0x5eca39u; recomp_jump(c, 0x5eca3bu); return;
}

void fn_005eca3b(X86 *RECOMP_CTX c) {
    {   /* 005eca3b CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5eca40u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5eca3bu; recomp_jump(c, 0x5eca40u); return;
}

void fn_005eca40(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8ee8a0u));  /* 005eca40 MOV dword ptr [ESI + 0x22c],0x8ee8a0 */
    c->eip = 0x5eca40u; recomp_jump(c, 0x5eca4au); return;
}

void fn_005eca4a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ef008u));  /* 005eca4a MOV dword ptr [ESI],0x8ef008 */
    c->eip = 0x5eca4au; recomp_jump(c, 0x5eca50u); return;
}

void fn_005eca50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8eeff0u));  /* 005eca50 MOV dword ptr [ESI + 0x8],0x8eeff0 */
    c->eip = 0x5eca50u; recomp_jump(c, 0x5eca57u); return;
}

void fn_005eca57(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8eefb8u));  /* 005eca57 MOV dword ptr [ESI + 0x60],0x8eefb8 */
    c->eip = 0x5eca57u; recomp_jump(c, 0x5eca5eu); return;
}

void fn_005eca5e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8eef8cu));  /* 005eca5e MOV dword ptr [ESI + 0x210],0x8eef8c */
    c->eip = 0x5eca5eu; recomp_jump(c, 0x5eca68u); return;
}

void fn_005eca68(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8eee78u));  /* 005eca68 MOV dword ptr [ESI + 0x22c],0x8eee78 */
    c->eip = 0x5eca68u; recomp_jump(c, 0x5eca72u); return;
}

void fn_005eca72(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1u;  /* 005eca72 MOV EDI,0x1 */
    c->eip = 0x5eca72u; recomp_jump(c, 0x5eca77u); return;
}

void fn_005eca77(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[7]));  /* 005eca77 MOV dword ptr [ESI + 0x230],EDI */
    c->eip = 0x5eca77u; recomp_jump(c, 0x5eca7du); return;
}

void fn_005eca7d(X86 *RECOMP_CTX c) {
    {   /* 005eca7d XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5eca7du; recomp_jump(c, 0x5eca7fu); return;
}

void fn_005eca7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x23cu);  /* 005eca7f LEA ECX,dword ptr [ESI + 0x23c] */
    c->eip = 0x5eca7fu; recomp_jump(c, 0x5eca85u); return;
}

void fn_005eca85(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(0x3f800000u));  /* 005eca85 MOV dword ptr [ESI + 0x234],0x3f800000 */
    c->eip = 0x5eca85u; recomp_jump(c, 0x5eca8fu); return;
}

void fn_005eca8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[3]));  /* 005eca8f MOV dword ptr [ESI + 0x238],EBX */
    c->eip = 0x5eca8fu; recomp_jump(c, 0x5eca95u); return;
}

void fn_005eca95(X86 *RECOMP_CTX c) {
    {   /* 005eca95 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5eca9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5eca95u; recomp_jump(c, 0x5eca9bu); return;
}

void fn_005eca9b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41200000u;  /* 005eca9b MOV EAX,0x41200000 */
    c->eip = 0x5eca9bu; recomp_jump(c, 0x5ecaa0u); return;
}

void fn_005ecaa0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[0]));  /* 005ecaa0 MOV dword ptr [ESI + 0x25c],EAX */
    c->eip = 0x5ecaa0u; recomp_jump(c, 0x5ecaa6u); return;
}

void fn_005ecaa6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[0]));  /* 005ecaa6 MOV dword ptr [ESI + 0x260],EAX */
    c->eip = 0x5ecaa6u; recomp_jump(c, 0x5ecaacu); return;
}

void fn_005ecaac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[7]));  /* 005ecaac MOV dword ptr [ESI + 0x26c],EDI */
    c->eip = 0x5ecaacu; recomp_jump(c, 0x5ecab2u); return;
}

void fn_005ecab2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x264u), (uint8_t)((uint8_t)c->r[3]));  /* 005ecab2 MOV byte ptr [ESI + 0x264],BL */
    c->eip = 0x5ecab2u; recomp_jump(c, 0x5ecab8u); return;
}

void fn_005ecab8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x265u), (uint8_t)((uint8_t)c->r[3]));  /* 005ecab8 MOV byte ptr [ESI + 0x265],BL */
    c->eip = 0x5ecab8u; recomp_jump(c, 0x5ecabeu); return;
}

void fn_005ecabe(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x266u), (uint8_t)(0x1u));  /* 005ecabe MOV byte ptr [ESI + 0x266],0x1 */
    c->eip = 0x5ecabeu; recomp_jump(c, 0x5ecac5u); return;
}

void fn_005ecac5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x267u), (uint8_t)((uint8_t)c->r[3]));  /* 005ecac5 MOV byte ptr [ESI + 0x267],BL */
    c->eip = 0x5ecac5u; recomp_jump(c, 0x5ecacbu); return;
}

void fn_005ecacb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x268u), (uint8_t)((uint8_t)c->r[3]));  /* 005ecacb MOV byte ptr [ESI + 0x268],BL */
    c->eip = 0x5ecacbu; recomp_jump(c, 0x5ecad1u); return;
}

void fn_005ecad1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x270u), (uint8_t)((uint8_t)c->r[3]));  /* 005ecad1 MOV byte ptr [ESI + 0x270],BL */
    c->eip = 0x5ecad1u; recomp_jump(c, 0x5ecad7u); return;
}

void fn_005ecad7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x271u), (uint8_t)((uint8_t)c->r[3]));  /* 005ecad7 MOV byte ptr [ESI + 0x271],BL */
    c->eip = 0x5ecad7u; recomp_jump(c, 0x5ecaddu); return;
}

void fn_005ecadd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[3]));  /* 005ecadd MOV dword ptr [ESI + 0x274],EBX */
    c->eip = 0x5ecaddu; recomp_jump(c, 0x5ecae3u); return;
}

void fn_005ecae3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[3]));  /* 005ecae3 MOV dword ptr [ESI + 0x278],EBX */
    c->eip = 0x5ecae3u; recomp_jump(c, 0x5ecae9u); return;
}

void fn_005ecae9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x27cu), (uint32_t)(c->r[3]));  /* 005ecae9 MOV dword ptr [ESI + 0x27c],EBX */
    c->eip = 0x5ecae9u; recomp_jump(c, 0x5ecaefu); return;
}

void fn_005ecaef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x280u), (uint32_t)(c->r[3]));  /* 005ecaef MOV dword ptr [ESI + 0x280],EBX */
    c->eip = 0x5ecaefu; recomp_jump(c, 0x5ecaf5u); return;
}

void fn_005ecaf5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x284u), (uint8_t)(0x1u));  /* 005ecaf5 MOV byte ptr [ESI + 0x284],0x1 */
    c->eip = 0x5ecaf5u; recomp_jump(c, 0x5ecafcu); return;
}

void fn_005ecafc(X86 *RECOMP_CTX c) {
    {   /* 005ecafc OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5ecafcu; recomp_jump(c, 0x5ecaffu); return;
}

void fn_005ecaff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[1]));  /* 005ecaff MOV dword ptr [ESI + 0x258],ECX */
    c->eip = 0x5ecaffu; recomp_jump(c, 0x5ecb05u); return;
}

void fn_005ecb05(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x288u), (uint32_t)(c->r[1]));  /* 005ecb05 MOV dword ptr [ESI + 0x288],ECX */
    c->eip = 0x5ecb05u; recomp_jump(c, 0x5ecb0bu); return;
}

void fn_005ecb0b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x28cu);  /* 005ecb0b LEA EAX,dword ptr [ESI + 0x28c] */
    c->eip = 0x5ecb0bu; recomp_jump(c, 0x5ecb11u); return;
}

void fn_005ecb11(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 005ecb11 MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x5ecb11u; recomp_jump(c, 0x5ecb14u); return;
}

void fn_005ecb14(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 005ecb14 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x5ecb14u; recomp_jump(c, 0x5ecb17u); return;
}

void fn_005ecb17(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 005ecb17 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x5ecb17u; recomp_jump(c, 0x5ecb1au); return;
}

void fn_005ecb1a(X86 *RECOMP_CTX c) {
    {   /* 005ecb1a ADD EAX,0x10 */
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
    c->eip = 0x5ecb1au; recomp_jump(c, 0x5ecb1du); return;
}

void fn_005ecb1d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[3]));  /* 005ecb1d MOV dword ptr [EAX + 0x4],EBX */
    c->eip = 0x5ecb1du; recomp_jump(c, 0x5ecb20u); return;
}

void fn_005ecb20(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[3]));  /* 005ecb20 MOV dword ptr [EAX + 0x8],EBX */
    c->eip = 0x5ecb20u; recomp_jump(c, 0x5ecb23u); return;
}

void fn_005ecb23(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[3]));  /* 005ecb23 MOV dword ptr [EAX + 0xc],EBX */
    c->eip = 0x5ecb23u; recomp_jump(c, 0x5ecb26u); return;
}

void fn_005ecb26(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2bcu), (uint8_t)(0x1u));  /* 005ecb26 MOV byte ptr [ESI + 0x2bc],0x1 */
    c->eip = 0x5ecb26u; recomp_jump(c, 0x5ecb2du); return;
}

void fn_005ecb2d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2c0u);  /* 005ecb2d LEA EDI,dword ptr [ESI + 0x2c0] */
    c->eip = 0x5ecb2du; recomp_jump(c, 0x5ecb33u); return;
}

void fn_005ecb33(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x3u));  /* 005ecb33 MOV dword ptr [EBP + -0x4],0x3 */
    c->eip = 0x5ecb33u; recomp_jump(c, 0x5ecb3au); return;
}

void fn_005ecb3a(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[3];  /* 005ecb3a LEA EBX,dword ptr [EBX] */
    c->eip = 0x5ecb3au; recomp_jump(c, 0x5ecb40u); return;
}

void fn_005ecb40(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005ecb40 MOV ECX,EDI */
    c->eip = 0x5ecb40u; recomp_jump(c, 0x5ecb42u); return;
}

void fn_005ecb42(X86 *RECOMP_CTX c) {
    {   /* 005ecb42 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecb48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecb42u; recomp_jump(c, 0x5ecb48u); return;
}

void fn_005ecb48(X86 *RECOMP_CTX c) {
    {   /* 005ecb48 ADD EDI,0x1c */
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
    c->eip = 0x5ecb48u; recomp_jump(c, 0x5ecb4bu); return;
}

void fn_005ecb4b(X86 *RECOMP_CTX c) {
    {   /* 005ecb4b SUB dword ptr [EBP + -0x4],0x1 */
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
    c->eip = 0x5ecb4bu; recomp_jump(c, 0x5ecb4fu); return;
}

void fn_005ecb4f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5ecb4fu; recomp_jump(c, 0x5ecb40u); return; }  /* 005ecb4f JNE 0x5ecb40 */
    c->eip = 0x5ecb4fu; recomp_jump(c, 0x5ecb51u); return;
}

void fn_005ecb51(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x314u), (uint32_t)(0x3e4ccccdu));  /* 005ecb51 MOV dword ptr [ESI + 0x314],0x3e4ccccd */
    c->eip = 0x5ecb51u; recomp_jump(c, 0x5ecb5bu); return;
}

void fn_005ecb5b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x318u), (uint32_t)(0x3f666666u));  /* 005ecb5b MOV dword ptr [ESI + 0x318],0x3f666666 */
    c->eip = 0x5ecb5bu; recomp_jump(c, 0x5ecb65u); return;
}

void fn_005ecb65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x31cu), (uint32_t)(0xffffffffu));  /* 005ecb65 MOV dword ptr [ESI + 0x31c],0xffffffff */
    c->eip = 0x5ecb65u; recomp_jump(c, 0x5ecb6fu); return;
}

void fn_005ecb6f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x320u), (uint32_t)(c->r[3]));  /* 005ecb6f MOV dword ptr [ESI + 0x320],EBX */
    c->eip = 0x5ecb6fu; recomp_jump(c, 0x5ecb75u); return;
}

void fn_005ecb75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x324u), (uint32_t)(c->r[3]));  /* 005ecb75 MOV dword ptr [ESI + 0x324],EBX */
    c->eip = 0x5ecb75u; recomp_jump(c, 0x5ecb7bu); return;
}

void fn_005ecb7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x328u), (uint32_t)(c->r[3]));  /* 005ecb7b MOV dword ptr [ESI + 0x328],EBX */
    c->eip = 0x5ecb7bu; recomp_jump(c, 0x5ecb81u); return;
}

void fn_005ecb81(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x32cu), (uint8_t)((uint8_t)c->r[3]));  /* 005ecb81 MOV byte ptr [ESI + 0x32c],BL */
    c->eip = 0x5ecb81u; recomp_jump(c, 0x5ecb87u); return;
}

void fn_005ecb87(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x32du), (uint8_t)((uint8_t)c->r[3]));  /* 005ecb87 MOV byte ptr [ESI + 0x32d],BL */
    c->eip = 0x5ecb87u; recomp_jump(c, 0x5ecb8du); return;
}

void fn_005ecb8d(X86 *RECOMP_CTX c) {
    {   /* 005ecb8d PUSH 0x8eee60 */
        uint32_t v_ = 0x8eee60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ecb8du; recomp_jump(c, 0x5ecb92u); return;
}

void fn_005ecb92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 005ecb92 LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x5ecb92u; recomp_jump(c, 0x5ecb95u); return;
}

void fn_005ecb95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x330u), (uint32_t)(c->r[3]));  /* 005ecb95 MOV dword ptr [ESI + 0x330],EBX */
    c->eip = 0x5ecb95u; recomp_jump(c, 0x5ecb9bu); return;
}

void fn_005ecb9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x334u), (uint32_t)(c->r[3]));  /* 005ecb9b MOV dword ptr [ESI + 0x334],EBX */
    c->eip = 0x5ecb9bu; recomp_jump(c, 0x5ecba1u); return;
}

void fn_005ecba1(X86 *RECOMP_CTX c) {
    {   /* 005ecba1 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecba7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecba1u; recomp_jump(c, 0x5ecba7u); return;
}

void fn_005ecba7(X86 *RECOMP_CTX c) {
    {   /* 005ecba7 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ecba7u; recomp_jump(c, 0x5ecba8u); return;
}

void fn_005ecba8(X86 *RECOMP_CTX c) {
    {   /* 005ecba8 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ecba8u; recomp_jump(c, 0x5ecbaau); return;
}

void fn_005ecbaa(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005ecbaa MOV ECX,ESI */
    c->eip = 0x5ecbaau; recomp_jump(c, 0x5ecbacu); return;
}

void fn_005ecbac(X86 *RECOMP_CTX c) {
    {   /* 005ecbac CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ecbb1u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5ecbacu; recomp_jump(c, 0x5ecbb1u); return;
}

void fn_005ecbb1(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x108u);  /* 005ecbb1 LEA EDI,dword ptr [ESI + 0x108] */
    c->eip = 0x5ecbb1u; recomp_jump(c, 0x5ecbb7u); return;
}

void fn_005ecbb7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(c->r[3]));  /* 005ecbb7 MOV dword ptr [ESI + 0x2ac],EBX */
    c->eip = 0x5ecbb7u; recomp_jump(c, 0x5ecbbdu); return;
}

void fn_005ecbbd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[3]));  /* 005ecbbd MOV dword ptr [ESI + 0x2b4],EBX */
    c->eip = 0x5ecbbdu; recomp_jump(c, 0x5ecbc3u); return;
}

void fn_005ecbc3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b0u), (uint32_t)(c->r[3]));  /* 005ecbc3 MOV dword ptr [ESI + 0x2b0],EBX */
    c->eip = 0x5ecbc3u; recomp_jump(c, 0x5ecbc9u); return;
}

void fn_005ecbc9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b8u), (uint32_t)(c->r[3]));  /* 005ecbc9 MOV dword ptr [ESI + 0x2b8],EBX */
    c->eip = 0x5ecbc9u; recomp_jump(c, 0x5ecbcfu); return;
}

void fn_005ecbcf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 005ecbcf MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x5ecbcfu; recomp_jump(c, 0x5ecbd2u); return;
}

void fn_005ecbd2(X86 *RECOMP_CTX c) {
    {   /* 005ecbd2 CMP ECX,EBX */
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
    c->eip = 0x5ecbd2u; recomp_jump(c, 0x5ecbd4u); return;
}

void fn_005ecbd4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x5ecbd4u; recomp_jump(c, 0x5ecbf9u); return; }  /* 005ecbd4 JE 0x5ecbf9 */
    c->eip = 0x5ecbd4u; recomp_jump(c, 0x5ecbd6u); return;
}

void fn_005ecbd6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 005ecbd6 MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x5ecbd6u; recomp_jump(c, 0x5ecbd9u); return;
}

void fn_005ecbd9(X86 *RECOMP_CTX c) {
    {   /* 005ecbd9 SUB EAX,ECX */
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
    c->eip = 0x5ecbd9u; recomp_jump(c, 0x5ecbdbu); return;
}

void fn_005ecbdb(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x5u);  /* 005ecbdb SAR EAX,0x5 */
    c->eip = 0x5ecbdbu; recomp_jump(c, 0x5ecbdeu); return;
}

void fn_005ecbde(X86 *RECOMP_CTX c) {
    {   /* 005ecbde CMP EAX,0x2 */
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
    c->eip = 0x5ecbdeu; recomp_jump(c, 0x5ecbe1u); return;
}

void fn_005ecbe1(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x5ecbe1u; recomp_jump(c, 0x5ecbf9u); return; }  /* 005ecbe1 JBE 0x5ecbf9 */
    c->eip = 0x5ecbe1u; recomp_jump(c, 0x5ecbe3u); return;
}

void fn_005ecbe3(X86 *RECOMP_CTX c) {
    {   /* 005ecbe3 CMP ECX,EBX */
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
    c->eip = 0x5ecbe3u; recomp_jump(c, 0x5ecbe5u); return;
}

void fn_005ecbe5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5ecbe5u; recomp_jump(c, 0x5ecbecu); return; }  /* 005ecbe5 JNE 0x5ecbec */
    c->eip = 0x5ecbe5u; recomp_jump(c, 0x5ecbe7u); return;
}

void fn_005ecbe7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 005ecbe7 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x5ecbe7u; recomp_jump(c, 0x5ecbeau); return;
}

void fn_005ecbea(X86 *RECOMP_CTX c) {
    c->eip = 0x5ecbeau; recomp_jump(c, 0x5ecc00u); return;  /* 005ecbea JMP 0x5ecc00 */
}

void fn_005ecbec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x8u));  /* 005ecbec MOV EAX,dword ptr [EDI + 0x8] */
    c->eip = 0x5ecbecu; recomp_jump(c, 0x5ecbefu); return;
}

void fn_005ecbef(X86 *RECOMP_CTX c) {
    {   /* 005ecbef SUB EAX,ECX */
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
    c->eip = 0x5ecbefu; recomp_jump(c, 0x5ecbf1u); return;
}

void fn_005ecbf1(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x5u);  /* 005ecbf1 SAR EAX,0x5 */
    c->eip = 0x5ecbf1u; recomp_jump(c, 0x5ecbf4u); return;
}

void fn_005ecbf4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 005ecbf4 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x5ecbf4u; recomp_jump(c, 0x5ecbf7u); return;
}

void fn_005ecbf7(X86 *RECOMP_CTX c) {
    c->eip = 0x5ecbf7u; recomp_jump(c, 0x5ecc00u); return;  /* 005ecbf7 JMP 0x5ecc00 */
}

void fn_005ecbf9(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 005ecbf9 MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x5ecbf9u; recomp_jump(c, 0x5ecc00u); return;
}

void fn_005ecc00(X86 *RECOMP_CTX c) {
    {   /* 005ecc00 SUB ESP,0x20 */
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
    c->eip = 0x5ecc00u; recomp_jump(c, 0x5ecc03u); return;
}

void fn_005ecc03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[4];  /* 005ecc03 MOV ECX,ESP */
    c->eip = 0x5ecc03u; recomp_jump(c, 0x5ecc05u); return;
}

void fn_005ecc05(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 005ecc05 MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x5ecc05u; recomp_jump(c, 0x5ecc08u); return;
}

void fn_005ecc08(X86 *RECOMP_CTX c) {
    {   /* 005ecc08 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecc0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecc08u; recomp_jump(c, 0x5ecc0eu); return;
}

void fn_005ecc0e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 005ecc0e MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x5ecc0eu; recomp_jump(c, 0x5ecc11u); return;
}

void fn_005ecc11(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 005ecc11 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x5ecc11u; recomp_jump(c, 0x5ecc14u); return;
}

void fn_005ecc14(X86 *RECOMP_CTX c) {
    {   /* 005ecc14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ecc14u; recomp_jump(c, 0x5ecc15u); return;
}

void fn_005ecc15(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005ecc15 MOV ECX,EDI */
    c->eip = 0x5ecc15u; recomp_jump(c, 0x5ecc17u); return;
}

void fn_005ecc17(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 005ecc17 MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x5ecc17u; recomp_jump(c, 0x5ecc1au); return;
}

void fn_005ecc1a(X86 *RECOMP_CTX c) {
    {   /* 005ecc1a CALL 0x5ec9b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ecc1fu);
        recomp_call(c, 0x5ec9b0u);
    }
    c->eip = 0x5ecc1au; recomp_jump(c, 0x5ecc1fu); return;
}

void fn_005ecc1f(X86 *RECOMP_CTX c) {
    {   /* 005ecc1f PUSH 0x8eee4c */
        uint32_t v_ = 0x8eee4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ecc1fu; recomp_jump(c, 0x5ecc24u); return;
}

void fn_005ecc24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005ecc24 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x5ecc24u; recomp_jump(c, 0x5ecc27u); return;
}

void fn_005ecc27(X86 *RECOMP_CTX c) {
    {   /* 005ecc27 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecc2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecc27u; recomp_jump(c, 0x5ecc2du); return;
}

void fn_005ecc2d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x10cu));  /* 005ecc2d MOV EDI,dword ptr [ESI + 0x10c] */
    c->eip = 0x5ecc2du; recomp_jump(c, 0x5ecc33u); return;
}

void fn_005ecc33(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffd8u);  /* 005ecc33 LEA EDX,dword ptr [EBP + -0x28] */
    c->eip = 0x5ecc33u; recomp_jump(c, 0x5ecc36u); return;
}

void fn_005ecc36(X86 *RECOMP_CTX c) {
    {   /* 005ecc36 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ecc36u; recomp_jump(c, 0x5ecc37u); return;
}

void fn_005ecc37(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005ecc37 MOV ECX,EDI */
    c->eip = 0x5ecc37u; recomp_jump(c, 0x5ecc39u); return;
}

void fn_005ecc39(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x4eu));  /* 005ecc39 MOV dword ptr [EBP + -0xc],0x4e */
    c->eip = 0x5ecc39u; recomp_jump(c, 0x5ecc40u); return;
}

void fn_005ecc40(X86 *RECOMP_CTX c) {
    {   /* 005ecc40 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecc46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecc40u; recomp_jump(c, 0x5ecc46u); return;
}

void fn_005ecc46(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 005ecc46 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x5ecc46u; recomp_jump(c, 0x5ecc49u); return;
}

void fn_005ecc49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005ecc49 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x5ecc49u; recomp_jump(c, 0x5ecc4cu); return;
}

void fn_005ecc4c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[0]));  /* 005ecc4c MOV dword ptr [EDI + 0x1c],EAX */
    c->eip = 0x5ecc4cu; recomp_jump(c, 0x5ecc4fu); return;
}

void fn_005ecc4f(X86 *RECOMP_CTX c) {
    {   /* 005ecc4f CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecc55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecc4fu; recomp_jump(c, 0x5ecc55u); return;
}

void fn_005ecc55(X86 *RECOMP_CTX c) {
    {   /* 005ecc55 PUSH 0x8eee40 */
        uint32_t v_ = 0x8eee40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ecc55u; recomp_jump(c, 0x5ecc5au); return;
}

void fn_005ecc5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005ecc5a LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x5ecc5au; recomp_jump(c, 0x5ecc5du); return;
}

void fn_005ecc5d(X86 *RECOMP_CTX c) {
    {   /* 005ecc5d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecc63u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecc5du; recomp_jump(c, 0x5ecc63u); return;
}

void fn_005ecc63(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x10cu));  /* 005ecc63 MOV EDI,dword ptr [ESI + 0x10c] */
    c->eip = 0x5ecc63u; recomp_jump(c, 0x5ecc69u); return;
}

void fn_005ecc69(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005ecc69 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x5ecc69u; recomp_jump(c, 0x5ecc6cu); return;
}

void fn_005ecc6c(X86 *RECOMP_CTX c) {
    {   /* 005ecc6c ADD EDI,0x20 */
        uint32_t a_ = c->r[7], b_ = 0x20u;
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
    c->eip = 0x5ecc6cu; recomp_jump(c, 0x5ecc6fu); return;
}

void fn_005ecc6f(X86 *RECOMP_CTX c) {
    {   /* 005ecc6f PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ecc6fu; recomp_jump(c, 0x5ecc70u); return;
}

void fn_005ecc70(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005ecc70 MOV ECX,EDI */
    c->eip = 0x5ecc70u; recomp_jump(c, 0x5ecc72u); return;
}

void fn_005ecc72(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(0x15u));  /* 005ecc72 MOV dword ptr [EBP + -0xc],0x15 */
    c->eip = 0x5ecc72u; recomp_jump(c, 0x5ecc79u); return;
}

void fn_005ecc79(X86 *RECOMP_CTX c) {
    {   /* 005ecc79 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecc7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecc79u; recomp_jump(c, 0x5ecc7fu); return;
}

void fn_005ecc7f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 005ecc7f MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x5ecc7fu; recomp_jump(c, 0x5ecc82u); return;
}

void fn_005ecc82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffd8u);  /* 005ecc82 LEA ECX,dword ptr [EBP + -0x28] */
    c->eip = 0x5ecc82u; recomp_jump(c, 0x5ecc85u); return;
}

void fn_005ecc85(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x1cu), (uint32_t)(c->r[2]));  /* 005ecc85 MOV dword ptr [EDI + 0x1c],EDX */
    c->eip = 0x5ecc85u; recomp_jump(c, 0x5ecc88u); return;
}

void fn_005ecc88(X86 *RECOMP_CTX c) {
    {   /* 005ecc88 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5ecc8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5ecc88u; recomp_jump(c, 0x5ecc8eu); return;
}

void fn_005ecc8e(X86 *RECOMP_CTX c) {
    {   /* 005ecc8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5ecc8eu; recomp_jump(c, 0x5ecc8fu); return;
}

void fn_005ecc8f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005ecc8f MOV EAX,ESI */
    c->eip = 0x5ecc8fu; recomp_jump(c, 0x5ecc91u); return;
}

void fn_005ecc91(X86 *RECOMP_CTX c) {
    {   /* 005ecc91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5ecc91u; recomp_jump(c, 0x5ecc92u); return;
}

void fn_005ecc92(X86 *RECOMP_CTX c) {
    {   /* 005ecc92 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5ecc92u; recomp_jump(c, 0x5ecc93u); return;
}

void fn_005ecc93(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005ecc93 MOV ESP,EBP */
    c->eip = 0x5ecc93u; recomp_jump(c, 0x5ecc95u); return;
}

void fn_005ecc95(X86 *RECOMP_CTX c) {
    {   /* 005ecc95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5ecc95u; recomp_jump(c, 0x5ecc96u); return;
}

void fn_005ecc96(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ecc96 RET */
}

void fn_005f17c0(X86 *RECOMP_CTX c) {
    {   /* 005f17c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f17c0u; recomp_jump(c, 0x5f17c1u); return;
}

void fn_005f17c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f17c1 MOV ESI,ECX */
    c->eip = 0x5f17c1u; recomp_jump(c, 0x5f17c3u); return;
}

void fn_005f17c3(X86 *RECOMP_CTX c) {
    {   /* 005f17c3 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f17c8u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5f17c3u; recomp_jump(c, 0x5f17c8u); return;
}

void fn_005f17c8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8fdcf0u));  /* 005f17c8 MOV dword ptr [ESI + 0x22c],0x8fdcf0 */
    c->eip = 0x5f17c8u; recomp_jump(c, 0x5f17d2u); return;
}

void fn_005f17d2(X86 *RECOMP_CTX c) {
    {   /* 005f17d2 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f17d2u; recomp_jump(c, 0x5f17d5u); return;
}

void fn_005f17d5(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f0020u));  /* 005f17d5 MOV dword ptr [ESI],0x8f0020 */
    c->eip = 0x5f17d5u; recomp_jump(c, 0x5f17dbu); return;
}

void fn_005f17db(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f0008u));  /* 005f17db MOV dword ptr [ESI + 0x8],0x8f0008 */
    c->eip = 0x5f17dbu; recomp_jump(c, 0x5f17e2u); return;
}

void fn_005f17e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8e5dfcu));  /* 005f17e2 MOV dword ptr [ESI + 0x60],0x8e5dfc */
    c->eip = 0x5f17e2u; recomp_jump(c, 0x5f17e9u); return;
}

void fn_005f17e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8effdcu));  /* 005f17e9 MOV dword ptr [ESI + 0x210],0x8effdc */
    c->eip = 0x5f17e9u; recomp_jump(c, 0x5f17f3u); return;
}

void fn_005f17f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8effbcu));  /* 005f17f3 MOV dword ptr [ESI + 0x22c],0x8effbc */
    c->eip = 0x5f17f3u; recomp_jump(c, 0x5f17fdu); return;
}

void fn_005f17fd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x1u));  /* 005f17fd MOV dword ptr [ESI + 0x230],0x1 */
    c->eip = 0x5f17fdu; recomp_jump(c, 0x5f1807u); return;
}

void fn_005f1807(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 005f1807 MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x5f1807u; recomp_jump(c, 0x5f180du); return;
}

void fn_005f180d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 005f180d MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x5f180du; recomp_jump(c, 0x5f1813u); return;
}

void fn_005f1813(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 005f1813 MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x5f1813u; recomp_jump(c, 0x5f1819u); return;
}

void fn_005f1819(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(0x0u));  /* 005f1819 MOV dword ptr [ESI + 0x240],0x0 */
    c->eip = 0x5f1819u; recomp_jump(c, 0x5f1823u); return;
}

void fn_005f1823(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f1823 MOV EAX,ESI */
    c->eip = 0x5f1823u; recomp_jump(c, 0x5f1825u); return;
}

void fn_005f1825(X86 *RECOMP_CTX c) {
    {   /* 005f1825 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f1825u; recomp_jump(c, 0x5f1826u); return;
}

void fn_005f1826(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f1826 RET */
}

void fn_005f1960(X86 *RECOMP_CTX c) {
    {   /* 005f1960 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1960u; recomp_jump(c, 0x5f1961u); return;
}

void fn_005f1961(X86 *RECOMP_CTX c) {
    {   /* 005f1961 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1961u; recomp_jump(c, 0x5f1962u); return;
}

void fn_005f1962(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f1962 MOV ESI,ECX */
    c->eip = 0x5f1962u; recomp_jump(c, 0x5f1964u); return;
}

void fn_005f1964(X86 *RECOMP_CTX c) {
    {   /* 005f1964 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f1969u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5f1964u; recomp_jump(c, 0x5f1969u); return;
}

void fn_005f1969(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8fdcf0u));  /* 005f1969 MOV dword ptr [ESI + 0x22c],0x8fdcf0 */
    c->eip = 0x5f1969u; recomp_jump(c, 0x5f1973u); return;
}

void fn_005f1973(X86 *RECOMP_CTX c) {
    {   /* 005f1973 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f1973u; recomp_jump(c, 0x5f1976u); return;
}

void fn_005f1976(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f01f0u));  /* 005f1976 MOV dword ptr [ESI],0x8f01f0 */
    c->eip = 0x5f1976u; recomp_jump(c, 0x5f197cu); return;
}

void fn_005f197c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f01dcu));  /* 005f197c MOV dword ptr [ESI + 0x8],0x8f01dc */
    c->eip = 0x5f197cu; recomp_jump(c, 0x5f1983u); return;
}

void fn_005f1983(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f01a4u));  /* 005f1983 MOV dword ptr [ESI + 0x60],0x8f01a4 */
    c->eip = 0x5f1983u; recomp_jump(c, 0x5f198au); return;
}

void fn_005f198a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f0178u));  /* 005f198a MOV dword ptr [ESI + 0x210],0x8f0178 */
    c->eip = 0x5f198au; recomp_jump(c, 0x5f1994u); return;
}

void fn_005f1994(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8f0158u));  /* 005f1994 MOV dword ptr [ESI + 0x22c],0x8f0158 */
    c->eip = 0x5f1994u; recomp_jump(c, 0x5f199eu); return;
}

void fn_005f199e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x1u));  /* 005f199e MOV dword ptr [ESI + 0x230],0x1 */
    c->eip = 0x5f199eu; recomp_jump(c, 0x5f19a8u); return;
}

void fn_005f19a8(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x244u);  /* 005f19a8 LEA EDI,dword ptr [ESI + 0x244] */
    c->eip = 0x5f19a8u; recomp_jump(c, 0x5f19aeu); return;
}

void fn_005f19ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005f19ae MOV ECX,EDI */
    c->eip = 0x5f19aeu; recomp_jump(c, 0x5f19b0u); return;
}

void fn_005f19b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(0x0u));  /* 005f19b0 MOV dword ptr [ESI + 0x234],0x0 */
    c->eip = 0x5f19b0u; recomp_jump(c, 0x5f19bau); return;
}

void fn_005f19ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 005f19ba MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x5f19bau; recomp_jump(c, 0x5f19c0u); return;
}

void fn_005f19c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 005f19c0 MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x5f19c0u; recomp_jump(c, 0x5f19c6u); return;
}

void fn_005f19c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(0x0u));  /* 005f19c6 MOV dword ptr [ESI + 0x240],0x0 */
    c->eip = 0x5f19c6u; recomp_jump(c, 0x5f19d0u); return;
}

void fn_005f19d0(X86 *RECOMP_CTX c) {
    {   /* 005f19d0 CALL 0x4055f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f19d5u);
        recomp_call(c, 0x4055f0u);
    }
    c->eip = 0x5f19d0u; recomp_jump(c, 0x5f19d5u); return;
}

void fn_005f19d5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005f19d5 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x5f19d5u; recomp_jump(c, 0x5f19d8u); return;
}

void fn_005f19d8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 005f19d8 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x5f19d8u; recomp_jump(c, 0x5f19dfu); return;
}

void fn_005f19df(X86 *RECOMP_CTX c) {
    {   /* 005f19df POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5f19dfu; recomp_jump(c, 0x5f19e0u); return;
}

void fn_005f19e0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f19e0 MOV EAX,ESI */
    c->eip = 0x5f19e0u; recomp_jump(c, 0x5f19e2u); return;
}

void fn_005f19e2(X86 *RECOMP_CTX c) {
    {   /* 005f19e2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f19e2u; recomp_jump(c, 0x5f19e3u); return;
}

void fn_005f19e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f19e3 RET */
}

void fn_005f1e40(X86 *RECOMP_CTX c) {
    {   /* 005f1e40 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1e40u; recomp_jump(c, 0x5f1e41u); return;
}

void fn_005f1e41(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 005f1e41 MOV EBP,ESP */
    c->eip = 0x5f1e41u; recomp_jump(c, 0x5f1e43u); return;
}

void fn_005f1e43(X86 *RECOMP_CTX c) {
    {   /* 005f1e43 SUB ESP,0x1c */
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
    c->eip = 0x5f1e43u; recomp_jump(c, 0x5f1e46u); return;
}

void fn_005f1e46(X86 *RECOMP_CTX c) {
    {   /* 005f1e46 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1e46u; recomp_jump(c, 0x5f1e47u); return;
}

void fn_005f1e47(X86 *RECOMP_CTX c) {
    {   /* 005f1e47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1e47u; recomp_jump(c, 0x5f1e48u); return;
}

void fn_005f1e48(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f1e48 MOV ESI,ECX */
    c->eip = 0x5f1e48u; recomp_jump(c, 0x5f1e4au); return;
}

void fn_005f1e4a(X86 *RECOMP_CTX c) {
    {   /* 005f1e4a CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f1e4fu);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5f1e4au; recomp_jump(c, 0x5f1e4fu); return;
}

void fn_005f1e4f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f0530u));  /* 005f1e4f MOV dword ptr [ESI],0x8f0530 */
    c->eip = 0x5f1e4fu; recomp_jump(c, 0x5f1e55u); return;
}

void fn_005f1e55(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f051cu));  /* 005f1e55 MOV dword ptr [ESI + 0x8],0x8f051c */
    c->eip = 0x5f1e55u; recomp_jump(c, 0x5f1e5cu); return;
}

void fn_005f1e5c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f04e4u));  /* 005f1e5c MOV dword ptr [ESI + 0x60],0x8f04e4 */
    c->eip = 0x5f1e5cu; recomp_jump(c, 0x5f1e63u); return;
}

void fn_005f1e63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f04b8u));  /* 005f1e63 MOV dword ptr [ESI + 0x210],0x8f04b8 */
    c->eip = 0x5f1e63u; recomp_jump(c, 0x5f1e6du); return;
}

void fn_005f1e6d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x1u));  /* 005f1e6d MOV dword ptr [ESI + 0x22c],0x1 */
    c->eip = 0x5f1e6du; recomp_jump(c, 0x5f1e77u); return;
}

void fn_005f1e77(X86 *RECOMP_CTX c) {
    {   /* 005f1e77 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f1e77u; recomp_jump(c, 0x5f1e79u); return;
}

void fn_005f1e79(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0xbf800000u));  /* 005f1e79 MOV dword ptr [ESI + 0x230],0xbf800000 */
    c->eip = 0x5f1e79u; recomp_jump(c, 0x5f1e83u); return;
}

void fn_005f1e83(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x234u), (uint8_t)(0x1u));  /* 005f1e83 MOV byte ptr [ESI + 0x234],0x1 */
    c->eip = 0x5f1e83u; recomp_jump(c, 0x5f1e8au); return;
}

void fn_005f1e8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[7]));  /* 005f1e8a MOV dword ptr [ESI + 0x238],EDI */
    c->eip = 0x5f1e8au; recomp_jump(c, 0x5f1e90u); return;
}

void fn_005f1e90(X86 *RECOMP_CTX c) {
    {   /* 005f1e90 PUSH 0x8f04a0 */
        uint32_t v_ = 0x8f04a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1e90u; recomp_jump(c, 0x5f1e95u); return;
}

void fn_005f1e95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x248u);  /* 005f1e95 LEA ECX,dword ptr [ESI + 0x248] */
    c->eip = 0x5f1e95u; recomp_jump(c, 0x5f1e9bu); return;
}

void fn_005f1e9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[7]));  /* 005f1e9b MOV dword ptr [ESI + 0x23c],EDI */
    c->eip = 0x5f1e9bu; recomp_jump(c, 0x5f1ea1u); return;
}

void fn_005f1ea1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[7]));  /* 005f1ea1 MOV dword ptr [ESI + 0x240],EDI */
    c->eip = 0x5f1ea1u; recomp_jump(c, 0x5f1ea7u); return;
}

void fn_005f1ea7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[7]));  /* 005f1ea7 MOV dword ptr [ESI + 0x244],EDI */
    c->eip = 0x5f1ea7u; recomp_jump(c, 0x5f1eadu); return;
}

void fn_005f1ead(X86 *RECOMP_CTX c) {
    {   /* 005f1ead CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5f1eb3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5f1eadu; recomp_jump(c, 0x5f1eb3u); return;
}

void fn_005f1eb3(X86 *RECOMP_CTX c) {
    {   /* 005f1eb3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1eb3u; recomp_jump(c, 0x5f1eb4u); return;
}

void fn_005f1eb4(X86 *RECOMP_CTX c) {
    {   /* 005f1eb4 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1eb4u; recomp_jump(c, 0x5f1eb6u); return;
}

void fn_005f1eb6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005f1eb6 MOV ECX,ESI */
    c->eip = 0x5f1eb6u; recomp_jump(c, 0x5f1eb8u); return;
}

void fn_005f1eb8(X86 *RECOMP_CTX c) {
    {   /* 005f1eb8 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f1ebdu);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5f1eb8u; recomp_jump(c, 0x5f1ebdu); return;
}

void fn_005f1ebd(X86 *RECOMP_CTX c) {
    {   /* 005f1ebd PUSH 0x8f0488 */
        uint32_t v_ = 0x8f0488u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1ebdu; recomp_jump(c, 0x5f1ec2u); return;
}

void fn_005f1ec2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f1ec2 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5f1ec2u; recomp_jump(c, 0x5f1ec5u); return;
}

void fn_005f1ec5(X86 *RECOMP_CTX c) {
    {   /* 005f1ec5 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5f1ecbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5f1ec5u; recomp_jump(c, 0x5f1ecbu); return;
}

void fn_005f1ecb(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 005f1ecb LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5f1ecbu; recomp_jump(c, 0x5f1eceu); return;
}

void fn_005f1ece(X86 *RECOMP_CTX c) {
    {   /* 005f1ece PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f1eceu; recomp_jump(c, 0x5f1ecfu); return;
}

void fn_005f1ecf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x28u);  /* 005f1ecf LEA ECX,dword ptr [ESI + 0x28] */
    c->eip = 0x5f1ecfu; recomp_jump(c, 0x5f1ed2u); return;
}

void fn_005f1ed2(X86 *RECOMP_CTX c) {
    {   /* 005f1ed2 CALL dword ptr [0x87f318] */
        uint32_t t_ = rd32(0x87f318u);
        c->r[4] -= 4; wr32(c->r[4], 0x5f1ed8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5f1ed2u; recomp_jump(c, 0x5f1ed8u); return;
}

void fn_005f1ed8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 005f1ed8 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x5f1ed8u; recomp_jump(c, 0x5f1edbu); return;
}

void fn_005f1edb(X86 *RECOMP_CTX c) {
    {   /* 005f1edb CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x5f1ee1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5f1edbu; recomp_jump(c, 0x5f1ee1u); return;
}

void fn_005f1ee1(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x974980u));  /* 005f1ee1 FLD float ptr [0x974980] */
    c->eip = 0x5f1ee1u; recomp_jump(c, 0x5f1ee7u); return;
}

void fn_005f1ee7(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x97497cu));  /* 005f1ee7 FLD float ptr [0x97497c] */
    c->eip = 0x5f1ee7u; recomp_jump(c, 0x5f1eedu); return;
}

void fn_005f1eed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x974978u);  /* 005f1eed MOV ECX,dword ptr [0x974978] */
    c->eip = 0x5f1eedu; recomp_jump(c, 0x5f1ef3u); return;
}

void fn_005f1ef3(X86 *RECOMP_CTX c) {
    {   /* 005f1ef3 FSTP float ptr [ESI + 0x240] */
        wrf32((c->r[6] + 0x240u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5f1ef3u; recomp_jump(c, 0x5f1ef9u); return;
}

void fn_005f1ef9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[1]));  /* 005f1ef9 MOV dword ptr [ESI + 0x23c],ECX */
    c->eip = 0x5f1ef9u; recomp_jump(c, 0x5f1effu); return;
}

void fn_005f1eff(X86 *RECOMP_CTX c) {
    {   /* 005f1eff XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f1effu; recomp_jump(c, 0x5f1f01u); return;
}

void fn_005f1f01(X86 *RECOMP_CTX c) {
    {   /* 005f1f01 FSTP float ptr [ESI + 0x244] */
        wrf32((c->r[6] + 0x244u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x5f1f01u; recomp_jump(c, 0x5f1f07u); return;
}

void fn_005f1f07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[2]));  /* 005f1f07 MOV dword ptr [ESI + 0x264],EDX */
    c->eip = 0x5f1f07u; recomp_jump(c, 0x5f1f0du); return;
}

void fn_005f1f0d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[2]));  /* 005f1f0d MOV dword ptr [ESI + 0x268],EDX */
    c->eip = 0x5f1f0du; recomp_jump(c, 0x5f1f13u); return;
}

void fn_005f1f13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[2]));  /* 005f1f13 MOV dword ptr [ESI + 0x26c],EDX */
    c->eip = 0x5f1f13u; recomp_jump(c, 0x5f1f19u); return;
}

void fn_005f1f19(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x270u), (uint32_t)(c->r[2]));  /* 005f1f19 MOV dword ptr [ESI + 0x270],EDX */
    c->eip = 0x5f1f19u; recomp_jump(c, 0x5f1f1fu); return;
}

void fn_005f1f1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[2]));  /* 005f1f1f MOV dword ptr [ESI + 0x274],EDX */
    c->eip = 0x5f1f1fu; recomp_jump(c, 0x5f1f25u); return;
}

void fn_005f1f25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[2]));  /* 005f1f25 MOV dword ptr [ESI + 0x278],EDX */
    c->eip = 0x5f1f25u; recomp_jump(c, 0x5f1f2bu); return;
}

void fn_005f1f2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x27cu), (uint32_t)(c->r[2]));  /* 005f1f2b MOV dword ptr [ESI + 0x27c],EDX */
    c->eip = 0x5f1f2bu; recomp_jump(c, 0x5f1f31u); return;
}

void fn_005f1f31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x280u), (uint32_t)(c->r[2]));  /* 005f1f31 MOV dword ptr [ESI + 0x280],EDX */
    c->eip = 0x5f1f31u; recomp_jump(c, 0x5f1f37u); return;
}

void fn_005f1f37(X86 *RECOMP_CTX c) {
    {   /* 005f1f37 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5f1f37u; recomp_jump(c, 0x5f1f38u); return;
}

void fn_005f1f38(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x284u), (uint32_t)(c->r[2]));  /* 005f1f38 MOV dword ptr [ESI + 0x284],EDX */
    c->eip = 0x5f1f38u; recomp_jump(c, 0x5f1f3eu); return;
}

void fn_005f1f3e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f1f3e MOV EAX,ESI */
    c->eip = 0x5f1f3eu; recomp_jump(c, 0x5f1f40u); return;
}

void fn_005f1f40(X86 *RECOMP_CTX c) {
    {   /* 005f1f40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f1f40u; recomp_jump(c, 0x5f1f41u); return;
}

void fn_005f1f41(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 005f1f41 MOV ESP,EBP */
    c->eip = 0x5f1f41u; recomp_jump(c, 0x5f1f43u); return;
}

void fn_005f1f43(X86 *RECOMP_CTX c) {
    {   /* 005f1f43 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5f1f43u; recomp_jump(c, 0x5f1f44u); return;
}

void fn_005f1f44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f1f44 RET */
}

void fn_005f2820(X86 *RECOMP_CTX c) {
    {   /* 005f2820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f2820u; recomp_jump(c, 0x5f2821u); return;
}

void fn_005f2821(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f2821 MOV ESI,ECX */
    c->eip = 0x5f2821u; recomp_jump(c, 0x5f2823u); return;
}

void fn_005f2823(X86 *RECOMP_CTX c) {
    {   /* 005f2823 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f2828u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x5f2823u; recomp_jump(c, 0x5f2828u); return;
}

void fn_005f2828(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 005f2828 MOV EAX,0x1 */
    c->eip = 0x5f2828u; recomp_jump(c, 0x5f282du); return;
}

void fn_005f282d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f08e8u));  /* 005f282d MOV dword ptr [ESI],0x8f08e8 */
    c->eip = 0x5f282du; recomp_jump(c, 0x5f2833u); return;
}

void fn_005f2833(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f08d0u));  /* 005f2833 MOV dword ptr [ESI + 0x8],0x8f08d0 */
    c->eip = 0x5f2833u; recomp_jump(c, 0x5f283au); return;
}

void fn_005f283a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f0898u));  /* 005f283a MOV dword ptr [ESI + 0x60],0x8f0898 */
    c->eip = 0x5f283au; recomp_jump(c, 0x5f2841u); return;
}

void fn_005f2841(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(c->r[0]));  /* 005f2841 MOV dword ptr [ESI + 0x210],EAX */
    c->eip = 0x5f2841u; recomp_jump(c, 0x5f2847u); return;
}

void fn_005f2847(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x218u), (uint32_t)(c->r[0]));  /* 005f2847 MOV dword ptr [ESI + 0x218],EAX */
    c->eip = 0x5f2847u; recomp_jump(c, 0x5f284du); return;
}

void fn_005f284d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(0x0u));  /* 005f284d MOV dword ptr [ESI + 0x214],0x0 */
    c->eip = 0x5f284du; recomp_jump(c, 0x5f2857u); return;
}

void fn_005f2857(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f2857 MOV EAX,ESI */
    c->eip = 0x5f2857u; recomp_jump(c, 0x5f2859u); return;
}

void fn_005f2859(X86 *RECOMP_CTX c) {
    {   /* 005f2859 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f2859u; recomp_jump(c, 0x5f285au); return;
}

void fn_005f285a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f285a RET */
}

void fn_005f2c20(X86 *RECOMP_CTX c) {
    {   /* 005f2c20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f2c20u; recomp_jump(c, 0x5f2c21u); return;
}

void fn_005f2c21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f2c21 MOV ESI,ECX */
    c->eip = 0x5f2c21u; recomp_jump(c, 0x5f2c23u); return;
}

void fn_005f2c23(X86 *RECOMP_CTX c) {
    {   /* 005f2c23 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f2c28u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5f2c23u; recomp_jump(c, 0x5f2c28u); return;
}

void fn_005f2c28(X86 *RECOMP_CTX c) {
    {   /* 005f2c28 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f2c28u; recomp_jump(c, 0x5f2c2au); return;
}

void fn_005f2c2a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f0c98u));  /* 005f2c2a MOV dword ptr [ESI],0x8f0c98 */
    c->eip = 0x5f2c2au; recomp_jump(c, 0x5f2c30u); return;
}

void fn_005f2c30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f0c84u));  /* 005f2c30 MOV dword ptr [ESI + 0x8],0x8f0c84 */
    c->eip = 0x5f2c30u; recomp_jump(c, 0x5f2c37u); return;
}

void fn_005f2c37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f0c4cu));  /* 005f2c37 MOV dword ptr [ESI + 0x60],0x8f0c4c */
    c->eip = 0x5f2c37u; recomp_jump(c, 0x5f2c3eu); return;
}

void fn_005f2c3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f0c20u));  /* 005f2c3e MOV dword ptr [ESI + 0x210],0x8f0c20 */
    c->eip = 0x5f2c3eu; recomp_jump(c, 0x5f2c48u); return;
}

void fn_005f2c48(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 005f2c48 MOV ECX,0x1 */
    c->eip = 0x5f2c48u; recomp_jump(c, 0x5f2c4du); return;
}

void fn_005f2c4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[1]));  /* 005f2c4d MOV dword ptr [ESI + 0x22c],ECX */
    c->eip = 0x5f2c4du; recomp_jump(c, 0x5f2c53u); return;
}

void fn_005f2c53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[1]));  /* 005f2c53 MOV dword ptr [ESI + 0x234],ECX */
    c->eip = 0x5f2c53u; recomp_jump(c, 0x5f2c59u); return;
}

void fn_005f2c59(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x239u), (uint8_t)((uint8_t)c->r[1]));  /* 005f2c59 MOV byte ptr [ESI + 0x239],CL */
    c->eip = 0x5f2c59u; recomp_jump(c, 0x5f2c5fu); return;
}

void fn_005f2c5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 005f2c5f MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x5f2c5fu; recomp_jump(c, 0x5f2c65u); return;
}

void fn_005f2c65(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x238u), (uint8_t)((uint8_t)c->r[0]));  /* 005f2c65 MOV byte ptr [ESI + 0x238],AL */
    c->eip = 0x5f2c65u; recomp_jump(c, 0x5f2c6bu); return;
}

void fn_005f2c6b(X86 *RECOMP_CTX c) {
    {   /* 005f2c6b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f2c6bu; recomp_jump(c, 0x5f2c6cu); return;
}

void fn_005f2c6c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 005f2c6c MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x5f2c6cu; recomp_jump(c, 0x5f2c72u); return;
}

void fn_005f2c72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[0]));  /* 005f2c72 MOV dword ptr [ESI + 0x240],EAX */
    c->eip = 0x5f2c72u; recomp_jump(c, 0x5f2c78u); return;
}

void fn_005f2c78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[0]));  /* 005f2c78 MOV dword ptr [ESI + 0x244],EAX */
    c->eip = 0x5f2c78u; recomp_jump(c, 0x5f2c7eu); return;
}

void fn_005f2c7e(X86 *RECOMP_CTX c) {
    {   /* 005f2c7e PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f2c7eu; recomp_jump(c, 0x5f2c7fu); return;
}

void fn_005f2c7f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005f2c7f MOV ECX,ESI */
    c->eip = 0x5f2c7fu; recomp_jump(c, 0x5f2c81u); return;
}

void fn_005f2c81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 005f2c81 MOV dword ptr [ESI + 0x248],EAX */
    c->eip = 0x5f2c81u; recomp_jump(c, 0x5f2c87u); return;
}

void fn_005f2c87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[0]));  /* 005f2c87 MOV dword ptr [ESI + 0x24c],EAX */
    c->eip = 0x5f2c87u; recomp_jump(c, 0x5f2c8du); return;
}

void fn_005f2c8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 005f2c8d MOV dword ptr [ESI + 0x250],EAX */
    c->eip = 0x5f2c8du; recomp_jump(c, 0x5f2c93u); return;
}

void fn_005f2c93(X86 *RECOMP_CTX c) {
    {   /* 005f2c93 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f2c98u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5f2c93u; recomp_jump(c, 0x5f2c98u); return;
}

void fn_005f2c98(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f2c98 MOV EAX,ESI */
    c->eip = 0x5f2c98u; recomp_jump(c, 0x5f2c9au); return;
}

void fn_005f2c9a(X86 *RECOMP_CTX c) {
    {   /* 005f2c9a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f2c9au; recomp_jump(c, 0x5f2c9bu); return;
}

void fn_005f2c9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f2c9b RET */
}

void fn_005f3100(X86 *RECOMP_CTX c) {
    {   /* 005f3100 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f3100u; recomp_jump(c, 0x5f3101u); return;
}

void fn_005f3101(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f3101 MOV ESI,ECX */
    c->eip = 0x5f3101u; recomp_jump(c, 0x5f3103u); return;
}

void fn_005f3103(X86 *RECOMP_CTX c) {
    {   /* 005f3103 CALL 0x5f4320 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f3108u);
        recomp_call(c, 0x5f4320u);
    }
    c->eip = 0x5f3103u; recomp_jump(c, 0x5f3108u); return;
}

void fn_005f3108(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f0f80u));  /* 005f3108 MOV dword ptr [ESI],0x8f0f80 */
    c->eip = 0x5f3108u; recomp_jump(c, 0x5f310eu); return;
}

void fn_005f310e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f0f6cu));  /* 005f310e MOV dword ptr [ESI + 0x8],0x8f0f6c */
    c->eip = 0x5f310eu; recomp_jump(c, 0x5f3115u); return;
}

void fn_005f3115(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 005f3115 MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x5f3115u; recomp_jump(c, 0x5f311cu); return;
}

void fn_005f311c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 005f311c MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x5f311cu; recomp_jump(c, 0x5f3126u); return;
}

void fn_005f3126(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0x2u));  /* 005f3126 MOV dword ptr [ESI + 0x244],0x2 */
    c->eip = 0x5f3126u; recomp_jump(c, 0x5f3130u); return;
}

void fn_005f3130(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(0x0u));  /* 005f3130 MOV dword ptr [ESI + 0x248],0x0 */
    c->eip = 0x5f3130u; recomp_jump(c, 0x5f313au); return;
}

void fn_005f313a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(0xbfc66666u));  /* 005f313a MOV dword ptr [ESI + 0x24c],0xbfc66666 */
    c->eip = 0x5f313au; recomp_jump(c, 0x5f3144u); return;
}

void fn_005f3144(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(0x3da3d70au));  /* 005f3144 MOV dword ptr [ESI + 0x250],0x3da3d70a */
    c->eip = 0x5f3144u; recomp_jump(c, 0x5f314eu); return;
}

void fn_005f314e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f314e MOV EAX,ESI */
    c->eip = 0x5f314eu; recomp_jump(c, 0x5f3150u); return;
}

void fn_005f3150(X86 *RECOMP_CTX c) {
    {   /* 005f3150 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f3150u; recomp_jump(c, 0x5f3151u); return;
}

void fn_005f3151(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f3151 RET */
}

void fn_005f4040(X86 *RECOMP_CTX c) {
    {   /* 005f4040 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f4040u; recomp_jump(c, 0x5f4041u); return;
}

void fn_005f4041(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f4041 MOV ESI,ECX */
    c->eip = 0x5f4041u; recomp_jump(c, 0x5f4043u); return;
}

void fn_005f4043(X86 *RECOMP_CTX c) {
    {   /* 005f4043 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f4048u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x5f4043u; recomp_jump(c, 0x5f4048u); return;
}

void fn_005f4048(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f12e8u));  /* 005f4048 MOV dword ptr [ESI],0x8f12e8 */
    c->eip = 0x5f4048u; recomp_jump(c, 0x5f404eu); return;
}

void fn_005f404e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f12d4u));  /* 005f404e MOV dword ptr [ESI + 0x8],0x8f12d4 */
    c->eip = 0x5f404eu; recomp_jump(c, 0x5f4055u); return;
}

void fn_005f4055(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f0898u));  /* 005f4055 MOV dword ptr [ESI + 0x60],0x8f0898 */
    c->eip = 0x5f4055u; recomp_jump(c, 0x5f405cu); return;
}

void fn_005f405c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1u));  /* 005f405c MOV dword ptr [ESI + 0x210],0x1 */
    c->eip = 0x5f405cu; recomp_jump(c, 0x5f4066u); return;
}

void fn_005f4066(X86 *RECOMP_CTX c) {
    c->r[0] = 0x42340000u;  /* 005f4066 MOV EAX,0x42340000 */
    c->eip = 0x5f4066u; recomp_jump(c, 0x5f406bu); return;
}

void fn_005f406b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(0x0u));  /* 005f406b MOV dword ptr [ESI + 0x214],0x0 */
    c->eip = 0x5f406bu; recomp_jump(c, 0x5f4075u); return;
}

void fn_005f4075(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x218u), (uint32_t)(c->r[0]));  /* 005f4075 MOV dword ptr [ESI + 0x218],EAX */
    c->eip = 0x5f4075u; recomp_jump(c, 0x5f407bu); return;
}

void fn_005f407b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x21cu), (uint32_t)(c->r[0]));  /* 005f407b MOV dword ptr [ESI + 0x21c],EAX */
    c->eip = 0x5f407bu; recomp_jump(c, 0x5f4081u); return;
}

void fn_005f4081(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 005f4081 MOV EAX,0x3f800000 */
    c->eip = 0x5f4081u; recomp_jump(c, 0x5f4086u); return;
}

void fn_005f4086(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[0]));  /* 005f4086 MOV dword ptr [ESI + 0x220],EAX */
    c->eip = 0x5f4086u; recomp_jump(c, 0x5f408cu); return;
}

void fn_005f408c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x228u), (uint32_t)(c->r[0]));  /* 005f408c MOV dword ptr [ESI + 0x228],EAX */
    c->eip = 0x5f408cu; recomp_jump(c, 0x5f4092u); return;
}

void fn_005f4092(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[0]));  /* 005f4092 MOV dword ptr [ESI + 0x22c],EAX */
    c->eip = 0x5f4092u; recomp_jump(c, 0x5f4098u); return;
}

void fn_005f4098(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x224u), (uint32_t)(0x3dcccccdu));  /* 005f4098 MOV dword ptr [ESI + 0x224],0x3dcccccd */
    c->eip = 0x5f4098u; recomp_jump(c, 0x5f40a2u); return;
}

void fn_005f40a2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f40a2 MOV EAX,ESI */
    c->eip = 0x5f40a2u; recomp_jump(c, 0x5f40a4u); return;
}

void fn_005f40a4(X86 *RECOMP_CTX c) {
    {   /* 005f40a4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f40a4u; recomp_jump(c, 0x5f40a5u); return;
}

void fn_005f40a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f40a5 RET */
}

void fn_005f4320(X86 *RECOMP_CTX c) {
    {   /* 005f4320 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f4320u; recomp_jump(c, 0x5f4321u); return;
}

void fn_005f4321(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f4321 MOV ESI,ECX */
    c->eip = 0x5f4321u; recomp_jump(c, 0x5f4323u); return;
}

void fn_005f4323(X86 *RECOMP_CTX c) {
    {   /* 005f4323 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f4328u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5f4323u; recomp_jump(c, 0x5f4328u); return;
}

void fn_005f4328(X86 *RECOMP_CTX c) {
    {   /* 005f4328 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f4328u; recomp_jump(c, 0x5f432au); return;
}

void fn_005f432a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f1430u));  /* 005f432a MOV dword ptr [ESI],0x8f1430 */
    c->eip = 0x5f432au; recomp_jump(c, 0x5f4330u); return;
}

void fn_005f4330(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f1418u));  /* 005f4330 MOV dword ptr [ESI + 0x8],0x8f1418 */
    c->eip = 0x5f4330u; recomp_jump(c, 0x5f4337u); return;
}

void fn_005f4337(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 005f4337 MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x5f4337u; recomp_jump(c, 0x5f433eu); return;
}

void fn_005f433e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 005f433e MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x5f433eu; recomp_jump(c, 0x5f4348u); return;
}

void fn_005f4348(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x1u));  /* 005f4348 MOV dword ptr [ESI + 0x22c],0x1 */
    c->eip = 0x5f4348u; recomp_jump(c, 0x5f4352u); return;
}

void fn_005f4352(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 005f4352 MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x5f4352u; recomp_jump(c, 0x5f4358u); return;
}

void fn_005f4358(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 005f4358 MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x5f4358u; recomp_jump(c, 0x5f435eu); return;
}

void fn_005f435e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 005f435e MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x5f435eu; recomp_jump(c, 0x5f4364u); return;
}

void fn_005f4364(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f4364 MOV EAX,ESI */
    c->eip = 0x5f4364u; recomp_jump(c, 0x5f4366u); return;
}

void fn_005f4366(X86 *RECOMP_CTX c) {
    {   /* 005f4366 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f4366u; recomp_jump(c, 0x5f4367u); return;
}

void fn_005f4367(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f4367 RET */
}

void fn_005f4a90(X86 *RECOMP_CTX c) {
    {   /* 005f4a90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f4a90u; recomp_jump(c, 0x5f4a91u); return;
}

void fn_005f4a91(X86 *RECOMP_CTX c) {
    {   /* 005f4a91 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f4a91u; recomp_jump(c, 0x5f4a92u); return;
}

void fn_005f4a92(X86 *RECOMP_CTX c) {
    {   /* 005f4a92 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f4a92u; recomp_jump(c, 0x5f4a93u); return;
}

void fn_005f4a93(X86 *RECOMP_CTX c) {
    {   /* 005f4a93 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f4a93u; recomp_jump(c, 0x5f4a94u); return;
}

void fn_005f4a94(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f4a94 MOV ESI,ECX */
    c->eip = 0x5f4a94u; recomp_jump(c, 0x5f4a96u); return;
}

void fn_005f4a96(X86 *RECOMP_CTX c) {
    {   /* 005f4a96 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f4a9bu);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5f4a96u; recomp_jump(c, 0x5f4a9bu); return;
}

void fn_005f4a9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8ac144u));  /* 005f4a9b MOV dword ptr [ESI + 0x22c],0x8ac144 */
    c->eip = 0x5f4a9bu; recomp_jump(c, 0x5f4aa5u); return;
}

void fn_005f4aa5(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f17c8u));  /* 005f4aa5 MOV dword ptr [ESI],0x8f17c8 */
    c->eip = 0x5f4aa5u; recomp_jump(c, 0x5f4aabu); return;
}

void fn_005f4aab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f17b0u));  /* 005f4aab MOV dword ptr [ESI + 0x8],0x8f17b0 */
    c->eip = 0x5f4aabu; recomp_jump(c, 0x5f4ab2u); return;
}

void fn_005f4ab2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f1778u));  /* 005f4ab2 MOV dword ptr [ESI + 0x60],0x8f1778 */
    c->eip = 0x5f4ab2u; recomp_jump(c, 0x5f4ab9u); return;
}

void fn_005f4ab9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f174cu));  /* 005f4ab9 MOV dword ptr [ESI + 0x210],0x8f174c */
    c->eip = 0x5f4ab9u; recomp_jump(c, 0x5f4ac3u); return;
}

void fn_005f4ac3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8f1738u));  /* 005f4ac3 MOV dword ptr [ESI + 0x22c],0x8f1738 */
    c->eip = 0x5f4ac3u; recomp_jump(c, 0x5f4acdu); return;
}

void fn_005f4acd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x1u));  /* 005f4acd MOV dword ptr [ESI + 0x230],0x1 */
    c->eip = 0x5f4acdu; recomp_jump(c, 0x5f4ad7u); return;
}

void fn_005f4ad7(X86 *RECOMP_CTX c) {
    {   /* 005f4ad7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f4ad7u; recomp_jump(c, 0x5f4ad9u); return;
}

void fn_005f4ad9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(0x3f800000u));  /* 005f4ad9 MOV dword ptr [ESI + 0x234],0x3f800000 */
    c->eip = 0x5f4ad9u; recomp_jump(c, 0x5f4ae3u); return;
}

void fn_005f4ae3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[7]));  /* 005f4ae3 MOV dword ptr [ESI + 0x238],EDI */
    c->eip = 0x5f4ae3u; recomp_jump(c, 0x5f4ae9u); return;
}

void fn_005f4ae9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[7]));  /* 005f4ae9 MOV dword ptr [ESI + 0x23c],EDI */
    c->eip = 0x5f4ae9u; recomp_jump(c, 0x5f4aefu); return;
}

void fn_005f4aef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[7]));  /* 005f4aef MOV dword ptr [ESI + 0x240],EDI */
    c->eip = 0x5f4aefu; recomp_jump(c, 0x5f4af5u); return;
}

void fn_005f4af5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[7]));  /* 005f4af5 MOV dword ptr [ESI + 0x244],EDI */
    c->eip = 0x5f4af5u; recomp_jump(c, 0x5f4afbu); return;
}

void fn_005f4afb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(0x3f333333u));  /* 005f4afb MOV dword ptr [ESI + 0x248],0x3f333333 */
    c->eip = 0x5f4afbu; recomp_jump(c, 0x5f4b05u); return;
}

void fn_005f4b05(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[7]));  /* 005f4b05 MOV dword ptr [ESI + 0x24c],EDI */
    c->eip = 0x5f4b05u; recomp_jump(c, 0x5f4b0bu); return;
}

void fn_005f4b0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(0xffffffffu));  /* 005f4b0b MOV dword ptr [ESI + 0x250],0xffffffff */
    c->eip = 0x5f4b0bu; recomp_jump(c, 0x5f4b15u); return;
}

void fn_005f4b15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(0x6u));  /* 005f4b15 MOV dword ptr [ESI + 0x254],0x6 */
    c->eip = 0x5f4b15u; recomp_jump(c, 0x5f4b1fu); return;
}

void fn_005f4b1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[7]));  /* 005f4b1f MOV dword ptr [ESI + 0x258],EDI */
    c->eip = 0x5f4b1fu; recomp_jump(c, 0x5f4b25u); return;
}

void fn_005f4b25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[7]));  /* 005f4b25 MOV dword ptr [ESI + 0x25c],EDI */
    c->eip = 0x5f4b25u; recomp_jump(c, 0x5f4b2bu); return;
}

void fn_005f4b2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[7]));  /* 005f4b2b MOV dword ptr [ESI + 0x260],EDI */
    c->eip = 0x5f4b2bu; recomp_jump(c, 0x5f4b31u); return;
}

void fn_005f4b31(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x258u);  /* 005f4b31 LEA EAX,dword ptr [ESI + 0x258] */
    c->eip = 0x5f4b31u; recomp_jump(c, 0x5f4b37u); return;
}

void fn_005f4b37(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 005f4b37 MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x5f4b37u; recomp_jump(c, 0x5f4b3au); return;
}

void fn_005f4b3a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 005f4b3a MOV dword ptr [EAX + 0x10],EDI */
    c->eip = 0x5f4b3au; recomp_jump(c, 0x5f4b3du); return;
}

void fn_005f4b3d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[7]));  /* 005f4b3d MOV dword ptr [EAX + 0x14],EDI */
    c->eip = 0x5f4b3du; recomp_jump(c, 0x5f4b40u); return;
}

void fn_005f4b40(X86 *RECOMP_CTX c) {
    {   /* 005f4b40 ADD EAX,0xc */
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
    c->eip = 0x5f4b40u; recomp_jump(c, 0x5f4b43u); return;
}

void fn_005f4b43(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 005f4b43 MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x5f4b43u; recomp_jump(c, 0x5f4b46u); return;
}

void fn_005f4b46(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 005f4b46 MOV dword ptr [EAX + 0x10],EDI */
    c->eip = 0x5f4b46u; recomp_jump(c, 0x5f4b49u); return;
}

void fn_005f4b49(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[7]));  /* 005f4b49 MOV dword ptr [EAX + 0x14],EDI */
    c->eip = 0x5f4b49u; recomp_jump(c, 0x5f4b4cu); return;
}

void fn_005f4b4c(X86 *RECOMP_CTX c) {
    {   /* 005f4b4c ADD EAX,0xc */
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
    c->eip = 0x5f4b4cu; recomp_jump(c, 0x5f4b4fu); return;
}

void fn_005f4b4f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 005f4b4f MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x5f4b4fu; recomp_jump(c, 0x5f4b52u); return;
}

void fn_005f4b52(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[7]));  /* 005f4b52 MOV dword ptr [EAX + 0x10],EDI */
    c->eip = 0x5f4b52u; recomp_jump(c, 0x5f4b55u); return;
}

void fn_005f4b55(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[7]));  /* 005f4b55 MOV dword ptr [EAX + 0x14],EDI */
    c->eip = 0x5f4b55u; recomp_jump(c, 0x5f4b58u); return;
}

void fn_005f4b58(X86 *RECOMP_CTX c) {
    {   /* 005f4b58 ADD EAX,0xc */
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
    c->eip = 0x5f4b58u; recomp_jump(c, 0x5f4b5bu); return;
}

void fn_005f4b5b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41a00000u;  /* 005f4b5b MOV EAX,0x41a00000 */
    c->eip = 0x5f4b5bu; recomp_jump(c, 0x5f4b60u); return;
}

void fn_005f4b60(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3e4ccccdu;  /* 005f4b60 MOV EBX,0x3e4ccccd */
    c->eip = 0x5f4b60u; recomp_jump(c, 0x5f4b65u); return;
}

void fn_005f4b65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2b4u);  /* 005f4b65 LEA ECX,dword ptr [ESI + 0x2b4] */
    c->eip = 0x5f4b65u; recomp_jump(c, 0x5f4b6bu); return;
}

void fn_005f4b6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x288u), (uint32_t)(0x3d75c28fu));  /* 005f4b6b MOV dword ptr [ESI + 0x288],0x3d75c28f */
    c->eip = 0x5f4b6bu; recomp_jump(c, 0x5f4b75u); return;
}

void fn_005f4b75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28cu), (uint32_t)(0x3d4ccccdu));  /* 005f4b75 MOV dword ptr [ESI + 0x28c],0x3d4ccccd */
    c->eip = 0x5f4b75u; recomp_jump(c, 0x5f4b7fu); return;
}

void fn_005f4b7f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x290u), (uint32_t)(0x41f00000u));  /* 005f4b7f MOV dword ptr [ESI + 0x290],0x41f00000 */
    c->eip = 0x5f4b7fu; recomp_jump(c, 0x5f4b89u); return;
}

void fn_005f4b89(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x294u), (uint32_t)(c->r[0]));  /* 005f4b89 MOV dword ptr [ESI + 0x294],EAX */
    c->eip = 0x5f4b89u; recomp_jump(c, 0x5f4b8fu); return;
}

void fn_005f4b8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x298u), (uint32_t)(c->r[3]));  /* 005f4b8f MOV dword ptr [ESI + 0x298],EBX */
    c->eip = 0x5f4b8fu; recomp_jump(c, 0x5f4b95u); return;
}

void fn_005f4b95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x29cu), (uint32_t)(c->r[7]));  /* 005f4b95 MOV dword ptr [ESI + 0x29c],EDI */
    c->eip = 0x5f4b95u; recomp_jump(c, 0x5f4b9bu); return;
}

void fn_005f4b9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a0u), (uint32_t)(0x3fc00000u));  /* 005f4b9b MOV dword ptr [ESI + 0x2a0],0x3fc00000 */
    c->eip = 0x5f4b9bu; recomp_jump(c, 0x5f4ba5u); return;
}

void fn_005f4ba5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a4u), (uint32_t)(c->r[0]));  /* 005f4ba5 MOV dword ptr [ESI + 0x2a4],EAX */
    c->eip = 0x5f4ba5u; recomp_jump(c, 0x5f4babu); return;
}

void fn_005f4bab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(0x40a00000u));  /* 005f4bab MOV dword ptr [ESI + 0x2a8],0x40a00000 */
    c->eip = 0x5f4babu; recomp_jump(c, 0x5f4bb5u); return;
}

void fn_005f4bb5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(0x3f000000u));  /* 005f4bb5 MOV dword ptr [ESI + 0x2ac],0x3f000000 */
    c->eip = 0x5f4bb5u; recomp_jump(c, 0x5f4bbfu); return;
}

void fn_005f4bbf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b0u), (uint32_t)(c->r[3]));  /* 005f4bbf MOV dword ptr [ESI + 0x2b0],EBX */
    c->eip = 0x5f4bbfu; recomp_jump(c, 0x5f4bc5u); return;
}

void fn_005f4bc5(X86 *RECOMP_CTX c) {
    {   /* 005f4bc5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5f4bcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5f4bc5u; recomp_jump(c, 0x5f4bcbu); return;
}

void fn_005f4bcb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(c->r[3]));  /* 005f4bcb MOV dword ptr [ESI + 0x2dc],EBX */
    c->eip = 0x5f4bcbu; recomp_jump(c, 0x5f4bd1u); return;
}

void fn_005f4bd1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d0u), (uint32_t)(c->r[7]));  /* 005f4bd1 MOV dword ptr [ESI + 0x2d0],EDI */
    c->eip = 0x5f4bd1u; recomp_jump(c, 0x5f4bd7u); return;
}

void fn_005f4bd7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d4u), (uint32_t)(0x3ca3d70au));  /* 005f4bd7 MOV dword ptr [ESI + 0x2d4],0x3ca3d70a */
    c->eip = 0x5f4bd7u; recomp_jump(c, 0x5f4be1u); return;
}

void fn_005f4be1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(0x3f733333u));  /* 005f4be1 MOV dword ptr [ESI + 0x2d8],0x3f733333 */
    c->eip = 0x5f4be1u; recomp_jump(c, 0x5f4bebu); return;
}

void fn_005f4beb(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x2e8u);  /* 005f4beb LEA EBX,dword ptr [ESI + 0x2e8] */
    c->eip = 0x5f4bebu; recomp_jump(c, 0x5f4bf1u); return;
}

void fn_005f4bf1(X86 *RECOMP_CTX c) {
    c->r[5] = 0x2u;  /* 005f4bf1 MOV EBP,0x2 */
    c->eip = 0x5f4bf1u; recomp_jump(c, 0x5f4bf6u); return;
}

void fn_005f4bf6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 005f4bf6 MOV ECX,EBX */
    c->eip = 0x5f4bf6u; recomp_jump(c, 0x5f4bf8u); return;
}

void fn_005f4bf8(X86 *RECOMP_CTX c) {
    {   /* 005f4bf8 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5f4bfeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5f4bf8u; recomp_jump(c, 0x5f4bfeu); return;
}

void fn_005f4bfe(X86 *RECOMP_CTX c) {
    {   /* 005f4bfe ADD EBX,0x24 */
        uint32_t a_ = c->r[3], b_ = 0x24u;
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
    c->eip = 0x5f4bfeu; recomp_jump(c, 0x5f4c01u); return;
}

void fn_005f4c01(X86 *RECOMP_CTX c) {
    {   /* 005f4c01 SUB EBP,0x1 */
        uint32_t a_ = c->r[5], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[5] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f4c01u; recomp_jump(c, 0x5f4c04u); return;
}

void fn_005f4c04(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x5f4c04u; recomp_jump(c, 0x5f4bf6u); return; }  /* 005f4c04 JNE 0x5f4bf6 */
    c->eip = 0x5f4c04u; recomp_jump(c, 0x5f4c06u); return;
}

void fn_005f4c06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x32cu), (uint32_t)(c->r[7]));  /* 005f4c06 MOV dword ptr [ESI + 0x32c],EDI */
    c->eip = 0x5f4c06u; recomp_jump(c, 0x5f4c0cu); return;
}

void fn_005f4c0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x33cu), (uint32_t)(c->r[7]));  /* 005f4c0c MOV dword ptr [ESI + 0x33c],EDI */
    c->eip = 0x5f4c0cu; recomp_jump(c, 0x5f4c12u); return;
}

void fn_005f4c12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x330u), (uint32_t)(c->r[7]));  /* 005f4c12 MOV dword ptr [ESI + 0x330],EDI */
    c->eip = 0x5f4c12u; recomp_jump(c, 0x5f4c18u); return;
}

void fn_005f4c18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x340u), (uint32_t)(c->r[7]));  /* 005f4c18 MOV dword ptr [ESI + 0x340],EDI */
    c->eip = 0x5f4c18u; recomp_jump(c, 0x5f4c1eu); return;
}

void fn_005f4c1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x334u), (uint32_t)(c->r[7]));  /* 005f4c1e MOV dword ptr [ESI + 0x334],EDI */
    c->eip = 0x5f4c1eu; recomp_jump(c, 0x5f4c24u); return;
}

void fn_005f4c24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x344u), (uint32_t)(c->r[7]));  /* 005f4c24 MOV dword ptr [ESI + 0x344],EDI */
    c->eip = 0x5f4c24u; recomp_jump(c, 0x5f4c2au); return;
}

void fn_005f4c2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x338u), (uint32_t)(c->r[7]));  /* 005f4c2a MOV dword ptr [ESI + 0x338],EDI */
    c->eip = 0x5f4c2au; recomp_jump(c, 0x5f4c30u); return;
}

void fn_005f4c30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x348u), (uint32_t)(c->r[7]));  /* 005f4c30 MOV dword ptr [ESI + 0x348],EDI */
    c->eip = 0x5f4c30u; recomp_jump(c, 0x5f4c36u); return;
}

void fn_005f4c36(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x33cu);  /* 005f4c36 LEA EAX,dword ptr [ESI + 0x33c] */
    c->eip = 0x5f4c36u; recomp_jump(c, 0x5f4c3cu); return;
}

void fn_005f4c3c(X86 *RECOMP_CTX c) {
    {   /* 005f4c3c ADD EAX,0x10 */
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
    c->eip = 0x5f4c3cu; recomp_jump(c, 0x5f4c3fu); return;
}

void fn_005f4c3f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 005f4c3f MOV dword ptr [EAX],EDI */
    c->eip = 0x5f4c3fu; recomp_jump(c, 0x5f4c41u); return;
}

void fn_005f4c41(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 005f4c41 MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x5f4c41u; recomp_jump(c, 0x5f4c44u); return;
}

void fn_005f4c44(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 005f4c44 MOV dword ptr [EAX + 0x8],EDI */
    c->eip = 0x5f4c44u; recomp_jump(c, 0x5f4c47u); return;
}

void fn_005f4c47(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 005f4c47 MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x5f4c47u; recomp_jump(c, 0x5f4c4au); return;
}

void fn_005f4c4a(X86 *RECOMP_CTX c) {
    {   /* 005f4c4a ADD EAX,0x10 */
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
    c->eip = 0x5f4c4au; recomp_jump(c, 0x5f4c4du); return;
}

void fn_005f4c4d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[7]));  /* 005f4c4d MOV dword ptr [EAX],EDI */
    c->eip = 0x5f4c4du; recomp_jump(c, 0x5f4c4fu); return;
}

void fn_005f4c4f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[7]));  /* 005f4c4f MOV dword ptr [EAX + 0x4],EDI */
    c->eip = 0x5f4c4fu; recomp_jump(c, 0x5f4c52u); return;
}

void fn_005f4c52(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 005f4c52 MOV dword ptr [EAX + 0x8],EDI */
    c->eip = 0x5f4c52u; recomp_jump(c, 0x5f4c55u); return;
}

void fn_005f4c55(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[7]));  /* 005f4c55 MOV dword ptr [EAX + 0xc],EDI */
    c->eip = 0x5f4c55u; recomp_jump(c, 0x5f4c58u); return;
}

void fn_005f4c58(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 005f4c58 MOV EAX,0x3f800000 */
    c->eip = 0x5f4c58u; recomp_jump(c, 0x5f4c5du); return;
}

void fn_005f4c5d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x368u), (uint32_t)(c->r[0]));  /* 005f4c5d MOV dword ptr [ESI + 0x368],EAX */
    c->eip = 0x5f4c5du; recomp_jump(c, 0x5f4c63u); return;
}

void fn_005f4c63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x354u), (uint32_t)(c->r[0]));  /* 005f4c63 MOV dword ptr [ESI + 0x354],EAX */
    c->eip = 0x5f4c63u; recomp_jump(c, 0x5f4c69u); return;
}

void fn_005f4c69(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x340u), (uint32_t)(c->r[0]));  /* 005f4c69 MOV dword ptr [ESI + 0x340],EAX */
    c->eip = 0x5f4c69u; recomp_jump(c, 0x5f4c6fu); return;
}

void fn_005f4c6f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x32cu), (uint32_t)(c->r[0]));  /* 005f4c6f MOV dword ptr [ESI + 0x32c],EAX */
    c->eip = 0x5f4c6fu; recomp_jump(c, 0x5f4c75u); return;
}

void fn_005f4c75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x374u);  /* 005f4c75 LEA ECX,dword ptr [ESI + 0x374] */
    c->eip = 0x5f4c75u; recomp_jump(c, 0x5f4c7bu); return;
}

void fn_005f4c7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x370u), (uint32_t)(0x40800000u));  /* 005f4c7b MOV dword ptr [ESI + 0x370],0x40800000 */
    c->eip = 0x5f4c7bu; recomp_jump(c, 0x5f4c85u); return;
}

void fn_005f4c85(X86 *RECOMP_CTX c) {
    {   /* 005f4c85 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5f4c8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5f4c85u; recomp_jump(c, 0x5f4c8bu); return;
}

void fn_005f4c8b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005f4c8b MOV ECX,ESI */
    c->eip = 0x5f4c8bu; recomp_jump(c, 0x5f4c8du); return;
}

void fn_005f4c8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x280u), (uint32_t)(0x3e99999au));  /* 005f4c8d MOV dword ptr [ESI + 0x280],0x3e99999a */
    c->eip = 0x5f4c8du; recomp_jump(c, 0x5f4c97u); return;
}

void fn_005f4c97(X86 *RECOMP_CTX c) {
    {   /* 005f4c97 CALL 0x61c580 */
        c->r[4] -= 4; wr32(c->r[4], 0x5f4c9cu);
        recomp_call(c, 0x61c580u);
    }
    c->eip = 0x5f4c97u; recomp_jump(c, 0x5f4c9cu); return;
}

void fn_005f4c9c(X86 *RECOMP_CTX c) {
    {   /* 005f4c9c OR dword ptr [ESI + 0xf0],0x10 */
        uint32_t ad_ = (c->r[6] + 0xf0u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f4c9cu; recomp_jump(c, 0x5f4ca3u); return;
}

void fn_005f4ca3(X86 *RECOMP_CTX c) {
    {   /* 005f4ca3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5f4ca3u; recomp_jump(c, 0x5f4ca4u); return;
}

void fn_005f4ca4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f4ca4 MOV EAX,ESI */
    c->eip = 0x5f4ca4u; recomp_jump(c, 0x5f4ca6u); return;
}

void fn_005f4ca6(X86 *RECOMP_CTX c) {
    {   /* 005f4ca6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f4ca6u; recomp_jump(c, 0x5f4ca7u); return;
}

void fn_005f4ca7(X86 *RECOMP_CTX c) {
    {   /* 005f4ca7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x5f4ca7u; recomp_jump(c, 0x5f4ca8u); return;
}

void fn_005f4ca8(X86 *RECOMP_CTX c) {
    {   /* 005f4ca8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5f4ca8u; recomp_jump(c, 0x5f4ca9u); return;
}

void fn_005f4ca9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f4ca9 RET */
}

void fn_005f59b0(X86 *RECOMP_CTX c) {
    {   /* 005f59b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5f59b0u; recomp_jump(c, 0x5f59b1u); return;
}

void fn_005f59b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005f59b1 MOV ESI,ECX */
    c->eip = 0x5f59b1u; recomp_jump(c, 0x5f59b3u); return;
}

void fn_005f59b3(X86 *RECOMP_CTX c) {
    {   /* 005f59b3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5f59b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5f59b3u; recomp_jump(c, 0x5f59b9u); return;
}

void fn_005f59b9(X86 *RECOMP_CTX c) {
    {   /* 005f59b9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5f59b9u; recomp_jump(c, 0x5f59bbu); return;
}

void fn_005f59bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[1]));  /* 005f59bb MOV dword ptr [ESI + 0x1c],ECX */
    c->eip = 0x5f59bbu; recomp_jump(c, 0x5f59beu); return;
}

void fn_005f59be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[1]));  /* 005f59be MOV dword ptr [ESI + 0x2c],ECX */
    c->eip = 0x5f59beu; recomp_jump(c, 0x5f59c1u); return;
}

void fn_005f59c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[1]));  /* 005f59c1 MOV dword ptr [ESI + 0x20],ECX */
    c->eip = 0x5f59c1u; recomp_jump(c, 0x5f59c4u); return;
}

void fn_005f59c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[1]));  /* 005f59c4 MOV dword ptr [ESI + 0x30],ECX */
    c->eip = 0x5f59c4u; recomp_jump(c, 0x5f59c7u); return;
}

void fn_005f59c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[1]));  /* 005f59c7 MOV dword ptr [ESI + 0x24],ECX */
    c->eip = 0x5f59c7u; recomp_jump(c, 0x5f59cau); return;
}

void fn_005f59ca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[1]));  /* 005f59ca MOV dword ptr [ESI + 0x34],ECX */
    c->eip = 0x5f59cau; recomp_jump(c, 0x5f59cdu); return;
}

void fn_005f59cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[1]));  /* 005f59cd MOV dword ptr [ESI + 0x28],ECX */
    c->eip = 0x5f59cdu; recomp_jump(c, 0x5f59d0u); return;
}

void fn_005f59d0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[1]));  /* 005f59d0 MOV dword ptr [ESI + 0x38],ECX */
    c->eip = 0x5f59d0u; recomp_jump(c, 0x5f59d3u); return;
}

void fn_005f59d3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x2cu);  /* 005f59d3 LEA EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x5f59d3u; recomp_jump(c, 0x5f59d6u); return;
}

void fn_005f59d6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 005f59d6 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x5f59d6u; recomp_jump(c, 0x5f59d9u); return;
}

void fn_005f59d9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 005f59d9 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x5f59d9u; recomp_jump(c, 0x5f59dcu); return;
}

void fn_005f59dc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 005f59dc MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x5f59dcu; recomp_jump(c, 0x5f59dfu); return;
}

void fn_005f59df(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 005f59df MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x5f59dfu; recomp_jump(c, 0x5f59e2u); return;
}

void fn_005f59e2(X86 *RECOMP_CTX c) {
    {   /* 005f59e2 ADD EAX,0x10 */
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
    c->eip = 0x5f59e2u; recomp_jump(c, 0x5f59e5u); return;
}

void fn_005f59e5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 005f59e5 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x5f59e5u; recomp_jump(c, 0x5f59e8u); return;
}

void fn_005f59e8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 005f59e8 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x5f59e8u; recomp_jump(c, 0x5f59ebu); return;
}

void fn_005f59eb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 005f59eb MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x5f59ebu; recomp_jump(c, 0x5f59eeu); return;
}

void fn_005f59ee(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 005f59ee MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x5f59eeu; recomp_jump(c, 0x5f59f1u); return;
}

void fn_005f59f1(X86 *RECOMP_CTX c) {
    {   /* 005f59f1 ADD EAX,0x10 */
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
    c->eip = 0x5f59f1u; recomp_jump(c, 0x5f59f4u); return;
}

void fn_005f59f4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 005f59f4 MOV EAX,0x3f800000 */
    c->eip = 0x5f59f4u; recomp_jump(c, 0x5f59f9u); return;
}

void fn_005f59f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 005f59f9 MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x5f59f9u; recomp_jump(c, 0x5f59fcu); return;
}

void fn_005f59fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 005f59fc MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x5f59fcu; recomp_jump(c, 0x5f59ffu); return;
}

void fn_005f59ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 005f59ff MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x5f59ffu; recomp_jump(c, 0x5f5a02u); return;
}

void fn_005f5a02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 005f5a02 MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x5f5a02u; recomp_jump(c, 0x5f5a05u); return;
}

void fn_005f5a05(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[1]));  /* 005f5a05 MOV dword ptr [ESI + 0x5c],ECX */
    c->eip = 0x5f5a05u; recomp_jump(c, 0x5f5a08u); return;
}

void fn_005f5a08(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[1]));  /* 005f5a08 MOV dword ptr [ESI + 0x60],ECX */
    c->eip = 0x5f5a08u; recomp_jump(c, 0x5f5a0bu); return;
}

void fn_005f5a0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[1]));  /* 005f5a0b MOV dword ptr [ESI + 0x64],ECX */
    c->eip = 0x5f5a0bu; recomp_jump(c, 0x5f5a0eu); return;
}

void fn_005f5a0e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005f5a0e MOV EAX,ESI */
    c->eip = 0x5f5a0eu; recomp_jump(c, 0x5f5a10u); return;
}

void fn_005f5a10(X86 *RECOMP_CTX c) {
    {   /* 005f5a10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5f5a10u; recomp_jump(c, 0x5f5a11u); return;
}

void fn_005f5a11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005f5a11 RET */
}

void fn_005fbe50(X86 *RECOMP_CTX c) {
    {   /* 005fbe50 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5fbe50u; recomp_jump(c, 0x5fbe51u); return;
}

void fn_005fbe51(X86 *RECOMP_CTX c) {
    {   /* 005fbe51 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5fbe51u; recomp_jump(c, 0x5fbe52u); return;
}

void fn_005fbe52(X86 *RECOMP_CTX c) {
    {   /* 005fbe52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5fbe52u; recomp_jump(c, 0x5fbe53u); return;
}

void fn_005fbe53(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005fbe53 MOV ESI,ECX */
    c->eip = 0x5fbe53u; recomp_jump(c, 0x5fbe55u); return;
}

void fn_005fbe55(X86 *RECOMP_CTX c) {
    {   /* 005fbe55 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fbe5au);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5fbe55u; recomp_jump(c, 0x5fbe5au); return;
}

void fn_005fbe5a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8f1a58u));  /* 005fbe5a MOV dword ptr [ESI + 0x22c],0x8f1a58 */
    c->eip = 0x5fbe5au; recomp_jump(c, 0x5fbe64u); return;
}

void fn_005fbe64(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f25e0u));  /* 005fbe64 MOV dword ptr [ESI],0x8f25e0 */
    c->eip = 0x5fbe64u; recomp_jump(c, 0x5fbe6au); return;
}

void fn_005fbe6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f25ccu));  /* 005fbe6a MOV dword ptr [ESI + 0x8],0x8f25cc */
    c->eip = 0x5fbe6au; recomp_jump(c, 0x5fbe71u); return;
}

void fn_005fbe71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f2958u));  /* 005fbe71 MOV dword ptr [ESI + 0x60],0x8f2958 */
    c->eip = 0x5fbe71u; recomp_jump(c, 0x5fbe78u); return;
}

void fn_005fbe78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f292cu));  /* 005fbe78 MOV dword ptr [ESI + 0x210],0x8f292c */
    c->eip = 0x5fbe78u; recomp_jump(c, 0x5fbe82u); return;
}

void fn_005fbe82(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8f2818u));  /* 005fbe82 MOV dword ptr [ESI + 0x22c],0x8f2818 */
    c->eip = 0x5fbe82u; recomp_jump(c, 0x5fbe8cu); return;
}

void fn_005fbe8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x234u);  /* 005fbe8c LEA ECX,dword ptr [ESI + 0x234] */
    c->eip = 0x5fbe8cu; recomp_jump(c, 0x5fbe92u); return;
}

void fn_005fbe92(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x1u));  /* 005fbe92 MOV dword ptr [ESI + 0x230],0x1 */
    c->eip = 0x5fbe92u; recomp_jump(c, 0x5fbe9cu); return;
}

void fn_005fbe9c(X86 *RECOMP_CTX c) {
    {   /* 005fbe9c CALL 0x5f59b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fbea1u);
        recomp_call(c, 0x5f59b0u);
    }
    c->eip = 0x5fbe9cu; recomp_jump(c, 0x5fbea1u); return;
}

void fn_005fbea1(X86 *RECOMP_CTX c) {
    {   /* 005fbea1 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5fbea1u; recomp_jump(c, 0x5fbea3u); return;
}

void fn_005fbea3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x29cu), (uint32_t)(c->r[3]));  /* 005fbea3 MOV dword ptr [ESI + 0x29c],EBX */
    c->eip = 0x5fbea3u; recomp_jump(c, 0x5fbea9u); return;
}

void fn_005fbea9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a0u), (uint32_t)(c->r[3]));  /* 005fbea9 MOV dword ptr [ESI + 0x2a0],EBX */
    c->eip = 0x5fbea9u; recomp_jump(c, 0x5fbeafu); return;
}

void fn_005fbeaf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a4u), (uint32_t)(c->r[3]));  /* 005fbeaf MOV dword ptr [ESI + 0x2a4],EBX */
    c->eip = 0x5fbeafu; recomp_jump(c, 0x5fbeb5u); return;
}

void fn_005fbeb5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(c->r[3]));  /* 005fbeb5 MOV dword ptr [ESI + 0x2a8],EBX */
    c->eip = 0x5fbeb5u; recomp_jump(c, 0x5fbebbu); return;
}

void fn_005fbebb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(c->r[3]));  /* 005fbebb MOV dword ptr [ESI + 0x2ac],EBX */
    c->eip = 0x5fbebbu; recomp_jump(c, 0x5fbec1u); return;
}

void fn_005fbec1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b0u), (uint32_t)(c->r[3]));  /* 005fbec1 MOV dword ptr [ESI + 0x2b0],EBX */
    c->eip = 0x5fbec1u; recomp_jump(c, 0x5fbec7u); return;
}

void fn_005fbec7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[3]));  /* 005fbec7 MOV dword ptr [ESI + 0x2b4],EBX */
    c->eip = 0x5fbec7u; recomp_jump(c, 0x5fbecdu); return;
}

void fn_005fbecd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b8u), (uint32_t)(c->r[3]));  /* 005fbecd MOV dword ptr [ESI + 0x2b8],EBX */
    c->eip = 0x5fbecdu; recomp_jump(c, 0x5fbed3u); return;
}

void fn_005fbed3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2bcu), (uint32_t)(c->r[3]));  /* 005fbed3 MOV dword ptr [ESI + 0x2bc],EBX */
    c->eip = 0x5fbed3u; recomp_jump(c, 0x5fbed9u); return;
}

void fn_005fbed9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c0u), (uint32_t)(c->r[3]));  /* 005fbed9 MOV dword ptr [ESI + 0x2c0],EBX */
    c->eip = 0x5fbed9u; recomp_jump(c, 0x5fbedfu); return;
}

void fn_005fbedf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(c->r[3]));  /* 005fbedf MOV dword ptr [ESI + 0x2c4],EBX */
    c->eip = 0x5fbedfu; recomp_jump(c, 0x5fbee5u); return;
}

void fn_005fbee5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[3]));  /* 005fbee5 MOV dword ptr [ESI + 0x2c8],EBX */
    c->eip = 0x5fbee5u; recomp_jump(c, 0x5fbeebu); return;
}

void fn_005fbeeb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d0u), (uint32_t)(0x497423f0u));  /* 005fbeeb MOV dword ptr [ESI + 0x2d0],0x497423f0 */
    c->eip = 0x5fbeebu; recomp_jump(c, 0x5fbef5u); return;
}

void fn_005fbef5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d4u), (uint8_t)((uint8_t)c->r[3]));  /* 005fbef5 MOV byte ptr [ESI + 0x2d4],BL */
    c->eip = 0x5fbef5u; recomp_jump(c, 0x5fbefbu); return;
}

void fn_005fbefb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d5u), (uint8_t)((uint8_t)c->r[3]));  /* 005fbefb MOV byte ptr [ESI + 0x2d5],BL */
    c->eip = 0x5fbefbu; recomp_jump(c, 0x5fbf01u); return;
}

void fn_005fbf01(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d6u), (uint8_t)((uint8_t)c->r[3]));  /* 005fbf01 MOV byte ptr [ESI + 0x2d6],BL */
    c->eip = 0x5fbf01u; recomp_jump(c, 0x5fbf07u); return;
}

void fn_005fbf07(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d7u), (uint8_t)((uint8_t)c->r[3]));  /* 005fbf07 MOV byte ptr [ESI + 0x2d7],BL */
    c->eip = 0x5fbf07u; recomp_jump(c, 0x5fbf0du); return;
}

void fn_005fbf0d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 005fbf0d MOV EAX,0x3f800000 */
    c->eip = 0x5fbf0du; recomp_jump(c, 0x5fbf12u); return;
}

void fn_005fbf12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[0]));  /* 005fbf12 MOV dword ptr [ESI + 0x2cc],EAX */
    c->eip = 0x5fbf12u; recomp_jump(c, 0x5fbf18u); return;
}

void fn_005fbf18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[3]));  /* 005fbf18 MOV dword ptr [ESI + 0x2d8],EBX */
    c->eip = 0x5fbf18u; recomp_jump(c, 0x5fbf1eu); return;
}

void fn_005fbf1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(c->r[3]));  /* 005fbf1e MOV dword ptr [ESI + 0x2dc],EBX */
    c->eip = 0x5fbf1eu; recomp_jump(c, 0x5fbf24u); return;
}

void fn_005fbf24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e0u), (uint32_t)(c->r[3]));  /* 005fbf24 MOV dword ptr [ESI + 0x2e0],EBX */
    c->eip = 0x5fbf24u; recomp_jump(c, 0x5fbf2au); return;
}

void fn_005fbf2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e4u), (uint32_t)(c->r[0]));  /* 005fbf2a MOV dword ptr [ESI + 0x2e4],EAX */
    c->eip = 0x5fbf2au; recomp_jump(c, 0x5fbf30u); return;
}

void fn_005fbf30(X86 *RECOMP_CTX c) {
    c->r[0] = 0x40u;  /* 005fbf30 MOV EAX,0x40 */
    c->eip = 0x5fbf30u; recomp_jump(c, 0x5fbf35u); return;
}

void fn_005fbf35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e8u), (uint32_t)(c->r[0]));  /* 005fbf35 MOV dword ptr [ESI + 0x2e8],EAX */
    c->eip = 0x5fbf35u; recomp_jump(c, 0x5fbf3bu); return;
}

void fn_005fbf3b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ecu), (uint32_t)(c->r[0]));  /* 005fbf3b MOV dword ptr [ESI + 0x2ec],EAX */
    c->eip = 0x5fbf3bu; recomp_jump(c, 0x5fbf41u); return;
}

void fn_005fbf41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f0u), (uint32_t)(c->r[0]));  /* 005fbf41 MOV dword ptr [ESI + 0x2f0],EAX */
    c->eip = 0x5fbf41u; recomp_jump(c, 0x5fbf47u); return;
}

void fn_005fbf47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f4u), (uint32_t)(c->r[0]));  /* 005fbf47 MOV dword ptr [ESI + 0x2f4],EAX */
    c->eip = 0x5fbf47u; recomp_jump(c, 0x5fbf4du); return;
}

void fn_005fbf4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2f8u), (uint32_t)(c->r[3]));  /* 005fbf4d MOV dword ptr [ESI + 0x2f8],EBX */
    c->eip = 0x5fbf4du; recomp_jump(c, 0x5fbf53u); return;
}

void fn_005fbf53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2fcu), (uint32_t)(c->r[3]));  /* 005fbf53 MOV dword ptr [ESI + 0x2fc],EBX */
    c->eip = 0x5fbf53u; recomp_jump(c, 0x5fbf59u); return;
}

void fn_005fbf59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x300u), (uint32_t)(c->r[3]));  /* 005fbf59 MOV dword ptr [ESI + 0x300],EBX */
    c->eip = 0x5fbf59u; recomp_jump(c, 0x5fbf5fu); return;
}

void fn_005fbf5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x304u), (uint32_t)(c->r[3]));  /* 005fbf5f MOV dword ptr [ESI + 0x304],EBX */
    c->eip = 0x5fbf5fu; recomp_jump(c, 0x5fbf65u); return;
}

void fn_005fbf65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x308u), (uint32_t)(c->r[3]));  /* 005fbf65 MOV dword ptr [ESI + 0x308],EBX */
    c->eip = 0x5fbf65u; recomp_jump(c, 0x5fbf6bu); return;
}

void fn_005fbf6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30cu), (uint32_t)(c->r[3]));  /* 005fbf6b MOV dword ptr [ESI + 0x30c],EBX */
    c->eip = 0x5fbf6bu; recomp_jump(c, 0x5fbf71u); return;
}

void fn_005fbf71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x310u), (uint32_t)(c->r[3]));  /* 005fbf71 MOV dword ptr [ESI + 0x310],EBX */
    c->eip = 0x5fbf71u; recomp_jump(c, 0x5fbf77u); return;
}

void fn_005fbf77(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x314u), (uint32_t)(c->r[3]));  /* 005fbf77 MOV dword ptr [ESI + 0x314],EBX */
    c->eip = 0x5fbf77u; recomp_jump(c, 0x5fbf7du); return;
}

void fn_005fbf7d(X86 *RECOMP_CTX c) {
    {   /* 005fbf7d OR EDI,0xffffffff */
        uint32_t r_ = (c->r[7] | 0xffffffffu) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5fbf7du; recomp_jump(c, 0x5fbf80u); return;
}

void fn_005fbf80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x330u);  /* 005fbf80 LEA ECX,dword ptr [ESI + 0x330] */
    c->eip = 0x5fbf80u; recomp_jump(c, 0x5fbf86u); return;
}

void fn_005fbf86(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x318u), (uint32_t)(0x41200000u));  /* 005fbf86 MOV dword ptr [ESI + 0x318],0x41200000 */
    c->eip = 0x5fbf86u; recomp_jump(c, 0x5fbf90u); return;
}

void fn_005fbf90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x31cu), (uint32_t)(0x41a00000u));  /* 005fbf90 MOV dword ptr [ESI + 0x31c],0x41a00000 */
    c->eip = 0x5fbf90u; recomp_jump(c, 0x5fbf9au); return;
}

void fn_005fbf9a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x320u), (uint32_t)(c->r[7]));  /* 005fbf9a MOV dword ptr [ESI + 0x320],EDI */
    c->eip = 0x5fbf9au; recomp_jump(c, 0x5fbfa0u); return;
}

void fn_005fbfa0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x324u), (uint32_t)(c->r[3]));  /* 005fbfa0 MOV dword ptr [ESI + 0x324],EBX */
    c->eip = 0x5fbfa0u; recomp_jump(c, 0x5fbfa6u); return;
}

void fn_005fbfa6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x328u), (uint32_t)(c->r[7]));  /* 005fbfa6 MOV dword ptr [ESI + 0x328],EDI */
    c->eip = 0x5fbfa6u; recomp_jump(c, 0x5fbfacu); return;
}

void fn_005fbfac(X86 *RECOMP_CTX c) {
    {   /* 005fbfac CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5fbfb2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5fbfacu; recomp_jump(c, 0x5fbfb2u); return;
}

void fn_005fbfb2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x350u), (uint32_t)(c->r[3]));  /* 005fbfb2 MOV dword ptr [ESI + 0x350],EBX */
    c->eip = 0x5fbfb2u; recomp_jump(c, 0x5fbfb8u); return;
}

void fn_005fbfb8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x354u), (uint32_t)(0x4u));  /* 005fbfb8 MOV dword ptr [ESI + 0x354],0x4 */
    c->eip = 0x5fbfb8u; recomp_jump(c, 0x5fbfc2u); return;
}

void fn_005fbfc2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x358u), (uint32_t)(0x1au));  /* 005fbfc2 MOV dword ptr [ESI + 0x358],0x1a */
    c->eip = 0x5fbfc2u; recomp_jump(c, 0x5fbfccu); return;
}

void fn_005fbfcc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x35cu), (uint32_t)(0x16u));  /* 005fbfcc MOV dword ptr [ESI + 0x35c],0x16 */
    c->eip = 0x5fbfccu; recomp_jump(c, 0x5fbfd6u); return;
}

void fn_005fbfd6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x360u), (uint8_t)((uint8_t)c->r[3]));  /* 005fbfd6 MOV byte ptr [ESI + 0x360],BL */
    c->eip = 0x5fbfd6u; recomp_jump(c, 0x5fbfdcu); return;
}

void fn_005fbfdc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x368u), (uint32_t)(c->r[3]));  /* 005fbfdc MOV dword ptr [ESI + 0x368],EBX */
    c->eip = 0x5fbfdcu; recomp_jump(c, 0x5fbfe2u); return;
}

void fn_005fbfe2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x36cu), (uint32_t)(c->r[3]));  /* 005fbfe2 MOV dword ptr [ESI + 0x36c],EBX */
    c->eip = 0x5fbfe2u; recomp_jump(c, 0x5fbfe8u); return;
}

void fn_005fbfe8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x370u), (uint32_t)(c->r[3]));  /* 005fbfe8 MOV dword ptr [ESI + 0x370],EBX */
    c->eip = 0x5fbfe8u; recomp_jump(c, 0x5fbfeeu); return;
}

void fn_005fbfee(X86 *RECOMP_CTX c) {
    c->r[0] = 0x42c80000u;  /* 005fbfee MOV EAX,0x42c80000 */
    c->eip = 0x5fbfeeu; recomp_jump(c, 0x5fbff3u); return;
}

void fn_005fbff3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x374u), (uint32_t)(c->r[0]));  /* 005fbff3 MOV dword ptr [ESI + 0x374],EAX */
    c->eip = 0x5fbff3u; recomp_jump(c, 0x5fbff9u); return;
}

void fn_005fbff9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x378u), (uint32_t)(c->r[0]));  /* 005fbff9 MOV dword ptr [ESI + 0x378],EAX */
    c->eip = 0x5fbff9u; recomp_jump(c, 0x5fbfffu); return;
}

void fn_005fbfff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x37cu), (uint32_t)(c->r[0]));  /* 005fbfff MOV dword ptr [ESI + 0x37c],EAX */
    c->eip = 0x5fbfffu; recomp_jump(c, 0x5fc005u); return;
}

void fn_005fc005(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x380u), (uint32_t)(c->r[3]));  /* 005fc005 MOV dword ptr [ESI + 0x380],EBX */
    c->eip = 0x5fc005u; recomp_jump(c, 0x5fc00bu); return;
}

void fn_005fc00b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x384u), (uint32_t)(c->r[3]));  /* 005fc00b MOV dword ptr [ESI + 0x384],EBX */
    c->eip = 0x5fc00bu; recomp_jump(c, 0x5fc011u); return;
}

void fn_005fc011(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x388u), (uint32_t)(c->r[3]));  /* 005fc011 MOV dword ptr [ESI + 0x388],EBX */
    c->eip = 0x5fc011u; recomp_jump(c, 0x5fc017u); return;
}

void fn_005fc017(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38cu), (uint32_t)(0x3f800000u));  /* 005fc017 MOV dword ptr [ESI + 0x38c],0x3f800000 */
    c->eip = 0x5fc017u; recomp_jump(c, 0x5fc021u); return;
}

void fn_005fc021(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x390u), (uint8_t)((uint8_t)c->r[3]));  /* 005fc021 MOV byte ptr [ESI + 0x390],BL */
    c->eip = 0x5fc021u; recomp_jump(c, 0x5fc027u); return;
}

void fn_005fc027(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x394u), (uint32_t)(c->r[7]));  /* 005fc027 MOV dword ptr [ESI + 0x394],EDI */
    c->eip = 0x5fc027u; recomp_jump(c, 0x5fc02du); return;
}

void fn_005fc02d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x398u), (uint32_t)(c->r[3]));  /* 005fc02d MOV dword ptr [ESI + 0x398],EBX */
    c->eip = 0x5fc02du; recomp_jump(c, 0x5fc033u); return;
}

void fn_005fc033(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x39cu), (uint8_t)((uint8_t)c->r[3]));  /* 005fc033 MOV byte ptr [ESI + 0x39c],BL */
    c->eip = 0x5fc033u; recomp_jump(c, 0x5fc039u); return;
}

void fn_005fc039(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a0u), (uint32_t)(c->r[3]));  /* 005fc039 MOV dword ptr [ESI + 0x3a0],EBX */
    c->eip = 0x5fc039u; recomp_jump(c, 0x5fc03fu); return;
}

void fn_005fc03f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a4u), (uint32_t)(c->r[3]));  /* 005fc03f MOV dword ptr [ESI + 0x3a4],EBX */
    c->eip = 0x5fc03fu; recomp_jump(c, 0x5fc045u); return;
}

void fn_005fc045(X86 *RECOMP_CTX c) {
    {   /* 005fc045 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5fc045u; recomp_jump(c, 0x5fc04au); return;
}

void fn_005fc04a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3a8u);  /* 005fc04a LEA ECX,dword ptr [ESI + 0x3a8] */
    c->eip = 0x5fc04au; recomp_jump(c, 0x5fc050u); return;
}

void fn_005fc050(X86 *RECOMP_CTX c) {
    {   /* 005fc050 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x5fc056u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x5fc050u; recomp_jump(c, 0x5fc056u); return;
}

void fn_005fc056(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x3c4u);  /* 005fc056 LEA EDI,dword ptr [ESI + 0x3c4] */
    c->eip = 0x5fc056u; recomp_jump(c, 0x5fc05cu); return;
}

void fn_005fc05c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005fc05c MOV ECX,EDI */
    c->eip = 0x5fc05cu; recomp_jump(c, 0x5fc05eu); return;
}

void fn_005fc05e(X86 *RECOMP_CTX c) {
    {   /* 005fc05e CALL 0x4577e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fc063u);
        recomp_call(c, 0x4577e0u);
    }
    c->eip = 0x5fc05eu; recomp_jump(c, 0x5fc063u); return;
}

void fn_005fc063(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005fc063 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x5fc063u; recomp_jump(c, 0x5fc066u); return;
}

void fn_005fc066(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)(0x1u));  /* 005fc066 MOV byte ptr [EAX + 0x11],0x1 */
    c->eip = 0x5fc066u; recomp_jump(c, 0x5fc06au); return;
}

void fn_005fc06a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005fc06a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5fc06au; recomp_jump(c, 0x5fc06du); return;
}

void fn_005fc06d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 005fc06d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x5fc06du; recomp_jump(c, 0x5fc070u); return;
}

void fn_005fc070(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005fc070 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5fc070u; recomp_jump(c, 0x5fc073u); return;
}

void fn_005fc073(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005fc073 MOV dword ptr [EAX],EAX */
    c->eip = 0x5fc073u; recomp_jump(c, 0x5fc075u); return;
}

void fn_005fc075(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005fc075 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5fc075u; recomp_jump(c, 0x5fc078u); return;
}

void fn_005fc078(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 005fc078 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x5fc078u; recomp_jump(c, 0x5fc07bu); return;
}

void fn_005fc07b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 005fc07b MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x5fc07bu; recomp_jump(c, 0x5fc07eu); return;
}

void fn_005fc07e(X86 *RECOMP_CTX c) {
    {   /* 005fc07e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5fc07eu; recomp_jump(c, 0x5fc07fu); return;
}

void fn_005fc07f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d4u), (uint32_t)(c->r[3]));  /* 005fc07f MOV dword ptr [ESI + 0x3d4],EBX */
    c->eip = 0x5fc07fu; recomp_jump(c, 0x5fc085u); return;
}

void fn_005fc085(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d8u), (uint32_t)(c->r[3]));  /* 005fc085 MOV dword ptr [ESI + 0x3d8],EBX */
    c->eip = 0x5fc085u; recomp_jump(c, 0x5fc08bu); return;
}

void fn_005fc08b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3dcu), (uint32_t)(c->r[3]));  /* 005fc08b MOV dword ptr [ESI + 0x3dc],EBX */
    c->eip = 0x5fc08bu; recomp_jump(c, 0x5fc091u); return;
}

void fn_005fc091(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3e4u), (uint8_t)((uint8_t)c->r[3]));  /* 005fc091 MOV byte ptr [ESI + 0x3e4],BL */
    c->eip = 0x5fc091u; recomp_jump(c, 0x5fc097u); return;
}

void fn_005fc097(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3e6u), (uint8_t)((uint8_t)c->r[3]));  /* 005fc097 MOV byte ptr [ESI + 0x3e6],BL */
    c->eip = 0x5fc097u; recomp_jump(c, 0x5fc09du); return;
}

void fn_005fc09d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3ecu), (uint32_t)(c->r[3]));  /* 005fc09d MOV dword ptr [ESI + 0x3ec],EBX */
    c->eip = 0x5fc09du; recomp_jump(c, 0x5fc0a3u); return;
}

void fn_005fc0a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3f0u), (uint32_t)(c->r[3]));  /* 005fc0a3 MOV dword ptr [ESI + 0x3f0],EBX */
    c->eip = 0x5fc0a3u; recomp_jump(c, 0x5fc0a9u); return;
}

void fn_005fc0a9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3fcu), (uint8_t)((uint8_t)c->r[3]));  /* 005fc0a9 MOV byte ptr [ESI + 0x3fc],BL */
    c->eip = 0x5fc0a9u; recomp_jump(c, 0x5fc0afu); return;
}

void fn_005fc0af(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3fdu), (uint8_t)((uint8_t)c->r[3]));  /* 005fc0af MOV byte ptr [ESI + 0x3fd],BL */
    c->eip = 0x5fc0afu; recomp_jump(c, 0x5fc0b5u); return;
}

void fn_005fc0b5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3feu), (uint8_t)((uint8_t)c->r[3]));  /* 005fc0b5 MOV byte ptr [ESI + 0x3fe],BL */
    c->eip = 0x5fc0b5u; recomp_jump(c, 0x5fc0bbu); return;
}

void fn_005fc0bb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3ffu), (uint8_t)((uint8_t)c->r[3]));  /* 005fc0bb MOV byte ptr [ESI + 0x3ff],BL */
    c->eip = 0x5fc0bbu; recomp_jump(c, 0x5fc0c1u); return;
}

void fn_005fc0c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x400u), (uint32_t)(c->r[3]));  /* 005fc0c1 MOV dword ptr [ESI + 0x400],EBX */
    c->eip = 0x5fc0c1u; recomp_jump(c, 0x5fc0c7u); return;
}

void fn_005fc0c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x290u), (uint32_t)(c->r[3]));  /* 005fc0c7 MOV dword ptr [ESI + 0x290],EBX */
    c->eip = 0x5fc0c7u; recomp_jump(c, 0x5fc0cdu); return;
}

void fn_005fc0cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d0u), (uint32_t)(0x3f800000u));  /* 005fc0cd MOV dword ptr [ESI + 0x3d0],0x3f800000 */
    c->eip = 0x5fc0cdu; recomp_jump(c, 0x5fc0d7u); return;
}

void fn_005fc0d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e0u), (uint32_t)(0x40200000u));  /* 005fc0d7 MOV dword ptr [ESI + 0x3e0],0x40200000 */
    c->eip = 0x5fc0d7u; recomp_jump(c, 0x5fc0e1u); return;
}

void fn_005fc0e1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3e5u), (uint8_t)(0x1u));  /* 005fc0e1 MOV byte ptr [ESI + 0x3e5],0x1 */
    c->eip = 0x5fc0e1u; recomp_jump(c, 0x5fc0e8u); return;
}

void fn_005fc0e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e8u), (uint32_t)(0x40u));  /* 005fc0e8 MOV dword ptr [ESI + 0x3e8],0x40 */
    c->eip = 0x5fc0e8u; recomp_jump(c, 0x5fc0f2u); return;
}

void fn_005fc0f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3f4u), (uint32_t)(0x3f000000u));  /* 005fc0f2 MOV dword ptr [ESI + 0x3f4],0x3f000000 */
    c->eip = 0x5fc0f2u; recomp_jump(c, 0x5fc0fcu); return;
}

void fn_005fc0fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3f8u), (uint32_t)(0xffffffffu));  /* 005fc0fc MOV dword ptr [ESI + 0x3f8],0xffffffff */
    c->eip = 0x5fc0fcu; recomp_jump(c, 0x5fc106u); return;
}

void fn_005fc106(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005fc106 MOV EAX,ESI */
    c->eip = 0x5fc106u; recomp_jump(c, 0x5fc108u); return;
}

void fn_005fc108(X86 *RECOMP_CTX c) {
    {   /* 005fc108 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5fc108u; recomp_jump(c, 0x5fc109u); return;
}

void fn_005fc109(X86 *RECOMP_CTX c) {
    {   /* 005fc109 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x5fc109u; recomp_jump(c, 0x5fc10au); return;
}

void fn_005fc10a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fc10a RET */
}

void fn_005fd270(X86 *RECOMP_CTX c) {
    {   /* 005fd270 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5fd270u; recomp_jump(c, 0x5fd271u); return;
}

void fn_005fd271(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005fd271 MOV ESI,ECX */
    c->eip = 0x5fd271u; recomp_jump(c, 0x5fd273u); return;
}

void fn_005fd273(X86 *RECOMP_CTX c) {
    {   /* 005fd273 CALL 0x5fbe50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fd278u);
        recomp_call(c, 0x5fbe50u);
    }
    c->eip = 0x5fd273u; recomp_jump(c, 0x5fd278u); return;
}

void fn_005fd278(X86 *RECOMP_CTX c) {
    {   /* 005fd278 OR dword ptr [ESI + 0xf0],0x8 */
        uint32_t ad_ = (c->r[6] + 0xf0u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5fd278u; recomp_jump(c, 0x5fd27fu); return;
}

void fn_005fd27f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f29a8u));  /* 005fd27f MOV dword ptr [ESI],0x8f29a8 */
    c->eip = 0x5fd27fu; recomp_jump(c, 0x5fd285u); return;
}

void fn_005fd285(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f2990u));  /* 005fd285 MOV dword ptr [ESI + 0x8],0x8f2990 */
    c->eip = 0x5fd285u; recomp_jump(c, 0x5fd28cu); return;
}

void fn_005fd28c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f2958u));  /* 005fd28c MOV dword ptr [ESI + 0x60],0x8f2958 */
    c->eip = 0x5fd28cu; recomp_jump(c, 0x5fd293u); return;
}

void fn_005fd293(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f292cu));  /* 005fd293 MOV dword ptr [ESI + 0x210],0x8f292c */
    c->eip = 0x5fd293u; recomp_jump(c, 0x5fd29du); return;
}

void fn_005fd29d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8f2818u));  /* 005fd29d MOV dword ptr [ESI + 0x22c],0x8f2818 */
    c->eip = 0x5fd29du; recomp_jump(c, 0x5fd2a7u); return;
}

void fn_005fd2a7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005fd2a7 MOV EAX,ESI */
    c->eip = 0x5fd2a7u; recomp_jump(c, 0x5fd2a9u); return;
}

void fn_005fd2a9(X86 *RECOMP_CTX c) {
    {   /* 005fd2a9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5fd2a9u; recomp_jump(c, 0x5fd2aau); return;
}

void fn_005fd2aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fd2aa RET */
}

void fn_005fde00(X86 *RECOMP_CTX c) {
    {   /* 005fde00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5fde00u; recomp_jump(c, 0x5fde01u); return;
}

void fn_005fde01(X86 *RECOMP_CTX c) {
    {   /* 005fde01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5fde01u; recomp_jump(c, 0x5fde02u); return;
}

void fn_005fde02(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005fde02 MOV ESI,ECX */
    c->eip = 0x5fde02u; recomp_jump(c, 0x5fde04u); return;
}

void fn_005fde04(X86 *RECOMP_CTX c) {
    {   /* 005fde04 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fde09u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5fde04u; recomp_jump(c, 0x5fde09u); return;
}

void fn_005fde09(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x234u);  /* 005fde09 LEA EDI,dword ptr [ESI + 0x234] */
    c->eip = 0x5fde09u; recomp_jump(c, 0x5fde0fu); return;
}

void fn_005fde0f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 005fde0f MOV ECX,EDI */
    c->eip = 0x5fde0fu; recomp_jump(c, 0x5fde11u); return;
}

void fn_005fde11(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f2fa8u));  /* 005fde11 MOV dword ptr [ESI],0x8f2fa8 */
    c->eip = 0x5fde11u; recomp_jump(c, 0x5fde17u); return;
}

void fn_005fde17(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fc804u));  /* 005fde17 MOV dword ptr [ESI + 0x8],0x8fc804 */
    c->eip = 0x5fde17u; recomp_jump(c, 0x5fde1eu); return;
}

void fn_005fde1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 005fde1e MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x5fde1eu; recomp_jump(c, 0x5fde25u); return;
}

void fn_005fde25(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 005fde25 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x5fde25u; recomp_jump(c, 0x5fde2fu); return;
}

void fn_005fde2f(X86 *RECOMP_CTX c) {
    {   /* 005fde2f CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x5fde34u);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x5fde2fu; recomp_jump(c, 0x5fde34u); return;
}

void fn_005fde34(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 005fde34 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x5fde34u; recomp_jump(c, 0x5fde37u); return;
}

void fn_005fde37(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 005fde37 MOV ECX,0x1 */
    c->eip = 0x5fde37u; recomp_jump(c, 0x5fde3cu); return;
}

void fn_005fde3c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)((uint8_t)c->r[1]));  /* 005fde3c MOV byte ptr [EAX + 0x2d],CL */
    c->eip = 0x5fde3cu; recomp_jump(c, 0x5fde3fu); return;
}

void fn_005fde3f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005fde3f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5fde3fu; recomp_jump(c, 0x5fde42u); return;
}

void fn_005fde42(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 005fde42 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x5fde42u; recomp_jump(c, 0x5fde45u); return;
}

void fn_005fde45(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005fde45 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5fde45u; recomp_jump(c, 0x5fde48u); return;
}

void fn_005fde48(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 005fde48 MOV dword ptr [EAX],EAX */
    c->eip = 0x5fde48u; recomp_jump(c, 0x5fde4au); return;
}

void fn_005fde4a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 005fde4a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x5fde4au; recomp_jump(c, 0x5fde4du); return;
}

void fn_005fde4d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 005fde4d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x5fde4du; recomp_jump(c, 0x5fde50u); return;
}

void fn_005fde50(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 005fde50 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x5fde50u; recomp_jump(c, 0x5fde57u); return;
}

void fn_005fde57(X86 *RECOMP_CTX c) {
    {   /* 005fde57 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x5fde57u; recomp_jump(c, 0x5fde58u); return;
}

void fn_005fde58(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(0xffffffffu));  /* 005fde58 MOV dword ptr [ESI + 0x240],0xffffffff */
    c->eip = 0x5fde58u; recomp_jump(c, 0x5fde62u); return;
}

void fn_005fde62(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[1]));  /* 005fde62 MOV dword ptr [ESI + 0x244],ECX */
    c->eip = 0x5fde62u; recomp_jump(c, 0x5fde68u); return;
}

void fn_005fde68(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005fde68 MOV EAX,ESI */
    c->eip = 0x5fde68u; recomp_jump(c, 0x5fde6au); return;
}

void fn_005fde6a(X86 *RECOMP_CTX c) {
    {   /* 005fde6a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5fde6au; recomp_jump(c, 0x5fde6bu); return;
}

void fn_005fde6b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005fde6b RET */
}

void fn_005ff180(X86 *RECOMP_CTX c) {
    {   /* 005ff180 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ff180u; recomp_jump(c, 0x5ff181u); return;
}

void fn_005ff181(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005ff181 MOV ESI,ECX */
    c->eip = 0x5ff181u; recomp_jump(c, 0x5ff183u); return;
}

void fn_005ff183(X86 *RECOMP_CTX c) {
    {   /* 005ff183 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff188u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5ff183u; recomp_jump(c, 0x5ff188u); return;
}

void fn_005ff188(X86 *RECOMP_CTX c) {
    {   /* 005ff188 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5ff188u; recomp_jump(c, 0x5ff18au); return;
}

void fn_005ff18a(X86 *RECOMP_CTX c) {
    c->r[1] = 0xbf800000u;  /* 005ff18a MOV ECX,0xbf800000 */
    c->eip = 0x5ff18au; recomp_jump(c, 0x5ff18fu); return;
}

void fn_005ff18f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[1]));  /* 005ff18f MOV dword ptr [ESI + 0x248],ECX */
    c->eip = 0x5ff18fu; recomp_jump(c, 0x5ff195u); return;
}

void fn_005ff195(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[1]));  /* 005ff195 MOV dword ptr [ESI + 0x24c],ECX */
    c->eip = 0x5ff195u; recomp_jump(c, 0x5ff19bu); return;
}

void fn_005ff19b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f3480u));  /* 005ff19b MOV dword ptr [ESI],0x8f3480 */
    c->eip = 0x5ff19bu; recomp_jump(c, 0x5ff1a1u); return;
}

void fn_005ff1a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f3468u));  /* 005ff1a1 MOV dword ptr [ESI + 0x8],0x8f3468 */
    c->eip = 0x5ff1a1u; recomp_jump(c, 0x5ff1a8u); return;
}

void fn_005ff1a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 005ff1a8 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x5ff1a8u; recomp_jump(c, 0x5ff1afu); return;
}

void fn_005ff1af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 005ff1af MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x5ff1afu; recomp_jump(c, 0x5ff1b9u); return;
}

void fn_005ff1b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x40000000u));  /* 005ff1b9 MOV dword ptr [ESI + 0x22c],0x40000000 */
    c->eip = 0x5ff1b9u; recomp_jump(c, 0x5ff1c3u); return;
}

void fn_005ff1c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 005ff1c3 MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x5ff1c3u; recomp_jump(c, 0x5ff1c9u); return;
}

void fn_005ff1c9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x234u), (uint8_t)((uint8_t)c->r[0]));  /* 005ff1c9 MOV byte ptr [ESI + 0x234],AL */
    c->eip = 0x5ff1c9u; recomp_jump(c, 0x5ff1cfu); return;
}

void fn_005ff1cf(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x235u), (uint8_t)(0x1u));  /* 005ff1cf MOV byte ptr [ESI + 0x235],0x1 */
    c->eip = 0x5ff1cfu; recomp_jump(c, 0x5ff1d6u); return;
}

void fn_005ff1d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 005ff1d6 MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x5ff1d6u; recomp_jump(c, 0x5ff1dcu); return;
}

void fn_005ff1dc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 005ff1dc MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x5ff1dcu; recomp_jump(c, 0x5ff1e2u); return;
}

void fn_005ff1e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[0]));  /* 005ff1e2 MOV dword ptr [ESI + 0x240],EAX */
    c->eip = 0x5ff1e2u; recomp_jump(c, 0x5ff1e8u); return;
}

void fn_005ff1e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[0]));  /* 005ff1e8 MOV dword ptr [ESI + 0x244],EAX */
    c->eip = 0x5ff1e8u; recomp_jump(c, 0x5ff1eeu); return;
}

void fn_005ff1ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 005ff1ee MOV dword ptr [ESI + 0x250],EAX */
    c->eip = 0x5ff1eeu; recomp_jump(c, 0x5ff1f4u); return;
}

void fn_005ff1f4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x254u), (uint8_t)((uint8_t)c->r[0]));  /* 005ff1f4 MOV byte ptr [ESI + 0x254],AL */
    c->eip = 0x5ff1f4u; recomp_jump(c, 0x5ff1fau); return;
}

void fn_005ff1fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(0xffffffffu));  /* 005ff1fa MOV dword ptr [ESI + 0x258],0xffffffff */
    c->eip = 0x5ff1fau; recomp_jump(c, 0x5ff204u); return;
}

void fn_005ff204(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x25cu), (uint8_t)((uint8_t)c->r[0]));  /* 005ff204 MOV byte ptr [ESI + 0x25c],AL */
    c->eip = 0x5ff204u; recomp_jump(c, 0x5ff20au); return;
}

void fn_005ff20a(X86 *RECOMP_CTX c) {
    {   /* 005ff20a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ff20au; recomp_jump(c, 0x5ff20bu); return;
}

void fn_005ff20b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[0]));  /* 005ff20b MOV dword ptr [ESI + 0x264],EAX */
    c->eip = 0x5ff20bu; recomp_jump(c, 0x5ff211u); return;
}

void fn_005ff211(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[0]));  /* 005ff211 MOV dword ptr [ESI + 0x268],EAX */
    c->eip = 0x5ff211u; recomp_jump(c, 0x5ff217u); return;
}

void fn_005ff217(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[0]));  /* 005ff217 MOV dword ptr [ESI + 0x26c],EAX */
    c->eip = 0x5ff217u; recomp_jump(c, 0x5ff21du); return;
}

void fn_005ff21d(X86 *RECOMP_CTX c) {
    {   /* 005ff21d PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ff21du; recomp_jump(c, 0x5ff21fu); return;
}

void fn_005ff21f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 005ff21f MOV ECX,ESI */
    c->eip = 0x5ff21fu; recomp_jump(c, 0x5ff221u); return;
}

void fn_005ff221(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x270u), (uint8_t)((uint8_t)c->r[0]));  /* 005ff221 MOV byte ptr [ESI + 0x270],AL */
    c->eip = 0x5ff221u; recomp_jump(c, 0x5ff227u); return;
}

void fn_005ff227(X86 *RECOMP_CTX c) {
    {   /* 005ff227 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff22cu);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x5ff227u; recomp_jump(c, 0x5ff22cu); return;
}

void fn_005ff22c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005ff22c MOV EAX,ESI */
    c->eip = 0x5ff22cu; recomp_jump(c, 0x5ff22eu); return;
}

void fn_005ff22e(X86 *RECOMP_CTX c) {
    {   /* 005ff22e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5ff22eu; recomp_jump(c, 0x5ff22fu); return;
}

void fn_005ff22f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ff22f RET */
}

void fn_005ff2e0(X86 *RECOMP_CTX c) {
    {   /* 005ff2e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ff2e0u; recomp_jump(c, 0x5ff2e1u); return;
}

void fn_005ff2e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005ff2e1 MOV ESI,ECX */
    c->eip = 0x5ff2e1u; recomp_jump(c, 0x5ff2e3u); return;
}

void fn_005ff2e3(X86 *RECOMP_CTX c) {
    {   /* 005ff2e3 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ff2e8u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5ff2e3u; recomp_jump(c, 0x5ff2e8u); return;
}

void fn_005ff2e8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f3718u));  /* 005ff2e8 MOV dword ptr [ESI],0x8f3718 */
    c->eip = 0x5ff2e8u; recomp_jump(c, 0x5ff2eeu); return;
}

void fn_005ff2ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fc804u));  /* 005ff2ee MOV dword ptr [ESI + 0x8],0x8fc804 */
    c->eip = 0x5ff2eeu; recomp_jump(c, 0x5ff2f5u); return;
}

void fn_005ff2f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 005ff2f5 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x5ff2f5u; recomp_jump(c, 0x5ff2fcu); return;
}

void fn_005ff2fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 005ff2fc MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x5ff2fcu; recomp_jump(c, 0x5ff306u); return;
}

void fn_005ff306(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x40a00000u));  /* 005ff306 MOV dword ptr [ESI + 0x22c],0x40a00000 */
    c->eip = 0x5ff306u; recomp_jump(c, 0x5ff310u); return;
}

void fn_005ff310(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005ff310 MOV EAX,ESI */
    c->eip = 0x5ff310u; recomp_jump(c, 0x5ff312u); return;
}

void fn_005ff312(X86 *RECOMP_CTX c) {
    {   /* 005ff312 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5ff312u; recomp_jump(c, 0x5ff313u); return;
}

void fn_005ff313(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ff313 RET */
}

void fn_005ffc50(X86 *RECOMP_CTX c) {
    {   /* 005ffc50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x5ffc50u; recomp_jump(c, 0x5ffc51u); return;
}

void fn_005ffc51(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 005ffc51 MOV ESI,ECX */
    c->eip = 0x5ffc51u; recomp_jump(c, 0x5ffc53u); return;
}

void fn_005ffc53(X86 *RECOMP_CTX c) {
    {   /* 005ffc53 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x5ffc58u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x5ffc53u; recomp_jump(c, 0x5ffc58u); return;
}

void fn_005ffc58(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f3a08u));  /* 005ffc58 MOV dword ptr [ESI],0x8f3a08 */
    c->eip = 0x5ffc58u; recomp_jump(c, 0x5ffc5eu); return;
}

void fn_005ffc5e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f39f0u));  /* 005ffc5e MOV dword ptr [ESI + 0x8],0x8f39f0 */
    c->eip = 0x5ffc5eu; recomp_jump(c, 0x5ffc65u); return;
}

void fn_005ffc65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 005ffc65 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x5ffc65u; recomp_jump(c, 0x5ffc6cu); return;
}

void fn_005ffc6c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 005ffc6c MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x5ffc6cu; recomp_jump(c, 0x5ffc76u); return;
}

void fn_005ffc76(X86 *RECOMP_CTX c) {
    {   /* 005ffc76 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x5ffc76u; recomp_jump(c, 0x5ffc78u); return;
}

void fn_005ffc78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 005ffc78 MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x5ffc78u; recomp_jump(c, 0x5ffc7eu); return;
}

void fn_005ffc7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 005ffc7e MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x5ffc7eu; recomp_jump(c, 0x5ffc84u); return;
}

void fn_005ffc84(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 005ffc84 MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x5ffc84u; recomp_jump(c, 0x5ffc8au); return;
}

void fn_005ffc8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[0]));  /* 005ffc8a MOV dword ptr [ESI + 0x240],EAX */
    c->eip = 0x5ffc8au; recomp_jump(c, 0x5ffc90u); return;
}

void fn_005ffc90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[0]));  /* 005ffc90 MOV dword ptr [ESI + 0x244],EAX */
    c->eip = 0x5ffc90u; recomp_jump(c, 0x5ffc96u); return;
}

void fn_005ffc96(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 005ffc96 MOV dword ptr [ESI + 0x248],EAX */
    c->eip = 0x5ffc96u; recomp_jump(c, 0x5ffc9cu); return;
}

void fn_005ffc9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[0]));  /* 005ffc9c MOV dword ptr [ESI + 0x24c],EAX */
    c->eip = 0x5ffc9cu; recomp_jump(c, 0x5ffca2u); return;
}

void fn_005ffca2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 005ffca2 MOV dword ptr [ESI + 0x250],EAX */
    c->eip = 0x5ffca2u; recomp_jump(c, 0x5ffca8u); return;
}

void fn_005ffca8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[0]));  /* 005ffca8 MOV dword ptr [ESI + 0x254],EAX */
    c->eip = 0x5ffca8u; recomp_jump(c, 0x5ffcaeu); return;
}

void fn_005ffcae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[0]));  /* 005ffcae MOV dword ptr [ESI + 0x258],EAX */
    c->eip = 0x5ffcaeu; recomp_jump(c, 0x5ffcb4u); return;
}

void fn_005ffcb4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[0]));  /* 005ffcb4 MOV dword ptr [ESI + 0x25c],EAX */
    c->eip = 0x5ffcb4u; recomp_jump(c, 0x5ffcbau); return;
}

void fn_005ffcba(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x260u), (uint8_t)(0x1u));  /* 005ffcba MOV byte ptr [ESI + 0x260],0x1 */
    c->eip = 0x5ffcbau; recomp_jump(c, 0x5ffcc1u); return;
}

void fn_005ffcc1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[0]));  /* 005ffcc1 MOV dword ptr [ESI + 0x264],EAX */
    c->eip = 0x5ffcc1u; recomp_jump(c, 0x5ffcc7u); return;
}

void fn_005ffcc7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[0]));  /* 005ffcc7 MOV dword ptr [ESI + 0x268],EAX */
    c->eip = 0x5ffcc7u; recomp_jump(c, 0x5ffccdu); return;
}

void fn_005ffccd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[0]));  /* 005ffccd MOV dword ptr [ESI + 0x26c],EAX */
    c->eip = 0x5ffccdu; recomp_jump(c, 0x5ffcd3u); return;
}

void fn_005ffcd3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x270u), (uint32_t)(c->r[0]));  /* 005ffcd3 MOV dword ptr [ESI + 0x270],EAX */
    c->eip = 0x5ffcd3u; recomp_jump(c, 0x5ffcd9u); return;
}

void fn_005ffcd9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[0]));  /* 005ffcd9 MOV dword ptr [ESI + 0x274],EAX */
    c->eip = 0x5ffcd9u; recomp_jump(c, 0x5ffcdfu); return;
}

void fn_005ffcdf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[0]));  /* 005ffcdf MOV dword ptr [ESI + 0x278],EAX */
    c->eip = 0x5ffcdfu; recomp_jump(c, 0x5ffce5u); return;
}

void fn_005ffce5(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 005ffce5 MOV EAX,ESI */
    c->eip = 0x5ffce5u; recomp_jump(c, 0x5ffce7u); return;
}

void fn_005ffce7(X86 *RECOMP_CTX c) {
    {   /* 005ffce7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x5ffce7u; recomp_jump(c, 0x5ffce8u); return;
}

void fn_005ffce8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 005ffce8 RET */
}

void fn_00600290(X86 *RECOMP_CTX c) {
    {   /* 00600290 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600290u; recomp_jump(c, 0x600291u); return;
}

void fn_00600291(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00600291 MOV ESI,ECX */
    c->eip = 0x600291u; recomp_jump(c, 0x600293u); return;
}

void fn_00600293(X86 *RECOMP_CTX c) {
    {   /* 00600293 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x600298u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x600293u; recomp_jump(c, 0x600298u); return;
}

void fn_00600298(X86 *RECOMP_CTX c) {
    {   /* 00600298 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600298u; recomp_jump(c, 0x60029au); return;
}

void fn_0060029a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f3cb8u));  /* 0060029a MOV dword ptr [ESI],0x8f3cb8 */
    c->eip = 0x60029au; recomp_jump(c, 0x6002a0u); return;
}

void fn_006002a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ec970u));  /* 006002a0 MOV dword ptr [ESI + 0x8],0x8ec970 */
    c->eip = 0x6002a0u; recomp_jump(c, 0x6002a7u); return;
}

void fn_006002a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ebf88u));  /* 006002a7 MOV dword ptr [ESI + 0x60],0x8ebf88 */
    c->eip = 0x6002a7u; recomp_jump(c, 0x6002aeu); return;
}

void fn_006002ae(X86 *RECOMP_CTX c) {
    {   /* 006002ae PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6002aeu; recomp_jump(c, 0x6002b0u); return;
}

void fn_006002b0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006002b0 MOV ECX,ESI */
    c->eip = 0x6002b0u; recomp_jump(c, 0x6002b2u); return;
}

void fn_006002b2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1u));  /* 006002b2 MOV dword ptr [ESI + 0x210],0x1 */
    c->eip = 0x6002b2u; recomp_jump(c, 0x6002bcu); return;
}

void fn_006002bc(X86 *RECOMP_CTX c) {
    {   /* 006002bc CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6002c1u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x6002bcu; recomp_jump(c, 0x6002c1u); return;
}

void fn_006002c1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006002c1 MOV EAX,ESI */
    c->eip = 0x6002c1u; recomp_jump(c, 0x6002c3u); return;
}

void fn_006002c3(X86 *RECOMP_CTX c) {
    {   /* 006002c3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6002c3u; recomp_jump(c, 0x6002c4u); return;
}

void fn_006002c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006002c4 RET */
}

void fn_006003b0(X86 *RECOMP_CTX c) {
    {   /* 006003b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003b0u; recomp_jump(c, 0x6003b1u); return;
}

void fn_006003b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006003b1 MOV ESI,ECX */
    c->eip = 0x6003b1u; recomp_jump(c, 0x6003b3u); return;
}

void fn_006003b3(X86 *RECOMP_CTX c) {
    {   /* 006003b3 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6003b8u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x6003b3u; recomp_jump(c, 0x6003b8u); return;
}

void fn_006003b8(X86 *RECOMP_CTX c) {
    {   /* 006003b8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003b8u; recomp_jump(c, 0x6003bau); return;
}

void fn_006003ba(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f3da8u));  /* 006003ba MOV dword ptr [ESI],0x8f3da8 */
    c->eip = 0x6003bau; recomp_jump(c, 0x6003c0u); return;
}

void fn_006003c0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ec970u));  /* 006003c0 MOV dword ptr [ESI + 0x8],0x8ec970 */
    c->eip = 0x6003c0u; recomp_jump(c, 0x6003c7u); return;
}

void fn_006003c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8ebf88u));  /* 006003c7 MOV dword ptr [ESI + 0x60],0x8ebf88 */
    c->eip = 0x6003c7u; recomp_jump(c, 0x6003ceu); return;
}

void fn_006003ce(X86 *RECOMP_CTX c) {
    {   /* 006003ce PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6003ceu; recomp_jump(c, 0x6003d0u); return;
}

void fn_006003d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006003d0 MOV ECX,ESI */
    c->eip = 0x6003d0u; recomp_jump(c, 0x6003d2u); return;
}

void fn_006003d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1u));  /* 006003d2 MOV dword ptr [ESI + 0x210],0x1 */
    c->eip = 0x6003d2u; recomp_jump(c, 0x6003dcu); return;
}

void fn_006003dc(X86 *RECOMP_CTX c) {
    {   /* 006003dc CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6003e1u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x6003dcu; recomp_jump(c, 0x6003e1u); return;
}

void fn_006003e1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006003e1 MOV EAX,ESI */
    c->eip = 0x6003e1u; recomp_jump(c, 0x6003e3u); return;
}

void fn_006003e3(X86 *RECOMP_CTX c) {
    {   /* 006003e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6003e3u; recomp_jump(c, 0x6003e4u); return;
}

void fn_006003e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006003e4 RET */
}

void fn_00600820(X86 *RECOMP_CTX c) {
    {   /* 00600820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600820u; recomp_jump(c, 0x600821u); return;
}

void fn_00600821(X86 *RECOMP_CTX c) {
    {   /* 00600821 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600821u; recomp_jump(c, 0x600822u); return;
}

void fn_00600822(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00600822 MOV ESI,ECX */
    c->eip = 0x600822u; recomp_jump(c, 0x600824u); return;
}

void fn_00600824(X86 *RECOMP_CTX c) {
    {   /* 00600824 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x600829u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x600824u; recomp_jump(c, 0x600829u); return;
}

void fn_00600829(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f4108u));  /* 00600829 MOV dword ptr [ESI],0x8f4108 */
    c->eip = 0x600829u; recomp_jump(c, 0x60082fu); return;
}

void fn_0060082f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f40f4u));  /* 0060082f MOV dword ptr [ESI + 0x8],0x8f40f4 */
    c->eip = 0x60082fu; recomp_jump(c, 0x600836u); return;
}

void fn_00600836(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 00600836 MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x600836u; recomp_jump(c, 0x60083du); return;
}

void fn_0060083d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 0060083d MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x60083du; recomp_jump(c, 0x600847u); return;
}

void fn_00600847(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x1u));  /* 00600847 MOV dword ptr [ESI + 0x22c],0x1 */
    c->eip = 0x600847u; recomp_jump(c, 0x600851u); return;
}

void fn_00600851(X86 *RECOMP_CTX c) {
    {   /* 00600851 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x600851u; recomp_jump(c, 0x600853u); return;
}

void fn_00600853(X86 *RECOMP_CTX c) {
    {   /* 00600853 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x600853u; recomp_jump(c, 0x600858u); return;
}

void fn_00600858(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x238u);  /* 00600858 LEA ECX,dword ptr [ESI + 0x238] */
    c->eip = 0x600858u; recomp_jump(c, 0x60085eu); return;
}

void fn_0060085e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[7]));  /* 0060085e MOV dword ptr [ESI + 0x230],EDI */
    c->eip = 0x60085eu; recomp_jump(c, 0x600864u); return;
}

void fn_00600864(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[7]));  /* 00600864 MOV dword ptr [ESI + 0x234],EDI */
    c->eip = 0x600864u; recomp_jump(c, 0x60086au); return;
}

void fn_0060086a(X86 *RECOMP_CTX c) {
    {   /* 0060086a CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x600870u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60086au; recomp_jump(c, 0x600870u); return;
}

void fn_00600870(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[7]));  /* 00600870 MOV dword ptr [ESI + 0x254],EDI */
    c->eip = 0x600870u; recomp_jump(c, 0x600876u); return;
}

void fn_00600876(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[7]));  /* 00600876 MOV dword ptr [ESI + 0x258],EDI */
    c->eip = 0x600876u; recomp_jump(c, 0x60087cu); return;
}

void fn_0060087c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[7]));  /* 0060087c MOV dword ptr [ESI + 0x25c],EDI */
    c->eip = 0x60087cu; recomp_jump(c, 0x600882u); return;
}

void fn_00600882(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[7]));  /* 00600882 MOV dword ptr [ESI + 0x260],EDI */
    c->eip = 0x600882u; recomp_jump(c, 0x600888u); return;
}

void fn_00600888(X86 *RECOMP_CTX c) {
    {   /* 00600888 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x600888u; recomp_jump(c, 0x600889u); return;
}

void fn_00600889(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00600889 MOV EAX,ESI */
    c->eip = 0x600889u; recomp_jump(c, 0x60088bu); return;
}

void fn_0060088b(X86 *RECOMP_CTX c) {
    {   /* 0060088b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60088bu; recomp_jump(c, 0x60088cu); return;
}

void fn_0060088c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060088c RET */
}

void fn_00601310(X86 *RECOMP_CTX c) {
    {   /* 00601310 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601310u; recomp_jump(c, 0x601311u); return;
}

void fn_00601311(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00601311 MOV ESI,ECX */
    c->eip = 0x601311u; recomp_jump(c, 0x601313u); return;
}

void fn_00601313(X86 *RECOMP_CTX c) {
    {   /* 00601313 CALL 0x600820 */
        c->r[4] -= 4; wr32(c->r[4], 0x601318u);
        recomp_call(c, 0x600820u);
    }
    c->eip = 0x601313u; recomp_jump(c, 0x601318u); return;
}

void fn_00601318(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f4508u));  /* 00601318 MOV dword ptr [ESI],0x8f4508 */
    c->eip = 0x601318u; recomp_jump(c, 0x60131eu); return;
}

void fn_0060131e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f44f0u));  /* 0060131e MOV dword ptr [ESI + 0x8],0x8f44f0 */
    c->eip = 0x60131eu; recomp_jump(c, 0x601325u); return;
}

void fn_00601325(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f44b8u));  /* 00601325 MOV dword ptr [ESI + 0x60],0x8f44b8 */
    c->eip = 0x601325u; recomp_jump(c, 0x60132cu); return;
}

void fn_0060132c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f448cu));  /* 0060132c MOV dword ptr [ESI + 0x210],0x8f448c */
    c->eip = 0x60132cu; recomp_jump(c, 0x601336u); return;
}

void fn_00601336(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(0x1u));  /* 00601336 MOV dword ptr [ESI + 0x264],0x1 */
    c->eip = 0x601336u; recomp_jump(c, 0x601340u); return;
}

void fn_00601340(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(0x0u));  /* 00601340 MOV dword ptr [ESI + 0x268],0x0 */
    c->eip = 0x601340u; recomp_jump(c, 0x60134au); return;
}

void fn_0060134a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060134a MOV EAX,ESI */
    c->eip = 0x60134au; recomp_jump(c, 0x60134cu); return;
}

void fn_0060134c(X86 *RECOMP_CTX c) {
    {   /* 0060134c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60134cu; recomp_jump(c, 0x60134du); return;
}

void fn_0060134d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060134d RET */
}

void fn_00601a90(X86 *RECOMP_CTX c) {
    {   /* 00601a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x601a90u; recomp_jump(c, 0x601a91u); return;
}

void fn_00601a91(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00601a91 MOV ESI,ECX */
    c->eip = 0x601a91u; recomp_jump(c, 0x601a93u); return;
}

void fn_00601a93(X86 *RECOMP_CTX c) {
    {   /* 00601a93 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x601a98u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x601a93u; recomp_jump(c, 0x601a98u); return;
}

void fn_00601a98(X86 *RECOMP_CTX c) {
    {   /* 00601a98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x601a98u; recomp_jump(c, 0x601a9au); return;
}

void fn_00601a9a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f4720u));  /* 00601a9a MOV dword ptr [ESI],0x8f4720 */
    c->eip = 0x601a9au; recomp_jump(c, 0x601aa0u); return;
}

void fn_00601aa0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f470cu));  /* 00601aa0 MOV dword ptr [ESI + 0x8],0x8f470c */
    c->eip = 0x601aa0u; recomp_jump(c, 0x601aa7u); return;
}

void fn_00601aa7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 00601aa7 MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x601aa7u; recomp_jump(c, 0x601aaeu); return;
}

void fn_00601aae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 00601aae MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x601aaeu; recomp_jump(c, 0x601ab8u); return;
}

void fn_00601ab8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x1u));  /* 00601ab8 MOV dword ptr [ESI + 0x22c],0x1 */
    c->eip = 0x601ab8u; recomp_jump(c, 0x601ac2u); return;
}

void fn_00601ac2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 00601ac2 MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x601ac2u; recomp_jump(c, 0x601ac8u); return;
}

void fn_00601ac8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 00601ac8 MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x601ac8u; recomp_jump(c, 0x601aceu); return;
}

void fn_00601ace(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 00601ace MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x601aceu; recomp_jump(c, 0x601ad4u); return;
}

void fn_00601ad4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[0]));  /* 00601ad4 MOV dword ptr [ESI + 0x240],EAX */
    c->eip = 0x601ad4u; recomp_jump(c, 0x601adau); return;
}

void fn_00601ada(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x248u), (uint8_t)((uint8_t)c->r[0]));  /* 00601ada MOV byte ptr [ESI + 0x248],AL */
    c->eip = 0x601adau; recomp_jump(c, 0x601ae0u); return;
}

void fn_00601ae0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(0xffffffffu));  /* 00601ae0 MOV dword ptr [ESI + 0x238],0xffffffff */
    c->eip = 0x601ae0u; recomp_jump(c, 0x601aeau); return;
}

void fn_00601aea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0x3f800000u));  /* 00601aea MOV dword ptr [ESI + 0x244],0x3f800000 */
    c->eip = 0x601aeau; recomp_jump(c, 0x601af4u); return;
}

void fn_00601af4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00601af4 MOV EAX,ESI */
    c->eip = 0x601af4u; recomp_jump(c, 0x601af6u); return;
}

void fn_00601af6(X86 *RECOMP_CTX c) {
    {   /* 00601af6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x601af6u; recomp_jump(c, 0x601af7u); return;
}

void fn_00601af7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00601af7 RET */
}

void fn_00603530(X86 *RECOMP_CTX c) {
    {   /* 00603530 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x603530u; recomp_jump(c, 0x603531u); return;
}

void fn_00603531(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00603531 MOV ESI,ECX */
    c->eip = 0x603531u; recomp_jump(c, 0x603533u); return;
}

void fn_00603533(X86 *RECOMP_CTX c) {
    {   /* 00603533 CALL 0x621310 */
        c->r[4] -= 4; wr32(c->r[4], 0x603538u);
        recomp_call(c, 0x621310u);
    }
    c->eip = 0x603533u; recomp_jump(c, 0x603538u); return;
}

void fn_00603538(X86 *RECOMP_CTX c) {
    {   /* 00603538 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x603538u; recomp_jump(c, 0x60353au); return;
}

void fn_0060353a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f4f78u));  /* 0060353a MOV dword ptr [ESI],0x8f4f78 */
    c->eip = 0x60353au; recomp_jump(c, 0x603540u); return;
}

void fn_00603540(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f4f64u));  /* 00603540 MOV dword ptr [ESI + 0x4],0x8f4f64 */
    c->eip = 0x603540u; recomp_jump(c, 0x603547u); return;
}

void fn_00603547(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0x1u));  /* 00603547 MOV dword ptr [ESI + 0x78],0x1 */
    c->eip = 0x603547u; recomp_jump(c, 0x60354eu); return;
}

void fn_0060354e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0060354e MOV dword ptr [ESI + 0x80],EAX */
    c->eip = 0x60354eu; recomp_jump(c, 0x603554u); return;
}

void fn_00603554(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 00603554 MOV dword ptr [ESI + 0x84],EAX */
    c->eip = 0x603554u; recomp_jump(c, 0x60355au); return;
}

void fn_0060355a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 0060355a MOV dword ptr [ESI + 0x88],EAX */
    c->eip = 0x60355au; recomp_jump(c, 0x603560u); return;
}

void fn_00603560(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8cu), (uint8_t)((uint8_t)c->r[0]));  /* 00603560 MOV byte ptr [ESI + 0x8c],AL */
    c->eip = 0x603560u; recomp_jump(c, 0x603566u); return;
}

void fn_00603566(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8du), (uint8_t)((uint8_t)c->r[0]));  /* 00603566 MOV byte ptr [ESI + 0x8d],AL */
    c->eip = 0x603566u; recomp_jump(c, 0x60356cu); return;
}

void fn_0060356c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 0060356c MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x60356cu; recomp_jump(c, 0x603572u); return;
}

void fn_00603572(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 00603572 MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x603572u; recomp_jump(c, 0x603578u); return;
}

void fn_00603578(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00603578 MOV EAX,ESI */
    c->eip = 0x603578u; recomp_jump(c, 0x60357au); return;
}

void fn_0060357a(X86 *RECOMP_CTX c) {
    {   /* 0060357a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60357au; recomp_jump(c, 0x60357bu); return;
}

void fn_0060357b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060357b RET */
}

void fn_00604ca0(X86 *RECOMP_CTX c) {
    {   /* 00604ca0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca0u; recomp_jump(c, 0x604ca1u); return;
}

void fn_00604ca1(X86 *RECOMP_CTX c) {
    {   /* 00604ca1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x604ca1u; recomp_jump(c, 0x604ca2u); return;
}

void fn_00604ca2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00604ca2 MOV ESI,ECX */
    c->eip = 0x604ca2u; recomp_jump(c, 0x604ca4u); return;
}

void fn_00604ca4(X86 *RECOMP_CTX c) {
    {   /* 00604ca4 CALL 0x621310 */
        c->r[4] -= 4; wr32(c->r[4], 0x604ca9u);
        recomp_call(c, 0x621310u);
    }
    c->eip = 0x604ca4u; recomp_jump(c, 0x604ca9u); return;
}

void fn_00604ca9(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f526cu));  /* 00604ca9 MOV dword ptr [ESI],0x8f526c */
    c->eip = 0x604ca9u; recomp_jump(c, 0x604cafu); return;
}

void fn_00604caf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f5258u));  /* 00604caf MOV dword ptr [ESI + 0x4],0x8f5258 */
    c->eip = 0x604cafu; recomp_jump(c, 0x604cb6u); return;
}

void fn_00604cb6(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x80u);  /* 00604cb6 LEA EDI,dword ptr [ESI + 0x80] */
    c->eip = 0x604cb6u; recomp_jump(c, 0x604cbcu); return;
}

void fn_00604cbc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0x1u));  /* 00604cbc MOV dword ptr [ESI + 0x78],0x1 */
    c->eip = 0x604cbcu; recomp_jump(c, 0x604cc3u); return;
}

void fn_00604cc3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00604cc3 MOV ECX,EDI */
    c->eip = 0x604cc3u; recomp_jump(c, 0x604cc5u); return;
}

void fn_00604cc5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7cu), (uint8_t)(0x0u));  /* 00604cc5 MOV byte ptr [ESI + 0x7c],0x0 */
    c->eip = 0x604cc5u; recomp_jump(c, 0x604cc9u); return;
}

void fn_00604cc9(X86 *RECOMP_CTX c) {
    {   /* 00604cc9 CALL 0x4055f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x604cceu);
        recomp_call(c, 0x4055f0u);
    }
    c->eip = 0x604cc9u; recomp_jump(c, 0x604cceu); return;
}

void fn_00604cce(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00604cce MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x604cceu; recomp_jump(c, 0x604cd1u); return;
}

void fn_00604cd1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(0x0u));  /* 00604cd1 MOV dword ptr [EDI + 0x8],0x0 */
    c->eip = 0x604cd1u; recomp_jump(c, 0x604cd8u); return;
}

void fn_00604cd8(X86 *RECOMP_CTX c) {
    {   /* 00604cd8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x604cd8u; recomp_jump(c, 0x604cd9u); return;
}

void fn_00604cd9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8cu), (uint8_t)(0x1u));  /* 00604cd9 MOV byte ptr [ESI + 0x8c],0x1 */
    c->eip = 0x604cd9u; recomp_jump(c, 0x604ce0u); return;
}

void fn_00604ce0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00604ce0 MOV EAX,ESI */
    c->eip = 0x604ce0u; recomp_jump(c, 0x604ce2u); return;
}

void fn_00604ce2(X86 *RECOMP_CTX c) {
    {   /* 00604ce2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x604ce2u; recomp_jump(c, 0x604ce3u); return;
}

void fn_00604ce3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00604ce3 RET */
}

void fn_00605390(X86 *RECOMP_CTX c) {
    {   /* 00605390 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605390u; recomp_jump(c, 0x605391u); return;
}

void fn_00605391(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00605391 MOV ESI,ECX */
    c->eip = 0x605391u; recomp_jump(c, 0x605393u); return;
}

void fn_00605393(X86 *RECOMP_CTX c) {
    {   /* 00605393 CALL 0x622b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x605398u);
        recomp_call(c, 0x622b90u);
    }
    c->eip = 0x605393u; recomp_jump(c, 0x605398u); return;
}

void fn_00605398(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f5558u));  /* 00605398 MOV dword ptr [ESI],0x8f5558 */
    c->eip = 0x605398u; recomp_jump(c, 0x60539eu); return;
}

void fn_0060539e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f5544u));  /* 0060539e MOV dword ptr [ESI + 0x4],0x8f5544 */
    c->eip = 0x60539eu; recomp_jump(c, 0x6053a5u); return;
}

void fn_006053a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x1u));  /* 006053a5 MOV dword ptr [ESI + 0x60],0x1 */
    c->eip = 0x6053a5u; recomp_jump(c, 0x6053acu); return;
}

void fn_006053ac(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006053ac MOV EAX,ESI */
    c->eip = 0x6053acu; recomp_jump(c, 0x6053aeu); return;
}

void fn_006053ae(X86 *RECOMP_CTX c) {
    {   /* 006053ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6053aeu; recomp_jump(c, 0x6053afu); return;
}

void fn_006053af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006053af RET */
}

void fn_00605a90(X86 *RECOMP_CTX c) {
    {   /* 00605a90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x605a90u; recomp_jump(c, 0x605a91u); return;
}

void fn_00605a91(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00605a91 MOV ESI,ECX */
    c->eip = 0x605a91u; recomp_jump(c, 0x605a93u); return;
}

void fn_00605a93(X86 *RECOMP_CTX c) {
    {   /* 00605a93 CALL 0x622b90 */
        c->r[4] -= 4; wr32(c->r[4], 0x605a98u);
        recomp_call(c, 0x622b90u);
    }
    c->eip = 0x605a93u; recomp_jump(c, 0x605a98u); return;
}

void fn_00605a98(X86 *RECOMP_CTX c) {
    {   /* 00605a98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x605a98u; recomp_jump(c, 0x605a9au); return;
}

void fn_00605a9a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f5654u));  /* 00605a9a MOV dword ptr [ESI],0x8f5654 */
    c->eip = 0x605a9au; recomp_jump(c, 0x605aa0u); return;
}

void fn_00605aa0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f5640u));  /* 00605aa0 MOV dword ptr [ESI + 0x4],0x8f5640 */
    c->eip = 0x605aa0u; recomp_jump(c, 0x605aa7u); return;
}

void fn_00605aa7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x1u));  /* 00605aa7 MOV dword ptr [ESI + 0x60],0x1 */
    c->eip = 0x605aa7u; recomp_jump(c, 0x605aaeu); return;
}

void fn_00605aae(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 00605aae MOV ECX,0x3f800000 */
    c->eip = 0x605aaeu; recomp_jump(c, 0x605ab3u); return;
}

void fn_00605ab3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 00605ab3 MOV dword ptr [ESI + 0x70],EAX */
    c->eip = 0x605ab3u; recomp_jump(c, 0x605ab6u); return;
}

void fn_00605ab6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 00605ab6 MOV dword ptr [ESI + 0x74],EAX */
    c->eip = 0x605ab6u; recomp_jump(c, 0x605ab9u); return;
}

void fn_00605ab9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 00605ab9 MOV dword ptr [ESI + 0x80],EAX */
    c->eip = 0x605ab9u; recomp_jump(c, 0x605abfu); return;
}

void fn_00605abf(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x84u), (uint8_t)((uint8_t)c->r[0]));  /* 00605abf MOV byte ptr [ESI + 0x84],AL */
    c->eip = 0x605abfu; recomp_jump(c, 0x605ac5u); return;
}

void fn_00605ac5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(0xbf800000u));  /* 00605ac5 MOV dword ptr [ESI + 0x64],0xbf800000 */
    c->eip = 0x605ac5u; recomp_jump(c, 0x605accu); return;
}

void fn_00605acc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[1]));  /* 00605acc MOV dword ptr [ESI + 0x6c],ECX */
    c->eip = 0x605accu; recomp_jump(c, 0x605acfu); return;
}

void fn_00605acf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0xffffffffu));  /* 00605acf MOV dword ptr [ESI + 0x78],0xffffffff */
    c->eip = 0x605acfu; recomp_jump(c, 0x605ad6u); return;
}

void fn_00605ad6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[1]));  /* 00605ad6 MOV dword ptr [ESI + 0x7c],ECX */
    c->eip = 0x605ad6u; recomp_jump(c, 0x605ad9u); return;
}

void fn_00605ad9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00605ad9 MOV EAX,ESI */
    c->eip = 0x605ad9u; recomp_jump(c, 0x605adbu); return;
}

void fn_00605adb(X86 *RECOMP_CTX c) {
    {   /* 00605adb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x605adbu; recomp_jump(c, 0x605adcu); return;
}

void fn_00605adc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00605adc RET */
}

void fn_00607160(X86 *RECOMP_CTX c) {
    {   /* 00607160 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607160u; recomp_jump(c, 0x607161u); return;
}

void fn_00607161(X86 *RECOMP_CTX c) {
    {   /* 00607161 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607161u; recomp_jump(c, 0x607162u); return;
}

void fn_00607162(X86 *RECOMP_CTX c) {
    {   /* 00607162 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607162u; recomp_jump(c, 0x607163u); return;
}

void fn_00607163(X86 *RECOMP_CTX c) {
    {   /* 00607163 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x607163u; recomp_jump(c, 0x607164u); return;
}

void fn_00607164(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00607164 MOV ESI,ECX */
    c->eip = 0x607164u; recomp_jump(c, 0x607166u); return;
}

void fn_00607166(X86 *RECOMP_CTX c) {
    {   /* 00607166 CALL 0x67cf90 */
        c->r[4] -= 4; wr32(c->r[4], 0x60716bu);
        recomp_call(c, 0x67cf90u);
    }
    c->eip = 0x607166u; recomp_jump(c, 0x60716bu); return;
}

void fn_0060716b(X86 *RECOMP_CTX c) {
    {   /* 0060716b XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60716bu; recomp_jump(c, 0x60716du); return;
}

void fn_0060716d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f5b18u));  /* 0060716d MOV dword ptr [ESI],0x8f5b18 */
    c->eip = 0x60716du; recomp_jump(c, 0x607173u); return;
}

void fn_00607173(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f5b04u));  /* 00607173 MOV dword ptr [ESI + 0x4],0x8f5b04 */
    c->eip = 0x607173u; recomp_jump(c, 0x60717au); return;
}

void fn_0060717a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(0x1u));  /* 0060717a MOV dword ptr [ESI + 0x10],0x1 */
    c->eip = 0x60717au; recomp_jump(c, 0x607181u); return;
}

void fn_00607181(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 00607181 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x607181u; recomp_jump(c, 0x607184u); return;
}

void fn_00607184(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[3]));  /* 00607184 MOV dword ptr [ECX + 0x4],EBX */
    c->eip = 0x607184u; recomp_jump(c, 0x607187u); return;
}

void fn_00607187(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[3]));  /* 00607187 MOV dword ptr [ECX + 0x8],EBX */
    c->eip = 0x607187u; recomp_jump(c, 0x60718au); return;
}

void fn_0060718a(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[3]));  /* 0060718a MOV dword ptr [ECX + 0xc],EBX */
    c->eip = 0x60718au; recomp_jump(c, 0x60718du); return;
}

void fn_0060718d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 0060718d MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x60718du; recomp_jump(c, 0x607190u); return;
}

void fn_00607190(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x30u), (uint8_t)((uint8_t)c->r[3]));  /* 00607190 MOV byte ptr [ESI + 0x30],BL */
    c->eip = 0x607190u; recomp_jump(c, 0x607193u); return;
}

void fn_00607193(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x3f800000u));  /* 00607193 MOV dword ptr [ESI + 0x3c],0x3f800000 */
    c->eip = 0x607193u; recomp_jump(c, 0x60719au); return;
}

void fn_0060719a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x40u), (uint8_t)((uint8_t)c->r[3]));  /* 0060719a MOV byte ptr [ESI + 0x40],BL */
    c->eip = 0x60719au; recomp_jump(c, 0x60719du); return;
}

void fn_0060719d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0060719d MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x60719du; recomp_jump(c, 0x6071a0u); return;
}

void fn_006071a0(X86 *RECOMP_CTX c) {
    {   /* 006071a0 CMP EDX,EBX */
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
    c->eip = 0x6071a0u; recomp_jump(c, 0x6071a2u); return;
}

void fn_006071a2(X86 *RECOMP_CTX c) {
    wr32((c->r[4] + 0xcu), (uint32_t)(c->r[3]));  /* 006071a2 MOV dword ptr [ESP + 0xc],EBX */
    c->eip = 0x6071a2u; recomp_jump(c, 0x6071a6u); return;
}

void fn_006071a6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6071a6u; recomp_jump(c, 0x6071acu); return; }  /* 006071a6 JNE 0x6071ac */
    c->eip = 0x6071a6u; recomp_jump(c, 0x6071a8u); return;
}

void fn_006071a8(X86 *RECOMP_CTX c) {
    {   /* 006071a8 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6071a8u; recomp_jump(c, 0x6071aau); return;
}

void fn_006071aa(X86 *RECOMP_CTX c) {
    c->eip = 0x6071aau; recomp_jump(c, 0x6071b4u); return;  /* 006071aa JMP 0x6071b4 */
}

void fn_006071ac(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 006071ac MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x6071acu; recomp_jump(c, 0x6071afu); return;
}

void fn_006071af(X86 *RECOMP_CTX c) {
    {   /* 006071af SUB EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    c->eip = 0x6071afu; recomp_jump(c, 0x6071b1u); return;
}

void fn_006071b1(X86 *RECOMP_CTX c) {
    c->r[7] = sar32_f(c, c->r[7], 0x2u);  /* 006071b1 SAR EDI,0x2 */
    c->eip = 0x6071b1u; recomp_jump(c, 0x6071b4u); return;
}

void fn_006071b4(X86 *RECOMP_CTX c) {
    {   /* 006071b4 CMP EDX,EBX */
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
    c->eip = 0x6071b4u; recomp_jump(c, 0x6071b6u); return;
}

void fn_006071b6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6071b6u; recomp_jump(c, 0x6071d1u); return; }  /* 006071b6 JE 0x6071d1 */
    c->eip = 0x6071b6u; recomp_jump(c, 0x6071b8u); return;
}

void fn_006071b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 006071b8 MOV EAX,dword ptr [ECX + 0xc] */
    c->eip = 0x6071b8u; recomp_jump(c, 0x6071bbu); return;
}

void fn_006071bb(X86 *RECOMP_CTX c) {
    {   /* 006071bb SUB EAX,EDX */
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
    c->eip = 0x6071bbu; recomp_jump(c, 0x6071bdu); return;
}

void fn_006071bd(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 006071bd SAR EAX,0x2 */
    c->eip = 0x6071bdu; recomp_jump(c, 0x6071c0u); return;
}

void fn_006071c0(X86 *RECOMP_CTX c) {
    {   /* 006071c0 CMP EDI,EAX */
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
    c->eip = 0x6071c0u; recomp_jump(c, 0x6071c2u); return;
}

void fn_006071c2(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x6071c2u; recomp_jump(c, 0x6071d1u); return; }  /* 006071c2 JAE 0x6071d1 */
    c->eip = 0x6071c2u; recomp_jump(c, 0x6071c4u); return;
}

void fn_006071c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 006071c4 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x6071c4u; recomp_jump(c, 0x6071c7u); return;
}

void fn_006071c7(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 006071c7 MOV dword ptr [EAX],EBX */
    c->eip = 0x6071c7u; recomp_jump(c, 0x6071c9u); return;
}

void fn_006071c9(X86 *RECOMP_CTX c) {
    {   /* 006071c9 ADD EAX,0x4 */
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
    c->eip = 0x6071c9u; recomp_jump(c, 0x6071ccu); return;
}

void fn_006071cc(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 006071cc MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x6071ccu; recomp_jump(c, 0x6071cfu); return;
}

void fn_006071cf(X86 *RECOMP_CTX c) {
    c->eip = 0x6071cfu; recomp_jump(c, 0x6071e1u); return;  /* 006071cf JMP 0x6071e1 */
}

void fn_006071d1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 006071d1 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x6071d1u; recomp_jump(c, 0x6071d4u); return;
}

void fn_006071d4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[4] + 0xcu);  /* 006071d4 LEA EDX,dword ptr [ESP + 0xc] */
    c->eip = 0x6071d4u; recomp_jump(c, 0x6071d8u); return;
}

void fn_006071d8(X86 *RECOMP_CTX c) {
    {   /* 006071d8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071d8u; recomp_jump(c, 0x6071d9u); return;
}

void fn_006071d9(X86 *RECOMP_CTX c) {
    {   /* 006071d9 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071d9u; recomp_jump(c, 0x6071dbu); return;
}

void fn_006071db(X86 *RECOMP_CTX c) {
    {   /* 006071db PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6071dbu; recomp_jump(c, 0x6071dcu); return;
}

void fn_006071dc(X86 *RECOMP_CTX c) {
    {   /* 006071dc CALL 0x4070c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6071e1u);
        recomp_call(c, 0x4070c0u);
    }
    c->eip = 0x6071dcu; recomp_jump(c, 0x6071e1u); return;
}

void fn_006071e1(X86 *RECOMP_CTX c) {
    {   /* 006071e1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6071e1u; recomp_jump(c, 0x6071e2u); return;
}

void fn_006071e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x3f000000u));  /* 006071e2 MOV dword ptr [ESI + 0x24],0x3f000000 */
    c->eip = 0x6071e2u; recomp_jump(c, 0x6071e9u); return;
}

void fn_006071e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(0xfu));  /* 006071e9 MOV dword ptr [ESI + 0x28],0xf */
    c->eip = 0x6071e9u; recomp_jump(c, 0x6071f0u); return;
}

void fn_006071f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(0xbf800000u));  /* 006071f0 MOV dword ptr [ESI + 0x34],0xbf800000 */
    c->eip = 0x6071f0u; recomp_jump(c, 0x6071f7u); return;
}

void fn_006071f7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(0xffffffe2u));  /* 006071f7 MOV dword ptr [ESI + 0x38],0xffffffe2 */
    c->eip = 0x6071f7u; recomp_jump(c, 0x6071feu); return;
}

void fn_006071fe(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006071fe MOV EAX,ESI */
    c->eip = 0x6071feu; recomp_jump(c, 0x607200u); return;
}

void fn_00607200(X86 *RECOMP_CTX c) {
    {   /* 00607200 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x607200u; recomp_jump(c, 0x607201u); return;
}

void fn_00607201(X86 *RECOMP_CTX c) {
    {   /* 00607201 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x607201u; recomp_jump(c, 0x607202u); return;
}

void fn_00607202(X86 *RECOMP_CTX c) {
    {   /* 00607202 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x607202u; recomp_jump(c, 0x607203u); return;
}

void fn_00607203(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00607203 RET */
}

void fn_006075d0(X86 *RECOMP_CTX c) {
    {   /* 006075d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6075d0u; recomp_jump(c, 0x6075d1u); return;
}

void fn_006075d1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006075d1 MOV ESI,ECX */
    c->eip = 0x6075d1u; recomp_jump(c, 0x6075d3u); return;
}

void fn_006075d3(X86 *RECOMP_CTX c) {
    {   /* 006075d3 CALL 0x67cf90 */
        c->r[4] -= 4; wr32(c->r[4], 0x6075d8u);
        recomp_call(c, 0x67cf90u);
    }
    c->eip = 0x6075d3u; recomp_jump(c, 0x6075d8u); return;
}

void fn_006075d8(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 006075d8 MOV EDX,0x1 */
    c->eip = 0x6075d8u; recomp_jump(c, 0x6075ddu); return;
}

void fn_006075dd(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2u;  /* 006075dd MOV EAX,0x2 */
    c->eip = 0x6075ddu; recomp_jump(c, 0x6075e2u); return;
}

void fn_006075e2(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f5c78u));  /* 006075e2 MOV dword ptr [ESI],0x8f5c78 */
    c->eip = 0x6075e2u; recomp_jump(c, 0x6075e8u); return;
}

void fn_006075e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f5c64u));  /* 006075e8 MOV dword ptr [ESI + 0x4],0x8f5c64 */
    c->eip = 0x6075e8u; recomp_jump(c, 0x6075efu); return;
}

void fn_006075ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[2]));  /* 006075ef MOV dword ptr [ESI + 0x10],EDX */
    c->eip = 0x6075efu; recomp_jump(c, 0x6075f2u); return;
}

void fn_006075f2(X86 *RECOMP_CTX c) {
    {   /* 006075f2 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6075f2u; recomp_jump(c, 0x6075f5u); return;
}

void fn_006075f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 006075f5 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x6075f5u; recomp_jump(c, 0x6075f8u); return;
}

void fn_006075f8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 006075f8 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x6075f8u; recomp_jump(c, 0x6075fbu); return;
}

void fn_006075fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[1]));  /* 006075fb MOV dword ptr [ESI + 0x14],ECX */
    c->eip = 0x6075fbu; recomp_jump(c, 0x6075feu); return;
}

void fn_006075fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[1]));  /* 006075fe MOV dword ptr [ESI + 0x1c],ECX */
    c->eip = 0x6075feu; recomp_jump(c, 0x607601u); return;
}

void fn_00607601(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x24u), (uint8_t)(0x0u));  /* 00607601 MOV byte ptr [ESI + 0x24],0x0 */
    c->eip = 0x607601u; recomp_jump(c, 0x607605u); return;
}

void fn_00607605(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x25u), (uint8_t)((uint8_t)c->r[2]));  /* 00607605 MOV byte ptr [ESI + 0x25],DL */
    c->eip = 0x607605u; recomp_jump(c, 0x607608u); return;
}

void fn_00607608(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00607608 MOV EAX,ESI */
    c->eip = 0x607608u; recomp_jump(c, 0x60760au); return;
}

void fn_0060760a(X86 *RECOMP_CTX c) {
    {   /* 0060760a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60760au; recomp_jump(c, 0x60760bu); return;
}

void fn_0060760b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060760b RET */
}

void fn_00608ba0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00608ba0 MOV EAX,ECX */
    c->eip = 0x608ba0u; recomp_jump(c, 0x608ba2u); return;
}

void fn_00608ba2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 00608ba2 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x608ba2u; recomp_jump(c, 0x608ba9u); return;
}

void fn_00608ba9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 00608ba9 MOV ECX,0x1 */
    c->eip = 0x608ba9u; recomp_jump(c, 0x608baeu); return;
}

void fn_00608bae(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f60a0u));  /* 00608bae MOV dword ptr [EAX],0x8f60a0 */
    c->eip = 0x608baeu; recomp_jump(c, 0x608bb4u); return;
}

void fn_00608bb4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f608cu));  /* 00608bb4 MOV dword ptr [EAX + 0x4],0x8f608c */
    c->eip = 0x608bb4u; recomp_jump(c, 0x608bbbu); return;
}

void fn_00608bbb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00608bbb MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x608bbbu; recomp_jump(c, 0x608bbeu); return;
}

void fn_00608bbe(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xcu), (uint8_t)((uint8_t)c->r[1]));  /* 00608bbe MOV byte ptr [EAX + 0xc],CL */
    c->eip = 0x608bbeu; recomp_jump(c, 0x608bc1u); return;
}

void fn_00608bc1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(0xffffffffu));  /* 00608bc1 MOV dword ptr [EAX + 0x10],0xffffffff */
    c->eip = 0x608bc1u; recomp_jump(c, 0x608bc8u); return;
}

void fn_00608bc8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00608bc8 RET */
}

void fn_006096f0(X86 *RECOMP_CTX c) {
    {   /* 006096f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6096f0u; recomp_jump(c, 0x6096f1u); return;
}

void fn_006096f1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006096f1 MOV ESI,ECX */
    c->eip = 0x6096f1u; recomp_jump(c, 0x6096f3u); return;
}

void fn_006096f3(X86 *RECOMP_CTX c) {
    {   /* 006096f3 CALL 0x67d0e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6096f8u);
        recomp_call(c, 0x67d0e0u);
    }
    c->eip = 0x6096f3u; recomp_jump(c, 0x6096f8u); return;
}

void fn_006096f8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f6388u));  /* 006096f8 MOV dword ptr [ESI],0x8f6388 */
    c->eip = 0x6096f8u; recomp_jump(c, 0x6096feu); return;
}

void fn_006096fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f6374u));  /* 006096fe MOV dword ptr [ESI + 0x4],0x8f6374 */
    c->eip = 0x6096feu; recomp_jump(c, 0x609705u); return;
}

void fn_00609705(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 00609705 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x609705u; recomp_jump(c, 0x60970cu); return;
}

void fn_0060970c(X86 *RECOMP_CTX c) {
    {   /* 0060970c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60970cu; recomp_jump(c, 0x60970eu); return;
}

void fn_0060970e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0060970e MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x60970eu; recomp_jump(c, 0x609711u); return;
}

void fn_00609711(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00609711 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x609711u; recomp_jump(c, 0x609714u); return;
}

void fn_00609714(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x18u), (uint8_t)((uint8_t)c->r[0]));  /* 00609714 MOV byte ptr [ESI + 0x18],AL */
    c->eip = 0x609714u; recomp_jump(c, 0x609717u); return;
}

void fn_00609717(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3f800000u;  /* 00609717 MOV EDX,0x3f800000 */
    c->eip = 0x609717u; recomp_jump(c, 0x60971cu); return;
}

void fn_0060971c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[2]));  /* 0060971c MOV dword ptr [ESI + 0x10],EDX */
    c->eip = 0x60971cu; recomp_jump(c, 0x60971fu); return;
}

void fn_0060971f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x759dc150u;  /* 0060971f MOV ECX,0x759dc150 */
    c->eip = 0x60971fu; recomp_jump(c, 0x609724u); return;
}

void fn_00609724(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[1]));  /* 00609724 MOV dword ptr [ESI + 0x1c],ECX */
    c->eip = 0x609724u; recomp_jump(c, 0x609727u); return;
}

void fn_00609727(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 00609727 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x609727u; recomp_jump(c, 0x60972au); return;
}

void fn_0060972a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0060972a MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x60972au; recomp_jump(c, 0x60972du); return;
}

void fn_0060972d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0060972d MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x60972du; recomp_jump(c, 0x609730u); return;
}

void fn_00609730(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2cu), (uint8_t)((uint8_t)c->r[0]));  /* 00609730 MOV byte ptr [ESI + 0x2c],AL */
    c->eip = 0x609730u; recomp_jump(c, 0x609733u); return;
}

void fn_00609733(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[1]));  /* 00609733 MOV dword ptr [ESI + 0x30],ECX */
    c->eip = 0x609733u; recomp_jump(c, 0x609736u); return;
}

void fn_00609736(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x34u), (uint8_t)((uint8_t)c->r[0]));  /* 00609736 MOV byte ptr [ESI + 0x34],AL */
    c->eip = 0x609736u; recomp_jump(c, 0x609739u); return;
}

void fn_00609739(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x35u), (uint8_t)(0x1u));  /* 00609739 MOV byte ptr [ESI + 0x35],0x1 */
    c->eip = 0x609739u; recomp_jump(c, 0x60973du); return;
}

void fn_0060973d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[2]));  /* 0060973d MOV dword ptr [ESI + 0x38],EDX */
    c->eip = 0x60973du; recomp_jump(c, 0x609740u); return;
}

void fn_00609740(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8u));  /* 00609740 MOV dword ptr [ESI + 0x3c],0x8 */
    c->eip = 0x609740u; recomp_jump(c, 0x609747u); return;
}

void fn_00609747(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40000000u;  /* 00609747 MOV ECX,0x40000000 */
    c->eip = 0x609747u; recomp_jump(c, 0x60974cu); return;
}

void fn_0060974c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[1]));  /* 0060974c MOV dword ptr [ESI + 0x40],ECX */
    c->eip = 0x60974cu; recomp_jump(c, 0x60974fu); return;
}

void fn_0060974f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[1]));  /* 0060974f MOV dword ptr [ESI + 0x44],ECX */
    c->eip = 0x60974fu; recomp_jump(c, 0x609752u); return;
}

void fn_00609752(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 00609752 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x609752u; recomp_jump(c, 0x609755u); return;
}

void fn_00609755(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 00609755 MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x609755u; recomp_jump(c, 0x609758u); return;
}

void fn_00609758(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 00609758 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x609758u; recomp_jump(c, 0x60975bu); return;
}

void fn_0060975b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[0]));  /* 0060975b MOV dword ptr [ESI + 0x5c],EAX */
    c->eip = 0x60975bu; recomp_jump(c, 0x60975eu); return;
}

void fn_0060975e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 0060975e MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x60975eu; recomp_jump(c, 0x609761u); return;
}

void fn_00609761(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[0]));  /* 00609761 MOV dword ptr [ESI + 0x64],EAX */
    c->eip = 0x609761u; recomp_jump(c, 0x609764u); return;
}

void fn_00609764(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00609764 MOV EAX,ESI */
    c->eip = 0x609764u; recomp_jump(c, 0x609766u); return;
}

void fn_00609766(X86 *RECOMP_CTX c) {
    {   /* 00609766 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x609766u; recomp_jump(c, 0x609767u); return;
}

void fn_00609767(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00609767 RET */
}

void fn_0060a5e0(X86 *RECOMP_CTX c) {
    {   /* 0060a5e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60a5e0u; recomp_jump(c, 0x60a5e1u); return;
}

void fn_0060a5e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060a5e1 MOV ESI,ECX */
    c->eip = 0x60a5e1u; recomp_jump(c, 0x60a5e3u); return;
}

void fn_0060a5e3(X86 *RECOMP_CTX c) {
    {   /* 0060a5e3 CALL 0x67d0e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60a5e8u);
        recomp_call(c, 0x67d0e0u);
    }
    c->eip = 0x60a5e3u; recomp_jump(c, 0x60a5e8u); return;
}

void fn_0060a5e8(X86 *RECOMP_CTX c) {
    {   /* 0060a5e8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60a5e8u; recomp_jump(c, 0x60a5eau); return;
}

void fn_0060a5ea(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f65dcu));  /* 0060a5ea MOV dword ptr [ESI],0x8f65dc */
    c->eip = 0x60a5eau; recomp_jump(c, 0x60a5f0u); return;
}

void fn_0060a5f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f65c8u));  /* 0060a5f0 MOV dword ptr [ESI + 0x4],0x8f65c8 */
    c->eip = 0x60a5f0u; recomp_jump(c, 0x60a5f7u); return;
}

void fn_0060a5f7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0060a5f7 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x60a5f7u; recomp_jump(c, 0x60a5feu); return;
}

void fn_0060a5fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0060a5fe MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x60a5feu; recomp_jump(c, 0x60a601u); return;
}

void fn_0060a601(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0060a601 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x60a601u; recomp_jump(c, 0x60a604u); return;
}

void fn_0060a604(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0060a604 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x60a604u; recomp_jump(c, 0x60a607u); return;
}

void fn_0060a607(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0060a607 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x60a607u; recomp_jump(c, 0x60a60au); return;
}

void fn_0060a60a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 0060a60a MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x60a60au; recomp_jump(c, 0x60a60du); return;
}

void fn_0060a60d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[0]));  /* 0060a60d MOV dword ptr [ESI + 0x1c],EAX */
    c->eip = 0x60a60du; recomp_jump(c, 0x60a610u); return;
}

void fn_0060a610(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0060a610 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x60a610u; recomp_jump(c, 0x60a613u); return;
}

void fn_0060a613(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0060a613 MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x60a613u; recomp_jump(c, 0x60a616u); return;
}

void fn_0060a616(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060a616 MOV EAX,ESI */
    c->eip = 0x60a616u; recomp_jump(c, 0x60a618u); return;
}

void fn_0060a618(X86 *RECOMP_CTX c) {
    {   /* 0060a618 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60a618u; recomp_jump(c, 0x60a619u); return;
}

void fn_0060a619(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060a619 RET */
}

void fn_0060ac20(X86 *RECOMP_CTX c) {
    {   /* 0060ac20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60ac20u; recomp_jump(c, 0x60ac21u); return;
}

void fn_0060ac21(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060ac21 MOV ESI,ECX */
    c->eip = 0x60ac21u; recomp_jump(c, 0x60ac23u); return;
}

void fn_0060ac23(X86 *RECOMP_CTX c) {
    {   /* 0060ac23 CALL 0x623a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ac28u);
        recomp_call(c, 0x623a60u);
    }
    c->eip = 0x60ac23u; recomp_jump(c, 0x60ac28u); return;
}

void fn_0060ac28(X86 *RECOMP_CTX c) {
    {   /* 0060ac28 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60ac28u; recomp_jump(c, 0x60ac2au); return;
}

void fn_0060ac2a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f68f4u));  /* 0060ac2a MOV dword ptr [ESI],0x8f68f4 */
    c->eip = 0x60ac2au; recomp_jump(c, 0x60ac30u); return;
}

void fn_0060ac30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f68e0u));  /* 0060ac30 MOV dword ptr [ESI + 0x4],0x8f68e0 */
    c->eip = 0x60ac30u; recomp_jump(c, 0x60ac37u); return;
}

void fn_0060ac37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x1u));  /* 0060ac37 MOV dword ptr [ESI + 0x1c],0x1 */
    c->eip = 0x60ac37u; recomp_jump(c, 0x60ac3eu); return;
}

void fn_0060ac3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0060ac3e MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x60ac3eu; recomp_jump(c, 0x60ac41u); return;
}

void fn_0060ac41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(c->r[0]));  /* 0060ac41 MOV dword ptr [ESI + 0x24],EAX */
    c->eip = 0x60ac41u; recomp_jump(c, 0x60ac44u); return;
}

void fn_0060ac44(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[0]));  /* 0060ac44 MOV dword ptr [ESI + 0x28],EAX */
    c->eip = 0x60ac44u; recomp_jump(c, 0x60ac47u); return;
}

void fn_0060ac47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[0]));  /* 0060ac47 MOV dword ptr [ESI + 0x2c],EAX */
    c->eip = 0x60ac47u; recomp_jump(c, 0x60ac4au); return;
}

void fn_0060ac4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 0060ac4a MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x60ac4au; recomp_jump(c, 0x60ac4du); return;
}

void fn_0060ac4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[0]));  /* 0060ac4d MOV dword ptr [ESI + 0x34],EAX */
    c->eip = 0x60ac4du; recomp_jump(c, 0x60ac50u); return;
}

void fn_0060ac50(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 0060ac50 MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x60ac50u; recomp_jump(c, 0x60ac53u); return;
}

void fn_0060ac53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 0060ac53 MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x60ac53u; recomp_jump(c, 0x60ac56u); return;
}

void fn_0060ac56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[0]));  /* 0060ac56 MOV dword ptr [ESI + 0x40],EAX */
    c->eip = 0x60ac56u; recomp_jump(c, 0x60ac59u); return;
}

void fn_0060ac59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0060ac59 MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x60ac59u; recomp_jump(c, 0x60ac5cu); return;
}

void fn_0060ac5c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[0]));  /* 0060ac5c MOV dword ptr [ESI + 0x48],EAX */
    c->eip = 0x60ac5cu; recomp_jump(c, 0x60ac5fu); return;
}

void fn_0060ac5f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 0060ac5f MOV EAX,0x3f800000 */
    c->eip = 0x60ac5fu; recomp_jump(c, 0x60ac64u); return;
}

void fn_0060ac64(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[0]));  /* 0060ac64 MOV dword ptr [ESI + 0x4c],EAX */
    c->eip = 0x60ac64u; recomp_jump(c, 0x60ac67u); return;
}

void fn_0060ac67(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 0060ac67 MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x60ac67u; recomp_jump(c, 0x60ac6au); return;
}

void fn_0060ac6a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0060ac6a MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x60ac6au; recomp_jump(c, 0x60ac6du); return;
}

void fn_0060ac6d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 0060ac6d MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x60ac6du; recomp_jump(c, 0x60ac70u); return;
}

void fn_0060ac70(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060ac70 MOV EAX,ESI */
    c->eip = 0x60ac70u; recomp_jump(c, 0x60ac72u); return;
}

void fn_0060ac72(X86 *RECOMP_CTX c) {
    {   /* 0060ac72 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60ac72u; recomp_jump(c, 0x60ac73u); return;
}

void fn_0060ac73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060ac73 RET */
}

void fn_0060b310(X86 *RECOMP_CTX c) {
    {   /* 0060b310 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60b310u; recomp_jump(c, 0x60b311u); return;
}

void fn_0060b311(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060b311 MOV ESI,ECX */
    c->eip = 0x60b311u; recomp_jump(c, 0x60b313u); return;
}

void fn_0060b313(X86 *RECOMP_CTX c) {
    {   /* 0060b313 CALL 0x623a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b318u);
        recomp_call(c, 0x623a60u);
    }
    c->eip = 0x60b313u; recomp_jump(c, 0x60b318u); return;
}

void fn_0060b318(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f6ad0u));  /* 0060b318 MOV dword ptr [ESI],0x8f6ad0 */
    c->eip = 0x60b318u; recomp_jump(c, 0x60b31eu); return;
}

void fn_0060b31e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f6abcu));  /* 0060b31e MOV dword ptr [ESI + 0x4],0x8f6abc */
    c->eip = 0x60b31eu; recomp_jump(c, 0x60b325u); return;
}

void fn_0060b325(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x1u));  /* 0060b325 MOV dword ptr [ESI + 0x1c],0x1 */
    c->eip = 0x60b325u; recomp_jump(c, 0x60b32cu); return;
}

void fn_0060b32c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060b32c MOV EAX,ESI */
    c->eip = 0x60b32cu; recomp_jump(c, 0x60b32eu); return;
}

void fn_0060b32e(X86 *RECOMP_CTX c) {
    {   /* 0060b32e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60b32eu; recomp_jump(c, 0x60b32fu); return;
}

void fn_0060b32f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b32f RET */
}

void fn_0060b670(X86 *RECOMP_CTX c) {
    {   /* 0060b670 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60b670u; recomp_jump(c, 0x60b671u); return;
}

void fn_0060b671(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060b671 MOV ESI,ECX */
    c->eip = 0x60b671u; recomp_jump(c, 0x60b673u); return;
}

void fn_0060b673(X86 *RECOMP_CTX c) {
    {   /* 0060b673 CALL 0x623a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x60b678u);
        recomp_call(c, 0x623a60u);
    }
    c->eip = 0x60b673u; recomp_jump(c, 0x60b678u); return;
}

void fn_0060b678(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f6b60u));  /* 0060b678 MOV dword ptr [ESI],0x8f6b60 */
    c->eip = 0x60b678u; recomp_jump(c, 0x60b67eu); return;
}

void fn_0060b67e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f6b4cu));  /* 0060b67e MOV dword ptr [ESI + 0x4],0x8f6b4c */
    c->eip = 0x60b67eu; recomp_jump(c, 0x60b685u); return;
}

void fn_0060b685(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x1u));  /* 0060b685 MOV dword ptr [ESI + 0x1c],0x1 */
    c->eip = 0x60b685u; recomp_jump(c, 0x60b68cu); return;
}

void fn_0060b68c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x0u));  /* 0060b68c MOV dword ptr [ESI + 0x20],0x0 */
    c->eip = 0x60b68cu; recomp_jump(c, 0x60b693u); return;
}

void fn_0060b693(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060b693 MOV EAX,ESI */
    c->eip = 0x60b693u; recomp_jump(c, 0x60b695u); return;
}

void fn_0060b695(X86 *RECOMP_CTX c) {
    {   /* 0060b695 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60b695u; recomp_jump(c, 0x60b696u); return;
}

void fn_0060b696(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060b696 RET */
}

void fn_0060c600(X86 *RECOMP_CTX c) {
    {   /* 0060c600 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c600u; recomp_jump(c, 0x60c601u); return;
}

void fn_0060c601(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060c601 MOV ESI,ECX */
    c->eip = 0x60c601u; recomp_jump(c, 0x60c603u); return;
}

void fn_0060c603(X86 *RECOMP_CTX c) {
    {   /* 0060c603 CALL 0x67d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c608u);
        recomp_call(c, 0x67d310u);
    }
    c->eip = 0x60c603u; recomp_jump(c, 0x60c608u); return;
}

void fn_0060c608(X86 *RECOMP_CTX c) {
    {   /* 0060c608 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60c608u; recomp_jump(c, 0x60c60au); return;
}

void fn_0060c60a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f6e88u));  /* 0060c60a MOV dword ptr [ESI],0x8f6e88 */
    c->eip = 0x60c60au; recomp_jump(c, 0x60c610u); return;
}

void fn_0060c610(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f6e70u));  /* 0060c610 MOV dword ptr [ESI + 0x4],0x8f6e70 */
    c->eip = 0x60c610u; recomp_jump(c, 0x60c617u); return;
}

void fn_0060c617(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 0060c617 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x60c617u; recomp_jump(c, 0x60c61eu); return;
}

void fn_0060c61e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 0060c61e MOV byte ptr [ESI + 0x10],AL */
    c->eip = 0x60c61eu; recomp_jump(c, 0x60c621u); return;
}

void fn_0060c621(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x1cu), (uint8_t)((uint8_t)c->r[0]));  /* 0060c621 MOV byte ptr [ESI + 0x1c],AL */
    c->eip = 0x60c621u; recomp_jump(c, 0x60c624u); return;
}

void fn_0060c624(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0060c624 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x60c624u; recomp_jump(c, 0x60c627u); return;
}

void fn_0060c627(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0060c627 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x60c627u; recomp_jump(c, 0x60c62au); return;
}

void fn_0060c62a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060c62a MOV EAX,ESI */
    c->eip = 0x60c62au; recomp_jump(c, 0x60c62cu); return;
}

void fn_0060c62c(X86 *RECOMP_CTX c) {
    {   /* 0060c62c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c62cu; recomp_jump(c, 0x60c62du); return;
}

void fn_0060c62d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c62d RET */
}

void fn_0060c8f0(X86 *RECOMP_CTX c) {
    {   /* 0060c8f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60c8f0u; recomp_jump(c, 0x60c8f1u); return;
}

void fn_0060c8f1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060c8f1 MOV ESI,ECX */
    c->eip = 0x60c8f1u; recomp_jump(c, 0x60c8f3u); return;
}

void fn_0060c8f3(X86 *RECOMP_CTX c) {
    {   /* 0060c8f3 CALL 0x67d310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60c8f8u);
        recomp_call(c, 0x67d310u);
    }
    c->eip = 0x60c8f3u; recomp_jump(c, 0x60c8f8u); return;
}

void fn_0060c8f8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f6fe4u));  /* 0060c8f8 MOV dword ptr [ESI],0x8f6fe4 */
    c->eip = 0x60c8f8u; recomp_jump(c, 0x60c8feu); return;
}

void fn_0060c8fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f6fd0u));  /* 0060c8fe MOV dword ptr [ESI + 0x4],0x8f6fd0 */
    c->eip = 0x60c8feu; recomp_jump(c, 0x60c905u); return;
}

void fn_0060c905(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x1u));  /* 0060c905 MOV dword ptr [ESI + 0xc],0x1 */
    c->eip = 0x60c905u; recomp_jump(c, 0x60c90cu); return;
}

void fn_0060c90c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060c90c MOV EAX,ESI */
    c->eip = 0x60c90cu; recomp_jump(c, 0x60c90eu); return;
}

void fn_0060c90e(X86 *RECOMP_CTX c) {
    {   /* 0060c90e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60c90eu; recomp_jump(c, 0x60c90fu); return;
}

void fn_0060c90f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060c90f RET */
}

void fn_0060ccf0(X86 *RECOMP_CTX c) {
    {   /* 0060ccf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60ccf0u; recomp_jump(c, 0x60ccf1u); return;
}

void fn_0060ccf1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060ccf1 MOV ESI,ECX */
    c->eip = 0x60ccf1u; recomp_jump(c, 0x60ccf3u); return;
}

void fn_0060ccf3(X86 *RECOMP_CTX c) {
    {   /* 0060ccf3 CALL 0x624630 */
        c->r[4] -= 4; wr32(c->r[4], 0x60ccf8u);
        recomp_call(c, 0x624630u);
    }
    c->eip = 0x60ccf3u; recomp_jump(c, 0x60ccf8u); return;
}

void fn_0060ccf8(X86 *RECOMP_CTX c) {
    {   /* 0060ccf8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60ccf8u; recomp_jump(c, 0x60ccfau); return;
}

void fn_0060ccfa(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f71d0u));  /* 0060ccfa MOV dword ptr [ESI],0x8f71d0 */
    c->eip = 0x60ccfau; recomp_jump(c, 0x60cd00u); return;
}

void fn_0060cd00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f71bcu));  /* 0060cd00 MOV dword ptr [ESI + 0x4],0x8f71bc */
    c->eip = 0x60cd00u; recomp_jump(c, 0x60cd07u); return;
}

void fn_0060cd07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(0x1u));  /* 0060cd07 MOV dword ptr [ESI + 0x84],0x1 */
    c->eip = 0x60cd07u; recomp_jump(c, 0x60cd11u); return;
}

void fn_0060cd11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0060cd11 MOV dword ptr [ESI + 0x8c],EAX */
    c->eip = 0x60cd11u; recomp_jump(c, 0x60cd17u); return;
}

void fn_0060cd17(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 0060cd17 MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x60cd17u; recomp_jump(c, 0x60cd1du); return;
}

void fn_0060cd1d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(0x42340000u));  /* 0060cd1d MOV dword ptr [ESI + 0x88],0x42340000 */
    c->eip = 0x60cd1du; recomp_jump(c, 0x60cd27u); return;
}

void fn_0060cd27(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(0x3e4ccccdu));  /* 0060cd27 MOV dword ptr [ESI + 0x94],0x3e4ccccd */
    c->eip = 0x60cd27u; recomp_jump(c, 0x60cd31u); return;
}

void fn_0060cd31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(0x6u));  /* 0060cd31 MOV dword ptr [ESI + 0x98],0x6 */
    c->eip = 0x60cd31u; recomp_jump(c, 0x60cd3bu); return;
}

void fn_0060cd3b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060cd3b MOV EAX,ESI */
    c->eip = 0x60cd3bu; recomp_jump(c, 0x60cd3du); return;
}

void fn_0060cd3d(X86 *RECOMP_CTX c) {
    {   /* 0060cd3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60cd3du; recomp_jump(c, 0x60cd3eu); return;
}

void fn_0060cd3e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060cd3e RET */
}

void fn_0060d4b0(X86 *RECOMP_CTX c) {
    {   /* 0060d4b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60d4b0u; recomp_jump(c, 0x60d4b1u); return;
}

void fn_0060d4b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060d4b1 MOV ESI,ECX */
    c->eip = 0x60d4b1u; recomp_jump(c, 0x60d4b3u); return;
}

void fn_0060d4b3(X86 *RECOMP_CTX c) {
    {   /* 0060d4b3 CALL 0x624630 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b8u);
        recomp_call(c, 0x624630u);
    }
    c->eip = 0x60d4b3u; recomp_jump(c, 0x60d4b8u); return;
}

void fn_0060d4b8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f72f4u));  /* 0060d4b8 MOV dword ptr [ESI],0x8f72f4 */
    c->eip = 0x60d4b8u; recomp_jump(c, 0x60d4beu); return;
}

void fn_0060d4be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f72e0u));  /* 0060d4be MOV dword ptr [ESI + 0x4],0x8f72e0 */
    c->eip = 0x60d4beu; recomp_jump(c, 0x60d4c5u); return;
}

void fn_0060d4c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x88u);  /* 0060d4c5 LEA ECX,dword ptr [ESI + 0x88] */
    c->eip = 0x60d4c5u; recomp_jump(c, 0x60d4cbu); return;
}

void fn_0060d4cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(0x1u));  /* 0060d4cb MOV dword ptr [ESI + 0x84],0x1 */
    c->eip = 0x60d4cbu; recomp_jump(c, 0x60d4d5u); return;
}

void fn_0060d4d5(X86 *RECOMP_CTX c) {
    {   /* 0060d4d5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d5u; recomp_jump(c, 0x60d4dbu); return;
}

void fn_0060d4db(X86 *RECOMP_CTX c) {
    {   /* 0060d4db XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60d4dbu; recomp_jump(c, 0x60d4ddu); return;
}

void fn_0060d4dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 0060d4dd MOV dword ptr [ESI + 0xa4],EAX */
    c->eip = 0x60d4ddu; recomp_jump(c, 0x60d4e3u); return;
}

void fn_0060d4e3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xb0u), (uint8_t)((uint8_t)c->r[0]));  /* 0060d4e3 MOV byte ptr [ESI + 0xb0],AL */
    c->eip = 0x60d4e3u; recomp_jump(c, 0x60d4e9u); return;
}

void fn_0060d4e9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xb1u), (uint8_t)((uint8_t)c->r[0]));  /* 0060d4e9 MOV byte ptr [ESI + 0xb1],AL */
    c->eip = 0x60d4e9u; recomp_jump(c, 0x60d4efu); return;
}

void fn_0060d4ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 0060d4ef MOV dword ptr [ESI + 0xa8],EAX */
    c->eip = 0x60d4efu; recomp_jump(c, 0x60d4f5u); return;
}

void fn_0060d4f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[0]));  /* 0060d4f5 MOV dword ptr [ESI + 0xac],EAX */
    c->eip = 0x60d4f5u; recomp_jump(c, 0x60d4fbu); return;
}

void fn_0060d4fb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060d4fb MOV EAX,ESI */
    c->eip = 0x60d4fbu; recomp_jump(c, 0x60d4fdu); return;
}

void fn_0060d4fd(X86 *RECOMP_CTX c) {
    {   /* 0060d4fd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60d4fdu; recomp_jump(c, 0x60d4feu); return;
}

void fn_0060d4fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060d4fe RET */
}

void fn_0060e8a0(X86 *RECOMP_CTX c) {
    {   /* 0060e8a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60e8a0u; recomp_jump(c, 0x60e8a1u); return;
}

void fn_0060e8a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060e8a1 MOV ESI,ECX */
    c->eip = 0x60e8a1u; recomp_jump(c, 0x60e8a3u); return;
}

void fn_0060e8a3(X86 *RECOMP_CTX c) {
    {   /* 0060e8a3 CALL 0x624630 */
        c->r[4] -= 4; wr32(c->r[4], 0x60e8a8u);
        recomp_call(c, 0x624630u);
    }
    c->eip = 0x60e8a3u; recomp_jump(c, 0x60e8a8u); return;
}

void fn_0060e8a8(X86 *RECOMP_CTX c) {
    {   /* 0060e8a8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60e8a8u; recomp_jump(c, 0x60e8aau); return;
}

void fn_0060e8aa(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f76d0u));  /* 0060e8aa MOV dword ptr [ESI],0x8f76d0 */
    c->eip = 0x60e8aau; recomp_jump(c, 0x60e8b0u); return;
}

void fn_0060e8b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f76bcu));  /* 0060e8b0 MOV dword ptr [ESI + 0x4],0x8f76bc */
    c->eip = 0x60e8b0u; recomp_jump(c, 0x60e8b7u); return;
}

void fn_0060e8b7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(0x1u));  /* 0060e8b7 MOV dword ptr [ESI + 0x84],0x1 */
    c->eip = 0x60e8b7u; recomp_jump(c, 0x60e8c1u); return;
}

void fn_0060e8c1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x88u), (uint8_t)((uint8_t)c->r[0]));  /* 0060e8c1 MOV byte ptr [ESI + 0x88],AL */
    c->eip = 0x60e8c1u; recomp_jump(c, 0x60e8c7u); return;
}

void fn_0060e8c7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0060e8c7 MOV dword ptr [ESI + 0x8c],EAX */
    c->eip = 0x60e8c7u; recomp_jump(c, 0x60e8cdu); return;
}

void fn_0060e8cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(0x447a0000u));  /* 0060e8cd MOV dword ptr [ESI + 0x90],0x447a0000 */
    c->eip = 0x60e8cdu; recomp_jump(c, 0x60e8d7u); return;
}

void fn_0060e8d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(0x3f800000u));  /* 0060e8d7 MOV dword ptr [ESI + 0x94],0x3f800000 */
    c->eip = 0x60e8d7u; recomp_jump(c, 0x60e8e1u); return;
}

void fn_0060e8e1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060e8e1 MOV EAX,ESI */
    c->eip = 0x60e8e1u; recomp_jump(c, 0x60e8e3u); return;
}

void fn_0060e8e3(X86 *RECOMP_CTX c) {
    {   /* 0060e8e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60e8e3u; recomp_jump(c, 0x60e8e4u); return;
}

void fn_0060e8e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060e8e4 RET */
}

void fn_0060eec0(X86 *RECOMP_CTX c) {
    {   /* 0060eec0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60eec0u; recomp_jump(c, 0x60eec1u); return;
}

void fn_0060eec1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060eec1 MOV ESI,ECX */
    c->eip = 0x60eec1u; recomp_jump(c, 0x60eec3u); return;
}

void fn_0060eec3(X86 *RECOMP_CTX c) {
    {   /* 0060eec3 CALL 0x621310 */
        c->r[4] -= 4; wr32(c->r[4], 0x60eec8u);
        recomp_call(c, 0x621310u);
    }
    c->eip = 0x60eec3u; recomp_jump(c, 0x60eec8u); return;
}

void fn_0060eec8(X86 *RECOMP_CTX c) {
    {   /* 0060eec8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x60eec8u; recomp_jump(c, 0x60eecau); return;
}

void fn_0060eeca(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f7768u));  /* 0060eeca MOV dword ptr [ESI],0x8f7768 */
    c->eip = 0x60eecau; recomp_jump(c, 0x60eed0u); return;
}

void fn_0060eed0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f7754u));  /* 0060eed0 MOV dword ptr [ESI + 0x4],0x8f7754 */
    c->eip = 0x60eed0u; recomp_jump(c, 0x60eed7u); return;
}

void fn_0060eed7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0x1u));  /* 0060eed7 MOV dword ptr [ESI + 0x78],0x1 */
    c->eip = 0x60eed7u; recomp_jump(c, 0x60eedeu); return;
}

void fn_0060eede(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 0060eede MOV dword ptr [ESI + 0x7c],EAX */
    c->eip = 0x60eedeu; recomp_jump(c, 0x60eee1u); return;
}

void fn_0060eee1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 0060eee1 MOV dword ptr [ESI + 0x80],EAX */
    c->eip = 0x60eee1u; recomp_jump(c, 0x60eee7u); return;
}

void fn_0060eee7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060eee7 MOV EAX,ESI */
    c->eip = 0x60eee7u; recomp_jump(c, 0x60eee9u); return;
}

void fn_0060eee9(X86 *RECOMP_CTX c) {
    {   /* 0060eee9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60eee9u; recomp_jump(c, 0x60eeeau); return;
}

void fn_0060eeea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060eeea RET */
}

void fn_0060f7c0(X86 *RECOMP_CTX c) {
    {   /* 0060f7c0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x60f7c0u; recomp_jump(c, 0x60f7c1u); return;
}

void fn_0060f7c1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0060f7c1 MOV ESI,ECX */
    c->eip = 0x60f7c1u; recomp_jump(c, 0x60f7c3u); return;
}

void fn_0060f7c3(X86 *RECOMP_CTX c) {
    {   /* 0060f7c3 CALL 0x603530 */
        c->r[4] -= 4; wr32(c->r[4], 0x60f7c8u);
        recomp_call(c, 0x603530u);
    }
    c->eip = 0x60f7c3u; recomp_jump(c, 0x60f7c8u); return;
}

void fn_0060f7c8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f7a98u));  /* 0060f7c8 MOV dword ptr [ESI],0x8f7a98 */
    c->eip = 0x60f7c8u; recomp_jump(c, 0x60f7ceu); return;
}

void fn_0060f7ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f7a84u));  /* 0060f7ce MOV dword ptr [ESI + 0x4],0x8f7a84 */
    c->eip = 0x60f7ceu; recomp_jump(c, 0x60f7d5u); return;
}

void fn_0060f7d5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(0x1u));  /* 0060f7d5 MOV dword ptr [ESI + 0x98],0x1 */
    c->eip = 0x60f7d5u; recomp_jump(c, 0x60f7dfu); return;
}

void fn_0060f7df(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0060f7df MOV EAX,ESI */
    c->eip = 0x60f7dfu; recomp_jump(c, 0x60f7e1u); return;
}

void fn_0060f7e1(X86 *RECOMP_CTX c) {
    {   /* 0060f7e1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x60f7e1u; recomp_jump(c, 0x60f7e2u); return;
}

void fn_0060f7e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0060f7e2 RET */
}

void fn_00610500(X86 *RECOMP_CTX c) {
    {   /* 00610500 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x610500u; recomp_jump(c, 0x610501u); return;
}

void fn_00610501(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00610501 MOV ESI,ECX */
    c->eip = 0x610501u; recomp_jump(c, 0x610503u); return;
}

void fn_00610503(X86 *RECOMP_CTX c) {
    {   /* 00610503 CALL 0x621310 */
        c->r[4] -= 4; wr32(c->r[4], 0x610508u);
        recomp_call(c, 0x621310u);
    }
    c->eip = 0x610503u; recomp_jump(c, 0x610508u); return;
}

void fn_00610508(X86 *RECOMP_CTX c) {
    {   /* 00610508 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x610508u; recomp_jump(c, 0x61050au); return;
}

void fn_0061050a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f7c64u));  /* 0061050a MOV dword ptr [ESI],0x8f7c64 */
    c->eip = 0x61050au; recomp_jump(c, 0x610510u); return;
}

void fn_00610510(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f7c50u));  /* 00610510 MOV dword ptr [ESI + 0x4],0x8f7c50 */
    c->eip = 0x610510u; recomp_jump(c, 0x610517u); return;
}

void fn_00610517(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0x1u));  /* 00610517 MOV dword ptr [ESI + 0x78],0x1 */
    c->eip = 0x610517u; recomp_jump(c, 0x61051eu); return;
}

void fn_0061051e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[0]));  /* 0061051e MOV dword ptr [ESI + 0x9c],EAX */
    c->eip = 0x61051eu; recomp_jump(c, 0x610524u); return;
}

void fn_00610524(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(0x3f800000u));  /* 00610524 MOV dword ptr [ESI + 0x7c],0x3f800000 */
    c->eip = 0x610524u; recomp_jump(c, 0x61052bu); return;
}

void fn_0061052b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(0x3d088889u));  /* 0061052b MOV dword ptr [ESI + 0x80],0x3d088889 */
    c->eip = 0x61052bu; recomp_jump(c, 0x610535u); return;
}

void fn_00610535(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(0x3e4ccccdu));  /* 00610535 MOV dword ptr [ESI + 0x84],0x3e4ccccd */
    c->eip = 0x610535u; recomp_jump(c, 0x61053fu); return;
}

void fn_0061053f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(0x6u));  /* 0061053f MOV dword ptr [ESI + 0x88],0x6 */
    c->eip = 0x61053fu; recomp_jump(c, 0x610549u); return;
}

void fn_00610549(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 00610549 MOV dword ptr [ESI + 0xa0],EAX */
    c->eip = 0x610549u; recomp_jump(c, 0x61054fu); return;
}

void fn_0061054f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 0061054f MOV dword ptr [ESI + 0xa4],EAX */
    c->eip = 0x61054fu; recomp_jump(c, 0x610555u); return;
}

void fn_00610555(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 00610555 MOV dword ptr [ESI + 0xa8],EAX */
    c->eip = 0x610555u; recomp_jump(c, 0x61055bu); return;
}

void fn_0061055b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 0061055b MOV dword ptr [ESI + 0x8c],EAX */
    c->eip = 0x61055bu; recomp_jump(c, 0x610561u); return;
}

void fn_00610561(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 00610561 MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x610561u; recomp_jump(c, 0x610567u); return;
}

void fn_00610567(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[0]));  /* 00610567 MOV dword ptr [ESI + 0x94],EAX */
    c->eip = 0x610567u; recomp_jump(c, 0x61056du); return;
}

void fn_0061056d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[0]));  /* 0061056d MOV dword ptr [ESI + 0x98],EAX */
    c->eip = 0x61056du; recomp_jump(c, 0x610573u); return;
}

void fn_00610573(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00610573 MOV EAX,ESI */
    c->eip = 0x610573u; recomp_jump(c, 0x610575u); return;
}

void fn_00610575(X86 *RECOMP_CTX c) {
    {   /* 00610575 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x610575u; recomp_jump(c, 0x610576u); return;
}

void fn_00610576(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00610576 RET */
}

void fn_00611510(X86 *RECOMP_CTX c) {
    {   /* 00611510 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x611510u; recomp_jump(c, 0x611511u); return;
}

void fn_00611511(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00611511 MOV ESI,ECX */
    c->eip = 0x611511u; recomp_jump(c, 0x611513u); return;
}

void fn_00611513(X86 *RECOMP_CTX c) {
    {   /* 00611513 CALL 0x621310 */
        c->r[4] -= 4; wr32(c->r[4], 0x611518u);
        recomp_call(c, 0x621310u);
    }
    c->eip = 0x611513u; recomp_jump(c, 0x611518u); return;
}

void fn_00611518(X86 *RECOMP_CTX c) {
    {   /* 00611518 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x611518u; recomp_jump(c, 0x61151au); return;
}

void fn_0061151a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f7eacu));  /* 0061151a MOV dword ptr [ESI],0x8f7eac */
    c->eip = 0x61151au; recomp_jump(c, 0x611520u); return;
}

void fn_00611520(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f7e98u));  /* 00611520 MOV dword ptr [ESI + 0x4],0x8f7e98 */
    c->eip = 0x611520u; recomp_jump(c, 0x611527u); return;
}

void fn_00611527(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0x1u));  /* 00611527 MOV dword ptr [ESI + 0x78],0x1 */
    c->eip = 0x611527u; recomp_jump(c, 0x61152eu); return;
}

void fn_0061152e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x94u);  /* 0061152e LEA ECX,dword ptr [ESI + 0x94] */
    c->eip = 0x61152eu; recomp_jump(c, 0x611534u); return;
}

void fn_00611534(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[0]));  /* 00611534 MOV dword ptr [ESI + 0x7c],EAX */
    c->eip = 0x611534u; recomp_jump(c, 0x611537u); return;
}

void fn_00611537(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[0]));  /* 00611537 MOV dword ptr [ESI + 0x80],EAX */
    c->eip = 0x611537u; recomp_jump(c, 0x61153du); return;
}

void fn_0061153d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[0]));  /* 0061153d MOV dword ptr [ESI + 0x84],EAX */
    c->eip = 0x61153du; recomp_jump(c, 0x611543u); return;
}

void fn_00611543(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[0]));  /* 00611543 MOV dword ptr [ESI + 0x88],EAX */
    c->eip = 0x611543u; recomp_jump(c, 0x611549u); return;
}

void fn_00611549(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[0]));  /* 00611549 MOV dword ptr [ESI + 0x8c],EAX */
    c->eip = 0x611549u; recomp_jump(c, 0x61154fu); return;
}

void fn_0061154f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[0]));  /* 0061154f MOV dword ptr [ESI + 0x90],EAX */
    c->eip = 0x61154fu; recomp_jump(c, 0x611555u); return;
}

void fn_00611555(X86 *RECOMP_CTX c) {
    {   /* 00611555 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x61155bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x611555u; recomp_jump(c, 0x61155bu); return;
}

void fn_0061155b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0061155b MOV EAX,ESI */
    c->eip = 0x61155bu; recomp_jump(c, 0x61155du); return;
}

void fn_0061155d(X86 *RECOMP_CTX c) {
    {   /* 0061155d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x61155du; recomp_jump(c, 0x61155eu); return;
}

void fn_0061155e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061155e RET */
}

void fn_00612b90(X86 *RECOMP_CTX c) {
    {   /* 00612b90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x612b90u; recomp_jump(c, 0x612b91u); return;
}

void fn_00612b91(X86 *RECOMP_CTX c) {
    {   /* 00612b91 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x612b91u; recomp_jump(c, 0x612b92u); return;
}

void fn_00612b92(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00612b92 MOV ESI,ECX */
    c->eip = 0x612b92u; recomp_jump(c, 0x612b94u); return;
}

void fn_00612b94(X86 *RECOMP_CTX c) {
    {   /* 00612b94 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x612b99u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x612b94u; recomp_jump(c, 0x612b99u); return;
}

void fn_00612b99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8fb6c8u));  /* 00612b99 MOV dword ptr [ESI + 0x22c],0x8fb6c8 */
    c->eip = 0x612b99u; recomp_jump(c, 0x612ba3u); return;
}

void fn_00612ba3(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f81a0u));  /* 00612ba3 MOV dword ptr [ESI],0x8f81a0 */
    c->eip = 0x612ba3u; recomp_jump(c, 0x612ba9u); return;
}

void fn_00612ba9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8f818cu));  /* 00612ba9 MOV dword ptr [ESI + 0x8],0x8f818c */
    c->eip = 0x612ba9u; recomp_jump(c, 0x612bb0u); return;
}

void fn_00612bb0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f8154u));  /* 00612bb0 MOV dword ptr [ESI + 0x60],0x8f8154 */
    c->eip = 0x612bb0u; recomp_jump(c, 0x612bb7u); return;
}

void fn_00612bb7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f8128u));  /* 00612bb7 MOV dword ptr [ESI + 0x210],0x8f8128 */
    c->eip = 0x612bb7u; recomp_jump(c, 0x612bc1u); return;
}

void fn_00612bc1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x8f80f0u));  /* 00612bc1 MOV dword ptr [ESI + 0x22c],0x8f80f0 */
    c->eip = 0x612bc1u; recomp_jump(c, 0x612bcbu); return;
}

void fn_00612bcb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x1u));  /* 00612bcb MOV dword ptr [ESI + 0x230],0x1 */
    c->eip = 0x612bcbu; recomp_jump(c, 0x612bd5u); return;
}

void fn_00612bd5(X86 *RECOMP_CTX c) {
    {   /* 00612bd5 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x612bd5u; recomp_jump(c, 0x612bd7u); return;
}

void fn_00612bd7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[3]));  /* 00612bd7 MOV dword ptr [ESI + 0x234],EBX */
    c->eip = 0x612bd7u; recomp_jump(c, 0x612bddu); return;
}

void fn_00612bdd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[3]));  /* 00612bdd MOV dword ptr [ESI + 0x23c],EBX */
    c->eip = 0x612bddu; recomp_jump(c, 0x612be3u); return;
}

void fn_00612be3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x240u), (uint8_t)((uint8_t)c->r[3]));  /* 00612be3 MOV byte ptr [ESI + 0x240],BL */
    c->eip = 0x612be3u; recomp_jump(c, 0x612be9u); return;
}

void fn_00612be9(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 00612be9 MOV EAX,0x3f800000 */
    c->eip = 0x612be9u; recomp_jump(c, 0x612beeu); return;
}

void fn_00612bee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 00612bee MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x612beeu; recomp_jump(c, 0x612bf4u); return;
}

void fn_00612bf4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0x759dc150u));  /* 00612bf4 MOV dword ptr [ESI + 0x244],0x759dc150 */
    c->eip = 0x612bf4u; recomp_jump(c, 0x612bfeu); return;
}

void fn_00612bfe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[0]));  /* 00612bfe MOV dword ptr [ESI + 0x258],EAX */
    c->eip = 0x612bfeu; recomp_jump(c, 0x612c04u); return;
}

void fn_00612c04(X86 *RECOMP_CTX c) {
    c->r[0] = 0xbf800000u;  /* 00612c04 MOV EAX,0xbf800000 */
    c->eip = 0x612c04u; recomp_jump(c, 0x612c09u); return;
}

void fn_00612c09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x264u);  /* 00612c09 LEA ECX,dword ptr [ESI + 0x264] */
    c->eip = 0x612c09u; recomp_jump(c, 0x612c0fu); return;
}

void fn_00612c0f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[3]));  /* 00612c0f MOV dword ptr [ESI + 0x248],EBX */
    c->eip = 0x612c0fu; recomp_jump(c, 0x612c15u); return;
}

void fn_00612c15(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(0x42c80000u));  /* 00612c15 MOV dword ptr [ESI + 0x24c],0x42c80000 */
    c->eip = 0x612c15u; recomp_jump(c, 0x612c1fu); return;
}

void fn_00612c1f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(0x40a00000u));  /* 00612c1f MOV dword ptr [ESI + 0x250],0x40a00000 */
    c->eip = 0x612c1fu; recomp_jump(c, 0x612c29u); return;
}

void fn_00612c29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[3]));  /* 00612c29 MOV dword ptr [ESI + 0x254],EBX */
    c->eip = 0x612c29u; recomp_jump(c, 0x612c2fu); return;
}

void fn_00612c2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[0]));  /* 00612c2f MOV dword ptr [ESI + 0x25c],EAX */
    c->eip = 0x612c2fu; recomp_jump(c, 0x612c35u); return;
}

void fn_00612c35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[0]));  /* 00612c35 MOV dword ptr [ESI + 0x260],EAX */
    c->eip = 0x612c35u; recomp_jump(c, 0x612c3bu); return;
}

void fn_00612c3b(X86 *RECOMP_CTX c) {
    {   /* 00612c3b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x612c41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x612c3bu; recomp_jump(c, 0x612c41u); return;
}

void fn_00612c41(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x284u);  /* 00612c41 LEA ECX,dword ptr [ESI + 0x284] */
    c->eip = 0x612c41u; recomp_jump(c, 0x612c47u); return;
}

void fn_00612c47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x280u), (uint32_t)(c->r[3]));  /* 00612c47 MOV dword ptr [ESI + 0x280],EBX */
    c->eip = 0x612c47u; recomp_jump(c, 0x612c4du); return;
}

void fn_00612c4d(X86 *RECOMP_CTX c) {
    {   /* 00612c4d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x612c53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x612c4du; recomp_jump(c, 0x612c53u); return;
}

void fn_00612c53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2e8u);  /* 00612c53 LEA ECX,dword ptr [ESI + 0x2e8] */
    c->eip = 0x612c53u; recomp_jump(c, 0x612c59u); return;
}

void fn_00612c59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a0u), (uint32_t)(c->r[3]));  /* 00612c59 MOV dword ptr [ESI + 0x2a0],EBX */
    c->eip = 0x612c59u; recomp_jump(c, 0x612c5fu); return;
}

void fn_00612c5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a4u), (uint32_t)(0x1u));  /* 00612c5f MOV dword ptr [ESI + 0x2a4],0x1 */
    c->eip = 0x612c5fu; recomp_jump(c, 0x612c69u); return;
}

void fn_00612c69(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(0x42c80000u));  /* 00612c69 MOV dword ptr [ESI + 0x2a8],0x42c80000 */
    c->eip = 0x612c69u; recomp_jump(c, 0x612c73u); return;
}

void fn_00612c73(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[3]));  /* 00612c73 MOV dword ptr [ESI + 0x2b4],EBX */
    c->eip = 0x612c73u; recomp_jump(c, 0x612c79u); return;
}

void fn_00612c79(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2bcu), (uint32_t)(0x41200000u));  /* 00612c79 MOV dword ptr [ESI + 0x2bc],0x41200000 */
    c->eip = 0x612c79u; recomp_jump(c, 0x612c83u); return;
}

void fn_00612c83(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c0u), (uint32_t)(0xbf800000u));  /* 00612c83 MOV dword ptr [ESI + 0x2c0],0xbf800000 */
    c->eip = 0x612c83u; recomp_jump(c, 0x612c8du); return;
}

void fn_00612c8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(c->r[3]));  /* 00612c8d MOV dword ptr [ESI + 0x2c4],EBX */
    c->eip = 0x612c8du; recomp_jump(c, 0x612c93u); return;
}

void fn_00612c93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[3]));  /* 00612c93 MOV dword ptr [ESI + 0x2c8],EBX */
    c->eip = 0x612c93u; recomp_jump(c, 0x612c99u); return;
}

void fn_00612c99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[3]));  /* 00612c99 MOV dword ptr [ESI + 0x2cc],EBX */
    c->eip = 0x612c99u; recomp_jump(c, 0x612c9fu); return;
}

void fn_00612c9f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d0u), (uint32_t)(c->r[3]));  /* 00612c9f MOV dword ptr [ESI + 0x2d0],EBX */
    c->eip = 0x612c9fu; recomp_jump(c, 0x612ca5u); return;
}

void fn_00612ca5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d4u), (uint8_t)(0x1u));  /* 00612ca5 MOV byte ptr [ESI + 0x2d4],0x1 */
    c->eip = 0x612ca5u; recomp_jump(c, 0x612cacu); return;
}

void fn_00612cac(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d5u), (uint8_t)((uint8_t)c->r[3]));  /* 00612cac MOV byte ptr [ESI + 0x2d5],BL */
    c->eip = 0x612cacu; recomp_jump(c, 0x612cb2u); return;
}

void fn_00612cb2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d6u), (uint8_t)((uint8_t)c->r[3]));  /* 00612cb2 MOV byte ptr [ESI + 0x2d6],BL */
    c->eip = 0x612cb2u; recomp_jump(c, 0x612cb8u); return;
}

void fn_00612cb8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d7u), (uint8_t)((uint8_t)c->r[3]));  /* 00612cb8 MOV byte ptr [ESI + 0x2d7],BL */
    c->eip = 0x612cb8u; recomp_jump(c, 0x612cbeu); return;
}

void fn_00612cbe(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d8u), (uint8_t)((uint8_t)c->r[3]));  /* 00612cbe MOV byte ptr [ESI + 0x2d8],BL */
    c->eip = 0x612cbeu; recomp_jump(c, 0x612cc4u); return;
}

void fn_00612cc4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2d9u), (uint8_t)((uint8_t)c->r[3]));  /* 00612cc4 MOV byte ptr [ESI + 0x2d9],BL */
    c->eip = 0x612cc4u; recomp_jump(c, 0x612ccau); return;
}

void fn_00612cca(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2dau), (uint8_t)((uint8_t)c->r[3]));  /* 00612cca MOV byte ptr [ESI + 0x2da],BL */
    c->eip = 0x612ccau; recomp_jump(c, 0x612cd0u); return;
}

void fn_00612cd0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2dcu), (uint32_t)(0xffffffffu));  /* 00612cd0 MOV dword ptr [ESI + 0x2dc],0xffffffff */
    c->eip = 0x612cd0u; recomp_jump(c, 0x612cdau); return;
}

void fn_00612cda(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2e0u), (uint8_t)((uint8_t)c->r[3]));  /* 00612cda MOV byte ptr [ESI + 0x2e0],BL */
    c->eip = 0x612cdau; recomp_jump(c, 0x612ce0u); return;
}

void fn_00612ce0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e4u), (uint32_t)(0x3f000000u));  /* 00612ce0 MOV dword ptr [ESI + 0x2e4],0x3f000000 */
    c->eip = 0x612ce0u; recomp_jump(c, 0x612ceau); return;
}

void fn_00612cea(X86 *RECOMP_CTX c) {
    {   /* 00612cea CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x612cf0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x612ceau; recomp_jump(c, 0x612cf0u); return;
}

void fn_00612cf0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x304u);  /* 00612cf0 LEA ECX,dword ptr [ESI + 0x304] */
    c->eip = 0x612cf0u; recomp_jump(c, 0x612cf6u); return;
}

void fn_00612cf6(X86 *RECOMP_CTX c) {
    {   /* 00612cf6 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x612cfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x612cf6u; recomp_jump(c, 0x612cfcu); return;
}

void fn_00612cfc(X86 *RECOMP_CTX c) {
    {   /* 00612cfc PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x612cfcu; recomp_jump(c, 0x612cfdu); return;
}

void fn_00612cfd(X86 *RECOMP_CTX c) {
    {   /* 00612cfd PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x612cfdu; recomp_jump(c, 0x612cffu); return;
}

void fn_00612cff(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00612cff MOV ECX,ESI */
    c->eip = 0x612cffu; recomp_jump(c, 0x612d01u); return;
}

void fn_00612d01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x320u), (uint32_t)(c->r[3]));  /* 00612d01 MOV dword ptr [ESI + 0x320],EBX */
    c->eip = 0x612d01u; recomp_jump(c, 0x612d07u); return;
}

void fn_00612d07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x324u), (uint32_t)(c->r[3]));  /* 00612d07 MOV dword ptr [ESI + 0x324],EBX */
    c->eip = 0x612d07u; recomp_jump(c, 0x612d0du); return;
}

void fn_00612d0d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x328u), (uint8_t)((uint8_t)c->r[3]));  /* 00612d0d MOV byte ptr [ESI + 0x328],BL */
    c->eip = 0x612d0du; recomp_jump(c, 0x612d13u); return;
}

void fn_00612d13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x32cu), (uint32_t)(0x3e000000u));  /* 00612d13 MOV dword ptr [ESI + 0x32c],0x3e000000 */
    c->eip = 0x612d13u; recomp_jump(c, 0x612d1du); return;
}

void fn_00612d1d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x330u), (uint8_t)((uint8_t)c->r[3]));  /* 00612d1d MOV byte ptr [ESI + 0x330],BL */
    c->eip = 0x612d1du; recomp_jump(c, 0x612d23u); return;
}

void fn_00612d23(X86 *RECOMP_CTX c) {
    {   /* 00612d23 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x612d28u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x612d23u; recomp_jump(c, 0x612d28u); return;
}

void fn_00612d28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[3]));  /* 00612d28 MOV dword ptr [ESI + 0x23c],EBX */
    c->eip = 0x612d28u; recomp_jump(c, 0x612d2eu); return;
}

void fn_00612d2e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x240u), (uint8_t)((uint8_t)c->r[3]));  /* 00612d2e MOV byte ptr [ESI + 0x240],BL */
    c->eip = 0x612d2eu; recomp_jump(c, 0x612d34u); return;
}

void fn_00612d34(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(0x1u));  /* 00612d34 MOV dword ptr [ESI + 0x234],0x1 */
    c->eip = 0x612d34u; recomp_jump(c, 0x612d3eu); return;
}

void fn_00612d3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(0x40400000u));  /* 00612d3e MOV dword ptr [ESI + 0x238],0x40400000 */
    c->eip = 0x612d3eu; recomp_jump(c, 0x612d48u); return;
}

void fn_00612d48(X86 *RECOMP_CTX c) {
    {   /* 00612d48 OR dword ptr [ESI + 0xf0],0x8 */
        uint32_t ad_ = (c->r[6] + 0xf0u);
        uint32_t r_ = (rd32(ad_) | 0x8u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x612d48u; recomp_jump(c, 0x612d4fu); return;
}

void fn_00612d4f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(c->r[3]));  /* 00612d4f MOV dword ptr [ESI + 0x2ac],EBX */
    c->eip = 0x612d4fu; recomp_jump(c, 0x612d55u); return;
}

void fn_00612d55(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b0u), (uint32_t)(c->r[3]));  /* 00612d55 MOV dword ptr [ESI + 0x2b0],EBX */
    c->eip = 0x612d55u; recomp_jump(c, 0x612d5bu); return;
}

void fn_00612d5b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00612d5b MOV EAX,ESI */
    c->eip = 0x612d5bu; recomp_jump(c, 0x612d5du); return;
}

void fn_00612d5d(X86 *RECOMP_CTX c) {
    {   /* 00612d5d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x612d5du; recomp_jump(c, 0x612d5eu); return;
}

void fn_00612d5e(X86 *RECOMP_CTX c) {
    {   /* 00612d5e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x612d5eu; recomp_jump(c, 0x612d5fu); return;
}

void fn_00612d5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00612d5f RET */
}

void fn_00616080(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00616080 MOV EAX,ECX */
    c->eip = 0x616080u; recomp_jump(c, 0x616082u); return;
}

void fn_00616082(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 00616082 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x616082u; recomp_jump(c, 0x616089u); return;
}

void fn_00616089(X86 *RECOMP_CTX c) {
    {   /* 00616089 XOR CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] ^ (uint8_t)c->r[1]) & 0xffu;
        c->r[1] = (c->r[1] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x616089u; recomp_jump(c, 0x61608bu); return;
}

void fn_0061608b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f8b24u));  /* 0061608b MOV dword ptr [EAX],0x8f8b24 */
    c->eip = 0x61608bu; recomp_jump(c, 0x616091u); return;
}

void fn_00616091(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f8b10u));  /* 00616091 MOV dword ptr [EAX + 0x4],0x8f8b10 */
    c->eip = 0x616091u; recomp_jump(c, 0x616098u); return;
}

void fn_00616098(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 00616098 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x616098u; recomp_jump(c, 0x61609fu); return;
}

void fn_0061609f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xcu), (uint8_t)((uint8_t)c->r[1]));  /* 0061609f MOV byte ptr [EAX + 0xc],CL */
    c->eip = 0x61609fu; recomp_jump(c, 0x6160a2u); return;
}

void fn_006160a2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xdu), (uint8_t)((uint8_t)c->r[1]));  /* 006160a2 MOV byte ptr [EAX + 0xd],CL */
    c->eip = 0x6160a2u; recomp_jump(c, 0x6160a5u); return;
}

void fn_006160a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006160a5 RET */
}

void fn_00616430(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00616430 MOV EAX,ECX */
    c->eip = 0x616430u; recomp_jump(c, 0x616432u); return;
}

void fn_00616432(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 00616432 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x616432u; recomp_jump(c, 0x616439u); return;
}

void fn_00616439(X86 *RECOMP_CTX c) {
    {   /* 00616439 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x616439u; recomp_jump(c, 0x61643bu); return;
}

void fn_0061643b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f8cecu));  /* 0061643b MOV dword ptr [EAX],0x8f8cec */
    c->eip = 0x61643bu; recomp_jump(c, 0x616441u); return;
}

void fn_00616441(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f8cd8u));  /* 00616441 MOV dword ptr [EAX + 0x4],0x8f8cd8 */
    c->eip = 0x616441u; recomp_jump(c, 0x616448u); return;
}

void fn_00616448(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 00616448 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x616448u; recomp_jump(c, 0x61644fu); return;
}

void fn_0061644f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xcu), (uint8_t)((uint8_t)c->r[1]));  /* 0061644f MOV byte ptr [EAX + 0xc],CL */
    c->eip = 0x61644fu; recomp_jump(c, 0x616452u); return;
}

void fn_00616452(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xdu), (uint8_t)((uint8_t)c->r[1]));  /* 00616452 MOV byte ptr [EAX + 0xd],CL */
    c->eip = 0x616452u; recomp_jump(c, 0x616455u); return;
}

void fn_00616455(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00616455 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x616455u; recomp_jump(c, 0x616458u); return;
}

void fn_00616458(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00616458 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x616458u; recomp_jump(c, 0x61645bu); return;
}

void fn_0061645b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061645b RET */
}

void fn_00616780(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00616780 MOV EAX,ECX */
    c->eip = 0x616780u; recomp_jump(c, 0x616782u); return;
}

void fn_00616782(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 00616782 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x616782u; recomp_jump(c, 0x616789u); return;
}

void fn_00616789(X86 *RECOMP_CTX c) {
    {   /* 00616789 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x616789u; recomp_jump(c, 0x61678bu); return;
}

void fn_0061678b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f8eb4u));  /* 0061678b MOV dword ptr [EAX],0x8f8eb4 */
    c->eip = 0x61678bu; recomp_jump(c, 0x616791u); return;
}

void fn_00616791(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f8ea0u));  /* 00616791 MOV dword ptr [EAX + 0x4],0x8f8ea0 */
    c->eip = 0x616791u; recomp_jump(c, 0x616798u); return;
}

void fn_00616798(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 00616798 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x616798u; recomp_jump(c, 0x61679fu); return;
}

void fn_0061679f(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xcu), (uint8_t)((uint8_t)c->r[1]));  /* 0061679f MOV byte ptr [EAX + 0xc],CL */
    c->eip = 0x61679fu; recomp_jump(c, 0x6167a2u); return;
}

void fn_006167a2(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xdu), (uint8_t)((uint8_t)c->r[1]));  /* 006167a2 MOV byte ptr [EAX + 0xd],CL */
    c->eip = 0x6167a2u; recomp_jump(c, 0x6167a5u); return;
}

void fn_006167a5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 006167a5 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x6167a5u; recomp_jump(c, 0x6167a8u); return;
}

void fn_006167a8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x3dcccccdu));  /* 006167a8 MOV dword ptr [EAX + 0x14],0x3dcccccd */
    c->eip = 0x6167a8u; recomp_jump(c, 0x6167afu); return;
}

void fn_006167af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006167af RET */
}

void fn_00617280(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00617280 MOV EAX,ECX */
    c->eip = 0x617280u; recomp_jump(c, 0x617282u); return;
}

void fn_00617282(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 00617282 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x617282u; recomp_jump(c, 0x617289u); return;
}

void fn_00617289(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 00617289 MOV ECX,0x1 */
    c->eip = 0x617289u; recomp_jump(c, 0x61728eu); return;
}

void fn_0061728e(X86 *RECOMP_CTX c) {
    {   /* 0061728e XOR DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] ^ (uint8_t)c->r[2]) & 0xffu;
        c->r[2] = (c->r[2] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x61728eu; recomp_jump(c, 0x617290u); return;
}

void fn_00617290(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f9054u));  /* 00617290 MOV dword ptr [EAX],0x8f9054 */
    c->eip = 0x617290u; recomp_jump(c, 0x617296u); return;
}

void fn_00617296(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f9040u));  /* 00617296 MOV dword ptr [EAX + 0x4],0x8f9040 */
    c->eip = 0x617296u; recomp_jump(c, 0x61729du); return;
}

void fn_0061729d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0061729d MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x61729du; recomp_jump(c, 0x6172a0u); return;
}

void fn_006172a0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xcu), (uint8_t)((uint8_t)c->r[2]));  /* 006172a0 MOV byte ptr [EAX + 0xc],DL */
    c->eip = 0x6172a0u; recomp_jump(c, 0x6172a3u); return;
}

void fn_006172a3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xdu), (uint8_t)((uint8_t)c->r[2]));  /* 006172a3 MOV byte ptr [EAX + 0xd],DL */
    c->eip = 0x6172a3u; recomp_jump(c, 0x6172a6u); return;
}

void fn_006172a6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(0xbf800000u));  /* 006172a6 MOV dword ptr [EAX + 0x10],0xbf800000 */
    c->eip = 0x6172a6u; recomp_jump(c, 0x6172adu); return;
}

void fn_006172ad(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[1]));  /* 006172ad MOV byte ptr [EAX + 0x14],CL */
    c->eip = 0x6172adu; recomp_jump(c, 0x6172b0u); return;
}

void fn_006172b0(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[1]));  /* 006172b0 MOV byte ptr [EAX + 0x15],CL */
    c->eip = 0x6172b0u; recomp_jump(c, 0x6172b3u); return;
}

void fn_006172b3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x16u), (uint8_t)((uint8_t)c->r[1]));  /* 006172b3 MOV byte ptr [EAX + 0x16],CL */
    c->eip = 0x6172b3u; recomp_jump(c, 0x6172b6u); return;
}

void fn_006172b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006172b6 RET */
}

void fn_00618a60(X86 *RECOMP_CTX c) {
    {   /* 00618a60 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x618a60u; recomp_jump(c, 0x618a61u); return;
}

void fn_00618a61(X86 *RECOMP_CTX c) {
    {   /* 00618a61 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x618a61u; recomp_jump(c, 0x618a62u); return;
}

void fn_00618a62(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00618a62 MOV ESI,ECX */
    c->eip = 0x618a62u; recomp_jump(c, 0x618a64u); return;
}

void fn_00618a64(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 00618a64 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x618a64u; recomp_jump(c, 0x618a6bu); return;
}

void fn_00618a6b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f97fcu));  /* 00618a6b MOV dword ptr [ESI],0x8f97fc */
    c->eip = 0x618a6bu; recomp_jump(c, 0x618a71u); return;
}

void fn_00618a71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f97e8u));  /* 00618a71 MOV dword ptr [ESI + 0x4],0x8f97e8 */
    c->eip = 0x618a71u; recomp_jump(c, 0x618a78u); return;
}

void fn_00618a78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 00618a78 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x618a78u; recomp_jump(c, 0x618a7bu); return;
}

void fn_00618a7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 00618a7b MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x618a7bu; recomp_jump(c, 0x618a82u); return;
}

void fn_00618a82(X86 *RECOMP_CTX c) {
    {   /* 00618a82 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x618a88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x618a82u; recomp_jump(c, 0x618a88u); return;
}

void fn_00618a88(X86 *RECOMP_CTX c) {
    {   /* 00618a88 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x618a88u; recomp_jump(c, 0x618a8au); return;
}

void fn_00618a8a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 00618a8a LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x618a8au; recomp_jump(c, 0x618a8du); return;
}

void fn_00618a8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 00618a8d MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x618a8du; recomp_jump(c, 0x618a90u); return;
}

void fn_00618a90(X86 *RECOMP_CTX c) {
    {   /* 00618a90 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x618a96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x618a90u; recomp_jump(c, 0x618a96u); return;
}

void fn_00618a96(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 00618a96 MOV EAX,0x3f800000 */
    c->eip = 0x618a96u; recomp_jump(c, 0x618a9bu); return;
}

void fn_00618a9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 00618a9b MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x618a9bu; recomp_jump(c, 0x618a9eu); return;
}

void fn_00618a9e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4cu), (uint8_t)((uint8_t)c->r[3]));  /* 00618a9e MOV byte ptr [ESI + 0x4c],BL */
    c->eip = 0x618a9eu; recomp_jump(c, 0x618aa1u); return;
}

void fn_00618aa1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[0]));  /* 00618aa1 MOV dword ptr [ESI + 0x58],EAX */
    c->eip = 0x618aa1u; recomp_jump(c, 0x618aa4u); return;
}

void fn_00618aa4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 00618aa4 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x618aa4u; recomp_jump(c, 0x618aa7u); return;
}

void fn_00618aa7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 00618aa7 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x618aa7u; recomp_jump(c, 0x618aaau); return;
}

void fn_00618aaa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 00618aaa MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x618aaau; recomp_jump(c, 0x618aadu); return;
}

void fn_00618aad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 00618aad MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x618aadu; recomp_jump(c, 0x618ab0u); return;
}

void fn_00618ab0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 00618ab0 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x618ab0u; recomp_jump(c, 0x618ab3u); return;
}

void fn_00618ab3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 00618ab3 MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x618ab3u; recomp_jump(c, 0x618ab9u); return;
}

void fn_00618ab9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 00618ab9 MOV dword ptr [ESI + 0x88],EBX */
    c->eip = 0x618ab9u; recomp_jump(c, 0x618abfu); return;
}

void fn_00618abf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[3]));  /* 00618abf MOV dword ptr [ESI + 0x8c],EBX */
    c->eip = 0x618abfu; recomp_jump(c, 0x618ac5u); return;
}

void fn_00618ac5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x94u), (uint8_t)((uint8_t)c->r[3]));  /* 00618ac5 MOV byte ptr [ESI + 0x94],BL */
    c->eip = 0x618ac5u; recomp_jump(c, 0x618acbu); return;
}

void fn_00618acb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x95u), (uint8_t)((uint8_t)c->r[3]));  /* 00618acb MOV byte ptr [ESI + 0x95],BL */
    c->eip = 0x618acbu; recomp_jump(c, 0x618ad1u); return;
}

void fn_00618ad1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x96u), (uint8_t)((uint8_t)c->r[3]));  /* 00618ad1 MOV byte ptr [ESI + 0x96],BL */
    c->eip = 0x618ad1u; recomp_jump(c, 0x618ad7u); return;
}

void fn_00618ad7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 00618ad7 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x618ad7u; recomp_jump(c, 0x618addu); return;
}

void fn_00618add(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 00618add MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x618addu; recomp_jump(c, 0x618ae3u); return;
}

void fn_00618ae3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0xffffffffu));  /* 00618ae3 MOV dword ptr [ESI + 0x50],0xffffffff */
    c->eip = 0x618ae3u; recomp_jump(c, 0x618aeau); return;
}

void fn_00618aea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(0x43160000u));  /* 00618aea MOV dword ptr [ESI + 0x54],0x43160000 */
    c->eip = 0x618aeau; recomp_jump(c, 0x618af1u); return;
}

void fn_00618af1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(0x3a03126fu));  /* 00618af1 MOV dword ptr [ESI + 0x70],0x3a03126f */
    c->eip = 0x618af1u; recomp_jump(c, 0x618af8u); return;
}

void fn_00618af8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(0x3e99999au));  /* 00618af8 MOV dword ptr [ESI + 0x74],0x3e99999a */
    c->eip = 0x618af8u; recomp_jump(c, 0x618affu); return;
}

void fn_00618aff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(0x43fa0000u));  /* 00618aff MOV dword ptr [ESI + 0x7c],0x43fa0000 */
    c->eip = 0x618affu; recomp_jump(c, 0x618b06u); return;
}

void fn_00618b06(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40000000u;  /* 00618b06 MOV ECX,0x40000000 */
    c->eip = 0x618b06u; recomp_jump(c, 0x618b0bu); return;
}

void fn_00618b0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[1]));  /* 00618b0b MOV dword ptr [ESI + 0x80],ECX */
    c->eip = 0x618b0bu; recomp_jump(c, 0x618b11u); return;
}

void fn_00618b11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(0x3fc00000u));  /* 00618b11 MOV dword ptr [ESI + 0x90],0x3fc00000 */
    c->eip = 0x618b11u; recomp_jump(c, 0x618b1bu); return;
}

void fn_00618b1b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa0u), (uint8_t)(0x1u));  /* 00618b1b MOV byte ptr [ESI + 0xa0],0x1 */
    c->eip = 0x618b1bu; recomp_jump(c, 0x618b22u); return;
}

void fn_00618b22(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa1u), (uint8_t)(0x1u));  /* 00618b22 MOV byte ptr [ESI + 0xa1],0x1 */
    c->eip = 0x618b22u; recomp_jump(c, 0x618b29u); return;
}

void fn_00618b29(X86 *RECOMP_CTX c) {
    c->r[2] = 0x41200000u;  /* 00618b29 MOV EDX,0x41200000 */
    c->eip = 0x618b29u; recomp_jump(c, 0x618b2eu); return;
}

void fn_00618b2e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5cu), (uint32_t)(c->r[2]));  /* 00618b2e MOV dword ptr [ESI + 0x5c],EDX */
    c->eip = 0x618b2eu; recomp_jump(c, 0x618b31u); return;
}

void fn_00618b31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 00618b31 MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x618b31u; recomp_jump(c, 0x618b37u); return;
}

void fn_00618b37(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 00618b37 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x618b37u; recomp_jump(c, 0x618b3du); return;
}

void fn_00618b3d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 00618b3d MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x618b3du; recomp_jump(c, 0x618b43u); return;
}

void fn_00618b43(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 00618b43 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x618b43u; recomp_jump(c, 0x618b49u); return;
}

void fn_00618b49(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 00618b49 MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x618b49u; recomp_jump(c, 0x618b4fu); return;
}

void fn_00618b4f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[0]));  /* 00618b4f MOV dword ptr [ESI + 0xbc],EAX */
    c->eip = 0x618b4fu; recomp_jump(c, 0x618b55u); return;
}

void fn_00618b55(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 00618b55 MOV dword ptr [ESI + 0xd8],EAX */
    c->eip = 0x618b55u; recomp_jump(c, 0x618b5bu); return;
}

void fn_00618b5b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[0]));  /* 00618b5b MOV dword ptr [ESI + 0xe0],EAX */
    c->eip = 0x618b5bu; recomp_jump(c, 0x618b61u); return;
}

void fn_00618b61(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[0]));  /* 00618b61 MOV dword ptr [ESI + 0xe8],EAX */
    c->eip = 0x618b61u; recomp_jump(c, 0x618b67u); return;
}

void fn_00618b67(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 00618b67 MOV dword ptr [ESI + 0xf4],EAX */
    c->eip = 0x618b67u; recomp_jump(c, 0x618b6du); return;
}

void fn_00618b6d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10cu), (uint8_t)((uint8_t)c->r[3]));  /* 00618b6d MOV byte ptr [ESI + 0x10c],BL */
    c->eip = 0x618b6du; recomp_jump(c, 0x618b73u); return;
}

void fn_00618b73(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[3]));  /* 00618b73 MOV dword ptr [ESI + 0x110],EBX */
    c->eip = 0x618b73u; recomp_jump(c, 0x618b79u); return;
}

void fn_00618b79(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x3f000000u));  /* 00618b79 MOV dword ptr [ESI + 0xb8],0x3f000000 */
    c->eip = 0x618b79u; recomp_jump(c, 0x618b83u); return;
}

void fn_00618b83(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(0x3df5c28fu));  /* 00618b83 MOV dword ptr [ESI + 0xc0],0x3df5c28f */
    c->eip = 0x618b83u; recomp_jump(c, 0x618b8du); return;
}

void fn_00618b8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[1]));  /* 00618b8d MOV dword ptr [ESI + 0xc4],ECX */
    c->eip = 0x618b8du; recomp_jump(c, 0x618b93u); return;
}

void fn_00618b93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(0x40c00000u));  /* 00618b93 MOV dword ptr [ESI + 0xc8],0x40c00000 */
    c->eip = 0x618b93u; recomp_jump(c, 0x618b9du); return;
}

void fn_00618b9d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[1]));  /* 00618b9d MOV dword ptr [ESI + 0xcc],ECX */
    c->eip = 0x618b9du; recomp_jump(c, 0x618ba3u); return;
}

void fn_00618ba3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(0x40c00000u));  /* 00618ba3 MOV dword ptr [ESI + 0xd0],0x40c00000 */
    c->eip = 0x618ba3u; recomp_jump(c, 0x618badu); return;
}

void fn_00618bad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(0x3f000000u));  /* 00618bad MOV dword ptr [ESI + 0xd4],0x3f000000 */
    c->eip = 0x618badu; recomp_jump(c, 0x618bb7u); return;
}

void fn_00618bb7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(0x3ca3d70au));  /* 00618bb7 MOV dword ptr [ESI + 0xdc],0x3ca3d70a */
    c->eip = 0x618bb7u; recomp_jump(c, 0x618bc1u); return;
}

void fn_00618bc1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(0x40a00000u));  /* 00618bc1 MOV dword ptr [ESI + 0xe4],0x40a00000 */
    c->eip = 0x618bc1u; recomp_jump(c, 0x618bcbu); return;
}

void fn_00618bcb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(0x40a00000u));  /* 00618bcb MOV dword ptr [ESI + 0xec],0x40a00000 */
    c->eip = 0x618bcbu; recomp_jump(c, 0x618bd5u); return;
}

void fn_00618bd5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(0x3f75c28fu));  /* 00618bd5 MOV dword ptr [ESI + 0xf0],0x3f75c28f */
    c->eip = 0x618bd5u; recomp_jump(c, 0x618bdfu); return;
}

void fn_00618bdf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(0x3ca3d70au));  /* 00618bdf MOV dword ptr [ESI + 0xf8],0x3ca3d70a */
    c->eip = 0x618bdfu; recomp_jump(c, 0x618be9u); return;
}

void fn_00618be9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[1]));  /* 00618be9 MOV dword ptr [ESI + 0xfc],ECX */
    c->eip = 0x618be9u; recomp_jump(c, 0x618befu); return;
}

void fn_00618bef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[2]));  /* 00618bef MOV dword ptr [ESI + 0x100],EDX */
    c->eip = 0x618befu; recomp_jump(c, 0x618bf5u); return;
}

void fn_00618bf5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[1]));  /* 00618bf5 MOV dword ptr [ESI + 0x104],ECX */
    c->eip = 0x618bf5u; recomp_jump(c, 0x618bfbu); return;
}

void fn_00618bfb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[2]));  /* 00618bfb MOV dword ptr [ESI + 0x108],EDX */
    c->eip = 0x618bfbu; recomp_jump(c, 0x618c01u); return;
}

void fn_00618c01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 00618c01 MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x618c01u; recomp_jump(c, 0x618c07u); return;
}

void fn_00618c07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 00618c07 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x618c07u; recomp_jump(c, 0x618c0du); return;
}

void fn_00618c0d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[3]));  /* 00618c0d MOV dword ptr [ESI + 0xac],EBX */
    c->eip = 0x618c0du; recomp_jump(c, 0x618c13u); return;
}

void fn_00618c13(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00618c13 MOV EAX,ESI */
    c->eip = 0x618c13u; recomp_jump(c, 0x618c15u); return;
}

void fn_00618c15(X86 *RECOMP_CTX c) {
    {   /* 00618c15 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x618c15u; recomp_jump(c, 0x618c16u); return;
}

void fn_00618c16(X86 *RECOMP_CTX c) {
    {   /* 00618c16 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x618c16u; recomp_jump(c, 0x618c17u); return;
}

void fn_00618c17(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00618c17 RET */
}

void fn_00619250(X86 *RECOMP_CTX c) {
    {   /* 00619250 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x619250u; recomp_jump(c, 0x619251u); return;
}

void fn_00619251(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00619251 MOV ESI,ECX */
    c->eip = 0x619251u; recomp_jump(c, 0x619253u); return;
}

void fn_00619253(X86 *RECOMP_CTX c) {
    {   /* 00619253 CALL 0x618a60 */
        c->r[4] -= 4; wr32(c->r[4], 0x619258u);
        recomp_call(c, 0x618a60u);
    }
    c->eip = 0x619253u; recomp_jump(c, 0x619258u); return;
}

void fn_00619258(X86 *RECOMP_CTX c) {
    {   /* 00619258 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x619258u; recomp_jump(c, 0x61925au); return;
}

void fn_0061925a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8f9968u));  /* 0061925a MOV dword ptr [ESI],0x8f9968 */
    c->eip = 0x61925au; recomp_jump(c, 0x619260u); return;
}

void fn_00619260(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8f9954u));  /* 00619260 MOV dword ptr [ESI + 0x4],0x8f9954 */
    c->eip = 0x619260u; recomp_jump(c, 0x619267u); return;
}

void fn_00619267(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(0x1u));  /* 00619267 MOV dword ptr [ESI + 0x114],0x1 */
    c->eip = 0x619267u; recomp_jump(c, 0x619271u); return;
}

void fn_00619271(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[0]));  /* 00619271 MOV dword ptr [ESI + 0x118],EAX */
    c->eip = 0x619271u; recomp_jump(c, 0x619277u); return;
}

void fn_00619277(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[0]));  /* 00619277 MOV dword ptr [ESI + 0x11c],EAX */
    c->eip = 0x619277u; recomp_jump(c, 0x61927du); return;
}

void fn_0061927d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0061927d MOV EAX,ESI */
    c->eip = 0x61927du; recomp_jump(c, 0x61927fu); return;
}

void fn_0061927f(X86 *RECOMP_CTX c) {
    {   /* 0061927f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x61927fu; recomp_jump(c, 0x619280u); return;
}

void fn_00619280(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00619280 RET */
}

void fn_00619840(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00619840 MOV EAX,ECX */
    c->eip = 0x619840u; recomp_jump(c, 0x619842u); return;
}

void fn_00619842(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 00619842 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x619842u; recomp_jump(c, 0x619849u); return;
}

void fn_00619849(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f9b6cu));  /* 00619849 MOV dword ptr [EAX],0x8f9b6c */
    c->eip = 0x619849u; recomp_jump(c, 0x61984fu); return;
}

void fn_0061984f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8fa290u));  /* 0061984f MOV dword ptr [EAX + 0x4],0x8fa290 */
    c->eip = 0x61984fu; recomp_jump(c, 0x619856u); return;
}

void fn_00619856(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 00619856 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x619856u; recomp_jump(c, 0x61985du); return;
}

void fn_0061985d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061985d RET */
}

void fn_0061a0d0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0061a0d0 MOV EAX,ECX */
    c->eip = 0x61a0d0u; recomp_jump(c, 0x61a0d2u); return;
}

void fn_0061a0d2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0061a0d2 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x61a0d2u; recomp_jump(c, 0x61a0d9u); return;
}

void fn_0061a0d9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 0061a0d9 MOV ECX,0x1 */
    c->eip = 0x61a0d9u; recomp_jump(c, 0x61a0deu); return;
}

void fn_0061a0de(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f9cb8u));  /* 0061a0de MOV dword ptr [EAX],0x8f9cb8 */
    c->eip = 0x61a0deu; recomp_jump(c, 0x61a0e4u); return;
}

void fn_0061a0e4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f9ca4u));  /* 0061a0e4 MOV dword ptr [EAX + 0x4],0x8f9ca4 */
    c->eip = 0x61a0e4u; recomp_jump(c, 0x61a0ebu); return;
}

void fn_0061a0eb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0061a0eb MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x61a0ebu; recomp_jump(c, 0x61a0eeu); return;
}

void fn_0061a0ee(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xcu), (uint8_t)((uint8_t)c->r[1]));  /* 0061a0ee MOV byte ptr [EAX + 0xc],CL */
    c->eip = 0x61a0eeu; recomp_jump(c, 0x61a0f1u); return;
}

void fn_0061a0f1(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xdu), (uint8_t)((uint8_t)c->r[1]));  /* 0061a0f1 MOV byte ptr [EAX + 0xd],CL */
    c->eip = 0x61a0f1u; recomp_jump(c, 0x61a0f4u); return;
}

void fn_0061a0f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061a0f4 RET */
}

void fn_0061a610(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0061a610 MOV EAX,ECX */
    c->eip = 0x61a610u; recomp_jump(c, 0x61a612u); return;
}

void fn_0061a612(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0061a612 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x61a612u; recomp_jump(c, 0x61a619u); return;
}

void fn_0061a619(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f9d8cu));  /* 0061a619 MOV dword ptr [EAX],0x8f9d8c */
    c->eip = 0x61a619u; recomp_jump(c, 0x61a61fu); return;
}

void fn_0061a61f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8fa290u));  /* 0061a61f MOV dword ptr [EAX + 0x4],0x8fa290 */
    c->eip = 0x61a61fu; recomp_jump(c, 0x61a626u); return;
}

void fn_0061a626(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 0061a626 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x61a626u; recomp_jump(c, 0x61a62du); return;
}

void fn_0061a62d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061a62d RET */
}

void fn_0061afb0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0061afb0 MOV EAX,ECX */
    c->eip = 0x61afb0u; recomp_jump(c, 0x61afb2u); return;
}

void fn_0061afb2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0061afb2 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x61afb2u; recomp_jump(c, 0x61afb9u); return;
}

void fn_0061afb9(X86 *RECOMP_CTX c) {
    {   /* 0061afb9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x61afb9u; recomp_jump(c, 0x61afbbu); return;
}

void fn_0061afbb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f9f6cu));  /* 0061afbb MOV dword ptr [EAX],0x8f9f6c */
    c->eip = 0x61afbbu; recomp_jump(c, 0x61afc1u); return;
}

void fn_0061afc1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f9f58u));  /* 0061afc1 MOV dword ptr [EAX + 0x4],0x8f9f58 */
    c->eip = 0x61afc1u; recomp_jump(c, 0x61afc8u); return;
}

void fn_0061afc8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 0061afc8 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x61afc8u; recomp_jump(c, 0x61afcfu); return;
}

void fn_0061afcf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(0x3f490fdbu));  /* 0061afcf MOV dword ptr [EAX + 0xc],0x3f490fdb */
    c->eip = 0x61afcfu; recomp_jump(c, 0x61afd6u); return;
}

void fn_0061afd6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(0x461c3c00u));  /* 0061afd6 MOV dword ptr [EAX + 0x10],0x461c3c00 */
    c->eip = 0x61afd6u; recomp_jump(c, 0x61afddu); return;
}

void fn_0061afdd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x2u));  /* 0061afdd MOV dword ptr [EAX + 0x14],0x2 */
    c->eip = 0x61afddu; recomp_jump(c, 0x61afe4u); return;
}

void fn_0061afe4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 0061afe4 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x61afe4u; recomp_jump(c, 0x61afe7u); return;
}

void fn_0061afe7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(0x3e4ccccdu));  /* 0061afe7 MOV dword ptr [EAX + 0x18],0x3e4ccccd */
    c->eip = 0x61afe7u; recomp_jump(c, 0x61afeeu); return;
}

void fn_0061afee(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(0x6u));  /* 0061afee MOV dword ptr [EAX + 0x1c],0x6 */
    c->eip = 0x61afeeu; recomp_jump(c, 0x61aff5u); return;
}

void fn_0061aff5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 0061aff5 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x61aff5u; recomp_jump(c, 0x61aff8u); return;
}

void fn_0061aff8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 0061aff8 MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x61aff8u; recomp_jump(c, 0x61affbu); return;
}

void fn_0061affb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061affb RET */
}

void fn_0061b3b0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0061b3b0 MOV EAX,ECX */
    c->eip = 0x61b3b0u; recomp_jump(c, 0x61b3b2u); return;
}

void fn_0061b3b2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0061b3b2 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x61b3b2u; recomp_jump(c, 0x61b3b9u); return;
}

void fn_0061b3b9(X86 *RECOMP_CTX c) {
    {   /* 0061b3b9 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x61b3b9u; recomp_jump(c, 0x61b3bbu); return;
}

void fn_0061b3bb(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8fa060u));  /* 0061b3bb MOV dword ptr [EAX],0x8fa060 */
    c->eip = 0x61b3bbu; recomp_jump(c, 0x61b3c1u); return;
}

void fn_0061b3c1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8fa04cu));  /* 0061b3c1 MOV dword ptr [EAX + 0x4],0x8fa04c */
    c->eip = 0x61b3c1u; recomp_jump(c, 0x61b3c8u); return;
}

void fn_0061b3c8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 0061b3c8 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x61b3c8u; recomp_jump(c, 0x61b3cfu); return;
}

void fn_0061b3cf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(0x2u));  /* 0061b3cf MOV dword ptr [EAX + 0xc],0x2 */
    c->eip = 0x61b3cfu; recomp_jump(c, 0x61b3d6u); return;
}

void fn_0061b3d6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0061b3d6 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x61b3d6u; recomp_jump(c, 0x61b3d9u); return;
}

void fn_0061b3d9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0061b3d9 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x61b3d9u; recomp_jump(c, 0x61b3dcu); return;
}

void fn_0061b3dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061b3dc RET */
}

void fn_0061be70(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0061be70 MOV EAX,ECX */
    c->eip = 0x61be70u; recomp_jump(c, 0x61be72u); return;
}

void fn_0061be72(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0061be72 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x61be72u; recomp_jump(c, 0x61be79u); return;
}

void fn_0061be79(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 0061be79 MOV ECX,0x3f800000 */
    c->eip = 0x61be79u; recomp_jump(c, 0x61be7eu); return;
}

void fn_0061be7e(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8fa1f8u));  /* 0061be7e MOV dword ptr [EAX],0x8fa1f8 */
    c->eip = 0x61be7eu; recomp_jump(c, 0x61be84u); return;
}

void fn_0061be84(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8fa1e4u));  /* 0061be84 MOV dword ptr [EAX + 0x4],0x8fa1e4 */
    c->eip = 0x61be84u; recomp_jump(c, 0x61be8bu); return;
}

void fn_0061be8b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 0061be8b MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x61be8bu; recomp_jump(c, 0x61be92u); return;
}

void fn_0061be92(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0061be92 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x61be92u; recomp_jump(c, 0x61be95u); return;
}

void fn_0061be95(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0061be95 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x61be95u; recomp_jump(c, 0x61be98u); return;
}

void fn_0061be98(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3dcccccdu;  /* 0061be98 MOV ECX,0x3dcccccd */
    c->eip = 0x61be98u; recomp_jump(c, 0x61be9du); return;
}

void fn_0061be9d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0061be9d MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x61be9du; recomp_jump(c, 0x61bea0u); return;
}

void fn_0061bea0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 0061bea0 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x61bea0u; recomp_jump(c, 0x61bea3u); return;
}

void fn_0061bea3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(0x42480000u));  /* 0061bea3 MOV dword ptr [EAX + 0x1c],0x42480000 */
    c->eip = 0x61bea3u; recomp_jump(c, 0x61beaau); return;
}

void fn_0061beaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061beaa RET */
}

void fn_0061c030(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0061c030 MOV EAX,ECX */
    c->eip = 0x61c030u; recomp_jump(c, 0x61c032u); return;
}

void fn_0061c032(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0061c032 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x61c032u; recomp_jump(c, 0x61c039u); return;
}

void fn_0061c039(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8fa2a4u));  /* 0061c039 MOV dword ptr [EAX],0x8fa2a4 */
    c->eip = 0x61c039u; recomp_jump(c, 0x61c03fu); return;
}

void fn_0061c03f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8fa290u));  /* 0061c03f MOV dword ptr [EAX + 0x4],0x8fa290 */
    c->eip = 0x61c03fu; recomp_jump(c, 0x61c046u); return;
}

void fn_0061c046(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 0061c046 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x61c046u; recomp_jump(c, 0x61c04du); return;
}

void fn_0061c04d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061c04d RET */
}

void fn_0061c580(X86 *RECOMP_CTX c) {
    {   /* 0061c580 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x61c580u; recomp_jump(c, 0x61c581u); return;
}

void fn_0061c581(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0061c581 MOV EBP,ESP */
    c->eip = 0x61c581u; recomp_jump(c, 0x61c583u); return;
}

void fn_0061c583(X86 *RECOMP_CTX c) {
    {   /* 0061c583 SUB ESP,0x1c */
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
    c->eip = 0x61c583u; recomp_jump(c, 0x61c586u); return;
}

void fn_0061c586(X86 *RECOMP_CTX c) {
    {   /* 0061c586 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x61c586u; recomp_jump(c, 0x61c587u); return;
}

void fn_0061c587(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0061c587 MOV ESI,ECX */
    c->eip = 0x61c587u; recomp_jump(c, 0x61c589u); return;
}

void fn_0061c589(X86 *RECOMP_CTX c) {
    {   /* 0061c589 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x61c589u; recomp_jump(c, 0x61c58au); return;
}

void fn_0061c58a(X86 *RECOMP_CTX c) {
    {   /* 0061c58a XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x61c58au; recomp_jump(c, 0x61c58cu); return;
}

void fn_0061c58c(X86 *RECOMP_CTX c) {
    {   /* 0061c58c PUSH 0x8fa35c */
        uint32_t v_ = 0x8fa35cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x61c58cu; recomp_jump(c, 0x61c591u); return;
}

void fn_0061c591(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0061c591 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x61c591u; recomp_jump(c, 0x61c594u); return;
}

void fn_0061c594(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e0u), (uint32_t)(c->r[7]));  /* 0061c594 MOV dword ptr [ESI + 0x2e0],EDI */
    c->eip = 0x61c594u; recomp_jump(c, 0x61c59au); return;
}

void fn_0061c59a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e4u), (uint32_t)(c->r[7]));  /* 0061c59a MOV dword ptr [ESI + 0x2e4],EDI */
    c->eip = 0x61c59au; recomp_jump(c, 0x61c5a0u); return;
}

void fn_0061c5a0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x308u), (uint32_t)(c->r[7]));  /* 0061c5a0 MOV dword ptr [ESI + 0x308],EDI */
    c->eip = 0x61c5a0u; recomp_jump(c, 0x61c5a6u); return;
}

void fn_0061c5a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x304u), (uint32_t)(c->r[7]));  /* 0061c5a6 MOV dword ptr [ESI + 0x304],EDI */
    c->eip = 0x61c5a6u; recomp_jump(c, 0x61c5acu); return;
}

void fn_0061c5ac(X86 *RECOMP_CTX c) {
    {   /* 0061c5ac CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x61c5b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x61c5acu; recomp_jump(c, 0x61c5b2u); return;
}

void fn_0061c5b2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa08f5cu);  /* 0061c5b2 MOV ECX,dword ptr [0xa08f5c] */
    c->eip = 0x61c5b2u; recomp_jump(c, 0x61c5b8u); return;
}

void fn_0061c5b8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0061c5b8 MOV EAX,dword ptr [ECX] */
    c->eip = 0x61c5b8u; recomp_jump(c, 0x61c5bau); return;
}

void fn_0061c5ba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 0061c5ba LEA EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x61c5bau; recomp_jump(c, 0x61c5bdu); return;
}

void fn_0061c5bd(X86 *RECOMP_CTX c) {
    {   /* 0061c5bd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x61c5bdu; recomp_jump(c, 0x61c5beu); return;
}

void fn_0061c5be(X86 *RECOMP_CTX c) {
    {   /* 0061c5be CALL dword ptr [EAX + 0x34] */
        uint32_t t_ = rd32((c->r[0] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x61c5c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x61c5beu; recomp_jump(c, 0x61c5c1u); return;
}

void fn_0061c5c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0061c5c1 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x61c5c1u; recomp_jump(c, 0x61c5c4u); return;
}

void fn_0061c5c4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x36cu), (uint32_t)(c->r[0]));  /* 0061c5c4 MOV dword ptr [ESI + 0x36c],EAX */
    c->eip = 0x61c5c4u; recomp_jump(c, 0x61c5cau); return;
}

void fn_0061c5ca(X86 *RECOMP_CTX c) {
    {   /* 0061c5ca CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x61c5d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x61c5cau; recomp_jump(c, 0x61c5d0u); return;
}

void fn_0061c5d0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x36cu));  /* 0061c5d0 MOV ECX,dword ptr [ESI + 0x36c] */
    c->eip = 0x61c5d0u; recomp_jump(c, 0x61c5d6u); return;
}

void fn_0061c5d6(X86 *RECOMP_CTX c) {
    {   /* 0061c5d6 CMP ECX,EDI */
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
    c->eip = 0x61c5d6u; recomp_jump(c, 0x61c5d8u); return;
}

void fn_0061c5d8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x61c5d8u; recomp_jump(c, 0x61c5e2u); return; }  /* 0061c5d8 JE 0x61c5e2 */
    c->eip = 0x61c5d8u; recomp_jump(c, 0x61c5dau); return;
}

void fn_0061c5da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 0061c5da MOV EAX,dword ptr [ECX] */
    c->eip = 0x61c5dau; recomp_jump(c, 0x61c5dcu); return;
}

void fn_0061c5dc(X86 *RECOMP_CTX c) {
    {   /* 0061c5dc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x61c5dcu; recomp_jump(c, 0x61c5ddu); return;
}

void fn_0061c5dd(X86 *RECOMP_CTX c) {
    {   /* 0061c5dd PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x61c5ddu; recomp_jump(c, 0x61c5dfu); return;
}

void fn_0061c5df(X86 *RECOMP_CTX c) {
    {   /* 0061c5df CALL dword ptr [EAX + 0x48] */
        uint32_t t_ = rd32((c->r[0] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x61c5e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x61c5dfu; recomp_jump(c, 0x61c5e2u); return;
}

void fn_0061c5e2(X86 *RECOMP_CTX c) {
    {   /* 0061c5e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x61c5e2u; recomp_jump(c, 0x61c5e3u); return;
}

void fn_0061c5e3(X86 *RECOMP_CTX c) {
    {   /* 0061c5e3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x61c5e3u; recomp_jump(c, 0x61c5e4u); return;
}

void fn_0061c5e4(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0061c5e4 MOV ESP,EBP */
    c->eip = 0x61c5e4u; recomp_jump(c, 0x61c5e6u); return;
}

void fn_0061c5e6(X86 *RECOMP_CTX c) {
    {   /* 0061c5e6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x61c5e6u; recomp_jump(c, 0x61c5e7u); return;
}

void fn_0061c5e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0061c5e7 RET */
}

void fn_00621310(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(0x8ac144u));  /* 00621310 MOV dword ptr [ECX + 0x4],0x8ac144 */
    c->eip = 0x621310u; recomp_jump(c, 0x621317u); return;
}

void fn_00621317(X86 *RECOMP_CTX c) {
    {   /* 00621317 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x621317u; recomp_jump(c, 0x621319u); return;
}

void fn_00621319(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(0x8f4ebcu));  /* 00621319 MOV dword ptr [ECX],0x8f4ebc */
    c->eip = 0x621319u; recomp_jump(c, 0x62131fu); return;
}

void fn_0062131f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(0x8f4ea8u));  /* 0062131f MOV dword ptr [ECX + 0x4],0x8f4ea8 */
    c->eip = 0x62131fu; recomp_jump(c, 0x621326u); return;
}

void fn_00621326(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 00621326 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x621326u; recomp_jump(c, 0x621329u); return;
}

void fn_00621329(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 00621329 MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x621329u; recomp_jump(c, 0x62132cu); return;
}

void fn_0062132c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x10u), (uint32_t)(c->r[0]));  /* 0062132c MOV dword ptr [ECX + 0x10],EAX */
    c->eip = 0x62132cu; recomp_jump(c, 0x62132fu); return;
}

void fn_0062132f(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x14u), (uint8_t)((uint8_t)c->r[0]));  /* 0062132f MOV byte ptr [ECX + 0x14],AL */
    c->eip = 0x62132fu; recomp_jump(c, 0x621332u); return;
}

void fn_00621332(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x18u), (uint32_t)(0x759dc150u));  /* 00621332 MOV dword ptr [ECX + 0x18],0x759dc150 */
    c->eip = 0x621332u; recomp_jump(c, 0x621339u); return;
}

void fn_00621339(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[0]));  /* 00621339 MOV dword ptr [ECX + 0x1c],EAX */
    c->eip = 0x621339u; recomp_jump(c, 0x62133cu); return;
}

void fn_0062133c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[0]));  /* 0062133c MOV dword ptr [ECX + 0x20],EAX */
    c->eip = 0x62133cu; recomp_jump(c, 0x62133fu); return;
}

void fn_0062133f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x30u), (uint32_t)(c->r[0]));  /* 0062133f MOV dword ptr [ECX + 0x30],EAX */
    c->eip = 0x62133fu; recomp_jump(c, 0x621342u); return;
}

void fn_00621342(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x34u), (uint32_t)(c->r[0]));  /* 00621342 MOV dword ptr [ECX + 0x34],EAX */
    c->eip = 0x621342u; recomp_jump(c, 0x621345u); return;
}

void fn_00621345(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x38u), (uint32_t)(c->r[0]));  /* 00621345 MOV dword ptr [ECX + 0x38],EAX */
    c->eip = 0x621345u; recomp_jump(c, 0x621348u); return;
}

void fn_00621348(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x44u), (uint8_t)((uint8_t)c->r[0]));  /* 00621348 MOV byte ptr [ECX + 0x44],AL */
    c->eip = 0x621348u; recomp_jump(c, 0x62134bu); return;
}

void fn_0062134b(X86 *RECOMP_CTX c) {
    wr8((c->r[1] + 0x45u), (uint8_t)((uint8_t)c->r[0]));  /* 0062134b MOV byte ptr [ECX + 0x45],AL */
    c->eip = 0x62134bu; recomp_jump(c, 0x62134eu); return;
}

void fn_0062134e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x3cu), (uint32_t)(0x258u));  /* 0062134e MOV dword ptr [ECX + 0x3c],0x258 */
    c->eip = 0x62134eu; recomp_jump(c, 0x621355u); return;
}

void fn_00621355(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x48u), (uint32_t)(0x1u));  /* 00621355 MOV dword ptr [ECX + 0x48],0x1 */
    c->eip = 0x621355u; recomp_jump(c, 0x62135cu); return;
}

void fn_0062135c(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4cu), (uint32_t)(0x3u));  /* 0062135c MOV dword ptr [ECX + 0x4c],0x3 */
    c->eip = 0x62135cu; recomp_jump(c, 0x621363u); return;
}

void fn_00621363(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x50u), (uint32_t)(0x8u));  /* 00621363 MOV dword ptr [ECX + 0x50],0x8 */
    c->eip = 0x621363u; recomp_jump(c, 0x62136au); return;
}

void fn_0062136a(X86 *RECOMP_CTX c) {
    c->r[2] = 0x40u;  /* 0062136a MOV EDX,0x40 */
    c->eip = 0x62136au; recomp_jump(c, 0x62136fu); return;
}

void fn_0062136f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x54u), (uint32_t)(c->r[2]));  /* 0062136f MOV dword ptr [ECX + 0x54],EDX */
    c->eip = 0x62136fu; recomp_jump(c, 0x621372u); return;
}

void fn_00621372(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x58u), (uint32_t)(c->r[2]));  /* 00621372 MOV dword ptr [ECX + 0x58],EDX */
    c->eip = 0x621372u; recomp_jump(c, 0x621375u); return;
}

void fn_00621375(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x5cu), (uint32_t)(c->r[0]));  /* 00621375 MOV dword ptr [ECX + 0x5c],EAX */
    c->eip = 0x621375u; recomp_jump(c, 0x621378u); return;
}

void fn_00621378(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x60u), (uint32_t)(c->r[0]));  /* 00621378 MOV dword ptr [ECX + 0x60],EAX */
    c->eip = 0x621378u; recomp_jump(c, 0x62137bu); return;
}

void fn_0062137b(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x64u), (uint32_t)(c->r[0]));  /* 0062137b MOV dword ptr [ECX + 0x64],EAX */
    c->eip = 0x62137bu; recomp_jump(c, 0x62137eu); return;
}

void fn_0062137e(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x68u), (uint32_t)(c->r[0]));  /* 0062137e MOV dword ptr [ECX + 0x68],EAX */
    c->eip = 0x62137eu; recomp_jump(c, 0x621381u); return;
}

void fn_00621381(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x6cu), (uint32_t)(c->r[0]));  /* 00621381 MOV dword ptr [ECX + 0x6c],EAX */
    c->eip = 0x621381u; recomp_jump(c, 0x621384u); return;
}

void fn_00621384(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x70u), (uint32_t)(c->r[0]));  /* 00621384 MOV dword ptr [ECX + 0x70],EAX */
    c->eip = 0x621384u; recomp_jump(c, 0x621387u); return;
}

void fn_00621387(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x74u), (uint32_t)(c->r[0]));  /* 00621387 MOV dword ptr [ECX + 0x74],EAX */
    c->eip = 0x621387u; recomp_jump(c, 0x62138au); return;
}

void fn_0062138a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x708u;  /* 0062138a MOV EAX,0x708 */
    c->eip = 0x62138au; recomp_jump(c, 0x62138fu); return;
}

void fn_0062138f(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0062138f CDQ */
    c->eip = 0x62138fu; recomp_jump(c, 0x621390u); return;
}

void fn_00621390(X86 *RECOMP_CTX c) {
    idiv32(c, (uint32_t)(rd32((c->r[1] + 0x3cu))), 0x621390u);  /* 00621390 IDIV dword ptr [ECX + 0x3c] */
    c->eip = 0x621390u; recomp_jump(c, 0x621393u); return;
}

void fn_00621393(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x40u), (uint32_t)(c->r[0]));  /* 00621393 MOV dword ptr [ECX + 0x40],EAX */
    c->eip = 0x621393u; recomp_jump(c, 0x621396u); return;
}

void fn_00621396(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00621396 MOV EAX,ECX */
    c->eip = 0x621396u; recomp_jump(c, 0x621398u); return;
}

void fn_00621398(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00621398 RET */
}

void fn_00622b90(X86 *RECOMP_CTX c) {
    {   /* 00622b90 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x622b90u; recomp_jump(c, 0x622b91u); return;
}

void fn_00622b91(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00622b91 MOV EBP,ESP */
    c->eip = 0x622b91u; recomp_jump(c, 0x622b93u); return;
}

void fn_00622b93(X86 *RECOMP_CTX c) {
    {   /* 00622b93 SUB ESP,0x8 */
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
    c->eip = 0x622b93u; recomp_jump(c, 0x622b96u); return;
}

void fn_00622b96(X86 *RECOMP_CTX c) {
    {   /* 00622b96 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x622b96u; recomp_jump(c, 0x622b97u); return;
}

void fn_00622b97(X86 *RECOMP_CTX c) {
    {   /* 00622b97 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x622b97u; recomp_jump(c, 0x622b99u); return;
}

void fn_00622b99(X86 *RECOMP_CTX c) {
    {   /* 00622b99 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x622b99u; recomp_jump(c, 0x622b9au); return;
}

void fn_00622b9a(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00622b9a MOV ESI,ECX */
    c->eip = 0x622b9au; recomp_jump(c, 0x622b9cu); return;
}

void fn_00622b9c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 00622b9c MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x622b9cu; recomp_jump(c, 0x622ba3u); return;
}

void fn_00622ba3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x44u);  /* 00622ba3 LEA ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x622ba3u; recomp_jump(c, 0x622ba6u); return;
}

void fn_00622ba6(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fae60u));  /* 00622ba6 MOV dword ptr [ESI],0x8fae60 */
    c->eip = 0x622ba6u; recomp_jump(c, 0x622bacu); return;
}

void fn_00622bac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8fae4cu));  /* 00622bac MOV dword ptr [ESI + 0x4],0x8fae4c */
    c->eip = 0x622bacu; recomp_jump(c, 0x622bb3u); return;
}

void fn_00622bb3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 00622bb3 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x622bb3u; recomp_jump(c, 0x622bb6u); return;
}

void fn_00622bb6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x40000000u));  /* 00622bb6 MOV dword ptr [ESI + 0xc],0x40000000 */
    c->eip = 0x622bb6u; recomp_jump(c, 0x622bbdu); return;
}

void fn_00622bbd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x3f333333u));  /* 00622bbd MOV dword ptr [ESI + 0x24],0x3f333333 */
    c->eip = 0x622bbdu; recomp_jump(c, 0x622bc4u); return;
}

void fn_00622bc4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x28u), (uint8_t)((uint8_t)c->r[3]));  /* 00622bc4 MOV byte ptr [ESI + 0x28],BL */
    c->eip = 0x622bc4u; recomp_jump(c, 0x622bc7u); return;
}

void fn_00622bc7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29u), (uint8_t)((uint8_t)c->r[3]));  /* 00622bc7 MOV byte ptr [ESI + 0x29],BL */
    c->eip = 0x622bc7u; recomp_jump(c, 0x622bcau); return;
}

void fn_00622bca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(0x5u));  /* 00622bca MOV dword ptr [ESI + 0x34],0x5 */
    c->eip = 0x622bcau; recomp_jump(c, 0x622bd1u); return;
}

void fn_00622bd1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(0x1eu));  /* 00622bd1 MOV dword ptr [ESI + 0x38],0x1e */
    c->eip = 0x622bd1u; recomp_jump(c, 0x622bd8u); return;
}

void fn_00622bd8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 00622bd8 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x622bd8u; recomp_jump(c, 0x622bdbu); return;
}

void fn_00622bdb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x40u), (uint8_t)((uint8_t)c->r[3]));  /* 00622bdb MOV byte ptr [ESI + 0x40],BL */
    c->eip = 0x622bdbu; recomp_jump(c, 0x622bdeu); return;
}

void fn_00622bde(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x41u), (uint8_t)(0x1u));  /* 00622bde MOV byte ptr [ESI + 0x41],0x1 */
    c->eip = 0x622bdeu; recomp_jump(c, 0x622be2u); return;
}

void fn_00622be2(X86 *RECOMP_CTX c) {
    {   /* 00622be2 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x622be8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x622be2u; recomp_jump(c, 0x622be8u); return;
}

void fn_00622be8(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0xcu)));  /* 00622be8 FLD float ptr [ESI + 0xc] */
    c->eip = 0x622be8u; recomp_jump(c, 0x622bebu); return;
}

void fn_00622beb(X86 *RECOMP_CTX c) {
    {   /* 00622beb FMUL float ptr [0x899d44] */
        double v_ = (double)rdf32(0x899d44u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x622bebu; recomp_jump(c, 0x622bf1u); return;
}

void fn_00622bf1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 00622bf1 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x622bf1u; recomp_jump(c, 0x622bf4u); return;
}

void fn_00622bf4(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0xfffffffeu), c->fpu_cw);  /* 00622bf4 FNSTCW word ptr [EBP + -0x2] */
    c->eip = 0x622bf4u; recomp_jump(c, 0x622bf7u); return;
}

void fn_00622bf7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 00622bf7 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x622bf7u; recomp_jump(c, 0x622bfau); return;
}

void fn_00622bfa(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16((c->r[5] + 0xfffffffeu)));  /* 00622bfa MOVZX EAX,word ptr [EBP + -0x2] */
    c->eip = 0x622bfau; recomp_jump(c, 0x622bfeu); return;
}

void fn_00622bfe(X86 *RECOMP_CTX c) {
    {   /* 00622bfe OR AH,0xc */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) | 0xcu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffff00ffu) | (((r_) & 0xffu) << 8);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x622bfeu; recomp_jump(c, 0x622c01u); return;
}

void fn_00622c01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 00622c01 MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x622c01u; recomp_jump(c, 0x622c04u); return;
}

void fn_00622c04(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 00622c04 MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x622c04u; recomp_jump(c, 0x622c07u); return;
}

void fn_00622c07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 00622c07 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x622c07u; recomp_jump(c, 0x622c0au); return;
}

void fn_00622c0a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[3]));  /* 00622c0a MOV dword ptr [ESI + 0x20],EBX */
    c->eip = 0x622c0au; recomp_jump(c, 0x622c0du); return;
}

void fn_00622c0d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 00622c0d MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x622c0du; recomp_jump(c, 0x622c10u); return;
}

void fn_00622c10(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffff8u)));  /* 00622c10 FLDCW word ptr [EBP + -0x8] */
    c->eip = 0x622c10u; recomp_jump(c, 0x622c13u); return;
}

void fn_00622c13(X86 *RECOMP_CTX c) {
    {   /* 00622c13 FISTP dword ptr [EBP + -0x8] */
        wr32((c->r[5] + 0xfffffff8u), (uint32_t)fist_i32(c));
        fdrop(c);
    }
    c->eip = 0x622c13u; recomp_jump(c, 0x622c16u); return;
}

void fn_00622c16(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 00622c16 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x622c16u; recomp_jump(c, 0x622c19u); return;
}

void fn_00622c19(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[0]));  /* 00622c19 MOV dword ptr [ESI + 0x10],EAX */
    c->eip = 0x622c19u; recomp_jump(c, 0x622c1cu); return;
}

void fn_00622c1c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00622c1c MOV EAX,ESI */
    c->eip = 0x622c1cu; recomp_jump(c, 0x622c1eu); return;
}

void fn_00622c1e(X86 *RECOMP_CTX c) {
    x87_set_cw(c, rd16((c->r[5] + 0xfffffffeu)));  /* 00622c1e FLDCW word ptr [EBP + -0x2] */
    c->eip = 0x622c1eu; recomp_jump(c, 0x622c21u); return;
}

void fn_00622c21(X86 *RECOMP_CTX c) {
    {   /* 00622c21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x622c21u; recomp_jump(c, 0x622c22u); return;
}

void fn_00622c22(X86 *RECOMP_CTX c) {
    {   /* 00622c22 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x622c22u; recomp_jump(c, 0x622c23u); return;
}

void fn_00622c23(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00622c23 MOV ESP,EBP */
    c->eip = 0x622c23u; recomp_jump(c, 0x622c25u); return;
}

void fn_00622c25(X86 *RECOMP_CTX c) {
    {   /* 00622c25 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x622c25u; recomp_jump(c, 0x622c26u); return;
}

void fn_00622c26(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00622c26 RET */
}

void fn_00623a60(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 00623a60 MOV EAX,ECX */
    c->eip = 0x623a60u; recomp_jump(c, 0x623a62u); return;
}

void fn_00623a62(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 00623a62 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x623a62u; recomp_jump(c, 0x623a69u); return;
}

void fn_00623a69(X86 *RECOMP_CTX c) {
    {   /* 00623a69 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x623a69u; recomp_jump(c, 0x623a6bu); return;
}

void fn_00623a6b(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f6644u));  /* 00623a6b MOV dword ptr [EAX],0x8f6644 */
    c->eip = 0x623a6bu; recomp_jump(c, 0x623a71u); return;
}

void fn_00623a71(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f6630u));  /* 00623a71 MOV dword ptr [EAX + 0x4],0x8f6630 */
    c->eip = 0x623a71u; recomp_jump(c, 0x623a78u); return;
}

void fn_00623a78(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 00623a78 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x623a78u; recomp_jump(c, 0x623a7bu); return;
}

void fn_00623a7b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 00623a7b MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x623a7bu; recomp_jump(c, 0x623a7eu); return;
}

void fn_00623a7e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00623a7e MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x623a7eu; recomp_jump(c, 0x623a81u); return;
}

void fn_00623a81(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00623a81 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x623a81u; recomp_jump(c, 0x623a84u); return;
}

void fn_00623a84(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 00623a84 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x623a84u; recomp_jump(c, 0x623a87u); return;
}

void fn_00623a87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00623a87 RET */
}

void fn_00624630(X86 *RECOMP_CTX c) {
    {   /* 00624630 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x624630u; recomp_jump(c, 0x624631u); return;
}

void fn_00624631(X86 *RECOMP_CTX c) {
    {   /* 00624631 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x624631u; recomp_jump(c, 0x624632u); return;
}

void fn_00624632(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00624632 MOV ESI,ECX */
    c->eip = 0x624632u; recomp_jump(c, 0x624634u); return;
}

void fn_00624634(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 00624634 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x624634u; recomp_jump(c, 0x62463bu); return;
}

void fn_0062463b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fb674u));  /* 0062463b MOV dword ptr [ESI],0x8fb674 */
    c->eip = 0x62463bu; recomp_jump(c, 0x624641u); return;
}

void fn_00624641(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8fb660u));  /* 00624641 MOV dword ptr [ESI + 0x4],0x8fb660 */
    c->eip = 0x624641u; recomp_jump(c, 0x624648u); return;
}

void fn_00624648(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 00624648 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x624648u; recomp_jump(c, 0x62464fu); return;
}

void fn_0062464f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 0062464f LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x62464fu; recomp_jump(c, 0x624652u); return;
}

void fn_00624652(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(0x40u));  /* 00624652 MOV dword ptr [ESI + 0xc],0x40 */
    c->eip = 0x624652u; recomp_jump(c, 0x624659u); return;
}

void fn_00624659(X86 *RECOMP_CTX c) {
    {   /* 00624659 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x62465fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x624659u; recomp_jump(c, 0x62465fu); return;
}

void fn_0062465f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 0062465f LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x62465fu; recomp_jump(c, 0x624662u); return;
}

void fn_00624662(X86 *RECOMP_CTX c) {
    {   /* 00624662 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x624668u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x624662u; recomp_jump(c, 0x624668u); return;
}

void fn_00624668(X86 *RECOMP_CTX c) {
    {   /* 00624668 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x624668u; recomp_jump(c, 0x62466au); return;
}

void fn_0062466a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x58u);  /* 0062466a LEA ECX,dword ptr [ESI + 0x58] */
    c->eip = 0x62466au; recomp_jump(c, 0x62466du); return;
}

void fn_0062466d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x54u), (uint8_t)((uint8_t)c->r[3]));  /* 0062466d MOV byte ptr [ESI + 0x54],BL */
    c->eip = 0x62466du; recomp_jump(c, 0x624670u); return;
}

void fn_00624670(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x55u), (uint8_t)(0x1u));  /* 00624670 MOV byte ptr [ESI + 0x55],0x1 */
    c->eip = 0x624670u; recomp_jump(c, 0x624674u); return;
}

void fn_00624674(X86 *RECOMP_CTX c) {
    {   /* 00624674 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x62467au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x624674u; recomp_jump(c, 0x62467au); return;
}

void fn_0062467a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x74u), (uint8_t)((uint8_t)c->r[3]));  /* 0062467a MOV byte ptr [ESI + 0x74],BL */
    c->eip = 0x62467au; recomp_jump(c, 0x62467du); return;
}

void fn_0062467d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7cu), (uint8_t)((uint8_t)c->r[3]));  /* 0062467d MOV byte ptr [ESI + 0x7c],BL */
    c->eip = 0x62467du; recomp_jump(c, 0x624680u); return;
}

void fn_00624680(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x7du), (uint8_t)((uint8_t)c->r[3]));  /* 00624680 MOV byte ptr [ESI + 0x7d],BL */
    c->eip = 0x624680u; recomp_jump(c, 0x624683u); return;
}

void fn_00624683(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 00624683 MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x624683u; recomp_jump(c, 0x624689u); return;
}

void fn_00624689(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0x42c80000u));  /* 00624689 MOV dword ptr [ESI + 0x78],0x42c80000 */
    c->eip = 0x624689u; recomp_jump(c, 0x624690u); return;
}

void fn_00624690(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00624690 MOV EAX,ESI */
    c->eip = 0x624690u; recomp_jump(c, 0x624692u); return;
}

void fn_00624692(X86 *RECOMP_CTX c) {
    {   /* 00624692 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x624692u; recomp_jump(c, 0x624693u); return;
}

void fn_00624693(X86 *RECOMP_CTX c) {
    {   /* 00624693 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x624693u; recomp_jump(c, 0x624694u); return;
}

void fn_00624694(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00624694 RET */
}

void fn_00625e70(X86 *RECOMP_CTX c) {
    {   /* 00625e70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x625e70u; recomp_jump(c, 0x625e71u); return;
}

void fn_00625e71(X86 *RECOMP_CTX c) {
    {   /* 00625e71 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x625e71u; recomp_jump(c, 0x625e72u); return;
}

void fn_00625e72(X86 *RECOMP_CTX c) {
    {   /* 00625e72 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x625e72u; recomp_jump(c, 0x625e73u); return;
}

void fn_00625e73(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00625e73 MOV ESI,ECX */
    c->eip = 0x625e73u; recomp_jump(c, 0x625e75u); return;
}

void fn_00625e75(X86 *RECOMP_CTX c) {
    {   /* 00625e75 CALL 0x71d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x625e7au);
        recomp_call(c, 0x71d040u);
    }
    c->eip = 0x625e75u; recomp_jump(c, 0x625e7au); return;
}

void fn_00625e7a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fb6c8u));  /* 00625e7a MOV dword ptr [ESI + 0x60],0x8fb6c8 */
    c->eip = 0x625e7au; recomp_jump(c, 0x625e81u); return;
}

void fn_00625e81(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fbd18u));  /* 00625e81 MOV dword ptr [ESI],0x8fbd18 */
    c->eip = 0x625e81u; recomp_jump(c, 0x625e87u); return;
}

void fn_00625e87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8c3374u));  /* 00625e87 MOV dword ptr [ESI + 0x8],0x8c3374 */
    c->eip = 0x625e87u; recomp_jump(c, 0x625e8eu); return;
}

void fn_00625e8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 00625e8e MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x625e8eu; recomp_jump(c, 0x625e95u); return;
}

void fn_00625e95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(0x1u));  /* 00625e95 MOV dword ptr [ESI + 0x64],0x1 */
    c->eip = 0x625e95u; recomp_jump(c, 0x625e9cu); return;
}

void fn_00625e9c(X86 *RECOMP_CTX c) {
    {   /* 00625e9c XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x625e9cu; recomp_jump(c, 0x625e9eu); return;
}

void fn_00625e9e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(c->r[3]));  /* 00625e9e MOV dword ptr [ESI + 0x6c],EBX */
    c->eip = 0x625e9eu; recomp_jump(c, 0x625ea1u); return;
}

void fn_00625ea1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 00625ea1 MOV dword ptr [ESI + 0x70],EBX */
    c->eip = 0x625ea1u; recomp_jump(c, 0x625ea4u); return;
}

void fn_00625ea4(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 00625ea4 MOV EDI,0x3f800000 */
    c->eip = 0x625ea4u; recomp_jump(c, 0x625ea9u); return;
}

void fn_00625ea9(X86 *RECOMP_CTX c) {
    {   /* 00625ea9 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x625ea9u; recomp_jump(c, 0x625eacu); return;
}

void fn_00625eac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 00625eac MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x625eacu; recomp_jump(c, 0x625eafu); return;
}

void fn_00625eaf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 00625eaf MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x625eafu; recomp_jump(c, 0x625eb2u); return;
}

void fn_00625eb2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 00625eb2 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x625eb2u; recomp_jump(c, 0x625eb5u); return;
}

void fn_00625eb5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[3]));  /* 00625eb5 MOV dword ptr [ESI + 0x7c],EBX */
    c->eip = 0x625eb5u; recomp_jump(c, 0x625eb8u); return;
}

void fn_00625eb8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 00625eb8 MOV dword ptr [ESI + 0x80],EDI */
    c->eip = 0x625eb8u; recomp_jump(c, 0x625ebeu); return;
}

void fn_00625ebe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[7]));  /* 00625ebe MOV dword ptr [ESI + 0x84],EDI */
    c->eip = 0x625ebeu; recomp_jump(c, 0x625ec4u); return;
}

void fn_00625ec4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 00625ec4 MOV dword ptr [ESI + 0x88],EDI */
    c->eip = 0x625ec4u; recomp_jump(c, 0x625ecau); return;
}

void fn_00625eca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 00625eca MOV dword ptr [ESI + 0x8c],EDI */
    c->eip = 0x625ecau; recomp_jump(c, 0x625ed0u); return;
}

void fn_00625ed0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 00625ed0 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x625ed0u; recomp_jump(c, 0x625ed6u); return;
}

void fn_00625ed6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 00625ed6 MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x625ed6u; recomp_jump(c, 0x625edcu); return;
}

void fn_00625edc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 00625edc MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x625edcu; recomp_jump(c, 0x625ee2u); return;
}

void fn_00625ee2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[3]));  /* 00625ee2 MOV dword ptr [ESI + 0x9c],EBX */
    c->eip = 0x625ee2u; recomp_jump(c, 0x625ee8u); return;
}

void fn_00625ee8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 00625ee8 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x625ee8u; recomp_jump(c, 0x625eeeu); return;
}

void fn_00625eee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 00625eee MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x625eeeu; recomp_jump(c, 0x625ef4u); return;
}

void fn_00625ef4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 00625ef4 MOV dword ptr [ESI + 0xa8],EDI */
    c->eip = 0x625ef4u; recomp_jump(c, 0x625efau); return;
}

void fn_00625efa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 00625efa MOV dword ptr [ESI + 0xac],EDI */
    c->eip = 0x625efau; recomp_jump(c, 0x625f00u); return;
}

void fn_00625f00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 00625f00 MOV dword ptr [ESI + 0xb0],EDI */
    c->eip = 0x625f00u; recomp_jump(c, 0x625f06u); return;
}

void fn_00625f06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 00625f06 MOV dword ptr [ESI + 0xb4],EDI */
    c->eip = 0x625f06u; recomp_jump(c, 0x625f0cu); return;
}

void fn_00625f0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 00625f0c MOV dword ptr [ESI + 0xb8],EDI */
    c->eip = 0x625f0cu; recomp_jump(c, 0x625f12u); return;
}

void fn_00625f12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[3]));  /* 00625f12 MOV dword ptr [ESI + 0xbc],EBX */
    c->eip = 0x625f12u; recomp_jump(c, 0x625f18u); return;
}

void fn_00625f18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 00625f18 MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x625f18u; recomp_jump(c, 0x625f1eu); return;
}

void fn_00625f1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 00625f1e MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x625f1eu; recomp_jump(c, 0x625f24u); return;
}

void fn_00625f24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 00625f24 MOV dword ptr [ESI + 0xc8],EDI */
    c->eip = 0x625f24u; recomp_jump(c, 0x625f2au); return;
}

void fn_00625f2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[7]));  /* 00625f2a MOV dword ptr [ESI + 0xcc],EDI */
    c->eip = 0x625f2au; recomp_jump(c, 0x625f30u); return;
}

void fn_00625f30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[7]));  /* 00625f30 MOV dword ptr [ESI + 0xd0],EDI */
    c->eip = 0x625f30u; recomp_jump(c, 0x625f36u); return;
}

void fn_00625f36(X86 *RECOMP_CTX c) {
    {   /* 00625f36 AND byte ptr [ESI + 0xdc],0x80 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t r_ = (rd8(ad_) & 0x80u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x625f36u; recomp_jump(c, 0x625f3du); return;
}

void fn_00625f3d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 00625f3d MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x625f3du; recomp_jump(c, 0x625f43u); return;
}

void fn_00625f43(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 00625f43 MOV dword ptr [ESI + 0xd8],EAX */
    c->eip = 0x625f43u; recomp_jump(c, 0x625f49u); return;
}

void fn_00625f49(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 00625f49 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x625f49u; recomp_jump(c, 0x625f4fu); return;
}

void fn_00625f4f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(0x2u));  /* 00625f4f MOV dword ptr [ESI + 0xe8],0x2 */
    c->eip = 0x625f4fu; recomp_jump(c, 0x625f59u); return;
}

void fn_00625f59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 00625f59 MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x625f59u; recomp_jump(c, 0x625f5fu); return;
}

void fn_00625f5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[3]));  /* 00625f5f MOV dword ptr [ESI + 0xf0],EBX */
    c->eip = 0x625f5fu; recomp_jump(c, 0x625f65u); return;
}

void fn_00625f65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 00625f65 MOV dword ptr [ESI + 0xf4],EAX */
    c->eip = 0x625f65u; recomp_jump(c, 0x625f6bu); return;
}

void fn_00625f6b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xf8u), (uint8_t)((uint8_t)c->r[3]));  /* 00625f6b MOV byte ptr [ESI + 0xf8],BL */
    c->eip = 0x625f6bu; recomp_jump(c, 0x625f71u); return;
}

void fn_00625f71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[3]));  /* 00625f71 MOV dword ptr [ESI + 0xfc],EBX */
    c->eip = 0x625f71u; recomp_jump(c, 0x625f77u); return;
}

void fn_00625f77(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[3]));  /* 00625f77 MOV dword ptr [ESI + 0x100],EBX */
    c->eip = 0x625f77u; recomp_jump(c, 0x625f7du); return;
}

void fn_00625f7d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 00625f7d MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x625f7du; recomp_jump(c, 0x625f83u); return;
}

void fn_00625f83(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[3]));  /* 00625f83 MOV dword ptr [ESI + 0x10c],EBX */
    c->eip = 0x625f83u; recomp_jump(c, 0x625f89u); return;
}

void fn_00625f89(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[3]));  /* 00625f89 MOV dword ptr [ESI + 0x110],EBX */
    c->eip = 0x625f89u; recomp_jump(c, 0x625f8fu); return;
}

void fn_00625f8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[3]));  /* 00625f8f MOV dword ptr [ESI + 0x114],EBX */
    c->eip = 0x625f8fu; recomp_jump(c, 0x625f95u); return;
}

void fn_00625f95(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x118u), (uint8_t)((uint8_t)c->r[3]));  /* 00625f95 MOV byte ptr [ESI + 0x118],BL */
    c->eip = 0x625f95u; recomp_jump(c, 0x625f9bu); return;
}

void fn_00625f9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 00625f9b MOV dword ptr [ESI + 0x11c],EBX */
    c->eip = 0x625f9bu; recomp_jump(c, 0x625fa1u); return;
}

void fn_00625fa1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[3]));  /* 00625fa1 MOV dword ptr [ESI + 0x120],EBX */
    c->eip = 0x625fa1u; recomp_jump(c, 0x625fa7u); return;
}

void fn_00625fa7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(0x3e4ccccdu));  /* 00625fa7 MOV dword ptr [ESI + 0x124],0x3e4ccccd */
    c->eip = 0x625fa7u; recomp_jump(c, 0x625fb1u); return;
}

void fn_00625fb1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[3]));  /* 00625fb1 MOV dword ptr [ESI + 0x128],EBX */
    c->eip = 0x625fb1u; recomp_jump(c, 0x625fb7u); return;
}

void fn_00625fb7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(0x41000000u));  /* 00625fb7 MOV dword ptr [ESI + 0x12c],0x41000000 */
    c->eip = 0x625fb7u; recomp_jump(c, 0x625fc1u); return;
}

void fn_00625fc1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 00625fc1 MOV dword ptr [ESI + 0x130],EBX */
    c->eip = 0x625fc1u; recomp_jump(c, 0x625fc7u); return;
}

void fn_00625fc7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[3]));  /* 00625fc7 MOV dword ptr [ESI + 0x134],EBX */
    c->eip = 0x625fc7u; recomp_jump(c, 0x625fcdu); return;
}

void fn_00625fcd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x138u), (uint8_t)((uint8_t)c->r[3]));  /* 00625fcd MOV byte ptr [ESI + 0x138],BL */
    c->eip = 0x625fcdu; recomp_jump(c, 0x625fd3u); return;
}

void fn_00625fd3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x139u), (uint8_t)((uint8_t)c->r[3]));  /* 00625fd3 MOV byte ptr [ESI + 0x139],BL */
    c->eip = 0x625fd3u; recomp_jump(c, 0x625fd9u); return;
}

void fn_00625fd9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[7]));  /* 00625fd9 MOV dword ptr [ESI + 0x13c],EDI */
    c->eip = 0x625fd9u; recomp_jump(c, 0x625fdfu); return;
}

void fn_00625fdf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[7]));  /* 00625fdf MOV dword ptr [ESI + 0x140],EDI */
    c->eip = 0x625fdfu; recomp_jump(c, 0x625fe5u); return;
}

void fn_00625fe5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x150u);  /* 00625fe5 LEA ECX,dword ptr [ESI + 0x150] */
    c->eip = 0x625fe5u; recomp_jump(c, 0x625febu); return;
}

void fn_00625feb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[3]));  /* 00625feb MOV dword ptr [ESI + 0x144],EBX */
    c->eip = 0x625febu; recomp_jump(c, 0x625ff1u); return;
}

void fn_00625ff1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x148u), (uint32_t)(0x3e99999au));  /* 00625ff1 MOV dword ptr [ESI + 0x148],0x3e99999a */
    c->eip = 0x625ff1u; recomp_jump(c, 0x625ffbu); return;
}

void fn_00625ffb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x14cu), (uint8_t)((uint8_t)c->r[3]));  /* 00625ffb MOV byte ptr [ESI + 0x14c],BL */
    c->eip = 0x625ffbu; recomp_jump(c, 0x626001u); return;
}

void fn_00626001(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x14du), (uint8_t)((uint8_t)c->r[3]));  /* 00626001 MOV byte ptr [ESI + 0x14d],BL */
    c->eip = 0x626001u; recomp_jump(c, 0x626007u); return;
}

void fn_00626007(X86 *RECOMP_CTX c) {
    {   /* 00626007 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x62600du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x626007u; recomp_jump(c, 0x62600du); return;
}

void fn_0062600d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x170u);  /* 0062600d LEA ECX,dword ptr [ESI + 0x170] */
    c->eip = 0x62600du; recomp_jump(c, 0x626013u); return;
}

void fn_00626013(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x16cu), (uint8_t)((uint8_t)c->r[3]));  /* 00626013 MOV byte ptr [ESI + 0x16c],BL */
    c->eip = 0x626013u; recomp_jump(c, 0x626019u); return;
}

void fn_00626019(X86 *RECOMP_CTX c) {
    {   /* 00626019 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x62601fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x626019u; recomp_jump(c, 0x62601fu); return;
}

void fn_0062601f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18cu);  /* 0062601f LEA ECX,dword ptr [ESI + 0x18c] */
    c->eip = 0x62601fu; recomp_jump(c, 0x626025u); return;
}

void fn_00626025(X86 *RECOMP_CTX c) {
    {   /* 00626025 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x62602bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x626025u; recomp_jump(c, 0x62602bu); return;
}

void fn_0062602b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1a8u);  /* 0062602b LEA ECX,dword ptr [ESI + 0x1a8] */
    c->eip = 0x62602bu; recomp_jump(c, 0x626031u); return;
}

void fn_00626031(X86 *RECOMP_CTX c) {
    {   /* 00626031 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x626037u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x626031u; recomp_jump(c, 0x626037u); return;
}

void fn_00626037(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c4u);  /* 00626037 LEA ECX,dword ptr [ESI + 0x1c4] */
    c->eip = 0x626037u; recomp_jump(c, 0x62603du); return;
}

void fn_0062603d(X86 *RECOMP_CTX c) {
    {   /* 0062603d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x626043u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x62603du; recomp_jump(c, 0x626043u); return;
}

void fn_00626043(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e0u), (uint32_t)(c->r[3]));  /* 00626043 MOV dword ptr [ESI + 0x1e0],EBX */
    c->eip = 0x626043u; recomp_jump(c, 0x626049u); return;
}

void fn_00626049(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e4u), (uint32_t)(c->r[3]));  /* 00626049 MOV dword ptr [ESI + 0x1e4],EBX */
    c->eip = 0x626049u; recomp_jump(c, 0x62604fu); return;
}

void fn_0062604f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1e8u), (uint32_t)(c->r[3]));  /* 0062604f MOV dword ptr [ESI + 0x1e8],EBX */
    c->eip = 0x62604fu; recomp_jump(c, 0x626055u); return;
}

void fn_00626055(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1ecu), (uint32_t)(c->r[7]));  /* 00626055 MOV dword ptr [ESI + 0x1ec],EDI */
    c->eip = 0x626055u; recomp_jump(c, 0x62605bu); return;
}

void fn_0062605b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f0u), (uint32_t)(c->r[3]));  /* 0062605b MOV dword ptr [ESI + 0x1f0],EBX */
    c->eip = 0x62605bu; recomp_jump(c, 0x626061u); return;
}

void fn_00626061(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f4u), (uint32_t)(c->r[3]));  /* 00626061 MOV dword ptr [ESI + 0x1f4],EBX */
    c->eip = 0x626061u; recomp_jump(c, 0x626067u); return;
}

void fn_00626067(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1f8u), (uint32_t)(c->r[3]));  /* 00626067 MOV dword ptr [ESI + 0x1f8],EBX */
    c->eip = 0x626067u; recomp_jump(c, 0x62606du); return;
}

void fn_0062606d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1fcu), (uint32_t)(c->r[3]));  /* 0062606d MOV dword ptr [ESI + 0x1fc],EBX */
    c->eip = 0x62606du; recomp_jump(c, 0x626073u); return;
}

void fn_00626073(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x200u), (uint32_t)(c->r[3]));  /* 00626073 MOV dword ptr [ESI + 0x200],EBX */
    c->eip = 0x626073u; recomp_jump(c, 0x626079u); return;
}

void fn_00626079(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x204u), (uint32_t)(c->r[3]));  /* 00626079 MOV dword ptr [ESI + 0x204],EBX */
    c->eip = 0x626079u; recomp_jump(c, 0x62607fu); return;
}

void fn_0062607f(X86 *RECOMP_CTX c) {
    {   /* 0062607f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x62607fu; recomp_jump(c, 0x626080u); return;
}

void fn_00626080(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x20cu), (uint8_t)((uint8_t)c->r[3]));  /* 00626080 MOV byte ptr [ESI + 0x20c],BL */
    c->eip = 0x626080u; recomp_jump(c, 0x626086u); return;
}

void fn_00626086(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00626086 MOV EAX,ESI */
    c->eip = 0x626086u; recomp_jump(c, 0x626088u); return;
}

void fn_00626088(X86 *RECOMP_CTX c) {
    {   /* 00626088 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x626088u; recomp_jump(c, 0x626089u); return;
}

void fn_00626089(X86 *RECOMP_CTX c) {
    {   /* 00626089 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x626089u; recomp_jump(c, 0x62608au); return;
}

void fn_0062608a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062608a RET */
}

void fn_00626570(X86 *RECOMP_CTX c) {
    {   /* 00626570 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x626570u; recomp_jump(c, 0x626571u); return;
}

void fn_00626571(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00626571 MOV ESI,ECX */
    c->eip = 0x626571u; recomp_jump(c, 0x626573u); return;
}

void fn_00626573(X86 *RECOMP_CTX c) {
    {   /* 00626573 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x626578u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x626573u; recomp_jump(c, 0x626578u); return;
}

void fn_00626578(X86 *RECOMP_CTX c) {
    {   /* 00626578 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x626578u; recomp_jump(c, 0x62657au); return;
}

void fn_0062657a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fbe88u));  /* 0062657a MOV dword ptr [ESI],0x8fbe88 */
    c->eip = 0x62657au; recomp_jump(c, 0x626580u); return;
}

void fn_00626580(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fbe70u));  /* 00626580 MOV dword ptr [ESI + 0x8],0x8fbe70 */
    c->eip = 0x626580u; recomp_jump(c, 0x626587u); return;
}

void fn_00626587(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 00626587 MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x626587u; recomp_jump(c, 0x62658eu); return;
}

void fn_0062658e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 0062658e MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x62658eu; recomp_jump(c, 0x626598u); return;
}

void fn_00626598(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x1u));  /* 00626598 MOV dword ptr [ESI + 0x22c],0x1 */
    c->eip = 0x626598u; recomp_jump(c, 0x6265a2u); return;
}

void fn_006265a2(X86 *RECOMP_CTX c) {
    {   /* 006265a2 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6265a2u; recomp_jump(c, 0x6265a4u); return;
}

void fn_006265a4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006265a4 MOV ECX,ESI */
    c->eip = 0x6265a4u; recomp_jump(c, 0x6265a6u); return;
}

void fn_006265a6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x40133333u));  /* 006265a6 MOV dword ptr [ESI + 0x230],0x40133333 */
    c->eip = 0x6265a6u; recomp_jump(c, 0x6265b0u); return;
}

void fn_006265b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(0x41200000u));  /* 006265b0 MOV dword ptr [ESI + 0x234],0x41200000 */
    c->eip = 0x6265b0u; recomp_jump(c, 0x6265bau); return;
}

void fn_006265ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(0x43200000u));  /* 006265ba MOV dword ptr [ESI + 0x238],0x43200000 */
    c->eip = 0x6265bau; recomp_jump(c, 0x6265c4u); return;
}

void fn_006265c4(X86 *RECOMP_CTX c) {
    {   /* 006265c4 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6265c9u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x6265c4u; recomp_jump(c, 0x6265c9u); return;
}

void fn_006265c9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006265c9 MOV EAX,ESI */
    c->eip = 0x6265c9u; recomp_jump(c, 0x6265cbu); return;
}

void fn_006265cb(X86 *RECOMP_CTX c) {
    {   /* 006265cb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6265cbu; recomp_jump(c, 0x6265ccu); return;
}

void fn_006265cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006265cc RET */
}

void fn_00629860(X86 *RECOMP_CTX c) {
    {   /* 00629860 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x629860u; recomp_jump(c, 0x629861u); return;
}

void fn_00629861(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00629861 MOV ESI,ECX */
    c->eip = 0x629861u; recomp_jump(c, 0x629863u); return;
}

void fn_00629863(X86 *RECOMP_CTX c) {
    {   /* 00629863 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x629868u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x629863u; recomp_jump(c, 0x629868u); return;
}

void fn_00629868(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8fc6b0u));  /* 00629868 MOV dword ptr [ESI + 0x210],0x8fc6b0 */
    c->eip = 0x629868u; recomp_jump(c, 0x629872u); return;
}

void fn_00629872(X86 *RECOMP_CTX c) {
    {   /* 00629872 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x629872u; recomp_jump(c, 0x629874u); return;
}

void fn_00629874(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fc818u));  /* 00629874 MOV dword ptr [ESI],0x8fc818 */
    c->eip = 0x629874u; recomp_jump(c, 0x62987au); return;
}

void fn_0062987a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fc804u));  /* 0062987a MOV dword ptr [ESI + 0x8],0x8fc804 */
    c->eip = 0x62987au; recomp_jump(c, 0x629881u); return;
}

void fn_00629881(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 00629881 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x629881u; recomp_jump(c, 0x629888u); return;
}

void fn_00629888(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 00629888 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x629888u; recomp_jump(c, 0x629892u); return;
}

void fn_00629892(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(0x1u));  /* 00629892 MOV dword ptr [ESI + 0x214],0x1 */
    c->eip = 0x629892u; recomp_jump(c, 0x62989cu); return;
}

void fn_0062989c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x21cu), (uint32_t)(c->r[0]));  /* 0062989c MOV dword ptr [ESI + 0x21c],EAX */
    c->eip = 0x62989cu; recomp_jump(c, 0x6298a2u); return;
}

void fn_006298a2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[0]));  /* 006298a2 MOV dword ptr [ESI + 0x220],EAX */
    c->eip = 0x6298a2u; recomp_jump(c, 0x6298a8u); return;
}

void fn_006298a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x224u), (uint32_t)(c->r[0]));  /* 006298a8 MOV dword ptr [ESI + 0x224],EAX */
    c->eip = 0x6298a8u; recomp_jump(c, 0x6298aeu); return;
}

void fn_006298ae(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x228u), (uint8_t)((uint8_t)c->r[0]));  /* 006298ae MOV byte ptr [ESI + 0x228],AL */
    c->eip = 0x6298aeu; recomp_jump(c, 0x6298b4u); return;
}

void fn_006298b4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x229u), (uint8_t)((uint8_t)c->r[0]));  /* 006298b4 MOV byte ptr [ESI + 0x229],AL */
    c->eip = 0x6298b4u; recomp_jump(c, 0x6298bau); return;
}

void fn_006298ba(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006298ba MOV EAX,ESI */
    c->eip = 0x6298bau; recomp_jump(c, 0x6298bcu); return;
}

void fn_006298bc(X86 *RECOMP_CTX c) {
    {   /* 006298bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6298bcu; recomp_jump(c, 0x6298bdu); return;
}

void fn_006298bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006298bd RET */
}

void fn_0062af00(X86 *RECOMP_CTX c) {
    {   /* 0062af00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x62af00u; recomp_jump(c, 0x62af01u); return;
}

void fn_0062af01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0062af01 MOV EBP,ESP */
    c->eip = 0x62af01u; recomp_jump(c, 0x62af03u); return;
}

void fn_0062af03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0062af03 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x62af03u; recomp_jump(c, 0x62af06u); return;
}

void fn_0062af06(X86 *RECOMP_CTX c) {
    {   /* 0062af06 CMP EAX,0x2 */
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
    c->eip = 0x62af06u; recomp_jump(c, 0x62af09u); return;
}

void fn_0062af09(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x62af09u; recomp_jump(c, 0x62af1bu); return; }  /* 0062af09 JNE 0x62af1b */
    c->eip = 0x62af09u; recomp_jump(c, 0x62af0bu); return;
}

void fn_0062af0b(X86 *RECOMP_CTX c) {
    wr8(0x9f66dcu, (uint8_t)(0x1u));  /* 0062af0b MOV byte ptr [0x9f66dc],0x1 */
    c->eip = 0x62af0bu; recomp_jump(c, 0x62af12u); return;
}

void fn_0062af12(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0062af12 MOV EAX,0x1 */
    c->eip = 0x62af12u; recomp_jump(c, 0x62af17u); return;
}

void fn_0062af17(X86 *RECOMP_CTX c) {
    {   /* 0062af17 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x62af17u; recomp_jump(c, 0x62af18u); return;
}

void fn_0062af18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062af18 RET 0x4 */
}

void fn_0062af1b(X86 *RECOMP_CTX c) {
    {   /* 0062af1b CMP EAX,0x1 */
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
    c->eip = 0x62af1bu; recomp_jump(c, 0x62af1eu); return;
}

void fn_0062af1e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x62af1eu; recomp_jump(c, 0x62af12u); return; }  /* 0062af1e JE 0x62af12 */
    c->eip = 0x62af1eu; recomp_jump(c, 0x62af20u); return;
}

void fn_0062af20(X86 *RECOMP_CTX c) {
    {   /* 0062af20 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x62af20u; recomp_jump(c, 0x62af22u); return;
}

void fn_0062af22(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x62af22u; recomp_jump(c, 0x62af12u); return; }  /* 0062af22 JE 0x62af12 */
    c->eip = 0x62af22u; recomp_jump(c, 0x62af24u); return;
}

void fn_0062af24(X86 *RECOMP_CTX c) {
    {   /* 0062af24 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x62af24u; recomp_jump(c, 0x62af26u); return;
}

void fn_0062af26(X86 *RECOMP_CTX c) {
    {   /* 0062af26 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x62af26u; recomp_jump(c, 0x62af27u); return;
}

void fn_0062af27(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0062af27 RET 0x4 */
}

void fn_0062bf90(X86 *RECOMP_CTX c) {
    {   /* 0062bf90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x62bf90u; recomp_jump(c, 0x62bf91u); return;
}

void fn_0062bf91(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0062bf91 MOV ESI,ECX */
    c->eip = 0x62bf91u; recomp_jump(c, 0x62bf93u); return;
}

void fn_0062bf93(X86 *RECOMP_CTX c) {
    {   /* 0062bf93 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x62bf98u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x62bf93u; recomp_jump(c, 0x62bf98u); return;
}

void fn_0062bf98(X86 *RECOMP_CTX c) {
    {   /* 0062bf98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x62bf98u; recomp_jump(c, 0x62bf9au); return;
}

void fn_0062bf9a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0062bf9a MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x62bf9au; recomp_jump(c, 0x62bf9du); return;
}

void fn_0062bf9d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0062bf9d MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x62bf9du; recomp_jump(c, 0x62bfa0u); return;
}

void fn_0062bfa0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0062bfa0 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x62bfa0u; recomp_jump(c, 0x62bfa7u); return;
}

void fn_0062bfa7(X86 *RECOMP_CTX c) {
    {   /* 0062bfa7 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x62bfa7u; recomp_jump(c, 0x62bfaau); return;
}

void fn_0062bfaa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[1]));  /* 0062bfaa MOV dword ptr [ESI + 0x40],ECX */
    c->eip = 0x62bfaau; recomp_jump(c, 0x62bfadu); return;
}

void fn_0062bfad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[1]));  /* 0062bfad MOV dword ptr [ESI + 0x4c],ECX */
    c->eip = 0x62bfadu; recomp_jump(c, 0x62bfb0u); return;
}

void fn_0062bfb0(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fcba8u));  /* 0062bfb0 MOV dword ptr [ESI],0x8fcba8 */
    c->eip = 0x62bfb0u; recomp_jump(c, 0x62bfb6u); return;
}

void fn_0062bfb6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8fcb8cu));  /* 0062bfb6 MOV dword ptr [ESI + 0x3c],0x8fcb8c */
    c->eip = 0x62bfb6u; recomp_jump(c, 0x62bfbdu); return;
}

void fn_0062bfbd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0062bfbd MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x62bfbdu; recomp_jump(c, 0x62bfc4u); return;
}

void fn_0062bfc4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0062bfc4 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x62bfc4u; recomp_jump(c, 0x62bfc7u); return;
}

void fn_0062bfc7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0062bfc7 MOV EAX,ESI */
    c->eip = 0x62bfc7u; recomp_jump(c, 0x62bfc9u); return;
}

void fn_0062bfc9(X86 *RECOMP_CTX c) {
    {   /* 0062bfc9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x62bfc9u; recomp_jump(c, 0x62bfcau); return;
}

void fn_0062bfca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062bfca RET */
}

void fn_0062e860(X86 *RECOMP_CTX c) {
    {   /* 0062e860 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x62e860u; recomp_jump(c, 0x62e861u); return;
}

void fn_0062e861(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0062e861 MOV ESI,ECX */
    c->eip = 0x62e861u; recomp_jump(c, 0x62e863u); return;
}

void fn_0062e863(X86 *RECOMP_CTX c) {
    {   /* 0062e863 CALL 0x6c2c50 */
        c->r[4] -= 4; wr32(c->r[4], 0x62e868u);
        recomp_call(c, 0x6c2c50u);
    }
    c->eip = 0x62e863u; recomp_jump(c, 0x62e868u); return;
}

void fn_0062e868(X86 *RECOMP_CTX c) {
    {   /* 0062e868 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x62e868u; recomp_jump(c, 0x62e86au); return;
}

void fn_0062e86a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[0]));  /* 0062e86a MOV dword ptr [ESI + 0x44],EAX */
    c->eip = 0x62e86au; recomp_jump(c, 0x62e86du); return;
}

void fn_0062e86d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x48u), (uint8_t)((uint8_t)c->r[0]));  /* 0062e86d MOV byte ptr [ESI + 0x48],AL */
    c->eip = 0x62e86du; recomp_jump(c, 0x62e870u); return;
}

void fn_0062e870(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8c6d28u));  /* 0062e870 MOV dword ptr [ESI + 0x3c],0x8c6d28 */
    c->eip = 0x62e870u; recomp_jump(c, 0x62e877u); return;
}

void fn_0062e877(X86 *RECOMP_CTX c) {
    {   /* 0062e877 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x62e877u; recomp_jump(c, 0x62e87au); return;
}

void fn_0062e87a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[1]));  /* 0062e87a MOV dword ptr [ESI + 0x40],ECX */
    c->eip = 0x62e87au; recomp_jump(c, 0x62e87du); return;
}

void fn_0062e87d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(c->r[1]));  /* 0062e87d MOV dword ptr [ESI + 0x4c],ECX */
    c->eip = 0x62e87du; recomp_jump(c, 0x62e880u); return;
}

void fn_0062e880(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fcd18u));  /* 0062e880 MOV dword ptr [ESI],0x8fcd18 */
    c->eip = 0x62e880u; recomp_jump(c, 0x62e886u); return;
}

void fn_0062e886(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(0x8fccfcu));  /* 0062e886 MOV dword ptr [ESI + 0x3c],0x8fccfc */
    c->eip = 0x62e886u; recomp_jump(c, 0x62e88du); return;
}

void fn_0062e88d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(0x1u));  /* 0062e88d MOV dword ptr [ESI + 0x50],0x1 */
    c->eip = 0x62e88du; recomp_jump(c, 0x62e894u); return;
}

void fn_0062e894(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0062e894 MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x62e894u; recomp_jump(c, 0x62e897u); return;
}

void fn_0062e897(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0062e897 MOV EAX,ESI */
    c->eip = 0x62e897u; recomp_jump(c, 0x62e899u); return;
}

void fn_0062e899(X86 *RECOMP_CTX c) {
    {   /* 0062e899 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x62e899u; recomp_jump(c, 0x62e89au); return;
}

void fn_0062e89a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0062e89a RET */
}

void fn_0063c340(X86 *RECOMP_CTX c) {
    {   /* 0063c340 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63c340u; recomp_jump(c, 0x63c341u); return;
}

void fn_0063c341(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0063c341 MOV EBP,ESP */
    c->eip = 0x63c341u; recomp_jump(c, 0x63c343u); return;
}

void fn_0063c343(X86 *RECOMP_CTX c) {
    {   /* 0063c343 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63c343u; recomp_jump(c, 0x63c344u); return;
}

void fn_0063c344(X86 *RECOMP_CTX c) {
    {   /* 0063c344 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63c344u; recomp_jump(c, 0x63c345u); return;
}

void fn_0063c345(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0063c345 MOV ESI,ECX */
    c->eip = 0x63c345u; recomp_jump(c, 0x63c347u); return;
}

void fn_0063c347(X86 *RECOMP_CTX c) {
    {   /* 0063c347 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63c347u; recomp_jump(c, 0x63c348u); return;
}

void fn_0063c348(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 0063c348 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x63c348u; recomp_jump(c, 0x63c34bu); return;
}

void fn_0063c34b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fdad0u));  /* 0063c34b MOV dword ptr [ESI],0x8fdad0 */
    c->eip = 0x63c34bu; recomp_jump(c, 0x63c351u); return;
}

void fn_0063c351(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0063c351 MOV ECX,EDI */
    c->eip = 0x63c351u; recomp_jump(c, 0x63c353u); return;
}

void fn_0063c353(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 0063c353 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x63c353u; recomp_jump(c, 0x63c35au); return;
}

void fn_0063c35a(X86 *RECOMP_CTX c) {
    {   /* 0063c35a CALL 0x63a300 */
        c->r[4] -= 4; wr32(c->r[4], 0x63c35fu);
        recomp_call(c, 0x63a300u);
    }
    c->eip = 0x63c35au; recomp_jump(c, 0x63c35fu); return;
}

void fn_0063c35f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0063c35f MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x63c35fu; recomp_jump(c, 0x63c362u); return;
}

void fn_0063c362(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 0063c362 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x63c362u; recomp_jump(c, 0x63c366u); return;
}

void fn_0063c366(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0063c366 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x63c366u; recomp_jump(c, 0x63c369u); return;
}

void fn_0063c369(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0063c369 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x63c369u; recomp_jump(c, 0x63c36cu); return;
}

void fn_0063c36c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0063c36c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x63c36cu; recomp_jump(c, 0x63c36fu); return;
}

void fn_0063c36f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0063c36f MOV dword ptr [EAX],EAX */
    c->eip = 0x63c36fu; recomp_jump(c, 0x63c371u); return;
}

void fn_0063c371(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0063c371 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x63c371u; recomp_jump(c, 0x63c374u); return;
}

void fn_0063c374(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0063c374 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x63c374u; recomp_jump(c, 0x63c377u); return;
}

void fn_0063c377(X86 *RECOMP_CTX c) {
    {   /* 0063c377 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x63c377u; recomp_jump(c, 0x63c379u); return;
}

void fn_0063c379(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[1]));  /* 0063c379 MOV dword ptr [EDI + 0x8],ECX */
    c->eip = 0x63c379u; recomp_jump(c, 0x63c37cu); return;
}

void fn_0063c37c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x2711u;  /* 0063c37c MOV EAX,0x2711 */
    c->eip = 0x63c37cu; recomp_jump(c, 0x63c381u); return;
}

void fn_0063c381(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 0063c381 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x63c381u; recomp_jump(c, 0x63c384u); return;
}

void fn_0063c384(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0063c384 MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x63c384u; recomp_jump(c, 0x63c387u); return;
}

void fn_0063c387(X86 *RECOMP_CTX c) {
    {   /* 0063c387 PUSH 0x2710 */
        uint32_t v_ = 0x2710u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63c387u; recomp_jump(c, 0x63c38cu); return;
}

void fn_0063c38c(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffffu);  /* 0063c38c LEA EAX,dword ptr [EBP + -0x1] */
    c->eip = 0x63c38cu; recomp_jump(c, 0x63c38fu); return;
}

void fn_0063c38f(X86 *RECOMP_CTX c) {
    wr8((c->r[5] + 0xffffffffu), (uint8_t)((uint8_t)c->r[1]));  /* 0063c38f MOV byte ptr [EBP + -0x1],CL */
    c->eip = 0x63c38fu; recomp_jump(c, 0x63c392u); return;
}

void fn_0063c392(X86 *RECOMP_CTX c) {
    {   /* 0063c392 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63c392u; recomp_jump(c, 0x63c393u); return;
}

void fn_0063c393(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x24u);  /* 0063c393 LEA ECX,dword ptr [ESI + 0x24] */
    c->eip = 0x63c393u; recomp_jump(c, 0x63c396u); return;
}

void fn_0063c396(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(0x3dcccccdu));  /* 0063c396 MOV dword ptr [ESI + 0x1c],0x3dcccccd */
    c->eip = 0x63c396u; recomp_jump(c, 0x63c39du); return;
}

void fn_0063c39d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x3f800000u));  /* 0063c39d MOV dword ptr [ESI + 0x20],0x3f800000 */
    c->eip = 0x63c39du; recomp_jump(c, 0x63c3a4u); return;
}

void fn_0063c3a4(X86 *RECOMP_CTX c) {
    {   /* 0063c3a4 CALL 0x6cfb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x63c3a9u);
        recomp_call(c, 0x6cfb90u);
    }
    c->eip = 0x63c3a4u; recomp_jump(c, 0x63c3a9u); return;
}

void fn_0063c3a9(X86 *RECOMP_CTX c) {
    {   /* 0063c3a9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x63c3a9u; recomp_jump(c, 0x63c3aau); return;
}

void fn_0063c3aa(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0063c3aa MOV EAX,ESI */
    c->eip = 0x63c3aau; recomp_jump(c, 0x63c3acu); return;
}

void fn_0063c3ac(X86 *RECOMP_CTX c) {
    {   /* 0063c3ac POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x63c3acu; recomp_jump(c, 0x63c3adu); return;
}

void fn_0063c3ad(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0063c3ad MOV ESP,EBP */
    c->eip = 0x63c3adu; recomp_jump(c, 0x63c3afu); return;
}

void fn_0063c3af(X86 *RECOMP_CTX c) {
    {   /* 0063c3af POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x63c3afu; recomp_jump(c, 0x63c3b0u); return;
}

void fn_0063c3b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063c3b0 RET */
}

void fn_0063c540(X86 *RECOMP_CTX c) {
    {   /* 0063c540 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63c540u; recomp_jump(c, 0x63c541u); return;
}

void fn_0063c541(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0063c541 MOV ESI,ECX */
    c->eip = 0x63c541u; recomp_jump(c, 0x63c543u); return;
}

void fn_0063c543(X86 *RECOMP_CTX c) {
    {   /* 0063c543 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x63c548u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x63c543u; recomp_jump(c, 0x63c548u); return;
}

void fn_0063c548(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fdbd0u));  /* 0063c548 MOV dword ptr [ESI],0x8fdbd0 */
    c->eip = 0x63c548u; recomp_jump(c, 0x63c54eu); return;
}

void fn_0063c54e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fdbb8u));  /* 0063c54e MOV dword ptr [ESI + 0x8],0x8fdbb8 */
    c->eip = 0x63c54eu; recomp_jump(c, 0x63c555u); return;
}

void fn_0063c555(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 0063c555 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x63c555u; recomp_jump(c, 0x63c55cu); return;
}

void fn_0063c55c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 0063c55c MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x63c55cu; recomp_jump(c, 0x63c566u); return;
}

void fn_0063c566(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0xbf800000u));  /* 0063c566 MOV dword ptr [ESI + 0x22c],0xbf800000 */
    c->eip = 0x63c566u; recomp_jump(c, 0x63c570u); return;
}

void fn_0063c570(X86 *RECOMP_CTX c) {
    {   /* 0063c570 OR byte ptr [ESI + 0xdc],0x6 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t r_ = (rd8(ad_) | 0x6u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x63c570u; recomp_jump(c, 0x63c577u); return;
}

void fn_0063c577(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0063c577 MOV EAX,ESI */
    c->eip = 0x63c577u; recomp_jump(c, 0x63c579u); return;
}

void fn_0063c579(X86 *RECOMP_CTX c) {
    {   /* 0063c579 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x63c579u; recomp_jump(c, 0x63c57au); return;
}

void fn_0063c57a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063c57a RET */
}

void fn_0063c9e0(X86 *RECOMP_CTX c) {
    {   /* 0063c9e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63c9e0u; recomp_jump(c, 0x63c9e1u); return;
}

void fn_0063c9e1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0063c9e1 MOV ESI,ECX */
    c->eip = 0x63c9e1u; recomp_jump(c, 0x63c9e3u); return;
}

void fn_0063c9e3(X86 *RECOMP_CTX c) {
    {   /* 0063c9e3 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x63c9e8u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x63c9e3u; recomp_jump(c, 0x63c9e8u); return;
}

void fn_0063c9e8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fdef8u));  /* 0063c9e8 MOV dword ptr [ESI],0x8fdef8 */
    c->eip = 0x63c9e8u; recomp_jump(c, 0x63c9eeu); return;
}

void fn_0063c9ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fdee0u));  /* 0063c9ee MOV dword ptr [ESI + 0x8],0x8fdee0 */
    c->eip = 0x63c9eeu; recomp_jump(c, 0x63c9f5u); return;
}

void fn_0063c9f5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 0063c9f5 MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x63c9f5u; recomp_jump(c, 0x63c9fcu); return;
}

void fn_0063c9fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x40400000u));  /* 0063c9fc MOV dword ptr [ESI + 0x210],0x40400000 */
    c->eip = 0x63c9fcu; recomp_jump(c, 0x63ca06u); return;
}

void fn_0063ca06(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0063ca06 MOV EAX,ESI */
    c->eip = 0x63ca06u; recomp_jump(c, 0x63ca08u); return;
}

void fn_0063ca08(X86 *RECOMP_CTX c) {
    {   /* 0063ca08 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x63ca08u; recomp_jump(c, 0x63ca09u); return;
}

void fn_0063ca09(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063ca09 RET */
}

void fn_0063cb90(X86 *RECOMP_CTX c) {
    {   /* 0063cb90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63cb90u; recomp_jump(c, 0x63cb91u); return;
}

void fn_0063cb91(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0063cb91 MOV ESI,ECX */
    c->eip = 0x63cb91u; recomp_jump(c, 0x63cb93u); return;
}

void fn_0063cb93(X86 *RECOMP_CTX c) {
    {   /* 0063cb93 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x63cb98u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x63cb93u; recomp_jump(c, 0x63cb98u); return;
}

void fn_0063cb98(X86 *RECOMP_CTX c) {
    {   /* 0063cb98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x63cb98u; recomp_jump(c, 0x63cb9au); return;
}

void fn_0063cb9a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fe020u));  /* 0063cb9a MOV dword ptr [ESI],0x8fe020 */
    c->eip = 0x63cb9au; recomp_jump(c, 0x63cba0u); return;
}

void fn_0063cba0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fe008u));  /* 0063cba0 MOV dword ptr [ESI + 0x8],0x8fe008 */
    c->eip = 0x63cba0u; recomp_jump(c, 0x63cba7u); return;
}

void fn_0063cba7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 0063cba7 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x63cba7u; recomp_jump(c, 0x63cbaeu); return;
}

void fn_0063cbae(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 0063cbae MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x63cbaeu; recomp_jump(c, 0x63cbb8u); return;
}

void fn_0063cbb8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[0]));  /* 0063cbb8 MOV dword ptr [ESI + 0x22c],EAX */
    c->eip = 0x63cbb8u; recomp_jump(c, 0x63cbbeu); return;
}

void fn_0063cbbe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 0063cbbe MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x63cbbeu; recomp_jump(c, 0x63cbc4u); return;
}

void fn_0063cbc4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 0063cbc4 MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x63cbc4u; recomp_jump(c, 0x63cbcau); return;
}

void fn_0063cbca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 0063cbca MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x63cbcau; recomp_jump(c, 0x63cbd0u); return;
}

void fn_0063cbd0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[0]));  /* 0063cbd0 MOV dword ptr [ESI + 0x23c],EAX */
    c->eip = 0x63cbd0u; recomp_jump(c, 0x63cbd6u); return;
}

void fn_0063cbd6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[0]));  /* 0063cbd6 MOV dword ptr [ESI + 0x240],EAX */
    c->eip = 0x63cbd6u; recomp_jump(c, 0x63cbdcu); return;
}

void fn_0063cbdc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[0]));  /* 0063cbdc MOV dword ptr [ESI + 0x244],EAX */
    c->eip = 0x63cbdcu; recomp_jump(c, 0x63cbe2u); return;
}

void fn_0063cbe2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[0]));  /* 0063cbe2 MOV dword ptr [ESI + 0x248],EAX */
    c->eip = 0x63cbe2u; recomp_jump(c, 0x63cbe8u); return;
}

void fn_0063cbe8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[0]));  /* 0063cbe8 MOV dword ptr [ESI + 0x24c],EAX */
    c->eip = 0x63cbe8u; recomp_jump(c, 0x63cbeeu); return;
}

void fn_0063cbee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[0]));  /* 0063cbee MOV dword ptr [ESI + 0x250],EAX */
    c->eip = 0x63cbeeu; recomp_jump(c, 0x63cbf4u); return;
}

void fn_0063cbf4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(c->r[0]));  /* 0063cbf4 MOV dword ptr [ESI + 0x254],EAX */
    c->eip = 0x63cbf4u; recomp_jump(c, 0x63cbfau); return;
}

void fn_0063cbfa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[0]));  /* 0063cbfa MOV dword ptr [ESI + 0x258],EAX */
    c->eip = 0x63cbfau; recomp_jump(c, 0x63cc00u); return;
}

void fn_0063cc00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x25cu), (uint32_t)(c->r[0]));  /* 0063cc00 MOV dword ptr [ESI + 0x25c],EAX */
    c->eip = 0x63cc00u; recomp_jump(c, 0x63cc06u); return;
}

void fn_0063cc06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[0]));  /* 0063cc06 MOV dword ptr [ESI + 0x260],EAX */
    c->eip = 0x63cc06u; recomp_jump(c, 0x63cc0cu); return;
}

void fn_0063cc0c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x264u), (uint32_t)(c->r[0]));  /* 0063cc0c MOV dword ptr [ESI + 0x264],EAX */
    c->eip = 0x63cc0cu; recomp_jump(c, 0x63cc12u); return;
}

void fn_0063cc12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x268u), (uint32_t)(c->r[0]));  /* 0063cc12 MOV dword ptr [ESI + 0x268],EAX */
    c->eip = 0x63cc12u; recomp_jump(c, 0x63cc18u); return;
}

void fn_0063cc18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x26cu), (uint32_t)(c->r[0]));  /* 0063cc18 MOV dword ptr [ESI + 0x26c],EAX */
    c->eip = 0x63cc18u; recomp_jump(c, 0x63cc1eu); return;
}

void fn_0063cc1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x270u), (uint32_t)(c->r[0]));  /* 0063cc1e MOV dword ptr [ESI + 0x270],EAX */
    c->eip = 0x63cc1eu; recomp_jump(c, 0x63cc24u); return;
}

void fn_0063cc24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x274u), (uint32_t)(c->r[0]));  /* 0063cc24 MOV dword ptr [ESI + 0x274],EAX */
    c->eip = 0x63cc24u; recomp_jump(c, 0x63cc2au); return;
}

void fn_0063cc2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x278u), (uint32_t)(c->r[0]));  /* 0063cc2a MOV dword ptr [ESI + 0x278],EAX */
    c->eip = 0x63cc2au; recomp_jump(c, 0x63cc30u); return;
}

void fn_0063cc30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x27cu), (uint32_t)(c->r[0]));  /* 0063cc30 MOV dword ptr [ESI + 0x27c],EAX */
    c->eip = 0x63cc30u; recomp_jump(c, 0x63cc36u); return;
}

void fn_0063cc36(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x280u), (uint32_t)(c->r[0]));  /* 0063cc36 MOV dword ptr [ESI + 0x280],EAX */
    c->eip = 0x63cc36u; recomp_jump(c, 0x63cc3cu); return;
}

void fn_0063cc3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x284u), (uint32_t)(c->r[0]));  /* 0063cc3c MOV dword ptr [ESI + 0x284],EAX */
    c->eip = 0x63cc3cu; recomp_jump(c, 0x63cc42u); return;
}

void fn_0063cc42(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x288u), (uint32_t)(c->r[0]));  /* 0063cc42 MOV dword ptr [ESI + 0x288],EAX */
    c->eip = 0x63cc42u; recomp_jump(c, 0x63cc48u); return;
}

void fn_0063cc48(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x298u), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc48 MOV byte ptr [ESI + 0x298],AL */
    c->eip = 0x63cc48u; recomp_jump(c, 0x63cc4eu); return;
}

void fn_0063cc4e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x299u), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc4e MOV byte ptr [ESI + 0x299],AL */
    c->eip = 0x63cc4eu; recomp_jump(c, 0x63cc54u); return;
}

void fn_0063cc54(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29au), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc54 MOV byte ptr [ESI + 0x29a],AL */
    c->eip = 0x63cc54u; recomp_jump(c, 0x63cc5au); return;
}

void fn_0063cc5a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29bu), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc5a MOV byte ptr [ESI + 0x29b],AL */
    c->eip = 0x63cc5au; recomp_jump(c, 0x63cc60u); return;
}

void fn_0063cc60(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29cu), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc60 MOV byte ptr [ESI + 0x29c],AL */
    c->eip = 0x63cc60u; recomp_jump(c, 0x63cc66u); return;
}

void fn_0063cc66(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29du), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc66 MOV byte ptr [ESI + 0x29d],AL */
    c->eip = 0x63cc66u; recomp_jump(c, 0x63cc6cu); return;
}

void fn_0063cc6c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29eu), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc6c MOV byte ptr [ESI + 0x29e],AL */
    c->eip = 0x63cc6cu; recomp_jump(c, 0x63cc72u); return;
}

void fn_0063cc72(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x29fu), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc72 MOV byte ptr [ESI + 0x29f],AL */
    c->eip = 0x63cc72u; recomp_jump(c, 0x63cc78u); return;
}

void fn_0063cc78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a0u), (uint32_t)(c->r[0]));  /* 0063cc78 MOV dword ptr [ESI + 0x2a0],EAX */
    c->eip = 0x63cc78u; recomp_jump(c, 0x63cc7eu); return;
}

void fn_0063cc7e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2a4u), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc7e MOV byte ptr [ESI + 0x2a4],AL */
    c->eip = 0x63cc7eu; recomp_jump(c, 0x63cc84u); return;
}

void fn_0063cc84(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2a5u), (uint8_t)((uint8_t)c->r[0]));  /* 0063cc84 MOV byte ptr [ESI + 0x2a5],AL */
    c->eip = 0x63cc84u; recomp_jump(c, 0x63cc8au); return;
}

void fn_0063cc8a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40u;  /* 0063cc8a MOV ECX,0x40 */
    c->eip = 0x63cc8au; recomp_jump(c, 0x63cc8fu); return;
}

void fn_0063cc8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28cu), (uint32_t)(c->r[1]));  /* 0063cc8f MOV dword ptr [ESI + 0x28c],ECX */
    c->eip = 0x63cc8fu; recomp_jump(c, 0x63cc95u); return;
}

void fn_0063cc95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x290u), (uint32_t)(c->r[1]));  /* 0063cc95 MOV dword ptr [ESI + 0x290],ECX */
    c->eip = 0x63cc95u; recomp_jump(c, 0x63cc9bu); return;
}

void fn_0063cc9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x294u), (uint32_t)(c->r[1]));  /* 0063cc9b MOV dword ptr [ESI + 0x294],ECX */
    c->eip = 0x63cc9bu; recomp_jump(c, 0x63cca1u); return;
}

void fn_0063cca1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2a8u), (uint32_t)(c->r[0]));  /* 0063cca1 MOV dword ptr [ESI + 0x2a8],EAX */
    c->eip = 0x63cca1u; recomp_jump(c, 0x63cca7u); return;
}

void fn_0063cca7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2acu), (uint32_t)(c->r[0]));  /* 0063cca7 MOV dword ptr [ESI + 0x2ac],EAX */
    c->eip = 0x63cca7u; recomp_jump(c, 0x63ccadu); return;
}

void fn_0063ccad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b0u), (uint32_t)(c->r[0]));  /* 0063ccad MOV dword ptr [ESI + 0x2b0],EAX */
    c->eip = 0x63ccadu; recomp_jump(c, 0x63ccb3u); return;
}

void fn_0063ccb3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b4u), (uint32_t)(c->r[0]));  /* 0063ccb3 MOV dword ptr [ESI + 0x2b4],EAX */
    c->eip = 0x63ccb3u; recomp_jump(c, 0x63ccb9u); return;
}

void fn_0063ccb9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2b8u), (uint32_t)(c->r[0]));  /* 0063ccb9 MOV dword ptr [ESI + 0x2b8],EAX */
    c->eip = 0x63ccb9u; recomp_jump(c, 0x63ccbfu); return;
}

void fn_0063ccbf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2bcu), (uint32_t)(c->r[0]));  /* 0063ccbf MOV dword ptr [ESI + 0x2bc],EAX */
    c->eip = 0x63ccbfu; recomp_jump(c, 0x63ccc5u); return;
}

void fn_0063ccc5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2c0u), (uint8_t)((uint8_t)c->r[0]));  /* 0063ccc5 MOV byte ptr [ESI + 0x2c0],AL */
    c->eip = 0x63ccc5u; recomp_jump(c, 0x63cccbu); return;
}

void fn_0063cccb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0063cccb MOV EAX,ESI */
    c->eip = 0x63cccbu; recomp_jump(c, 0x63cccdu); return;
}

void fn_0063cccd(X86 *RECOMP_CTX c) {
    {   /* 0063cccd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x63cccdu; recomp_jump(c, 0x63ccceu); return;
}

void fn_0063ccce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063ccce RET */
}

void fn_0063dcd0(X86 *RECOMP_CTX c) {
    {   /* 0063dcd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63dcd0u; recomp_jump(c, 0x63dcd1u); return;
}

void fn_0063dcd1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0063dcd1 MOV ESI,ECX */
    c->eip = 0x63dcd1u; recomp_jump(c, 0x63dcd3u); return;
}

void fn_0063dcd3(X86 *RECOMP_CTX c) {
    {   /* 0063dcd3 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x63dcd8u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x63dcd3u; recomp_jump(c, 0x63dcd8u); return;
}

void fn_0063dcd8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f99999au;  /* 0063dcd8 MOV EAX,0x3f99999a */
    c->eip = 0x63dcd8u; recomp_jump(c, 0x63dcddu); return;
}

void fn_0063dcdd(X86 *RECOMP_CTX c) {
    {   /* 0063dcdd PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63dcddu; recomp_jump(c, 0x63dcdfu); return;
}

void fn_0063dcdf(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fe4b8u));  /* 0063dcdf MOV dword ptr [ESI],0x8fe4b8 */
    c->eip = 0x63dcdfu; recomp_jump(c, 0x63dce5u); return;
}

void fn_0063dce5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fe4a4u));  /* 0063dce5 MOV dword ptr [ESI + 0x8],0x8fe4a4 */
    c->eip = 0x63dce5u; recomp_jump(c, 0x63dcecu); return;
}

void fn_0063dcec(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8f40bcu));  /* 0063dcec MOV dword ptr [ESI + 0x60],0x8f40bc */
    c->eip = 0x63dcecu; recomp_jump(c, 0x63dcf3u); return;
}

void fn_0063dcf3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8f46e0u));  /* 0063dcf3 MOV dword ptr [ESI + 0x210],0x8f46e0 */
    c->eip = 0x63dcf3u; recomp_jump(c, 0x63dcfdu); return;
}

void fn_0063dcfd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x1u));  /* 0063dcfd MOV dword ptr [ESI + 0x22c],0x1 */
    c->eip = 0x63dcfdu; recomp_jump(c, 0x63dd07u); return;
}

void fn_0063dd07(X86 *RECOMP_CTX c) {
    {   /* 0063dd07 PUSH 0x42 */
        uint32_t v_ = 0x42u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63dd07u; recomp_jump(c, 0x63dd09u); return;
}

void fn_0063dd09(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0063dd09 MOV ECX,ESI */
    c->eip = 0x63dd09u; recomp_jump(c, 0x63dd0bu); return;
}

void fn_0063dd0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 0063dd0b MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x63dd0bu; recomp_jump(c, 0x63dd11u); return;
}

void fn_0063dd11(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 0063dd11 MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x63dd11u; recomp_jump(c, 0x63dd17u); return;
}

void fn_0063dd17(X86 *RECOMP_CTX c) {
    {   /* 0063dd17 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x63dd1cu);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x63dd17u; recomp_jump(c, 0x63dd1cu); return;
}

void fn_0063dd1c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0063dd1c MOV EAX,ESI */
    c->eip = 0x63dd1cu; recomp_jump(c, 0x63dd1eu); return;
}

void fn_0063dd1e(X86 *RECOMP_CTX c) {
    {   /* 0063dd1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x63dd1eu; recomp_jump(c, 0x63dd1fu); return;
}

void fn_0063dd1f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063dd1f RET */
}

void fn_0063f980(X86 *RECOMP_CTX c) {
    {   /* 0063f980 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63f980u; recomp_jump(c, 0x63f981u); return;
}

void fn_0063f981(X86 *RECOMP_CTX c) {
    {   /* 0063f981 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63f981u; recomp_jump(c, 0x63f982u); return;
}

void fn_0063f982(X86 *RECOMP_CTX c) {
    {   /* 0063f982 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63f982u; recomp_jump(c, 0x63f983u); return;
}

void fn_0063f983(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0063f983 MOV ESI,ECX */
    c->eip = 0x63f983u; recomp_jump(c, 0x63f985u); return;
}

void fn_0063f985(X86 *RECOMP_CTX c) {
    {   /* 0063f985 CALL 0x71d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x63f98au);
        recomp_call(c, 0x71d040u);
    }
    c->eip = 0x63f985u; recomp_jump(c, 0x63f98au); return;
}

void fn_0063f98a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0063f98a MOV EAX,0x1 */
    c->eip = 0x63f98au; recomp_jump(c, 0x63f98fu); return;
}

void fn_0063f98f(X86 *RECOMP_CTX c) {
    {   /* 0063f98f XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x63f98fu; recomp_jump(c, 0x63f991u); return;
}

void fn_0063f991(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8fea40u));  /* 0063f991 MOV dword ptr [ESI],0x8fea40 */
    c->eip = 0x63f991u; recomp_jump(c, 0x63f997u); return;
}

void fn_0063f997(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8fea28u));  /* 0063f997 MOV dword ptr [ESI + 0x8],0x8fea28 */
    c->eip = 0x63f997u; recomp_jump(c, 0x63f99eu); return;
}

void fn_0063f99e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[0]));  /* 0063f99e MOV dword ptr [ESI + 0x60],EAX */
    c->eip = 0x63f99eu; recomp_jump(c, 0x63f9a1u); return;
}

void fn_0063f9a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x74u);  /* 0063f9a1 LEA ECX,dword ptr [ESI + 0x74] */
    c->eip = 0x63f9a1u; recomp_jump(c, 0x63f9a4u); return;
}

void fn_0063f9a4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x64u), (uint8_t)((uint8_t)c->r[3]));  /* 0063f9a4 MOV byte ptr [ESI + 0x64],BL */
    c->eip = 0x63f9a4u; recomp_jump(c, 0x63f9a7u); return;
}

void fn_0063f9a7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x65u), (uint8_t)((uint8_t)c->r[3]));  /* 0063f9a7 MOV byte ptr [ESI + 0x65],BL */
    c->eip = 0x63f9a7u; recomp_jump(c, 0x63f9aau); return;
}

void fn_0063f9aa(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x66u), (uint8_t)((uint8_t)c->r[3]));  /* 0063f9aa MOV byte ptr [ESI + 0x66],BL */
    c->eip = 0x63f9aau; recomp_jump(c, 0x63f9adu); return;
}

void fn_0063f9ad(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x67u), (uint8_t)((uint8_t)c->r[3]));  /* 0063f9ad MOV byte ptr [ESI + 0x67],BL */
    c->eip = 0x63f9adu; recomp_jump(c, 0x63f9b0u); return;
}

void fn_0063f9b0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x68u), (uint8_t)((uint8_t)c->r[0]));  /* 0063f9b0 MOV byte ptr [ESI + 0x68],AL */
    c->eip = 0x63f9b0u; recomp_jump(c, 0x63f9b3u); return;
}

void fn_0063f9b3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x69u), (uint8_t)((uint8_t)c->r[0]));  /* 0063f9b3 MOV byte ptr [ESI + 0x69],AL */
    c->eip = 0x63f9b3u; recomp_jump(c, 0x63f9b6u); return;
}

void fn_0063f9b6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6au), (uint8_t)((uint8_t)c->r[3]));  /* 0063f9b6 MOV byte ptr [ESI + 0x6a],BL */
    c->eip = 0x63f9b6u; recomp_jump(c, 0x63f9b9u); return;
}

void fn_0063f9b9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6bu), (uint8_t)((uint8_t)c->r[0]));  /* 0063f9b9 MOV byte ptr [ESI + 0x6b],AL */
    c->eip = 0x63f9b9u; recomp_jump(c, 0x63f9bcu); return;
}

void fn_0063f9bc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6cu), (uint8_t)((uint8_t)c->r[0]));  /* 0063f9bc MOV byte ptr [ESI + 0x6c],AL */
    c->eip = 0x63f9bcu; recomp_jump(c, 0x63f9bfu); return;
}

void fn_0063f9bf(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6du), (uint8_t)((uint8_t)c->r[0]));  /* 0063f9bf MOV byte ptr [ESI + 0x6d],AL */
    c->eip = 0x63f9bfu; recomp_jump(c, 0x63f9c2u); return;
}

void fn_0063f9c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 0063f9c2 MOV dword ptr [ESI + 0x70],EAX */
    c->eip = 0x63f9c2u; recomp_jump(c, 0x63f9c5u); return;
}

void fn_0063f9c5(X86 *RECOMP_CTX c) {
    {   /* 0063f9c5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x63f9cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x63f9c5u; recomp_jump(c, 0x63f9cbu); return;
}

void fn_0063f9cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 0063f9cb MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x63f9cbu; recomp_jump(c, 0x63f9d1u); return;
}

void fn_0063f9d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 0063f9d1 MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x63f9d1u; recomp_jump(c, 0x63f9d7u); return;
}

void fn_0063f9d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 0063f9d7 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x63f9d7u; recomp_jump(c, 0x63f9ddu); return;
}

void fn_0063f9dd(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 0063f9dd MOV EDI,0x3f800000 */
    c->eip = 0x63f9ddu; recomp_jump(c, 0x63f9e2u); return;
}

void fn_0063f9e2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(c->r[7]));  /* 0063f9e2 MOV dword ptr [ESI + 0x9c],EDI */
    c->eip = 0x63f9e2u; recomp_jump(c, 0x63f9e8u); return;
}

void fn_0063f9e8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(0x40800000u));  /* 0063f9e8 MOV dword ptr [ESI + 0xa0],0x40800000 */
    c->eip = 0x63f9e8u; recomp_jump(c, 0x63f9f2u); return;
}

void fn_0063f9f2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(0x40a00000u));  /* 0063f9f2 MOV dword ptr [ESI + 0xa4],0x40a00000 */
    c->eip = 0x63f9f2u; recomp_jump(c, 0x63f9fcu); return;
}

void fn_0063f9fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[7]));  /* 0063f9fc MOV dword ptr [ESI + 0xa8],EDI */
    c->eip = 0x63f9fcu; recomp_jump(c, 0x63fa02u); return;
}

void fn_0063fa02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xacu), (uint32_t)(c->r[7]));  /* 0063fa02 MOV dword ptr [ESI + 0xac],EDI */
    c->eip = 0x63fa02u; recomp_jump(c, 0x63fa08u); return;
}

void fn_0063fa08(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 0063fa08 MOV dword ptr [ESI + 0xb0],EDI */
    c->eip = 0x63fa08u; recomp_jump(c, 0x63fa0eu); return;
}

void fn_0063fa0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[7]));  /* 0063fa0e MOV dword ptr [ESI + 0xb4],EDI */
    c->eip = 0x63fa0eu; recomp_jump(c, 0x63fa14u); return;
}

void fn_0063fa14(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[7]));  /* 0063fa14 MOV dword ptr [ESI + 0xb8],EDI */
    c->eip = 0x63fa14u; recomp_jump(c, 0x63fa1au); return;
}

void fn_0063fa1a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[7]));  /* 0063fa1a MOV dword ptr [ESI + 0xbc],EDI */
    c->eip = 0x63fa1au; recomp_jump(c, 0x63fa20u); return;
}

void fn_0063fa20(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[7]));  /* 0063fa20 MOV dword ptr [ESI + 0xc0],EDI */
    c->eip = 0x63fa20u; recomp_jump(c, 0x63fa26u); return;
}

void fn_0063fa26(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[7]));  /* 0063fa26 MOV dword ptr [ESI + 0xc4],EDI */
    c->eip = 0x63fa26u; recomp_jump(c, 0x63fa2cu); return;
}

void fn_0063fa2c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[7]));  /* 0063fa2c MOV dword ptr [ESI + 0xc8],EDI */
    c->eip = 0x63fa2cu; recomp_jump(c, 0x63fa32u); return;
}

void fn_0063fa32(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe4u);  /* 0063fa32 LEA ECX,dword ptr [ESI + 0xe4] */
    c->eip = 0x63fa32u; recomp_jump(c, 0x63fa38u); return;
}

void fn_0063fa38(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[7]));  /* 0063fa38 MOV dword ptr [ESI + 0xcc],EDI */
    c->eip = 0x63fa38u; recomp_jump(c, 0x63fa3eu); return;
}

void fn_0063fa3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(0x41a00000u));  /* 0063fa3e MOV dword ptr [ESI + 0xd0],0x41a00000 */
    c->eip = 0x63fa3eu; recomp_jump(c, 0x63fa48u); return;
}

void fn_0063fa48(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(0x41b40000u));  /* 0063fa48 MOV dword ptr [ESI + 0xd4],0x41b40000 */
    c->eip = 0x63fa48u; recomp_jump(c, 0x63fa52u); return;
}

void fn_0063fa52(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(0x41000000u));  /* 0063fa52 MOV dword ptr [ESI + 0xd8],0x41000000 */
    c->eip = 0x63fa52u; recomp_jump(c, 0x63fa5cu); return;
}

void fn_0063fa5c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 0063fa5c MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x63fa5cu; recomp_jump(c, 0x63fa62u); return;
}

void fn_0063fa62(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xe0u), (uint8_t)(0x1u));  /* 0063fa62 MOV byte ptr [ESI + 0xe0],0x1 */
    c->eip = 0x63fa62u; recomp_jump(c, 0x63fa69u); return;
}

void fn_0063fa69(X86 *RECOMP_CTX c) {
    {   /* 0063fa69 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x63fa6fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x63fa69u; recomp_jump(c, 0x63fa6fu); return;
}

void fn_0063fa6f(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32(0x9767c0u));  /* 0063fa6f FLD float ptr [0x9767c0] */
    c->eip = 0x63fa6fu; recomp_jump(c, 0x63fa75u); return;
}

void fn_0063fa75(X86 *RECOMP_CTX c) {
    {   /* 0063fa75 FMUL float ptr [0x8e7754] */
        double v_ = (double)rdf32(0x8e7754u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x63fa75u; recomp_jump(c, 0x63fa7bu); return;
}

void fn_0063fa7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[7]));  /* 0063fa7b MOV dword ptr [ESI + 0x104],EDI */
    c->eip = 0x63fa7bu; recomp_jump(c, 0x63fa81u); return;
}

void fn_0063fa81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(0x3a83126fu));  /* 0063fa81 MOV dword ptr [ESI + 0x108],0x3a83126f */
    c->eip = 0x63fa81u; recomp_jump(c, 0x63fa8bu); return;
}

void fn_0063fa8b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(0x40a00000u));  /* 0063fa8b MOV dword ptr [ESI + 0x10c],0x40a00000 */
    c->eip = 0x63fa8bu; recomp_jump(c, 0x63fa95u); return;
}

void fn_0063fa95(X86 *RECOMP_CTX c) {
    {   /* 0063fa95 FSTP float ptr [ESI + 0x100] */
        wrf32((c->r[6] + 0x100u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x63fa95u; recomp_jump(c, 0x63fa9bu); return;
}

void fn_0063fa9b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x110u), (uint8_t)((uint8_t)c->r[3]));  /* 0063fa9b MOV byte ptr [ESI + 0x110],BL */
    c->eip = 0x63fa9bu; recomp_jump(c, 0x63faa1u); return;
}

void fn_0063faa1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[7]));  /* 0063faa1 MOV dword ptr [ESI + 0x114],EDI */
    c->eip = 0x63faa1u; recomp_jump(c, 0x63faa7u); return;
}

void fn_0063faa7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[7]));  /* 0063faa7 MOV dword ptr [ESI + 0x118],EDI */
    c->eip = 0x63faa7u; recomp_jump(c, 0x63faadu); return;
}

void fn_0063faad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[7]));  /* 0063faad MOV dword ptr [ESI + 0x11c],EDI */
    c->eip = 0x63faadu; recomp_jump(c, 0x63fab3u); return;
}

void fn_0063fab3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x134u);  /* 0063fab3 LEA ECX,dword ptr [ESI + 0x134] */
    c->eip = 0x63fab3u; recomp_jump(c, 0x63fab9u); return;
}

void fn_0063fab9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(c->r[3]));  /* 0063fab9 MOV dword ptr [ESI + 0x120],EBX */
    c->eip = 0x63fab9u; recomp_jump(c, 0x63fabfu); return;
}

void fn_0063fabf(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x124u), (uint8_t)(0x1u));  /* 0063fabf MOV byte ptr [ESI + 0x124],0x1 */
    c->eip = 0x63fabfu; recomp_jump(c, 0x63fac6u); return;
}

void fn_0063fac6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(0x3f59999au));  /* 0063fac6 MOV dword ptr [ESI + 0x128],0x3f59999a */
    c->eip = 0x63fac6u; recomp_jump(c, 0x63fad0u); return;
}

void fn_0063fad0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[3]));  /* 0063fad0 MOV dword ptr [ESI + 0x12c],EBX */
    c->eip = 0x63fad0u; recomp_jump(c, 0x63fad6u); return;
}

void fn_0063fad6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(0x3f333333u));  /* 0063fad6 MOV dword ptr [ESI + 0x130],0x3f333333 */
    c->eip = 0x63fad6u; recomp_jump(c, 0x63fae0u); return;
}

void fn_0063fae0(X86 *RECOMP_CTX c) {
    {   /* 0063fae0 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x63fae6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x63fae0u; recomp_jump(c, 0x63fae6u); return;
}

void fn_0063fae6(X86 *RECOMP_CTX c) {
    {   /* 0063fae6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63fae6u; recomp_jump(c, 0x63fae7u); return;
}

void fn_0063fae7(X86 *RECOMP_CTX c) {
    {   /* 0063fae7 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x63fae7u; recomp_jump(c, 0x63fae9u); return;
}

void fn_0063fae9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0063fae9 MOV ECX,ESI */
    c->eip = 0x63fae9u; recomp_jump(c, 0x63faebu); return;
}

void fn_0063faeb(X86 *RECOMP_CTX c) {
    {   /* 0063faeb CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x63faf0u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x63faebu; recomp_jump(c, 0x63faf0u); return;
}

void fn_0063faf0(X86 *RECOMP_CTX c) {
    {   /* 0063faf0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x63faf0u; recomp_jump(c, 0x63faf1u); return;
}

void fn_0063faf1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0063faf1 MOV EAX,ESI */
    c->eip = 0x63faf1u; recomp_jump(c, 0x63faf3u); return;
}

void fn_0063faf3(X86 *RECOMP_CTX c) {
    {   /* 0063faf3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x63faf3u; recomp_jump(c, 0x63faf4u); return;
}

void fn_0063faf4(X86 *RECOMP_CTX c) {
    {   /* 0063faf4 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x63faf4u; recomp_jump(c, 0x63faf5u); return;
}

void fn_0063faf5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0063faf5 RET */
}

void fn_00640af0(X86 *RECOMP_CTX c) {
    {   /* 00640af0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x640af0u; recomp_jump(c, 0x640af1u); return;
}

void fn_00640af1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00640af1 MOV EBP,ESP */
    c->eip = 0x640af1u; recomp_jump(c, 0x640af3u); return;
}

void fn_00640af3(X86 *RECOMP_CTX c) {
    {   /* 00640af3 SUB ESP,0x1c */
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
    c->eip = 0x640af3u; recomp_jump(c, 0x640af6u); return;
}

void fn_00640af6(X86 *RECOMP_CTX c) {
    {   /* 00640af6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x640af6u; recomp_jump(c, 0x640af7u); return;
}

void fn_00640af7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00640af7 MOV ESI,ECX */
    c->eip = 0x640af7u; recomp_jump(c, 0x640af9u); return;
}

void fn_00640af9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 00640af9 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x640af9u; recomp_jump(c, 0x640b00u); return;
}

void fn_00640b00(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00640b00 MOV EAX,0x1 */
    c->eip = 0x640b00u; recomp_jump(c, 0x640b05u); return;
}

void fn_00640b05(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ff188u));  /* 00640b05 MOV dword ptr [ESI],0x8ff188 */
    c->eip = 0x640b05u; recomp_jump(c, 0x640b0bu); return;
}

void fn_00640b0b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ff170u));  /* 00640b0b MOV dword ptr [ESI + 0x4],0x8ff170 */
    c->eip = 0x640b0bu; recomp_jump(c, 0x640b12u); return;
}

void fn_00640b12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00640b12 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x640b12u; recomp_jump(c, 0x640b15u); return;
}

void fn_00640b15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 00640b15 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x640b15u; recomp_jump(c, 0x640b18u); return;
}

void fn_00640b18(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 00640b18 MOV byte ptr [ESI + 0xc],AL */
    c->eip = 0x640b18u; recomp_jump(c, 0x640b1bu); return;
}

void fn_00640b1b(X86 *RECOMP_CTX c) {
    {   /* 00640b1b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x640b21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x640b1bu; recomp_jump(c, 0x640b21u); return;
}

void fn_00640b21(X86 *RECOMP_CTX c) {
    {   /* 00640b21 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x640b21u; recomp_jump(c, 0x640b23u); return;
}

void fn_00640b23(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[0]));  /* 00640b23 MOV dword ptr [ESI + 0x30],EAX */
    c->eip = 0x640b23u; recomp_jump(c, 0x640b26u); return;
}

void fn_00640b26(X86 *RECOMP_CTX c) {
    c->r[1] = 0xbf800000u;  /* 00640b26 MOV ECX,0xbf800000 */
    c->eip = 0x640b26u; recomp_jump(c, 0x640b2bu); return;
}

void fn_00640b2b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[1]));  /* 00640b2b MOV dword ptr [ESI + 0x34],ECX */
    c->eip = 0x640b2bu; recomp_jump(c, 0x640b2eu); return;
}

void fn_00640b2e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[0]));  /* 00640b2e MOV dword ptr [ESI + 0x38],EAX */
    c->eip = 0x640b2eu; recomp_jump(c, 0x640b31u); return;
}

void fn_00640b31(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[1]));  /* 00640b31 MOV dword ptr [ESI + 0x48],ECX */
    c->eip = 0x640b31u; recomp_jump(c, 0x640b34u); return;
}

void fn_00640b34(X86 *RECOMP_CTX c) {
    {   /* 00640b34 PUSH 0x8fe9fc */
        uint32_t v_ = 0x8fe9fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x640b34u; recomp_jump(c, 0x640b39u); return;
}

void fn_00640b39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00640b39 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x640b39u; recomp_jump(c, 0x640b3cu); return;
}

void fn_00640b3c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[0]));  /* 00640b3c MOV dword ptr [ESI + 0x3c],EAX */
    c->eip = 0x640b3cu; recomp_jump(c, 0x640b3fu); return;
}

void fn_00640b3f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(0x41200000u));  /* 00640b3f MOV dword ptr [ESI + 0x40],0x41200000 */
    c->eip = 0x640b3fu; recomp_jump(c, 0x640b46u); return;
}

void fn_00640b46(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(0x3f800000u));  /* 00640b46 MOV dword ptr [ESI + 0x44],0x3f800000 */
    c->eip = 0x640b46u; recomp_jump(c, 0x640b4du); return;
}

void fn_00640b4d(X86 *RECOMP_CTX c) {
    {   /* 00640b4d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x640b53u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x640b4du; recomp_jump(c, 0x640b53u); return;
}

void fn_00640b53(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 00640b53 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x640b53u; recomp_jump(c, 0x640b56u); return;
}

void fn_00640b56(X86 *RECOMP_CTX c) {
    {   /* 00640b56 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x640b56u; recomp_jump(c, 0x640b57u); return;
}

void fn_00640b57(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00640b57 MOV ECX,ESI */
    c->eip = 0x640b57u; recomp_jump(c, 0x640b59u); return;
}

void fn_00640b59(X86 *RECOMP_CTX c) {
    {   /* 00640b59 CALL 0x6409f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x640b5eu);
        recomp_call(c, 0x6409f0u);
    }
    c->eip = 0x640b59u; recomp_jump(c, 0x640b5eu); return;
}

void fn_00640b5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 00640b5e LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x640b5eu; recomp_jump(c, 0x640b61u); return;
}

void fn_00640b61(X86 *RECOMP_CTX c) {
    {   /* 00640b61 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x640b67u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x640b61u; recomp_jump(c, 0x640b67u); return;
}

void fn_00640b67(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00640b67 MOV EAX,ESI */
    c->eip = 0x640b67u; recomp_jump(c, 0x640b69u); return;
}

void fn_00640b69(X86 *RECOMP_CTX c) {
    {   /* 00640b69 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x640b69u; recomp_jump(c, 0x640b6au); return;
}

void fn_00640b6a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00640b6a MOV ESP,EBP */
    c->eip = 0x640b6au; recomp_jump(c, 0x640b6cu); return;
}

void fn_00640b6c(X86 *RECOMP_CTX c) {
    {   /* 00640b6c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x640b6cu; recomp_jump(c, 0x640b6du); return;
}

void fn_00640b6d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00640b6d RET */
}

void fn_006411e0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 006411e0 MOV EAX,ECX */
    c->eip = 0x6411e0u; recomp_jump(c, 0x6411e2u); return;
}

void fn_006411e2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 006411e2 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x6411e2u; recomp_jump(c, 0x6411e9u); return;
}

void fn_006411e9(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8ff308u));  /* 006411e9 MOV dword ptr [EAX],0x8ff308 */
    c->eip = 0x6411e9u; recomp_jump(c, 0x6411efu); return;
}

void fn_006411ef(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ff2f0u));  /* 006411ef MOV dword ptr [EAX + 0x4],0x8ff2f0 */
    c->eip = 0x6411efu; recomp_jump(c, 0x6411f6u); return;
}

void fn_006411f6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1u));  /* 006411f6 MOV dword ptr [EAX + 0x8],0x1 */
    c->eip = 0x6411f6u; recomp_jump(c, 0x6411fdu); return;
}

void fn_006411fd(X86 *RECOMP_CTX c) {
    {   /* 006411fd XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6411fdu; recomp_jump(c, 0x6411ffu); return;
}

void fn_006411ff(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 006411ff MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x6411ffu; recomp_jump(c, 0x641202u); return;
}

void fn_00641202(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 00641202 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x641202u; recomp_jump(c, 0x641205u); return;
}

void fn_00641205(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 00641205 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x641205u; recomp_jump(c, 0x641208u); return;
}

void fn_00641208(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 00641208 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x641208u; recomp_jump(c, 0x64120bu); return;
}

void fn_0064120b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 0064120b MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x64120bu; recomp_jump(c, 0x64120eu); return;
}

void fn_0064120e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 0064120e MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x64120eu; recomp_jump(c, 0x641211u); return;
}

void fn_00641211(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 00641211 MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x641211u; recomp_jump(c, 0x641214u); return;
}

void fn_00641214(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 00641214 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x641214u; recomp_jump(c, 0x641217u); return;
}

void fn_00641217(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 00641217 MOV dword ptr [EAX + 0x30],ECX */
    c->eip = 0x641217u; recomp_jump(c, 0x64121au); return;
}

void fn_0064121a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 0064121a MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x64121au; recomp_jump(c, 0x64121du); return;
}

void fn_0064121d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 0064121d MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x64121du; recomp_jump(c, 0x641220u); return;
}

void fn_00641220(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x28u);  /* 00641220 LEA EDX,dword ptr [EAX + 0x28] */
    c->eip = 0x641220u; recomp_jump(c, 0x641223u); return;
}

void fn_00641223(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 00641223 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x641223u; recomp_jump(c, 0x641226u); return;
}

void fn_00641226(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 00641226 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x641226u; recomp_jump(c, 0x641229u); return;
}

void fn_00641229(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 00641229 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x641229u; recomp_jump(c, 0x64122cu); return;
}

void fn_0064122c(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 0064122c MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x64122cu; recomp_jump(c, 0x64122fu); return;
}

void fn_0064122f(X86 *RECOMP_CTX c) {
    {   /* 0064122f ADD EDX,0x10 */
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
    c->eip = 0x64122fu; recomp_jump(c, 0x641232u); return;
}

void fn_00641232(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 00641232 MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x641232u; recomp_jump(c, 0x641235u); return;
}

void fn_00641235(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 00641235 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x641235u; recomp_jump(c, 0x641238u); return;
}

void fn_00641238(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 00641238 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x641238u; recomp_jump(c, 0x64123bu); return;
}

void fn_0064123b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 0064123b MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x64123bu; recomp_jump(c, 0x64123eu); return;
}

void fn_0064123e(X86 *RECOMP_CTX c) {
    {   /* 0064123e ADD EDX,0x10 */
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
    c->eip = 0x64123eu; recomp_jump(c, 0x641241u); return;
}

void fn_00641241(X86 *RECOMP_CTX c) {
    {   /* 00641241 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x641241u; recomp_jump(c, 0x641242u); return;
}

void fn_00641242(X86 *RECOMP_CTX c) {
    c->r[6] = 0x3f800000u;  /* 00641242 MOV ESI,0x3f800000 */
    c->eip = 0x641242u; recomp_jump(c, 0x641247u); return;
}

void fn_00641247(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[6]));  /* 00641247 MOV dword ptr [EAX + 0x54],ESI */
    c->eip = 0x641247u; recomp_jump(c, 0x64124au); return;
}

void fn_0064124a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[6]));  /* 0064124a MOV dword ptr [EAX + 0x40],ESI */
    c->eip = 0x64124au; recomp_jump(c, 0x64124du); return;
}

void fn_0064124d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[6]));  /* 0064124d MOV dword ptr [EAX + 0x2c],ESI */
    c->eip = 0x64124du; recomp_jump(c, 0x641250u); return;
}

void fn_00641250(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 00641250 MOV dword ptr [EAX + 0x18],ESI */
    c->eip = 0x641250u; recomp_jump(c, 0x641253u); return;
}

void fn_00641253(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x58u), (uint32_t)(c->r[1]));  /* 00641253 MOV dword ptr [EAX + 0x58],ECX */
    c->eip = 0x641253u; recomp_jump(c, 0x641256u); return;
}

void fn_00641256(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x5cu), (uint32_t)(c->r[1]));  /* 00641256 MOV dword ptr [EAX + 0x5c],ECX */
    c->eip = 0x641256u; recomp_jump(c, 0x641259u); return;
}

void fn_00641259(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x60u), (uint32_t)(c->r[1]));  /* 00641259 MOV dword ptr [EAX + 0x60],ECX */
    c->eip = 0x641259u; recomp_jump(c, 0x64125cu); return;
}

void fn_0064125c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x64u), (uint32_t)(c->r[1]));  /* 0064125c MOV dword ptr [EAX + 0x64],ECX */
    c->eip = 0x64125cu; recomp_jump(c, 0x64125fu); return;
}

void fn_0064125f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x68u), (uint32_t)(c->r[1]));  /* 0064125f MOV dword ptr [EAX + 0x68],ECX */
    c->eip = 0x64125fu; recomp_jump(c, 0x641262u); return;
}

void fn_00641262(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x6cu), (uint32_t)(c->r[1]));  /* 00641262 MOV dword ptr [EAX + 0x6c],ECX */
    c->eip = 0x641262u; recomp_jump(c, 0x641265u); return;
}

void fn_00641265(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[1]));  /* 00641265 MOV dword ptr [EAX + 0x70],ECX */
    c->eip = 0x641265u; recomp_jump(c, 0x641268u); return;
}

void fn_00641268(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x74u), (uint32_t)(c->r[1]));  /* 00641268 MOV dword ptr [EAX + 0x74],ECX */
    c->eip = 0x641268u; recomp_jump(c, 0x64126bu); return;
}

void fn_0064126b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[1]));  /* 0064126b MOV dword ptr [EAX + 0x78],ECX */
    c->eip = 0x64126bu; recomp_jump(c, 0x64126eu); return;
}

void fn_0064126e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[1]));  /* 0064126e MOV dword ptr [EAX + 0x7c],ECX */
    c->eip = 0x64126eu; recomp_jump(c, 0x641271u); return;
}

void fn_00641271(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[1]));  /* 00641271 MOV dword ptr [EAX + 0x80],ECX */
    c->eip = 0x641271u; recomp_jump(c, 0x641277u); return;
}

void fn_00641277(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[1]));  /* 00641277 MOV dword ptr [EAX + 0x84],ECX */
    c->eip = 0x641277u; recomp_jump(c, 0x64127du); return;
}

void fn_0064127d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[1]));  /* 0064127d MOV dword ptr [EAX + 0x88],ECX */
    c->eip = 0x64127du; recomp_jump(c, 0x641283u); return;
}

void fn_00641283(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[1]));  /* 00641283 MOV dword ptr [EAX + 0x8c],ECX */
    c->eip = 0x641283u; recomp_jump(c, 0x641289u); return;
}

void fn_00641289(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x80u);  /* 00641289 LEA EDX,dword ptr [EAX + 0x80] */
    c->eip = 0x641289u; recomp_jump(c, 0x64128fu); return;
}

void fn_0064128f(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 0064128f MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x64128fu; recomp_jump(c, 0x641292u); return;
}

void fn_00641292(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 00641292 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x641292u; recomp_jump(c, 0x641295u); return;
}

void fn_00641295(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 00641295 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x641295u; recomp_jump(c, 0x641298u); return;
}

void fn_00641298(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 00641298 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x641298u; recomp_jump(c, 0x64129bu); return;
}

void fn_0064129b(X86 *RECOMP_CTX c) {
    {   /* 0064129b ADD EDX,0x10 */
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
    c->eip = 0x64129bu; recomp_jump(c, 0x64129eu); return;
}

void fn_0064129e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[1]));  /* 0064129e MOV dword ptr [EDX + 0x10],ECX */
    c->eip = 0x64129eu; recomp_jump(c, 0x6412a1u); return;
}

void fn_006412a1(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[1]));  /* 006412a1 MOV dword ptr [EDX + 0x14],ECX */
    c->eip = 0x6412a1u; recomp_jump(c, 0x6412a4u); return;
}

void fn_006412a4(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[1]));  /* 006412a4 MOV dword ptr [EDX + 0x18],ECX */
    c->eip = 0x6412a4u; recomp_jump(c, 0x6412a7u); return;
}

void fn_006412a7(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[1]));  /* 006412a7 MOV dword ptr [EDX + 0x1c],ECX */
    c->eip = 0x6412a7u; recomp_jump(c, 0x6412aau); return;
}

void fn_006412aa(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xacu), (uint32_t)(c->r[6]));  /* 006412aa MOV dword ptr [EAX + 0xac],ESI */
    c->eip = 0x6412aau; recomp_jump(c, 0x6412b0u); return;
}

void fn_006412b0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[6]));  /* 006412b0 MOV dword ptr [EAX + 0x98],ESI */
    c->eip = 0x6412b0u; recomp_jump(c, 0x6412b6u); return;
}

void fn_006412b6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[6]));  /* 006412b6 MOV dword ptr [EAX + 0x84],ESI */
    c->eip = 0x6412b6u; recomp_jump(c, 0x6412bcu); return;
}

void fn_006412bc(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[6]));  /* 006412bc MOV dword ptr [EAX + 0x70],ESI */
    c->eip = 0x6412bcu; recomp_jump(c, 0x6412bfu); return;
}

void fn_006412bf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xb0u), (uint32_t)(c->r[1]));  /* 006412bf MOV dword ptr [EAX + 0xb0],ECX */
    c->eip = 0x6412bfu; recomp_jump(c, 0x6412c5u); return;
}

void fn_006412c5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xb4u), (uint32_t)(c->r[1]));  /* 006412c5 MOV dword ptr [EAX + 0xb4],ECX */
    c->eip = 0x6412c5u; recomp_jump(c, 0x6412cbu); return;
}

void fn_006412cb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xb8u), (uint32_t)(c->r[1]));  /* 006412cb MOV dword ptr [EAX + 0xb8],ECX */
    c->eip = 0x6412cbu; recomp_jump(c, 0x6412d1u); return;
}

void fn_006412d1(X86 *RECOMP_CTX c) {
    {   /* 006412d1 ADD EDX,0x10 */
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
    c->eip = 0x6412d1u; recomp_jump(c, 0x6412d4u); return;
}

void fn_006412d4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[6]));  /* 006412d4 MOV dword ptr [EAX + 0x18],ESI */
    c->eip = 0x6412d4u; recomp_jump(c, 0x6412d7u); return;
}

void fn_006412d7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 006412d7 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x6412d7u; recomp_jump(c, 0x6412dau); return;
}

void fn_006412da(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 006412da MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x6412dau; recomp_jump(c, 0x6412ddu); return;
}

void fn_006412dd(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[1]));  /* 006412dd MOV dword ptr [EAX + 0x24],ECX */
    c->eip = 0x6412ddu; recomp_jump(c, 0x6412e0u); return;
}

void fn_006412e0(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 006412e0 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x6412e0u; recomp_jump(c, 0x6412e3u); return;
}

void fn_006412e3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[6]));  /* 006412e3 MOV dword ptr [EAX + 0x2c],ESI */
    c->eip = 0x6412e3u; recomp_jump(c, 0x6412e6u); return;
}

void fn_006412e6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 006412e6 MOV dword ptr [EAX + 0x30],ECX */
    c->eip = 0x6412e6u; recomp_jump(c, 0x6412e9u); return;
}

void fn_006412e9(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x34u), (uint32_t)(c->r[1]));  /* 006412e9 MOV dword ptr [EAX + 0x34],ECX */
    c->eip = 0x6412e9u; recomp_jump(c, 0x6412ecu); return;
}

void fn_006412ec(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x38u), (uint32_t)(c->r[1]));  /* 006412ec MOV dword ptr [EAX + 0x38],ECX */
    c->eip = 0x6412ecu; recomp_jump(c, 0x6412efu); return;
}

void fn_006412ef(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x3cu), (uint32_t)(c->r[1]));  /* 006412ef MOV dword ptr [EAX + 0x3c],ECX */
    c->eip = 0x6412efu; recomp_jump(c, 0x6412f2u); return;
}

void fn_006412f2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x40u), (uint32_t)(c->r[6]));  /* 006412f2 MOV dword ptr [EAX + 0x40],ESI */
    c->eip = 0x6412f2u; recomp_jump(c, 0x6412f5u); return;
}

void fn_006412f5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x44u), (uint32_t)(c->r[1]));  /* 006412f5 MOV dword ptr [EAX + 0x44],ECX */
    c->eip = 0x6412f5u; recomp_jump(c, 0x6412f8u); return;
}

void fn_006412f8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x48u), (uint32_t)(c->r[1]));  /* 006412f8 MOV dword ptr [EAX + 0x48],ECX */
    c->eip = 0x6412f8u; recomp_jump(c, 0x6412fbu); return;
}

void fn_006412fb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4cu), (uint32_t)(c->r[1]));  /* 006412fb MOV dword ptr [EAX + 0x4c],ECX */
    c->eip = 0x6412fbu; recomp_jump(c, 0x6412feu); return;
}

void fn_006412fe(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x50u), (uint32_t)(c->r[1]));  /* 006412fe MOV dword ptr [EAX + 0x50],ECX */
    c->eip = 0x6412feu; recomp_jump(c, 0x641301u); return;
}

void fn_00641301(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x54u), (uint32_t)(c->r[6]));  /* 00641301 MOV dword ptr [EAX + 0x54],ESI */
    c->eip = 0x641301u; recomp_jump(c, 0x641304u); return;
}

void fn_00641304(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x70u), (uint32_t)(c->r[6]));  /* 00641304 MOV dword ptr [EAX + 0x70],ESI */
    c->eip = 0x641304u; recomp_jump(c, 0x641307u); return;
}

void fn_00641307(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x74u), (uint32_t)(c->r[1]));  /* 00641307 MOV dword ptr [EAX + 0x74],ECX */
    c->eip = 0x641307u; recomp_jump(c, 0x64130au); return;
}

void fn_0064130a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x78u), (uint32_t)(c->r[1]));  /* 0064130a MOV dword ptr [EAX + 0x78],ECX */
    c->eip = 0x64130au; recomp_jump(c, 0x64130du); return;
}

void fn_0064130d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x7cu), (uint32_t)(c->r[1]));  /* 0064130d MOV dword ptr [EAX + 0x7c],ECX */
    c->eip = 0x64130du; recomp_jump(c, 0x641310u); return;
}

void fn_00641310(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x84u), (uint32_t)(c->r[6]));  /* 00641310 MOV dword ptr [EAX + 0x84],ESI */
    c->eip = 0x641310u; recomp_jump(c, 0x641316u); return;
}

void fn_00641316(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x80u), (uint32_t)(c->r[1]));  /* 00641316 MOV dword ptr [EAX + 0x80],ECX */
    c->eip = 0x641316u; recomp_jump(c, 0x64131cu); return;
}

void fn_0064131c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x88u), (uint32_t)(c->r[1]));  /* 0064131c MOV dword ptr [EAX + 0x88],ECX */
    c->eip = 0x64131cu; recomp_jump(c, 0x641322u); return;
}

void fn_00641322(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8cu), (uint32_t)(c->r[1]));  /* 00641322 MOV dword ptr [EAX + 0x8c],ECX */
    c->eip = 0x641322u; recomp_jump(c, 0x641328u); return;
}

void fn_00641328(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x98u), (uint32_t)(c->r[6]));  /* 00641328 MOV dword ptr [EAX + 0x98],ESI */
    c->eip = 0x641328u; recomp_jump(c, 0x64132eu); return;
}

void fn_0064132e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x90u), (uint32_t)(c->r[1]));  /* 0064132e MOV dword ptr [EAX + 0x90],ECX */
    c->eip = 0x64132eu; recomp_jump(c, 0x641334u); return;
}

void fn_00641334(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x94u), (uint32_t)(c->r[1]));  /* 00641334 MOV dword ptr [EAX + 0x94],ECX */
    c->eip = 0x641334u; recomp_jump(c, 0x64133au); return;
}

void fn_0064133a(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x9cu), (uint32_t)(c->r[1]));  /* 0064133a MOV dword ptr [EAX + 0x9c],ECX */
    c->eip = 0x64133au; recomp_jump(c, 0x641340u); return;
}

void fn_00641340(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xacu), (uint32_t)(c->r[6]));  /* 00641340 MOV dword ptr [EAX + 0xac],ESI */
    c->eip = 0x641340u; recomp_jump(c, 0x641346u); return;
}

void fn_00641346(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa0u), (uint32_t)(c->r[1]));  /* 00641346 MOV dword ptr [EAX + 0xa0],ECX */
    c->eip = 0x641346u; recomp_jump(c, 0x64134cu); return;
}

void fn_0064134c(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa4u), (uint32_t)(c->r[1]));  /* 0064134c MOV dword ptr [EAX + 0xa4],ECX */
    c->eip = 0x64134cu; recomp_jump(c, 0x641352u); return;
}

void fn_00641352(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xa8u), (uint32_t)(c->r[1]));  /* 00641352 MOV dword ptr [EAX + 0xa8],ECX */
    c->eip = 0x641352u; recomp_jump(c, 0x641358u); return;
}

void fn_00641358(X86 *RECOMP_CTX c) {
    {   /* 00641358 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x641358u; recomp_jump(c, 0x641359u); return;
}

void fn_00641359(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00641359 RET */
}

void fn_00643640(X86 *RECOMP_CTX c) {
    {   /* 00643640 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x643640u; recomp_jump(c, 0x643641u); return;
}

void fn_00643641(X86 *RECOMP_CTX c) {
    {   /* 00643641 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x643641u; recomp_jump(c, 0x643642u); return;
}

void fn_00643642(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00643642 MOV ESI,ECX */
    c->eip = 0x643642u; recomp_jump(c, 0x643644u); return;
}

void fn_00643644(X86 *RECOMP_CTX c) {
    {   /* 00643644 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x643649u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x643644u; recomp_jump(c, 0x643649u); return;
}

void fn_00643649(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x22cu);  /* 00643649 LEA EDI,dword ptr [ESI + 0x22c] */
    c->eip = 0x643649u; recomp_jump(c, 0x64364fu); return;
}

void fn_0064364f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0064364f MOV ECX,EDI */
    c->eip = 0x64364fu; recomp_jump(c, 0x643651u); return;
}

void fn_00643651(X86 *RECOMP_CTX c) {
    {   /* 00643651 CALL 0x67ee20 */
        c->r[4] -= 4; wr32(c->r[4], 0x643656u);
        recomp_call(c, 0x67ee20u);
    }
    c->eip = 0x643651u; recomp_jump(c, 0x643656u); return;
}

void fn_00643656(X86 *RECOMP_CTX c) {
    {   /* 00643656 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x643656u; recomp_jump(c, 0x643658u); return;
}

void fn_00643658(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8ff958u));  /* 00643658 MOV dword ptr [EDI],0x8ff958 */
    c->eip = 0x643658u; recomp_jump(c, 0x64365eu); return;
}

void fn_0064365e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ff850u));  /* 0064365e MOV dword ptr [ESI],0x8ff850 */
    c->eip = 0x64365eu; recomp_jump(c, 0x643664u); return;
}

void fn_00643664(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ff838u));  /* 00643664 MOV dword ptr [ESI + 0x8],0x8ff838 */
    c->eip = 0x643664u; recomp_jump(c, 0x64366bu); return;
}

void fn_0064366b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 0064366b MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x64366bu; recomp_jump(c, 0x643672u); return;
}

void fn_00643672(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 00643672 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x643672u; recomp_jump(c, 0x64367cu); return;
}

void fn_0064367c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xbf800000u;  /* 0064367c MOV ECX,0xbf800000 */
    c->eip = 0x64367cu; recomp_jump(c, 0x643681u); return;
}

void fn_00643681(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x388u), (uint32_t)(c->r[1]));  /* 00643681 MOV dword ptr [ESI + 0x388],ECX */
    c->eip = 0x643681u; recomp_jump(c, 0x643687u); return;
}

void fn_00643687(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38cu), (uint32_t)(c->r[1]));  /* 00643687 MOV dword ptr [ESI + 0x38c],ECX */
    c->eip = 0x643687u; recomp_jump(c, 0x64368du); return;
}

void fn_0064368d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x390u), (uint32_t)(c->r[0]));  /* 0064368d MOV dword ptr [ESI + 0x390],EAX */
    c->eip = 0x64368du; recomp_jump(c, 0x643693u); return;
}

void fn_00643693(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x398u), (uint32_t)(c->r[0]));  /* 00643693 MOV dword ptr [ESI + 0x398],EAX */
    c->eip = 0x643693u; recomp_jump(c, 0x643699u); return;
}

void fn_00643699(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x39cu), (uint8_t)((uint8_t)c->r[0]));  /* 00643699 MOV byte ptr [ESI + 0x39c],AL */
    c->eip = 0x643699u; recomp_jump(c, 0x64369fu); return;
}

void fn_0064369f(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3f800000u;  /* 0064369f MOV EDI,0x3f800000 */
    c->eip = 0x64369fu; recomp_jump(c, 0x6436a4u); return;
}

void fn_006436a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x394u), (uint32_t)(c->r[7]));  /* 006436a4 MOV dword ptr [ESI + 0x394],EDI */
    c->eip = 0x6436a4u; recomp_jump(c, 0x6436aau); return;
}

void fn_006436aa(X86 *RECOMP_CTX c) {
    c->r[2] = 0x759dc150u;  /* 006436aa MOV EDX,0x759dc150 */
    c->eip = 0x6436aau; recomp_jump(c, 0x6436afu); return;
}

void fn_006436af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a0u), (uint32_t)(c->r[2]));  /* 006436af MOV dword ptr [ESI + 0x3a0],EDX */
    c->eip = 0x6436afu; recomp_jump(c, 0x6436b5u); return;
}

void fn_006436b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a4u), (uint32_t)(c->r[0]));  /* 006436b5 MOV dword ptr [ESI + 0x3a4],EAX */
    c->eip = 0x6436b5u; recomp_jump(c, 0x6436bbu); return;
}

void fn_006436bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3a8u), (uint32_t)(c->r[7]));  /* 006436bb MOV dword ptr [ESI + 0x3a8],EDI */
    c->eip = 0x6436bbu; recomp_jump(c, 0x6436c1u); return;
}

void fn_006436c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3acu), (uint32_t)(c->r[0]));  /* 006436c1 MOV dword ptr [ESI + 0x3ac],EAX */
    c->eip = 0x6436c1u; recomp_jump(c, 0x6436c7u); return;
}

void fn_006436c7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3b0u), (uint8_t)((uint8_t)c->r[0]));  /* 006436c7 MOV byte ptr [ESI + 0x3b0],AL */
    c->eip = 0x6436c7u; recomp_jump(c, 0x6436cdu); return;
}

void fn_006436cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3b4u), (uint32_t)(c->r[2]));  /* 006436cd MOV dword ptr [ESI + 0x3b4],EDX */
    c->eip = 0x6436cdu; recomp_jump(c, 0x6436d3u); return;
}

void fn_006436d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3c0u), (uint32_t)(c->r[1]));  /* 006436d3 MOV dword ptr [ESI + 0x3c0],ECX */
    c->eip = 0x6436d3u; recomp_jump(c, 0x6436d9u); return;
}

void fn_006436d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3b8u), (uint32_t)(0x43fa8000u));  /* 006436d9 MOV dword ptr [ESI + 0x3b8],0x43fa8000 */
    c->eip = 0x6436d9u; recomp_jump(c, 0x6436e3u); return;
}

void fn_006436e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3bcu), (uint32_t)(0x3d4ccccdu));  /* 006436e3 MOV dword ptr [ESI + 0x3bc],0x3d4ccccd */
    c->eip = 0x6436e3u; recomp_jump(c, 0x6436edu); return;
}

void fn_006436ed(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3c4u), (uint8_t)((uint8_t)c->r[0]));  /* 006436ed MOV byte ptr [ESI + 0x3c4],AL */
    c->eip = 0x6436edu; recomp_jump(c, 0x6436f3u); return;
}

void fn_006436f3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3ccu), (uint32_t)(c->r[0]));  /* 006436f3 MOV dword ptr [ESI + 0x3cc],EAX */
    c->eip = 0x6436f3u; recomp_jump(c, 0x6436f9u); return;
}

void fn_006436f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d0u), (uint32_t)(c->r[0]));  /* 006436f9 MOV dword ptr [ESI + 0x3d0],EAX */
    c->eip = 0x6436f9u; recomp_jump(c, 0x6436ffu); return;
}

void fn_006436ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3d4u), (uint32_t)(c->r[0]));  /* 006436ff MOV dword ptr [ESI + 0x3d4],EAX */
    c->eip = 0x6436ffu; recomp_jump(c, 0x643705u); return;
}

void fn_00643705(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3dcu), (uint32_t)(c->r[0]));  /* 00643705 MOV dword ptr [ESI + 0x3dc],EAX */
    c->eip = 0x643705u; recomp_jump(c, 0x64370bu); return;
}

void fn_0064370b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e0u), (uint32_t)(c->r[0]));  /* 0064370b MOV dword ptr [ESI + 0x3e0],EAX */
    c->eip = 0x64370bu; recomp_jump(c, 0x643711u); return;
}

void fn_00643711(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e4u), (uint32_t)(c->r[0]));  /* 00643711 MOV dword ptr [ESI + 0x3e4],EAX */
    c->eip = 0x643711u; recomp_jump(c, 0x643717u); return;
}

void fn_00643717(X86 *RECOMP_CTX c) {
    {   /* 00643717 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x643717u; recomp_jump(c, 0x643718u); return;
}

void fn_00643718(X86 *RECOMP_CTX c) {
    {   /* 00643718 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x643718u; recomp_jump(c, 0x64371au); return;
}

void fn_0064371a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0064371a MOV ECX,ESI */
    c->eip = 0x64371au; recomp_jump(c, 0x64371cu); return;
}

void fn_0064371c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3e8u), (uint32_t)(c->r[0]));  /* 0064371c MOV dword ptr [ESI + 0x3e8],EAX */
    c->eip = 0x64371cu; recomp_jump(c, 0x643722u); return;
}

void fn_00643722(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3ecu), (uint32_t)(c->r[0]));  /* 00643722 MOV dword ptr [ESI + 0x3ec],EAX */
    c->eip = 0x643722u; recomp_jump(c, 0x643728u); return;
}

void fn_00643728(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3f0u), (uint8_t)((uint8_t)c->r[0]));  /* 00643728 MOV byte ptr [ESI + 0x3f0],AL */
    c->eip = 0x643728u; recomp_jump(c, 0x64372eu); return;
}

void fn_0064372e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3f1u), (uint8_t)((uint8_t)c->r[0]));  /* 0064372e MOV byte ptr [ESI + 0x3f1],AL */
    c->eip = 0x64372eu; recomp_jump(c, 0x643734u); return;
}

void fn_00643734(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x3f2u), (uint8_t)((uint8_t)c->r[0]));  /* 00643734 MOV byte ptr [ESI + 0x3f2],AL */
    c->eip = 0x643734u; recomp_jump(c, 0x64373au); return;
}

void fn_0064373a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3f4u), (uint32_t)(c->r[0]));  /* 0064373a MOV dword ptr [ESI + 0x3f4],EAX */
    c->eip = 0x64373au; recomp_jump(c, 0x643740u); return;
}

void fn_00643740(X86 *RECOMP_CTX c) {
    {   /* 00643740 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x643745u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x643740u; recomp_jump(c, 0x643745u); return;
}

void fn_00643745(X86 *RECOMP_CTX c) {
    {   /* 00643745 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x643745u; recomp_jump(c, 0x643746u); return;
}

void fn_00643746(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00643746 MOV EAX,ESI */
    c->eip = 0x643746u; recomp_jump(c, 0x643748u); return;
}

void fn_00643748(X86 *RECOMP_CTX c) {
    {   /* 00643748 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x643748u; recomp_jump(c, 0x643749u); return;
}

void fn_00643749(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00643749 RET */
}

void fn_00645820(X86 *RECOMP_CTX c) {
    {   /* 00645820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x645820u; recomp_jump(c, 0x645821u); return;
}

void fn_00645821(X86 *RECOMP_CTX c) {
    {   /* 00645821 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x645821u; recomp_jump(c, 0x645822u); return;
}

void fn_00645822(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00645822 MOV ESI,ECX */
    c->eip = 0x645822u; recomp_jump(c, 0x645824u); return;
}

void fn_00645824(X86 *RECOMP_CTX c) {
    {   /* 00645824 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x645829u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x645824u; recomp_jump(c, 0x645829u); return;
}

void fn_00645829(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x210u);  /* 00645829 LEA EDI,dword ptr [ESI + 0x210] */
    c->eip = 0x645829u; recomp_jump(c, 0x64582fu); return;
}

void fn_0064582f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0064582f MOV ECX,EDI */
    c->eip = 0x64582fu; recomp_jump(c, 0x645831u); return;
}

void fn_00645831(X86 *RECOMP_CTX c) {
    {   /* 00645831 CALL 0x67ee20 */
        c->r[4] -= 4; wr32(c->r[4], 0x645836u);
        recomp_call(c, 0x67ee20u);
    }
    c->eip = 0x645831u; recomp_jump(c, 0x645836u); return;
}

void fn_00645836(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x8ffde8u));  /* 00645836 MOV dword ptr [EDI],0x8ffde8 */
    c->eip = 0x645836u; recomp_jump(c, 0x64583cu); return;
}

void fn_0064583c(X86 *RECOMP_CTX c) {
    {   /* 0064583c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x64583cu; recomp_jump(c, 0x64583du); return;
}

void fn_0064583d(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x8ffcf0u));  /* 0064583d MOV dword ptr [ESI],0x8ffcf0 */
    c->eip = 0x64583du; recomp_jump(c, 0x645843u); return;
}

void fn_00645843(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x8ffcd8u));  /* 00645843 MOV dword ptr [ESI + 0x8],0x8ffcd8 */
    c->eip = 0x645843u; recomp_jump(c, 0x64584au); return;
}

void fn_0064584a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 0064584a MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x64584au; recomp_jump(c, 0x645851u); return;
}

void fn_00645851(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x36cu), (uint8_t)(0x1u));  /* 00645851 MOV byte ptr [ESI + 0x36c],0x1 */
    c->eip = 0x645851u; recomp_jump(c, 0x645858u); return;
}

void fn_00645858(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00645858 MOV EAX,ESI */
    c->eip = 0x645858u; recomp_jump(c, 0x64585au); return;
}

void fn_0064585a(X86 *RECOMP_CTX c) {
    {   /* 0064585a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64585au; recomp_jump(c, 0x64585bu); return;
}

void fn_0064585b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064585b RET */
}

void fn_006468e0(X86 *RECOMP_CTX c) {
    {   /* 006468e0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6468e0u; recomp_jump(c, 0x6468e1u); return;
}

void fn_006468e1(X86 *RECOMP_CTX c) {
    {   /* 006468e1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6468e1u; recomp_jump(c, 0x6468e2u); return;
}

void fn_006468e2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006468e2 MOV ESI,ECX */
    c->eip = 0x6468e2u; recomp_jump(c, 0x6468e4u); return;
}

void fn_006468e4(X86 *RECOMP_CTX c) {
    {   /* 006468e4 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x6468e9u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x6468e4u; recomp_jump(c, 0x6468e9u); return;
}

void fn_006468e9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x210u);  /* 006468e9 LEA EDI,dword ptr [ESI + 0x210] */
    c->eip = 0x6468e9u; recomp_jump(c, 0x6468efu); return;
}

void fn_006468ef(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006468ef MOV ECX,EDI */
    c->eip = 0x6468efu; recomp_jump(c, 0x6468f1u); return;
}

void fn_006468f1(X86 *RECOMP_CTX c) {
    {   /* 006468f1 CALL 0x67ee20 */
        c->r[4] -= 4; wr32(c->r[4], 0x6468f6u);
        recomp_call(c, 0x67ee20u);
    }
    c->eip = 0x6468f1u; recomp_jump(c, 0x6468f6u); return;
}

void fn_006468f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x36cu);  /* 006468f6 LEA ECX,dword ptr [ESI + 0x36c] */
    c->eip = 0x6468f6u; recomp_jump(c, 0x6468fcu); return;
}

void fn_006468fc(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x900420u));  /* 006468fc MOV dword ptr [ESI],0x900420 */
    c->eip = 0x6468fcu; recomp_jump(c, 0x646902u); return;
}

void fn_00646902(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x90040cu));  /* 00646902 MOV dword ptr [ESI + 0x8],0x90040c */
    c->eip = 0x646902u; recomp_jump(c, 0x646909u); return;
}

void fn_00646909(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 00646909 MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x646909u; recomp_jump(c, 0x646910u); return;
}

void fn_00646910(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x900260u));  /* 00646910 MOV dword ptr [EDI],0x900260 */
    c->eip = 0x646910u; recomp_jump(c, 0x646916u); return;
}

void fn_00646916(X86 *RECOMP_CTX c) {
    {   /* 00646916 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64691cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x646916u; recomp_jump(c, 0x64691cu); return;
}

void fn_0064691c(X86 *RECOMP_CTX c) {
    {   /* 0064691c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x64691cu; recomp_jump(c, 0x64691eu); return;
}

void fn_0064691e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x390u), (uint32_t)(c->r[0]));  /* 0064691e MOV dword ptr [ESI + 0x390],EAX */
    c->eip = 0x64691eu; recomp_jump(c, 0x646924u); return;
}

void fn_00646924(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38cu), (uint32_t)(c->r[0]));  /* 00646924 MOV dword ptr [ESI + 0x38c],EAX */
    c->eip = 0x646924u; recomp_jump(c, 0x64692au); return;
}

void fn_0064692a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x388u), (uint32_t)(c->r[0]));  /* 0064692a MOV dword ptr [ESI + 0x388],EAX */
    c->eip = 0x64692au; recomp_jump(c, 0x646930u); return;
}

void fn_00646930(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x394u), (uint8_t)((uint8_t)c->r[0]));  /* 00646930 MOV byte ptr [ESI + 0x394],AL */
    c->eip = 0x646930u; recomp_jump(c, 0x646936u); return;
}

void fn_00646936(X86 *RECOMP_CTX c) {
    {   /* 00646936 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x646936u; recomp_jump(c, 0x646937u); return;
}

void fn_00646937(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00646937 MOV EAX,ESI */
    c->eip = 0x646937u; recomp_jump(c, 0x646939u); return;
}

void fn_00646939(X86 *RECOMP_CTX c) {
    {   /* 00646939 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x646939u; recomp_jump(c, 0x64693au); return;
}

void fn_0064693a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064693a RET */
}

void fn_00646db0(X86 *RECOMP_CTX c) {
    {   /* 00646db0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x646db0u; recomp_jump(c, 0x646db1u); return;
}

void fn_00646db1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00646db1 MOV ESI,ECX */
    c->eip = 0x646db1u; recomp_jump(c, 0x646db3u); return;
}

void fn_00646db3(X86 *RECOMP_CTX c) {
    {   /* 00646db3 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x646db8u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x646db3u; recomp_jump(c, 0x646db8u); return;
}

void fn_00646db8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9006e0u));  /* 00646db8 MOV dword ptr [ESI],0x9006e0 */
    c->eip = 0x646db8u; recomp_jump(c, 0x646dbeu); return;
}

void fn_00646dbe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x9006ccu));  /* 00646dbe MOV dword ptr [ESI + 0x8],0x9006cc */
    c->eip = 0x646dbeu; recomp_jump(c, 0x646dc5u); return;
}

void fn_00646dc5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 00646dc5 MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x646dc5u; recomp_jump(c, 0x646dccu); return;
}

void fn_00646dcc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x40400000u));  /* 00646dcc MOV dword ptr [ESI + 0x210],0x40400000 */
    c->eip = 0x646dccu; recomp_jump(c, 0x646dd6u); return;
}

void fn_00646dd6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00646dd6 MOV EAX,ESI */
    c->eip = 0x646dd6u; recomp_jump(c, 0x646dd8u); return;
}

void fn_00646dd8(X86 *RECOMP_CTX c) {
    {   /* 00646dd8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x646dd8u; recomp_jump(c, 0x646dd9u); return;
}

void fn_00646dd9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00646dd9 RET */
}

void fn_006473f0(X86 *RECOMP_CTX c) {
    {   /* 006473f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6473f0u; recomp_jump(c, 0x6473f1u); return;
}

void fn_006473f1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006473f1 MOV ESI,ECX */
    c->eip = 0x6473f1u; recomp_jump(c, 0x6473f3u); return;
}

void fn_006473f3(X86 *RECOMP_CTX c) {
    {   /* 006473f3 CALL 0x71d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x6473f8u);
        recomp_call(c, 0x71d040u);
    }
    c->eip = 0x6473f3u; recomp_jump(c, 0x6473f8u); return;
}

void fn_006473f8(X86 *RECOMP_CTX c) {
    {   /* 006473f8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6473f8u; recomp_jump(c, 0x6473fau); return;
}

void fn_006473fa(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x900808u));  /* 006473fa MOV dword ptr [ESI],0x900808 */
    c->eip = 0x6473fau; recomp_jump(c, 0x647400u); return;
}

void fn_00647400(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x9007f0u));  /* 00647400 MOV dword ptr [ESI + 0x8],0x9007f0 */
    c->eip = 0x647400u; recomp_jump(c, 0x647407u); return;
}

void fn_00647407(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x1u));  /* 00647407 MOV dword ptr [ESI + 0x60],0x1 */
    c->eip = 0x647407u; recomp_jump(c, 0x64740eu); return;
}

void fn_0064740e(X86 *RECOMP_CTX c) {
    {   /* 0064740e PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64740eu; recomp_jump(c, 0x647410u); return;
}

void fn_00647410(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00647410 MOV ECX,ESI */
    c->eip = 0x647410u; recomp_jump(c, 0x647412u); return;
}

void fn_00647412(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(0x0u));  /* 00647412 MOV dword ptr [ESI + 0x64],0x0 */
    c->eip = 0x647412u; recomp_jump(c, 0x647419u); return;
}

void fn_00647419(X86 *RECOMP_CTX c) {
    {   /* 00647419 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x64741eu);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x647419u; recomp_jump(c, 0x64741eu); return;
}

void fn_0064741e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064741e MOV EAX,ESI */
    c->eip = 0x64741eu; recomp_jump(c, 0x647420u); return;
}

void fn_00647420(X86 *RECOMP_CTX c) {
    {   /* 00647420 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x647420u; recomp_jump(c, 0x647421u); return;
}

void fn_00647421(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00647421 RET */
}

void fn_00649780(X86 *RECOMP_CTX c) {
    {   /* 00649780 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x649780u; recomp_jump(c, 0x649781u); return;
}

void fn_00649781(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00649781 MOV EBP,ESP */
    c->eip = 0x649781u; recomp_jump(c, 0x649783u); return;
}

void fn_00649783(X86 *RECOMP_CTX c) {
    {   /* 00649783 SUB ESP,0x8 */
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
    c->eip = 0x649783u; recomp_jump(c, 0x649786u); return;
}

void fn_00649786(X86 *RECOMP_CTX c) {
    {   /* 00649786 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x649786u; recomp_jump(c, 0x649787u); return;
}

void fn_00649787(X86 *RECOMP_CTX c) {
    {   /* 00649787 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x649787u; recomp_jump(c, 0x649788u); return;
}

void fn_00649788(X86 *RECOMP_CTX c) {
    {   /* 00649788 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x649788u; recomp_jump(c, 0x649789u); return;
}

void fn_00649789(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00649789 MOV ESI,ECX */
    c->eip = 0x649789u; recomp_jump(c, 0x64978bu); return;
}

void fn_0064978b(X86 *RECOMP_CTX c) {
    {   /* 0064978b CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x649790u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x64978bu; recomp_jump(c, 0x649790u); return;
}

void fn_00649790(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9011a8u));  /* 00649790 MOV dword ptr [ESI],0x9011a8 */
    c->eip = 0x649790u; recomp_jump(c, 0x649796u); return;
}

void fn_00649796(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x901190u));  /* 00649796 MOV dword ptr [ESI + 0x8],0x901190 */
    c->eip = 0x649796u; recomp_jump(c, 0x64979du); return;
}

void fn_0064979d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 0064979d MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x64979du; recomp_jump(c, 0x6497a4u); return;
}

void fn_006497a4(X86 *RECOMP_CTX c) {
    {   /* 006497a4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6497a4u; recomp_jump(c, 0x6497a6u); return;
}

void fn_006497a6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x210u), (uint8_t)((uint8_t)c->r[3]));  /* 006497a6 MOV byte ptr [ESI + 0x210],BL */
    c->eip = 0x6497a6u; recomp_jump(c, 0x6497acu); return;
}

void fn_006497ac(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x211u), (uint8_t)((uint8_t)c->r[3]));  /* 006497ac MOV byte ptr [ESI + 0x211],BL */
    c->eip = 0x6497acu; recomp_jump(c, 0x6497b2u); return;
}

void fn_006497b2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x218u), (uint8_t)((uint8_t)c->r[3]));  /* 006497b2 MOV byte ptr [ESI + 0x218],BL */
    c->eip = 0x6497b2u; recomp_jump(c, 0x6497b8u); return;
}

void fn_006497b8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[3]));  /* 006497b8 MOV dword ptr [ESI + 0x220],EBX */
    c->eip = 0x6497b8u; recomp_jump(c, 0x6497beu); return;
}

void fn_006497be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x224u), (uint32_t)(0x43960000u));  /* 006497be MOV dword ptr [ESI + 0x224],0x43960000 */
    c->eip = 0x6497beu; recomp_jump(c, 0x6497c8u); return;
}

void fn_006497c8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 006497c8 MOV EAX,0x3f800000 */
    c->eip = 0x6497c8u; recomp_jump(c, 0x6497cdu); return;
}

void fn_006497cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[0]));  /* 006497cd MOV dword ptr [ESI + 0x214],EAX */
    c->eip = 0x6497cdu; recomp_jump(c, 0x6497d3u); return;
}

void fn_006497d3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x21cu), (uint32_t)(c->r[0]));  /* 006497d3 MOV dword ptr [ESI + 0x21c],EAX */
    c->eip = 0x6497d3u; recomp_jump(c, 0x6497d9u); return;
}

void fn_006497d9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x228u), (uint32_t)(c->r[3]));  /* 006497d9 MOV dword ptr [ESI + 0x228],EBX */
    c->eip = 0x6497d9u; recomp_jump(c, 0x6497dfu); return;
}

void fn_006497df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[3]));  /* 006497df MOV dword ptr [ESI + 0x22c],EBX */
    c->eip = 0x6497dfu; recomp_jump(c, 0x6497e5u); return;
}

void fn_006497e5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[3]));  /* 006497e5 MOV dword ptr [ESI + 0x230],EBX */
    c->eip = 0x6497e5u; recomp_jump(c, 0x6497ebu); return;
}

void fn_006497eb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x234u), (uint8_t)((uint8_t)c->r[3]));  /* 006497eb MOV byte ptr [ESI + 0x234],BL */
    c->eip = 0x6497ebu; recomp_jump(c, 0x6497f1u); return;
}

void fn_006497f1(X86 *RECOMP_CTX c) {
    c->r[7] = 0x759dc150u;  /* 006497f1 MOV EDI,0x759dc150 */
    c->eip = 0x6497f1u; recomp_jump(c, 0x6497f6u); return;
}

void fn_006497f6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[7]));  /* 006497f6 MOV dword ptr [ESI + 0x238],EDI */
    c->eip = 0x6497f6u; recomp_jump(c, 0x6497fcu); return;
}

void fn_006497fc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[3]));  /* 006497fc MOV dword ptr [ESI + 0x23c],EBX */
    c->eip = 0x6497fcu; recomp_jump(c, 0x649802u); return;
}

void fn_00649802(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(0x3dcccccdu));  /* 00649802 MOV dword ptr [ESI + 0x240],0x3dcccccd */
    c->eip = 0x649802u; recomp_jump(c, 0x64980cu); return;
}

void fn_0064980c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(c->r[3]));  /* 0064980c MOV dword ptr [ESI + 0x244],EBX */
    c->eip = 0x64980cu; recomp_jump(c, 0x649812u); return;
}

void fn_00649812(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x248u), (uint8_t)((uint8_t)c->r[3]));  /* 00649812 MOV byte ptr [ESI + 0x248],BL */
    c->eip = 0x649812u; recomp_jump(c, 0x649818u); return;
}

void fn_00649818(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24cu), (uint32_t)(c->r[7]));  /* 00649818 MOV dword ptr [ESI + 0x24c],EDI */
    c->eip = 0x649818u; recomp_jump(c, 0x64981eu); return;
}

void fn_0064981e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(c->r[3]));  /* 0064981e MOV dword ptr [ESI + 0x250],EBX */
    c->eip = 0x64981eu; recomp_jump(c, 0x649824u); return;
}

void fn_00649824(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(0x41300000u));  /* 00649824 MOV dword ptr [ESI + 0x254],0x41300000 */
    c->eip = 0x649824u; recomp_jump(c, 0x64982eu); return;
}

void fn_0064982e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(c->r[3]));  /* 0064982e MOV dword ptr [ESI + 0x258],EBX */
    c->eip = 0x64982eu; recomp_jump(c, 0x649834u); return;
}

void fn_00649834(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x25cu), (uint8_t)((uint8_t)c->r[3]));  /* 00649834 MOV byte ptr [ESI + 0x25c],BL */
    c->eip = 0x649834u; recomp_jump(c, 0x64983au); return;
}

void fn_0064983a(X86 *RECOMP_CTX c) {
    {   /* 0064983a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64983au; recomp_jump(c, 0x64983bu); return;
}

void fn_0064983b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x264u);  /* 0064983b LEA ECX,dword ptr [ESI + 0x264] */
    c->eip = 0x64983bu; recomp_jump(c, 0x649841u); return;
}

void fn_00649841(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x260u), (uint32_t)(c->r[7]));  /* 00649841 MOV dword ptr [ESI + 0x260],EDI */
    c->eip = 0x649841u; recomp_jump(c, 0x649847u); return;
}

void fn_00649847(X86 *RECOMP_CTX c) {
    {   /* 00649847 CALL 0x55f1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64984cu);
        recomp_call(c, 0x55f1f0u);
    }
    c->eip = 0x649847u; recomp_jump(c, 0x64984cu); return;
}

void fn_0064984c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x410u);  /* 0064984c LEA ECX,dword ptr [ESI + 0x410] */
    c->eip = 0x64984cu; recomp_jump(c, 0x649852u); return;
}

void fn_00649852(X86 *RECOMP_CTX c) {
    {   /* 00649852 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x649858u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x649852u; recomp_jump(c, 0x649858u); return;
}

void fn_00649858(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[6] + 0x42cu);  /* 00649858 LEA EAX,dword ptr [ESI + 0x42c] */
    c->eip = 0x649858u; recomp_jump(c, 0x64985eu); return;
}

void fn_0064985e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0064985e MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x64985eu; recomp_jump(c, 0x649861u); return;
}

void fn_00649861(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x5u));  /* 00649861 MOV dword ptr [EBP + -0x8],0x5 */
    c->eip = 0x649861u; recomp_jump(c, 0x649868u); return;
}

void fn_00649868(X86 *RECOMP_CTX c) {
    c->eip = 0x649868u; recomp_jump(c, 0x649870u); return;  /* 00649868 JMP 0x649870 */
}

void fn_00649870(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00649870 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x649870u; recomp_jump(c, 0x649873u); return;
}

void fn_00649873(X86 *RECOMP_CTX c) {
    {   /* 00649873 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x649879u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x649873u; recomp_jump(c, 0x649879u); return;
}

void fn_00649879(X86 *RECOMP_CTX c) {
    {   /* 00649879 ADD dword ptr [EBP + -0x4],0x1c */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x1cu;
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
    c->eip = 0x649879u; recomp_jump(c, 0x64987du); return;
}

void fn_0064987d(X86 *RECOMP_CTX c) {
    {   /* 0064987d SUB dword ptr [EBP + -0x8],0x1 */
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
    c->eip = 0x64987du; recomp_jump(c, 0x649881u); return;
}

void fn_00649881(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x649881u; recomp_jump(c, 0x649870u); return; }  /* 00649881 JNE 0x649870 */
    c->eip = 0x649881u; recomp_jump(c, 0x649883u); return;
}

void fn_00649883(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4ccu), (uint8_t)((uint8_t)c->r[3]));  /* 00649883 MOV byte ptr [ESI + 0x4cc],BL */
    c->eip = 0x649883u; recomp_jump(c, 0x649889u); return;
}

void fn_00649889(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4d0u), (uint32_t)(c->r[3]));  /* 00649889 MOV dword ptr [ESI + 0x4d0],EBX */
    c->eip = 0x649889u; recomp_jump(c, 0x64988fu); return;
}

void fn_0064988f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4d4u), (uint32_t)(c->r[3]));  /* 0064988f MOV dword ptr [ESI + 0x4d4],EBX */
    c->eip = 0x64988fu; recomp_jump(c, 0x649895u); return;
}

void fn_00649895(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4d8u), (uint32_t)(c->r[3]));  /* 00649895 MOV dword ptr [ESI + 0x4d8],EBX */
    c->eip = 0x649895u; recomp_jump(c, 0x64989bu); return;
}

void fn_0064989b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4dcu), (uint8_t)((uint8_t)c->r[3]));  /* 0064989b MOV byte ptr [ESI + 0x4dc],BL */
    c->eip = 0x64989bu; recomp_jump(c, 0x6498a1u); return;
}

void fn_006498a1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4e0u), (uint32_t)(c->r[7]));  /* 006498a1 MOV dword ptr [ESI + 0x4e0],EDI */
    c->eip = 0x6498a1u; recomp_jump(c, 0x6498a7u); return;
}

void fn_006498a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4e4u), (uint32_t)(c->r[3]));  /* 006498a7 MOV dword ptr [ESI + 0x4e4],EBX */
    c->eip = 0x6498a7u; recomp_jump(c, 0x6498adu); return;
}

void fn_006498ad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4e8u), (uint32_t)(c->r[3]));  /* 006498ad MOV dword ptr [ESI + 0x4e8],EBX */
    c->eip = 0x6498adu; recomp_jump(c, 0x6498b3u); return;
}

void fn_006498b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4ecu), (uint32_t)(c->r[3]));  /* 006498b3 MOV dword ptr [ESI + 0x4ec],EBX */
    c->eip = 0x6498b3u; recomp_jump(c, 0x6498b9u); return;
}

void fn_006498b9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x4f0u), (uint8_t)((uint8_t)c->r[3]));  /* 006498b9 MOV byte ptr [ESI + 0x4f0],BL */
    c->eip = 0x6498b9u; recomp_jump(c, 0x6498bfu); return;
}

void fn_006498bf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4f4u), (uint32_t)(c->r[7]));  /* 006498bf MOV dword ptr [ESI + 0x4f4],EDI */
    c->eip = 0x6498bfu; recomp_jump(c, 0x6498c5u); return;
}

void fn_006498c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4f8u), (uint32_t)(c->r[3]));  /* 006498c5 MOV dword ptr [ESI + 0x4f8],EBX */
    c->eip = 0x6498c5u; recomp_jump(c, 0x6498cbu); return;
}

void fn_006498cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4fcu), (uint32_t)(c->r[3]));  /* 006498cb MOV dword ptr [ESI + 0x4fc],EBX */
    c->eip = 0x6498cbu; recomp_jump(c, 0x6498d1u); return;
}

void fn_006498d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x500u), (uint32_t)(c->r[3]));  /* 006498d1 MOV dword ptr [ESI + 0x500],EBX */
    c->eip = 0x6498d1u; recomp_jump(c, 0x6498d7u); return;
}

void fn_006498d7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x504u), (uint8_t)((uint8_t)c->r[3]));  /* 006498d7 MOV byte ptr [ESI + 0x504],BL */
    c->eip = 0x6498d7u; recomp_jump(c, 0x6498ddu); return;
}

void fn_006498dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x508u), (uint32_t)(c->r[7]));  /* 006498dd MOV dword ptr [ESI + 0x508],EDI */
    c->eip = 0x6498ddu; recomp_jump(c, 0x6498e3u); return;
}

void fn_006498e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50cu), (uint32_t)(c->r[3]));  /* 006498e3 MOV dword ptr [ESI + 0x50c],EBX */
    c->eip = 0x6498e3u; recomp_jump(c, 0x6498e9u); return;
}

void fn_006498e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x510u), (uint32_t)(c->r[3]));  /* 006498e9 MOV dword ptr [ESI + 0x510],EBX */
    c->eip = 0x6498e9u; recomp_jump(c, 0x6498efu); return;
}

void fn_006498ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x514u), (uint32_t)(c->r[3]));  /* 006498ef MOV dword ptr [ESI + 0x514],EBX */
    c->eip = 0x6498efu; recomp_jump(c, 0x6498f5u); return;
}

void fn_006498f5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x518u), (uint8_t)((uint8_t)c->r[3]));  /* 006498f5 MOV byte ptr [ESI + 0x518],BL */
    c->eip = 0x6498f5u; recomp_jump(c, 0x6498fbu); return;
}

void fn_006498fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x51cu), (uint32_t)(c->r[7]));  /* 006498fb MOV dword ptr [ESI + 0x51c],EDI */
    c->eip = 0x6498fbu; recomp_jump(c, 0x649901u); return;
}

void fn_00649901(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x520u), (uint32_t)(c->r[3]));  /* 00649901 MOV dword ptr [ESI + 0x520],EBX */
    c->eip = 0x649901u; recomp_jump(c, 0x649907u); return;
}

void fn_00649907(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x524u), (uint32_t)(c->r[3]));  /* 00649907 MOV dword ptr [ESI + 0x524],EBX */
    c->eip = 0x649907u; recomp_jump(c, 0x64990du); return;
}

void fn_0064990d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x528u), (uint32_t)(c->r[3]));  /* 0064990d MOV dword ptr [ESI + 0x528],EBX */
    c->eip = 0x64990du; recomp_jump(c, 0x649913u); return;
}

void fn_00649913(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x52cu), (uint8_t)((uint8_t)c->r[3]));  /* 00649913 MOV byte ptr [ESI + 0x52c],BL */
    c->eip = 0x649913u; recomp_jump(c, 0x649919u); return;
}

void fn_00649919(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x530u), (uint32_t)(c->r[7]));  /* 00649919 MOV dword ptr [ESI + 0x530],EDI */
    c->eip = 0x649919u; recomp_jump(c, 0x64991fu); return;
}

void fn_0064991f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x534u), (uint32_t)(c->r[3]));  /* 0064991f MOV dword ptr [ESI + 0x534],EBX */
    c->eip = 0x64991fu; recomp_jump(c, 0x649925u); return;
}

void fn_00649925(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x538u), (uint32_t)(c->r[3]));  /* 00649925 MOV dword ptr [ESI + 0x538],EBX */
    c->eip = 0x649925u; recomp_jump(c, 0x64992bu); return;
}

void fn_0064992b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x53cu), (uint32_t)(c->r[3]));  /* 0064992b MOV dword ptr [ESI + 0x53c],EBX */
    c->eip = 0x64992bu; recomp_jump(c, 0x649931u); return;
}

void fn_00649931(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x540u), (uint8_t)((uint8_t)c->r[3]));  /* 00649931 MOV byte ptr [ESI + 0x540],BL */
    c->eip = 0x649931u; recomp_jump(c, 0x649937u); return;
}

void fn_00649937(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x544u), (uint32_t)(c->r[7]));  /* 00649937 MOV dword ptr [ESI + 0x544],EDI */
    c->eip = 0x649937u; recomp_jump(c, 0x64993du); return;
}

void fn_0064993d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x548u), (uint32_t)(c->r[3]));  /* 0064993d MOV dword ptr [ESI + 0x548],EBX */
    c->eip = 0x64993du; recomp_jump(c, 0x649943u); return;
}

void fn_00649943(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54cu), (uint32_t)(c->r[3]));  /* 00649943 MOV dword ptr [ESI + 0x54c],EBX */
    c->eip = 0x649943u; recomp_jump(c, 0x649949u); return;
}

void fn_00649949(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x550u), (uint32_t)(c->r[3]));  /* 00649949 MOV dword ptr [ESI + 0x550],EBX */
    c->eip = 0x649949u; recomp_jump(c, 0x64994fu); return;
}

void fn_0064994f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x554u), (uint8_t)((uint8_t)c->r[3]));  /* 0064994f MOV byte ptr [ESI + 0x554],BL */
    c->eip = 0x64994fu; recomp_jump(c, 0x649955u); return;
}

void fn_00649955(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x558u), (uint32_t)(c->r[7]));  /* 00649955 MOV dword ptr [ESI + 0x558],EDI */
    c->eip = 0x649955u; recomp_jump(c, 0x64995bu); return;
}

void fn_0064995b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x55cu), (uint32_t)(c->r[3]));  /* 0064995b MOV dword ptr [ESI + 0x55c],EBX */
    c->eip = 0x64995bu; recomp_jump(c, 0x649961u); return;
}

void fn_00649961(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x560u), (uint32_t)(c->r[3]));  /* 00649961 MOV dword ptr [ESI + 0x560],EBX */
    c->eip = 0x649961u; recomp_jump(c, 0x649967u); return;
}

void fn_00649967(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x564u), (uint32_t)(c->r[3]));  /* 00649967 MOV dword ptr [ESI + 0x564],EBX */
    c->eip = 0x649967u; recomp_jump(c, 0x64996du); return;
}

void fn_0064996d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x568u), (uint8_t)((uint8_t)c->r[3]));  /* 0064996d MOV byte ptr [ESI + 0x568],BL */
    c->eip = 0x64996du; recomp_jump(c, 0x649973u); return;
}

void fn_00649973(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x56cu), (uint32_t)(c->r[7]));  /* 00649973 MOV dword ptr [ESI + 0x56c],EDI */
    c->eip = 0x649973u; recomp_jump(c, 0x649979u); return;
}

void fn_00649979(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x570u), (uint32_t)(c->r[3]));  /* 00649979 MOV dword ptr [ESI + 0x570],EBX */
    c->eip = 0x649979u; recomp_jump(c, 0x64997fu); return;
}

void fn_0064997f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x574u), (uint32_t)(c->r[3]));  /* 0064997f MOV dword ptr [ESI + 0x574],EBX */
    c->eip = 0x64997fu; recomp_jump(c, 0x649985u); return;
}

void fn_00649985(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x578u), (uint32_t)(c->r[3]));  /* 00649985 MOV dword ptr [ESI + 0x578],EBX */
    c->eip = 0x649985u; recomp_jump(c, 0x64998bu); return;
}

void fn_0064998b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x57cu), (uint8_t)((uint8_t)c->r[3]));  /* 0064998b MOV byte ptr [ESI + 0x57c],BL */
    c->eip = 0x64998bu; recomp_jump(c, 0x649991u); return;
}

void fn_00649991(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x580u), (uint32_t)(c->r[7]));  /* 00649991 MOV dword ptr [ESI + 0x580],EDI */
    c->eip = 0x649991u; recomp_jump(c, 0x649997u); return;
}

void fn_00649997(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x584u), (uint32_t)(c->r[3]));  /* 00649997 MOV dword ptr [ESI + 0x584],EBX */
    c->eip = 0x649997u; recomp_jump(c, 0x64999du); return;
}

void fn_0064999d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x588u), (uint32_t)(c->r[3]));  /* 0064999d MOV dword ptr [ESI + 0x588],EBX */
    c->eip = 0x64999du; recomp_jump(c, 0x6499a3u); return;
}

void fn_006499a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58cu), (uint32_t)(c->r[3]));  /* 006499a3 MOV dword ptr [ESI + 0x58c],EBX */
    c->eip = 0x6499a3u; recomp_jump(c, 0x6499a9u); return;
}

void fn_006499a9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x590u), (uint8_t)((uint8_t)c->r[3]));  /* 006499a9 MOV byte ptr [ESI + 0x590],BL */
    c->eip = 0x6499a9u; recomp_jump(c, 0x6499afu); return;
}

void fn_006499af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x594u), (uint32_t)(c->r[7]));  /* 006499af MOV dword ptr [ESI + 0x594],EDI */
    c->eip = 0x6499afu; recomp_jump(c, 0x6499b5u); return;
}

void fn_006499b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x598u), (uint32_t)(c->r[3]));  /* 006499b5 MOV dword ptr [ESI + 0x598],EBX */
    c->eip = 0x6499b5u; recomp_jump(c, 0x6499bbu); return;
}

void fn_006499bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x59cu), (uint32_t)(c->r[3]));  /* 006499bb MOV dword ptr [ESI + 0x59c],EBX */
    c->eip = 0x6499bbu; recomp_jump(c, 0x6499c1u); return;
}

void fn_006499c1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5a0u), (uint32_t)(c->r[3]));  /* 006499c1 MOV dword ptr [ESI + 0x5a0],EBX */
    c->eip = 0x6499c1u; recomp_jump(c, 0x6499c7u); return;
}

void fn_006499c7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5a4u), (uint8_t)((uint8_t)c->r[3]));  /* 006499c7 MOV byte ptr [ESI + 0x5a4],BL */
    c->eip = 0x6499c7u; recomp_jump(c, 0x6499cdu); return;
}

void fn_006499cd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5a8u), (uint32_t)(c->r[7]));  /* 006499cd MOV dword ptr [ESI + 0x5a8],EDI */
    c->eip = 0x6499cdu; recomp_jump(c, 0x6499d3u); return;
}

void fn_006499d3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5b0u), (uint8_t)((uint8_t)c->r[3]));  /* 006499d3 MOV byte ptr [ESI + 0x5b0],BL */
    c->eip = 0x6499d3u; recomp_jump(c, 0x6499d9u); return;
}

void fn_006499d9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5b1u), (uint8_t)((uint8_t)c->r[3]));  /* 006499d9 MOV byte ptr [ESI + 0x5b1],BL */
    c->eip = 0x6499d9u; recomp_jump(c, 0x6499dfu); return;
}

void fn_006499df(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5b2u), (uint8_t)((uint8_t)c->r[3]));  /* 006499df MOV byte ptr [ESI + 0x5b2],BL */
    c->eip = 0x6499dfu; recomp_jump(c, 0x6499e5u); return;
}

void fn_006499e5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5b3u), (uint8_t)((uint8_t)c->r[3]));  /* 006499e5 MOV byte ptr [ESI + 0x5b3],BL */
    c->eip = 0x6499e5u; recomp_jump(c, 0x6499ebu); return;
}

void fn_006499eb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5b4u), (uint8_t)((uint8_t)c->r[3]));  /* 006499eb MOV byte ptr [ESI + 0x5b4],BL */
    c->eip = 0x6499ebu; recomp_jump(c, 0x6499f1u); return;
}

void fn_006499f1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5b5u), (uint8_t)((uint8_t)c->r[3]));  /* 006499f1 MOV byte ptr [ESI + 0x5b5],BL */
    c->eip = 0x6499f1u; recomp_jump(c, 0x6499f7u); return;
}

void fn_006499f7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5b6u), (uint8_t)((uint8_t)c->r[3]));  /* 006499f7 MOV byte ptr [ESI + 0x5b6],BL */
    c->eip = 0x6499f7u; recomp_jump(c, 0x6499fdu); return;
}

void fn_006499fd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5b8u), (uint32_t)(c->r[3]));  /* 006499fd MOV dword ptr [ESI + 0x5b8],EBX */
    c->eip = 0x6499fdu; recomp_jump(c, 0x649a03u); return;
}

void fn_00649a03(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x5bcu), (uint8_t)((uint8_t)c->r[3]));  /* 00649a03 MOV byte ptr [ESI + 0x5bc],BL */
    c->eip = 0x649a03u; recomp_jump(c, 0x649a09u); return;
}

void fn_00649a09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5acu), (uint32_t)(0x3f800000u));  /* 00649a09 MOV dword ptr [ESI + 0x5ac],0x3f800000 */
    c->eip = 0x649a09u; recomp_jump(c, 0x649a13u); return;
}

void fn_00649a13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x5c0u), (uint32_t)(0xffffffffu));  /* 00649a13 MOV dword ptr [ESI + 0x5c0],0xffffffff */
    c->eip = 0x649a13u; recomp_jump(c, 0x649a1du); return;
}

void fn_00649a1d(X86 *RECOMP_CTX c) {
    {   /* 00649a1d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x649a1du; recomp_jump(c, 0x649a1eu); return;
}

void fn_00649a1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4b8u), (uint32_t)(c->r[3]));  /* 00649a1e MOV dword ptr [ESI + 0x4b8],EBX */
    c->eip = 0x649a1eu; recomp_jump(c, 0x649a24u); return;
}

void fn_00649a24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4bcu), (uint32_t)(c->r[3]));  /* 00649a24 MOV dword ptr [ESI + 0x4bc],EBX */
    c->eip = 0x649a24u; recomp_jump(c, 0x649a2au); return;
}

void fn_00649a2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4c0u), (uint32_t)(c->r[3]));  /* 00649a2a MOV dword ptr [ESI + 0x4c0],EBX */
    c->eip = 0x649a2au; recomp_jump(c, 0x649a30u); return;
}

void fn_00649a30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4c4u), (uint32_t)(c->r[3]));  /* 00649a30 MOV dword ptr [ESI + 0x4c4],EBX */
    c->eip = 0x649a30u; recomp_jump(c, 0x649a36u); return;
}

void fn_00649a36(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4c8u), (uint32_t)(c->r[3]));  /* 00649a36 MOV dword ptr [ESI + 0x4c8],EBX */
    c->eip = 0x649a36u; recomp_jump(c, 0x649a3cu); return;
}

void fn_00649a3c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00649a3c MOV EAX,ESI */
    c->eip = 0x649a3cu; recomp_jump(c, 0x649a3eu); return;
}

void fn_00649a3e(X86 *RECOMP_CTX c) {
    {   /* 00649a3e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x649a3eu; recomp_jump(c, 0x649a3fu); return;
}

void fn_00649a3f(X86 *RECOMP_CTX c) {
    {   /* 00649a3f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x649a3fu; recomp_jump(c, 0x649a40u); return;
}

void fn_00649a40(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00649a40 MOV ESP,EBP */
    c->eip = 0x649a40u; recomp_jump(c, 0x649a42u); return;
}

void fn_00649a42(X86 *RECOMP_CTX c) {
    {   /* 00649a42 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x649a42u; recomp_jump(c, 0x649a43u); return;
}

void fn_00649a43(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00649a43 RET */
}

void fn_0064b640(X86 *RECOMP_CTX c) {
    {   /* 0064b640 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64b640u; recomp_jump(c, 0x64b641u); return;
}

void fn_0064b641(X86 *RECOMP_CTX c) {
    {   /* 0064b641 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64b641u; recomp_jump(c, 0x64b642u); return;
}

void fn_0064b642(X86 *RECOMP_CTX c) {
    {   /* 0064b642 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64b642u; recomp_jump(c, 0x64b643u); return;
}

void fn_0064b643(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064b643 MOV ESI,ECX */
    c->eip = 0x64b643u; recomp_jump(c, 0x64b645u); return;
}

void fn_0064b645(X86 *RECOMP_CTX c) {
    {   /* 0064b645 CALL 0x71d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x64b64au);
        recomp_call(c, 0x71d040u);
    }
    c->eip = 0x64b645u; recomp_jump(c, 0x64b64au); return;
}

void fn_0064b64a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c6cb4u));  /* 0064b64a MOV dword ptr [ESI + 0x60],0x8c6cb4 */
    c->eip = 0x64b64au; recomp_jump(c, 0x64b651u); return;
}

void fn_0064b651(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9016c8u));  /* 0064b651 MOV dword ptr [ESI],0x9016c8 */
    c->eip = 0x64b651u; recomp_jump(c, 0x64b657u); return;
}

void fn_0064b657(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x9016b4u));  /* 0064b657 MOV dword ptr [ESI + 0x8],0x9016b4 */
    c->eip = 0x64b657u; recomp_jump(c, 0x64b65eu); return;
}

void fn_0064b65e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x90169cu));  /* 0064b65e MOV dword ptr [ESI + 0x60],0x90169c */
    c->eip = 0x64b65eu; recomp_jump(c, 0x64b665u); return;
}

void fn_0064b665(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1u;  /* 0064b665 MOV EDI,0x1 */
    c->eip = 0x64b665u; recomp_jump(c, 0x64b66au); return;
}

void fn_0064b66a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x68u);  /* 0064b66a LEA ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x64b66au; recomp_jump(c, 0x64b66du); return;
}

void fn_0064b66d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[7]));  /* 0064b66d MOV dword ptr [ESI + 0x64],EDI */
    c->eip = 0x64b66du; recomp_jump(c, 0x64b670u); return;
}

void fn_0064b670(X86 *RECOMP_CTX c) {
    {   /* 0064b670 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64b676u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64b670u; recomp_jump(c, 0x64b676u); return;
}

void fn_0064b676(X86 *RECOMP_CTX c) {
    {   /* 0064b676 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x64b676u; recomp_jump(c, 0x64b678u); return;
}

void fn_0064b678(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x88u);  /* 0064b678 LEA ECX,dword ptr [ESI + 0x88] */
    c->eip = 0x64b678u; recomp_jump(c, 0x64b67eu); return;
}

void fn_0064b67e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 0064b67e MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x64b67eu; recomp_jump(c, 0x64b684u); return;
}

void fn_0064b684(X86 *RECOMP_CTX c) {
    {   /* 0064b684 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64b68au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64b684u; recomp_jump(c, 0x64b68au); return;
}

void fn_0064b68a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[7]));  /* 0064b68a MOV dword ptr [ESI + 0xb0],EDI */
    c->eip = 0x64b68au; recomp_jump(c, 0x64b690u); return;
}

void fn_0064b690(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa4u), (uint8_t)((uint8_t)c->r[3]));  /* 0064b690 MOV byte ptr [ESI + 0xa4],BL */
    c->eip = 0x64b690u; recomp_jump(c, 0x64b696u); return;
}

void fn_0064b696(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x38u));  /* 0064b696 MOV dword ptr [ESI + 0xa8],0x38 */
    c->eip = 0x64b696u; recomp_jump(c, 0x64b6a0u); return;
}

void fn_0064b6a0(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xacu), (uint8_t)(0x1u));  /* 0064b6a0 MOV byte ptr [ESI + 0xac],0x1 */
    c->eip = 0x64b6a0u; recomp_jump(c, 0x64b6a7u); return;
}

void fn_0064b6a7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xadu), (uint8_t)((uint8_t)c->r[3]));  /* 0064b6a7 MOV byte ptr [ESI + 0xad],BL */
    c->eip = 0x64b6a7u; recomp_jump(c, 0x64b6adu); return;
}

void fn_0064b6ad(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xaeu), (uint8_t)((uint8_t)c->r[3]));  /* 0064b6ad MOV byte ptr [ESI + 0xae],BL */
    c->eip = 0x64b6adu; recomp_jump(c, 0x64b6b3u); return;
}

void fn_0064b6b3(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xb4u), (uint8_t)((uint8_t)c->r[3]));  /* 0064b6b3 MOV byte ptr [ESI + 0xb4],BL */
    c->eip = 0x64b6b3u; recomp_jump(c, 0x64b6b9u); return;
}

void fn_0064b6b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(0x2u));  /* 0064b6b9 MOV dword ptr [ESI + 0xb8],0x2 */
    c->eip = 0x64b6b9u; recomp_jump(c, 0x64b6c3u); return;
}

void fn_0064b6c3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[3]));  /* 0064b6c3 MOV dword ptr [ESI + 0xc0],EBX */
    c->eip = 0x64b6c3u; recomp_jump(c, 0x64b6c9u); return;
}

void fn_0064b6c9(X86 *RECOMP_CTX c) {
    {   /* 0064b6c9 OR ECX,0xffffffff */
        uint32_t r_ = (c->r[1] | 0xffffffffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x64b6c9u; recomp_jump(c, 0x64b6ccu); return;
}

void fn_0064b6cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(c->r[1]));  /* 0064b6cc MOV dword ptr [ESI + 0xbc],ECX */
    c->eip = 0x64b6ccu; recomp_jump(c, 0x64b6d2u); return;
}

void fn_0064b6d2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[3]));  /* 0064b6d2 MOV dword ptr [ESI + 0xc4],EBX */
    c->eip = 0x64b6d2u; recomp_jump(c, 0x64b6d8u); return;
}

void fn_0064b6d8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[3]));  /* 0064b6d8 MOV dword ptr [ESI + 0xc8],EBX */
    c->eip = 0x64b6d8u; recomp_jump(c, 0x64b6deu); return;
}

void fn_0064b6de(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[3]));  /* 0064b6de MOV dword ptr [ESI + 0xcc],EBX */
    c->eip = 0x64b6deu; recomp_jump(c, 0x64b6e4u); return;
}

void fn_0064b6e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(0x3a83126fu));  /* 0064b6e4 MOV dword ptr [ESI + 0xd0],0x3a83126f */
    c->eip = 0x64b6e4u; recomp_jump(c, 0x64b6eeu); return;
}

void fn_0064b6ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 0064b6ee MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x64b6eeu; recomp_jump(c, 0x64b6f4u); return;
}

void fn_0064b6f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[3]));  /* 0064b6f4 MOV dword ptr [ESI + 0xd8],EBX */
    c->eip = 0x64b6f4u; recomp_jump(c, 0x64b6fau); return;
}

void fn_0064b6fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(c->r[3]));  /* 0064b6fa MOV dword ptr [ESI + 0xdc],EBX */
    c->eip = 0x64b6fau; recomp_jump(c, 0x64b700u); return;
}

void fn_0064b700(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 0064b700 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x64b700u; recomp_jump(c, 0x64b706u); return;
}

void fn_0064b706(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 0064b706 MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x64b706u; recomp_jump(c, 0x64b70cu); return;
}

void fn_0064b70c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 0064b70c MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x64b70cu; recomp_jump(c, 0x64b712u); return;
}

void fn_0064b712(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 0064b712 MOV EAX,0x3f800000 */
    c->eip = 0x64b712u; recomp_jump(c, 0x64b717u); return;
}

void fn_0064b717(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[0]));  /* 0064b717 MOV dword ptr [ESI + 0xec],EAX */
    c->eip = 0x64b717u; recomp_jump(c, 0x64b71du); return;
}

void fn_0064b71d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 0064b71d MOV dword ptr [ESI + 0xf0],EAX */
    c->eip = 0x64b71du; recomp_jump(c, 0x64b723u); return;
}

void fn_0064b723(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[0]));  /* 0064b723 MOV dword ptr [ESI + 0xf4],EAX */
    c->eip = 0x64b723u; recomp_jump(c, 0x64b729u); return;
}

void fn_0064b729(X86 *RECOMP_CTX c) {
    {   /* 0064b729 AND byte ptr [ESI + 0xfc],0xfe */
        uint32_t ad_ = (c->r[6] + 0xfcu);
        uint32_t r_ = (rd8(ad_) & 0xfeu) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x64b729u; recomp_jump(c, 0x64b730u); return;
}

void fn_0064b730(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[1]));  /* 0064b730 MOV dword ptr [ESI + 0x104],ECX */
    c->eip = 0x64b730u; recomp_jump(c, 0x64b736u); return;
}

void fn_0064b736(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfdu), (uint8_t)((uint8_t)c->r[3]));  /* 0064b736 MOV byte ptr [ESI + 0xfd],BL */
    c->eip = 0x64b736u; recomp_jump(c, 0x64b73cu); return;
}

void fn_0064b73c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[3]));  /* 0064b73c MOV dword ptr [ESI + 0x100],EBX */
    c->eip = 0x64b73cu; recomp_jump(c, 0x64b742u); return;
}

void fn_0064b742(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 0064b742 MOV dword ptr [ESI + 0x108],EAX */
    c->eip = 0x64b742u; recomp_jump(c, 0x64b748u); return;
}

void fn_0064b748(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[0]));  /* 0064b748 MOV dword ptr [ESI + 0x10c],EAX */
    c->eip = 0x64b748u; recomp_jump(c, 0x64b74eu); return;
}

void fn_0064b74e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[0]));  /* 0064b74e MOV dword ptr [ESI + 0x110],EAX */
    c->eip = 0x64b74eu; recomp_jump(c, 0x64b754u); return;
}

void fn_0064b754(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[3]));  /* 0064b754 MOV dword ptr [ESI + 0x114],EBX */
    c->eip = 0x64b754u; recomp_jump(c, 0x64b75au); return;
}

void fn_0064b75a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(0x41200000u));  /* 0064b75a MOV dword ptr [ESI + 0x118],0x41200000 */
    c->eip = 0x64b75au; recomp_jump(c, 0x64b764u); return;
}

void fn_0064b764(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 0064b764 MOV dword ptr [ESI + 0x11c],EBX */
    c->eip = 0x64b764u; recomp_jump(c, 0x64b76au); return;
}

void fn_0064b76a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x120u), (uint8_t)((uint8_t)c->r[3]));  /* 0064b76a MOV byte ptr [ESI + 0x120],BL */
    c->eip = 0x64b76au; recomp_jump(c, 0x64b770u); return;
}

void fn_0064b770(X86 *RECOMP_CTX c) {
    c->r[1] = 0x759dc150u;  /* 0064b770 MOV ECX,0x759dc150 */
    c->eip = 0x64b770u; recomp_jump(c, 0x64b775u); return;
}

void fn_0064b775(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[1]));  /* 0064b775 MOV dword ptr [ESI + 0x124],ECX */
    c->eip = 0x64b775u; recomp_jump(c, 0x64b77bu); return;
}

void fn_0064b77b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(c->r[3]));  /* 0064b77b MOV dword ptr [ESI + 0x128],EBX */
    c->eip = 0x64b77bu; recomp_jump(c, 0x64b781u); return;
}

void fn_0064b781(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 0064b781 MOV dword ptr [ESI + 0x12c],EAX */
    c->eip = 0x64b781u; recomp_jump(c, 0x64b787u); return;
}

void fn_0064b787(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x130u), (uint32_t)(c->r[3]));  /* 0064b787 MOV dword ptr [ESI + 0x130],EBX */
    c->eip = 0x64b787u; recomp_jump(c, 0x64b78du); return;
}

void fn_0064b78d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x134u), (uint8_t)((uint8_t)c->r[3]));  /* 0064b78d MOV byte ptr [ESI + 0x134],BL */
    c->eip = 0x64b78du; recomp_jump(c, 0x64b793u); return;
}

void fn_0064b793(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x138u), (uint32_t)(c->r[1]));  /* 0064b793 MOV dword ptr [ESI + 0x138],ECX */
    c->eip = 0x64b793u; recomp_jump(c, 0x64b799u); return;
}

void fn_0064b799(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(c->r[3]));  /* 0064b799 MOV dword ptr [ESI + 0x13c],EBX */
    c->eip = 0x64b799u; recomp_jump(c, 0x64b79fu); return;
}

void fn_0064b79f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[3]));  /* 0064b79f MOV dword ptr [ESI + 0x140],EBX */
    c->eip = 0x64b79fu; recomp_jump(c, 0x64b7a5u); return;
}

void fn_0064b7a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[3]));  /* 0064b7a5 MOV dword ptr [ESI + 0x144],EBX */
    c->eip = 0x64b7a5u; recomp_jump(c, 0x64b7abu); return;
}

void fn_0064b7ab(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x148u), (uint8_t)((uint8_t)c->r[3]));  /* 0064b7ab MOV byte ptr [ESI + 0x148],BL */
    c->eip = 0x64b7abu; recomp_jump(c, 0x64b7b1u); return;
}

void fn_0064b7b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14cu), (uint32_t)(c->r[1]));  /* 0064b7b1 MOV dword ptr [ESI + 0x14c],ECX */
    c->eip = 0x64b7b1u; recomp_jump(c, 0x64b7b7u); return;
}

void fn_0064b7b7(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x150u);  /* 0064b7b7 LEA EDI,dword ptr [ESI + 0x150] */
    c->eip = 0x64b7b7u; recomp_jump(c, 0x64b7bdu); return;
}

void fn_0064b7bd(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 0064b7bd MOV dword ptr [EDI],EBX */
    c->eip = 0x64b7bdu; recomp_jump(c, 0x64b7bfu); return;
}

void fn_0064b7bf(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 0064b7bf MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x64b7bfu; recomp_jump(c, 0x64b7c2u); return;
}

void fn_0064b7c2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 0064b7c2 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x64b7c2u; recomp_jump(c, 0x64b7c5u); return;
}

void fn_0064b7c5(X86 *RECOMP_CTX c) {
    wr8((c->r[7] + 0xcu), (uint8_t)((uint8_t)c->r[3]));  /* 0064b7c5 MOV byte ptr [EDI + 0xc],BL */
    c->eip = 0x64b7c5u; recomp_jump(c, 0x64b7c8u); return;
}

void fn_0064b7c8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[1]));  /* 0064b7c8 MOV dword ptr [EDI + 0x10],ECX */
    c->eip = 0x64b7c8u; recomp_jump(c, 0x64b7cbu); return;
}

void fn_0064b7cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x164u), (uint32_t)(c->r[3]));  /* 0064b7cb MOV dword ptr [ESI + 0x164],EBX */
    c->eip = 0x64b7cbu; recomp_jump(c, 0x64b7d1u); return;
}

void fn_0064b7d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x168u), (uint32_t)(c->r[3]));  /* 0064b7d1 MOV dword ptr [ESI + 0x168],EBX */
    c->eip = 0x64b7d1u; recomp_jump(c, 0x64b7d7u); return;
}

void fn_0064b7d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x16cu), (uint32_t)(c->r[3]));  /* 0064b7d7 MOV dword ptr [ESI + 0x16c],EBX */
    c->eip = 0x64b7d7u; recomp_jump(c, 0x64b7ddu); return;
}

void fn_0064b7dd(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x170u), (uint8_t)((uint8_t)c->r[3]));  /* 0064b7dd MOV byte ptr [ESI + 0x170],BL */
    c->eip = 0x64b7ddu; recomp_jump(c, 0x64b7e3u); return;
}

void fn_0064b7e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x174u), (uint32_t)(c->r[1]));  /* 0064b7e3 MOV dword ptr [ESI + 0x174],ECX */
    c->eip = 0x64b7e3u; recomp_jump(c, 0x64b7e9u); return;
}

void fn_0064b7e9(X86 *RECOMP_CTX c) {
    {   /* 0064b7e9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64b7e9u; recomp_jump(c, 0x64b7eau); return;
}

void fn_0064b7ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x178u);  /* 0064b7ea LEA ECX,dword ptr [ESI + 0x178] */
    c->eip = 0x64b7eau; recomp_jump(c, 0x64b7f0u); return;
}

void fn_0064b7f0(X86 *RECOMP_CTX c) {
    {   /* 0064b7f0 CALL 0x55f1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64b7f5u);
        recomp_call(c, 0x55f1f0u);
    }
    c->eip = 0x64b7f0u; recomp_jump(c, 0x64b7f5u); return;
}

void fn_0064b7f5(X86 *RECOMP_CTX c) {
    {   /* 0064b7f5 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64b7f5u; recomp_jump(c, 0x64b7fau); return;
}

void fn_0064b7fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x324u);  /* 0064b7fa LEA ECX,dword ptr [ESI + 0x324] */
    c->eip = 0x64b7fau; recomp_jump(c, 0x64b800u); return;
}

void fn_0064b800(X86 *RECOMP_CTX c) {
    {   /* 0064b800 CALL 0x55f1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64b805u);
        recomp_call(c, 0x55f1f0u);
    }
    c->eip = 0x64b800u; recomp_jump(c, 0x64b805u); return;
}

void fn_0064b805(X86 *RECOMP_CTX c) {
    {   /* 0064b805 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64b805u; recomp_jump(c, 0x64b80au); return;
}

void fn_0064b80a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4d0u);  /* 0064b80a LEA ECX,dword ptr [ESI + 0x4d0] */
    c->eip = 0x64b80au; recomp_jump(c, 0x64b810u); return;
}

void fn_0064b810(X86 *RECOMP_CTX c) {
    {   /* 0064b810 CALL 0x55f1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64b815u);
        recomp_call(c, 0x55f1f0u);
    }
    c->eip = 0x64b810u; recomp_jump(c, 0x64b815u); return;
}

void fn_0064b815(X86 *RECOMP_CTX c) {
    {   /* 0064b815 PUSH 0x3f800000 */
        uint32_t v_ = 0x3f800000u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64b815u; recomp_jump(c, 0x64b81au); return;
}

void fn_0064b81a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x67cu);  /* 0064b81a LEA ECX,dword ptr [ESI + 0x67c] */
    c->eip = 0x64b81au; recomp_jump(c, 0x64b820u); return;
}

void fn_0064b820(X86 *RECOMP_CTX c) {
    {   /* 0064b820 CALL 0x55f1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64b825u);
        recomp_call(c, 0x55f1f0u);
    }
    c->eip = 0x64b820u; recomp_jump(c, 0x64b825u); return;
}

void fn_0064b825(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x828u), (uint32_t)(c->r[3]));  /* 0064b825 MOV dword ptr [ESI + 0x828],EBX */
    c->eip = 0x64b825u; recomp_jump(c, 0x64b82bu); return;
}

void fn_0064b82b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x82cu), (uint32_t)(c->r[3]));  /* 0064b82b MOV dword ptr [ESI + 0x82c],EBX */
    c->eip = 0x64b82bu; recomp_jump(c, 0x64b831u); return;
}

void fn_0064b831(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x830u), (uint32_t)(c->r[3]));  /* 0064b831 MOV dword ptr [ESI + 0x830],EBX */
    c->eip = 0x64b831u; recomp_jump(c, 0x64b837u); return;
}

void fn_0064b837(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x834u), (uint32_t)(c->r[3]));  /* 0064b837 MOV dword ptr [ESI + 0x834],EBX */
    c->eip = 0x64b837u; recomp_jump(c, 0x64b83du); return;
}

void fn_0064b83d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x83cu), (uint32_t)(c->r[3]));  /* 0064b83d MOV dword ptr [ESI + 0x83c],EBX */
    c->eip = 0x64b83du; recomp_jump(c, 0x64b843u); return;
}

void fn_0064b843(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x840u), (uint32_t)(c->r[3]));  /* 0064b843 MOV dword ptr [ESI + 0x840],EBX */
    c->eip = 0x64b843u; recomp_jump(c, 0x64b849u); return;
}

void fn_0064b849(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x844u), (uint32_t)(c->r[3]));  /* 0064b849 MOV dword ptr [ESI + 0x844],EBX */
    c->eip = 0x64b849u; recomp_jump(c, 0x64b84fu); return;
}

void fn_0064b84f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x84cu);  /* 0064b84f LEA ECX,dword ptr [ESI + 0x84c] */
    c->eip = 0x64b84fu; recomp_jump(c, 0x64b855u); return;
}

void fn_0064b855(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x848u), (uint32_t)(0xffffffffu));  /* 0064b855 MOV dword ptr [ESI + 0x848],0xffffffff */
    c->eip = 0x64b855u; recomp_jump(c, 0x64b85fu); return;
}

void fn_0064b85f(X86 *RECOMP_CTX c) {
    {   /* 0064b85f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64b865u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64b85fu; recomp_jump(c, 0x64b865u); return;
}

void fn_0064b865(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x868u), (uint32_t)(c->r[3]));  /* 0064b865 MOV dword ptr [ESI + 0x868],EBX */
    c->eip = 0x64b865u; recomp_jump(c, 0x64b86bu); return;
}

void fn_0064b86b(X86 *RECOMP_CTX c) {
    {   /* 0064b86b PUSH 0x977f88 */
        uint32_t v_ = 0x977f88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64b86bu; recomp_jump(c, 0x64b870u); return;
}

void fn_0064b870(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0064b870 MOV ECX,EDI */
    c->eip = 0x64b870u; recomp_jump(c, 0x64b872u); return;
}

void fn_0064b872(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x828u), (uint32_t)(c->r[3]));  /* 0064b872 MOV dword ptr [ESI + 0x828],EBX */
    c->eip = 0x64b872u; recomp_jump(c, 0x64b878u); return;
}

void fn_0064b878(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x82cu), (uint32_t)(c->r[3]));  /* 0064b878 MOV dword ptr [ESI + 0x82c],EBX */
    c->eip = 0x64b878u; recomp_jump(c, 0x64b87eu); return;
}

void fn_0064b87e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x830u), (uint32_t)(c->r[3]));  /* 0064b87e MOV dword ptr [ESI + 0x830],EBX */
    c->eip = 0x64b87eu; recomp_jump(c, 0x64b884u); return;
}

void fn_0064b884(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x834u), (uint32_t)(0x3f800000u));  /* 0064b884 MOV dword ptr [ESI + 0x834],0x3f800000 */
    c->eip = 0x64b884u; recomp_jump(c, 0x64b88eu); return;
}

void fn_0064b88e(X86 *RECOMP_CTX c) {
    {   /* 0064b88e CALL 0x5e74b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64b893u);
        recomp_call(c, 0x5e74b0u);
    }
    c->eip = 0x64b88eu; recomp_jump(c, 0x64b893u); return;
}

void fn_0064b893(X86 *RECOMP_CTX c) {
    {   /* 0064b893 FSTP float ptr [ESI + 0xf8] */
        wrf32((c->r[6] + 0xf8u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x64b893u; recomp_jump(c, 0x64b899u); return;
}

void fn_0064b899(X86 *RECOMP_CTX c) {
    {   /* 0064b899 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x64b899u; recomp_jump(c, 0x64b89au); return;
}

void fn_0064b89a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064b89a MOV EAX,ESI */
    c->eip = 0x64b89au; recomp_jump(c, 0x64b89cu); return;
}

void fn_0064b89c(X86 *RECOMP_CTX c) {
    {   /* 0064b89c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64b89cu; recomp_jump(c, 0x64b89du); return;
}

void fn_0064b89d(X86 *RECOMP_CTX c) {
    {   /* 0064b89d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x64b89du; recomp_jump(c, 0x64b89eu); return;
}

void fn_0064b89e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064b89e RET */
}

void fn_0064bbe0(X86 *RECOMP_CTX c) {
    {   /* 0064bbe0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64bbe0u; recomp_jump(c, 0x64bbe1u); return;
}

void fn_0064bbe1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064bbe1 MOV ESI,ECX */
    c->eip = 0x64bbe1u; recomp_jump(c, 0x64bbe3u); return;
}

void fn_0064bbe3(X86 *RECOMP_CTX c) {
    {   /* 0064bbe3 CALL 0x71d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x64bbe8u);
        recomp_call(c, 0x71d040u);
    }
    c->eip = 0x64bbe3u; recomp_jump(c, 0x64bbe8u); return;
}

void fn_0064bbe8(X86 *RECOMP_CTX c) {
    {   /* 0064bbe8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64bbe8u; recomp_jump(c, 0x64bbeau); return;
}

void fn_0064bbea(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x901968u));  /* 0064bbea MOV dword ptr [ESI],0x901968 */
    c->eip = 0x64bbeau; recomp_jump(c, 0x64bbf0u); return;
}

void fn_0064bbf0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x901950u));  /* 0064bbf0 MOV dword ptr [ESI + 0x8],0x901950 */
    c->eip = 0x64bbf0u; recomp_jump(c, 0x64bbf7u); return;
}

void fn_0064bbf7(X86 *RECOMP_CTX c) {
    {   /* 0064bbf7 PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64bbf7u; recomp_jump(c, 0x64bbf9u); return;
}

void fn_0064bbf9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0064bbf9 MOV ECX,ESI */
    c->eip = 0x64bbf9u; recomp_jump(c, 0x64bbfbu); return;
}

void fn_0064bbfb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x1u));  /* 0064bbfb MOV dword ptr [ESI + 0x60],0x1 */
    c->eip = 0x64bbfbu; recomp_jump(c, 0x64bc02u); return;
}

void fn_0064bc02(X86 *RECOMP_CTX c) {
    {   /* 0064bc02 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x64bc07u);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x64bc02u; recomp_jump(c, 0x64bc07u); return;
}

void fn_0064bc07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(0x0u));  /* 0064bc07 MOV dword ptr [ESI + 0x64],0x0 */
    c->eip = 0x64bc07u; recomp_jump(c, 0x64bc0eu); return;
}

void fn_0064bc0e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064bc0e MOV EAX,ESI */
    c->eip = 0x64bc0eu; recomp_jump(c, 0x64bc10u); return;
}

void fn_0064bc10(X86 *RECOMP_CTX c) {
    {   /* 0064bc10 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64bc10u; recomp_jump(c, 0x64bc11u); return;
}

void fn_0064bc11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064bc11 RET */
}

void fn_0064c2b0(X86 *RECOMP_CTX c) {
    {   /* 0064c2b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64c2b0u; recomp_jump(c, 0x64c2b1u); return;
}

void fn_0064c2b1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064c2b1 MOV ESI,ECX */
    c->eip = 0x64c2b1u; recomp_jump(c, 0x64c2b3u); return;
}

void fn_0064c2b3(X86 *RECOMP_CTX c) {
    {   /* 0064c2b3 CALL 0x64fb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x64c2b8u);
        recomp_call(c, 0x64fb10u);
    }
    c->eip = 0x64c2b3u; recomp_jump(c, 0x64c2b8u); return;
}

void fn_0064c2b8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x901aa0u));  /* 0064c2b8 MOV dword ptr [ESI],0x901aa0 */
    c->eip = 0x64c2b8u; recomp_jump(c, 0x64c2beu); return;
}

void fn_0064c2be(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x901a88u));  /* 0064c2be MOV dword ptr [ESI + 0x8],0x901a88 */
    c->eip = 0x64c2beu; recomp_jump(c, 0x64c2c5u); return;
}

void fn_0064c2c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xacu);  /* 0064c2c5 LEA ECX,dword ptr [ESI + 0xac] */
    c->eip = 0x64c2c5u; recomp_jump(c, 0x64c2cbu); return;
}

void fn_0064c2cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x1u));  /* 0064c2cb MOV dword ptr [ESI + 0xa8],0x1 */
    c->eip = 0x64c2cbu; recomp_jump(c, 0x64c2d5u); return;
}

void fn_0064c2d5(X86 *RECOMP_CTX c) {
    {   /* 0064c2d5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64c2dbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64c2d5u; recomp_jump(c, 0x64c2dbu); return;
}

void fn_0064c2db(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064c2db MOV EAX,ESI */
    c->eip = 0x64c2dbu; recomp_jump(c, 0x64c2ddu); return;
}

void fn_0064c2dd(X86 *RECOMP_CTX c) {
    {   /* 0064c2dd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64c2ddu; recomp_jump(c, 0x64c2deu); return;
}

void fn_0064c2de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064c2de RET */
}

void fn_0064cc50(X86 *RECOMP_CTX c) {
    {   /* 0064cc50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64cc50u; recomp_jump(c, 0x64cc51u); return;
}

void fn_0064cc51(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064cc51 MOV ESI,ECX */
    c->eip = 0x64cc51u; recomp_jump(c, 0x64cc53u); return;
}

void fn_0064cc53(X86 *RECOMP_CTX c) {
    {   /* 0064cc53 CALL 0x64fb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x64cc58u);
        recomp_call(c, 0x64fb10u);
    }
    c->eip = 0x64cc53u; recomp_jump(c, 0x64cc58u); return;
}

void fn_0064cc58(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x901d90u));  /* 0064cc58 MOV dword ptr [ESI],0x901d90 */
    c->eip = 0x64cc58u; recomp_jump(c, 0x64cc5eu); return;
}

void fn_0064cc5e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x901d78u));  /* 0064cc5e MOV dword ptr [ESI + 0x8],0x901d78 */
    c->eip = 0x64cc5eu; recomp_jump(c, 0x64cc65u); return;
}

void fn_0064cc65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xacu);  /* 0064cc65 LEA ECX,dword ptr [ESI + 0xac] */
    c->eip = 0x64cc65u; recomp_jump(c, 0x64cc6bu); return;
}

void fn_0064cc6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x1u));  /* 0064cc6b MOV dword ptr [ESI + 0xa8],0x1 */
    c->eip = 0x64cc6bu; recomp_jump(c, 0x64cc75u); return;
}

void fn_0064cc75(X86 *RECOMP_CTX c) {
    {   /* 0064cc75 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64cc7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64cc75u; recomp_jump(c, 0x64cc7bu); return;
}

void fn_0064cc7b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064cc7b MOV EAX,ESI */
    c->eip = 0x64cc7bu; recomp_jump(c, 0x64cc7du); return;
}

void fn_0064cc7d(X86 *RECOMP_CTX c) {
    {   /* 0064cc7d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64cc7du; recomp_jump(c, 0x64cc7eu); return;
}

void fn_0064cc7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064cc7e RET */
}

void fn_0064d400(X86 *RECOMP_CTX c) {
    {   /* 0064d400 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64d400u; recomp_jump(c, 0x64d401u); return;
}

void fn_0064d401(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064d401 MOV ESI,ECX */
    c->eip = 0x64d401u; recomp_jump(c, 0x64d403u); return;
}

void fn_0064d403(X86 *RECOMP_CTX c) {
    {   /* 0064d403 CALL 0x64fb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x64d408u);
        recomp_call(c, 0x64fb10u);
    }
    c->eip = 0x64d403u; recomp_jump(c, 0x64d408u); return;
}

void fn_0064d408(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x901f88u));  /* 0064d408 MOV dword ptr [ESI],0x901f88 */
    c->eip = 0x64d408u; recomp_jump(c, 0x64d40eu); return;
}

void fn_0064d40e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x901f70u));  /* 0064d40e MOV dword ptr [ESI + 0x8],0x901f70 */
    c->eip = 0x64d40eu; recomp_jump(c, 0x64d415u); return;
}

void fn_0064d415(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x1u));  /* 0064d415 MOV dword ptr [ESI + 0xa8],0x1 */
    c->eip = 0x64d415u; recomp_jump(c, 0x64d41fu); return;
}

void fn_0064d41f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064d41f MOV EAX,ESI */
    c->eip = 0x64d41fu; recomp_jump(c, 0x64d421u); return;
}

void fn_0064d421(X86 *RECOMP_CTX c) {
    {   /* 0064d421 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64d421u; recomp_jump(c, 0x64d422u); return;
}

void fn_0064d422(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064d422 RET */
}

void fn_0064da80(X86 *RECOMP_CTX c) {
    {   /* 0064da80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64da80u; recomp_jump(c, 0x64da81u); return;
}

void fn_0064da81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064da81 MOV ESI,ECX */
    c->eip = 0x64da81u; recomp_jump(c, 0x64da83u); return;
}

void fn_0064da83(X86 *RECOMP_CTX c) {
    {   /* 0064da83 CALL 0x64f9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64da88u);
        recomp_call(c, 0x64f9d0u);
    }
    c->eip = 0x64da83u; recomp_jump(c, 0x64da88u); return;
}

void fn_0064da88(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9021b0u));  /* 0064da88 MOV dword ptr [ESI],0x9021b0 */
    c->eip = 0x64da88u; recomp_jump(c, 0x64da8eu); return;
}

void fn_0064da8e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x902198u));  /* 0064da8e MOV dword ptr [ESI + 0x8],0x902198 */
    c->eip = 0x64da8eu; recomp_jump(c, 0x64da95u); return;
}

void fn_0064da95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(0x1u));  /* 0064da95 MOV dword ptr [ESI + 0xa4],0x1 */
    c->eip = 0x64da95u; recomp_jump(c, 0x64da9fu); return;
}

void fn_0064da9f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064da9f MOV EAX,ESI */
    c->eip = 0x64da9fu; recomp_jump(c, 0x64daa1u); return;
}

void fn_0064daa1(X86 *RECOMP_CTX c) {
    {   /* 0064daa1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64daa1u; recomp_jump(c, 0x64daa2u); return;
}

void fn_0064daa2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064daa2 RET */
}

void fn_0064e060(X86 *RECOMP_CTX c) {
    {   /* 0064e060 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64e060u; recomp_jump(c, 0x64e061u); return;
}

void fn_0064e061(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064e061 MOV ESI,ECX */
    c->eip = 0x64e061u; recomp_jump(c, 0x64e063u); return;
}

void fn_0064e063(X86 *RECOMP_CTX c) {
    {   /* 0064e063 CALL 0x64fb10 */
        c->r[4] -= 4; wr32(c->r[4], 0x64e068u);
        recomp_call(c, 0x64fb10u);
    }
    c->eip = 0x64e063u; recomp_jump(c, 0x64e068u); return;
}

void fn_0064e068(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x902378u));  /* 0064e068 MOV dword ptr [ESI],0x902378 */
    c->eip = 0x64e068u; recomp_jump(c, 0x64e06eu); return;
}

void fn_0064e06e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x902360u));  /* 0064e06e MOV dword ptr [ESI + 0x8],0x902360 */
    c->eip = 0x64e06eu; recomp_jump(c, 0x64e075u); return;
}

void fn_0064e075(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(0x1u));  /* 0064e075 MOV dword ptr [ESI + 0xa8],0x1 */
    c->eip = 0x64e075u; recomp_jump(c, 0x64e07fu); return;
}

void fn_0064e07f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064e07f MOV EAX,ESI */
    c->eip = 0x64e07fu; recomp_jump(c, 0x64e081u); return;
}

void fn_0064e081(X86 *RECOMP_CTX c) {
    {   /* 0064e081 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64e081u; recomp_jump(c, 0x64e082u); return;
}

void fn_0064e082(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064e082 RET */
}

void fn_0064e720(X86 *RECOMP_CTX c) {
    {   /* 0064e720 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64e720u; recomp_jump(c, 0x64e721u); return;
}

void fn_0064e721(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064e721 MOV ESI,ECX */
    c->eip = 0x64e721u; recomp_jump(c, 0x64e723u); return;
}

void fn_0064e723(X86 *RECOMP_CTX c) {
    {   /* 0064e723 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x64e728u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x64e723u; recomp_jump(c, 0x64e728u); return;
}

void fn_0064e728(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x902520u));  /* 0064e728 MOV dword ptr [ESI],0x902520 */
    c->eip = 0x64e728u; recomp_jump(c, 0x64e72eu); return;
}

void fn_0064e72e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x902508u));  /* 0064e72e MOV dword ptr [ESI + 0x8],0x902508 */
    c->eip = 0x64e72eu; recomp_jump(c, 0x64e735u); return;
}

void fn_0064e735(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x9024d0u));  /* 0064e735 MOV dword ptr [ESI + 0x60],0x9024d0 */
    c->eip = 0x64e735u; recomp_jump(c, 0x64e73cu); return;
}

void fn_0064e73c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x1u));  /* 0064e73c MOV dword ptr [ESI + 0x210],0x1 */
    c->eip = 0x64e73cu; recomp_jump(c, 0x64e746u); return;
}

void fn_0064e746(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(0x0u));  /* 0064e746 MOV dword ptr [ESI + 0x214],0x0 */
    c->eip = 0x64e746u; recomp_jump(c, 0x64e750u); return;
}

void fn_0064e750(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064e750 MOV EAX,ESI */
    c->eip = 0x64e750u; recomp_jump(c, 0x64e752u); return;
}

void fn_0064e752(X86 *RECOMP_CTX c) {
    {   /* 0064e752 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64e752u; recomp_jump(c, 0x64e753u); return;
}

void fn_0064e753(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064e753 RET */
}

void fn_0064f9d0(X86 *RECOMP_CTX c) {
    {   /* 0064f9d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64f9d0u; recomp_jump(c, 0x64f9d1u); return;
}

void fn_0064f9d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0064f9d1 MOV EBP,ESP */
    c->eip = 0x64f9d1u; recomp_jump(c, 0x64f9d3u); return;
}

void fn_0064f9d3(X86 *RECOMP_CTX c) {
    {   /* 0064f9d3 SUB ESP,0x1c */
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
    c->eip = 0x64f9d3u; recomp_jump(c, 0x64f9d6u); return;
}

void fn_0064f9d6(X86 *RECOMP_CTX c) {
    {   /* 0064f9d6 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64f9d6u; recomp_jump(c, 0x64f9d7u); return;
}

void fn_0064f9d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064f9d7 MOV ESI,ECX */
    c->eip = 0x64f9d7u; recomp_jump(c, 0x64f9d9u); return;
}

void fn_0064f9d9(X86 *RECOMP_CTX c) {
    {   /* 0064f9d9 CALL 0x71d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x64f9deu);
        recomp_call(c, 0x71d040u);
    }
    c->eip = 0x64f9d9u; recomp_jump(c, 0x64f9deu); return;
}

void fn_0064f9de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x64u);  /* 0064f9de LEA ECX,dword ptr [ESI + 0x64] */
    c->eip = 0x64f9deu; recomp_jump(c, 0x64f9e1u); return;
}

void fn_0064f9e1(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x902678u));  /* 0064f9e1 MOV dword ptr [ESI],0x902678 */
    c->eip = 0x64f9e1u; recomp_jump(c, 0x64f9e7u); return;
}

void fn_0064f9e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x902660u));  /* 0064f9e7 MOV dword ptr [ESI + 0x8],0x902660 */
    c->eip = 0x64f9e7u; recomp_jump(c, 0x64f9eeu); return;
}

void fn_0064f9ee(X86 *RECOMP_CTX c) {
    {   /* 0064f9ee CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64f9f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64f9eeu; recomp_jump(c, 0x64f9f4u); return;
}

void fn_0064f9f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 0064f9f4 LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x64f9f4u; recomp_jump(c, 0x64f9fau); return;
}

void fn_0064f9fa(X86 *RECOMP_CTX c) {
    {   /* 0064f9fa CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64fa00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64f9fau; recomp_jump(c, 0x64fa00u); return;
}

void fn_0064fa00(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x1u) & 0xffu);  /* 0064fa00 MOV AL,0x1 */
    c->eip = 0x64fa00u; recomp_jump(c, 0x64fa02u); return;
}

void fn_0064fa02(X86 *RECOMP_CTX c) {
    {   /* 0064fa02 PUSH 0x8a38d0 */
        uint32_t v_ = 0x8a38d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64fa02u; recomp_jump(c, 0x64fa07u); return;
}

void fn_0064fa07(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064fa07 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x64fa07u; recomp_jump(c, 0x64fa0au); return;
}

void fn_0064fa0a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x9cu), (uint32_t)(0x0u));  /* 0064fa0a MOV dword ptr [ESI + 0x9c],0x0 */
    c->eip = 0x64fa0au; recomp_jump(c, 0x64fa14u); return;
}

void fn_0064fa14(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa0u), (uint8_t)((uint8_t)c->r[0]));  /* 0064fa14 MOV byte ptr [ESI + 0xa0],AL */
    c->eip = 0x64fa14u; recomp_jump(c, 0x64fa1au); return;
}

void fn_0064fa1a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xa1u), (uint8_t)((uint8_t)c->r[0]));  /* 0064fa1a MOV byte ptr [ESI + 0xa1],AL */
    c->eip = 0x64fa1au; recomp_jump(c, 0x64fa20u); return;
}

void fn_0064fa20(X86 *RECOMP_CTX c) {
    {   /* 0064fa20 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64fa26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64fa20u; recomp_jump(c, 0x64fa26u); return;
}

void fn_0064fa26(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 0064fa26 LEA EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x64fa26u; recomp_jump(c, 0x64fa29u); return;
}

void fn_0064fa29(X86 *RECOMP_CTX c) {
    {   /* 0064fa29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64fa29u; recomp_jump(c, 0x64fa2au); return;
}

void fn_0064fa2a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0064fa2a MOV ECX,ESI */
    c->eip = 0x64fa2au; recomp_jump(c, 0x64fa2cu); return;
}

void fn_0064fa2c(X86 *RECOMP_CTX c) {
    {   /* 0064fa2c CALL 0x64e860 */
        c->r[4] -= 4; wr32(c->r[4], 0x64fa31u);
        recomp_call(c, 0x64e860u);
    }
    c->eip = 0x64fa2cu; recomp_jump(c, 0x64fa31u); return;
}

void fn_0064fa31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064fa31 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x64fa31u; recomp_jump(c, 0x64fa34u); return;
}

void fn_0064fa34(X86 *RECOMP_CTX c) {
    {   /* 0064fa34 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x64fa3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64fa34u; recomp_jump(c, 0x64fa3au); return;
}

void fn_0064fa3a(X86 *RECOMP_CTX c) {
    {   /* 0064fa3a PUSH 0x901bdc */
        uint32_t v_ = 0x901bdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64fa3au; recomp_jump(c, 0x64fa3fu); return;
}

void fn_0064fa3f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064fa3f LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x64fa3fu; recomp_jump(c, 0x64fa42u); return;
}

void fn_0064fa42(X86 *RECOMP_CTX c) {
    {   /* 0064fa42 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x64fa48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64fa42u; recomp_jump(c, 0x64fa48u); return;
}

void fn_0064fa48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064fa48 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x64fa48u; recomp_jump(c, 0x64fa4bu); return;
}

void fn_0064fa4b(X86 *RECOMP_CTX c) {
    {   /* 0064fa4b PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64fa4bu; recomp_jump(c, 0x64fa4cu); return;
}

void fn_0064fa4c(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0064fa4c MOV ECX,ESI */
    c->eip = 0x64fa4cu; recomp_jump(c, 0x64fa4eu); return;
}
