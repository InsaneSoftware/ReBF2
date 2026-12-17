#include "x86.h"
#include "intrinsics.h"
void fn_060d2af1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2af1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2af4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2afau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2af4u; recomp_jump(c, 0x60d2afau); return;
}
void fn_060d2afa(X86 *RECOMP_CTX c) {
    {   /* 060d2afa PUSH 0x60da524 */
        uint32_t v_ = 0x60da524u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2aff LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2b02 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b02u; recomp_jump(c, 0x60d2b08u); return;
}
void fn_060d2b08(X86 *RECOMP_CTX c) {
    {   /* 060d2b08 PUSH 0x60da520 */
        uint32_t v_ = 0x60da520u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2b0d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2b10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b10u; recomp_jump(c, 0x60d2b16u); return;
}
void fn_060d2b16(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d2b16 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d2b19 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4690u;  /* 060d2b1a MOV ECX,0x60f4690 */
    {   /* 060d2b1f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b1fu; recomp_jump(c, 0x60d2b25u); return;
}
void fn_060d2b25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2b25 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2b28 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f46acu;  /* 060d2b29 MOV ECX,0x60f46ac */
    {   /* 060d2b2e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b2eu; recomp_jump(c, 0x60d2b34u); return;
}
void fn_060d2b34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2b34 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2b37 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b37u; recomp_jump(c, 0x60d2b3du); return;
}
void fn_060d2b3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2b3d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2b40 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b40u; recomp_jump(c, 0x60d2b46u); return;
}
void fn_060d2b46(X86 *RECOMP_CTX c) {
    {   /* 060d2b46 PUSH 0x60da514 */
        uint32_t v_ = 0x60da514u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2b4b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2b4e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b4eu; recomp_jump(c, 0x60d2b54u); return;
}
void fn_060d2b54(X86 *RECOMP_CTX c) {
    {   /* 060d2b54 PUSH 0x60da510 */
        uint32_t v_ = 0x60da510u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2b59 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2b5c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b5cu; recomp_jump(c, 0x60d2b62u); return;
}
void fn_060d2b62(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d2b62 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d2b65 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f46c8u;  /* 060d2b66 MOV ECX,0x60f46c8 */
    {   /* 060d2b6b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b6bu; recomp_jump(c, 0x60d2b71u); return;
}
void fn_060d2b71(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d2b71 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d2b74 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f46e4u;  /* 060d2b75 MOV ECX,0x60f46e4 */
    {   /* 060d2b7a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b7au; recomp_jump(c, 0x60d2b80u); return;
}
void fn_060d2b80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2b80 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2b83 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b83u; recomp_jump(c, 0x60d2b89u); return;
}
void fn_060d2b89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2b89 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2b8c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2b92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b8cu; recomp_jump(c, 0x60d2b92u); return;
}
void fn_060d2b92(X86 *RECOMP_CTX c) {
    {   /* 060d2b92 PUSH 0x60da4fc */
        uint32_t v_ = 0x60da4fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2b97 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2b9a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ba0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2b9au; recomp_jump(c, 0x60d2ba0u); return;
}
void fn_060d2ba0(X86 *RECOMP_CTX c) {
    {   /* 060d2ba0 PUSH 0x60da4f8 */
        uint32_t v_ = 0x60da4f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2ba5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2ba8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2baeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ba8u; recomp_jump(c, 0x60d2baeu); return;
}
void fn_060d2bae(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2bae LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2bb1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4700u;  /* 060d2bb2 MOV ECX,0x60f4700 */
    {   /* 060d2bb7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2bbdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2bb7u; recomp_jump(c, 0x60d2bbdu); return;
}
void fn_060d2bbd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d2bbd LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d2bc0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f471cu;  /* 060d2bc1 MOV ECX,0x60f471c */
    {   /* 060d2bc6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2bccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2bc6u; recomp_jump(c, 0x60d2bccu); return;
}
void fn_060d2bcc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2bcc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2bcf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2bd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2bcfu; recomp_jump(c, 0x60d2bd5u); return;
}
void fn_060d2bd5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2bd5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2bd8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2bdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2bd8u; recomp_jump(c, 0x60d2bdeu); return;
}
void fn_060d2bde(X86 *RECOMP_CTX c) {
    {   /* 060d2bde PUSH 0x60da4f0 */
        uint32_t v_ = 0x60da4f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2be3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2be6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2becu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2be6u; recomp_jump(c, 0x60d2becu); return;
}
void fn_060d2bec(X86 *RECOMP_CTX c) {
    {   /* 060d2bec PUSH 0x60da4ec */
        uint32_t v_ = 0x60da4ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2bf1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2bf4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2bfau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2bf4u; recomp_jump(c, 0x60d2bfau); return;
}
void fn_060d2bfa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d2bfa LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d2bfd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4738u;  /* 060d2bfe MOV ECX,0x60f4738 */
    {   /* 060d2c03 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c03u; recomp_jump(c, 0x60d2c09u); return;
}
void fn_060d2c09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2c09 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2c0c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4754u;  /* 060d2c0d MOV ECX,0x60f4754 */
    {   /* 060d2c12 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c12u; recomp_jump(c, 0x60d2c18u); return;
}
void fn_060d2c18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2c18 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2c1b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c1bu; recomp_jump(c, 0x60d2c21u); return;
}
void fn_060d2c21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2c21 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2c24 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c24u; recomp_jump(c, 0x60d2c2au); return;
}
void fn_060d2c2a(X86 *RECOMP_CTX c) {
    {   /* 060d2c2a PUSH 0x60da4e4 */
        uint32_t v_ = 0x60da4e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2c2f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2c32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c32u; recomp_jump(c, 0x60d2c38u); return;
}
void fn_060d2c38(X86 *RECOMP_CTX c) {
    {   /* 060d2c38 PUSH 0x60da4e0 */
        uint32_t v_ = 0x60da4e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2c3d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2c40 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c40u; recomp_jump(c, 0x60d2c46u); return;
}
void fn_060d2c46(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d2c46 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d2c49 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4770u;  /* 060d2c4a MOV ECX,0x60f4770 */
    {   /* 060d2c4f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c4fu; recomp_jump(c, 0x60d2c55u); return;
}
void fn_060d2c55(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d2c55 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d2c58 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f478cu;  /* 060d2c59 MOV ECX,0x60f478c */
    {   /* 060d2c5e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c5eu; recomp_jump(c, 0x60d2c64u); return;
}
void fn_060d2c64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2c64 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2c67 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c67u; recomp_jump(c, 0x60d2c6du); return;
}
void fn_060d2c6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2c6d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2c70 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c70u; recomp_jump(c, 0x60d2c76u); return;
}
void fn_060d2c76(X86 *RECOMP_CTX c) {
    {   /* 060d2c76 PUSH 0x60da4d4 */
        uint32_t v_ = 0x60da4d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2c7b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2c7e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c7eu; recomp_jump(c, 0x60d2c84u); return;
}
void fn_060d2c84(X86 *RECOMP_CTX c) {
    {   /* 060d2c84 PUSH 0x60da4d0 */
        uint32_t v_ = 0x60da4d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2c89 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2c8c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2c92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c8cu; recomp_jump(c, 0x60d2c92u); return;
}
void fn_060d2c92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2c92 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2c95 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f47a8u;  /* 060d2c96 MOV ECX,0x60f47a8 */
    {   /* 060d2c9b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ca1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2c9bu; recomp_jump(c, 0x60d2ca1u); return;
}
void fn_060d2ca1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d2ca1 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d2ca4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f47c4u;  /* 060d2ca5 MOV ECX,0x60f47c4 */
    {   /* 060d2caa CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2cb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2caau; recomp_jump(c, 0x60d2cb0u); return;
}
void fn_060d2cb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2cb0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2cb3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2cb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2cb3u; recomp_jump(c, 0x60d2cb9u); return;
}
void fn_060d2cb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2cb9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2cbc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2cc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2cbcu; recomp_jump(c, 0x60d2cc2u); return;
}
void fn_060d2cc2(X86 *RECOMP_CTX c) {
    {   /* 060d2cc2 PUSH 0x60da4bc */
        uint32_t v_ = 0x60da4bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2cc7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2cca CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2cd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ccau; recomp_jump(c, 0x60d2cd0u); return;
}
void fn_060d2cd0(X86 *RECOMP_CTX c) {
    {   /* 060d2cd0 PUSH 0x60da4b8 */
        uint32_t v_ = 0x60da4b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2cd5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2cd8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2cdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2cd8u; recomp_jump(c, 0x60d2cdeu); return;
}
void fn_060d2cde(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d2cde LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d2ce1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f47e0u;  /* 060d2ce2 MOV ECX,0x60f47e0 */
    {   /* 060d2ce7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2cedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ce7u; recomp_jump(c, 0x60d2cedu); return;
}
void fn_060d2ced(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2ced LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2cf0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f47fcu;  /* 060d2cf1 MOV ECX,0x60f47fc */
    {   /* 060d2cf6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2cfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2cf6u; recomp_jump(c, 0x60d2cfcu); return;
}
void fn_060d2cfc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2cfc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2cff CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2cffu; recomp_jump(c, 0x60d2d05u); return;
}
void fn_060d2d05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2d05 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2d08 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d08u; recomp_jump(c, 0x60d2d0eu); return;
}
void fn_060d2d0e(X86 *RECOMP_CTX c) {
    {   /* 060d2d0e PUSH 0x60da4a8 */
        uint32_t v_ = 0x60da4a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2d13 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2d16 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d16u; recomp_jump(c, 0x60d2d1cu); return;
}
void fn_060d2d1c(X86 *RECOMP_CTX c) {
    {   /* 060d2d1c PUSH 0x60da4a4 */
        uint32_t v_ = 0x60da4a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2d21 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2d24 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d24u; recomp_jump(c, 0x60d2d2au); return;
}
void fn_060d2d2a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d2d2a LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d2d2d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4818u;  /* 060d2d2e MOV ECX,0x60f4818 */
    {   /* 060d2d33 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d39u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d33u; recomp_jump(c, 0x60d2d39u); return;
}
void fn_060d2d39(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d2d39 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d2d3c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4834u;  /* 060d2d3d MOV ECX,0x60f4834 */
    {   /* 060d2d42 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d42u; recomp_jump(c, 0x60d2d48u); return;
}
void fn_060d2d48(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2d48 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2d4b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d51u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d4bu; recomp_jump(c, 0x60d2d51u); return;
}
void fn_060d2d51(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2d51 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2d54 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d5au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d54u; recomp_jump(c, 0x60d2d5au); return;
}
void fn_060d2d5a(X86 *RECOMP_CTX c) {
    {   /* 060d2d5a PUSH 0x60da49c */
        uint32_t v_ = 0x60da49cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2d5f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2d62 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d62u; recomp_jump(c, 0x60d2d68u); return;
}
void fn_060d2d68(X86 *RECOMP_CTX c) {
    {   /* 060d2d68 PUSH 0x60da498 */
        uint32_t v_ = 0x60da498u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2d6d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2d70 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d70u; recomp_jump(c, 0x60d2d76u); return;
}
void fn_060d2d76(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2d76 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2d79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4850u;  /* 060d2d7a MOV ECX,0x60f4850 */
    {   /* 060d2d7f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d7fu; recomp_jump(c, 0x60d2d85u); return;
}
void fn_060d2d85(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d2d85 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d2d88 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f486cu;  /* 060d2d89 MOV ECX,0x60f486c */
    {   /* 060d2d8e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d8eu; recomp_jump(c, 0x60d2d94u); return;
}
void fn_060d2d94(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2d94 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2d97 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2d9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2d97u; recomp_jump(c, 0x60d2d9du); return;
}
void fn_060d2d9d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2d9d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2da0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2da6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2da0u; recomp_jump(c, 0x60d2da6u); return;
}
void fn_060d2da6(X86 *RECOMP_CTX c) {
    {   /* 060d2da6 PUSH 0x60da490 */
        uint32_t v_ = 0x60da490u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2dab LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2dae CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2db4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2daeu; recomp_jump(c, 0x60d2db4u); return;
}
void fn_060d2db4(X86 *RECOMP_CTX c) {
    {   /* 060d2db4 PUSH 0x60da48c */
        uint32_t v_ = 0x60da48cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2db9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2dbc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2dc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2dbcu; recomp_jump(c, 0x60d2dc2u); return;
}
void fn_060d2dc2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d2dc2 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d2dc5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4888u;  /* 060d2dc6 MOV ECX,0x60f4888 */
    {   /* 060d2dcb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2dd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2dcbu; recomp_jump(c, 0x60d2dd1u); return;
}
void fn_060d2dd1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2dd1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2dd4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f48a4u;  /* 060d2dd5 MOV ECX,0x60f48a4 */
    {   /* 060d2dda CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2de0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ddau; recomp_jump(c, 0x60d2de0u); return;
}
void fn_060d2de0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2de0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2de3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2de9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2de3u; recomp_jump(c, 0x60d2de9u); return;
}
void fn_060d2de9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2de9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2dec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2df2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2decu; recomp_jump(c, 0x60d2df2u); return;
}
void fn_060d2df2(X86 *RECOMP_CTX c) {
    {   /* 060d2df2 PUSH 0x60da484 */
        uint32_t v_ = 0x60da484u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2df7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2dfa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2dfau; recomp_jump(c, 0x60d2e00u); return;
}
void fn_060d2e00(X86 *RECOMP_CTX c) {
    {   /* 060d2e00 PUSH 0x60da480 */
        uint32_t v_ = 0x60da480u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2e05 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2e08 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e0eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e08u; recomp_jump(c, 0x60d2e0eu); return;
}
void fn_060d2e0e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d2e0e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d2e11 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f48c0u;  /* 060d2e12 MOV ECX,0x60f48c0 */
    {   /* 060d2e17 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e17u; recomp_jump(c, 0x60d2e1du); return;
}
void fn_060d2e1d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d2e1d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d2e20 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f48dcu;  /* 060d2e21 MOV ECX,0x60f48dc */
    {   /* 060d2e26 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e26u; recomp_jump(c, 0x60d2e2cu); return;
}
void fn_060d2e2c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2e2c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2e2f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e2fu; recomp_jump(c, 0x60d2e35u); return;
}
void fn_060d2e35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2e35 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2e38 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e38u; recomp_jump(c, 0x60d2e3eu); return;
}
void fn_060d2e3e(X86 *RECOMP_CTX c) {
    {   /* 060d2e3e PUSH 0x60da470 */
        uint32_t v_ = 0x60da470u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2e43 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2e46 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e46u; recomp_jump(c, 0x60d2e4cu); return;
}
void fn_060d2e4c(X86 *RECOMP_CTX c) {
    {   /* 060d2e4c PUSH 0x60da46c */
        uint32_t v_ = 0x60da46cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2e51 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2e54 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e5au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e54u; recomp_jump(c, 0x60d2e5au); return;
}
void fn_060d2e5a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2e5a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2e5d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f48f8u;  /* 060d2e5e MOV ECX,0x60f48f8 */
    {   /* 060d2e63 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e63u; recomp_jump(c, 0x60d2e69u); return;
}
void fn_060d2e69(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d2e69 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d2e6c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4914u;  /* 060d2e6d MOV ECX,0x60f4914 */
    {   /* 060d2e72 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e72u; recomp_jump(c, 0x60d2e78u); return;
}
void fn_060d2e78(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2e78 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2e7b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e7bu; recomp_jump(c, 0x60d2e81u); return;
}
void fn_060d2e81(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2e81 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2e84 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e84u; recomp_jump(c, 0x60d2e8au); return;
}
void fn_060d2e8a(X86 *RECOMP_CTX c) {
    {   /* 060d2e8a PUSH 0x60da458 */
        uint32_t v_ = 0x60da458u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2e8f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2e92 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2e98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2e92u; recomp_jump(c, 0x60d2e98u); return;
}
void fn_060d2e98(X86 *RECOMP_CTX c) {
    {   /* 060d2e98 PUSH 0x60da454 */
        uint32_t v_ = 0x60da454u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2e9d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2ea0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ea6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ea0u; recomp_jump(c, 0x60d2ea6u); return;
}
void fn_060d2ea6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d2ea6 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d2ea9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4930u;  /* 060d2eaa MOV ECX,0x60f4930 */
    {   /* 060d2eaf CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2eb5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2eafu; recomp_jump(c, 0x60d2eb5u); return;
}
void fn_060d2eb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2eb5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2eb8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f494cu;  /* 060d2eb9 MOV ECX,0x60f494c */
    {   /* 060d2ebe CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ec4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ebeu; recomp_jump(c, 0x60d2ec4u); return;
}
void fn_060d2ec4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2ec4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2ec7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ecdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ec7u; recomp_jump(c, 0x60d2ecdu); return;
}
void fn_060d2ecd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2ecd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2ed0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ed6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ed0u; recomp_jump(c, 0x60d2ed6u); return;
}
void fn_060d2ed6(X86 *RECOMP_CTX c) {
    {   /* 060d2ed6 PUSH 0x60da44c */
        uint32_t v_ = 0x60da44cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2edb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2ede CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ee4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2edeu; recomp_jump(c, 0x60d2ee4u); return;
}
void fn_060d2ee4(X86 *RECOMP_CTX c) {
    {   /* 060d2ee4 PUSH 0x60da448 */
        uint32_t v_ = 0x60da448u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2ee9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2eec CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ef2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2eecu; recomp_jump(c, 0x60d2ef2u); return;
}
void fn_060d2ef2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d2ef2 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d2ef5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4968u;  /* 060d2ef6 MOV ECX,0x60f4968 */
    {   /* 060d2efb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2efbu; recomp_jump(c, 0x60d2f01u); return;
}
void fn_060d2f01(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d2f01 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d2f04 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4984u;  /* 060d2f05 MOV ECX,0x60f4984 */
    {   /* 060d2f0a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f0au; recomp_jump(c, 0x60d2f10u); return;
}
void fn_060d2f10(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2f10 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2f13 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f13u; recomp_jump(c, 0x60d2f19u); return;
}
void fn_060d2f19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2f19 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2f1c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f1cu; recomp_jump(c, 0x60d2f22u); return;
}
void fn_060d2f22(X86 *RECOMP_CTX c) {
    {   /* 060d2f22 PUSH 0x60da440 */
        uint32_t v_ = 0x60da440u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2f27 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2f2a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f2au; recomp_jump(c, 0x60d2f30u); return;
}
void fn_060d2f30(X86 *RECOMP_CTX c) {
    {   /* 060d2f30 PUSH 0x60da43c */
        uint32_t v_ = 0x60da43cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2f35 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2f38 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f38u; recomp_jump(c, 0x60d2f3eu); return;
}
void fn_060d2f3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2f3e LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2f41 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f49a0u;  /* 060d2f42 MOV ECX,0x60f49a0 */
    {   /* 060d2f47 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f4du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f47u; recomp_jump(c, 0x60d2f4du); return;
}
void fn_060d2f4d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d2f4d LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d2f50 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f49bcu;  /* 060d2f51 MOV ECX,0x60f49bc */
    {   /* 060d2f56 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f56u; recomp_jump(c, 0x60d2f5cu); return;
}
void fn_060d2f5c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2f5c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2f5f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f5fu; recomp_jump(c, 0x60d2f65u); return;
}
void fn_060d2f65(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2f65 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2f68 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f6eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f68u; recomp_jump(c, 0x60d2f6eu); return;
}
void fn_060d2f6e(X86 *RECOMP_CTX c) {
    {   /* 060d2f6e PUSH 0x60da434 */
        uint32_t v_ = 0x60da434u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2f73 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2f76 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f76u; recomp_jump(c, 0x60d2f7cu); return;
}
void fn_060d2f7c(X86 *RECOMP_CTX c) {
    {   /* 060d2f7c PUSH 0x60da430 */
        uint32_t v_ = 0x60da430u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2f81 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2f84 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f8au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f84u; recomp_jump(c, 0x60d2f8au); return;
}
void fn_060d2f8a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d2f8a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d2f8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f49d8u;  /* 060d2f8e MOV ECX,0x60f49d8 */
    {   /* 060d2f93 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2f99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2f93u; recomp_jump(c, 0x60d2f99u); return;
}
void fn_060d2f99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2f99 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2f9c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f49f4u;  /* 060d2f9d MOV ECX,0x60f49f4 */
    {   /* 060d2fa2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2fa8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2fa2u; recomp_jump(c, 0x60d2fa8u); return;
}
void fn_060d2fa8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2fa8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2fab CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2fb1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2fabu; recomp_jump(c, 0x60d2fb1u); return;
}
void fn_060d2fb1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2fb1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2fb4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2fbau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2fb4u; recomp_jump(c, 0x60d2fbau); return;
}
void fn_060d2fba(X86 *RECOMP_CTX c) {
    {   /* 060d2fba PUSH 0x60da428 */
        uint32_t v_ = 0x60da428u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2fbf LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d2fc2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2fc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2fc2u; recomp_jump(c, 0x60d2fc8u); return;
}
void fn_060d2fc8(X86 *RECOMP_CTX c) {
    {   /* 060d2fc8 PUSH 0x60da424 */
        uint32_t v_ = 0x60da424u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2fcd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2fd0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2fd6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2fd0u; recomp_jump(c, 0x60d2fd6u); return;
}
void fn_060d2fd6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d2fd6 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d2fd9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4a10u;  /* 060d2fda MOV ECX,0x60f4a10 */
    {   /* 060d2fdf CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2fe5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2fdfu; recomp_jump(c, 0x60d2fe5u); return;
}
void fn_060d2fe5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d2fe5 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d2fe8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4a2cu;  /* 060d2fe9 MOV ECX,0x60f4a2c */
    {   /* 060d2fee CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ff4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2feeu; recomp_jump(c, 0x60d2ff4u); return;
}
void fn_060d2ff4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d2ff4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d2ff7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d2ffdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d2ff7u; recomp_jump(c, 0x60d2ffdu); return;
}
void fn_060d2ffd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d2ffd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3000 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3006u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3000u; recomp_jump(c, 0x60d3006u); return;
}
void fn_060d3006(X86 *RECOMP_CTX c) {
    {   /* 060d3006 PUSH 0x60da418 */
        uint32_t v_ = 0x60da418u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d300b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d300e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3014u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d300eu; recomp_jump(c, 0x60d3014u); return;
}
void fn_060d3014(X86 *RECOMP_CTX c) {
    {   /* 060d3014 PUSH 0x60da414 */
        uint32_t v_ = 0x60da414u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3019 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d301c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3022u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d301cu; recomp_jump(c, 0x60d3022u); return;
}
void fn_060d3022(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3022 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3025 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4a48u;  /* 060d3026 MOV ECX,0x60f4a48 */
    {   /* 060d302b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3031u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d302bu; recomp_jump(c, 0x60d3031u); return;
}
void fn_060d3031(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3031 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3034 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4a64u;  /* 060d3035 MOV ECX,0x60f4a64 */
    {   /* 060d303a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3040u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d303au; recomp_jump(c, 0x60d3040u); return;
}
void fn_060d3040(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3040 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3043 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3049u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3043u; recomp_jump(c, 0x60d3049u); return;
}
void fn_060d3049(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3049 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d304c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3052u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d304cu; recomp_jump(c, 0x60d3052u); return;
}
void fn_060d3052(X86 *RECOMP_CTX c) {
    {   /* 060d3052 PUSH 0x60da40c */
        uint32_t v_ = 0x60da40cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3057 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d305a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3060u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d305au; recomp_jump(c, 0x60d3060u); return;
}
void fn_060d3060(X86 *RECOMP_CTX c) {
    {   /* 060d3060 PUSH 0x60da408 */
        uint32_t v_ = 0x60da408u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3065 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3068 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d306eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3068u; recomp_jump(c, 0x60d306eu); return;
}
void fn_060d306e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d306e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3071 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4a80u;  /* 060d3072 MOV ECX,0x60f4a80 */
    {   /* 060d3077 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d307du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3077u; recomp_jump(c, 0x60d307du); return;
}
void fn_060d307d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d307d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3080 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4a9cu;  /* 060d3081 MOV ECX,0x60f4a9c */
    {   /* 060d3086 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d308cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3086u; recomp_jump(c, 0x60d308cu); return;
}
void fn_060d308c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d308c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d308f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3095u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d308fu; recomp_jump(c, 0x60d3095u); return;
}
void fn_060d3095(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3095 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3098 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d309eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3098u; recomp_jump(c, 0x60d309eu); return;
}
void fn_060d309e(X86 *RECOMP_CTX c) {
    {   /* 060d309e PUSH 0x60da3fc */
        uint32_t v_ = 0x60da3fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d30a3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d30a6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d30acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d30a6u; recomp_jump(c, 0x60d30acu); return;
}
void fn_060d30ac(X86 *RECOMP_CTX c) {
    {   /* 060d30ac PUSH 0x60da3f8 */
        uint32_t v_ = 0x60da3f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d30b1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d30b4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d30bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d30b4u; recomp_jump(c, 0x60d30bau); return;
}
void fn_060d30ba(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d30ba LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d30bd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4ab8u;  /* 060d30be MOV ECX,0x60f4ab8 */
    {   /* 060d30c3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d30c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d30c3u; recomp_jump(c, 0x60d30c9u); return;
}
void fn_060d30c9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d30c9 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d30cc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4ad4u;  /* 060d30cd MOV ECX,0x60f4ad4 */
    {   /* 060d30d2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d30d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d30d2u; recomp_jump(c, 0x60d30d8u); return;
}
void fn_060d30d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d30d8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d30db CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d30e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d30dbu; recomp_jump(c, 0x60d30e1u); return;
}
void fn_060d30e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d30e1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d30e4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d30eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d30e4u; recomp_jump(c, 0x60d30eau); return;
}
void fn_060d30ea(X86 *RECOMP_CTX c) {
    {   /* 060d30ea PUSH 0x60da3f0 */
        uint32_t v_ = 0x60da3f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d30ef LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d30f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d30f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d30f2u; recomp_jump(c, 0x60d30f8u); return;
}
void fn_060d30f8(X86 *RECOMP_CTX c) {
    {   /* 060d30f8 PUSH 0x60da3ec */
        uint32_t v_ = 0x60da3ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d30fd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3100 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3106u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3100u; recomp_jump(c, 0x60d3106u); return;
}
void fn_060d3106(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3106 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3109 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4af0u;  /* 060d310a MOV ECX,0x60f4af0 */
    {   /* 060d310f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3115u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d310fu; recomp_jump(c, 0x60d3115u); return;
}
void fn_060d3115(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3115 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3118 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4b0cu;  /* 060d3119 MOV ECX,0x60f4b0c */
    {   /* 060d311e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3124u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d311eu; recomp_jump(c, 0x60d3124u); return;
}
void fn_060d3124(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3124 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3127 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d312du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3127u; recomp_jump(c, 0x60d312du); return;
}
void fn_060d312d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d312d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3130 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3136u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3130u; recomp_jump(c, 0x60d3136u); return;
}
void fn_060d3136(X86 *RECOMP_CTX c) {
    {   /* 060d3136 PUSH 0x60da3e0 */
        uint32_t v_ = 0x60da3e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d313b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d313e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3144u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d313eu; recomp_jump(c, 0x60d3144u); return;
}
void fn_060d3144(X86 *RECOMP_CTX c) {
    {   /* 060d3144 PUSH 0x60da3dc */
        uint32_t v_ = 0x60da3dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3149 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d314c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3152u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d314cu; recomp_jump(c, 0x60d3152u); return;
}
void fn_060d3152(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3152 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3155 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4b28u;  /* 060d3156 MOV ECX,0x60f4b28 */
    {   /* 060d315b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3161u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d315bu; recomp_jump(c, 0x60d3161u); return;
}
void fn_060d3161(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3161 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3164 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4b44u;  /* 060d3165 MOV ECX,0x60f4b44 */
    {   /* 060d316a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3170u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d316au; recomp_jump(c, 0x60d3170u); return;
}
void fn_060d3170(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3170 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3173 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3179u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3173u; recomp_jump(c, 0x60d3179u); return;
}
void fn_060d3179(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3179 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d317c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3182u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d317cu; recomp_jump(c, 0x60d3182u); return;
}
void fn_060d3182(X86 *RECOMP_CTX c) {
    {   /* 060d3182 PUSH 0x60da3d4 */
        uint32_t v_ = 0x60da3d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3187 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d318a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3190u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d318au; recomp_jump(c, 0x60d3190u); return;
}
void fn_060d3190(X86 *RECOMP_CTX c) {
    {   /* 060d3190 PUSH 0x60da3d0 */
        uint32_t v_ = 0x60da3d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3195 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3198 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d319eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3198u; recomp_jump(c, 0x60d319eu); return;
}
void fn_060d319e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d319e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d31a1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4b60u;  /* 060d31a2 MOV ECX,0x60f4b60 */
    {   /* 060d31a7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d31adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d31a7u; recomp_jump(c, 0x60d31adu); return;
}
void fn_060d31ad(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d31ad LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d31b0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4b7cu;  /* 060d31b1 MOV ECX,0x60f4b7c */
    {   /* 060d31b6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d31bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d31b6u; recomp_jump(c, 0x60d31bcu); return;
}
void fn_060d31bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d31bc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d31bf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d31c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d31bfu; recomp_jump(c, 0x60d31c5u); return;
}
void fn_060d31c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d31c5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d31c8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d31ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d31c8u; recomp_jump(c, 0x60d31ceu); return;
}
void fn_060d31ce(X86 *RECOMP_CTX c) {
    {   /* 060d31ce PUSH 0x60da3c4 */
        uint32_t v_ = 0x60da3c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d31d3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d31d6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d31dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d31d6u; recomp_jump(c, 0x60d31dcu); return;
}
void fn_060d31dc(X86 *RECOMP_CTX c) {
    {   /* 060d31dc PUSH 0x60da3c0 */
        uint32_t v_ = 0x60da3c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d31e1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d31e4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d31eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d31e4u; recomp_jump(c, 0x60d31eau); return;
}
void fn_060d31ea(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d31ea LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d31ed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4b98u;  /* 060d31ee MOV ECX,0x60f4b98 */
    {   /* 060d31f3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d31f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d31f3u; recomp_jump(c, 0x60d31f9u); return;
}
void fn_060d31f9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d31f9 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d31fc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4bb4u;  /* 060d31fd MOV ECX,0x60f4bb4 */
    {   /* 060d3202 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3208u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3202u; recomp_jump(c, 0x60d3208u); return;
}
void fn_060d3208(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3208 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d320b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3211u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d320bu; recomp_jump(c, 0x60d3211u); return;
}
void fn_060d3211(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3211 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3214 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d321au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3214u; recomp_jump(c, 0x60d321au); return;
}
void fn_060d321a(X86 *RECOMP_CTX c) {
    {   /* 060d321a PUSH 0x60da3b8 */
        uint32_t v_ = 0x60da3b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d321f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3222 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3228u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3222u; recomp_jump(c, 0x60d3228u); return;
}
void fn_060d3228(X86 *RECOMP_CTX c) {
    {   /* 060d3228 PUSH 0x60da3b4 */
        uint32_t v_ = 0x60da3b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d322d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3230 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3236u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3230u; recomp_jump(c, 0x60d3236u); return;
}
void fn_060d3236(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3236 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3239 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4bd0u;  /* 060d323a MOV ECX,0x60f4bd0 */
    {   /* 060d323f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3245u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d323fu; recomp_jump(c, 0x60d3245u); return;
}
void fn_060d3245(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3245 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3248 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4becu;  /* 060d3249 MOV ECX,0x60f4bec */
    {   /* 060d324e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3254u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d324eu; recomp_jump(c, 0x60d3254u); return;
}
void fn_060d3254(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3254 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3257 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d325du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3257u; recomp_jump(c, 0x60d325du); return;
}
void fn_060d325d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d325d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3260 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3266u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3260u; recomp_jump(c, 0x60d3266u); return;
}
void fn_060d3266(X86 *RECOMP_CTX c) {
    {   /* 060d3266 PUSH 0x60da3a4 */
        uint32_t v_ = 0x60da3a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d326b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d326e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3274u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d326eu; recomp_jump(c, 0x60d3274u); return;
}
void fn_060d3274(X86 *RECOMP_CTX c) {
    {   /* 060d3274 PUSH 0x60da3a0 */
        uint32_t v_ = 0x60da3a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3279 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d327c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3282u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d327cu; recomp_jump(c, 0x60d3282u); return;
}
void fn_060d3282(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3282 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3285 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4c08u;  /* 060d3286 MOV ECX,0x60f4c08 */
    {   /* 060d328b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3291u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d328bu; recomp_jump(c, 0x60d3291u); return;
}
void fn_060d3291(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3291 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3294 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4c24u;  /* 060d3295 MOV ECX,0x60f4c24 */
    {   /* 060d329a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d329au; recomp_jump(c, 0x60d32a0u); return;
}
void fn_060d32a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d32a0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d32a3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d32a3u; recomp_jump(c, 0x60d32a9u); return;
}
void fn_060d32a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d32a9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d32ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d32acu; recomp_jump(c, 0x60d32b2u); return;
}
void fn_060d32b2(X86 *RECOMP_CTX c) {
    {   /* 060d32b2 PUSH 0x60da398 */
        uint32_t v_ = 0x60da398u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d32b7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d32ba CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d32bau; recomp_jump(c, 0x60d32c0u); return;
}
void fn_060d32c0(X86 *RECOMP_CTX c) {
    {   /* 060d32c0 PUSH 0x60da394 */
        uint32_t v_ = 0x60da394u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d32c5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d32c8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d32c8u; recomp_jump(c, 0x60d32ceu); return;
}
void fn_060d32ce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d32ce LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d32d1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4c40u;  /* 060d32d2 MOV ECX,0x60f4c40 */
    {   /* 060d32d7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d32d7u; recomp_jump(c, 0x60d32ddu); return;
}
void fn_060d32dd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d32dd LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d32e0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4c5cu;  /* 060d32e1 MOV ECX,0x60f4c5c */
    {   /* 060d32e6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d32e6u; recomp_jump(c, 0x60d32ecu); return;
}
void fn_060d32ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d32ec LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d32ef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d32efu; recomp_jump(c, 0x60d32f5u); return;
}
void fn_060d32f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d32f5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d32f8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d32feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d32f8u; recomp_jump(c, 0x60d32feu); return;
}
void fn_060d32fe(X86 *RECOMP_CTX c) {
    {   /* 060d32fe PUSH 0x60da38c */
        uint32_t v_ = 0x60da38cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3303 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3306 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d330cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3306u; recomp_jump(c, 0x60d330cu); return;
}
void fn_060d330c(X86 *RECOMP_CTX c) {
    {   /* 060d330c PUSH 0x60da388 */
        uint32_t v_ = 0x60da388u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3311 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3314 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d331au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3314u; recomp_jump(c, 0x60d331au); return;
}
void fn_060d331a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d331a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d331d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4c78u;  /* 060d331e MOV ECX,0x60f4c78 */
    {   /* 060d3323 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3329u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3323u; recomp_jump(c, 0x60d3329u); return;
}
void fn_060d3329(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3329 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d332c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4c94u;  /* 060d332d MOV ECX,0x60f4c94 */
    {   /* 060d3332 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3338u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3332u; recomp_jump(c, 0x60d3338u); return;
}
void fn_060d3338(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3338 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d333b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3341u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d333bu; recomp_jump(c, 0x60d3341u); return;
}
void fn_060d3341(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3341 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3344 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d334au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3344u; recomp_jump(c, 0x60d334au); return;
}
void fn_060d334a(X86 *RECOMP_CTX c) {
    {   /* 060d334a PUSH 0x60da36c */
        uint32_t v_ = 0x60da36cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d334f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3352 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3358u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3352u; recomp_jump(c, 0x60d3358u); return;
}
void fn_060d3358(X86 *RECOMP_CTX c) {
    {   /* 060d3358 PUSH 0x60da368 */
        uint32_t v_ = 0x60da368u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d335d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3360 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3366u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3360u; recomp_jump(c, 0x60d3366u); return;
}
void fn_060d3366(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3366 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3369 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4cb0u;  /* 060d336a MOV ECX,0x60f4cb0 */
    {   /* 060d336f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3375u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d336fu; recomp_jump(c, 0x60d3375u); return;
}
void fn_060d3375(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3375 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3378 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4cccu;  /* 060d3379 MOV ECX,0x60f4ccc */
    {   /* 060d337e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3384u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d337eu; recomp_jump(c, 0x60d3384u); return;
}
void fn_060d3384(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3384 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3387 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d338du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3387u; recomp_jump(c, 0x60d338du); return;
}
void fn_060d338d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d338d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3390 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3396u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3390u; recomp_jump(c, 0x60d3396u); return;
}
void fn_060d3396(X86 *RECOMP_CTX c) {
    {   /* 060d3396 PUSH 0x60da35c */
        uint32_t v_ = 0x60da35cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d339b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d339e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d33a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d339eu; recomp_jump(c, 0x60d33a4u); return;
}
void fn_060d33a4(X86 *RECOMP_CTX c) {
    {   /* 060d33a4 PUSH 0x60da358 */
        uint32_t v_ = 0x60da358u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d33a9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d33ac CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d33b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d33acu; recomp_jump(c, 0x60d33b2u); return;
}
void fn_060d33b2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d33b2 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d33b5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4ce8u;  /* 060d33b6 MOV ECX,0x60f4ce8 */
    {   /* 060d33bb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d33c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d33bbu; recomp_jump(c, 0x60d33c1u); return;
}
void fn_060d33c1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d33c1 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d33c4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4d04u;  /* 060d33c5 MOV ECX,0x60f4d04 */
    {   /* 060d33ca CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d33d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d33cau; recomp_jump(c, 0x60d33d0u); return;
}
void fn_060d33d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d33d0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d33d3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d33d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d33d3u; recomp_jump(c, 0x60d33d9u); return;
}
void fn_060d33d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d33d9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d33dc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d33e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d33dcu; recomp_jump(c, 0x60d33e2u); return;
}
void fn_060d33e2(X86 *RECOMP_CTX c) {
    {   /* 060d33e2 PUSH 0x60da34c */
        uint32_t v_ = 0x60da34cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d33e7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d33ea CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d33f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d33eau; recomp_jump(c, 0x60d33f0u); return;
}
void fn_060d33f0(X86 *RECOMP_CTX c) {
    {   /* 060d33f0 PUSH 0x60da348 */
        uint32_t v_ = 0x60da348u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d33f5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d33f8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d33feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d33f8u; recomp_jump(c, 0x60d33feu); return;
}
void fn_060d33fe(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d33fe LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3401 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4d20u;  /* 060d3402 MOV ECX,0x60f4d20 */
    {   /* 060d3407 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d340du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3407u; recomp_jump(c, 0x60d340du); return;
}
void fn_060d340d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d340d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3410 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4d3cu;  /* 060d3411 MOV ECX,0x60f4d3c */
    {   /* 060d3416 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d341cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3416u; recomp_jump(c, 0x60d341cu); return;
}
void fn_060d341c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d341c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d341f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3425u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d341fu; recomp_jump(c, 0x60d3425u); return;
}
void fn_060d3425(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3425 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3428 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d342eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3428u; recomp_jump(c, 0x60d342eu); return;
}
void fn_060d342e(X86 *RECOMP_CTX c) {
    {   /* 060d342e PUSH 0x60da340 */
        uint32_t v_ = 0x60da340u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3433 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3436 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d343cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3436u; recomp_jump(c, 0x60d343cu); return;
}
void fn_060d343c(X86 *RECOMP_CTX c) {
    {   /* 060d343c PUSH 0x60da33c */
        uint32_t v_ = 0x60da33cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3441 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3444 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d344au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3444u; recomp_jump(c, 0x60d344au); return;
}
void fn_060d344a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d344a LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d344d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4d58u;  /* 060d344e MOV ECX,0x60f4d58 */
    {   /* 060d3453 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3459u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3453u; recomp_jump(c, 0x60d3459u); return;
}
void fn_060d3459(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3459 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d345c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4d74u;  /* 060d345d MOV ECX,0x60f4d74 */
    {   /* 060d3462 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3468u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3462u; recomp_jump(c, 0x60d3468u); return;
}
void fn_060d3468(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3468 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d346b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3471u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d346bu; recomp_jump(c, 0x60d3471u); return;
}
void fn_060d3471(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3471 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3474 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d347au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3474u; recomp_jump(c, 0x60d347au); return;
}
void fn_060d347a(X86 *RECOMP_CTX c) {
    {   /* 060d347a PUSH 0x60da334 */
        uint32_t v_ = 0x60da334u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d347f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3482 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3488u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3482u; recomp_jump(c, 0x60d3488u); return;
}
void fn_060d3488(X86 *RECOMP_CTX c) {
    {   /* 060d3488 PUSH 0x60da330 */
        uint32_t v_ = 0x60da330u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d348d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3490 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3496u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3490u; recomp_jump(c, 0x60d3496u); return;
}
void fn_060d3496(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3496 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3499 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4d90u;  /* 060d349a MOV ECX,0x60f4d90 */
    {   /* 060d349f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d34a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d349fu; recomp_jump(c, 0x60d34a5u); return;
}
void fn_060d34a5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d34a5 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d34a8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4dacu;  /* 060d34a9 MOV ECX,0x60f4dac */
    {   /* 060d34ae CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d34b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d34aeu; recomp_jump(c, 0x60d34b4u); return;
}
void fn_060d34b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d34b4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d34b7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d34bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d34b7u; recomp_jump(c, 0x60d34bdu); return;
}
void fn_060d34bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d34bd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d34c0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d34c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d34c0u; recomp_jump(c, 0x60d34c6u); return;
}
void fn_060d34c6(X86 *RECOMP_CTX c) {
    {   /* 060d34c6 PUSH 0x60da328 */
        uint32_t v_ = 0x60da328u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d34cb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d34ce CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d34d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d34ceu; recomp_jump(c, 0x60d34d4u); return;
}
void fn_060d34d4(X86 *RECOMP_CTX c) {
    {   /* 060d34d4 PUSH 0x60da324 */
        uint32_t v_ = 0x60da324u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d34d9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d34dc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d34e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d34dcu; recomp_jump(c, 0x60d34e2u); return;
}
void fn_060d34e2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d34e2 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d34e5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4dc8u;  /* 060d34e6 MOV ECX,0x60f4dc8 */
    {   /* 060d34eb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d34f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d34ebu; recomp_jump(c, 0x60d34f1u); return;
}
void fn_060d34f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d34f1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d34f4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4de4u;  /* 060d34f5 MOV ECX,0x60f4de4 */
    {   /* 060d34fa CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3500u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d34fau; recomp_jump(c, 0x60d3500u); return;
}
void fn_060d3500(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3500 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3503 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3509u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3503u; recomp_jump(c, 0x60d3509u); return;
}
void fn_060d3509(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3509 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d350c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3512u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d350cu; recomp_jump(c, 0x60d3512u); return;
}
void fn_060d3512(X86 *RECOMP_CTX c) {
    {   /* 060d3512 PUSH 0x60da318 */
        uint32_t v_ = 0x60da318u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3517 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d351a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3520u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d351au; recomp_jump(c, 0x60d3520u); return;
}
void fn_060d3520(X86 *RECOMP_CTX c) {
    {   /* 060d3520 PUSH 0x60da314 */
        uint32_t v_ = 0x60da314u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3525 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3528 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d352eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3528u; recomp_jump(c, 0x60d352eu); return;
}
void fn_060d352e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d352e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3531 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4e00u;  /* 060d3532 MOV ECX,0x60f4e00 */
    {   /* 060d3537 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d353du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3537u; recomp_jump(c, 0x60d353du); return;
}
void fn_060d353d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d353d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3540 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4e1cu;  /* 060d3541 MOV ECX,0x60f4e1c */
    {   /* 060d3546 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d354cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3546u; recomp_jump(c, 0x60d354cu); return;
}
void fn_060d354c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d354c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d354f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3555u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d354fu; recomp_jump(c, 0x60d3555u); return;
}
void fn_060d3555(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3555 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3558 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d355eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3558u; recomp_jump(c, 0x60d355eu); return;
}
void fn_060d355e(X86 *RECOMP_CTX c) {
    {   /* 060d355e PUSH 0x60da30c */
        uint32_t v_ = 0x60da30cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3563 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3566 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d356cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3566u; recomp_jump(c, 0x60d356cu); return;
}
void fn_060d356c(X86 *RECOMP_CTX c) {
    {   /* 060d356c PUSH 0x60da308 */
        uint32_t v_ = 0x60da308u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3571 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3574 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d357au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3574u; recomp_jump(c, 0x60d357au); return;
}
void fn_060d357a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d357a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d357d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4e38u;  /* 060d357e MOV ECX,0x60f4e38 */
    {   /* 060d3583 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3589u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3583u; recomp_jump(c, 0x60d3589u); return;
}
void fn_060d3589(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3589 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d358c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4e54u;  /* 060d358d MOV ECX,0x60f4e54 */
    {   /* 060d3592 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3598u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3592u; recomp_jump(c, 0x60d3598u); return;
}
void fn_060d3598(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3598 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d359b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d35a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d359bu; recomp_jump(c, 0x60d35a1u); return;
}
void fn_060d35a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d35a1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d35a4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d35aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d35a4u; recomp_jump(c, 0x60d35aau); return;
}
void fn_060d35aa(X86 *RECOMP_CTX c) {
    {   /* 060d35aa PUSH 0x60da300 */
        uint32_t v_ = 0x60da300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d35af LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d35b2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d35b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d35b2u; recomp_jump(c, 0x60d35b8u); return;
}
void fn_060d35b8(X86 *RECOMP_CTX c) {
    {   /* 060d35b8 PUSH 0x60da2fc */
        uint32_t v_ = 0x60da2fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d35bd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d35c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d35c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d35c0u; recomp_jump(c, 0x60d35c6u); return;
}
void fn_060d35c6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d35c6 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d35c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4e70u;  /* 060d35ca MOV ECX,0x60f4e70 */
    {   /* 060d35cf CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d35d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d35cfu; recomp_jump(c, 0x60d35d5u); return;
}
void fn_060d35d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d35d5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d35d8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4e8cu;  /* 060d35d9 MOV ECX,0x60f4e8c */
    {   /* 060d35de CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d35e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d35deu; recomp_jump(c, 0x60d35e4u); return;
}
void fn_060d35e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d35e4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d35e7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d35edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d35e7u; recomp_jump(c, 0x60d35edu); return;
}
void fn_060d35ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d35ed LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d35f0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d35f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d35f0u; recomp_jump(c, 0x60d35f6u); return;
}
void fn_060d35f6(X86 *RECOMP_CTX c) {
    {   /* 060d35f6 PUSH 0x60da2f4 */
        uint32_t v_ = 0x60da2f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d35fb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d35fe CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3604u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d35feu; recomp_jump(c, 0x60d3604u); return;
}
void fn_060d3604(X86 *RECOMP_CTX c) {
    {   /* 060d3604 PUSH 0x60da2f0 */
        uint32_t v_ = 0x60da2f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3609 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d360c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3612u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d360cu; recomp_jump(c, 0x60d3612u); return;
}
void fn_060d3612(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3612 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3615 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4ea8u;  /* 060d3616 MOV ECX,0x60f4ea8 */
    {   /* 060d361b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3621u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d361bu; recomp_jump(c, 0x60d3621u); return;
}
void fn_060d3621(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3621 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3624 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4ec4u;  /* 060d3625 MOV ECX,0x60f4ec4 */
    {   /* 060d362a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3630u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d362au; recomp_jump(c, 0x60d3630u); return;
}
void fn_060d3630(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3630 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3633 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3639u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3633u; recomp_jump(c, 0x60d3639u); return;
}
void fn_060d3639(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3639 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d363c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3642u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d363cu; recomp_jump(c, 0x60d3642u); return;
}
void fn_060d3642(X86 *RECOMP_CTX c) {
    {   /* 060d3642 PUSH 0x60da2e8 */
        uint32_t v_ = 0x60da2e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3647 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d364a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3650u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d364au; recomp_jump(c, 0x60d3650u); return;
}
void fn_060d3650(X86 *RECOMP_CTX c) {
    {   /* 060d3650 PUSH 0x60da2e4 */
        uint32_t v_ = 0x60da2e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3655 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3658 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d365eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3658u; recomp_jump(c, 0x60d365eu); return;
}
void fn_060d365e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d365e LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3661 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4ee0u;  /* 060d3662 MOV ECX,0x60f4ee0 */
    {   /* 060d3667 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d366du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3667u; recomp_jump(c, 0x60d366du); return;
}
void fn_060d366d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d366d LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3670 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4efcu;  /* 060d3671 MOV ECX,0x60f4efc */
    {   /* 060d3676 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d367cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3676u; recomp_jump(c, 0x60d367cu); return;
}
void fn_060d367c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d367c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d367f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3685u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d367fu; recomp_jump(c, 0x60d3685u); return;
}
void fn_060d3685(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3685 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3688 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d368eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3688u; recomp_jump(c, 0x60d368eu); return;
}
void fn_060d368e(X86 *RECOMP_CTX c) {
    {   /* 060d368e PUSH 0x60da2dc */
        uint32_t v_ = 0x60da2dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3693 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3696 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d369cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3696u; recomp_jump(c, 0x60d369cu); return;
}
void fn_060d369c(X86 *RECOMP_CTX c) {
    {   /* 060d369c PUSH 0x60da2d8 */
        uint32_t v_ = 0x60da2d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d36a1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d36a4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d36aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d36a4u; recomp_jump(c, 0x60d36aau); return;
}
void fn_060d36aa(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d36aa LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d36ad PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4f18u;  /* 060d36ae MOV ECX,0x60f4f18 */
    {   /* 060d36b3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d36b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d36b3u; recomp_jump(c, 0x60d36b9u); return;
}
void fn_060d36b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d36b9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d36bc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4f34u;  /* 060d36bd MOV ECX,0x60f4f34 */
    {   /* 060d36c2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d36c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d36c2u; recomp_jump(c, 0x60d36c8u); return;
}
void fn_060d36c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d36c8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d36cb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d36d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d36cbu; recomp_jump(c, 0x60d36d1u); return;
}
void fn_060d36d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d36d1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d36d4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d36dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d36d4u; recomp_jump(c, 0x60d36dau); return;
}
void fn_060d36da(X86 *RECOMP_CTX c) {
    {   /* 060d36da PUSH 0x60da2d0 */
        uint32_t v_ = 0x60da2d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d36df LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d36e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d36e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d36e2u; recomp_jump(c, 0x60d36e8u); return;
}
void fn_060d36e8(X86 *RECOMP_CTX c) {
    {   /* 060d36e8 PUSH 0x60da2cc */
        uint32_t v_ = 0x60da2ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d36ed LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d36f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d36f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d36f0u; recomp_jump(c, 0x60d36f6u); return;
}
void fn_060d36f6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d36f6 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d36f9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4f50u;  /* 060d36fa MOV ECX,0x60f4f50 */
    {   /* 060d36ff CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3705u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d36ffu; recomp_jump(c, 0x60d3705u); return;
}
void fn_060d3705(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3705 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3708 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4f6cu;  /* 060d3709 MOV ECX,0x60f4f6c */
    {   /* 060d370e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3714u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d370eu; recomp_jump(c, 0x60d3714u); return;
}
void fn_060d3714(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3714 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3717 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d371du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3717u; recomp_jump(c, 0x60d371du); return;
}
void fn_060d371d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d371d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3720 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3726u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3720u; recomp_jump(c, 0x60d3726u); return;
}
void fn_060d3726(X86 *RECOMP_CTX c) {
    {   /* 060d3726 PUSH 0x60da2c4 */
        uint32_t v_ = 0x60da2c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d372b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d372e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3734u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d372eu; recomp_jump(c, 0x60d3734u); return;
}
void fn_060d3734(X86 *RECOMP_CTX c) {
    {   /* 060d3734 PUSH 0x60da2c0 */
        uint32_t v_ = 0x60da2c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3739 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d373c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3742u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d373cu; recomp_jump(c, 0x60d3742u); return;
}
void fn_060d3742(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3742 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3745 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4f88u;  /* 060d3746 MOV ECX,0x60f4f88 */
    {   /* 060d374b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3751u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d374bu; recomp_jump(c, 0x60d3751u); return;
}
void fn_060d3751(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3751 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3754 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4fa4u;  /* 060d3755 MOV ECX,0x60f4fa4 */
    {   /* 060d375a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3760u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d375au; recomp_jump(c, 0x60d3760u); return;
}
void fn_060d3760(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3760 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3763 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3769u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3763u; recomp_jump(c, 0x60d3769u); return;
}
void fn_060d3769(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3769 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d376c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3772u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d376cu; recomp_jump(c, 0x60d3772u); return;
}
void fn_060d3772(X86 *RECOMP_CTX c) {
    {   /* 060d3772 PUSH 0x60da2b8 */
        uint32_t v_ = 0x60da2b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3777 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d377a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3780u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d377au; recomp_jump(c, 0x60d3780u); return;
}
void fn_060d3780(X86 *RECOMP_CTX c) {
    {   /* 060d3780 PUSH 0x60da2b4 */
        uint32_t v_ = 0x60da2b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3785 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3788 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d378eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3788u; recomp_jump(c, 0x60d378eu); return;
}
void fn_060d378e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d378e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3791 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4fc0u;  /* 060d3792 MOV ECX,0x60f4fc0 */
    {   /* 060d3797 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d379du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3797u; recomp_jump(c, 0x60d379du); return;
}
void fn_060d379d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d379d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d37a0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4fdcu;  /* 060d37a1 MOV ECX,0x60f4fdc */
    {   /* 060d37a6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d37acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d37a6u; recomp_jump(c, 0x60d37acu); return;
}
void fn_060d37ac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d37ac LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d37af CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d37b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d37afu; recomp_jump(c, 0x60d37b5u); return;
}
void fn_060d37b5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d37b5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d37b8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d37beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d37b8u; recomp_jump(c, 0x60d37beu); return;
}
void fn_060d37be(X86 *RECOMP_CTX c) {
    {   /* 060d37be PUSH 0x60da2a8 */
        uint32_t v_ = 0x60da2a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d37c3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d37c6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d37ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d37c6u; recomp_jump(c, 0x60d37ccu); return;
}
void fn_060d37cc(X86 *RECOMP_CTX c) {
    {   /* 060d37cc PUSH 0x60da2a4 */
        uint32_t v_ = 0x60da2a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d37d1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d37d4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d37dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d37d4u; recomp_jump(c, 0x60d37dau); return;
}
void fn_060d37da(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d37da LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d37dd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f4ff8u;  /* 060d37de MOV ECX,0x60f4ff8 */
    {   /* 060d37e3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d37e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d37e3u; recomp_jump(c, 0x60d37e9u); return;
}
void fn_060d37e9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d37e9 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d37ec PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5014u;  /* 060d37ed MOV ECX,0x60f5014 */
    {   /* 060d37f2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d37f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d37f2u; recomp_jump(c, 0x60d37f8u); return;
}
void fn_060d37f8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d37f8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d37fb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3801u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d37fbu; recomp_jump(c, 0x60d3801u); return;
}
void fn_060d3801(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3801 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3804 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d380au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3804u; recomp_jump(c, 0x60d380au); return;
}
void fn_060d380a(X86 *RECOMP_CTX c) {
    {   /* 060d380a PUSH 0x60da29c */
        uint32_t v_ = 0x60da29cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d380f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3812 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3818u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3812u; recomp_jump(c, 0x60d3818u); return;
}
void fn_060d3818(X86 *RECOMP_CTX c) {
    {   /* 060d3818 PUSH 0x60da298 */
        uint32_t v_ = 0x60da298u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d381d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3820 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3826u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3820u; recomp_jump(c, 0x60d3826u); return;
}
void fn_060d3826(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3826 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3829 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5030u;  /* 060d382a MOV ECX,0x60f5030 */
    {   /* 060d382f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3835u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d382fu; recomp_jump(c, 0x60d3835u); return;
}
void fn_060d3835(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3835 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3838 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f504cu;  /* 060d3839 MOV ECX,0x60f504c */
    {   /* 060d383e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3844u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d383eu; recomp_jump(c, 0x60d3844u); return;
}
void fn_060d3844(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3844 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3847 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d384du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3847u; recomp_jump(c, 0x60d384du); return;
}
void fn_060d384d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d384d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3850 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3856u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3850u; recomp_jump(c, 0x60d3856u); return;
}
void fn_060d3856(X86 *RECOMP_CTX c) {
    {   /* 060d3856 PUSH 0x60da28c */
        uint32_t v_ = 0x60da28cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d385b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d385e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3864u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d385eu; recomp_jump(c, 0x60d3864u); return;
}
void fn_060d3864(X86 *RECOMP_CTX c) {
    {   /* 060d3864 PUSH 0x60da288 */
        uint32_t v_ = 0x60da288u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3869 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d386c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3872u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d386cu; recomp_jump(c, 0x60d3872u); return;
}
void fn_060d3872(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3872 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3875 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5068u;  /* 060d3876 MOV ECX,0x60f5068 */
    {   /* 060d387b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3881u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d387bu; recomp_jump(c, 0x60d3881u); return;
}
void fn_060d3881(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3881 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3884 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5084u;  /* 060d3885 MOV ECX,0x60f5084 */
    {   /* 060d388a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3890u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d388au; recomp_jump(c, 0x60d3890u); return;
}
void fn_060d3890(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3890 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3893 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3899u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3893u; recomp_jump(c, 0x60d3899u); return;
}
void fn_060d3899(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3899 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d389c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d38a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d389cu; recomp_jump(c, 0x60d38a2u); return;
}
void fn_060d38a2(X86 *RECOMP_CTX c) {
    {   /* 060d38a2 PUSH 0x60da280 */
        uint32_t v_ = 0x60da280u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d38a7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d38aa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d38b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d38aau; recomp_jump(c, 0x60d38b0u); return;
}
void fn_060d38b0(X86 *RECOMP_CTX c) {
    {   /* 060d38b0 PUSH 0x60da27c */
        uint32_t v_ = 0x60da27cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d38b5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d38b8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d38beu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d38b8u; recomp_jump(c, 0x60d38beu); return;
}
void fn_060d38be(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d38be LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d38c1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f50a0u;  /* 060d38c2 MOV ECX,0x60f50a0 */
    {   /* 060d38c7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d38cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d38c7u; recomp_jump(c, 0x60d38cdu); return;
}
void fn_060d38cd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d38cd LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d38d0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f50bcu;  /* 060d38d1 MOV ECX,0x60f50bc */
    {   /* 060d38d6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d38dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d38d6u; recomp_jump(c, 0x60d38dcu); return;
}
void fn_060d38dc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d38dc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d38df CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d38e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d38dfu; recomp_jump(c, 0x60d38e5u); return;
}
void fn_060d38e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d38e5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d38e8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d38eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d38e8u; recomp_jump(c, 0x60d38eeu); return;
}
void fn_060d38ee(X86 *RECOMP_CTX c) {
    {   /* 060d38ee PUSH 0x60da270 */
        uint32_t v_ = 0x60da270u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d38f3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d38f6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d38fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d38f6u; recomp_jump(c, 0x60d38fcu); return;
}
void fn_060d38fc(X86 *RECOMP_CTX c) {
    {   /* 060d38fc PUSH 0x60da26c */
        uint32_t v_ = 0x60da26cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3901 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3904 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d390au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3904u; recomp_jump(c, 0x60d390au); return;
}
void fn_060d390a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d390a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d390d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f50d8u;  /* 060d390e MOV ECX,0x60f50d8 */
    {   /* 060d3913 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3919u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3913u; recomp_jump(c, 0x60d3919u); return;
}
void fn_060d3919(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3919 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d391c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f50f4u;  /* 060d391d MOV ECX,0x60f50f4 */
    {   /* 060d3922 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3928u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3922u; recomp_jump(c, 0x60d3928u); return;
}
void fn_060d3928(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3928 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d392b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3931u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d392bu; recomp_jump(c, 0x60d3931u); return;
}
void fn_060d3931(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3931 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3934 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d393au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3934u; recomp_jump(c, 0x60d393au); return;
}
void fn_060d393a(X86 *RECOMP_CTX c) {
    {   /* 060d393a PUSH 0x60da264 */
        uint32_t v_ = 0x60da264u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d393f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3942 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3948u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3942u; recomp_jump(c, 0x60d3948u); return;
}
void fn_060d3948(X86 *RECOMP_CTX c) {
    {   /* 060d3948 PUSH 0x60da260 */
        uint32_t v_ = 0x60da260u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d394d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3950 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3956u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3950u; recomp_jump(c, 0x60d3956u); return;
}
void fn_060d3956(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3956 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3959 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5110u;  /* 060d395a MOV ECX,0x60f5110 */
    {   /* 060d395f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3965u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d395fu; recomp_jump(c, 0x60d3965u); return;
}
void fn_060d3965(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3965 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3968 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f512cu;  /* 060d3969 MOV ECX,0x60f512c */
    {   /* 060d396e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3974u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d396eu; recomp_jump(c, 0x60d3974u); return;
}
void fn_060d3974(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3974 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3977 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d397du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3977u; recomp_jump(c, 0x60d397du); return;
}
void fn_060d397d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d397d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3980 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3986u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3980u; recomp_jump(c, 0x60d3986u); return;
}
void fn_060d3986(X86 *RECOMP_CTX c) {
    {   /* 060d3986 PUSH 0x60da258 */
        uint32_t v_ = 0x60da258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d398b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d398e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3994u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d398eu; recomp_jump(c, 0x60d3994u); return;
}
void fn_060d3994(X86 *RECOMP_CTX c) {
    {   /* 060d3994 PUSH 0x60da254 */
        uint32_t v_ = 0x60da254u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3999 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d399c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d39a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d399cu; recomp_jump(c, 0x60d39a2u); return;
}
void fn_060d39a2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d39a2 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d39a5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5148u;  /* 060d39a6 MOV ECX,0x60f5148 */
    {   /* 060d39ab CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d39b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d39abu; recomp_jump(c, 0x60d39b1u); return;
}
void fn_060d39b1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d39b1 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d39b4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5164u;  /* 060d39b5 MOV ECX,0x60f5164 */
    {   /* 060d39ba CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d39c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d39bau; recomp_jump(c, 0x60d39c0u); return;
}
void fn_060d39c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d39c0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d39c3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d39c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d39c3u; recomp_jump(c, 0x60d39c9u); return;
}
void fn_060d39c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d39c9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d39cc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d39d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d39ccu; recomp_jump(c, 0x60d39d2u); return;
}
void fn_060d39d2(X86 *RECOMP_CTX c) {
    {   /* 060d39d2 PUSH 0x60da24c */
        uint32_t v_ = 0x60da24cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d39d7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d39da CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d39e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d39dau; recomp_jump(c, 0x60d39e0u); return;
}
void fn_060d39e0(X86 *RECOMP_CTX c) {
    {   /* 060d39e0 PUSH 0x60da248 */
        uint32_t v_ = 0x60da248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d39e5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d39e8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d39eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d39e8u; recomp_jump(c, 0x60d39eeu); return;
}
void fn_060d39ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d39ee LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d39f1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5180u;  /* 060d39f2 MOV ECX,0x60f5180 */
    {   /* 060d39f7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d39fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d39f7u; recomp_jump(c, 0x60d39fdu); return;
}
void fn_060d39fd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d39fd LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3a00 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f519cu;  /* 060d3a01 MOV ECX,0x60f519c */
    {   /* 060d3a06 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a06u; recomp_jump(c, 0x60d3a0cu); return;
}
void fn_060d3a0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3a0c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3a0f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a0fu; recomp_jump(c, 0x60d3a15u); return;
}
void fn_060d3a15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3a15 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3a18 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a18u; recomp_jump(c, 0x60d3a1eu); return;
}
void fn_060d3a1e(X86 *RECOMP_CTX c) {
    {   /* 060d3a1e PUSH 0x60da240 */
        uint32_t v_ = 0x60da240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3a23 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3a26 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a26u; recomp_jump(c, 0x60d3a2cu); return;
}
void fn_060d3a2c(X86 *RECOMP_CTX c) {
    {   /* 060d3a2c PUSH 0x60da23c */
        uint32_t v_ = 0x60da23cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3a31 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3a34 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a34u; recomp_jump(c, 0x60d3a3au); return;
}
void fn_060d3a3a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3a3a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3a3d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f51b8u;  /* 060d3a3e MOV ECX,0x60f51b8 */
    {   /* 060d3a43 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a43u; recomp_jump(c, 0x60d3a49u); return;
}
void fn_060d3a49(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3a49 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3a4c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f51d4u;  /* 060d3a4d MOV ECX,0x60f51d4 */
    {   /* 060d3a52 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a52u; recomp_jump(c, 0x60d3a58u); return;
}
void fn_060d3a58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3a58 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3a5b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a5bu; recomp_jump(c, 0x60d3a61u); return;
}
void fn_060d3a61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3a61 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3a64 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a64u; recomp_jump(c, 0x60d3a6au); return;
}
void fn_060d3a6a(X86 *RECOMP_CTX c) {
    {   /* 060d3a6a PUSH 0x60da234 */
        uint32_t v_ = 0x60da234u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3a6f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3a72 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a72u; recomp_jump(c, 0x60d3a78u); return;
}
void fn_060d3a78(X86 *RECOMP_CTX c) {
    {   /* 060d3a78 PUSH 0x60da230 */
        uint32_t v_ = 0x60da230u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3a7d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3a80 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a80u; recomp_jump(c, 0x60d3a86u); return;
}
void fn_060d3a86(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3a86 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3a89 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f51f0u;  /* 060d3a8a MOV ECX,0x60f51f0 */
    {   /* 060d3a8f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3a95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a8fu; recomp_jump(c, 0x60d3a95u); return;
}
void fn_060d3a95(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3a95 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3a98 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f520cu;  /* 060d3a99 MOV ECX,0x60f520c */
    {   /* 060d3a9e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3aa4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3a9eu; recomp_jump(c, 0x60d3aa4u); return;
}
void fn_060d3aa4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3aa4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3aa7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3aadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3aa7u; recomp_jump(c, 0x60d3aadu); return;
}
void fn_060d3aad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3aad LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3ab0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ab6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ab0u; recomp_jump(c, 0x60d3ab6u); return;
}
void fn_060d3ab6(X86 *RECOMP_CTX c) {
    {   /* 060d3ab6 PUSH 0x60da228 */
        uint32_t v_ = 0x60da228u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3abb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3abe CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ac4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3abeu; recomp_jump(c, 0x60d3ac4u); return;
}
void fn_060d3ac4(X86 *RECOMP_CTX c) {
    {   /* 060d3ac4 PUSH 0x60da224 */
        uint32_t v_ = 0x60da224u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3ac9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3acc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ad2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3accu; recomp_jump(c, 0x60d3ad2u); return;
}
void fn_060d3ad2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3ad2 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3ad5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5228u;  /* 060d3ad6 MOV ECX,0x60f5228 */
    {   /* 060d3adb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ae1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3adbu; recomp_jump(c, 0x60d3ae1u); return;
}
void fn_060d3ae1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3ae1 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3ae4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5244u;  /* 060d3ae5 MOV ECX,0x60f5244 */
    {   /* 060d3aea CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3af0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3aeau; recomp_jump(c, 0x60d3af0u); return;
}
void fn_060d3af0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3af0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3af3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3af9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3af3u; recomp_jump(c, 0x60d3af9u); return;
}
void fn_060d3af9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3af9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3afc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3afcu; recomp_jump(c, 0x60d3b02u); return;
}
void fn_060d3b02(X86 *RECOMP_CTX c) {
    {   /* 060d3b02 PUSH 0x60da214 */
        uint32_t v_ = 0x60da214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3b07 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3b0a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b0au; recomp_jump(c, 0x60d3b10u); return;
}
void fn_060d3b10(X86 *RECOMP_CTX c) {
    {   /* 060d3b10 PUSH 0x60da210 */
        uint32_t v_ = 0x60da210u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3b15 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3b18 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b18u; recomp_jump(c, 0x60d3b1eu); return;
}
void fn_060d3b1e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3b1e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3b21 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5260u;  /* 060d3b22 MOV ECX,0x60f5260 */
    {   /* 060d3b27 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b27u; recomp_jump(c, 0x60d3b2du); return;
}
void fn_060d3b2d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3b2d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3b30 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f527cu;  /* 060d3b31 MOV ECX,0x60f527c */
    {   /* 060d3b36 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b36u; recomp_jump(c, 0x60d3b3cu); return;
}
void fn_060d3b3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3b3c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3b3f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b3fu; recomp_jump(c, 0x60d3b45u); return;
}
void fn_060d3b45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3b45 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3b48 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b48u; recomp_jump(c, 0x60d3b4eu); return;
}
void fn_060d3b4e(X86 *RECOMP_CTX c) {
    {   /* 060d3b4e PUSH 0x60da204 */
        uint32_t v_ = 0x60da204u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3b53 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3b56 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b56u; recomp_jump(c, 0x60d3b5cu); return;
}
void fn_060d3b5c(X86 *RECOMP_CTX c) {
    {   /* 060d3b5c PUSH 0x60da200 */
        uint32_t v_ = 0x60da200u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3b61 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3b64 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b64u; recomp_jump(c, 0x60d3b6au); return;
}
void fn_060d3b6a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3b6a LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3b6d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5298u;  /* 060d3b6e MOV ECX,0x60f5298 */
    {   /* 060d3b73 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b73u; recomp_jump(c, 0x60d3b79u); return;
}
void fn_060d3b79(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3b79 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3b7c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f52b4u;  /* 060d3b7d MOV ECX,0x60f52b4 */
    {   /* 060d3b82 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b82u; recomp_jump(c, 0x60d3b88u); return;
}
void fn_060d3b88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3b88 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3b8b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b91u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b8bu; recomp_jump(c, 0x60d3b91u); return;
}
void fn_060d3b91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3b91 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3b94 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3b9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3b94u; recomp_jump(c, 0x60d3b9au); return;
}
void fn_060d3b9a(X86 *RECOMP_CTX c) {
    {   /* 060d3b9a PUSH 0x60da1f4 */
        uint32_t v_ = 0x60da1f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3b9f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3ba2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ba8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ba2u; recomp_jump(c, 0x60d3ba8u); return;
}
void fn_060d3ba8(X86 *RECOMP_CTX c) {
    {   /* 060d3ba8 PUSH 0x60da1f0 */
        uint32_t v_ = 0x60da1f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3bad LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3bb0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3bb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3bb0u; recomp_jump(c, 0x60d3bb6u); return;
}
void fn_060d3bb6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3bb6 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3bb9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f52d0u;  /* 060d3bba MOV ECX,0x60f52d0 */
    {   /* 060d3bbf CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3bc5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3bbfu; recomp_jump(c, 0x60d3bc5u); return;
}
void fn_060d3bc5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3bc5 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3bc8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f52ecu;  /* 060d3bc9 MOV ECX,0x60f52ec */
    {   /* 060d3bce CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3bd4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3bceu; recomp_jump(c, 0x60d3bd4u); return;
}
void fn_060d3bd4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3bd4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3bd7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3bddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3bd7u; recomp_jump(c, 0x60d3bddu); return;
}
void fn_060d3bdd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3bdd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3be0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3be6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3be0u; recomp_jump(c, 0x60d3be6u); return;
}
void fn_060d3be6(X86 *RECOMP_CTX c) {
    {   /* 060d3be6 PUSH 0x60da1e8 */
        uint32_t v_ = 0x60da1e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3beb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3bee CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3bf4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3beeu; recomp_jump(c, 0x60d3bf4u); return;
}
void fn_060d3bf4(X86 *RECOMP_CTX c) {
    {   /* 060d3bf4 PUSH 0x60da1e4 */
        uint32_t v_ = 0x60da1e4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3bf9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3bfc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3bfcu; recomp_jump(c, 0x60d3c02u); return;
}
void fn_060d3c02(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3c02 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3c05 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5308u;  /* 060d3c06 MOV ECX,0x60f5308 */
    {   /* 060d3c0b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c0bu; recomp_jump(c, 0x60d3c11u); return;
}
void fn_060d3c11(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3c11 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3c14 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5324u;  /* 060d3c15 MOV ECX,0x60f5324 */
    {   /* 060d3c1a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c1au; recomp_jump(c, 0x60d3c20u); return;
}
void fn_060d3c20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3c20 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3c23 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c23u; recomp_jump(c, 0x60d3c29u); return;
}
void fn_060d3c29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3c29 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3c2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c2cu; recomp_jump(c, 0x60d3c32u); return;
}
void fn_060d3c32(X86 *RECOMP_CTX c) {
    {   /* 060d3c32 PUSH 0x60da1d8 */
        uint32_t v_ = 0x60da1d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3c37 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3c3a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c3au; recomp_jump(c, 0x60d3c40u); return;
}
void fn_060d3c40(X86 *RECOMP_CTX c) {
    {   /* 060d3c40 PUSH 0x60da1d4 */
        uint32_t v_ = 0x60da1d4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3c45 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3c48 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c48u; recomp_jump(c, 0x60d3c4eu); return;
}
void fn_060d3c4e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3c4e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3c51 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5340u;  /* 060d3c52 MOV ECX,0x60f5340 */
    {   /* 060d3c57 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c57u; recomp_jump(c, 0x60d3c5du); return;
}
void fn_060d3c5d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3c5d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f535cu;  /* 060d3c61 MOV ECX,0x60f535c */
    {   /* 060d3c66 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c66u; recomp_jump(c, 0x60d3c6cu); return;
}
void fn_060d3c6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3c6c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3c6f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c6fu; recomp_jump(c, 0x60d3c75u); return;
}
void fn_060d3c75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3c75 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3c78 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c78u; recomp_jump(c, 0x60d3c7eu); return;
}
void fn_060d3c7e(X86 *RECOMP_CTX c) {
    {   /* 060d3c7e PUSH 0x60da1c8 */
        uint32_t v_ = 0x60da1c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3c83 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3c86 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c86u; recomp_jump(c, 0x60d3c8cu); return;
}
void fn_060d3c8c(X86 *RECOMP_CTX c) {
    {   /* 060d3c8c PUSH 0x60da1c4 */
        uint32_t v_ = 0x60da1c4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3c91 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3c94 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3c9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3c94u; recomp_jump(c, 0x60d3c9au); return;
}
void fn_060d3c9a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3c9a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3c9d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5378u;  /* 060d3c9e MOV ECX,0x60f5378 */
    {   /* 060d3ca3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ca9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ca3u; recomp_jump(c, 0x60d3ca9u); return;
}
void fn_060d3ca9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3ca9 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3cac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5394u;  /* 060d3cad MOV ECX,0x60f5394 */
    {   /* 060d3cb2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3cb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3cb2u; recomp_jump(c, 0x60d3cb8u); return;
}
void fn_060d3cb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3cb8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3cbb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3cc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3cbbu; recomp_jump(c, 0x60d3cc1u); return;
}
void fn_060d3cc1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3cc1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3cc4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ccau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3cc4u; recomp_jump(c, 0x60d3ccau); return;
}
void fn_060d3cca(X86 *RECOMP_CTX c) {
    {   /* 060d3cca PUSH 0x60da1bc */
        uint32_t v_ = 0x60da1bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3ccf LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3cd2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3cd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3cd2u; recomp_jump(c, 0x60d3cd8u); return;
}
void fn_060d3cd8(X86 *RECOMP_CTX c) {
    {   /* 060d3cd8 PUSH 0x60da1b8 */
        uint32_t v_ = 0x60da1b8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3cdd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3ce0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ce6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ce0u; recomp_jump(c, 0x60d3ce6u); return;
}
void fn_060d3ce6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3ce6 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3ce9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f53b0u;  /* 060d3cea MOV ECX,0x60f53b0 */
    {   /* 060d3cef CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3cf5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3cefu; recomp_jump(c, 0x60d3cf5u); return;
}
void fn_060d3cf5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3cf5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3cf8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f53ccu;  /* 060d3cf9 MOV ECX,0x60f53cc */
    {   /* 060d3cfe CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3cfeu; recomp_jump(c, 0x60d3d04u); return;
}
void fn_060d3d04(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3d04 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3d07 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d07u; recomp_jump(c, 0x60d3d0du); return;
}
void fn_060d3d0d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3d0d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3d10 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d10u; recomp_jump(c, 0x60d3d16u); return;
}
void fn_060d3d16(X86 *RECOMP_CTX c) {
    {   /* 060d3d16 PUSH 0x60da1ac */
        uint32_t v_ = 0x60da1acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3d1b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3d1e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d24u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d1eu; recomp_jump(c, 0x60d3d24u); return;
}
void fn_060d3d24(X86 *RECOMP_CTX c) {
    {   /* 060d3d24 PUSH 0x60da1a8 */
        uint32_t v_ = 0x60da1a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3d29 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3d2c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d2cu; recomp_jump(c, 0x60d3d32u); return;
}
void fn_060d3d32(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3d32 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3d35 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f53e8u;  /* 060d3d36 MOV ECX,0x60f53e8 */
    {   /* 060d3d3b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d3bu; recomp_jump(c, 0x60d3d41u); return;
}
void fn_060d3d41(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3d41 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3d44 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5404u;  /* 060d3d45 MOV ECX,0x60f5404 */
    {   /* 060d3d4a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d4au; recomp_jump(c, 0x60d3d50u); return;
}
void fn_060d3d50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3d50 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3d53 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d53u; recomp_jump(c, 0x60d3d59u); return;
}
void fn_060d3d59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3d59 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3d5c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d5cu; recomp_jump(c, 0x60d3d62u); return;
}
void fn_060d3d62(X86 *RECOMP_CTX c) {
    {   /* 060d3d62 PUSH 0x60da19c */
        uint32_t v_ = 0x60da19cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3d67 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3d6a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d6au; recomp_jump(c, 0x60d3d70u); return;
}
void fn_060d3d70(X86 *RECOMP_CTX c) {
    {   /* 060d3d70 PUSH 0x60da198 */
        uint32_t v_ = 0x60da198u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3d75 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3d78 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d78u; recomp_jump(c, 0x60d3d7eu); return;
}
void fn_060d3d7e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3d7e LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3d81 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5420u;  /* 060d3d82 MOV ECX,0x60f5420 */
    {   /* 060d3d87 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d8du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d87u; recomp_jump(c, 0x60d3d8du); return;
}
void fn_060d3d8d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3d8d LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3d90 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f543cu;  /* 060d3d91 MOV ECX,0x60f543c */
    {   /* 060d3d96 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3d9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d96u; recomp_jump(c, 0x60d3d9cu); return;
}
void fn_060d3d9c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3d9c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3d9f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3da5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3d9fu; recomp_jump(c, 0x60d3da5u); return;
}
void fn_060d3da5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3da5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3da8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3daeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3da8u; recomp_jump(c, 0x60d3daeu); return;
}
void fn_060d3dae(X86 *RECOMP_CTX c) {
    {   /* 060d3dae PUSH 0x60da190 */
        uint32_t v_ = 0x60da190u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3db3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3db6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3dbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3db6u; recomp_jump(c, 0x60d3dbcu); return;
}
void fn_060d3dbc(X86 *RECOMP_CTX c) {
    {   /* 060d3dbc PUSH 0x60da18c */
        uint32_t v_ = 0x60da18cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3dc1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3dc4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3dcau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3dc4u; recomp_jump(c, 0x60d3dcau); return;
}
void fn_060d3dca(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3dca LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3dcd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5458u;  /* 060d3dce MOV ECX,0x60f5458 */
    {   /* 060d3dd3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3dd9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3dd3u; recomp_jump(c, 0x60d3dd9u); return;
}
void fn_060d3dd9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3dd9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3ddc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5474u;  /* 060d3ddd MOV ECX,0x60f5474 */
    {   /* 060d3de2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3de8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3de2u; recomp_jump(c, 0x60d3de8u); return;
}
void fn_060d3de8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3de8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3deb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3df1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3debu; recomp_jump(c, 0x60d3df1u); return;
}
void fn_060d3df1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3df1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3df4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3dfau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3df4u; recomp_jump(c, 0x60d3dfau); return;
}
void fn_060d3dfa(X86 *RECOMP_CTX c) {
    {   /* 060d3dfa PUSH 0x60da184 */
        uint32_t v_ = 0x60da184u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3dff LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3e02 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e08u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e02u; recomp_jump(c, 0x60d3e08u); return;
}
void fn_060d3e08(X86 *RECOMP_CTX c) {
    {   /* 060d3e08 PUSH 0x60da180 */
        uint32_t v_ = 0x60da180u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3e0d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3e10 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e10u; recomp_jump(c, 0x60d3e16u); return;
}
void fn_060d3e16(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3e16 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3e19 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5490u;  /* 060d3e1a MOV ECX,0x60f5490 */
    {   /* 060d3e1f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e1fu; recomp_jump(c, 0x60d3e25u); return;
}
void fn_060d3e25(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3e25 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3e28 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f54acu;  /* 060d3e29 MOV ECX,0x60f54ac */
    {   /* 060d3e2e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e2eu; recomp_jump(c, 0x60d3e34u); return;
}
void fn_060d3e34(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3e34 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3e37 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e37u; recomp_jump(c, 0x60d3e3du); return;
}
void fn_060d3e3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3e3d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3e40 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e40u; recomp_jump(c, 0x60d3e46u); return;
}
void fn_060d3e46(X86 *RECOMP_CTX c) {
    {   /* 060d3e46 PUSH 0x60da16c */
        uint32_t v_ = 0x60da16cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3e4b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3e4e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e4eu; recomp_jump(c, 0x60d3e54u); return;
}
void fn_060d3e54(X86 *RECOMP_CTX c) {
    {   /* 060d3e54 PUSH 0x60da168 */
        uint32_t v_ = 0x60da168u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3e59 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3e5c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e62u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e5cu; recomp_jump(c, 0x60d3e62u); return;
}
void fn_060d3e62(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3e62 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3e65 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f54c8u;  /* 060d3e66 MOV ECX,0x60f54c8 */
    {   /* 060d3e6b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e6bu; recomp_jump(c, 0x60d3e71u); return;
}
void fn_060d3e71(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3e71 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3e74 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f54e4u;  /* 060d3e75 MOV ECX,0x60f54e4 */
    {   /* 060d3e7a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e7au; recomp_jump(c, 0x60d3e80u); return;
}
void fn_060d3e80(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3e80 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3e83 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e83u; recomp_jump(c, 0x60d3e89u); return;
}
void fn_060d3e89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3e89 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3e8c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3e92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e8cu; recomp_jump(c, 0x60d3e92u); return;
}
void fn_060d3e92(X86 *RECOMP_CTX c) {
    {   /* 060d3e92 PUSH 0x60da15c */
        uint32_t v_ = 0x60da15cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3e97 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3e9a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ea0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3e9au; recomp_jump(c, 0x60d3ea0u); return;
}
void fn_060d3ea0(X86 *RECOMP_CTX c) {
    {   /* 060d3ea0 PUSH 0x60da158 */
        uint32_t v_ = 0x60da158u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3ea5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3ea8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3eaeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ea8u; recomp_jump(c, 0x60d3eaeu); return;
}
void fn_060d3eae(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3eae LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3eb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5500u;  /* 060d3eb2 MOV ECX,0x60f5500 */
    {   /* 060d3eb7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ebdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3eb7u; recomp_jump(c, 0x60d3ebdu); return;
}
void fn_060d3ebd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3ebd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3ec0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f551cu;  /* 060d3ec1 MOV ECX,0x60f551c */
    {   /* 060d3ec6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3eccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ec6u; recomp_jump(c, 0x60d3eccu); return;
}
void fn_060d3ecc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3ecc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3ecf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ed5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ecfu; recomp_jump(c, 0x60d3ed5u); return;
}
void fn_060d3ed5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3ed5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3ed8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3edeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ed8u; recomp_jump(c, 0x60d3edeu); return;
}
void fn_060d3ede(X86 *RECOMP_CTX c) {
    {   /* 060d3ede PUSH 0x60da14c */
        uint32_t v_ = 0x60da14cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3ee3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3ee6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3eecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ee6u; recomp_jump(c, 0x60d3eecu); return;
}
void fn_060d3eec(X86 *RECOMP_CTX c) {
    {   /* 060d3eec PUSH 0x60da148 */
        uint32_t v_ = 0x60da148u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3ef1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3ef4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3efau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ef4u; recomp_jump(c, 0x60d3efau); return;
}
void fn_060d3efa(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3efa LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3efd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5538u;  /* 060d3efe MOV ECX,0x60f5538 */
    {   /* 060d3f03 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f03u; recomp_jump(c, 0x60d3f09u); return;
}
void fn_060d3f09(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3f09 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3f0c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5554u;  /* 060d3f0d MOV ECX,0x60f5554 */
    {   /* 060d3f12 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f12u; recomp_jump(c, 0x60d3f18u); return;
}
void fn_060d3f18(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3f18 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3f1b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f1bu; recomp_jump(c, 0x60d3f21u); return;
}
void fn_060d3f21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3f21 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3f24 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f2au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f24u; recomp_jump(c, 0x60d3f2au); return;
}
void fn_060d3f2a(X86 *RECOMP_CTX c) {
    {   /* 060d3f2a PUSH 0x60da13c */
        uint32_t v_ = 0x60da13cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3f2f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3f32 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f38u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f32u; recomp_jump(c, 0x60d3f38u); return;
}
void fn_060d3f38(X86 *RECOMP_CTX c) {
    {   /* 060d3f38 PUSH 0x60da138 */
        uint32_t v_ = 0x60da138u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3f3d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3f40 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f46u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f40u; recomp_jump(c, 0x60d3f46u); return;
}
void fn_060d3f46(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3f46 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3f49 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5570u;  /* 060d3f4a MOV ECX,0x60f5570 */
    {   /* 060d3f4f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f4fu; recomp_jump(c, 0x60d3f55u); return;
}
void fn_060d3f55(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d3f55 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d3f58 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f558cu;  /* 060d3f59 MOV ECX,0x60f558c */
    {   /* 060d3f5e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f5eu; recomp_jump(c, 0x60d3f64u); return;
}
void fn_060d3f64(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3f64 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3f67 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f67u; recomp_jump(c, 0x60d3f6du); return;
}
void fn_060d3f6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3f6d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3f70 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f76u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f70u; recomp_jump(c, 0x60d3f76u); return;
}
void fn_060d3f76(X86 *RECOMP_CTX c) {
    {   /* 060d3f76 PUSH 0x60da130 */
        uint32_t v_ = 0x60da130u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3f7b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3f7e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f7eu; recomp_jump(c, 0x60d3f84u); return;
}
void fn_060d3f84(X86 *RECOMP_CTX c) {
    {   /* 060d3f84 PUSH 0x60da12c */
        uint32_t v_ = 0x60da12cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3f89 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3f8c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3f92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f8cu; recomp_jump(c, 0x60d3f92u); return;
}
void fn_060d3f92(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d3f92 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d3f95 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f55a8u;  /* 060d3f96 MOV ECX,0x60f55a8 */
    {   /* 060d3f9b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3fa1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3f9bu; recomp_jump(c, 0x60d3fa1u); return;
}
void fn_060d3fa1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3fa1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3fa4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f55c4u;  /* 060d3fa5 MOV ECX,0x60f55c4 */
    {   /* 060d3faa CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3fb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3faau; recomp_jump(c, 0x60d3fb0u); return;
}
void fn_060d3fb0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3fb0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3fb3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3fb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3fb3u; recomp_jump(c, 0x60d3fb9u); return;
}
void fn_060d3fb9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3fb9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3fbc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3fc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3fbcu; recomp_jump(c, 0x60d3fc2u); return;
}
void fn_060d3fc2(X86 *RECOMP_CTX c) {
    {   /* 060d3fc2 PUSH 0x60da124 */
        uint32_t v_ = 0x60da124u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d3fc7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d3fca CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3fd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3fcau; recomp_jump(c, 0x60d3fd0u); return;
}
void fn_060d3fd0(X86 *RECOMP_CTX c) {
    {   /* 060d3fd0 PUSH 0x60da120 */
        uint32_t v_ = 0x60da120u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3fd5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3fd8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3fdeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3fd8u; recomp_jump(c, 0x60d3fdeu); return;
}
void fn_060d3fde(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d3fde LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d3fe1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f55e0u;  /* 060d3fe2 MOV ECX,0x60f55e0 */
    {   /* 060d3fe7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3fedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3fe7u; recomp_jump(c, 0x60d3fedu); return;
}
void fn_060d3fed(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d3fed LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d3ff0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f55fcu;  /* 060d3ff1 MOV ECX,0x60f55fc */
    {   /* 060d3ff6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d3ffcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3ff6u; recomp_jump(c, 0x60d3ffcu); return;
}
void fn_060d3ffc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d3ffc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d3fff CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4005u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d3fffu; recomp_jump(c, 0x60d4005u); return;
}
void fn_060d4005(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4005 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4008 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d400eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4008u; recomp_jump(c, 0x60d400eu); return;
}
void fn_060d400e(X86 *RECOMP_CTX c) {
    {   /* 060d400e PUSH 0x60da114 */
        uint32_t v_ = 0x60da114u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4013 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4016 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d401cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4016u; recomp_jump(c, 0x60d401cu); return;
}
void fn_060d401c(X86 *RECOMP_CTX c) {
    {   /* 060d401c PUSH 0x60da110 */
        uint32_t v_ = 0x60da110u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4021 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4024 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d402au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4024u; recomp_jump(c, 0x60d402au); return;
}
void fn_060d402a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d402a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d402d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5618u;  /* 060d402e MOV ECX,0x60f5618 */
    {   /* 060d4033 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4039u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4033u; recomp_jump(c, 0x60d4039u); return;
}
void fn_060d4039(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4039 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d403c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5634u;  /* 060d403d MOV ECX,0x60f5634 */
    {   /* 060d4042 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4048u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4042u; recomp_jump(c, 0x60d4048u); return;
}
void fn_060d4048(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4048 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d404b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4051u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d404bu; recomp_jump(c, 0x60d4051u); return;
}
void fn_060d4051(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4051 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4054 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d405au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4054u; recomp_jump(c, 0x60d405au); return;
}
void fn_060d405a(X86 *RECOMP_CTX c) {
    {   /* 060d405a PUSH 0x60da108 */
        uint32_t v_ = 0x60da108u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d405f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4062 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4068u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4062u; recomp_jump(c, 0x60d4068u); return;
}
void fn_060d4068(X86 *RECOMP_CTX c) {
    {   /* 060d4068 PUSH 0x60da104 */
        uint32_t v_ = 0x60da104u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d406d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4070 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4076u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4070u; recomp_jump(c, 0x60d4076u); return;
}
void fn_060d4076(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4076 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4079 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5650u;  /* 060d407a MOV ECX,0x60f5650 */
    {   /* 060d407f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4085u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d407fu; recomp_jump(c, 0x60d4085u); return;
}
void fn_060d4085(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4085 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4088 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f566cu;  /* 060d4089 MOV ECX,0x60f566c */
    {   /* 060d408e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4094u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d408eu; recomp_jump(c, 0x60d4094u); return;
}
void fn_060d4094(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4094 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4097 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d409du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4097u; recomp_jump(c, 0x60d409du); return;
}
void fn_060d409d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d409d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d40a0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d40a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d40a0u; recomp_jump(c, 0x60d40a6u); return;
}
void fn_060d40a6(X86 *RECOMP_CTX c) {
    {   /* 060d40a6 PUSH 0x60da0fc */
        uint32_t v_ = 0x60da0fcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d40ab LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d40ae CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d40b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d40aeu; recomp_jump(c, 0x60d40b4u); return;
}
void fn_060d40b4(X86 *RECOMP_CTX c) {
    {   /* 060d40b4 PUSH 0x60da0f8 */
        uint32_t v_ = 0x60da0f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d40b9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d40bc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d40c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d40bcu; recomp_jump(c, 0x60d40c2u); return;
}
void fn_060d40c2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d40c2 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d40c5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5688u;  /* 060d40c6 MOV ECX,0x60f5688 */
    {   /* 060d40cb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d40d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d40cbu; recomp_jump(c, 0x60d40d1u); return;
}
void fn_060d40d1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d40d1 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d40d4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f56a4u;  /* 060d40d5 MOV ECX,0x60f56a4 */
    {   /* 060d40da CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d40e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d40dau; recomp_jump(c, 0x60d40e0u); return;
}
void fn_060d40e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d40e0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d40e3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d40e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d40e3u; recomp_jump(c, 0x60d40e9u); return;
}
void fn_060d40e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d40e9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d40ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d40f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d40ecu; recomp_jump(c, 0x60d40f2u); return;
}
void fn_060d40f2(X86 *RECOMP_CTX c) {
    {   /* 060d40f2 PUSH 0x60da0ec */
        uint32_t v_ = 0x60da0ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d40f7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d40fa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4100u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d40fau; recomp_jump(c, 0x60d4100u); return;
}
void fn_060d4100(X86 *RECOMP_CTX c) {
    {   /* 060d4100 PUSH 0x60da0e8 */
        uint32_t v_ = 0x60da0e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4105 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4108 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d410eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4108u; recomp_jump(c, 0x60d410eu); return;
}
void fn_060d410e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d410e LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4111 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f56c0u;  /* 060d4112 MOV ECX,0x60f56c0 */
    {   /* 060d4117 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d411du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4117u; recomp_jump(c, 0x60d411du); return;
}
void fn_060d411d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d411d LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4120 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f56dcu;  /* 060d4121 MOV ECX,0x60f56dc */
    {   /* 060d4126 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d412cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4126u; recomp_jump(c, 0x60d412cu); return;
}
void fn_060d412c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d412c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d412f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4135u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d412fu; recomp_jump(c, 0x60d4135u); return;
}
void fn_060d4135(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4135 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4138 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d413eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4138u; recomp_jump(c, 0x60d413eu); return;
}
void fn_060d413e(X86 *RECOMP_CTX c) {
    {   /* 060d413e PUSH 0x60da0dc */
        uint32_t v_ = 0x60da0dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4143 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4146 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d414cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4146u; recomp_jump(c, 0x60d414cu); return;
}
void fn_060d414c(X86 *RECOMP_CTX c) {
    {   /* 060d414c PUSH 0x60da0d8 */
        uint32_t v_ = 0x60da0d8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4151 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4154 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d415au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4154u; recomp_jump(c, 0x60d415au); return;
}
void fn_060d415a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d415a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d415d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f56f8u;  /* 060d415e MOV ECX,0x60f56f8 */
    {   /* 060d4163 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4169u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4163u; recomp_jump(c, 0x60d4169u); return;
}
void fn_060d4169(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4169 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d416c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5714u;  /* 060d416d MOV ECX,0x60f5714 */
    {   /* 060d4172 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4178u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4172u; recomp_jump(c, 0x60d4178u); return;
}
void fn_060d4178(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4178 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d417b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4181u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d417bu; recomp_jump(c, 0x60d4181u); return;
}
void fn_060d4181(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4181 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4184 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d418au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4184u; recomp_jump(c, 0x60d418au); return;
}
void fn_060d418a(X86 *RECOMP_CTX c) {
    {   /* 060d418a PUSH 0x60da0d0 */
        uint32_t v_ = 0x60da0d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d418f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4192 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4198u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4192u; recomp_jump(c, 0x60d4198u); return;
}
void fn_060d4198(X86 *RECOMP_CTX c) {
    {   /* 060d4198 PUSH 0x60da0cc */
        uint32_t v_ = 0x60da0ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d419d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d41a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d41a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d41a0u; recomp_jump(c, 0x60d41a6u); return;
}
void fn_060d41a6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d41a6 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d41a9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5730u;  /* 060d41aa MOV ECX,0x60f5730 */
    {   /* 060d41af CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d41b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d41afu; recomp_jump(c, 0x60d41b5u); return;
}
void fn_060d41b5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d41b5 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d41b8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f574cu;  /* 060d41b9 MOV ECX,0x60f574c */
    {   /* 060d41be CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d41c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d41beu; recomp_jump(c, 0x60d41c4u); return;
}
void fn_060d41c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d41c4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d41c7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d41cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d41c7u; recomp_jump(c, 0x60d41cdu); return;
}
void fn_060d41cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d41cd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d41d0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d41d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d41d0u; recomp_jump(c, 0x60d41d6u); return;
}
void fn_060d41d6(X86 *RECOMP_CTX c) {
    {   /* 060d41d6 PUSH 0x60da0c0 */
        uint32_t v_ = 0x60da0c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d41db LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d41de CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d41e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d41deu; recomp_jump(c, 0x60d41e4u); return;
}
void fn_060d41e4(X86 *RECOMP_CTX c) {
    {   /* 060d41e4 PUSH 0x60da0bc */
        uint32_t v_ = 0x60da0bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d41e9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d41ec CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d41f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d41ecu; recomp_jump(c, 0x60d41f2u); return;
}
void fn_060d41f2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d41f2 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d41f5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5768u;  /* 060d41f6 MOV ECX,0x60f5768 */
    {   /* 060d41fb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4201u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d41fbu; recomp_jump(c, 0x60d4201u); return;
}
void fn_060d4201(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4201 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4204 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5784u;  /* 060d4205 MOV ECX,0x60f5784 */
    {   /* 060d420a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4210u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d420au; recomp_jump(c, 0x60d4210u); return;
}
void fn_060d4210(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4210 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4213 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4219u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4213u; recomp_jump(c, 0x60d4219u); return;
}
void fn_060d4219(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4219 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d421c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4222u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d421cu; recomp_jump(c, 0x60d4222u); return;
}
void fn_060d4222(X86 *RECOMP_CTX c) {
    {   /* 060d4222 PUSH 0x60da0b4 */
        uint32_t v_ = 0x60da0b4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4227 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d422a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4230u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d422au; recomp_jump(c, 0x60d4230u); return;
}
void fn_060d4230(X86 *RECOMP_CTX c) {
    {   /* 060d4230 PUSH 0x60da0b0 */
        uint32_t v_ = 0x60da0b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4235 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4238 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d423eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4238u; recomp_jump(c, 0x60d423eu); return;
}
void fn_060d423e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d423e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4241 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f57a0u;  /* 060d4242 MOV ECX,0x60f57a0 */
    {   /* 060d4247 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d424du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4247u; recomp_jump(c, 0x60d424du); return;
}
void fn_060d424d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d424d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4250 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f57bcu;  /* 060d4251 MOV ECX,0x60f57bc */
    {   /* 060d4256 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d425cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4256u; recomp_jump(c, 0x60d425cu); return;
}
void fn_060d425c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d425c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d425f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4265u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d425fu; recomp_jump(c, 0x60d4265u); return;
}
void fn_060d4265(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4265 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4268 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d426eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4268u; recomp_jump(c, 0x60d426eu); return;
}
void fn_060d426e(X86 *RECOMP_CTX c) {
    {   /* 060d426e PUSH 0x60da0a8 */
        uint32_t v_ = 0x60da0a8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4273 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4276 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d427cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4276u; recomp_jump(c, 0x60d427cu); return;
}
void fn_060d427c(X86 *RECOMP_CTX c) {
    {   /* 060d427c PUSH 0x60da0a4 */
        uint32_t v_ = 0x60da0a4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4281 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4284 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d428au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4284u; recomp_jump(c, 0x60d428au); return;
}
void fn_060d428a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d428a LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d428d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f57d8u;  /* 060d428e MOV ECX,0x60f57d8 */
    {   /* 060d4293 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4299u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4293u; recomp_jump(c, 0x60d4299u); return;
}
void fn_060d4299(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4299 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d429c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f57f4u;  /* 060d429d MOV ECX,0x60f57f4 */
    {   /* 060d42a2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d42a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d42a2u; recomp_jump(c, 0x60d42a8u); return;
}
void fn_060d42a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d42a8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d42ab CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d42b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d42abu; recomp_jump(c, 0x60d42b1u); return;
}
void fn_060d42b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d42b1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d42b4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d42bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d42b4u; recomp_jump(c, 0x60d42bau); return;
}
void fn_060d42ba(X86 *RECOMP_CTX c) {
    {   /* 060d42ba PUSH 0x60da09c */
        uint32_t v_ = 0x60da09cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d42bf LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d42c2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d42c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d42c2u; recomp_jump(c, 0x60d42c8u); return;
}
void fn_060d42c8(X86 *RECOMP_CTX c) {
    {   /* 060d42c8 PUSH 0x60da098 */
        uint32_t v_ = 0x60da098u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d42cd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d42d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d42d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d42d0u; recomp_jump(c, 0x60d42d6u); return;
}
void fn_060d42d6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d42d6 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d42d9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5810u;  /* 060d42da MOV ECX,0x60f5810 */
    {   /* 060d42df CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d42e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d42dfu; recomp_jump(c, 0x60d42e5u); return;
}
void fn_060d42e5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d42e5 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d42e8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f582cu;  /* 060d42e9 MOV ECX,0x60f582c */
    {   /* 060d42ee CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d42f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d42eeu; recomp_jump(c, 0x60d42f4u); return;
}
void fn_060d42f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d42f4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d42f7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d42fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d42f7u; recomp_jump(c, 0x60d42fdu); return;
}
void fn_060d42fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d42fd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4300 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4306u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4300u; recomp_jump(c, 0x60d4306u); return;
}
void fn_060d4306(X86 *RECOMP_CTX c) {
    {   /* 060d4306 PUSH 0x60da090 */
        uint32_t v_ = 0x60da090u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d430b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d430e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4314u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d430eu; recomp_jump(c, 0x60d4314u); return;
}
void fn_060d4314(X86 *RECOMP_CTX c) {
    {   /* 060d4314 PUSH 0x60da08c */
        uint32_t v_ = 0x60da08cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4319 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d431c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4322u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d431cu; recomp_jump(c, 0x60d4322u); return;
}
void fn_060d4322(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4322 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4325 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5848u;  /* 060d4326 MOV ECX,0x60f5848 */
    {   /* 060d432b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4331u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d432bu; recomp_jump(c, 0x60d4331u); return;
}
void fn_060d4331(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4331 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4334 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5864u;  /* 060d4335 MOV ECX,0x60f5864 */
    {   /* 060d433a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4340u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d433au; recomp_jump(c, 0x60d4340u); return;
}
void fn_060d4340(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4340 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4343 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4349u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4343u; recomp_jump(c, 0x60d4349u); return;
}
void fn_060d4349(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4349 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d434c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4352u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d434cu; recomp_jump(c, 0x60d4352u); return;
}
void fn_060d4352(X86 *RECOMP_CTX c) {
    {   /* 060d4352 PUSH 0x60da074 */
        uint32_t v_ = 0x60da074u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4357 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d435a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4360u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d435au; recomp_jump(c, 0x60d4360u); return;
}
void fn_060d4360(X86 *RECOMP_CTX c) {
    {   /* 060d4360 PUSH 0x60da070 */
        uint32_t v_ = 0x60da070u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4365 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4368 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d436eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4368u; recomp_jump(c, 0x60d436eu); return;
}
void fn_060d436e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d436e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4371 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5880u;  /* 060d4372 MOV ECX,0x60f5880 */
    {   /* 060d4377 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d437du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4377u; recomp_jump(c, 0x60d437du); return;
}
void fn_060d437d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d437d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4380 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f589cu;  /* 060d4381 MOV ECX,0x60f589c */
    {   /* 060d4386 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d438cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4386u; recomp_jump(c, 0x60d438cu); return;
}
void fn_060d438c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d438c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d438f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4395u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d438fu; recomp_jump(c, 0x60d4395u); return;
}
void fn_060d4395(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4395 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4398 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d439eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4398u; recomp_jump(c, 0x60d439eu); return;
}
void fn_060d439e(X86 *RECOMP_CTX c) {
    {   /* 060d439e PUSH 0x60da064 */
        uint32_t v_ = 0x60da064u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d43a3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d43a6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d43acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d43a6u; recomp_jump(c, 0x60d43acu); return;
}
void fn_060d43ac(X86 *RECOMP_CTX c) {
    {   /* 060d43ac PUSH 0x60da060 */
        uint32_t v_ = 0x60da060u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d43b1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d43b4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d43bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d43b4u; recomp_jump(c, 0x60d43bau); return;
}
void fn_060d43ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d43ba LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d43bd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f58b8u;  /* 060d43be MOV ECX,0x60f58b8 */
    {   /* 060d43c3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d43c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d43c3u; recomp_jump(c, 0x60d43c9u); return;
}
void fn_060d43c9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d43c9 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d43cc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f58d4u;  /* 060d43cd MOV ECX,0x60f58d4 */
    {   /* 060d43d2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d43d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d43d2u; recomp_jump(c, 0x60d43d8u); return;
}
void fn_060d43d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d43d8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d43db CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d43e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d43dbu; recomp_jump(c, 0x60d43e1u); return;
}
void fn_060d43e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d43e1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d43e4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d43eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d43e4u; recomp_jump(c, 0x60d43eau); return;
}
void fn_060d43ea(X86 *RECOMP_CTX c) {
    {   /* 060d43ea PUSH 0x60da050 */
        uint32_t v_ = 0x60da050u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d43ef LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d43f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d43f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d43f2u; recomp_jump(c, 0x60d43f8u); return;
}
void fn_060d43f8(X86 *RECOMP_CTX c) {
    {   /* 060d43f8 PUSH 0x60da04c */
        uint32_t v_ = 0x60da04cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d43fd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4400 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4406u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4400u; recomp_jump(c, 0x60d4406u); return;
}
void fn_060d4406(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4406 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4409 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f58f0u;  /* 060d440a MOV ECX,0x60f58f0 */
    {   /* 060d440f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4415u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d440fu; recomp_jump(c, 0x60d4415u); return;
}
void fn_060d4415(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4415 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4418 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f590cu;  /* 060d4419 MOV ECX,0x60f590c */
    {   /* 060d441e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4424u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d441eu; recomp_jump(c, 0x60d4424u); return;
}
void fn_060d4424(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4424 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4427 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d442du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4427u; recomp_jump(c, 0x60d442du); return;
}
void fn_060d442d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d442d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4430 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4436u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4430u; recomp_jump(c, 0x60d4436u); return;
}
void fn_060d4436(X86 *RECOMP_CTX c) {
    {   /* 060d4436 PUSH 0x60da040 */
        uint32_t v_ = 0x60da040u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d443b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d443e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4444u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d443eu; recomp_jump(c, 0x60d4444u); return;
}
void fn_060d4444(X86 *RECOMP_CTX c) {
    {   /* 060d4444 PUSH 0x60da03c */
        uint32_t v_ = 0x60da03cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4449 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d444c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4452u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d444cu; recomp_jump(c, 0x60d4452u); return;
}
void fn_060d4452(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4452 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4455 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5928u;  /* 060d4456 MOV ECX,0x60f5928 */
    {   /* 060d445b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4461u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d445bu; recomp_jump(c, 0x60d4461u); return;
}
void fn_060d4461(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4461 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4464 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5944u;  /* 060d4465 MOV ECX,0x60f5944 */
    {   /* 060d446a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4470u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d446au; recomp_jump(c, 0x60d4470u); return;
}
void fn_060d4470(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4470 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4473 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4479u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4473u; recomp_jump(c, 0x60d4479u); return;
}
void fn_060d4479(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4479 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d447c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4482u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d447cu; recomp_jump(c, 0x60d4482u); return;
}
void fn_060d4482(X86 *RECOMP_CTX c) {
    {   /* 060d4482 PUSH 0x60da030 */
        uint32_t v_ = 0x60da030u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4487 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d448a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4490u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d448au; recomp_jump(c, 0x60d4490u); return;
}
void fn_060d4490(X86 *RECOMP_CTX c) {
    {   /* 060d4490 PUSH 0x60da02c */
        uint32_t v_ = 0x60da02cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4495 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4498 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d449eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4498u; recomp_jump(c, 0x60d449eu); return;
}
void fn_060d449e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d449e LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d44a1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5960u;  /* 060d44a2 MOV ECX,0x60f5960 */
    {   /* 060d44a7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d44adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d44a7u; recomp_jump(c, 0x60d44adu); return;
}
void fn_060d44ad(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d44ad LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d44b0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f597cu;  /* 060d44b1 MOV ECX,0x60f597c */
    {   /* 060d44b6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d44bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d44b6u; recomp_jump(c, 0x60d44bcu); return;
}
void fn_060d44bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d44bc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d44bf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d44c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d44bfu; recomp_jump(c, 0x60d44c5u); return;
}
void fn_060d44c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d44c5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d44c8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d44ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d44c8u; recomp_jump(c, 0x60d44ceu); return;
}
void fn_060d44ce(X86 *RECOMP_CTX c) {
    {   /* 060d44ce PUSH 0x60da024 */
        uint32_t v_ = 0x60da024u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d44d3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d44d6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d44dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d44d6u; recomp_jump(c, 0x60d44dcu); return;
}
void fn_060d44dc(X86 *RECOMP_CTX c) {
    {   /* 060d44dc PUSH 0x60da020 */
        uint32_t v_ = 0x60da020u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d44e1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d44e4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d44eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d44e4u; recomp_jump(c, 0x60d44eau); return;
}
void fn_060d44ea(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d44ea LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d44ed PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5998u;  /* 060d44ee MOV ECX,0x60f5998 */
    {   /* 060d44f3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d44f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d44f3u; recomp_jump(c, 0x60d44f9u); return;
}
void fn_060d44f9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d44f9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d44fc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f59b4u;  /* 060d44fd MOV ECX,0x60f59b4 */
    {   /* 060d4502 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4508u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4502u; recomp_jump(c, 0x60d4508u); return;
}
void fn_060d4508(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4508 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d450b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4511u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d450bu; recomp_jump(c, 0x60d4511u); return;
}
void fn_060d4511(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4511 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4514 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d451au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4514u; recomp_jump(c, 0x60d451au); return;
}
void fn_060d451a(X86 *RECOMP_CTX c) {
    {   /* 060d451a PUSH 0x60da018 */
        uint32_t v_ = 0x60da018u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d451f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4522 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4528u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4522u; recomp_jump(c, 0x60d4528u); return;
}
void fn_060d4528(X86 *RECOMP_CTX c) {
    {   /* 060d4528 PUSH 0x60da014 */
        uint32_t v_ = 0x60da014u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d452d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4530 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4536u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4530u; recomp_jump(c, 0x60d4536u); return;
}
void fn_060d4536(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4536 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4539 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f59d0u;  /* 060d453a MOV ECX,0x60f59d0 */
    {   /* 060d453f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4545u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d453fu; recomp_jump(c, 0x60d4545u); return;
}
void fn_060d4545(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4545 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4548 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f59ecu;  /* 060d4549 MOV ECX,0x60f59ec */
    {   /* 060d454e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4554u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d454eu; recomp_jump(c, 0x60d4554u); return;
}
void fn_060d4554(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4554 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4557 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d455du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4557u; recomp_jump(c, 0x60d455du); return;
}
void fn_060d455d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d455d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4560 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4566u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4560u; recomp_jump(c, 0x60d4566u); return;
}
void fn_060d4566(X86 *RECOMP_CTX c) {
    {   /* 060d4566 PUSH 0x60da00c */
        uint32_t v_ = 0x60da00cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d456b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d456e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4574u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d456eu; recomp_jump(c, 0x60d4574u); return;
}
void fn_060d4574(X86 *RECOMP_CTX c) {
    {   /* 060d4574 PUSH 0x60da008 */
        uint32_t v_ = 0x60da008u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4579 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d457c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4582u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d457cu; recomp_jump(c, 0x60d4582u); return;
}
void fn_060d4582(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4582 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4585 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5a08u;  /* 060d4586 MOV ECX,0x60f5a08 */
    {   /* 060d458b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4591u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d458bu; recomp_jump(c, 0x60d4591u); return;
}
void fn_060d4591(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4591 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4594 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5a24u;  /* 060d4595 MOV ECX,0x60f5a24 */
    {   /* 060d459a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d459au; recomp_jump(c, 0x60d45a0u); return;
}
void fn_060d45a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d45a0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d45a3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d45a3u; recomp_jump(c, 0x60d45a9u); return;
}
void fn_060d45a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d45a9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d45ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d45acu; recomp_jump(c, 0x60d45b2u); return;
}
void fn_060d45b2(X86 *RECOMP_CTX c) {
    {   /* 060d45b2 PUSH 0x60d9ff8 */
        uint32_t v_ = 0x60d9ff8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d45b7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d45ba CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d45bau; recomp_jump(c, 0x60d45c0u); return;
}
void fn_060d45c0(X86 *RECOMP_CTX c) {
    {   /* 060d45c0 PUSH 0x60d9ff4 */
        uint32_t v_ = 0x60d9ff4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d45c5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d45c8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d45c8u; recomp_jump(c, 0x60d45ceu); return;
}
void fn_060d45ce(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d45ce LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d45d1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5a40u;  /* 060d45d2 MOV ECX,0x60f5a40 */
    {   /* 060d45d7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d45d7u; recomp_jump(c, 0x60d45ddu); return;
}
void fn_060d45dd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d45dd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d45e0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5a5cu;  /* 060d45e1 MOV ECX,0x60f5a5c */
    {   /* 060d45e6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d45e6u; recomp_jump(c, 0x60d45ecu); return;
}
void fn_060d45ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d45ec LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d45ef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d45efu; recomp_jump(c, 0x60d45f5u); return;
}
void fn_060d45f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d45f5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d45f8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d45feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d45f8u; recomp_jump(c, 0x60d45feu); return;
}
void fn_060d45fe(X86 *RECOMP_CTX c) {
    {   /* 060d45fe PUSH 0x60d9fe8 */
        uint32_t v_ = 0x60d9fe8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4603 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4606 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d460cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4606u; recomp_jump(c, 0x60d460cu); return;
}
void fn_060d460c(X86 *RECOMP_CTX c) {
    {   /* 060d460c PUSH 0x60d9fe4 */
        uint32_t v_ = 0x60d9fe4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4611 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4614 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d461au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4614u; recomp_jump(c, 0x60d461au); return;
}
void fn_060d461a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d461a LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d461d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5a78u;  /* 060d461e MOV ECX,0x60f5a78 */
    {   /* 060d4623 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4629u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4623u; recomp_jump(c, 0x60d4629u); return;
}
void fn_060d4629(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4629 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d462c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5a94u;  /* 060d462d MOV ECX,0x60f5a94 */
    {   /* 060d4632 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4638u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4632u; recomp_jump(c, 0x60d4638u); return;
}
void fn_060d4638(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4638 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d463b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4641u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d463bu; recomp_jump(c, 0x60d4641u); return;
}
void fn_060d4641(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4641 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4644 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d464au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4644u; recomp_jump(c, 0x60d464au); return;
}
void fn_060d464a(X86 *RECOMP_CTX c) {
    {   /* 060d464a PUSH 0x60d9fc8 */
        uint32_t v_ = 0x60d9fc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d464f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4652 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4658u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4652u; recomp_jump(c, 0x60d4658u); return;
}
void fn_060d4658(X86 *RECOMP_CTX c) {
    {   /* 060d4658 PUSH 0x60d9fc4 */
        uint32_t v_ = 0x60d9fc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d465d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4660 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4666u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4660u; recomp_jump(c, 0x60d4666u); return;
}
void fn_060d4666(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4666 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4669 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ab0u;  /* 060d466a MOV ECX,0x60f5ab0 */
    {   /* 060d466f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4675u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d466fu; recomp_jump(c, 0x60d4675u); return;
}
void fn_060d4675(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4675 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4678 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5accu;  /* 060d4679 MOV ECX,0x60f5acc */
    {   /* 060d467e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4684u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d467eu; recomp_jump(c, 0x60d4684u); return;
}
void fn_060d4684(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4684 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4687 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d468du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4687u; recomp_jump(c, 0x60d468du); return;
}
void fn_060d468d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d468d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4690 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4696u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4690u; recomp_jump(c, 0x60d4696u); return;
}
void fn_060d4696(X86 *RECOMP_CTX c) {
    {   /* 060d4696 PUSH 0x60d9fbc */
        uint32_t v_ = 0x60d9fbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d469b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d469e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d46a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d469eu; recomp_jump(c, 0x60d46a4u); return;
}
void fn_060d46a4(X86 *RECOMP_CTX c) {
    {   /* 060d46a4 PUSH 0x60d9fb8 */
        uint32_t v_ = 0x60d9fb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d46a9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d46ac CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d46b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d46acu; recomp_jump(c, 0x60d46b2u); return;
}
void fn_060d46b2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d46b2 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d46b5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ae8u;  /* 060d46b6 MOV ECX,0x60f5ae8 */
    {   /* 060d46bb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d46c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d46bbu; recomp_jump(c, 0x60d46c1u); return;
}
void fn_060d46c1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d46c1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d46c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5b04u;  /* 060d46c5 MOV ECX,0x60f5b04 */
    {   /* 060d46ca CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d46d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d46cau; recomp_jump(c, 0x60d46d0u); return;
}
void fn_060d46d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d46d0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d46d3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d46d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d46d3u; recomp_jump(c, 0x60d46d9u); return;
}
void fn_060d46d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d46d9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d46dc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d46e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d46dcu; recomp_jump(c, 0x60d46e2u); return;
}
void fn_060d46e2(X86 *RECOMP_CTX c) {
    {   /* 060d46e2 PUSH 0x60d9fb0 */
        uint32_t v_ = 0x60d9fb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d46e7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d46ea CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d46f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d46eau; recomp_jump(c, 0x60d46f0u); return;
}
void fn_060d46f0(X86 *RECOMP_CTX c) {
    {   /* 060d46f0 PUSH 0x60d9fac */
        uint32_t v_ = 0x60d9facu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d46f5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d46f8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d46feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d46f8u; recomp_jump(c, 0x60d46feu); return;
}
void fn_060d46fe(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d46fe LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4701 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5b20u;  /* 060d4702 MOV ECX,0x60f5b20 */
    {   /* 060d4707 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d470du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4707u; recomp_jump(c, 0x60d470du); return;
}
void fn_060d470d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d470d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4710 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5b3cu;  /* 060d4711 MOV ECX,0x60f5b3c */
    {   /* 060d4716 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d471cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4716u; recomp_jump(c, 0x60d471cu); return;
}
void fn_060d471c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d471c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d471f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4725u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d471fu; recomp_jump(c, 0x60d4725u); return;
}
void fn_060d4725(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4725 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4728 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d472eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4728u; recomp_jump(c, 0x60d472eu); return;
}
void fn_060d472e(X86 *RECOMP_CTX c) {
    {   /* 060d472e PUSH 0x60d9fa0 */
        uint32_t v_ = 0x60d9fa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4733 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4736 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d473cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4736u; recomp_jump(c, 0x60d473cu); return;
}
void fn_060d473c(X86 *RECOMP_CTX c) {
    {   /* 060d473c PUSH 0x60d9f9c */
        uint32_t v_ = 0x60d9f9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4741 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4744 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d474au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4744u; recomp_jump(c, 0x60d474au); return;
}
void fn_060d474a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d474a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d474d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5b58u;  /* 060d474e MOV ECX,0x60f5b58 */
    {   /* 060d4753 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4759u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4753u; recomp_jump(c, 0x60d4759u); return;
}
void fn_060d4759(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4759 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d475c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5b74u;  /* 060d475d MOV ECX,0x60f5b74 */
    {   /* 060d4762 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4768u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4762u; recomp_jump(c, 0x60d4768u); return;
}
void fn_060d4768(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4768 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d476b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4771u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d476bu; recomp_jump(c, 0x60d4771u); return;
}
void fn_060d4771(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4771 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4774 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d477au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4774u; recomp_jump(c, 0x60d477au); return;
}
void fn_060d477a(X86 *RECOMP_CTX c) {
    {   /* 060d477a PUSH 0x60d9f94 */
        uint32_t v_ = 0x60d9f94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d477f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4782 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4788u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4782u; recomp_jump(c, 0x60d4788u); return;
}
void fn_060d4788(X86 *RECOMP_CTX c) {
    {   /* 060d4788 PUSH 0x60d9f90 */
        uint32_t v_ = 0x60d9f90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d478d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4790 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4796u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4790u; recomp_jump(c, 0x60d4796u); return;
}
void fn_060d4796(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4796 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4799 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5b90u;  /* 060d479a MOV ECX,0x60f5b90 */
    {   /* 060d479f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d47a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d479fu; recomp_jump(c, 0x60d47a5u); return;
}
void fn_060d47a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d47a5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d47a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5bacu;  /* 060d47a9 MOV ECX,0x60f5bac */
    {   /* 060d47ae CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d47b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d47aeu; recomp_jump(c, 0x60d47b4u); return;
}
void fn_060d47b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d47b4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d47b7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d47bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d47b7u; recomp_jump(c, 0x60d47bdu); return;
}
void fn_060d47bd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d47bd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d47c0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d47c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d47c0u; recomp_jump(c, 0x60d47c6u); return;
}
void fn_060d47c6(X86 *RECOMP_CTX c) {
    {   /* 060d47c6 PUSH 0x60d9f88 */
        uint32_t v_ = 0x60d9f88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d47cb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d47ce CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d47d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d47ceu; recomp_jump(c, 0x60d47d4u); return;
}
void fn_060d47d4(X86 *RECOMP_CTX c) {
    {   /* 060d47d4 PUSH 0x60d9f84 */
        uint32_t v_ = 0x60d9f84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d47d9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d47dc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d47e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d47dcu; recomp_jump(c, 0x60d47e2u); return;
}
void fn_060d47e2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d47e2 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d47e5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5bc8u;  /* 060d47e6 MOV ECX,0x60f5bc8 */
    {   /* 060d47eb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d47f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d47ebu; recomp_jump(c, 0x60d47f1u); return;
}
void fn_060d47f1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d47f1 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d47f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5be4u;  /* 060d47f5 MOV ECX,0x60f5be4 */
    {   /* 060d47fa CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4800u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d47fau; recomp_jump(c, 0x60d4800u); return;
}
void fn_060d4800(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4800 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4803 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4809u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4803u; recomp_jump(c, 0x60d4809u); return;
}
void fn_060d4809(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4809 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d480c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4812u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d480cu; recomp_jump(c, 0x60d4812u); return;
}
void fn_060d4812(X86 *RECOMP_CTX c) {
    {   /* 060d4812 PUSH 0x60d9f70 */
        uint32_t v_ = 0x60d9f70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4817 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d481a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4820u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d481au; recomp_jump(c, 0x60d4820u); return;
}
void fn_060d4820(X86 *RECOMP_CTX c) {
    {   /* 060d4820 PUSH 0x60d9f6c */
        uint32_t v_ = 0x60d9f6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4825 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4828 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d482eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4828u; recomp_jump(c, 0x60d482eu); return;
}
void fn_060d482e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d482e LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4831 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5c00u;  /* 060d4832 MOV ECX,0x60f5c00 */
    {   /* 060d4837 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d483du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4837u; recomp_jump(c, 0x60d483du); return;
}
void fn_060d483d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d483d LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4840 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5c1cu;  /* 060d4841 MOV ECX,0x60f5c1c */
    {   /* 060d4846 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d484cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4846u; recomp_jump(c, 0x60d484cu); return;
}
void fn_060d484c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d484c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d484f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4855u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d484fu; recomp_jump(c, 0x60d4855u); return;
}
void fn_060d4855(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4855 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4858 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d485eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4858u; recomp_jump(c, 0x60d485eu); return;
}
void fn_060d485e(X86 *RECOMP_CTX c) {
    {   /* 060d485e PUSH 0x60d9f60 */
        uint32_t v_ = 0x60d9f60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4863 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4866 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d486cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4866u; recomp_jump(c, 0x60d486cu); return;
}
void fn_060d486c(X86 *RECOMP_CTX c) {
    {   /* 060d486c PUSH 0x60d9f5c */
        uint32_t v_ = 0x60d9f5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4871 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4874 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d487au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4874u; recomp_jump(c, 0x60d487au); return;
}
void fn_060d487a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d487a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d487d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5c38u;  /* 060d487e MOV ECX,0x60f5c38 */
    {   /* 060d4883 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4889u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4883u; recomp_jump(c, 0x60d4889u); return;
}
void fn_060d4889(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4889 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d488c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5c54u;  /* 060d488d MOV ECX,0x60f5c54 */
    {   /* 060d4892 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4898u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4892u; recomp_jump(c, 0x60d4898u); return;
}
void fn_060d4898(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4898 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d489b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d48a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d489bu; recomp_jump(c, 0x60d48a1u); return;
}
void fn_060d48a1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d48a1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d48a4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d48aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d48a4u; recomp_jump(c, 0x60d48aau); return;
}
void fn_060d48aa(X86 *RECOMP_CTX c) {
    {   /* 060d48aa PUSH 0x60d9f54 */
        uint32_t v_ = 0x60d9f54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d48af LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d48b2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d48b8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d48b2u; recomp_jump(c, 0x60d48b8u); return;
}
void fn_060d48b8(X86 *RECOMP_CTX c) {
    {   /* 060d48b8 PUSH 0x60d9f50 */
        uint32_t v_ = 0x60d9f50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d48bd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d48c0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d48c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d48c0u; recomp_jump(c, 0x60d48c6u); return;
}
void fn_060d48c6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d48c6 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d48c9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5c70u;  /* 060d48ca MOV ECX,0x60f5c70 */
    {   /* 060d48cf CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d48d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d48cfu; recomp_jump(c, 0x60d48d5u); return;
}
void fn_060d48d5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d48d5 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d48d8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5c8cu;  /* 060d48d9 MOV ECX,0x60f5c8c */
    {   /* 060d48de CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d48e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d48deu; recomp_jump(c, 0x60d48e4u); return;
}
void fn_060d48e4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d48e4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d48e7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d48edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d48e7u; recomp_jump(c, 0x60d48edu); return;
}
void fn_060d48ed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d48ed LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d48f0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d48f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d48f0u; recomp_jump(c, 0x60d48f6u); return;
}
void fn_060d48f6(X86 *RECOMP_CTX c) {
    {   /* 060d48f6 PUSH 0x60d9f44 */
        uint32_t v_ = 0x60d9f44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d48fb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d48fe CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4904u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d48feu; recomp_jump(c, 0x60d4904u); return;
}
void fn_060d4904(X86 *RECOMP_CTX c) {
    {   /* 060d4904 PUSH 0x60d9f40 */
        uint32_t v_ = 0x60d9f40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4909 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d490c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4912u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d490cu; recomp_jump(c, 0x60d4912u); return;
}
void fn_060d4912(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4912 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4915 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ca8u;  /* 060d4916 MOV ECX,0x60f5ca8 */
    {   /* 060d491b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4921u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d491bu; recomp_jump(c, 0x60d4921u); return;
}
void fn_060d4921(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4921 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4924 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5cc4u;  /* 060d4925 MOV ECX,0x60f5cc4 */
    {   /* 060d492a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4930u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d492au; recomp_jump(c, 0x60d4930u); return;
}
void fn_060d4930(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4930 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4933 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4939u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4933u; recomp_jump(c, 0x60d4939u); return;
}
void fn_060d4939(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4939 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d493c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4942u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d493cu; recomp_jump(c, 0x60d4942u); return;
}
void fn_060d4942(X86 *RECOMP_CTX c) {
    {   /* 060d4942 PUSH 0x60d9f2c */
        uint32_t v_ = 0x60d9f2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4947 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d494a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4950u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d494au; recomp_jump(c, 0x60d4950u); return;
}
void fn_060d4950(X86 *RECOMP_CTX c) {
    {   /* 060d4950 PUSH 0x60d9f28 */
        uint32_t v_ = 0x60d9f28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4955 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4958 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d495eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4958u; recomp_jump(c, 0x60d495eu); return;
}
void fn_060d495e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d495e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4961 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ce0u;  /* 060d4962 MOV ECX,0x60f5ce0 */
    {   /* 060d4967 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d496du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4967u; recomp_jump(c, 0x60d496du); return;
}
void fn_060d496d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d496d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4970 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5cfcu;  /* 060d4971 MOV ECX,0x60f5cfc */
    {   /* 060d4976 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d497cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4976u; recomp_jump(c, 0x60d497cu); return;
}
void fn_060d497c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d497c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d497f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4985u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d497fu; recomp_jump(c, 0x60d4985u); return;
}
void fn_060d4985(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4985 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4988 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d498eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4988u; recomp_jump(c, 0x60d498eu); return;
}
void fn_060d498e(X86 *RECOMP_CTX c) {
    {   /* 060d498e PUSH 0x60d9f20 */
        uint32_t v_ = 0x60d9f20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4993 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4996 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d499cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4996u; recomp_jump(c, 0x60d499cu); return;
}
void fn_060d499c(X86 *RECOMP_CTX c) {
    {   /* 060d499c PUSH 0x60d9f1c */
        uint32_t v_ = 0x60d9f1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d49a1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d49a4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d49aau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d49a4u; recomp_jump(c, 0x60d49aau); return;
}
void fn_060d49aa(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d49aa LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d49ad PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5d18u;  /* 060d49ae MOV ECX,0x60f5d18 */
    {   /* 060d49b3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d49b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d49b3u; recomp_jump(c, 0x60d49b9u); return;
}
void fn_060d49b9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d49b9 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d49bc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5d34u;  /* 060d49bd MOV ECX,0x60f5d34 */
    {   /* 060d49c2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d49c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d49c2u; recomp_jump(c, 0x60d49c8u); return;
}
void fn_060d49c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d49c8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d49cb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d49d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d49cbu; recomp_jump(c, 0x60d49d1u); return;
}
void fn_060d49d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d49d1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d49d4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d49dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d49d4u; recomp_jump(c, 0x60d49dau); return;
}
void fn_060d49da(X86 *RECOMP_CTX c) {
    {   /* 060d49da PUSH 0x60d9f10 */
        uint32_t v_ = 0x60d9f10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d49df LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d49e2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d49e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d49e2u; recomp_jump(c, 0x60d49e8u); return;
}
void fn_060d49e8(X86 *RECOMP_CTX c) {
    {   /* 060d49e8 PUSH 0x60d9f0c */
        uint32_t v_ = 0x60d9f0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d49ed LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d49f0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d49f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d49f0u; recomp_jump(c, 0x60d49f6u); return;
}
void fn_060d49f6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d49f6 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d49f9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5d50u;  /* 060d49fa MOV ECX,0x60f5d50 */
    {   /* 060d49ff CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d49ffu; recomp_jump(c, 0x60d4a05u); return;
}
void fn_060d4a05(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4a05 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4a08 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5d6cu;  /* 060d4a09 MOV ECX,0x60f5d6c */
    {   /* 060d4a0e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a0eu; recomp_jump(c, 0x60d4a14u); return;
}
void fn_060d4a14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4a14 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4a17 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a17u; recomp_jump(c, 0x60d4a1du); return;
}
void fn_060d4a1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4a1d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4a20 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a20u; recomp_jump(c, 0x60d4a26u); return;
}
void fn_060d4a26(X86 *RECOMP_CTX c) {
    {   /* 060d4a26 PUSH 0x60d9f00 */
        uint32_t v_ = 0x60d9f00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4a2b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4a2e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a34u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a2eu; recomp_jump(c, 0x60d4a34u); return;
}
void fn_060d4a34(X86 *RECOMP_CTX c) {
    {   /* 060d4a34 PUSH 0x60d9efc */
        uint32_t v_ = 0x60d9efcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4a39 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4a3c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a3cu; recomp_jump(c, 0x60d4a42u); return;
}
void fn_060d4a42(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4a42 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4a45 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5d88u;  /* 060d4a46 MOV ECX,0x60f5d88 */
    {   /* 060d4a4b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a51u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a4bu; recomp_jump(c, 0x60d4a51u); return;
}
void fn_060d4a51(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4a51 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4a54 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5da4u;  /* 060d4a55 MOV ECX,0x60f5da4 */
    {   /* 060d4a5a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a5au; recomp_jump(c, 0x60d4a60u); return;
}
void fn_060d4a60(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4a60 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4a63 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a69u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a63u; recomp_jump(c, 0x60d4a69u); return;
}
void fn_060d4a69(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4a69 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4a6c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a6cu; recomp_jump(c, 0x60d4a72u); return;
}
void fn_060d4a72(X86 *RECOMP_CTX c) {
    {   /* 060d4a72 PUSH 0x60d9ef4 */
        uint32_t v_ = 0x60d9ef4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4a77 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4a7a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a7au; recomp_jump(c, 0x60d4a80u); return;
}
void fn_060d4a80(X86 *RECOMP_CTX c) {
    {   /* 060d4a80 PUSH 0x60d9ef0 */
        uint32_t v_ = 0x60d9ef0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4a85 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4a88 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a88u; recomp_jump(c, 0x60d4a8eu); return;
}
void fn_060d4a8e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4a8e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4a91 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5dc0u;  /* 060d4a92 MOV ECX,0x60f5dc0 */
    {   /* 060d4a97 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4a9du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4a97u; recomp_jump(c, 0x60d4a9du); return;
}
void fn_060d4a9d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4a9d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4aa0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ddcu;  /* 060d4aa1 MOV ECX,0x60f5ddc */
    {   /* 060d4aa6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4aacu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4aa6u; recomp_jump(c, 0x60d4aacu); return;
}
void fn_060d4aac(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4aac LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4aaf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ab5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4aafu; recomp_jump(c, 0x60d4ab5u); return;
}
void fn_060d4ab5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4ab5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4ab8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4abeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ab8u; recomp_jump(c, 0x60d4abeu); return;
}
void fn_060d4abe(X86 *RECOMP_CTX c) {
    {   /* 060d4abe PUSH 0x60d9ee8 */
        uint32_t v_ = 0x60d9ee8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4ac3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4ac6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4accu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ac6u; recomp_jump(c, 0x60d4accu); return;
}
void fn_060d4acc(X86 *RECOMP_CTX c) {
    {   /* 060d4acc PUSH 0x60d9ee4 */
        uint32_t v_ = 0x60d9ee4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4ad1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4ad4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4adau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ad4u; recomp_jump(c, 0x60d4adau); return;
}
void fn_060d4ada(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4ada LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4add PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5df8u;  /* 060d4ade MOV ECX,0x60f5df8 */
    {   /* 060d4ae3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ae9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ae3u; recomp_jump(c, 0x60d4ae9u); return;
}
void fn_060d4ae9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4ae9 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4aec PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5e14u;  /* 060d4aed MOV ECX,0x60f5e14 */
    {   /* 060d4af2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4af8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4af2u; recomp_jump(c, 0x60d4af8u); return;
}
void fn_060d4af8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4af8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4afb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b01u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4afbu; recomp_jump(c, 0x60d4b01u); return;
}
void fn_060d4b01(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4b01 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4b04 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b04u; recomp_jump(c, 0x60d4b0au); return;
}
void fn_060d4b0a(X86 *RECOMP_CTX c) {
    {   /* 060d4b0a PUSH 0x60d9edc */
        uint32_t v_ = 0x60d9edcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4b0f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4b12 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b18u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b12u; recomp_jump(c, 0x60d4b18u); return;
}
void fn_060d4b18(X86 *RECOMP_CTX c) {
    {   /* 060d4b18 PUSH 0x60d9ed8 */
        uint32_t v_ = 0x60d9ed8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4b1d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4b20 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b20u; recomp_jump(c, 0x60d4b26u); return;
}
void fn_060d4b26(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4b26 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4b29 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5e30u;  /* 060d4b2a MOV ECX,0x60f5e30 */
    {   /* 060d4b2f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b2fu; recomp_jump(c, 0x60d4b35u); return;
}
void fn_060d4b35(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4b35 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4b38 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5e4cu;  /* 060d4b39 MOV ECX,0x60f5e4c */
    {   /* 060d4b3e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b44u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b3eu; recomp_jump(c, 0x60d4b44u); return;
}
void fn_060d4b44(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4b44 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4b47 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b4du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b47u; recomp_jump(c, 0x60d4b4du); return;
}
void fn_060d4b4d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4b4d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4b50 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b50u; recomp_jump(c, 0x60d4b56u); return;
}
void fn_060d4b56(X86 *RECOMP_CTX c) {
    {   /* 060d4b56 PUSH 0x60d9ed0 */
        uint32_t v_ = 0x60d9ed0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4b5b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4b5e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b64u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b5eu; recomp_jump(c, 0x60d4b64u); return;
}
void fn_060d4b64(X86 *RECOMP_CTX c) {
    {   /* 060d4b64 PUSH 0x60d9ecc */
        uint32_t v_ = 0x60d9eccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4b69 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4b6c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b6cu; recomp_jump(c, 0x60d4b72u); return;
}
void fn_060d4b72(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4b72 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4b75 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5e68u;  /* 060d4b76 MOV ECX,0x60f5e68 */
    {   /* 060d4b7b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b81u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b7bu; recomp_jump(c, 0x60d4b81u); return;
}
void fn_060d4b81(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4b81 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4b84 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5e84u;  /* 060d4b85 MOV ECX,0x60f5e84 */
    {   /* 060d4b8a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b8au; recomp_jump(c, 0x60d4b90u); return;
}
void fn_060d4b90(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4b90 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4b93 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4b99u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b93u; recomp_jump(c, 0x60d4b99u); return;
}
void fn_060d4b99(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4b99 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4b9c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ba2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4b9cu; recomp_jump(c, 0x60d4ba2u); return;
}
void fn_060d4ba2(X86 *RECOMP_CTX c) {
    {   /* 060d4ba2 PUSH 0x60d9ec4 */
        uint32_t v_ = 0x60d9ec4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4ba7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4baa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4bb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4baau; recomp_jump(c, 0x60d4bb0u); return;
}
void fn_060d4bb0(X86 *RECOMP_CTX c) {
    {   /* 060d4bb0 PUSH 0x60d9ec0 */
        uint32_t v_ = 0x60d9ec0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4bb5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4bb8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4bbeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4bb8u; recomp_jump(c, 0x60d4bbeu); return;
}
void fn_060d4bbe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4bbe LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4bc1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ea0u;  /* 060d4bc2 MOV ECX,0x60f5ea0 */
    {   /* 060d4bc7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4bcdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4bc7u; recomp_jump(c, 0x60d4bcdu); return;
}
void fn_060d4bcd(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4bcd LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4bd0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ebcu;  /* 060d4bd1 MOV ECX,0x60f5ebc */
    {   /* 060d4bd6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4bdcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4bd6u; recomp_jump(c, 0x60d4bdcu); return;
}
void fn_060d4bdc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4bdc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4bdf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4be5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4bdfu; recomp_jump(c, 0x60d4be5u); return;
}
void fn_060d4be5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4be5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4be8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4beeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4be8u; recomp_jump(c, 0x60d4beeu); return;
}
void fn_060d4bee(X86 *RECOMP_CTX c) {
    {   /* 060d4bee PUSH 0x60d9eb4 */
        uint32_t v_ = 0x60d9eb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4bf3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4bf6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4bfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4bf6u; recomp_jump(c, 0x60d4bfcu); return;
}
void fn_060d4bfc(X86 *RECOMP_CTX c) {
    {   /* 060d4bfc PUSH 0x60d9eb0 */
        uint32_t v_ = 0x60d9eb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4c01 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4c04 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c0au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c04u; recomp_jump(c, 0x60d4c0au); return;
}
void fn_060d4c0a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4c0a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4c0d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ed8u;  /* 060d4c0e MOV ECX,0x60f5ed8 */
    {   /* 060d4c13 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c13u; recomp_jump(c, 0x60d4c19u); return;
}
void fn_060d4c19(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4c19 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4c1c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ef4u;  /* 060d4c1d MOV ECX,0x60f5ef4 */
    {   /* 060d4c22 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c28u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c22u; recomp_jump(c, 0x60d4c28u); return;
}
void fn_060d4c28(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4c28 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4c2b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c31u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c2bu; recomp_jump(c, 0x60d4c31u); return;
}
void fn_060d4c31(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4c31 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4c34 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c34u; recomp_jump(c, 0x60d4c3au); return;
}
void fn_060d4c3a(X86 *RECOMP_CTX c) {
    {   /* 060d4c3a PUSH 0x60d9ea8 */
        uint32_t v_ = 0x60d9ea8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4c3f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4c42 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c48u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c42u; recomp_jump(c, 0x60d4c48u); return;
}
void fn_060d4c48(X86 *RECOMP_CTX c) {
    {   /* 060d4c48 PUSH 0x60d9ea4 */
        uint32_t v_ = 0x60d9ea4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4c4d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4c50 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c56u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c50u; recomp_jump(c, 0x60d4c56u); return;
}
void fn_060d4c56(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4c56 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4c59 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5f10u;  /* 060d4c5a MOV ECX,0x60f5f10 */
    {   /* 060d4c5f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c5fu; recomp_jump(c, 0x60d4c65u); return;
}
void fn_060d4c65(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4c65 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4c68 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5f2cu;  /* 060d4c69 MOV ECX,0x60f5f2c */
    {   /* 060d4c6e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c74u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c6eu; recomp_jump(c, 0x60d4c74u); return;
}
void fn_060d4c74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4c74 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4c77 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c77u; recomp_jump(c, 0x60d4c7du); return;
}
void fn_060d4c7d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4c7d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4c80 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c80u; recomp_jump(c, 0x60d4c86u); return;
}
void fn_060d4c86(X86 *RECOMP_CTX c) {
    {   /* 060d4c86 PUSH 0x60d9e98 */
        uint32_t v_ = 0x60d9e98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4c8b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4c8e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4c94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c8eu; recomp_jump(c, 0x60d4c94u); return;
}
void fn_060d4c94(X86 *RECOMP_CTX c) {
    {   /* 060d4c94 PUSH 0x60d9e94 */
        uint32_t v_ = 0x60d9e94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4c99 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4c9c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ca2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4c9cu; recomp_jump(c, 0x60d4ca2u); return;
}
void fn_060d4ca2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4ca2 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4ca5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5f48u;  /* 060d4ca6 MOV ECX,0x60f5f48 */
    {   /* 060d4cab CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4cb1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4cabu; recomp_jump(c, 0x60d4cb1u); return;
}
void fn_060d4cb1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4cb1 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4cb4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5f64u;  /* 060d4cb5 MOV ECX,0x60f5f64 */
    {   /* 060d4cba CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4cc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4cbau; recomp_jump(c, 0x60d4cc0u); return;
}
void fn_060d4cc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4cc0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4cc3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4cc9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4cc3u; recomp_jump(c, 0x60d4cc9u); return;
}
void fn_060d4cc9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4cc9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4ccc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4cd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4cccu; recomp_jump(c, 0x60d4cd2u); return;
}
void fn_060d4cd2(X86 *RECOMP_CTX c) {
    {   /* 060d4cd2 PUSH 0x60d9e7c */
        uint32_t v_ = 0x60d9e7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4cd7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4cda CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ce0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4cdau; recomp_jump(c, 0x60d4ce0u); return;
}
void fn_060d4ce0(X86 *RECOMP_CTX c) {
    {   /* 060d4ce0 PUSH 0x60d9e78 */
        uint32_t v_ = 0x60d9e78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4ce5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4ce8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ceeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ce8u; recomp_jump(c, 0x60d4ceeu); return;
}
void fn_060d4cee(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4cee LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4cf1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5f80u;  /* 060d4cf2 MOV ECX,0x60f5f80 */
    {   /* 060d4cf7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4cfdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4cf7u; recomp_jump(c, 0x60d4cfdu); return;
}
void fn_060d4cfd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4cfd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4d00 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5f9cu;  /* 060d4d01 MOV ECX,0x60f5f9c */
    {   /* 060d4d06 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d0cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d06u; recomp_jump(c, 0x60d4d0cu); return;
}
void fn_060d4d0c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4d0c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4d0f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d15u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d0fu; recomp_jump(c, 0x60d4d15u); return;
}
void fn_060d4d15(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4d15 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4d18 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d18u; recomp_jump(c, 0x60d4d1eu); return;
}
void fn_060d4d1e(X86 *RECOMP_CTX c) {
    {   /* 060d4d1e PUSH 0x60d9e68 */
        uint32_t v_ = 0x60d9e68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4d23 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4d26 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d2cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d26u; recomp_jump(c, 0x60d4d2cu); return;
}
void fn_060d4d2c(X86 *RECOMP_CTX c) {
    {   /* 060d4d2c PUSH 0x60d9e64 */
        uint32_t v_ = 0x60d9e64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4d31 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4d34 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d3au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d34u; recomp_jump(c, 0x60d4d3au); return;
}
void fn_060d4d3a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4d3a LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4d3d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5fb8u;  /* 060d4d3e MOV ECX,0x60f5fb8 */
    {   /* 060d4d43 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d49u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d43u; recomp_jump(c, 0x60d4d49u); return;
}
void fn_060d4d49(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4d49 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4d4c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5fd4u;  /* 060d4d4d MOV ECX,0x60f5fd4 */
    {   /* 060d4d52 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d58u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d52u; recomp_jump(c, 0x60d4d58u); return;
}
void fn_060d4d58(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4d58 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4d5b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d61u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d5bu; recomp_jump(c, 0x60d4d61u); return;
}
void fn_060d4d61(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4d61 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4d64 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d64u; recomp_jump(c, 0x60d4d6au); return;
}
void fn_060d4d6a(X86 *RECOMP_CTX c) {
    {   /* 060d4d6a PUSH 0x60d9e5c */
        uint32_t v_ = 0x60d9e5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4d6f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4d72 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d78u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d72u; recomp_jump(c, 0x60d4d78u); return;
}
void fn_060d4d78(X86 *RECOMP_CTX c) {
    {   /* 060d4d78 PUSH 0x60d9e58 */
        uint32_t v_ = 0x60d9e58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4d7d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4d80 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d86u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d80u; recomp_jump(c, 0x60d4d86u); return;
}
void fn_060d4d86(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4d86 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4d89 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f5ff0u;  /* 060d4d8a MOV ECX,0x60f5ff0 */
    {   /* 060d4d8f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4d95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d8fu; recomp_jump(c, 0x60d4d95u); return;
}
void fn_060d4d95(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4d95 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4d98 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f600cu;  /* 060d4d99 MOV ECX,0x60f600c */
    {   /* 060d4d9e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4da4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4d9eu; recomp_jump(c, 0x60d4da4u); return;
}
void fn_060d4da4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4da4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4da7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4dadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4da7u; recomp_jump(c, 0x60d4dadu); return;
}
void fn_060d4dad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4dad LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4db0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4db6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4db0u; recomp_jump(c, 0x60d4db6u); return;
}
void fn_060d4db6(X86 *RECOMP_CTX c) {
    {   /* 060d4db6 PUSH 0x60d9e4c */
        uint32_t v_ = 0x60d9e4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4dbb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4dbe CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4dc4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4dbeu; recomp_jump(c, 0x60d4dc4u); return;
}
void fn_060d4dc4(X86 *RECOMP_CTX c) {
    {   /* 060d4dc4 PUSH 0x60d9e48 */
        uint32_t v_ = 0x60d9e48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4dc9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4dcc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4dd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4dccu; recomp_jump(c, 0x60d4dd2u); return;
}
void fn_060d4dd2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4dd2 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4dd5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6028u;  /* 060d4dd6 MOV ECX,0x60f6028 */
    {   /* 060d4ddb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4de1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ddbu; recomp_jump(c, 0x60d4de1u); return;
}
void fn_060d4de1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4de1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4de4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6044u;  /* 060d4de5 MOV ECX,0x60f6044 */
    {   /* 060d4dea CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4df0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4deau; recomp_jump(c, 0x60d4df0u); return;
}
void fn_060d4df0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4df0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4df3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4df9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4df3u; recomp_jump(c, 0x60d4df9u); return;
}
void fn_060d4df9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4df9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4dfc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4dfcu; recomp_jump(c, 0x60d4e02u); return;
}
void fn_060d4e02(X86 *RECOMP_CTX c) {
    {   /* 060d4e02 PUSH 0x60d9e38 */
        uint32_t v_ = 0x60d9e38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4e07 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4e0a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e0au; recomp_jump(c, 0x60d4e10u); return;
}
void fn_060d4e10(X86 *RECOMP_CTX c) {
    {   /* 060d4e10 PUSH 0x60d9e34 */
        uint32_t v_ = 0x60d9e34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4e15 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4e18 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e1eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e18u; recomp_jump(c, 0x60d4e1eu); return;
}
void fn_060d4e1e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4e1e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4e21 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6060u;  /* 060d4e22 MOV ECX,0x60f6060 */
    {   /* 060d4e27 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e2du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e27u; recomp_jump(c, 0x60d4e2du); return;
}
void fn_060d4e2d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4e2d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4e30 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f607cu;  /* 060d4e31 MOV ECX,0x60f607c */
    {   /* 060d4e36 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e36u; recomp_jump(c, 0x60d4e3cu); return;
}
void fn_060d4e3c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4e3c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4e3f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e45u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e3fu; recomp_jump(c, 0x60d4e45u); return;
}
void fn_060d4e45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4e45 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4e48 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e48u; recomp_jump(c, 0x60d4e4eu); return;
}
void fn_060d4e4e(X86 *RECOMP_CTX c) {
    {   /* 060d4e4e PUSH 0x60d9e28 */
        uint32_t v_ = 0x60d9e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4e53 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4e56 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e56u; recomp_jump(c, 0x60d4e5cu); return;
}
void fn_060d4e5c(X86 *RECOMP_CTX c) {
    {   /* 060d4e5c PUSH 0x60d9e24 */
        uint32_t v_ = 0x60d9e24u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4e61 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4e64 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e6au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e64u; recomp_jump(c, 0x60d4e6au); return;
}
void fn_060d4e6a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4e6a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4e6d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6098u;  /* 060d4e6e MOV ECX,0x60f6098 */
    {   /* 060d4e73 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e79u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e73u; recomp_jump(c, 0x60d4e79u); return;
}
void fn_060d4e79(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4e79 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4e7c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f60b4u;  /* 060d4e7d MOV ECX,0x60f60b4 */
    {   /* 060d4e82 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e82u; recomp_jump(c, 0x60d4e88u); return;
}
void fn_060d4e88(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4e88 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4e8b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e91u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e8bu; recomp_jump(c, 0x60d4e91u); return;
}
void fn_060d4e91(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4e91 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4e94 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4e9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4e94u; recomp_jump(c, 0x60d4e9au); return;
}
void fn_060d4e9a(X86 *RECOMP_CTX c) {
    {   /* 060d4e9a PUSH 0x60d9e14 */
        uint32_t v_ = 0x60d9e14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4e9f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4ea2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ea8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ea2u; recomp_jump(c, 0x60d4ea8u); return;
}
void fn_060d4ea8(X86 *RECOMP_CTX c) {
    {   /* 060d4ea8 PUSH 0x60d9e10 */
        uint32_t v_ = 0x60d9e10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4ead LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4eb0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4eb6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4eb0u; recomp_jump(c, 0x60d4eb6u); return;
}
void fn_060d4eb6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4eb6 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4eb9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f60d0u;  /* 060d4eba MOV ECX,0x60f60d0 */
    {   /* 060d4ebf CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ec5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ebfu; recomp_jump(c, 0x60d4ec5u); return;
}
void fn_060d4ec5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4ec5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4ec8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f60ecu;  /* 060d4ec9 MOV ECX,0x60f60ec */
    {   /* 060d4ece CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ed4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4eceu; recomp_jump(c, 0x60d4ed4u); return;
}
void fn_060d4ed4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4ed4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4ed7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4eddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ed7u; recomp_jump(c, 0x60d4eddu); return;
}
void fn_060d4edd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4edd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4ee0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ee6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ee0u; recomp_jump(c, 0x60d4ee6u); return;
}
void fn_060d4ee6(X86 *RECOMP_CTX c) {
    {   /* 060d4ee6 PUSH 0x60d9e04 */
        uint32_t v_ = 0x60d9e04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4eeb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4eee CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ef4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4eeeu; recomp_jump(c, 0x60d4ef4u); return;
}
void fn_060d4ef4(X86 *RECOMP_CTX c) {
    {   /* 060d4ef4 PUSH 0x60d9e00 */
        uint32_t v_ = 0x60d9e00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4ef9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4efc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f02u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4efcu; recomp_jump(c, 0x60d4f02u); return;
}
void fn_060d4f02(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4f02 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4f05 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6108u;  /* 060d4f06 MOV ECX,0x60f6108 */
    {   /* 060d4f0b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f0bu; recomp_jump(c, 0x60d4f11u); return;
}
void fn_060d4f11(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4f11 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4f14 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6124u;  /* 060d4f15 MOV ECX,0x60f6124 */
    {   /* 060d4f1a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f1au; recomp_jump(c, 0x60d4f20u); return;
}
void fn_060d4f20(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4f20 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4f23 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f23u; recomp_jump(c, 0x60d4f29u); return;
}
void fn_060d4f29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4f29 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4f2c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f2cu; recomp_jump(c, 0x60d4f32u); return;
}
void fn_060d4f32(X86 *RECOMP_CTX c) {
    {   /* 060d4f32 PUSH 0x60d9df0 */
        uint32_t v_ = 0x60d9df0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4f37 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4f3a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f3au; recomp_jump(c, 0x60d4f40u); return;
}
void fn_060d4f40(X86 *RECOMP_CTX c) {
    {   /* 060d4f40 PUSH 0x60d9dec */
        uint32_t v_ = 0x60d9decu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4f45 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4f48 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f4eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f48u; recomp_jump(c, 0x60d4f4eu); return;
}
void fn_060d4f4e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4f4e LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4f51 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6140u;  /* 060d4f52 MOV ECX,0x60f6140 */
    {   /* 060d4f57 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f5du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f57u; recomp_jump(c, 0x60d4f5du); return;
}
void fn_060d4f5d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d4f5d LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d4f60 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f615cu;  /* 060d4f61 MOV ECX,0x60f615c */
    {   /* 060d4f66 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f66u; recomp_jump(c, 0x60d4f6cu); return;
}
void fn_060d4f6c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4f6c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4f6f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f75u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f6fu; recomp_jump(c, 0x60d4f75u); return;
}
void fn_060d4f75(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4f75 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4f78 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f78u; recomp_jump(c, 0x60d4f7eu); return;
}
void fn_060d4f7e(X86 *RECOMP_CTX c) {
    {   /* 060d4f7e PUSH 0x60d9de4 */
        uint32_t v_ = 0x60d9de4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4f83 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4f86 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f86u; recomp_jump(c, 0x60d4f8cu); return;
}
void fn_060d4f8c(X86 *RECOMP_CTX c) {
    {   /* 060d4f8c PUSH 0x60d9de0 */
        uint32_t v_ = 0x60d9de0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4f91 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4f94 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4f9au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4f94u; recomp_jump(c, 0x60d4f9au); return;
}
void fn_060d4f9a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d4f9a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d4f9d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6178u;  /* 060d4f9e MOV ECX,0x60f6178 */
    {   /* 060d4fa3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4fa9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4fa3u; recomp_jump(c, 0x60d4fa9u); return;
}
void fn_060d4fa9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4fa9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4fac PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6194u;  /* 060d4fad MOV ECX,0x60f6194 */
    {   /* 060d4fb2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4fb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4fb2u; recomp_jump(c, 0x60d4fb8u); return;
}
void fn_060d4fb8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4fb8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4fbb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4fc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4fbbu; recomp_jump(c, 0x60d4fc1u); return;
}
void fn_060d4fc1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4fc1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4fc4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4fcau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4fc4u; recomp_jump(c, 0x60d4fcau); return;
}
void fn_060d4fca(X86 *RECOMP_CTX c) {
    {   /* 060d4fca PUSH 0x60d9dd0 */
        uint32_t v_ = 0x60d9dd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d4fcf LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d4fd2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4fd8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4fd2u; recomp_jump(c, 0x60d4fd8u); return;
}
void fn_060d4fd8(X86 *RECOMP_CTX c) {
    {   /* 060d4fd8 PUSH 0x60d9dcc */
        uint32_t v_ = 0x60d9dccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d4fdd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d4fe0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4fe6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4fe0u; recomp_jump(c, 0x60d4fe6u); return;
}
void fn_060d4fe6(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d4fe6 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d4fe9 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f61b0u;  /* 060d4fea MOV ECX,0x60f61b0 */
    {   /* 060d4fef CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d4ff5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4fefu; recomp_jump(c, 0x60d4ff5u); return;
}
void fn_060d4ff5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d4ff5 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d4ff8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f61ccu;  /* 060d4ff9 MOV ECX,0x60f61cc */
    {   /* 060d4ffe CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5004u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d4ffeu; recomp_jump(c, 0x60d5004u); return;
}
void fn_060d5004(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5004 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5007 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d500du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5007u; recomp_jump(c, 0x60d500du); return;
}
void fn_060d500d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d500d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5010 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5016u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5010u; recomp_jump(c, 0x60d5016u); return;
}
void fn_060d5016(X86 *RECOMP_CTX c) {
    {   /* 060d5016 PUSH 0x60d9dc0 */
        uint32_t v_ = 0x60d9dc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d501b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d501e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5024u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d501eu; recomp_jump(c, 0x60d5024u); return;
}
void fn_060d5024(X86 *RECOMP_CTX c) {
    {   /* 060d5024 PUSH 0x60d9dbc */
        uint32_t v_ = 0x60d9dbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5029 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d502c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5032u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d502cu; recomp_jump(c, 0x60d5032u); return;
}
void fn_060d5032(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5032 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5035 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f61e8u;  /* 060d5036 MOV ECX,0x60f61e8 */
    {   /* 060d503b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5041u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d503bu; recomp_jump(c, 0x60d5041u); return;
}
void fn_060d5041(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5041 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5044 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6204u;  /* 060d5045 MOV ECX,0x60f6204 */
    {   /* 060d504a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5050u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d504au; recomp_jump(c, 0x60d5050u); return;
}
void fn_060d5050(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5050 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5053 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5059u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5053u; recomp_jump(c, 0x60d5059u); return;
}
void fn_060d5059(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5059 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d505c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5062u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d505cu; recomp_jump(c, 0x60d5062u); return;
}
void fn_060d5062(X86 *RECOMP_CTX c) {
    {   /* 060d5062 PUSH 0x60d9db4 */
        uint32_t v_ = 0x60d9db4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5067 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d506a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5070u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d506au; recomp_jump(c, 0x60d5070u); return;
}
void fn_060d5070(X86 *RECOMP_CTX c) {
    {   /* 060d5070 PUSH 0x60d9db0 */
        uint32_t v_ = 0x60d9db0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5075 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5078 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d507eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5078u; recomp_jump(c, 0x60d507eu); return;
}
void fn_060d507e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d507e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5081 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6220u;  /* 060d5082 MOV ECX,0x60f6220 */
    {   /* 060d5087 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d508du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5087u; recomp_jump(c, 0x60d508du); return;
}
void fn_060d508d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d508d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5090 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f623cu;  /* 060d5091 MOV ECX,0x60f623c */
    {   /* 060d5096 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d509cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5096u; recomp_jump(c, 0x60d509cu); return;
}
void fn_060d509c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d509c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d509f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d50a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d509fu; recomp_jump(c, 0x60d50a5u); return;
}
void fn_060d50a5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d50a5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d50a8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d50aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d50a8u; recomp_jump(c, 0x60d50aeu); return;
}
void fn_060d50ae(X86 *RECOMP_CTX c) {
    {   /* 060d50ae PUSH 0x60d9da4 */
        uint32_t v_ = 0x60d9da4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d50b3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d50b6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d50bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d50b6u; recomp_jump(c, 0x60d50bcu); return;
}
void fn_060d50bc(X86 *RECOMP_CTX c) {
    {   /* 060d50bc PUSH 0x60d9da0 */
        uint32_t v_ = 0x60d9da0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d50c1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d50c4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d50cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d50c4u; recomp_jump(c, 0x60d50cau); return;
}
void fn_060d50ca(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d50ca LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d50cd PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6258u;  /* 060d50ce MOV ECX,0x60f6258 */
    {   /* 060d50d3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d50d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d50d3u; recomp_jump(c, 0x60d50d9u); return;
}
void fn_060d50d9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d50d9 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d50dc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6274u;  /* 060d50dd MOV ECX,0x60f6274 */
    {   /* 060d50e2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d50e8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d50e2u; recomp_jump(c, 0x60d50e8u); return;
}
void fn_060d50e8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d50e8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d50eb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d50f1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d50ebu; recomp_jump(c, 0x60d50f1u); return;
}
void fn_060d50f1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d50f1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d50f4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d50fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d50f4u; recomp_jump(c, 0x60d50fau); return;
}
void fn_060d50fa(X86 *RECOMP_CTX c) {
    {   /* 060d50fa PUSH 0x60d9d90 */
        uint32_t v_ = 0x60d9d90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d50ff LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5102 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5108u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5102u; recomp_jump(c, 0x60d5108u); return;
}
void fn_060d5108(X86 *RECOMP_CTX c) {
    {   /* 060d5108 PUSH 0x60d9d8c */
        uint32_t v_ = 0x60d9d8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d510d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5110 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5116u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5110u; recomp_jump(c, 0x60d5116u); return;
}
void fn_060d5116(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5116 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5119 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6290u;  /* 060d511a MOV ECX,0x60f6290 */
    {   /* 060d511f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5125u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d511fu; recomp_jump(c, 0x60d5125u); return;
}
void fn_060d5125(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5125 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5128 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f62acu;  /* 060d5129 MOV ECX,0x60f62ac */
    {   /* 060d512e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5134u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d512eu; recomp_jump(c, 0x60d5134u); return;
}
void fn_060d5134(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5134 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5137 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d513du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5137u; recomp_jump(c, 0x60d513du); return;
}
void fn_060d513d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d513d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5140 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5146u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5140u; recomp_jump(c, 0x60d5146u); return;
}
void fn_060d5146(X86 *RECOMP_CTX c) {
    {   /* 060d5146 PUSH 0x60d9d80 */
        uint32_t v_ = 0x60d9d80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d514b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d514e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5154u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d514eu; recomp_jump(c, 0x60d5154u); return;
}
void fn_060d5154(X86 *RECOMP_CTX c) {
    {   /* 060d5154 PUSH 0x60d9d7c */
        uint32_t v_ = 0x60d9d7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5159 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d515c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5162u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d515cu; recomp_jump(c, 0x60d5162u); return;
}
void fn_060d5162(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d5162 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5165 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f62c8u;  /* 060d5166 MOV ECX,0x60f62c8 */
    {   /* 060d516b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5171u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d516bu; recomp_jump(c, 0x60d5171u); return;
}
void fn_060d5171(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5171 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5174 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f62e4u;  /* 060d5175 MOV ECX,0x60f62e4 */
    {   /* 060d517a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5180u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d517au; recomp_jump(c, 0x60d5180u); return;
}
void fn_060d5180(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5180 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5183 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5189u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5183u; recomp_jump(c, 0x60d5189u); return;
}
void fn_060d5189(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5189 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d518c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5192u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d518cu; recomp_jump(c, 0x60d5192u); return;
}
void fn_060d5192(X86 *RECOMP_CTX c) {
    {   /* 060d5192 PUSH 0x60d9d70 */
        uint32_t v_ = 0x60d9d70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5197 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d519a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d51a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d519au; recomp_jump(c, 0x60d51a0u); return;
}
void fn_060d51a0(X86 *RECOMP_CTX c) {
    {   /* 060d51a0 PUSH 0x60d9d6c */
        uint32_t v_ = 0x60d9d6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d51a5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d51a8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d51aeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d51a8u; recomp_jump(c, 0x60d51aeu); return;
}
void fn_060d51ae(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d51ae LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d51b1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6300u;  /* 060d51b2 MOV ECX,0x60f6300 */
    {   /* 060d51b7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d51bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d51b7u; recomp_jump(c, 0x60d51bdu); return;
}
void fn_060d51bd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d51bd LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d51c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f631cu;  /* 060d51c1 MOV ECX,0x60f631c */
    {   /* 060d51c6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d51ccu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d51c6u; recomp_jump(c, 0x60d51ccu); return;
}
void fn_060d51cc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d51cc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d51cf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d51d5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d51cfu; recomp_jump(c, 0x60d51d5u); return;
}
void fn_060d51d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d51d5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d51d8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d51deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d51d8u; recomp_jump(c, 0x60d51deu); return;
}
void fn_060d51de(X86 *RECOMP_CTX c) {
    {   /* 060d51de PUSH 0x60d9d54 */
        uint32_t v_ = 0x60d9d54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d51e3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d51e6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d51ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d51e6u; recomp_jump(c, 0x60d51ecu); return;
}
void fn_060d51ec(X86 *RECOMP_CTX c) {
    {   /* 060d51ec PUSH 0x60d9d50 */
        uint32_t v_ = 0x60d9d50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d51f1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d51f4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d51fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d51f4u; recomp_jump(c, 0x60d51fau); return;
}
void fn_060d51fa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d51fa LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d51fd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6338u;  /* 060d51fe MOV ECX,0x60f6338 */
    {   /* 060d5203 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5209u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5203u; recomp_jump(c, 0x60d5209u); return;
}
void fn_060d5209(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5209 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d520c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6354u;  /* 060d520d MOV ECX,0x60f6354 */
    {   /* 060d5212 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5218u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5212u; recomp_jump(c, 0x60d5218u); return;
}
void fn_060d5218(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5218 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d521b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5221u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d521bu; recomp_jump(c, 0x60d5221u); return;
}
void fn_060d5221(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5221 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5224 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d522au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5224u; recomp_jump(c, 0x60d522au); return;
}
void fn_060d522a(X86 *RECOMP_CTX c) {
    {   /* 060d522a PUSH 0x60d9d48 */
        uint32_t v_ = 0x60d9d48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d522f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5232 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5238u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5232u; recomp_jump(c, 0x60d5238u); return;
}
void fn_060d5238(X86 *RECOMP_CTX c) {
    {   /* 060d5238 PUSH 0x60d9d44 */
        uint32_t v_ = 0x60d9d44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d523d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5240 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5246u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5240u; recomp_jump(c, 0x60d5246u); return;
}
void fn_060d5246(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d5246 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5249 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6370u;  /* 060d524a MOV ECX,0x60f6370 */
    {   /* 060d524f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5255u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d524fu; recomp_jump(c, 0x60d5255u); return;
}
void fn_060d5255(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5255 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5258 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f638cu;  /* 060d5259 MOV ECX,0x60f638c */
    {   /* 060d525e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5264u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d525eu; recomp_jump(c, 0x60d5264u); return;
}
void fn_060d5264(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5264 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5267 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d526du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5267u; recomp_jump(c, 0x60d526du); return;
}
void fn_060d526d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d526d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5270 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5276u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5270u; recomp_jump(c, 0x60d5276u); return;
}
void fn_060d5276(X86 *RECOMP_CTX c) {
    {   /* 060d5276 PUSH 0x60d9d38 */
        uint32_t v_ = 0x60d9d38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d527b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d527e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5284u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d527eu; recomp_jump(c, 0x60d5284u); return;
}
void fn_060d5284(X86 *RECOMP_CTX c) {
    {   /* 060d5284 PUSH 0x60d9d34 */
        uint32_t v_ = 0x60d9d34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5289 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d528c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5292u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d528cu; recomp_jump(c, 0x60d5292u); return;
}
void fn_060d5292(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d5292 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d5295 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f63a8u;  /* 060d5296 MOV ECX,0x60f63a8 */
    {   /* 060d529b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d52a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d529bu; recomp_jump(c, 0x60d52a1u); return;
}
void fn_060d52a1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d52a1 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d52a4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f63c4u;  /* 060d52a5 MOV ECX,0x60f63c4 */
    {   /* 060d52aa CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d52b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d52aau; recomp_jump(c, 0x60d52b0u); return;
}
void fn_060d52b0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d52b0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d52b3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d52b9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d52b3u; recomp_jump(c, 0x60d52b9u); return;
}
void fn_060d52b9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d52b9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d52bc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d52c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d52bcu; recomp_jump(c, 0x60d52c2u); return;
}
void fn_060d52c2(X86 *RECOMP_CTX c) {
    {   /* 060d52c2 PUSH 0x60d9d14 */
        uint32_t v_ = 0x60d9d14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d52c7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d52ca CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d52d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d52cau; recomp_jump(c, 0x60d52d0u); return;
}
void fn_060d52d0(X86 *RECOMP_CTX c) {
    {   /* 060d52d0 PUSH 0x60d9d10 */
        uint32_t v_ = 0x60d9d10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d52d5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d52d8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d52deu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d52d8u; recomp_jump(c, 0x60d52deu); return;
}
void fn_060d52de(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d52de LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d52e1 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f63e0u;  /* 060d52e2 MOV ECX,0x60f63e0 */
    {   /* 060d52e7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d52edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d52e7u; recomp_jump(c, 0x60d52edu); return;
}
void fn_060d52ed(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d52ed LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d52f0 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f63fcu;  /* 060d52f1 MOV ECX,0x60f63fc */
    {   /* 060d52f6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d52fcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d52f6u; recomp_jump(c, 0x60d52fcu); return;
}
void fn_060d52fc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d52fc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d52ff CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5305u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d52ffu; recomp_jump(c, 0x60d5305u); return;
}
void fn_060d5305(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5305 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5308 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d530eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5308u; recomp_jump(c, 0x60d530eu); return;
}
void fn_060d530e(X86 *RECOMP_CTX c) {
    {   /* 060d530e PUSH 0x60d9d04 */
        uint32_t v_ = 0x60d9d04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5313 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5316 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d531cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5316u; recomp_jump(c, 0x60d531cu); return;
}
void fn_060d531c(X86 *RECOMP_CTX c) {
    {   /* 060d531c PUSH 0x60d9d00 */
        uint32_t v_ = 0x60d9d00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5321 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5324 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d532au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5324u; recomp_jump(c, 0x60d532au); return;
}
void fn_060d532a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d532a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d532d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6418u;  /* 060d532e MOV ECX,0x60f6418 */
    {   /* 060d5333 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5339u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5333u; recomp_jump(c, 0x60d5339u); return;
}
void fn_060d5339(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5339 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d533c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6434u;  /* 060d533d MOV ECX,0x60f6434 */
    {   /* 060d5342 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5348u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5342u; recomp_jump(c, 0x60d5348u); return;
}
void fn_060d5348(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5348 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d534b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5351u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d534bu; recomp_jump(c, 0x60d5351u); return;
}
void fn_060d5351(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5351 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5354 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d535au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5354u; recomp_jump(c, 0x60d535au); return;
}
void fn_060d535a(X86 *RECOMP_CTX c) {
    {   /* 060d535a PUSH 0x60d9cf4 */
        uint32_t v_ = 0x60d9cf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d535f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5362 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5368u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5362u; recomp_jump(c, 0x60d5368u); return;
}
void fn_060d5368(X86 *RECOMP_CTX c) {
    {   /* 060d5368 PUSH 0x60d87ec */
        uint32_t v_ = 0x60d87ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d536d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5370 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5376u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5370u; recomp_jump(c, 0x60d5376u); return;
}
void fn_060d5376(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d5376 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d5379 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6450u;  /* 060d537a MOV ECX,0x60f6450 */
    {   /* 060d537f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5385u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d537fu; recomp_jump(c, 0x60d5385u); return;
}
void fn_060d5385(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d5385 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d5388 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f646cu;  /* 060d5389 MOV ECX,0x60f646c */
    {   /* 060d538e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5394u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d538eu; recomp_jump(c, 0x60d5394u); return;
}
void fn_060d5394(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5394 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5397 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d539du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5397u; recomp_jump(c, 0x60d539du); return;
}
void fn_060d539d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d539d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d53a0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d53a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d53a0u; recomp_jump(c, 0x60d53a6u); return;
}
void fn_060d53a6(X86 *RECOMP_CTX c) {
    {   /* 060d53a6 PUSH 0x60d9cec */
        uint32_t v_ = 0x60d9cecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d53ab LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d53ae CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d53b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d53aeu; recomp_jump(c, 0x60d53b4u); return;
}
void fn_060d53b4(X86 *RECOMP_CTX c) {
    {   /* 060d53b4 PUSH 0x60d9ce8 */
        uint32_t v_ = 0x60d9ce8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d53b9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d53bc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d53c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d53bcu; recomp_jump(c, 0x60d53c2u); return;
}
void fn_060d53c2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d53c2 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d53c5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6488u;  /* 060d53c6 MOV ECX,0x60f6488 */
    {   /* 060d53cb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d53d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d53cbu; recomp_jump(c, 0x60d53d1u); return;
}
void fn_060d53d1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d53d1 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d53d4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f64a4u;  /* 060d53d5 MOV ECX,0x60f64a4 */
    {   /* 060d53da CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d53e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d53dau; recomp_jump(c, 0x60d53e0u); return;
}
void fn_060d53e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d53e0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d53e3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d53e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d53e3u; recomp_jump(c, 0x60d53e9u); return;
}
void fn_060d53e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d53e9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d53ec CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d53f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d53ecu; recomp_jump(c, 0x60d53f2u); return;
}
void fn_060d53f2(X86 *RECOMP_CTX c) {
    {   /* 060d53f2 PUSH 0x60d9ce0 */
        uint32_t v_ = 0x60d9ce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d53f7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d53fa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5400u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d53fau; recomp_jump(c, 0x60d5400u); return;
}
void fn_060d5400(X86 *RECOMP_CTX c) {
    {   /* 060d5400 PUSH 0x60d9cdc */
        uint32_t v_ = 0x60d9cdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5405 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5408 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d540eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5408u; recomp_jump(c, 0x60d540eu); return;
}
void fn_060d540e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d540e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5411 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f64c0u;  /* 060d5412 MOV ECX,0x60f64c0 */
    {   /* 060d5417 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d541du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5417u; recomp_jump(c, 0x60d541du); return;
}
void fn_060d541d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d541d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5420 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f64dcu;  /* 060d5421 MOV ECX,0x60f64dc */
    {   /* 060d5426 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d542cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5426u; recomp_jump(c, 0x60d542cu); return;
}
void fn_060d542c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d542c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d542f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5435u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d542fu; recomp_jump(c, 0x60d5435u); return;
}
void fn_060d5435(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5435 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5438 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d543eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5438u; recomp_jump(c, 0x60d543eu); return;
}
void fn_060d543e(X86 *RECOMP_CTX c) {
    {   /* 060d543e PUSH 0x60d9cd0 */
        uint32_t v_ = 0x60d9cd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5443 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5446 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d544cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5446u; recomp_jump(c, 0x60d544cu); return;
}
void fn_060d544c(X86 *RECOMP_CTX c) {
    {   /* 060d544c PUSH 0x60d9ccc */
        uint32_t v_ = 0x60d9cccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5451 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5454 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d545au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5454u; recomp_jump(c, 0x60d545au); return;
}
void fn_060d545a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d545a LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d545d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f64f8u;  /* 060d545e MOV ECX,0x60f64f8 */
    {   /* 060d5463 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5469u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5463u; recomp_jump(c, 0x60d5469u); return;
}
void fn_060d5469(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d5469 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d546c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6514u;  /* 060d546d MOV ECX,0x60f6514 */
    {   /* 060d5472 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5478u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5472u; recomp_jump(c, 0x60d5478u); return;
}
void fn_060d5478(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5478 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d547b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5481u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d547bu; recomp_jump(c, 0x60d5481u); return;
}
void fn_060d5481(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5481 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5484 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d548au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5484u; recomp_jump(c, 0x60d548au); return;
}
void fn_060d548a(X86 *RECOMP_CTX c) {
    {   /* 060d548a PUSH 0x60d9cc0 */
        uint32_t v_ = 0x60d9cc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d548f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5492 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5498u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5492u; recomp_jump(c, 0x60d5498u); return;
}
void fn_060d5498(X86 *RECOMP_CTX c) {
    {   /* 060d5498 PUSH 0x60d9cbc */
        uint32_t v_ = 0x60d9cbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d549d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d54a0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d54a6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d54a0u; recomp_jump(c, 0x60d54a6u); return;
}
void fn_060d54a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d54a6 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d54a9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6530u;  /* 060d54aa MOV ECX,0x60f6530 */
    {   /* 060d54af CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d54b5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d54afu; recomp_jump(c, 0x60d54b5u); return;
}
void fn_060d54b5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d54b5 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d54b8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f654cu;  /* 060d54b9 MOV ECX,0x60f654c */
    {   /* 060d54be CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d54c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d54beu; recomp_jump(c, 0x60d54c4u); return;
}
void fn_060d54c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d54c4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d54c7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d54cdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d54c7u; recomp_jump(c, 0x60d54cdu); return;
}
void fn_060d54cd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d54cd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d54d0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d54d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d54d0u; recomp_jump(c, 0x60d54d6u); return;
}
void fn_060d54d6(X86 *RECOMP_CTX c) {
    {   /* 060d54d6 PUSH 0x60d9cb0 */
        uint32_t v_ = 0x60d9cb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d54db LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d54de CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d54e4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d54deu; recomp_jump(c, 0x60d54e4u); return;
}
void fn_060d54e4(X86 *RECOMP_CTX c) {
    {   /* 060d54e4 PUSH 0x60d9cac */
        uint32_t v_ = 0x60d9cacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d54e9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d54ec CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d54f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d54ecu; recomp_jump(c, 0x60d54f2u); return;
}
void fn_060d54f2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d54f2 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d54f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6568u;  /* 060d54f6 MOV ECX,0x60f6568 */
    {   /* 060d54fb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5501u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d54fbu; recomp_jump(c, 0x60d5501u); return;
}
void fn_060d5501(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5501 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5504 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6584u;  /* 060d5505 MOV ECX,0x60f6584 */
    {   /* 060d550a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5510u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d550au; recomp_jump(c, 0x60d5510u); return;
}
void fn_060d5510(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5510 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5513 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5519u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5513u; recomp_jump(c, 0x60d5519u); return;
}
void fn_060d5519(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5519 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d551c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5522u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d551cu; recomp_jump(c, 0x60d5522u); return;
}
void fn_060d5522(X86 *RECOMP_CTX c) {
    {   /* 060d5522 PUSH 0x60d9ca4 */
        uint32_t v_ = 0x60d9ca4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5527 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d552a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5530u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d552au; recomp_jump(c, 0x60d5530u); return;
}
void fn_060d5530(X86 *RECOMP_CTX c) {
    {   /* 060d5530 PUSH 0x60d9ca0 */
        uint32_t v_ = 0x60d9ca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5535 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5538 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d553eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5538u; recomp_jump(c, 0x60d553eu); return;
}
void fn_060d553e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d553e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d5541 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f65a0u;  /* 060d5542 MOV ECX,0x60f65a0 */
    {   /* 060d5547 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d554du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5547u; recomp_jump(c, 0x60d554du); return;
}
void fn_060d554d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d554d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d5550 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f65bcu;  /* 060d5551 MOV ECX,0x60f65bc */
    {   /* 060d5556 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d555cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5556u; recomp_jump(c, 0x60d555cu); return;
}
void fn_060d555c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d555c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d555f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5565u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d555fu; recomp_jump(c, 0x60d5565u); return;
}
void fn_060d5565(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5565 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5568 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d556eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5568u; recomp_jump(c, 0x60d556eu); return;
}
void fn_060d556e(X86 *RECOMP_CTX c) {
    {   /* 060d556e PUSH 0x60d9c98 */
        uint32_t v_ = 0x60d9c98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5573 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5576 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d557cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5576u; recomp_jump(c, 0x60d557cu); return;
}
void fn_060d557c(X86 *RECOMP_CTX c) {
    {   /* 060d557c PUSH 0x60d9c94 */
        uint32_t v_ = 0x60d9c94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5581 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5584 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d558au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5584u; recomp_jump(c, 0x60d558au); return;
}
void fn_060d558a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d558a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d558d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f65d8u;  /* 060d558e MOV ECX,0x60f65d8 */
    {   /* 060d5593 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5599u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5593u; recomp_jump(c, 0x60d5599u); return;
}
void fn_060d5599(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5599 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d559c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f65f4u;  /* 060d559d MOV ECX,0x60f65f4 */
    {   /* 060d55a2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d55a8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d55a2u; recomp_jump(c, 0x60d55a8u); return;
}
void fn_060d55a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d55a8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d55ab CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d55b1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d55abu; recomp_jump(c, 0x60d55b1u); return;
}
void fn_060d55b1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d55b1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d55b4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d55bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d55b4u; recomp_jump(c, 0x60d55bau); return;
}
void fn_060d55ba(X86 *RECOMP_CTX c) {
    {   /* 060d55ba PUSH 0x60d9c8c */
        uint32_t v_ = 0x60d9c8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d55bf LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d55c2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d55c8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d55c2u; recomp_jump(c, 0x60d55c8u); return;
}
void fn_060d55c8(X86 *RECOMP_CTX c) {
    {   /* 060d55c8 PUSH 0x60d9c88 */
        uint32_t v_ = 0x60d9c88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d55cd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d55d0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d55d6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d55d0u; recomp_jump(c, 0x60d55d6u); return;
}
void fn_060d55d6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d55d6 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d55d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6610u;  /* 060d55da MOV ECX,0x60f6610 */
    {   /* 060d55df CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d55e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d55dfu; recomp_jump(c, 0x60d55e5u); return;
}
void fn_060d55e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d55e5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d55e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f662cu;  /* 060d55e9 MOV ECX,0x60f662c */
    {   /* 060d55ee CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d55f4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d55eeu; recomp_jump(c, 0x60d55f4u); return;
}
void fn_060d55f4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d55f4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d55f7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d55fdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d55f7u; recomp_jump(c, 0x60d55fdu); return;
}
void fn_060d55fd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d55fd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5600 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5606u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5600u; recomp_jump(c, 0x60d5606u); return;
}
void fn_060d5606(X86 *RECOMP_CTX c) {
    {   /* 060d5606 PUSH 0x60d9c74 */
        uint32_t v_ = 0x60d9c74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d560b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d560e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5614u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d560eu; recomp_jump(c, 0x60d5614u); return;
}
void fn_060d5614(X86 *RECOMP_CTX c) {
    {   /* 060d5614 PUSH 0x60d9c70 */
        uint32_t v_ = 0x60d9c70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5619 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d561c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5622u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d561cu; recomp_jump(c, 0x60d5622u); return;
}
void fn_060d5622(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d5622 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d5625 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6648u;  /* 060d5626 MOV ECX,0x60f6648 */
    {   /* 060d562b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5631u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d562bu; recomp_jump(c, 0x60d5631u); return;
}
void fn_060d5631(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d5631 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d5634 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6664u;  /* 060d5635 MOV ECX,0x60f6664 */
    {   /* 060d563a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5640u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d563au; recomp_jump(c, 0x60d5640u); return;
}
void fn_060d5640(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5640 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5643 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5649u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5643u; recomp_jump(c, 0x60d5649u); return;
}
void fn_060d5649(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5649 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d564c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5652u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d564cu; recomp_jump(c, 0x60d5652u); return;
}
void fn_060d5652(X86 *RECOMP_CTX c) {
    {   /* 060d5652 PUSH 0x60d9c68 */
        uint32_t v_ = 0x60d9c68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5657 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d565a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5660u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d565au; recomp_jump(c, 0x60d5660u); return;
}
void fn_060d5660(X86 *RECOMP_CTX c) {
    {   /* 060d5660 PUSH 0x60d9c64 */
        uint32_t v_ = 0x60d9c64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5665 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5668 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d566eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5668u; recomp_jump(c, 0x60d566eu); return;
}
void fn_060d566e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d566e LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5671 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6680u;  /* 060d5672 MOV ECX,0x60f6680 */
    {   /* 060d5677 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d567du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5677u; recomp_jump(c, 0x60d567du); return;
}
void fn_060d567d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d567d LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5680 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f669cu;  /* 060d5681 MOV ECX,0x60f669c */
    {   /* 060d5686 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d568cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5686u; recomp_jump(c, 0x60d568cu); return;
}
void fn_060d568c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d568c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d568f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5695u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d568fu; recomp_jump(c, 0x60d5695u); return;
}
void fn_060d5695(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5695 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5698 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d569eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5698u; recomp_jump(c, 0x60d569eu); return;
}
void fn_060d569e(X86 *RECOMP_CTX c) {
    {   /* 060d569e PUSH 0x60d9c5c */
        uint32_t v_ = 0x60d9c5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d56a3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d56a6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d56acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d56a6u; recomp_jump(c, 0x60d56acu); return;
}
void fn_060d56ac(X86 *RECOMP_CTX c) {
    {   /* 060d56ac PUSH 0x60d9c58 */
        uint32_t v_ = 0x60d9c58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d56b1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d56b4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d56bau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d56b4u; recomp_jump(c, 0x60d56bau); return;
}
void fn_060d56ba(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d56ba LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d56bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f66b8u;  /* 060d56be MOV ECX,0x60f66b8 */
    {   /* 060d56c3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d56c9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d56c3u; recomp_jump(c, 0x60d56c9u); return;
}
void fn_060d56c9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d56c9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d56cc PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f66d4u;  /* 060d56cd MOV ECX,0x60f66d4 */
    {   /* 060d56d2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d56d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d56d2u; recomp_jump(c, 0x60d56d8u); return;
}
void fn_060d56d8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d56d8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d56db CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d56e1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d56dbu; recomp_jump(c, 0x60d56e1u); return;
}
void fn_060d56e1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d56e1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d56e4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d56eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d56e4u; recomp_jump(c, 0x60d56eau); return;
}
void fn_060d56ea(X86 *RECOMP_CTX c) {
    {   /* 060d56ea PUSH 0x60d9c48 */
        uint32_t v_ = 0x60d9c48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d56ef LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d56f2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d56f8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d56f2u; recomp_jump(c, 0x60d56f8u); return;
}
void fn_060d56f8(X86 *RECOMP_CTX c) {
    {   /* 060d56f8 PUSH 0x60d9c44 */
        uint32_t v_ = 0x60d9c44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d56fd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5700 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5706u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5700u; recomp_jump(c, 0x60d5706u); return;
}
void fn_060d5706(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d5706 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d5709 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f66f0u;  /* 060d570a MOV ECX,0x60f66f0 */
    {   /* 060d570f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5715u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d570fu; recomp_jump(c, 0x60d5715u); return;
}
void fn_060d5715(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d5715 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d5718 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f670cu;  /* 060d5719 MOV ECX,0x60f670c */
    {   /* 060d571e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5724u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d571eu; recomp_jump(c, 0x60d5724u); return;
}
void fn_060d5724(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5724 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5727 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d572du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5727u; recomp_jump(c, 0x60d572du); return;
}
void fn_060d572d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d572d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5730 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5736u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5730u; recomp_jump(c, 0x60d5736u); return;
}
void fn_060d5736(X86 *RECOMP_CTX c) {
    {   /* 060d5736 PUSH 0x60d9c2c */
        uint32_t v_ = 0x60d9c2cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d573b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d573e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5744u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d573eu; recomp_jump(c, 0x60d5744u); return;
}
void fn_060d5744(X86 *RECOMP_CTX c) {
    {   /* 060d5744 PUSH 0x60d9c28 */
        uint32_t v_ = 0x60d9c28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5749 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d574c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5752u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d574cu; recomp_jump(c, 0x60d5752u); return;
}
void fn_060d5752(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5752 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5755 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6728u;  /* 060d5756 MOV ECX,0x60f6728 */
    {   /* 060d575b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5761u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d575bu; recomp_jump(c, 0x60d5761u); return;
}
void fn_060d5761(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5761 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5764 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6744u;  /* 060d5765 MOV ECX,0x60f6744 */
    {   /* 060d576a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5770u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d576au; recomp_jump(c, 0x60d5770u); return;
}
void fn_060d5770(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5770 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5773 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5779u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5773u; recomp_jump(c, 0x60d5779u); return;
}
void fn_060d5779(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5779 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d577c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5782u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d577cu; recomp_jump(c, 0x60d5782u); return;
}
void fn_060d5782(X86 *RECOMP_CTX c) {
    {   /* 060d5782 PUSH 0x60d9c20 */
        uint32_t v_ = 0x60d9c20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5787 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d578a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5790u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d578au; recomp_jump(c, 0x60d5790u); return;
}
void fn_060d5790(X86 *RECOMP_CTX c) {
    {   /* 060d5790 PUSH 0x60d9c1c */
        uint32_t v_ = 0x60d9c1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5795 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5798 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d579eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5798u; recomp_jump(c, 0x60d579eu); return;
}
void fn_060d579e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d579e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d57a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6760u;  /* 060d57a2 MOV ECX,0x60f6760 */
    {   /* 060d57a7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d57adu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d57a7u; recomp_jump(c, 0x60d57adu); return;
}
void fn_060d57ad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d57ad LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d57b0 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f677cu;  /* 060d57b1 MOV ECX,0x60f677c */
    {   /* 060d57b6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d57bcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d57b6u; recomp_jump(c, 0x60d57bcu); return;
}
void fn_060d57bc(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d57bc LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d57bf CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d57c5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d57bfu; recomp_jump(c, 0x60d57c5u); return;
}
void fn_060d57c5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d57c5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d57c8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d57ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d57c8u; recomp_jump(c, 0x60d57ceu); return;
}
void fn_060d57ce(X86 *RECOMP_CTX c) {
    {   /* 060d57ce PUSH 0x60d9c00 */
        uint32_t v_ = 0x60d9c00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d57d3 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d57d6 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d57dcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d57d6u; recomp_jump(c, 0x60d57dcu); return;
}
void fn_060d57dc(X86 *RECOMP_CTX c) {
    {   /* 060d57dc PUSH 0x60d9bfc */
        uint32_t v_ = 0x60d9bfcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d57e1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d57e4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d57eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d57e4u; recomp_jump(c, 0x60d57eau); return;
}
void fn_060d57ea(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d57ea LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d57ed PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6798u;  /* 060d57ee MOV ECX,0x60f6798 */
    {   /* 060d57f3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d57f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d57f3u; recomp_jump(c, 0x60d57f9u); return;
}
void fn_060d57f9(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d57f9 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d57fc PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f67b4u;  /* 060d57fd MOV ECX,0x60f67b4 */
    {   /* 060d5802 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5808u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5802u; recomp_jump(c, 0x60d5808u); return;
}
void fn_060d5808(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5808 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d580b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5811u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d580bu; recomp_jump(c, 0x60d5811u); return;
}
void fn_060d5811(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5811 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5814 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d581au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5814u; recomp_jump(c, 0x60d581au); return;
}
void fn_060d581a(X86 *RECOMP_CTX c) {
    {   /* 060d581a PUSH 0x60d9bf4 */
        uint32_t v_ = 0x60d9bf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d581f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5822 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5828u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5822u; recomp_jump(c, 0x60d5828u); return;
}
void fn_060d5828(X86 *RECOMP_CTX c) {
    {   /* 060d5828 PUSH 0x60d9bf0 */
        uint32_t v_ = 0x60d9bf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d582d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5830 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5836u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5830u; recomp_jump(c, 0x60d5836u); return;
}
void fn_060d5836(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5836 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5839 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f67d0u;  /* 060d583a MOV ECX,0x60f67d0 */
    {   /* 060d583f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5845u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d583fu; recomp_jump(c, 0x60d5845u); return;
}
void fn_060d5845(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5845 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5848 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f67ecu;  /* 060d5849 MOV ECX,0x60f67ec */
    {   /* 060d584e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5854u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d584eu; recomp_jump(c, 0x60d5854u); return;
}
void fn_060d5854(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5854 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5857 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d585du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5857u; recomp_jump(c, 0x60d585du); return;
}
void fn_060d585d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d585d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5860 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5866u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5860u; recomp_jump(c, 0x60d5866u); return;
}
void fn_060d5866(X86 *RECOMP_CTX c) {
    {   /* 060d5866 PUSH 0x60d9be8 */
        uint32_t v_ = 0x60d9be8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d586b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d586e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5874u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d586eu; recomp_jump(c, 0x60d5874u); return;
}
void fn_060d5874(X86 *RECOMP_CTX c) {
    {   /* 060d5874 PUSH 0x60d9be4 */
        uint32_t v_ = 0x60d9be4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5879 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d587c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5882u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d587cu; recomp_jump(c, 0x60d5882u); return;
}
void fn_060d5882(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d5882 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5885 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6808u;  /* 060d5886 MOV ECX,0x60f6808 */
    {   /* 060d588b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5891u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d588bu; recomp_jump(c, 0x60d5891u); return;
}
void fn_060d5891(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5891 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5894 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6824u;  /* 060d5895 MOV ECX,0x60f6824 */
    {   /* 060d589a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d589au; recomp_jump(c, 0x60d58a0u); return;
}
void fn_060d58a0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d58a0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d58a3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58a9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d58a3u; recomp_jump(c, 0x60d58a9u); return;
}
void fn_060d58a9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d58a9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d58ac CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d58acu; recomp_jump(c, 0x60d58b2u); return;
}
void fn_060d58b2(X86 *RECOMP_CTX c) {
    {   /* 060d58b2 PUSH 0x60d9bcc */
        uint32_t v_ = 0x60d9bccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d58b7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d58ba CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d58bau; recomp_jump(c, 0x60d58c0u); return;
}
void fn_060d58c0(X86 *RECOMP_CTX c) {
    {   /* 060d58c0 PUSH 0x60d9bc8 */
        uint32_t v_ = 0x60d9bc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d58c5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d58c8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58ceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d58c8u; recomp_jump(c, 0x60d58ceu); return;
}
void fn_060d58ce(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d58ce LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d58d1 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6840u;  /* 060d58d2 MOV ECX,0x60f6840 */
    {   /* 060d58d7 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58ddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d58d7u; recomp_jump(c, 0x60d58ddu); return;
}
void fn_060d58dd(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d58dd LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d58e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f685cu;  /* 060d58e1 MOV ECX,0x60f685c */
    {   /* 060d58e6 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58ecu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d58e6u; recomp_jump(c, 0x60d58ecu); return;
}
void fn_060d58ec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d58ec LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d58ef CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58f5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d58efu; recomp_jump(c, 0x60d58f5u); return;
}
void fn_060d58f5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d58f5 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d58f8 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d58feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d58f8u; recomp_jump(c, 0x60d58feu); return;
}
void fn_060d58fe(X86 *RECOMP_CTX c) {
    {   /* 060d58fe PUSH 0x60d9bc0 */
        uint32_t v_ = 0x60d9bc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5903 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5906 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d590cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5906u; recomp_jump(c, 0x60d590cu); return;
}
void fn_060d590c(X86 *RECOMP_CTX c) {
    {   /* 060d590c PUSH 0x60d9bbc */
        uint32_t v_ = 0x60d9bbcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5911 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5914 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d591au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5914u; recomp_jump(c, 0x60d591au); return;
}
void fn_060d591a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d591a LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d591d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6878u;  /* 060d591e MOV ECX,0x60f6878 */
    {   /* 060d5923 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5929u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5923u; recomp_jump(c, 0x60d5929u); return;
}
void fn_060d5929(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5929 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d592c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6894u;  /* 060d592d MOV ECX,0x60f6894 */
    {   /* 060d5932 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5938u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5932u; recomp_jump(c, 0x60d5938u); return;
}
void fn_060d5938(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5938 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d593b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5941u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d593bu; recomp_jump(c, 0x60d5941u); return;
}
void fn_060d5941(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5941 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5944 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d594au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5944u; recomp_jump(c, 0x60d594au); return;
}
void fn_060d594a(X86 *RECOMP_CTX c) {
    {   /* 060d594a PUSH 0x60d9bb0 */
        uint32_t v_ = 0x60d9bb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d594f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5952 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5958u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5952u; recomp_jump(c, 0x60d5958u); return;
}
void fn_060d5958(X86 *RECOMP_CTX c) {
    {   /* 060d5958 PUSH 0x60d9bac */
        uint32_t v_ = 0x60d9bacu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d595d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5960 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5966u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5960u; recomp_jump(c, 0x60d5966u); return;
}
void fn_060d5966(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d5966 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5969 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f68b0u;  /* 060d596a MOV ECX,0x60f68b0 */
    {   /* 060d596f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5975u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d596fu; recomp_jump(c, 0x60d5975u); return;
}
void fn_060d5975(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5975 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5978 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f68ccu;  /* 060d5979 MOV ECX,0x60f68cc */
    {   /* 060d597e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5984u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d597eu; recomp_jump(c, 0x60d5984u); return;
}
void fn_060d5984(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5984 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5987 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d598du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5987u; recomp_jump(c, 0x60d598du); return;
}
void fn_060d598d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d598d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5990 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5996u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5990u; recomp_jump(c, 0x60d5996u); return;
}
void fn_060d5996(X86 *RECOMP_CTX c) {
    {   /* 060d5996 PUSH 0x60d9ba4 */
        uint32_t v_ = 0x60d9ba4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d599b LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d599e CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d59a4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d599eu; recomp_jump(c, 0x60d59a4u); return;
}
void fn_060d59a4(X86 *RECOMP_CTX c) {
    {   /* 060d59a4 PUSH 0x60d9ba0 */
        uint32_t v_ = 0x60d9ba0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d59a9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d59ac CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d59b2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d59acu; recomp_jump(c, 0x60d59b2u); return;
}
void fn_060d59b2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d59b2 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d59b5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f68e8u;  /* 060d59b6 MOV ECX,0x60f68e8 */
    {   /* 060d59bb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d59c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d59bbu; recomp_jump(c, 0x60d59c1u); return;
}
void fn_060d59c1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d59c1 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d59c4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6904u;  /* 060d59c5 MOV ECX,0x60f6904 */
    {   /* 060d59ca CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d59d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d59cau; recomp_jump(c, 0x60d59d0u); return;
}
void fn_060d59d0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d59d0 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d59d3 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d59d9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d59d3u; recomp_jump(c, 0x60d59d9u); return;
}
void fn_060d59d9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d59d9 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d59dc CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d59e2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d59dcu; recomp_jump(c, 0x60d59e2u); return;
}
void fn_060d59e2(X86 *RECOMP_CTX c) {
    {   /* 060d59e2 PUSH 0x60d9b88 */
        uint32_t v_ = 0x60d9b88u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d59e7 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d59ea CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d59f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d59eau; recomp_jump(c, 0x60d59f0u); return;
}
void fn_060d59f0(X86 *RECOMP_CTX c) {
    {   /* 060d59f0 PUSH 0x60d9b84 */
        uint32_t v_ = 0x60d9b84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d59f5 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d59f8 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d59feu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d59f8u; recomp_jump(c, 0x60d59feu); return;
}
void fn_060d59fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d59fe LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5a01 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6920u;  /* 060d5a02 MOV ECX,0x60f6920 */
    {   /* 060d5a07 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a0du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a07u; recomp_jump(c, 0x60d5a0du); return;
}
void fn_060d5a0d(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5a0d LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5a10 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f693cu;  /* 060d5a11 MOV ECX,0x60f693c */
    {   /* 060d5a16 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a1cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a16u; recomp_jump(c, 0x60d5a1cu); return;
}
void fn_060d5a1c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5a1c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5a1f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a25u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a1fu; recomp_jump(c, 0x60d5a25u); return;
}
void fn_060d5a25(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5a25 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5a28 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a28u; recomp_jump(c, 0x60d5a2eu); return;
}
void fn_060d5a2e(X86 *RECOMP_CTX c) {
    {   /* 060d5a2e PUSH 0x60d9b78 */
        uint32_t v_ = 0x60d9b78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5a33 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5a36 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a3cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a36u; recomp_jump(c, 0x60d5a3cu); return;
}
void fn_060d5a3c(X86 *RECOMP_CTX c) {
    {   /* 060d5a3c PUSH 0x60d9b74 */
        uint32_t v_ = 0x60d9b74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5a41 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5a44 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a4au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a44u; recomp_jump(c, 0x60d5a4au); return;
}
void fn_060d5a4a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d5a4a LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5a4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6958u;  /* 060d5a4e MOV ECX,0x60f6958 */
    {   /* 060d5a53 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a53u; recomp_jump(c, 0x60d5a59u); return;
}
void fn_060d5a59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5a59 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5a5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6974u;  /* 060d5a5d MOV ECX,0x60f6974 */
    {   /* 060d5a62 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a68u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a62u; recomp_jump(c, 0x60d5a68u); return;
}
void fn_060d5a68(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5a68 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5a6b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a71u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a6bu; recomp_jump(c, 0x60d5a71u); return;
}
void fn_060d5a71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5a71 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5a74 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a74u; recomp_jump(c, 0x60d5a7au); return;
}
void fn_060d5a7a(X86 *RECOMP_CTX c) {
    {   /* 060d5a7a PUSH 0x60d9b6c */
        uint32_t v_ = 0x60d9b6cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5a7f LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5a82 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a88u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a82u; recomp_jump(c, 0x60d5a88u); return;
}
void fn_060d5a88(X86 *RECOMP_CTX c) {
    {   /* 060d5a88 PUSH 0x60d9b68 */
        uint32_t v_ = 0x60d9b68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5a8d LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5a90 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5a96u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a90u; recomp_jump(c, 0x60d5a96u); return;
}
void fn_060d5a96(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d5a96 LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d5a99 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6990u;  /* 060d5a9a MOV ECX,0x60f6990 */
    {   /* 060d5a9f CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5aa5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5a9fu; recomp_jump(c, 0x60d5aa5u); return;
}
void fn_060d5aa5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d5aa5 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d5aa8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f69acu;  /* 060d5aa9 MOV ECX,0x60f69ac */
    {   /* 060d5aae CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ab4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5aaeu; recomp_jump(c, 0x60d5ab4u); return;
}
void fn_060d5ab4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5ab4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5ab7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5abdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ab7u; recomp_jump(c, 0x60d5abdu); return;
}
void fn_060d5abd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5abd LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5ac0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ac6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ac0u; recomp_jump(c, 0x60d5ac6u); return;
}
void fn_060d5ac6(X86 *RECOMP_CTX c) {
    {   /* 060d5ac6 PUSH 0x60d9b4c */
        uint32_t v_ = 0x60d9b4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5acb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5ace CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ad4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5aceu; recomp_jump(c, 0x60d5ad4u); return;
}
void fn_060d5ad4(X86 *RECOMP_CTX c) {
    {   /* 060d5ad4 PUSH 0x60d9b48 */
        uint32_t v_ = 0x60d9b48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5ad9 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5adc CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ae2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5adcu; recomp_jump(c, 0x60d5ae2u); return;
}
void fn_060d5ae2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5ae2 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5ae5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f69c8u;  /* 060d5ae6 MOV ECX,0x60f69c8 */
    {   /* 060d5aeb CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5af1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5aebu; recomp_jump(c, 0x60d5af1u); return;
}
void fn_060d5af1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5af1 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5af4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f69e4u;  /* 060d5af5 MOV ECX,0x60f69e4 */
    {   /* 060d5afa CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5afau; recomp_jump(c, 0x60d5b00u); return;
}
void fn_060d5b00(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5b00 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5b03 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b09u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b03u; recomp_jump(c, 0x60d5b09u); return;
}
void fn_060d5b09(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5b09 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5b0c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b0cu; recomp_jump(c, 0x60d5b12u); return;
}
void fn_060d5b12(X86 *RECOMP_CTX c) {
    {   /* 060d5b12 PUSH 0x60d9b34 */
        uint32_t v_ = 0x60d9b34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5b17 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5b1a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b1au; recomp_jump(c, 0x60d5b20u); return;
}
void fn_060d5b20(X86 *RECOMP_CTX c) {
    {   /* 060d5b20 PUSH 0x60d9b30 */
        uint32_t v_ = 0x60d9b30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5b25 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5b28 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b2eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b28u; recomp_jump(c, 0x60d5b2eu); return;
}
void fn_060d5b2e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d5b2e LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5b31 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6a00u;  /* 060d5b32 MOV ECX,0x60f6a00 */
    {   /* 060d5b37 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b3du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b37u; recomp_jump(c, 0x60d5b3du); return;
}
void fn_060d5b3d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5b3d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5b40 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6a1cu;  /* 060d5b41 MOV ECX,0x60f6a1c */
    {   /* 060d5b46 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b4cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b46u; recomp_jump(c, 0x60d5b4cu); return;
}
void fn_060d5b4c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5b4c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5b4f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b55u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b4fu; recomp_jump(c, 0x60d5b55u); return;
}
void fn_060d5b55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5b55 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5b58 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b58u; recomp_jump(c, 0x60d5b5eu); return;
}
void fn_060d5b5e(X86 *RECOMP_CTX c) {
    {   /* 060d5b5e PUSH 0x60d9b14 */
        uint32_t v_ = 0x60d9b14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5b63 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5b66 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b66u; recomp_jump(c, 0x60d5b6cu); return;
}
void fn_060d5b6c(X86 *RECOMP_CTX c) {
    {   /* 060d5b6c PUSH 0x60d9b10 */
        uint32_t v_ = 0x60d9b10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5b71 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5b74 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b74u; recomp_jump(c, 0x60d5b7au); return;
}
void fn_060d5b7a(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d5b7a LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d5b7d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6a38u;  /* 060d5b7e MOV ECX,0x60f6a38 */
    {   /* 060d5b83 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b83u; recomp_jump(c, 0x60d5b89u); return;
}
void fn_060d5b89(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d5b89 LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d5b8c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6a54u;  /* 060d5b8d MOV ECX,0x60f6a54 */
    {   /* 060d5b92 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5b98u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b92u; recomp_jump(c, 0x60d5b98u); return;
}
void fn_060d5b98(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5b98 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5b9b CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ba1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5b9bu; recomp_jump(c, 0x60d5ba1u); return;
}
void fn_060d5ba1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5ba1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5ba4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5baau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ba4u; recomp_jump(c, 0x60d5baau); return;
}
void fn_060d5baa(X86 *RECOMP_CTX c) {
    {   /* 060d5baa PUSH 0x60d9b08 */
        uint32_t v_ = 0x60d9b08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5baf LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5bb2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5bb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5bb2u; recomp_jump(c, 0x60d5bb8u); return;
}
void fn_060d5bb8(X86 *RECOMP_CTX c) {
    {   /* 060d5bb8 PUSH 0x60d9b04 */
        uint32_t v_ = 0x60d9b04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5bbd LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5bc0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5bc6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5bc0u; recomp_jump(c, 0x60d5bc6u); return;
}
void fn_060d5bc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5bc6 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5bc9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6a70u;  /* 060d5bca MOV ECX,0x60f6a70 */
    {   /* 060d5bcf CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5bd5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5bcfu; recomp_jump(c, 0x60d5bd5u); return;
}
void fn_060d5bd5(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5bd5 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5bd8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6a8cu;  /* 060d5bd9 MOV ECX,0x60f6a8c */
    {   /* 060d5bde CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5be4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5bdeu; recomp_jump(c, 0x60d5be4u); return;
}
void fn_060d5be4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5be4 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5be7 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5bedu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5be7u; recomp_jump(c, 0x60d5bedu); return;
}
void fn_060d5bed(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5bed LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5bf0 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5bf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5bf0u; recomp_jump(c, 0x60d5bf6u); return;
}
void fn_060d5bf6(X86 *RECOMP_CTX c) {
    {   /* 060d5bf6 PUSH 0x60d9af8 */
        uint32_t v_ = 0x60d9af8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5bfb LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5bfe CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c04u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5bfeu; recomp_jump(c, 0x60d5c04u); return;
}
void fn_060d5c04(X86 *RECOMP_CTX c) {
    {   /* 060d5c04 PUSH 0x60d9af4 */
        uint32_t v_ = 0x60d9af4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5c09 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5c0c CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c12u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c0cu; recomp_jump(c, 0x60d5c12u); return;
}
void fn_060d5c12(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d5c12 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5c15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6aa8u;  /* 060d5c16 MOV ECX,0x60f6aa8 */
    {   /* 060d5c1b CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c21u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c1bu; recomp_jump(c, 0x60d5c21u); return;
}
void fn_060d5c21(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5c21 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5c24 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6ac4u;  /* 060d5c25 MOV ECX,0x60f6ac4 */
    {   /* 060d5c2a CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c2au; recomp_jump(c, 0x60d5c30u); return;
}
void fn_060d5c30(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5c30 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5c33 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c39u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c33u; recomp_jump(c, 0x60d5c39u); return;
}
void fn_060d5c39(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5c39 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5c3c CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c3cu; recomp_jump(c, 0x60d5c42u); return;
}
void fn_060d5c42(X86 *RECOMP_CTX c) {
    {   /* 060d5c42 PUSH 0x60d9aec */
        uint32_t v_ = 0x60d9aecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5c47 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5c4a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c4au; recomp_jump(c, 0x60d5c50u); return;
}
void fn_060d5c50(X86 *RECOMP_CTX c) {
    {   /* 060d5c50 PUSH 0x60d9ae8 */
        uint32_t v_ = 0x60d9ae8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5c55 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5c58 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c58u; recomp_jump(c, 0x60d5c5eu); return;
}
void fn_060d5c5e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffc8u);  /* 060d5c5e LEA EDX,dword ptr [EBP + -0x38] */
    {   /* 060d5c61 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6ae0u;  /* 060d5c62 MOV ECX,0x60f6ae0 */
    {   /* 060d5c67 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c6du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c67u; recomp_jump(c, 0x60d5c6du); return;
}
void fn_060d5c6d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe4u);  /* 060d5c6d LEA EAX,dword ptr [EBP + -0x1c] */
    {   /* 060d5c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6afcu;  /* 060d5c71 MOV ECX,0x60f6afc */
    {   /* 060d5c76 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c7cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c76u; recomp_jump(c, 0x60d5c7cu); return;
}
void fn_060d5c7c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5c7c LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5c7f CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c85u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c7fu; recomp_jump(c, 0x60d5c85u); return;
}
void fn_060d5c85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5c85 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5c88 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c88u; recomp_jump(c, 0x60d5c8eu); return;
}
void fn_060d5c8e(X86 *RECOMP_CTX c) {
    {   /* 060d5c8e PUSH 0x60d9ae0 */
        uint32_t v_ = 0x60d9ae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5c93 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5c96 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5c9cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5c96u; recomp_jump(c, 0x60d5c9cu); return;
}
void fn_060d5c9c(X86 *RECOMP_CTX c) {
    {   /* 060d5c9c PUSH 0x60d9adc */
        uint32_t v_ = 0x60d9adcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5ca1 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5ca4 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5caau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ca4u; recomp_jump(c, 0x60d5caau); return;
}
void fn_060d5caa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5caa LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5cad PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6b18u;  /* 060d5cae MOV ECX,0x60f6b18 */
    {   /* 060d5cb3 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5cb9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5cb3u; recomp_jump(c, 0x60d5cb9u); return;
}
void fn_060d5cb9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe4u);  /* 060d5cb9 LEA EDX,dword ptr [EBP + -0x1c] */
    {   /* 060d5cbc PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6b34u;  /* 060d5cbd MOV ECX,0x60f6b34 */
    {   /* 060d5cc2 CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5cc8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5cc2u; recomp_jump(c, 0x60d5cc8u); return;
}
void fn_060d5cc8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5cc8 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5ccb CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5cd1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ccbu; recomp_jump(c, 0x60d5cd1u); return;
}
void fn_060d5cd1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5cd1 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5cd4 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5cdau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5cd4u; recomp_jump(c, 0x60d5cdau); return;
}
void fn_060d5cda(X86 *RECOMP_CTX c) {
    {   /* 060d5cda PUSH 0x60d9ad0 */
        uint32_t v_ = 0x60d9ad0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5cdf LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5ce2 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ce8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ce2u; recomp_jump(c, 0x60d5ce8u); return;
}
void fn_060d5ce8(X86 *RECOMP_CTX c) {
    {   /* 060d5ce8 PUSH 0x60d9acc */
        uint32_t v_ = 0x60d9accu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5ced LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5cf0 CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5cf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5cf0u; recomp_jump(c, 0x60d5cf6u); return;
}
void fn_060d5cf6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffc8u);  /* 060d5cf6 LEA EAX,dword ptr [EBP + -0x38] */
    {   /* 060d5cf9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6b50u;  /* 060d5cfa MOV ECX,0x60f6b50 */
    {   /* 060d5cff CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5cffu; recomp_jump(c, 0x60d5d05u); return;
}
void fn_060d5d05(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5d05 LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5d08 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6b6cu;  /* 060d5d09 MOV ECX,0x60f6b6c */
    {   /* 060d5d0e CALL dword ptr [0x60d71ec] */
        uint32_t t_ = rd32(0x60d71ecu);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d14u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5d0eu; recomp_jump(c, 0x60d5d14u); return;
}
void fn_060d5d14(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffc8u);  /* 060d5d14 LEA ECX,dword ptr [EBP + -0x38] */
    {   /* 060d5d17 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d1du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5d17u; recomp_jump(c, 0x60d5d1du); return;
}
void fn_060d5d1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 060d5d1d LEA ECX,dword ptr [EBP + -0x1c] */
    {   /* 060d5d20 CALL dword ptr [0x60d71b8] */
        uint32_t t_ = rd32(0x60d71b8u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d26u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5d20u; recomp_jump(c, 0x60d5d26u); return;
}
void fn_060d5d26(X86 *RECOMP_CTX c) {
    {   /* 060d5d26 PUSH 0x60d6930 */
        uint32_t v_ = 0x60d6930u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d5d2b CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d30u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d5d2bu; recomp_jump(c, 0x60d5d30u); return;
}
void fn_060d5d30(X86 *RECOMP_CTX c) {
    {   /* 060d5d30 ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->r[4] = c->r[5];  /* 060d5d33 MOV ESP,EBP */
    {   /* 060d5d35 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d5d36 RET */
}
void fn_060d5d40(X86 *RECOMP_CTX c) {
    {   /* 060d5d40 PUSH 0x60da92c */
        uint32_t v_ = 0x60da92cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3870u;  /* 060d5d45 MOV ECX,0x60f3870 */
    {   /* 060d5d4a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5d4au; recomp_jump(c, 0x60d5d50u); return;
}
void fn_060d5d50(X86 *RECOMP_CTX c) {
    {   /* 060d5d50 PUSH 0x60da910 */
        uint32_t v_ = 0x60da910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f388cu;  /* 060d5d55 MOV ECX,0x60f388c */
    {   /* 060d5d5a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d60u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5d5au; recomp_jump(c, 0x60d5d60u); return;
}
void fn_060d5d60(X86 *RECOMP_CTX c) {
    {   /* 060d5d60 PUSH 0x60da8f4 */
        uint32_t v_ = 0x60da8f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f38a8u;  /* 060d5d65 MOV ECX,0x60f38a8 */
    {   /* 060d5d6a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5d6au; recomp_jump(c, 0x60d5d70u); return;
}
void fn_060d5d70(X86 *RECOMP_CTX c) {
    {   /* 060d5d70 PUSH 0x60d6780 */
        uint32_t v_ = 0x60d6780u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d5d75 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d7au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d5d75u; recomp_jump(c, 0x60d5d7au); return;
}
void fn_060d5d7a(X86 *RECOMP_CTX c) {
    {   /* 060d5d7a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d5d7b RET */
}
void fn_060d5d80(X86 *RECOMP_CTX c) {
    {   /* 060d5d80 PUSH 0x60daa20 */
        uint32_t v_ = 0x60daa20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6c70u;  /* 060d5d85 MOV ECX,0x60f6c70 */
    {   /* 060d5d8a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5d90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5d8au; recomp_jump(c, 0x60d5d90u); return;
}
void fn_060d5d90(X86 *RECOMP_CTX c) {
    {   /* 060d5d90 PUSH 0x60daa08 */
        uint32_t v_ = 0x60daa08u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6c8cu;  /* 060d5d95 MOV ECX,0x60f6c8c */
    {   /* 060d5d9a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5da0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5d9au; recomp_jump(c, 0x60d5da0u); return;
}
void fn_060d5da0(X86 *RECOMP_CTX c) {
    {   /* 060d5da0 PUSH 0x60da9f8 */
        uint32_t v_ = 0x60da9f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6ca8u;  /* 060d5da5 MOV ECX,0x60f6ca8 */
    {   /* 060d5daa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5db0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5daau; recomp_jump(c, 0x60d5db0u); return;
}
void fn_060d5db0(X86 *RECOMP_CTX c) {
    {   /* 060d5db0 PUSH 0x60da9e0 */
        uint32_t v_ = 0x60da9e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6cc4u;  /* 060d5db5 MOV ECX,0x60f6cc4 */
    {   /* 060d5dba CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5dc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5dbau; recomp_jump(c, 0x60d5dc0u); return;
}
void fn_060d5dc0(X86 *RECOMP_CTX c) {
    {   /* 060d5dc0 PUSH 0x60da9cc */
        uint32_t v_ = 0x60da9ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6ce0u;  /* 060d5dc5 MOV ECX,0x60f6ce0 */
    {   /* 060d5dca CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5dd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5dcau; recomp_jump(c, 0x60d5dd0u); return;
}
void fn_060d5dd0(X86 *RECOMP_CTX c) {
    {   /* 060d5dd0 PUSH 0x60da9bc */
        uint32_t v_ = 0x60da9bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6cfcu;  /* 060d5dd5 MOV ECX,0x60f6cfc */
    {   /* 060d5dda CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5de0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ddau; recomp_jump(c, 0x60d5de0u); return;
}
void fn_060d5de0(X86 *RECOMP_CTX c) {
    {   /* 060d5de0 PUSH 0x60da9b0 */
        uint32_t v_ = 0x60da9b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6d18u;  /* 060d5de5 MOV ECX,0x60f6d18 */
    {   /* 060d5dea CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5df0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5deau; recomp_jump(c, 0x60d5df0u); return;
}
void fn_060d5df0(X86 *RECOMP_CTX c) {
    {   /* 060d5df0 PUSH 0x60da99c */
        uint32_t v_ = 0x60da99cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6d34u;  /* 060d5df5 MOV ECX,0x60f6d34 */
    {   /* 060d5dfa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5dfau; recomp_jump(c, 0x60d5e00u); return;
}
void fn_060d5e00(X86 *RECOMP_CTX c) {
    {   /* 060d5e00 PUSH 0x60da98c */
        uint32_t v_ = 0x60da98cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6d50u;  /* 060d5e05 MOV ECX,0x60f6d50 */
    {   /* 060d5e0a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e0au; recomp_jump(c, 0x60d5e10u); return;
}
void fn_060d5e10(X86 *RECOMP_CTX c) {
    {   /* 060d5e10 PUSH 0x60da980 */
        uint32_t v_ = 0x60da980u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6d6cu;  /* 060d5e15 MOV ECX,0x60f6d6c */
    {   /* 060d5e1a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e1au; recomp_jump(c, 0x60d5e20u); return;
}
void fn_060d5e20(X86 *RECOMP_CTX c) {
    {   /* 060d5e20 PUSH 0x60da96c */
        uint32_t v_ = 0x60da96cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6d88u;  /* 060d5e25 MOV ECX,0x60f6d88 */
    {   /* 060d5e2a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e2au; recomp_jump(c, 0x60d5e30u); return;
}
void fn_060d5e30(X86 *RECOMP_CTX c) {
    {   /* 060d5e30 PUSH 0x60da95c */
        uint32_t v_ = 0x60da95cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6da4u;  /* 060d5e35 MOV ECX,0x60f6da4 */
    {   /* 060d5e3a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e3au; recomp_jump(c, 0x60d5e40u); return;
}
void fn_060d5e40(X86 *RECOMP_CTX c) {
    {   /* 060d5e40 PUSH 0x60da948 */
        uint32_t v_ = 0x60da948u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6dc0u;  /* 060d5e45 MOV ECX,0x60f6dc0 */
    {   /* 060d5e4a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e4au; recomp_jump(c, 0x60d5e50u); return;
}
void fn_060d5e50(X86 *RECOMP_CTX c) {
    {   /* 060d5e50 PUSH 0x60d67b0 */
        uint32_t v_ = 0x60d67b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d5e55 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e5au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d5e55u; recomp_jump(c, 0x60d5e5au); return;
}
void fn_060d5e5a(X86 *RECOMP_CTX c) {
    {   /* 060d5e5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d5e5b RET */
}
void fn_060d5e60(X86 *RECOMP_CTX c) {
    {   /* 060d5e60 PUSH 0x60daab4 */
        uint32_t v_ = 0x60daab4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3310u;  /* 060d5e65 MOV ECX,0x60f3310 */
    {   /* 060d5e6a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e6au; recomp_jump(c, 0x60d5e70u); return;
}
void fn_060d5e70(X86 *RECOMP_CTX c) {
    {   /* 060d5e70 PUSH 0x60daa9c */
        uint32_t v_ = 0x60daa9cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f332cu;  /* 060d5e75 MOV ECX,0x60f332c */
    {   /* 060d5e7a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e7au; recomp_jump(c, 0x60d5e80u); return;
}
void fn_060d5e80(X86 *RECOMP_CTX c) {
    {   /* 060d5e80 PUSH 0x60daa84 */
        uint32_t v_ = 0x60daa84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3348u;  /* 060d5e85 MOV ECX,0x60f3348 */
    {   /* 060d5e8a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5e90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e8au; recomp_jump(c, 0x60d5e90u); return;
}
void fn_060d5e90(X86 *RECOMP_CTX c) {
    {   /* 060d5e90 PUSH 0x60daa70 */
        uint32_t v_ = 0x60daa70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3364u;  /* 060d5e95 MOV ECX,0x60f3364 */
    {   /* 060d5e9a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ea0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5e9au; recomp_jump(c, 0x60d5ea0u); return;
}
void fn_060d5ea0(X86 *RECOMP_CTX c) {
    {   /* 060d5ea0 PUSH 0x60daa60 */
        uint32_t v_ = 0x60daa60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3380u;  /* 060d5ea5 MOV ECX,0x60f3380 */
    {   /* 060d5eaa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5eb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5eaau; recomp_jump(c, 0x60d5eb0u); return;
}
void fn_060d5eb0(X86 *RECOMP_CTX c) {
    {   /* 060d5eb0 PUSH 0x60daa4c */
        uint32_t v_ = 0x60daa4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f339cu;  /* 060d5eb5 MOV ECX,0x60f339c */
    {   /* 060d5eba CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ec0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ebau; recomp_jump(c, 0x60d5ec0u); return;
}
void fn_060d5ec0(X86 *RECOMP_CTX c) {
    {   /* 060d5ec0 PUSH 0x60daa34 */
        uint32_t v_ = 0x60daa34u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f33b8u;  /* 060d5ec5 MOV ECX,0x60f33b8 */
    {   /* 060d5eca CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ed0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ecau; recomp_jump(c, 0x60d5ed0u); return;
}
void fn_060d5ed0(X86 *RECOMP_CTX c) {
    {   /* 060d5ed0 PUSH 0x60d67e0 */
        uint32_t v_ = 0x60d67e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d5ed5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d5edau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d5ed5u; recomp_jump(c, 0x60d5edau); return;
}
void fn_060d5eda(X86 *RECOMP_CTX c) {
    {   /* 060d5eda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d5edb RET */
}
void fn_060d5ee0(X86 *RECOMP_CTX c) {
    {   /* 060d5ee0 PUSH 0x60dab30 */
        uint32_t v_ = 0x60dab30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6ba8u;  /* 060d5ee5 MOV ECX,0x60f6ba8 */
    {   /* 060d5eea CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ef0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5eeau; recomp_jump(c, 0x60d5ef0u); return;
}
void fn_060d5ef0(X86 *RECOMP_CTX c) {
    {   /* 060d5ef0 PUSH 0x60dab20 */
        uint32_t v_ = 0x60dab20u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6bc4u;  /* 060d5ef5 MOV ECX,0x60f6bc4 */
    {   /* 060d5efa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f00u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5efau; recomp_jump(c, 0x60d5f00u); return;
}
void fn_060d5f00(X86 *RECOMP_CTX c) {
    {   /* 060d5f00 PUSH 0x60dab10 */
        uint32_t v_ = 0x60dab10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6be0u;  /* 060d5f05 MOV ECX,0x60f6be0 */
    {   /* 060d5f0a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f0au; recomp_jump(c, 0x60d5f10u); return;
}
void fn_060d5f10(X86 *RECOMP_CTX c) {
    {   /* 060d5f10 PUSH 0x60dab00 */
        uint32_t v_ = 0x60dab00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6bfcu;  /* 060d5f15 MOV ECX,0x60f6bfc */
    {   /* 060d5f1a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f20u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f1au; recomp_jump(c, 0x60d5f20u); return;
}
void fn_060d5f20(X86 *RECOMP_CTX c) {
    {   /* 060d5f20 PUSH 0x60daaf0 */
        uint32_t v_ = 0x60daaf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6c18u;  /* 060d5f25 MOV ECX,0x60f6c18 */
    {   /* 060d5f2a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f30u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f2au; recomp_jump(c, 0x60d5f30u); return;
}
void fn_060d5f30(X86 *RECOMP_CTX c) {
    {   /* 060d5f30 PUSH 0x60daae0 */
        uint32_t v_ = 0x60daae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6c34u;  /* 060d5f35 MOV ECX,0x60f6c34 */
    {   /* 060d5f3a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f3au; recomp_jump(c, 0x60d5f40u); return;
}
void fn_060d5f40(X86 *RECOMP_CTX c) {
    {   /* 060d5f40 PUSH 0x60daacc */
        uint32_t v_ = 0x60daaccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6c50u;  /* 060d5f45 MOV ECX,0x60f6c50 */
    {   /* 060d5f4a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f4au; recomp_jump(c, 0x60d5f50u); return;
}
void fn_060d5f50(X86 *RECOMP_CTX c) {
    {   /* 060d5f50 PUSH 0x60d6810 */
        uint32_t v_ = 0x60d6810u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d5f55 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f5au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d5f55u; recomp_jump(c, 0x60d5f5au); return;
}
void fn_060d5f5a(X86 *RECOMP_CTX c) {
    {   /* 060d5f5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d5f5b RET */
}
void fn_060d5f60(X86 *RECOMP_CTX c) {
    {   /* 060d5f60 PUSH 0x60dab84 */
        uint32_t v_ = 0x60dab84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3248u;  /* 060d5f65 MOV ECX,0x60f3248 */
    {   /* 060d5f6a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f70u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f6au; recomp_jump(c, 0x60d5f70u); return;
}
void fn_060d5f70(X86 *RECOMP_CTX c) {
    {   /* 060d5f70 PUSH 0x60dab74 */
        uint32_t v_ = 0x60dab74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3264u;  /* 060d5f75 MOV ECX,0x60f3264 */
    {   /* 060d5f7a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f7au; recomp_jump(c, 0x60d5f80u); return;
}
void fn_060d5f80(X86 *RECOMP_CTX c) {
    {   /* 060d5f80 PUSH 0x60dab64 */
        uint32_t v_ = 0x60dab64u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3280u;  /* 060d5f85 MOV ECX,0x60f3280 */
    {   /* 060d5f8a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5f90u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f8au; recomp_jump(c, 0x60d5f90u); return;
}
void fn_060d5f90(X86 *RECOMP_CTX c) {
    {   /* 060d5f90 PUSH 0x60dab58 */
        uint32_t v_ = 0x60dab58u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f329cu;  /* 060d5f95 MOV ECX,0x60f329c */
    {   /* 060d5f9a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5fa0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5f9au; recomp_jump(c, 0x60d5fa0u); return;
}
void fn_060d5fa0(X86 *RECOMP_CTX c) {
    {   /* 060d5fa0 PUSH 0x60dab48 */
        uint32_t v_ = 0x60dab48u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f32b8u;  /* 060d5fa5 MOV ECX,0x60f32b8 */
    {   /* 060d5faa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5fb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5faau; recomp_jump(c, 0x60d5fb0u); return;
}
void fn_060d5fb0(X86 *RECOMP_CTX c) {
    {   /* 060d5fb0 PUSH 0x60d92c8 */
        uint32_t v_ = 0x60d92c8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f32d4u;  /* 060d5fb5 MOV ECX,0x60f32d4 */
    {   /* 060d5fba CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5fc0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5fbau; recomp_jump(c, 0x60d5fc0u); return;
}
void fn_060d5fc0(X86 *RECOMP_CTX c) {
    {   /* 060d5fc0 PUSH 0x60dab3c */
        uint32_t v_ = 0x60dab3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f32f0u;  /* 060d5fc5 MOV ECX,0x60f32f0 */
    {   /* 060d5fca CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5fd0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5fcau; recomp_jump(c, 0x60d5fd0u); return;
}
void fn_060d5fd0(X86 *RECOMP_CTX c) {
    {   /* 060d5fd0 PUSH 0x60d6840 */
        uint32_t v_ = 0x60d6840u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d5fd5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d5fdau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d5fd5u; recomp_jump(c, 0x60d5fdau); return;
}
void fn_060d5fda(X86 *RECOMP_CTX c) {
    {   /* 060d5fda POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d5fdb RET */
}
void fn_060d5fe0(X86 *RECOMP_CTX c) {
    {   /* 060d5fe0 PUSH 0x60dac50 */
        uint32_t v_ = 0x60dac50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f33d8u;  /* 060d5fe5 MOV ECX,0x60f33d8 */
    {   /* 060d5fea CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d5ff0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5feau; recomp_jump(c, 0x60d5ff0u); return;
}
void fn_060d5ff0(X86 *RECOMP_CTX c) {
    {   /* 060d5ff0 PUSH 0x60dac3c */
        uint32_t v_ = 0x60dac3cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f33f4u;  /* 060d5ff5 MOV ECX,0x60f33f4 */
    {   /* 060d5ffa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6000u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d5ffau; recomp_jump(c, 0x60d6000u); return;
}
void fn_060d6000(X86 *RECOMP_CTX c) {
    {   /* 060d6000 PUSH 0x60dac28 */
        uint32_t v_ = 0x60dac28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3410u;  /* 060d6005 MOV ECX,0x60f3410 */
    {   /* 060d600a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6010u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d600au; recomp_jump(c, 0x60d6010u); return;
}
void fn_060d6010(X86 *RECOMP_CTX c) {
    {   /* 060d6010 PUSH 0x60dac14 */
        uint32_t v_ = 0x60dac14u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f342cu;  /* 060d6015 MOV ECX,0x60f342c */
    {   /* 060d601a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6020u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d601au; recomp_jump(c, 0x60d6020u); return;
}
void fn_060d6020(X86 *RECOMP_CTX c) {
    {   /* 060d6020 PUSH 0x60dac00 */
        uint32_t v_ = 0x60dac00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3448u;  /* 060d6025 MOV ECX,0x60f3448 */
    {   /* 060d602a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6030u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d602au; recomp_jump(c, 0x60d6030u); return;
}
void fn_060d6030(X86 *RECOMP_CTX c) {
    {   /* 060d6030 PUSH 0x60dabec */
        uint32_t v_ = 0x60dabecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3464u;  /* 060d6035 MOV ECX,0x60f3464 */
    {   /* 060d603a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6040u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d603au; recomp_jump(c, 0x60d6040u); return;
}
void fn_060d6040(X86 *RECOMP_CTX c) {
    {   /* 060d6040 PUSH 0x60dabdc */
        uint32_t v_ = 0x60dabdcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3480u;  /* 060d6045 MOV ECX,0x60f3480 */
    {   /* 060d604a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6050u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d604au; recomp_jump(c, 0x60d6050u); return;
}
void fn_060d6050(X86 *RECOMP_CTX c) {
    {   /* 060d6050 PUSH 0x60dabcc */
        uint32_t v_ = 0x60dabccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f349cu;  /* 060d6055 MOV ECX,0x60f349c */
    {   /* 060d605a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6060u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d605au; recomp_jump(c, 0x60d6060u); return;
}
void fn_060d6060(X86 *RECOMP_CTX c) {
    {   /* 060d6060 PUSH 0x60dabb8 */
        uint32_t v_ = 0x60dabb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f34b8u;  /* 060d6065 MOV ECX,0x60f34b8 */
    {   /* 060d606a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6070u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d606au; recomp_jump(c, 0x60d6070u); return;
}
void fn_060d6070(X86 *RECOMP_CTX c) {
    {   /* 060d6070 PUSH 0x60daba4 */
        uint32_t v_ = 0x60daba4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f34d4u;  /* 060d6075 MOV ECX,0x60f34d4 */
    {   /* 060d607a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6080u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d607au; recomp_jump(c, 0x60d6080u); return;
}
void fn_060d6080(X86 *RECOMP_CTX c) {
    {   /* 060d6080 PUSH 0x60dab94 */
        uint32_t v_ = 0x60dab94u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f34f0u;  /* 060d6085 MOV ECX,0x60f34f0 */
    {   /* 060d608a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6090u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d608au; recomp_jump(c, 0x60d6090u); return;
}
void fn_060d6090(X86 *RECOMP_CTX c) {
    {   /* 060d6090 PUSH 0x60d6870 */
        uint32_t v_ = 0x60d6870u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6095 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d609au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6095u; recomp_jump(c, 0x60d609au); return;
}
void fn_060d609a(X86 *RECOMP_CTX c) {
    {   /* 060d609a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d609b RET */
}
void fn_060d60a0(X86 *RECOMP_CTX c) {
    {   /* 060d60a0 PUSH 0x60dacb4 */
        uint32_t v_ = 0x60dacb4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f7060u;  /* 060d60a5 MOV ECX,0x60f7060 */
    {   /* 060d60aa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d60b0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d60aau; recomp_jump(c, 0x60d60b0u); return;
}
void fn_060d60b0(X86 *RECOMP_CTX c) {
    {   /* 060d60b0 PUSH 0x60daca0 */
        uint32_t v_ = 0x60daca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f707cu;  /* 060d60b5 MOV ECX,0x60f707c */
    {   /* 060d60ba CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d60c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d60bau; recomp_jump(c, 0x60d60c0u); return;
}
void fn_060d60c0(X86 *RECOMP_CTX c) {
    {   /* 060d60c0 PUSH 0x60dac8c */
        uint32_t v_ = 0x60dac8cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f7098u;  /* 060d60c5 MOV ECX,0x60f7098 */
    {   /* 060d60ca CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d60d0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d60cau; recomp_jump(c, 0x60d60d0u); return;
}
void fn_060d60d0(X86 *RECOMP_CTX c) {
    {   /* 060d60d0 PUSH 0x60dac78 */
        uint32_t v_ = 0x60dac78u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f70b4u;  /* 060d60d5 MOV ECX,0x60f70b4 */
    {   /* 060d60da CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d60e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d60dau; recomp_jump(c, 0x60d60e0u); return;
}
void fn_060d60e0(X86 *RECOMP_CTX c) {
    {   /* 060d60e0 PUSH 0x60dac68 */
        uint32_t v_ = 0x60dac68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f70d0u;  /* 060d60e5 MOV ECX,0x60f70d0 */
    {   /* 060d60ea CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d60f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d60eau; recomp_jump(c, 0x60d60f0u); return;
}
void fn_060d60f0(X86 *RECOMP_CTX c) {
    {   /* 060d60f0 PUSH 0x60d68a0 */
        uint32_t v_ = 0x60d68a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d60f5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d60fau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d60f5u; recomp_jump(c, 0x60d60fau); return;
}
void fn_060d60fa(X86 *RECOMP_CTX c) {
    {   /* 060d60fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d60fb RET */
}
void fn_060d6100(X86 *RECOMP_CTX c) {
    {   /* 060d6100 PUSH 0x60d8818 */
        uint32_t v_ = 0x60d8818u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3758u;  /* 060d6105 MOV ECX,0x60f3758 */
    {   /* 060d610a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6110u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d610au; recomp_jump(c, 0x60d6110u); return;
}
void fn_060d6110(X86 *RECOMP_CTX c) {
    {   /* 060d6110 PUSH 0x60d8804 */
        uint32_t v_ = 0x60d8804u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3774u;  /* 060d6115 MOV ECX,0x60f3774 */
    {   /* 060d611a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6120u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d611au; recomp_jump(c, 0x60d6120u); return;
}
void fn_060d6120(X86 *RECOMP_CTX c) {
    {   /* 060d6120 PUSH 0x60d87ec */
        uint32_t v_ = 0x60d87ecu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3790u;  /* 060d6125 MOV ECX,0x60f3790 */
    {   /* 060d612a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6130u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d612au; recomp_jump(c, 0x60d6130u); return;
}
void fn_060d6130(X86 *RECOMP_CTX c) {
    {   /* 060d6130 PUSH 0x60dacf4 */
        uint32_t v_ = 0x60dacf4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f37acu;  /* 060d6135 MOV ECX,0x60f37ac */
    {   /* 060d613a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6140u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d613au; recomp_jump(c, 0x60d6140u); return;
}
void fn_060d6140(X86 *RECOMP_CTX c) {
    {   /* 060d6140 PUSH 0x60dacf0 */
        uint32_t v_ = 0x60dacf0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f37c8u;  /* 060d6145 MOV ECX,0x60f37c8 */
    {   /* 060d614a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6150u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d614au; recomp_jump(c, 0x60d6150u); return;
}
void fn_060d6150(X86 *RECOMP_CTX c) {
    {   /* 060d6150 PUSH 0x60dace8 */
        uint32_t v_ = 0x60dace8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f37e4u;  /* 060d6155 MOV ECX,0x60f37e4 */
    {   /* 060d615a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6160u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d615au; recomp_jump(c, 0x60d6160u); return;
}
void fn_060d6160(X86 *RECOMP_CTX c) {
    {   /* 060d6160 PUSH 0x60dace0 */
        uint32_t v_ = 0x60dace0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3800u;  /* 060d6165 MOV ECX,0x60f3800 */
    {   /* 060d616a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6170u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d616au; recomp_jump(c, 0x60d6170u); return;
}
void fn_060d6170(X86 *RECOMP_CTX c) {
    {   /* 060d6170 PUSH 0x60dacd4 */
        uint32_t v_ = 0x60dacd4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f381cu;  /* 060d6175 MOV ECX,0x60f381c */
    {   /* 060d617a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6180u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d617au; recomp_jump(c, 0x60d6180u); return;
}
void fn_060d6180(X86 *RECOMP_CTX c) {
    {   /* 060d6180 PUSH 0x60dacc8 */
        uint32_t v_ = 0x60dacc8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3838u;  /* 060d6185 MOV ECX,0x60f3838 */
    {   /* 060d618a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6190u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d618au; recomp_jump(c, 0x60d6190u); return;
}
void fn_060d6190(X86 *RECOMP_CTX c) {
    {   /* 060d6190 PUSH 0x60dacc4 */
        uint32_t v_ = 0x60dacc4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f3854u;  /* 060d6195 MOV ECX,0x60f3854 */
    {   /* 060d619a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d61a0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d619au; recomp_jump(c, 0x60d61a0u); return;
}
void fn_060d61a0(X86 *RECOMP_CTX c) {
    {   /* 060d61a0 PUSH 0x60d68d0 */
        uint32_t v_ = 0x60d68d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d61a5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d61aau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d61a5u; recomp_jump(c, 0x60d61aau); return;
}
void fn_060d61aa(X86 *RECOMP_CTX c) {
    {   /* 060d61aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d61ab RET */
}
void fn_060d61b0(X86 *RECOMP_CTX c) {
    {   /* 060d61b0 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f7024u;  /* 060d61b5 MOV ECX,0x60f7024 */
    {   /* 060d61ba CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d61c0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d61bau; recomp_jump(c, 0x60d61c0u); return;
}
void fn_060d61c0(X86 *RECOMP_CTX c) {
    {   /* 060d61c0 PUSH 0x60d6900 */
        uint32_t v_ = 0x60d6900u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d61c5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d61cau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d61c5u; recomp_jump(c, 0x60d61cau); return;
}
void fn_060d61ca(X86 *RECOMP_CTX c) {
    {   /* 060d61ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d61cb RET */
}
void fn_060d61d0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f6de4u;  /* 060d61d0 MOV ECX,0x60f6de4 */
    {   /* 060d61d5 CALL 0x6013120 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d61dau);
        recomp_call(c, 0x6013120u);
    }
    c->eip = 0x60d61d5u; recomp_jump(c, 0x60d61dau); return;
}
void fn_060d61da(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f6efcu;  /* 060d61da MOV ECX,0x60f6efc */
    {   /* 060d61df CALL 0x601f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d61e4u);
        recomp_call(c, 0x601f860u);
    }
    c->eip = 0x60d61dfu; recomp_jump(c, 0x60d61e4u); return;
}
void fn_060d61e4(X86 *RECOMP_CTX c) {
    {   /* 060d61e4 PUSH 0x60d6980 */
        uint32_t v_ = 0x60d6980u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d61e9 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d61eeu);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d61e9u; recomp_jump(c, 0x60d61eeu); return;
}
void fn_060d61ee(X86 *RECOMP_CTX c) {
    {   /* 060d61ee POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d61ef RET */
}
void fn_060d61f0(X86 *RECOMP_CTX c) {
    {   /* 060d61f0 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f7040u;  /* 060d61f5 MOV ECX,0x60f7040 */
    {   /* 060d61fa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6200u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d61fau; recomp_jump(c, 0x60d6200u); return;
}
void fn_060d6200(X86 *RECOMP_CTX c) {
    {   /* 060d6200 PUSH 0x60d6910 */
        uint32_t v_ = 0x60d6910u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6205 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d620au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6205u; recomp_jump(c, 0x60d620au); return;
}
void fn_060d620a(X86 *RECOMP_CTX c) {
    {   /* 060d620a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d620b RET */
}
void fn_060d6210(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f3514u;  /* 060d6210 MOV ECX,0x60f3514 */
    {   /* 060d6215 CALL 0x6013120 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d621au);
        recomp_call(c, 0x6013120u);
    }
    c->eip = 0x60d6215u; recomp_jump(c, 0x60d621au); return;
}
void fn_060d621a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f362cu;  /* 060d621a MOV ECX,0x60f362c */
    {   /* 060d621f CALL 0x601f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6224u);
        recomp_call(c, 0x601f860u);
    }
    c->eip = 0x60d621fu; recomp_jump(c, 0x60d6224u); return;
}
void fn_060d6224(X86 *RECOMP_CTX c) {
    {   /* 060d6224 PUSH 0x60d6960 */
        uint32_t v_ = 0x60d6960u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6229 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d622eu);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6229u; recomp_jump(c, 0x60d622eu); return;
}
void fn_060d622e(X86 *RECOMP_CTX c) {
    {   /* 060d622e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d622f RET */
}
void fn_060d6230(X86 *RECOMP_CTX c) {
    {   /* 060d6230 PUSH 0x60d8ee4 */
        uint32_t v_ = 0x60d8ee4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f6b88u;  /* 060d6235 MOV ECX,0x60f6b88 */
    {   /* 060d623a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6240u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d623au; recomp_jump(c, 0x60d6240u); return;
}
void fn_060d6240(X86 *RECOMP_CTX c) {
    {   /* 060d6240 PUSH 0x60d6920 */
        uint32_t v_ = 0x60d6920u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6245 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d624au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6245u; recomp_jump(c, 0x60d624au); return;
}
void fn_060d624a(X86 *RECOMP_CTX c) {
    {   /* 060d624a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d624b RET */
}
void fn_060d6250(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8550u;  /* 060d6250 MOV ECX,0x60f8550 */
    {   /* 060d6255 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d625bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6255u; recomp_jump(c, 0x60d625bu); return;
}
void fn_060d625b(X86 *RECOMP_CTX c) {
    {   /* 060d625b PUSH 0x60d69a0 */
        uint32_t v_ = 0x60d69a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6260 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6265u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6260u; recomp_jump(c, 0x60d6265u); return;
}
void fn_060d6265(X86 *RECOMP_CTX c) {
    {   /* 060d6265 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6266 RET */
}
void fn_060d6270(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8534u;  /* 060d6270 MOV ECX,0x60f8534 */
    {   /* 060d6275 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d627bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6275u; recomp_jump(c, 0x60d627bu); return;
}
void fn_060d627b(X86 *RECOMP_CTX c) {
    {   /* 060d627b PUSH 0x60d69b0 */
        uint32_t v_ = 0x60d69b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6280 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6285u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6280u; recomp_jump(c, 0x60d6285u); return;
}
void fn_060d6285(X86 *RECOMP_CTX c) {
    {   /* 060d6285 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6286 RET */
}
void fn_060d6290(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f882cu;  /* 060d6290 MOV ECX,0x60f882c */
    {   /* 060d6295 CALL 0x60550f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d629au);
        recomp_call(c, 0x60550f0u);
    }
    c->eip = 0x60d6295u; recomp_jump(c, 0x60d629au); return;
}
void fn_060d629a(X86 *RECOMP_CTX c) {
    wr32(0x60f8830u, (uint32_t)(c->r[0]));  /* 060d629a MOV dword ptr [0x60f8830],EAX */
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 060d629f MOV byte ptr [EAX + 0x2d],0x1 */
    c->r[0] = rd32(0x60f8830u);  /* 060d62a3 MOV EAX,dword ptr [0x60f8830] */
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 060d62a8 MOV dword ptr [EAX + 0x4],EAX */
    c->r[0] = rd32(0x60f8830u);  /* 060d62ab MOV EAX,dword ptr [0x60f8830] */
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 060d62b0 MOV dword ptr [EAX],EAX */
    c->r[0] = rd32(0x60f8830u);  /* 060d62b2 MOV EAX,dword ptr [0x60f8830] */
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 060d62b7 MOV dword ptr [EAX + 0x8],EAX */
    {   /* 060d62ba PUSH 0x60d6a10 */
        uint32_t v_ = 0x60d6a10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    wr32(0x60f8834u, (uint32_t)(0x0u));  /* 060d62bf MOV dword ptr [0x60f8834],0x0 */
    {   /* 060d62c9 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d62ceu);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d62c9u; recomp_jump(c, 0x60d62ceu); return;
}
void fn_060d62ce(X86 *RECOMP_CTX c) {
    {   /* 060d62ce POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d62cf RET */
}
void fn_060d62d0(X86 *RECOMP_CTX c) {
    {   /* 060d62d0 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f8810u;  /* 060d62d5 MOV ECX,0x60f8810 */
    {   /* 060d62da CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d62e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d62dau; recomp_jump(c, 0x60d62e0u); return;
}
void fn_060d62e0(X86 *RECOMP_CTX c) {
    {   /* 060d62e0 PUSH 0x60d69c0 */
        uint32_t v_ = 0x60d69c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d62e5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d62eau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d62e5u; recomp_jump(c, 0x60d62eau); return;
}
void fn_060d62ea(X86 *RECOMP_CTX c) {
    {   /* 060d62ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d62eb RET */
}
void fn_060d62f0(X86 *RECOMP_CTX c) {
    {   /* 060d62f0 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f87f4u;  /* 060d62f5 MOV ECX,0x60f87f4 */
    {   /* 060d62fa CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6300u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d62fau; recomp_jump(c, 0x60d6300u); return;
}
void fn_060d6300(X86 *RECOMP_CTX c) {
    {   /* 060d6300 PUSH 0x60d69d0 */
        uint32_t v_ = 0x60d69d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6305 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d630au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6305u; recomp_jump(c, 0x60d630au); return;
}
void fn_060d630a(X86 *RECOMP_CTX c) {
    {   /* 060d630a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d630b RET */
}
void fn_060d6310(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f857cu;  /* 060d6310 MOV ECX,0x60f857c */
    {   /* 060d6315 CALL 0x6013120 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d631au);
        recomp_call(c, 0x6013120u);
    }
    c->eip = 0x60d6315u; recomp_jump(c, 0x60d631au); return;
}
void fn_060d631a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8694u;  /* 060d631a MOV ECX,0x60f8694 */
    {   /* 060d631f CALL 0x601f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6324u);
        recomp_call(c, 0x601f860u);
    }
    c->eip = 0x60d631fu; recomp_jump(c, 0x60d6324u); return;
}
void fn_060d6324(X86 *RECOMP_CTX c) {
    {   /* 060d6324 PUSH 0x60d6a50 */
        uint32_t v_ = 0x60d6a50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6329 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d632eu);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6329u; recomp_jump(c, 0x60d632eu); return;
}
void fn_060d632e(X86 *RECOMP_CTX c) {
    {   /* 060d632e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d632f RET */
}
void fn_060d6330(X86 *RECOMP_CTX c) {
    {   /* 060d6330 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6331 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[6] = 0x60f87bcu;  /* 060d6332 MOV ESI,0x60f87bc */
    c->r[7] = 0x2u;  /* 060d6337 MOV EDI,0x2 */
    c->r[4] = c->r[4];  /* 060d633c LEA ESP,dword ptr [ESP] */
    c->eip = 0x60d633cu; recomp_jump(c, 0x60d6340u); return;
}
void fn_060d6340(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 060d6340 MOV ECX,ESI */
    {   /* 060d6342 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6348u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6342u; recomp_jump(c, 0x60d6348u); return;
}
void fn_060d6348(X86 *RECOMP_CTX c) {
    {   /* 060d6348 ADD ESI,0x1c */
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
    {   /* 060d634b SUB EDI,0x1 */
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
    if (!c->eflags_zf) { c->eip = 0x60d634eu; recomp_jump(c, 0x60d6340u); return; }  /* 060d634e JNE 0x60d6340 */
    c->eip = 0x60d634eu; recomp_jump(c, 0x60d6350u); return;
}
void fn_060d6350(X86 *RECOMP_CTX c) {
    {   /* 060d6350 PUSH 0x60d69e0 */
        uint32_t v_ = 0x60d69e0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6355 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d635au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6355u; recomp_jump(c, 0x60d635au); return;
}
void fn_060d635a(X86 *RECOMP_CTX c) {
    {   /* 060d635a ADD ESP,0x4 */
        uint32_t a_ = c->r[4], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    {   /* 060d635d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    {   /* 060d635e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d635f RET */
}
void fn_060d6360(X86 *RECOMP_CTX c) {
    {   /* 060d6360 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f8838u;  /* 060d6365 MOV ECX,0x60f8838 */
    {   /* 060d636a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6370u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d636au; recomp_jump(c, 0x60d6370u); return;
}
void fn_060d6370(X86 *RECOMP_CTX c) {
    {   /* 060d6370 PUSH 0x60d6a70 */
        uint32_t v_ = 0x60d6a70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6375 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d637au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6375u; recomp_jump(c, 0x60d637au); return;
}
void fn_060d637a(X86 *RECOMP_CTX c) {
    {   /* 060d637a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d637b RET */
}
void fn_060d6380(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8870u;  /* 060d6380 MOV ECX,0x60f8870 */
    {   /* 060d6385 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d638bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6385u; recomp_jump(c, 0x60d638bu); return;
}
void fn_060d638b(X86 *RECOMP_CTX c) {
    {   /* 060d638b PUSH 0x60d6a80 */
        uint32_t v_ = 0x60d6a80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6390 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6395u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6390u; recomp_jump(c, 0x60d6395u); return;
}
void fn_060d6395(X86 *RECOMP_CTX c) {
    {   /* 060d6395 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6396 RET */
}
void fn_060d63a0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f88a8u;  /* 060d63a0 MOV ECX,0x60f88a8 */
    {   /* 060d63a5 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d63abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d63a5u; recomp_jump(c, 0x60d63abu); return;
}
void fn_060d63ab(X86 *RECOMP_CTX c) {
    {   /* 060d63ab PUSH 0x60d6a90 */
        uint32_t v_ = 0x60d6a90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d63b0 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d63b5u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d63b0u; recomp_jump(c, 0x60d63b5u); return;
}
void fn_060d63b5(X86 *RECOMP_CTX c) {
    {   /* 060d63b5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d63b6 RET */
}
void fn_060d63c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f888cu;  /* 060d63c0 MOV ECX,0x60f888c */
    {   /* 060d63c5 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d63cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d63c5u; recomp_jump(c, 0x60d63cbu); return;
}
void fn_060d63cb(X86 *RECOMP_CTX c) {
    {   /* 060d63cb PUSH 0x60d6aa0 */
        uint32_t v_ = 0x60d6aa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d63d0 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d63d5u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d63d0u; recomp_jump(c, 0x60d63d5u); return;
}
void fn_060d63d5(X86 *RECOMP_CTX c) {
    {   /* 060d63d5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d63d6 RET */
}
void fn_060d63e0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8854u;  /* 060d63e0 MOV ECX,0x60f8854 */
    {   /* 060d63e5 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d63ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d63e5u; recomp_jump(c, 0x60d63ebu); return;
}
void fn_060d63eb(X86 *RECOMP_CTX c) {
    {   /* 060d63eb PUSH 0x60d6ab0 */
        uint32_t v_ = 0x60d6ab0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d63f0 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d63f5u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d63f0u; recomp_jump(c, 0x60d63f5u); return;
}
void fn_060d63f5(X86 *RECOMP_CTX c) {
    {   /* 060d63f5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d63f6 RET */
}
void fn_060d6400(X86 *RECOMP_CTX c) {
    {   /* 060d6400 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f8b14u;  /* 060d6405 MOV ECX,0x60f8b14 */
    {   /* 060d640a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6410u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d640au; recomp_jump(c, 0x60d6410u); return;
}
void fn_060d6410(X86 *RECOMP_CTX c) {
    {   /* 060d6410 PUSH 0x60d6ac0 */
        uint32_t v_ = 0x60d6ac0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6415 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d641au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6415u; recomp_jump(c, 0x60d641au); return;
}
void fn_060d641a(X86 *RECOMP_CTX c) {
    {   /* 060d641a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d641b RET */
}
void fn_060d6420(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f88d4u;  /* 060d6420 MOV ECX,0x60f88d4 */
    {   /* 060d6425 CALL 0x6013120 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d642au);
        recomp_call(c, 0x6013120u);
    }
    c->eip = 0x60d6425u; recomp_jump(c, 0x60d642au); return;
}
void fn_060d642a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f89ecu;  /* 060d642a MOV ECX,0x60f89ec */
    {   /* 060d642f CALL 0x601f860 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6434u);
        recomp_call(c, 0x601f860u);
    }
    c->eip = 0x60d642fu; recomp_jump(c, 0x60d6434u); return;
}
void fn_060d6434(X86 *RECOMP_CTX c) {
    {   /* 060d6434 PUSH 0x60d6ae0 */
        uint32_t v_ = 0x60d6ae0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6439 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d643eu);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6439u; recomp_jump(c, 0x60d643eu); return;
}
void fn_060d643e(X86 *RECOMP_CTX c) {
    {   /* 060d643e POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d643f RET */
}
void fn_060d6440(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f8b30u;  /* 060d6440 MOV ECX,0x60f8b30 */
    {   /* 060d6445 CALL dword ptr [0x60d70a0] */
        uint32_t t_ = rd32(0x60d70a0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d644bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d6445u; recomp_jump(c, 0x60d644bu); return;
}
void fn_060d644b(X86 *RECOMP_CTX c) {
    {   /* 060d644b PUSH 0x60d6ad0 */
        uint32_t v_ = 0x60d6ad0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6450 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6455u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6450u; recomp_jump(c, 0x60d6455u); return;
}
void fn_060d6455(X86 *RECOMP_CTX c) {
    {   /* 060d6455 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6456 RET */
}
void fn_060d6460(X86 *RECOMP_CTX c) {
    {   /* 060d6460 PUSH 0x60d7835 */
        uint32_t v_ = 0x60d7835u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f8b50u;  /* 060d6465 MOV ECX,0x60f8b50 */
    {   /* 060d646a CALL dword ptr [0x60d71b0] */
        uint32_t t_ = rd32(0x60d71b0u);
        c->r[4] -= 4; wr32(c->r[4], 0x60d6470u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x60d646au; recomp_jump(c, 0x60d6470u); return;
}
void fn_060d6470(X86 *RECOMP_CTX c) {
    {   /* 060d6470 PUSH 0x60d6b00 */
        uint32_t v_ = 0x60d6b00u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6475 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d647au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6475u; recomp_jump(c, 0x60d647au); return;
}
void fn_060d647a(X86 *RECOMP_CTX c) {
    {   /* 060d647a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d647b RET */
}
void fn_060d6480(X86 *RECOMP_CTX c) {
    {   /* 060d6480 PUSH 0x60d6c70 */
        uint32_t v_ = 0x60d6c70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6485 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d648au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6485u; recomp_jump(c, 0x60d648au); return;
}
void fn_060d648a(X86 *RECOMP_CTX c) {
    {   /* 060d648a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d648b RET */
}
void fn_060d6490(X86 *RECOMP_CTX c) {
    {   /* 060d6490 PUSH 0x60d6c80 */
        uint32_t v_ = 0x60d6c80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6495 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d649au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6495u; recomp_jump(c, 0x60d649au); return;
}
void fn_060d649a(X86 *RECOMP_CTX c) {
    {   /* 060d649a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d649b RET */
}
void fn_060d64a0(X86 *RECOMP_CTX c) {
    {   /* 060d64a0 PUSH 0x60d6b10 */
        uint32_t v_ = 0x60d6b10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d64a5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d64aau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d64a5u; recomp_jump(c, 0x60d64aau); return;
}
void fn_060d64aa(X86 *RECOMP_CTX c) {
    {   /* 060d64aa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d64ab RET */
}
void fn_060d64b0(X86 *RECOMP_CTX c) {
    {   /* 060d64b0 PUSH 0x60d6cd0 */
        uint32_t v_ = 0x60d6cd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d64b5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d64bau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d64b5u; recomp_jump(c, 0x60d64bau); return;
}
void fn_060d64ba(X86 *RECOMP_CTX c) {
    {   /* 060d64ba POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d64bb RET */
}
void fn_060d64c0(X86 *RECOMP_CTX c) {
    {   /* 060d64c0 PUSH 0x60d6cc0 */
        uint32_t v_ = 0x60d6cc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d64c5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d64cau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d64c5u; recomp_jump(c, 0x60d64cau); return;
}
void fn_060d64ca(X86 *RECOMP_CTX c) {
    {   /* 060d64ca POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d64cb RET */
}
void fn_060d64d0(X86 *RECOMP_CTX c) {
    {   /* 060d64d0 PUSH 0x60d6c90 */
        uint32_t v_ = 0x60d6c90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d64d5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d64dau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d64d5u; recomp_jump(c, 0x60d64dau); return;
}
void fn_060d64da(X86 *RECOMP_CTX c) {
    {   /* 060d64da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d64db RET */
}
void fn_060d64e0(X86 *RECOMP_CTX c) {
    {   /* 060d64e0 PUSH 0x60d6ca0 */
        uint32_t v_ = 0x60d6ca0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d64e5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d64eau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d64e5u; recomp_jump(c, 0x60d64eau); return;
}
void fn_060d64ea(X86 *RECOMP_CTX c) {
    {   /* 060d64ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d64eb RET */
}
void fn_060d64f0(X86 *RECOMP_CTX c) {
    {   /* 060d64f0 PUSH 0x60d6ce0 */
        uint32_t v_ = 0x60d6ce0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d64f5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d64fau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d64f5u; recomp_jump(c, 0x60d64fau); return;
}
void fn_060d64fa(X86 *RECOMP_CTX c) {
    {   /* 060d64fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d64fb RET */
}
void fn_060d6500(X86 *RECOMP_CTX c) {
    {   /* 060d6500 PUSH 0x60d6e60 */
        uint32_t v_ = 0x60d6e60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6505 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d650au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6505u; recomp_jump(c, 0x60d650au); return;
}
void fn_060d650a(X86 *RECOMP_CTX c) {
    {   /* 060d650a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d650b RET */
}
void fn_060d6510(X86 *RECOMP_CTX c) {
    {   /* 060d6510 PUSH 0x60d6e70 */
        uint32_t v_ = 0x60d6e70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6515 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d651au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6515u; recomp_jump(c, 0x60d651au); return;
}
void fn_060d651a(X86 *RECOMP_CTX c) {
    {   /* 060d651a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d651b RET */
}
void fn_060d6520(X86 *RECOMP_CTX c) {
    {   /* 060d6520 PUSH 0x60e0ed0 */
        uint32_t v_ = 0x60e0ed0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9368u;  /* 060d6525 MOV ECX,0x60f9368 */
    {   /* 060d652a CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d652fu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d652au; recomp_jump(c, 0x60d652fu); return;
}
void fn_060d652f(X86 *RECOMP_CTX c) {
    {   /* 060d652f PUSH 0x60e0ecc */
        uint32_t v_ = 0x60e0eccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9378u;  /* 060d6534 MOV ECX,0x60f9378 */
    {   /* 060d6539 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d653eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6539u; recomp_jump(c, 0x60d653eu); return;
}
void fn_060d653e(X86 *RECOMP_CTX c) {
    {   /* 060d653e PUSH 0x60e0ec4 */
        uint32_t v_ = 0x60e0ec4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9388u;  /* 060d6543 MOV ECX,0x60f9388 */
    {   /* 060d6548 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d654du);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6548u; recomp_jump(c, 0x60d654du); return;
}
void fn_060d654d(X86 *RECOMP_CTX c) {
    {   /* 060d654d PUSH 0x60e0eb8 */
        uint32_t v_ = 0x60e0eb8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9398u;  /* 060d6552 MOV ECX,0x60f9398 */
    {   /* 060d6557 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d655cu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6557u; recomp_jump(c, 0x60d655cu); return;
}
void fn_060d655c(X86 *RECOMP_CTX c) {
    {   /* 060d655c PUSH 0x60e0ea8 */
        uint32_t v_ = 0x60e0ea8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f93a8u;  /* 060d6561 MOV ECX,0x60f93a8 */
    {   /* 060d6566 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d656bu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6566u; recomp_jump(c, 0x60d656bu); return;
}
void fn_060d656b(X86 *RECOMP_CTX c) {
    {   /* 060d656b PUSH 0x60e0e98 */
        uint32_t v_ = 0x60e0e98u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f93b8u;  /* 060d6570 MOV ECX,0x60f93b8 */
    {   /* 060d6575 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d657au);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6575u; recomp_jump(c, 0x60d657au); return;
}
void fn_060d657a(X86 *RECOMP_CTX c) {
    {   /* 060d657a PUSH 0x60e0e90 */
        uint32_t v_ = 0x60e0e90u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f93c8u;  /* 060d657f MOV ECX,0x60f93c8 */
    {   /* 060d6584 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6589u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6584u; recomp_jump(c, 0x60d6589u); return;
}
void fn_060d6589(X86 *RECOMP_CTX c) {
    {   /* 060d6589 PUSH 0x60e0e84 */
        uint32_t v_ = 0x60e0e84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f93d8u;  /* 060d658e MOV ECX,0x60f93d8 */
    {   /* 060d6593 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6598u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6593u; recomp_jump(c, 0x60d6598u); return;
}
void fn_060d6598(X86 *RECOMP_CTX c) {
    {   /* 060d6598 PUSH 0x60e0e7c */
        uint32_t v_ = 0x60e0e7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f93e8u;  /* 060d659d MOV ECX,0x60f93e8 */
    {   /* 060d65a2 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d65a7u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d65a2u; recomp_jump(c, 0x60d65a7u); return;
}
void fn_060d65a7(X86 *RECOMP_CTX c) {
    {   /* 060d65a7 PUSH 0x60e0e74 */
        uint32_t v_ = 0x60e0e74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f93f8u;  /* 060d65ac MOV ECX,0x60f93f8 */
    {   /* 060d65b1 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d65b6u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d65b1u; recomp_jump(c, 0x60d65b6u); return;
}
void fn_060d65b6(X86 *RECOMP_CTX c) {
    {   /* 060d65b6 PUSH 0x60e0e68 */
        uint32_t v_ = 0x60e0e68u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9408u;  /* 060d65bb MOV ECX,0x60f9408 */
    {   /* 060d65c0 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d65c5u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d65c0u; recomp_jump(c, 0x60d65c5u); return;
}
void fn_060d65c5(X86 *RECOMP_CTX c) {
    {   /* 060d65c5 PUSH 0x60e0e5c */
        uint32_t v_ = 0x60e0e5cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9418u;  /* 060d65ca MOV ECX,0x60f9418 */
    {   /* 060d65cf CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d65d4u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d65cfu; recomp_jump(c, 0x60d65d4u); return;
}
void fn_060d65d4(X86 *RECOMP_CTX c) {
    {   /* 060d65d4 PUSH 0x60e0e4c */
        uint32_t v_ = 0x60e0e4cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9428u;  /* 060d65d9 MOV ECX,0x60f9428 */
    {   /* 060d65de CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d65e3u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d65deu; recomp_jump(c, 0x60d65e3u); return;
}
void fn_060d65e3(X86 *RECOMP_CTX c) {
    {   /* 060d65e3 PUSH 0x60e0e44 */
        uint32_t v_ = 0x60e0e44u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9438u;  /* 060d65e8 MOV ECX,0x60f9438 */
    {   /* 060d65ed CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d65f2u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d65edu; recomp_jump(c, 0x60d65f2u); return;
}
void fn_060d65f2(X86 *RECOMP_CTX c) {
    {   /* 060d65f2 PUSH 0x60e0e38 */
        uint32_t v_ = 0x60e0e38u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9448u;  /* 060d65f7 MOV ECX,0x60f9448 */
    {   /* 060d65fc CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6601u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d65fcu; recomp_jump(c, 0x60d6601u); return;
}
void fn_060d6601(X86 *RECOMP_CTX c) {
    {   /* 060d6601 PUSH 0x60e0e28 */
        uint32_t v_ = 0x60e0e28u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9458u;  /* 060d6606 MOV ECX,0x60f9458 */
    {   /* 060d660b CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6610u);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d660bu; recomp_jump(c, 0x60d6610u); return;
}
void fn_060d6610(X86 *RECOMP_CTX c) {
    {   /* 060d6610 PUSH 0x60e0e10 */
        uint32_t v_ = 0x60e0e10u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9468u;  /* 060d6615 MOV ECX,0x60f9468 */
    {   /* 060d661a CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d661fu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d661au; recomp_jump(c, 0x60d661fu); return;
}
void fn_060d661f(X86 *RECOMP_CTX c) {
    {   /* 060d661f PUSH 0x60e0e04 */
        uint32_t v_ = 0x60e0e04u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9478u;  /* 060d6624 MOV ECX,0x60f9478 */
    {   /* 060d6629 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d662eu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6629u; recomp_jump(c, 0x60d662eu); return;
}
void fn_060d662e(X86 *RECOMP_CTX c) {
    {   /* 060d662e PUSH 0x60e0df4 */
        uint32_t v_ = 0x60e0df4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9488u;  /* 060d6633 MOV ECX,0x60f9488 */
    {   /* 060d6638 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d663du);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6638u; recomp_jump(c, 0x60d663du); return;
}
void fn_060d663d(X86 *RECOMP_CTX c) {
    {   /* 060d663d PUSH 0x60e2544 */
        uint32_t v_ = 0x60e2544u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f9498u;  /* 060d6642 MOV ECX,0x60f9498 */
    {   /* 060d6647 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d664cu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6647u; recomp_jump(c, 0x60d664cu); return;
}
void fn_060d664c(X86 *RECOMP_CTX c) {
    {   /* 060d664c PUSH 0x60e0dec */
        uint32_t v_ = 0x60e0decu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f94a8u;  /* 060d6651 MOV ECX,0x60f94a8 */
    {   /* 060d6656 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d665bu);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6656u; recomp_jump(c, 0x60d665bu); return;
}
void fn_060d665b(X86 *RECOMP_CTX c) {
    {   /* 060d665b PUSH 0x60e0de4 */
        uint32_t v_ = 0x60e0de4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->r[1] = 0x60f94b8u;  /* 060d6660 MOV ECX,0x60f94b8 */
    {   /* 060d6665 CALL 0x6007680 */
        c->r[4] -= 4; wr32(c->r[4], 0x60d666au);
        recomp_call(c, 0x6007680u);
    }
    c->eip = 0x60d6665u; recomp_jump(c, 0x60d666au); return;
}
void fn_060d666a(X86 *RECOMP_CTX c) {
    {   /* 060d666a PUSH 0x60d6de0 */
        uint32_t v_ = 0x60d6de0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d666f CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d6674u);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d666fu; recomp_jump(c, 0x60d6674u); return;
}
void fn_060d6674(X86 *RECOMP_CTX c) {
    {   /* 060d6674 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d6675 RET */
}
void fn_060d6680(X86 *RECOMP_CTX c) {
    {   /* 060d6680 PUSH 0x60d6f60 */
        uint32_t v_ = 0x60d6f60u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6685 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d668au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6685u; recomp_jump(c, 0x60d668au); return;
}
void fn_060d668a(X86 *RECOMP_CTX c) {
    {   /* 060d668a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d668b RET */
}
void fn_060d6690(X86 *RECOMP_CTX c) {
    {   /* 060d6690 PUSH 0x60d6fc0 */
        uint32_t v_ = 0x60d6fc0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6695 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d669au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6695u; recomp_jump(c, 0x60d669au); return;
}
void fn_060d669a(X86 *RECOMP_CTX c) {
    {   /* 060d669a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d669b RET */
}
void fn_060d66a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x60ed0a8u);  /* 060d66a0 MOV EAX,dword ptr [0x60ed0a8] */
    c->r[1] = c->r[0] * 4u;  /* 060d66a5 LEA ECX,dword ptr [EAX*0x4] */
    wr32(0x60f9be4u, (uint32_t)(c->r[1]));  /* 060d66ac MOV dword ptr [0x60f9be4],ECX */
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d66b2 RET */
}
void fn_060d66c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x60f9c00u;  /* 060d66c0 MOV ECX,0x60f9c00 */
    c->eip = 0x60d66c5u; recomp_jump(c, 0x609e5f0u); return;  /* 060d66c5 JMP 0x609e5f0 */
}
void fn_060d66d0(X86 *RECOMP_CTX c) {
    {   /* 060d66d0 PUSH 0x60d6fd0 */
        uint32_t v_ = 0x60d6fd0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d66d5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d66dau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d66d5u; recomp_jump(c, 0x60d66dau); return;
}
void fn_060d66da(X86 *RECOMP_CTX c) {
    {   /* 060d66da POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d66db RET */
}
void fn_060d66e0(X86 *RECOMP_CTX c) {
    {   /* 060d66e0 PUSH 0x60d6fa0 */
        uint32_t v_ = 0x60d6fa0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d66e5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d66eau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d66e5u; recomp_jump(c, 0x60d66eau); return;
}
void fn_060d66ea(X86 *RECOMP_CTX c) {
    {   /* 060d66ea POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d66eb RET */
}
void fn_060d66f0(X86 *RECOMP_CTX c) {
    {   /* 060d66f0 PUSH 0x60d6fb0 */
        uint32_t v_ = 0x60d6fb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d66f5 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d66fau);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d66f5u; recomp_jump(c, 0x60d66fau); return;
}
void fn_060d66fa(X86 *RECOMP_CTX c) {
    {   /* 060d66fa POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d66fb RET */
}
void fn_060d6700(X86 *RECOMP_CTX c) {
    {   /* 060d6700 PUSH 0x60d6fe0 */
        uint32_t v_ = 0x60d6fe0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6705 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d670au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6705u; recomp_jump(c, 0x60d670au); return;
}
void fn_060d670a(X86 *RECOMP_CTX c) {
    {   /* 060d670a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d670b RET */
}
void fn_060d6710(X86 *RECOMP_CTX c) {
    {   /* 060d6710 PUSH 0x60d6ff0 */
        uint32_t v_ = 0x60d6ff0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    {   /* 060d6715 CALL 0x60d036c */
        c->r[4] -= 4; wr32(c->r[4], 0x60d671au);
        recomp_call(c, 0x60d036cu);
    }
    c->eip = 0x60d6715u; recomp_jump(c, 0x60d671au); return;
}
void fn_060d671a(X86 *RECOMP_CTX c) {
    {   /* 060d671a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 060d671b RET */
}
using Block = void(*)(X86*);
Block lookup_060d2af1(unsigned pc) {switch(pc){
case 0x60d2af1: return fn_060d2af1;
case 0x60d2afa: return fn_060d2afa;
case 0x60d2b08: return fn_060d2b08;
case 0x60d2b16: return fn_060d2b16;
case 0x60d2b25: return fn_060d2b25;
case 0x60d2b34: return fn_060d2b34;
case 0x60d2b3d: return fn_060d2b3d;
case 0x60d2b46: return fn_060d2b46;
case 0x60d2b54: return fn_060d2b54;
case 0x60d2b62: return fn_060d2b62;
case 0x60d2b71: return fn_060d2b71;
case 0x60d2b80: return fn_060d2b80;
case 0x60d2b89: return fn_060d2b89;
case 0x60d2b92: return fn_060d2b92;
case 0x60d2ba0: return fn_060d2ba0;
case 0x60d2bae: return fn_060d2bae;
case 0x60d2bbd: return fn_060d2bbd;
case 0x60d2bcc: return fn_060d2bcc;
case 0x60d2bd5: return fn_060d2bd5;
case 0x60d2bde: return fn_060d2bde;
case 0x60d2bec: return fn_060d2bec;
case 0x60d2bfa: return fn_060d2bfa;
case 0x60d2c09: return fn_060d2c09;
case 0x60d2c18: return fn_060d2c18;
case 0x60d2c21: return fn_060d2c21;
case 0x60d2c2a: return fn_060d2c2a;
case 0x60d2c38: return fn_060d2c38;
case 0x60d2c46: return fn_060d2c46;
case 0x60d2c55: return fn_060d2c55;
case 0x60d2c64: return fn_060d2c64;
case 0x60d2c6d: return fn_060d2c6d;
case 0x60d2c76: return fn_060d2c76;
case 0x60d2c84: return fn_060d2c84;
case 0x60d2c92: return fn_060d2c92;
case 0x60d2ca1: return fn_060d2ca1;
case 0x60d2cb0: return fn_060d2cb0;
case 0x60d2cb9: return fn_060d2cb9;
case 0x60d2cc2: return fn_060d2cc2;
case 0x60d2cd0: return fn_060d2cd0;
case 0x60d2cde: return fn_060d2cde;
case 0x60d2ced: return fn_060d2ced;
case 0x60d2cfc: return fn_060d2cfc;
case 0x60d2d05: return fn_060d2d05;
case 0x60d2d0e: return fn_060d2d0e;
case 0x60d2d1c: return fn_060d2d1c;
case 0x60d2d2a: return fn_060d2d2a;
case 0x60d2d39: return fn_060d2d39;
case 0x60d2d48: return fn_060d2d48;
case 0x60d2d51: return fn_060d2d51;
case 0x60d2d5a: return fn_060d2d5a;
case 0x60d2d68: return fn_060d2d68;
case 0x60d2d76: return fn_060d2d76;
case 0x60d2d85: return fn_060d2d85;
case 0x60d2d94: return fn_060d2d94;
case 0x60d2d9d: return fn_060d2d9d;
case 0x60d2da6: return fn_060d2da6;
case 0x60d2db4: return fn_060d2db4;
case 0x60d2dc2: return fn_060d2dc2;
case 0x60d2dd1: return fn_060d2dd1;
case 0x60d2de0: return fn_060d2de0;
case 0x60d2de9: return fn_060d2de9;
case 0x60d2df2: return fn_060d2df2;
case 0x60d2e00: return fn_060d2e00;
case 0x60d2e0e: return fn_060d2e0e;
case 0x60d2e1d: return fn_060d2e1d;
case 0x60d2e2c: return fn_060d2e2c;
case 0x60d2e35: return fn_060d2e35;
case 0x60d2e3e: return fn_060d2e3e;
case 0x60d2e4c: return fn_060d2e4c;
case 0x60d2e5a: return fn_060d2e5a;
case 0x60d2e69: return fn_060d2e69;
case 0x60d2e78: return fn_060d2e78;
case 0x60d2e81: return fn_060d2e81;
case 0x60d2e8a: return fn_060d2e8a;
case 0x60d2e98: return fn_060d2e98;
case 0x60d2ea6: return fn_060d2ea6;
case 0x60d2eb5: return fn_060d2eb5;
case 0x60d2ec4: return fn_060d2ec4;
case 0x60d2ecd: return fn_060d2ecd;
case 0x60d2ed6: return fn_060d2ed6;
case 0x60d2ee4: return fn_060d2ee4;
case 0x60d2ef2: return fn_060d2ef2;
case 0x60d2f01: return fn_060d2f01;
case 0x60d2f10: return fn_060d2f10;
case 0x60d2f19: return fn_060d2f19;
case 0x60d2f22: return fn_060d2f22;
case 0x60d2f30: return fn_060d2f30;
case 0x60d2f3e: return fn_060d2f3e;
case 0x60d2f4d: return fn_060d2f4d;
case 0x60d2f5c: return fn_060d2f5c;
case 0x60d2f65: return fn_060d2f65;
case 0x60d2f6e: return fn_060d2f6e;
case 0x60d2f7c: return fn_060d2f7c;
case 0x60d2f8a: return fn_060d2f8a;
case 0x60d2f99: return fn_060d2f99;
case 0x60d2fa8: return fn_060d2fa8;
case 0x60d2fb1: return fn_060d2fb1;
case 0x60d2fba: return fn_060d2fba;
case 0x60d2fc8: return fn_060d2fc8;
case 0x60d2fd6: return fn_060d2fd6;
case 0x60d2fe5: return fn_060d2fe5;
case 0x60d2ff4: return fn_060d2ff4;
case 0x60d2ffd: return fn_060d2ffd;
case 0x60d3006: return fn_060d3006;
case 0x60d3014: return fn_060d3014;
case 0x60d3022: return fn_060d3022;
case 0x60d3031: return fn_060d3031;
case 0x60d3040: return fn_060d3040;
case 0x60d3049: return fn_060d3049;
case 0x60d3052: return fn_060d3052;
case 0x60d3060: return fn_060d3060;
case 0x60d306e: return fn_060d306e;
case 0x60d307d: return fn_060d307d;
case 0x60d308c: return fn_060d308c;
case 0x60d3095: return fn_060d3095;
case 0x60d309e: return fn_060d309e;
case 0x60d30ac: return fn_060d30ac;
case 0x60d30ba: return fn_060d30ba;
case 0x60d30c9: return fn_060d30c9;
case 0x60d30d8: return fn_060d30d8;
case 0x60d30e1: return fn_060d30e1;
case 0x60d30ea: return fn_060d30ea;
case 0x60d30f8: return fn_060d30f8;
case 0x60d3106: return fn_060d3106;
case 0x60d3115: return fn_060d3115;
case 0x60d3124: return fn_060d3124;
case 0x60d312d: return fn_060d312d;
case 0x60d3136: return fn_060d3136;
case 0x60d3144: return fn_060d3144;
case 0x60d3152: return fn_060d3152;
case 0x60d3161: return fn_060d3161;
case 0x60d3170: return fn_060d3170;
case 0x60d3179: return fn_060d3179;
case 0x60d3182: return fn_060d3182;
case 0x60d3190: return fn_060d3190;
case 0x60d319e: return fn_060d319e;
case 0x60d31ad: return fn_060d31ad;
case 0x60d31bc: return fn_060d31bc;
case 0x60d31c5: return fn_060d31c5;
case 0x60d31ce: return fn_060d31ce;
case 0x60d31dc: return fn_060d31dc;
case 0x60d31ea: return fn_060d31ea;
case 0x60d31f9: return fn_060d31f9;
case 0x60d3208: return fn_060d3208;
case 0x60d3211: return fn_060d3211;
case 0x60d321a: return fn_060d321a;
case 0x60d3228: return fn_060d3228;
case 0x60d3236: return fn_060d3236;
case 0x60d3245: return fn_060d3245;
case 0x60d3254: return fn_060d3254;
case 0x60d325d: return fn_060d325d;
case 0x60d3266: return fn_060d3266;
case 0x60d3274: return fn_060d3274;
case 0x60d3282: return fn_060d3282;
case 0x60d3291: return fn_060d3291;
case 0x60d32a0: return fn_060d32a0;
case 0x60d32a9: return fn_060d32a9;
case 0x60d32b2: return fn_060d32b2;
case 0x60d32c0: return fn_060d32c0;
case 0x60d32ce: return fn_060d32ce;
case 0x60d32dd: return fn_060d32dd;
case 0x60d32ec: return fn_060d32ec;
case 0x60d32f5: return fn_060d32f5;
case 0x60d32fe: return fn_060d32fe;
case 0x60d330c: return fn_060d330c;
case 0x60d331a: return fn_060d331a;
case 0x60d3329: return fn_060d3329;
case 0x60d3338: return fn_060d3338;
case 0x60d3341: return fn_060d3341;
case 0x60d334a: return fn_060d334a;
case 0x60d3358: return fn_060d3358;
case 0x60d3366: return fn_060d3366;
case 0x60d3375: return fn_060d3375;
case 0x60d3384: return fn_060d3384;
case 0x60d338d: return fn_060d338d;
case 0x60d3396: return fn_060d3396;
case 0x60d33a4: return fn_060d33a4;
case 0x60d33b2: return fn_060d33b2;
case 0x60d33c1: return fn_060d33c1;
case 0x60d33d0: return fn_060d33d0;
case 0x60d33d9: return fn_060d33d9;
case 0x60d33e2: return fn_060d33e2;
case 0x60d33f0: return fn_060d33f0;
case 0x60d33fe: return fn_060d33fe;
case 0x60d340d: return fn_060d340d;
case 0x60d341c: return fn_060d341c;
case 0x60d3425: return fn_060d3425;
case 0x60d342e: return fn_060d342e;
case 0x60d343c: return fn_060d343c;
case 0x60d344a: return fn_060d344a;
case 0x60d3459: return fn_060d3459;
case 0x60d3468: return fn_060d3468;
case 0x60d3471: return fn_060d3471;
case 0x60d347a: return fn_060d347a;
case 0x60d3488: return fn_060d3488;
case 0x60d3496: return fn_060d3496;
case 0x60d34a5: return fn_060d34a5;
case 0x60d34b4: return fn_060d34b4;
case 0x60d34bd: return fn_060d34bd;
case 0x60d34c6: return fn_060d34c6;
case 0x60d34d4: return fn_060d34d4;
case 0x60d34e2: return fn_060d34e2;
case 0x60d34f1: return fn_060d34f1;
case 0x60d3500: return fn_060d3500;
case 0x60d3509: return fn_060d3509;
case 0x60d3512: return fn_060d3512;
case 0x60d3520: return fn_060d3520;
case 0x60d352e: return fn_060d352e;
case 0x60d353d: return fn_060d353d;
case 0x60d354c: return fn_060d354c;
case 0x60d3555: return fn_060d3555;
case 0x60d355e: return fn_060d355e;
case 0x60d356c: return fn_060d356c;
case 0x60d357a: return fn_060d357a;
case 0x60d3589: return fn_060d3589;
case 0x60d3598: return fn_060d3598;
case 0x60d35a1: return fn_060d35a1;
case 0x60d35aa: return fn_060d35aa;
case 0x60d35b8: return fn_060d35b8;
case 0x60d35c6: return fn_060d35c6;
case 0x60d35d5: return fn_060d35d5;
case 0x60d35e4: return fn_060d35e4;
case 0x60d35ed: return fn_060d35ed;
case 0x60d35f6: return fn_060d35f6;
case 0x60d3604: return fn_060d3604;
case 0x60d3612: return fn_060d3612;
case 0x60d3621: return fn_060d3621;
case 0x60d3630: return fn_060d3630;
case 0x60d3639: return fn_060d3639;
case 0x60d3642: return fn_060d3642;
case 0x60d3650: return fn_060d3650;
case 0x60d365e: return fn_060d365e;
case 0x60d366d: return fn_060d366d;
case 0x60d367c: return fn_060d367c;
case 0x60d3685: return fn_060d3685;
case 0x60d368e: return fn_060d368e;
case 0x60d369c: return fn_060d369c;
case 0x60d36aa: return fn_060d36aa;
case 0x60d36b9: return fn_060d36b9;
case 0x60d36c8: return fn_060d36c8;
case 0x60d36d1: return fn_060d36d1;
case 0x60d36da: return fn_060d36da;
case 0x60d36e8: return fn_060d36e8;
case 0x60d36f6: return fn_060d36f6;
case 0x60d3705: return fn_060d3705;
case 0x60d3714: return fn_060d3714;
case 0x60d371d: return fn_060d371d;
case 0x60d3726: return fn_060d3726;
case 0x60d3734: return fn_060d3734;
case 0x60d3742: return fn_060d3742;
case 0x60d3751: return fn_060d3751;
case 0x60d3760: return fn_060d3760;
case 0x60d3769: return fn_060d3769;
case 0x60d3772: return fn_060d3772;
case 0x60d3780: return fn_060d3780;
case 0x60d378e: return fn_060d378e;
case 0x60d379d: return fn_060d379d;
case 0x60d37ac: return fn_060d37ac;
case 0x60d37b5: return fn_060d37b5;
case 0x60d37be: return fn_060d37be;
case 0x60d37cc: return fn_060d37cc;
case 0x60d37da: return fn_060d37da;
case 0x60d37e9: return fn_060d37e9;
case 0x60d37f8: return fn_060d37f8;
case 0x60d3801: return fn_060d3801;
case 0x60d380a: return fn_060d380a;
case 0x60d3818: return fn_060d3818;
case 0x60d3826: return fn_060d3826;
case 0x60d3835: return fn_060d3835;
case 0x60d3844: return fn_060d3844;
case 0x60d384d: return fn_060d384d;
case 0x60d3856: return fn_060d3856;
case 0x60d3864: return fn_060d3864;
case 0x60d3872: return fn_060d3872;
case 0x60d3881: return fn_060d3881;
case 0x60d3890: return fn_060d3890;
case 0x60d3899: return fn_060d3899;
case 0x60d38a2: return fn_060d38a2;
case 0x60d38b0: return fn_060d38b0;
case 0x60d38be: return fn_060d38be;
case 0x60d38cd: return fn_060d38cd;
case 0x60d38dc: return fn_060d38dc;
case 0x60d38e5: return fn_060d38e5;
case 0x60d38ee: return fn_060d38ee;
case 0x60d38fc: return fn_060d38fc;
case 0x60d390a: return fn_060d390a;
case 0x60d3919: return fn_060d3919;
case 0x60d3928: return fn_060d3928;
case 0x60d3931: return fn_060d3931;
case 0x60d393a: return fn_060d393a;
case 0x60d3948: return fn_060d3948;
case 0x60d3956: return fn_060d3956;
case 0x60d3965: return fn_060d3965;
case 0x60d3974: return fn_060d3974;
case 0x60d397d: return fn_060d397d;
case 0x60d3986: return fn_060d3986;
case 0x60d3994: return fn_060d3994;
case 0x60d39a2: return fn_060d39a2;
case 0x60d39b1: return fn_060d39b1;
case 0x60d39c0: return fn_060d39c0;
case 0x60d39c9: return fn_060d39c9;
case 0x60d39d2: return fn_060d39d2;
case 0x60d39e0: return fn_060d39e0;
case 0x60d39ee: return fn_060d39ee;
case 0x60d39fd: return fn_060d39fd;
case 0x60d3a0c: return fn_060d3a0c;
case 0x60d3a15: return fn_060d3a15;
case 0x60d3a1e: return fn_060d3a1e;
case 0x60d3a2c: return fn_060d3a2c;
case 0x60d3a3a: return fn_060d3a3a;
case 0x60d3a49: return fn_060d3a49;
case 0x60d3a58: return fn_060d3a58;
case 0x60d3a61: return fn_060d3a61;
case 0x60d3a6a: return fn_060d3a6a;
case 0x60d3a78: return fn_060d3a78;
case 0x60d3a86: return fn_060d3a86;
case 0x60d3a95: return fn_060d3a95;
case 0x60d3aa4: return fn_060d3aa4;
case 0x60d3aad: return fn_060d3aad;
case 0x60d3ab6: return fn_060d3ab6;
case 0x60d3ac4: return fn_060d3ac4;
case 0x60d3ad2: return fn_060d3ad2;
case 0x60d3ae1: return fn_060d3ae1;
case 0x60d3af0: return fn_060d3af0;
case 0x60d3af9: return fn_060d3af9;
case 0x60d3b02: return fn_060d3b02;
case 0x60d3b10: return fn_060d3b10;
case 0x60d3b1e: return fn_060d3b1e;
case 0x60d3b2d: return fn_060d3b2d;
case 0x60d3b3c: return fn_060d3b3c;
case 0x60d3b45: return fn_060d3b45;
case 0x60d3b4e: return fn_060d3b4e;
case 0x60d3b5c: return fn_060d3b5c;
case 0x60d3b6a: return fn_060d3b6a;
case 0x60d3b79: return fn_060d3b79;
case 0x60d3b88: return fn_060d3b88;
case 0x60d3b91: return fn_060d3b91;
case 0x60d3b9a: return fn_060d3b9a;
case 0x60d3ba8: return fn_060d3ba8;
case 0x60d3bb6: return fn_060d3bb6;
case 0x60d3bc5: return fn_060d3bc5;
case 0x60d3bd4: return fn_060d3bd4;
case 0x60d3bdd: return fn_060d3bdd;
case 0x60d3be6: return fn_060d3be6;
case 0x60d3bf4: return fn_060d3bf4;
case 0x60d3c02: return fn_060d3c02;
case 0x60d3c11: return fn_060d3c11;
case 0x60d3c20: return fn_060d3c20;
case 0x60d3c29: return fn_060d3c29;
case 0x60d3c32: return fn_060d3c32;
case 0x60d3c40: return fn_060d3c40;
case 0x60d3c4e: return fn_060d3c4e;
case 0x60d3c5d: return fn_060d3c5d;
case 0x60d3c6c: return fn_060d3c6c;
case 0x60d3c75: return fn_060d3c75;
case 0x60d3c7e: return fn_060d3c7e;
case 0x60d3c8c: return fn_060d3c8c;
case 0x60d3c9a: return fn_060d3c9a;
case 0x60d3ca9: return fn_060d3ca9;
case 0x60d3cb8: return fn_060d3cb8;
case 0x60d3cc1: return fn_060d3cc1;
case 0x60d3cca: return fn_060d3cca;
case 0x60d3cd8: return fn_060d3cd8;
case 0x60d3ce6: return fn_060d3ce6;
case 0x60d3cf5: return fn_060d3cf5;
case 0x60d3d04: return fn_060d3d04;
case 0x60d3d0d: return fn_060d3d0d;
case 0x60d3d16: return fn_060d3d16;
case 0x60d3d24: return fn_060d3d24;
case 0x60d3d32: return fn_060d3d32;
case 0x60d3d41: return fn_060d3d41;
case 0x60d3d50: return fn_060d3d50;
case 0x60d3d59: return fn_060d3d59;
case 0x60d3d62: return fn_060d3d62;
case 0x60d3d70: return fn_060d3d70;
case 0x60d3d7e: return fn_060d3d7e;
case 0x60d3d8d: return fn_060d3d8d;
case 0x60d3d9c: return fn_060d3d9c;
case 0x60d3da5: return fn_060d3da5;
case 0x60d3dae: return fn_060d3dae;
case 0x60d3dbc: return fn_060d3dbc;
case 0x60d3dca: return fn_060d3dca;
case 0x60d3dd9: return fn_060d3dd9;
case 0x60d3de8: return fn_060d3de8;
case 0x60d3df1: return fn_060d3df1;
case 0x60d3dfa: return fn_060d3dfa;
case 0x60d3e08: return fn_060d3e08;
case 0x60d3e16: return fn_060d3e16;
case 0x60d3e25: return fn_060d3e25;
case 0x60d3e34: return fn_060d3e34;
case 0x60d3e3d: return fn_060d3e3d;
case 0x60d3e46: return fn_060d3e46;
case 0x60d3e54: return fn_060d3e54;
case 0x60d3e62: return fn_060d3e62;
case 0x60d3e71: return fn_060d3e71;
case 0x60d3e80: return fn_060d3e80;
case 0x60d3e89: return fn_060d3e89;
case 0x60d3e92: return fn_060d3e92;
case 0x60d3ea0: return fn_060d3ea0;
case 0x60d3eae: return fn_060d3eae;
case 0x60d3ebd: return fn_060d3ebd;
case 0x60d3ecc: return fn_060d3ecc;
case 0x60d3ed5: return fn_060d3ed5;
case 0x60d3ede: return fn_060d3ede;
case 0x60d3eec: return fn_060d3eec;
case 0x60d3efa: return fn_060d3efa;
case 0x60d3f09: return fn_060d3f09;
case 0x60d3f18: return fn_060d3f18;
case 0x60d3f21: return fn_060d3f21;
case 0x60d3f2a: return fn_060d3f2a;
case 0x60d3f38: return fn_060d3f38;
case 0x60d3f46: return fn_060d3f46;
case 0x60d3f55: return fn_060d3f55;
case 0x60d3f64: return fn_060d3f64;
case 0x60d3f6d: return fn_060d3f6d;
case 0x60d3f76: return fn_060d3f76;
case 0x60d3f84: return fn_060d3f84;
case 0x60d3f92: return fn_060d3f92;
case 0x60d3fa1: return fn_060d3fa1;
case 0x60d3fb0: return fn_060d3fb0;
case 0x60d3fb9: return fn_060d3fb9;
case 0x60d3fc2: return fn_060d3fc2;
case 0x60d3fd0: return fn_060d3fd0;
case 0x60d3fde: return fn_060d3fde;
case 0x60d3fed: return fn_060d3fed;
case 0x60d3ffc: return fn_060d3ffc;
case 0x60d4005: return fn_060d4005;
case 0x60d400e: return fn_060d400e;
case 0x60d401c: return fn_060d401c;
case 0x60d402a: return fn_060d402a;
case 0x60d4039: return fn_060d4039;
case 0x60d4048: return fn_060d4048;
case 0x60d4051: return fn_060d4051;
case 0x60d405a: return fn_060d405a;
case 0x60d4068: return fn_060d4068;
case 0x60d4076: return fn_060d4076;
case 0x60d4085: return fn_060d4085;
case 0x60d4094: return fn_060d4094;
case 0x60d409d: return fn_060d409d;
case 0x60d40a6: return fn_060d40a6;
case 0x60d40b4: return fn_060d40b4;
case 0x60d40c2: return fn_060d40c2;
case 0x60d40d1: return fn_060d40d1;
case 0x60d40e0: return fn_060d40e0;
case 0x60d40e9: return fn_060d40e9;
case 0x60d40f2: return fn_060d40f2;
case 0x60d4100: return fn_060d4100;
case 0x60d410e: return fn_060d410e;
case 0x60d411d: return fn_060d411d;
case 0x60d412c: return fn_060d412c;
case 0x60d4135: return fn_060d4135;
case 0x60d413e: return fn_060d413e;
case 0x60d414c: return fn_060d414c;
case 0x60d415a: return fn_060d415a;
case 0x60d4169: return fn_060d4169;
case 0x60d4178: return fn_060d4178;
case 0x60d4181: return fn_060d4181;
case 0x60d418a: return fn_060d418a;
case 0x60d4198: return fn_060d4198;
case 0x60d41a6: return fn_060d41a6;
case 0x60d41b5: return fn_060d41b5;
case 0x60d41c4: return fn_060d41c4;
case 0x60d41cd: return fn_060d41cd;
case 0x60d41d6: return fn_060d41d6;
case 0x60d41e4: return fn_060d41e4;
case 0x60d41f2: return fn_060d41f2;
case 0x60d4201: return fn_060d4201;
case 0x60d4210: return fn_060d4210;
case 0x60d4219: return fn_060d4219;
case 0x60d4222: return fn_060d4222;
case 0x60d4230: return fn_060d4230;
case 0x60d423e: return fn_060d423e;
case 0x60d424d: return fn_060d424d;
case 0x60d425c: return fn_060d425c;
case 0x60d4265: return fn_060d4265;
case 0x60d426e: return fn_060d426e;
case 0x60d427c: return fn_060d427c;
case 0x60d428a: return fn_060d428a;
case 0x60d4299: return fn_060d4299;
case 0x60d42a8: return fn_060d42a8;
case 0x60d42b1: return fn_060d42b1;
case 0x60d42ba: return fn_060d42ba;
case 0x60d42c8: return fn_060d42c8;
case 0x60d42d6: return fn_060d42d6;
case 0x60d42e5: return fn_060d42e5;
case 0x60d42f4: return fn_060d42f4;
case 0x60d42fd: return fn_060d42fd;
case 0x60d4306: return fn_060d4306;
case 0x60d4314: return fn_060d4314;
case 0x60d4322: return fn_060d4322;
case 0x60d4331: return fn_060d4331;
case 0x60d4340: return fn_060d4340;
case 0x60d4349: return fn_060d4349;
case 0x60d4352: return fn_060d4352;
case 0x60d4360: return fn_060d4360;
case 0x60d436e: return fn_060d436e;
case 0x60d437d: return fn_060d437d;
case 0x60d438c: return fn_060d438c;
case 0x60d4395: return fn_060d4395;
case 0x60d439e: return fn_060d439e;
case 0x60d43ac: return fn_060d43ac;
case 0x60d43ba: return fn_060d43ba;
case 0x60d43c9: return fn_060d43c9;
case 0x60d43d8: return fn_060d43d8;
case 0x60d43e1: return fn_060d43e1;
case 0x60d43ea: return fn_060d43ea;
case 0x60d43f8: return fn_060d43f8;
case 0x60d4406: return fn_060d4406;
case 0x60d4415: return fn_060d4415;
case 0x60d4424: return fn_060d4424;
case 0x60d442d: return fn_060d442d;
case 0x60d4436: return fn_060d4436;
case 0x60d4444: return fn_060d4444;
case 0x60d4452: return fn_060d4452;
case 0x60d4461: return fn_060d4461;
case 0x60d4470: return fn_060d4470;
case 0x60d4479: return fn_060d4479;
case 0x60d4482: return fn_060d4482;
case 0x60d4490: return fn_060d4490;
case 0x60d449e: return fn_060d449e;
case 0x60d44ad: return fn_060d44ad;
case 0x60d44bc: return fn_060d44bc;
case 0x60d44c5: return fn_060d44c5;
case 0x60d44ce: return fn_060d44ce;
case 0x60d44dc: return fn_060d44dc;
case 0x60d44ea: return fn_060d44ea;
case 0x60d44f9: return fn_060d44f9;
case 0x60d4508: return fn_060d4508;
case 0x60d4511: return fn_060d4511;
case 0x60d451a: return fn_060d451a;
case 0x60d4528: return fn_060d4528;
case 0x60d4536: return fn_060d4536;
case 0x60d4545: return fn_060d4545;
case 0x60d4554: return fn_060d4554;
case 0x60d455d: return fn_060d455d;
case 0x60d4566: return fn_060d4566;
case 0x60d4574: return fn_060d4574;
case 0x60d4582: return fn_060d4582;
case 0x60d4591: return fn_060d4591;
case 0x60d45a0: return fn_060d45a0;
case 0x60d45a9: return fn_060d45a9;
case 0x60d45b2: return fn_060d45b2;
case 0x60d45c0: return fn_060d45c0;
case 0x60d45ce: return fn_060d45ce;
case 0x60d45dd: return fn_060d45dd;
case 0x60d45ec: return fn_060d45ec;
case 0x60d45f5: return fn_060d45f5;
case 0x60d45fe: return fn_060d45fe;
case 0x60d460c: return fn_060d460c;
case 0x60d461a: return fn_060d461a;
case 0x60d4629: return fn_060d4629;
case 0x60d4638: return fn_060d4638;
case 0x60d4641: return fn_060d4641;
case 0x60d464a: return fn_060d464a;
case 0x60d4658: return fn_060d4658;
case 0x60d4666: return fn_060d4666;
case 0x60d4675: return fn_060d4675;
case 0x60d4684: return fn_060d4684;
case 0x60d468d: return fn_060d468d;
case 0x60d4696: return fn_060d4696;
case 0x60d46a4: return fn_060d46a4;
case 0x60d46b2: return fn_060d46b2;
case 0x60d46c1: return fn_060d46c1;
case 0x60d46d0: return fn_060d46d0;
case 0x60d46d9: return fn_060d46d9;
case 0x60d46e2: return fn_060d46e2;
case 0x60d46f0: return fn_060d46f0;
case 0x60d46fe: return fn_060d46fe;
case 0x60d470d: return fn_060d470d;
case 0x60d471c: return fn_060d471c;
case 0x60d4725: return fn_060d4725;
case 0x60d472e: return fn_060d472e;
case 0x60d473c: return fn_060d473c;
case 0x60d474a: return fn_060d474a;
case 0x60d4759: return fn_060d4759;
case 0x60d4768: return fn_060d4768;
case 0x60d4771: return fn_060d4771;
case 0x60d477a: return fn_060d477a;
case 0x60d4788: return fn_060d4788;
case 0x60d4796: return fn_060d4796;
case 0x60d47a5: return fn_060d47a5;
case 0x60d47b4: return fn_060d47b4;
case 0x60d47bd: return fn_060d47bd;
case 0x60d47c6: return fn_060d47c6;
case 0x60d47d4: return fn_060d47d4;
case 0x60d47e2: return fn_060d47e2;
case 0x60d47f1: return fn_060d47f1;
case 0x60d4800: return fn_060d4800;
case 0x60d4809: return fn_060d4809;
case 0x60d4812: return fn_060d4812;
case 0x60d4820: return fn_060d4820;
case 0x60d482e: return fn_060d482e;
case 0x60d483d: return fn_060d483d;
case 0x60d484c: return fn_060d484c;
case 0x60d4855: return fn_060d4855;
case 0x60d485e: return fn_060d485e;
case 0x60d486c: return fn_060d486c;
case 0x60d487a: return fn_060d487a;
case 0x60d4889: return fn_060d4889;
case 0x60d4898: return fn_060d4898;
case 0x60d48a1: return fn_060d48a1;
case 0x60d48aa: return fn_060d48aa;
case 0x60d48b8: return fn_060d48b8;
case 0x60d48c6: return fn_060d48c6;
case 0x60d48d5: return fn_060d48d5;
case 0x60d48e4: return fn_060d48e4;
case 0x60d48ed: return fn_060d48ed;
case 0x60d48f6: return fn_060d48f6;
case 0x60d4904: return fn_060d4904;
case 0x60d4912: return fn_060d4912;
case 0x60d4921: return fn_060d4921;
case 0x60d4930: return fn_060d4930;
case 0x60d4939: return fn_060d4939;
case 0x60d4942: return fn_060d4942;
case 0x60d4950: return fn_060d4950;
case 0x60d495e: return fn_060d495e;
case 0x60d496d: return fn_060d496d;
case 0x60d497c: return fn_060d497c;
case 0x60d4985: return fn_060d4985;
case 0x60d498e: return fn_060d498e;
case 0x60d499c: return fn_060d499c;
case 0x60d49aa: return fn_060d49aa;
case 0x60d49b9: return fn_060d49b9;
case 0x60d49c8: return fn_060d49c8;
case 0x60d49d1: return fn_060d49d1;
case 0x60d49da: return fn_060d49da;
case 0x60d49e8: return fn_060d49e8;
case 0x60d49f6: return fn_060d49f6;
case 0x60d4a05: return fn_060d4a05;
case 0x60d4a14: return fn_060d4a14;
case 0x60d4a1d: return fn_060d4a1d;
case 0x60d4a26: return fn_060d4a26;
case 0x60d4a34: return fn_060d4a34;
case 0x60d4a42: return fn_060d4a42;
case 0x60d4a51: return fn_060d4a51;
case 0x60d4a60: return fn_060d4a60;
case 0x60d4a69: return fn_060d4a69;
case 0x60d4a72: return fn_060d4a72;
case 0x60d4a80: return fn_060d4a80;
case 0x60d4a8e: return fn_060d4a8e;
case 0x60d4a9d: return fn_060d4a9d;
case 0x60d4aac: return fn_060d4aac;
case 0x60d4ab5: return fn_060d4ab5;
case 0x60d4abe: return fn_060d4abe;
case 0x60d4acc: return fn_060d4acc;
case 0x60d4ada: return fn_060d4ada;
case 0x60d4ae9: return fn_060d4ae9;
case 0x60d4af8: return fn_060d4af8;
case 0x60d4b01: return fn_060d4b01;
case 0x60d4b0a: return fn_060d4b0a;
case 0x60d4b18: return fn_060d4b18;
case 0x60d4b26: return fn_060d4b26;
case 0x60d4b35: return fn_060d4b35;
case 0x60d4b44: return fn_060d4b44;
case 0x60d4b4d: return fn_060d4b4d;
case 0x60d4b56: return fn_060d4b56;
case 0x60d4b64: return fn_060d4b64;
case 0x60d4b72: return fn_060d4b72;
case 0x60d4b81: return fn_060d4b81;
case 0x60d4b90: return fn_060d4b90;
case 0x60d4b99: return fn_060d4b99;
case 0x60d4ba2: return fn_060d4ba2;
case 0x60d4bb0: return fn_060d4bb0;
case 0x60d4bbe: return fn_060d4bbe;
case 0x60d4bcd: return fn_060d4bcd;
case 0x60d4bdc: return fn_060d4bdc;
case 0x60d4be5: return fn_060d4be5;
case 0x60d4bee: return fn_060d4bee;
case 0x60d4bfc: return fn_060d4bfc;
case 0x60d4c0a: return fn_060d4c0a;
case 0x60d4c19: return fn_060d4c19;
case 0x60d4c28: return fn_060d4c28;
case 0x60d4c31: return fn_060d4c31;
case 0x60d4c3a: return fn_060d4c3a;
case 0x60d4c48: return fn_060d4c48;
case 0x60d4c56: return fn_060d4c56;
case 0x60d4c65: return fn_060d4c65;
case 0x60d4c74: return fn_060d4c74;
case 0x60d4c7d: return fn_060d4c7d;
case 0x60d4c86: return fn_060d4c86;
case 0x60d4c94: return fn_060d4c94;
case 0x60d4ca2: return fn_060d4ca2;
case 0x60d4cb1: return fn_060d4cb1;
case 0x60d4cc0: return fn_060d4cc0;
case 0x60d4cc9: return fn_060d4cc9;
case 0x60d4cd2: return fn_060d4cd2;
case 0x60d4ce0: return fn_060d4ce0;
case 0x60d4cee: return fn_060d4cee;
case 0x60d4cfd: return fn_060d4cfd;
case 0x60d4d0c: return fn_060d4d0c;
case 0x60d4d15: return fn_060d4d15;
case 0x60d4d1e: return fn_060d4d1e;
case 0x60d4d2c: return fn_060d4d2c;
case 0x60d4d3a: return fn_060d4d3a;
case 0x60d4d49: return fn_060d4d49;
case 0x60d4d58: return fn_060d4d58;
case 0x60d4d61: return fn_060d4d61;
case 0x60d4d6a: return fn_060d4d6a;
case 0x60d4d78: return fn_060d4d78;
case 0x60d4d86: return fn_060d4d86;
case 0x60d4d95: return fn_060d4d95;
case 0x60d4da4: return fn_060d4da4;
case 0x60d4dad: return fn_060d4dad;
case 0x60d4db6: return fn_060d4db6;
case 0x60d4dc4: return fn_060d4dc4;
case 0x60d4dd2: return fn_060d4dd2;
case 0x60d4de1: return fn_060d4de1;
case 0x60d4df0: return fn_060d4df0;
case 0x60d4df9: return fn_060d4df9;
case 0x60d4e02: return fn_060d4e02;
case 0x60d4e10: return fn_060d4e10;
case 0x60d4e1e: return fn_060d4e1e;
case 0x60d4e2d: return fn_060d4e2d;
case 0x60d4e3c: return fn_060d4e3c;
case 0x60d4e45: return fn_060d4e45;
case 0x60d4e4e: return fn_060d4e4e;
case 0x60d4e5c: return fn_060d4e5c;
case 0x60d4e6a: return fn_060d4e6a;
case 0x60d4e79: return fn_060d4e79;
case 0x60d4e88: return fn_060d4e88;
case 0x60d4e91: return fn_060d4e91;
case 0x60d4e9a: return fn_060d4e9a;
case 0x60d4ea8: return fn_060d4ea8;
case 0x60d4eb6: return fn_060d4eb6;
case 0x60d4ec5: return fn_060d4ec5;
case 0x60d4ed4: return fn_060d4ed4;
case 0x60d4edd: return fn_060d4edd;
case 0x60d4ee6: return fn_060d4ee6;
case 0x60d4ef4: return fn_060d4ef4;
case 0x60d4f02: return fn_060d4f02;
case 0x60d4f11: return fn_060d4f11;
case 0x60d4f20: return fn_060d4f20;
case 0x60d4f29: return fn_060d4f29;
case 0x60d4f32: return fn_060d4f32;
case 0x60d4f40: return fn_060d4f40;
case 0x60d4f4e: return fn_060d4f4e;
case 0x60d4f5d: return fn_060d4f5d;
case 0x60d4f6c: return fn_060d4f6c;
case 0x60d4f75: return fn_060d4f75;
case 0x60d4f7e: return fn_060d4f7e;
case 0x60d4f8c: return fn_060d4f8c;
case 0x60d4f9a: return fn_060d4f9a;
case 0x60d4fa9: return fn_060d4fa9;
case 0x60d4fb8: return fn_060d4fb8;
case 0x60d4fc1: return fn_060d4fc1;
case 0x60d4fca: return fn_060d4fca;
case 0x60d4fd8: return fn_060d4fd8;
case 0x60d4fe6: return fn_060d4fe6;
case 0x60d4ff5: return fn_060d4ff5;
case 0x60d5004: return fn_060d5004;
case 0x60d500d: return fn_060d500d;
case 0x60d5016: return fn_060d5016;
case 0x60d5024: return fn_060d5024;
case 0x60d5032: return fn_060d5032;
case 0x60d5041: return fn_060d5041;
case 0x60d5050: return fn_060d5050;
case 0x60d5059: return fn_060d5059;
case 0x60d5062: return fn_060d5062;
case 0x60d5070: return fn_060d5070;
case 0x60d507e: return fn_060d507e;
case 0x60d508d: return fn_060d508d;
case 0x60d509c: return fn_060d509c;
case 0x60d50a5: return fn_060d50a5;
case 0x60d50ae: return fn_060d50ae;
case 0x60d50bc: return fn_060d50bc;
case 0x60d50ca: return fn_060d50ca;
case 0x60d50d9: return fn_060d50d9;
case 0x60d50e8: return fn_060d50e8;
case 0x60d50f1: return fn_060d50f1;
case 0x60d50fa: return fn_060d50fa;
case 0x60d5108: return fn_060d5108;
case 0x60d5116: return fn_060d5116;
case 0x60d5125: return fn_060d5125;
case 0x60d5134: return fn_060d5134;
case 0x60d513d: return fn_060d513d;
case 0x60d5146: return fn_060d5146;
case 0x60d5154: return fn_060d5154;
case 0x60d5162: return fn_060d5162;
case 0x60d5171: return fn_060d5171;
case 0x60d5180: return fn_060d5180;
case 0x60d5189: return fn_060d5189;
case 0x60d5192: return fn_060d5192;
case 0x60d51a0: return fn_060d51a0;
case 0x60d51ae: return fn_060d51ae;
case 0x60d51bd: return fn_060d51bd;
case 0x60d51cc: return fn_060d51cc;
case 0x60d51d5: return fn_060d51d5;
case 0x60d51de: return fn_060d51de;
case 0x60d51ec: return fn_060d51ec;
case 0x60d51fa: return fn_060d51fa;
case 0x60d5209: return fn_060d5209;
case 0x60d5218: return fn_060d5218;
case 0x60d5221: return fn_060d5221;
case 0x60d522a: return fn_060d522a;
case 0x60d5238: return fn_060d5238;
case 0x60d5246: return fn_060d5246;
case 0x60d5255: return fn_060d5255;
case 0x60d5264: return fn_060d5264;
case 0x60d526d: return fn_060d526d;
case 0x60d5276: return fn_060d5276;
case 0x60d5284: return fn_060d5284;
case 0x60d5292: return fn_060d5292;
case 0x60d52a1: return fn_060d52a1;
case 0x60d52b0: return fn_060d52b0;
case 0x60d52b9: return fn_060d52b9;
case 0x60d52c2: return fn_060d52c2;
case 0x60d52d0: return fn_060d52d0;
case 0x60d52de: return fn_060d52de;
case 0x60d52ed: return fn_060d52ed;
case 0x60d52fc: return fn_060d52fc;
case 0x60d5305: return fn_060d5305;
case 0x60d530e: return fn_060d530e;
case 0x60d531c: return fn_060d531c;
case 0x60d532a: return fn_060d532a;
case 0x60d5339: return fn_060d5339;
case 0x60d5348: return fn_060d5348;
case 0x60d5351: return fn_060d5351;
case 0x60d535a: return fn_060d535a;
case 0x60d5368: return fn_060d5368;
case 0x60d5376: return fn_060d5376;
case 0x60d5385: return fn_060d5385;
case 0x60d5394: return fn_060d5394;
case 0x60d539d: return fn_060d539d;
case 0x60d53a6: return fn_060d53a6;
case 0x60d53b4: return fn_060d53b4;
case 0x60d53c2: return fn_060d53c2;
case 0x60d53d1: return fn_060d53d1;
case 0x60d53e0: return fn_060d53e0;
case 0x60d53e9: return fn_060d53e9;
case 0x60d53f2: return fn_060d53f2;
case 0x60d5400: return fn_060d5400;
case 0x60d540e: return fn_060d540e;
case 0x60d541d: return fn_060d541d;
case 0x60d542c: return fn_060d542c;
case 0x60d5435: return fn_060d5435;
case 0x60d543e: return fn_060d543e;
case 0x60d544c: return fn_060d544c;
case 0x60d545a: return fn_060d545a;
case 0x60d5469: return fn_060d5469;
case 0x60d5478: return fn_060d5478;
case 0x60d5481: return fn_060d5481;
case 0x60d548a: return fn_060d548a;
case 0x60d5498: return fn_060d5498;
case 0x60d54a6: return fn_060d54a6;
case 0x60d54b5: return fn_060d54b5;
case 0x60d54c4: return fn_060d54c4;
case 0x60d54cd: return fn_060d54cd;
case 0x60d54d6: return fn_060d54d6;
case 0x60d54e4: return fn_060d54e4;
case 0x60d54f2: return fn_060d54f2;
case 0x60d5501: return fn_060d5501;
case 0x60d5510: return fn_060d5510;
case 0x60d5519: return fn_060d5519;
case 0x60d5522: return fn_060d5522;
case 0x60d5530: return fn_060d5530;
case 0x60d553e: return fn_060d553e;
case 0x60d554d: return fn_060d554d;
case 0x60d555c: return fn_060d555c;
case 0x60d5565: return fn_060d5565;
case 0x60d556e: return fn_060d556e;
case 0x60d557c: return fn_060d557c;
case 0x60d558a: return fn_060d558a;
case 0x60d5599: return fn_060d5599;
case 0x60d55a8: return fn_060d55a8;
case 0x60d55b1: return fn_060d55b1;
case 0x60d55ba: return fn_060d55ba;
case 0x60d55c8: return fn_060d55c8;
case 0x60d55d6: return fn_060d55d6;
case 0x60d55e5: return fn_060d55e5;
case 0x60d55f4: return fn_060d55f4;
case 0x60d55fd: return fn_060d55fd;
case 0x60d5606: return fn_060d5606;
case 0x60d5614: return fn_060d5614;
case 0x60d5622: return fn_060d5622;
case 0x60d5631: return fn_060d5631;
case 0x60d5640: return fn_060d5640;
case 0x60d5649: return fn_060d5649;
case 0x60d5652: return fn_060d5652;
case 0x60d5660: return fn_060d5660;
case 0x60d566e: return fn_060d566e;
case 0x60d567d: return fn_060d567d;
case 0x60d568c: return fn_060d568c;
case 0x60d5695: return fn_060d5695;
case 0x60d569e: return fn_060d569e;
case 0x60d56ac: return fn_060d56ac;
case 0x60d56ba: return fn_060d56ba;
case 0x60d56c9: return fn_060d56c9;
case 0x60d56d8: return fn_060d56d8;
case 0x60d56e1: return fn_060d56e1;
case 0x60d56ea: return fn_060d56ea;
case 0x60d56f8: return fn_060d56f8;
case 0x60d5706: return fn_060d5706;
case 0x60d5715: return fn_060d5715;
case 0x60d5724: return fn_060d5724;
case 0x60d572d: return fn_060d572d;
case 0x60d5736: return fn_060d5736;
case 0x60d5744: return fn_060d5744;
case 0x60d5752: return fn_060d5752;
case 0x60d5761: return fn_060d5761;
case 0x60d5770: return fn_060d5770;
case 0x60d5779: return fn_060d5779;
case 0x60d5782: return fn_060d5782;
case 0x60d5790: return fn_060d5790;
case 0x60d579e: return fn_060d579e;
case 0x60d57ad: return fn_060d57ad;
case 0x60d57bc: return fn_060d57bc;
case 0x60d57c5: return fn_060d57c5;
case 0x60d57ce: return fn_060d57ce;
case 0x60d57dc: return fn_060d57dc;
case 0x60d57ea: return fn_060d57ea;
case 0x60d57f9: return fn_060d57f9;
case 0x60d5808: return fn_060d5808;
case 0x60d5811: return fn_060d5811;
case 0x60d581a: return fn_060d581a;
case 0x60d5828: return fn_060d5828;
case 0x60d5836: return fn_060d5836;
case 0x60d5845: return fn_060d5845;
case 0x60d5854: return fn_060d5854;
case 0x60d585d: return fn_060d585d;
case 0x60d5866: return fn_060d5866;
case 0x60d5874: return fn_060d5874;
case 0x60d5882: return fn_060d5882;
case 0x60d5891: return fn_060d5891;
case 0x60d58a0: return fn_060d58a0;
case 0x60d58a9: return fn_060d58a9;
case 0x60d58b2: return fn_060d58b2;
case 0x60d58c0: return fn_060d58c0;
case 0x60d58ce: return fn_060d58ce;
case 0x60d58dd: return fn_060d58dd;
case 0x60d58ec: return fn_060d58ec;
case 0x60d58f5: return fn_060d58f5;
case 0x60d58fe: return fn_060d58fe;
case 0x60d590c: return fn_060d590c;
case 0x60d591a: return fn_060d591a;
case 0x60d5929: return fn_060d5929;
case 0x60d5938: return fn_060d5938;
case 0x60d5941: return fn_060d5941;
case 0x60d594a: return fn_060d594a;
case 0x60d5958: return fn_060d5958;
case 0x60d5966: return fn_060d5966;
case 0x60d5975: return fn_060d5975;
case 0x60d5984: return fn_060d5984;
case 0x60d598d: return fn_060d598d;
case 0x60d5996: return fn_060d5996;
case 0x60d59a4: return fn_060d59a4;
case 0x60d59b2: return fn_060d59b2;
case 0x60d59c1: return fn_060d59c1;
case 0x60d59d0: return fn_060d59d0;
case 0x60d59d9: return fn_060d59d9;
case 0x60d59e2: return fn_060d59e2;
case 0x60d59f0: return fn_060d59f0;
case 0x60d59fe: return fn_060d59fe;
case 0x60d5a0d: return fn_060d5a0d;
case 0x60d5a1c: return fn_060d5a1c;
case 0x60d5a25: return fn_060d5a25;
case 0x60d5a2e: return fn_060d5a2e;
case 0x60d5a3c: return fn_060d5a3c;
case 0x60d5a4a: return fn_060d5a4a;
case 0x60d5a59: return fn_060d5a59;
case 0x60d5a68: return fn_060d5a68;
case 0x60d5a71: return fn_060d5a71;
case 0x60d5a7a: return fn_060d5a7a;
case 0x60d5a88: return fn_060d5a88;
case 0x60d5a96: return fn_060d5a96;
case 0x60d5aa5: return fn_060d5aa5;
case 0x60d5ab4: return fn_060d5ab4;
case 0x60d5abd: return fn_060d5abd;
case 0x60d5ac6: return fn_060d5ac6;
case 0x60d5ad4: return fn_060d5ad4;
case 0x60d5ae2: return fn_060d5ae2;
case 0x60d5af1: return fn_060d5af1;
case 0x60d5b00: return fn_060d5b00;
case 0x60d5b09: return fn_060d5b09;
case 0x60d5b12: return fn_060d5b12;
case 0x60d5b20: return fn_060d5b20;
case 0x60d5b2e: return fn_060d5b2e;
case 0x60d5b3d: return fn_060d5b3d;
case 0x60d5b4c: return fn_060d5b4c;
case 0x60d5b55: return fn_060d5b55;
case 0x60d5b5e: return fn_060d5b5e;
case 0x60d5b6c: return fn_060d5b6c;
case 0x60d5b7a: return fn_060d5b7a;
case 0x60d5b89: return fn_060d5b89;
case 0x60d5b98: return fn_060d5b98;
case 0x60d5ba1: return fn_060d5ba1;
case 0x60d5baa: return fn_060d5baa;
case 0x60d5bb8: return fn_060d5bb8;
case 0x60d5bc6: return fn_060d5bc6;
case 0x60d5bd5: return fn_060d5bd5;
case 0x60d5be4: return fn_060d5be4;
case 0x60d5bed: return fn_060d5bed;
case 0x60d5bf6: return fn_060d5bf6;
case 0x60d5c04: return fn_060d5c04;
case 0x60d5c12: return fn_060d5c12;
case 0x60d5c21: return fn_060d5c21;
case 0x60d5c30: return fn_060d5c30;
case 0x60d5c39: return fn_060d5c39;
case 0x60d5c42: return fn_060d5c42;
case 0x60d5c50: return fn_060d5c50;
case 0x60d5c5e: return fn_060d5c5e;
case 0x60d5c6d: return fn_060d5c6d;
case 0x60d5c7c: return fn_060d5c7c;
case 0x60d5c85: return fn_060d5c85;
case 0x60d5c8e: return fn_060d5c8e;
case 0x60d5c9c: return fn_060d5c9c;
case 0x60d5caa: return fn_060d5caa;
case 0x60d5cb9: return fn_060d5cb9;
case 0x60d5cc8: return fn_060d5cc8;
case 0x60d5cd1: return fn_060d5cd1;
case 0x60d5cda: return fn_060d5cda;
case 0x60d5ce8: return fn_060d5ce8;
case 0x60d5cf6: return fn_060d5cf6;
case 0x60d5d05: return fn_060d5d05;
case 0x60d5d14: return fn_060d5d14;
case 0x60d5d1d: return fn_060d5d1d;
case 0x60d5d26: return fn_060d5d26;
case 0x60d5d30: return fn_060d5d30;
case 0x60d5d40: return fn_060d5d40;
case 0x60d5d50: return fn_060d5d50;
case 0x60d5d60: return fn_060d5d60;
case 0x60d5d70: return fn_060d5d70;
case 0x60d5d7a: return fn_060d5d7a;
case 0x60d5d80: return fn_060d5d80;
case 0x60d5d90: return fn_060d5d90;
case 0x60d5da0: return fn_060d5da0;
case 0x60d5db0: return fn_060d5db0;
case 0x60d5dc0: return fn_060d5dc0;
case 0x60d5dd0: return fn_060d5dd0;
case 0x60d5de0: return fn_060d5de0;
case 0x60d5df0: return fn_060d5df0;
case 0x60d5e00: return fn_060d5e00;
case 0x60d5e10: return fn_060d5e10;
case 0x60d5e20: return fn_060d5e20;
case 0x60d5e30: return fn_060d5e30;
case 0x60d5e40: return fn_060d5e40;
case 0x60d5e50: return fn_060d5e50;
case 0x60d5e5a: return fn_060d5e5a;
case 0x60d5e60: return fn_060d5e60;
case 0x60d5e70: return fn_060d5e70;
case 0x60d5e80: return fn_060d5e80;
case 0x60d5e90: return fn_060d5e90;
case 0x60d5ea0: return fn_060d5ea0;
case 0x60d5eb0: return fn_060d5eb0;
case 0x60d5ec0: return fn_060d5ec0;
case 0x60d5ed0: return fn_060d5ed0;
case 0x60d5eda: return fn_060d5eda;
case 0x60d5ee0: return fn_060d5ee0;
case 0x60d5ef0: return fn_060d5ef0;
case 0x60d5f00: return fn_060d5f00;
case 0x60d5f10: return fn_060d5f10;
case 0x60d5f20: return fn_060d5f20;
case 0x60d5f30: return fn_060d5f30;
case 0x60d5f40: return fn_060d5f40;
case 0x60d5f50: return fn_060d5f50;
case 0x60d5f5a: return fn_060d5f5a;
case 0x60d5f60: return fn_060d5f60;
case 0x60d5f70: return fn_060d5f70;
case 0x60d5f80: return fn_060d5f80;
case 0x60d5f90: return fn_060d5f90;
case 0x60d5fa0: return fn_060d5fa0;
case 0x60d5fb0: return fn_060d5fb0;
case 0x60d5fc0: return fn_060d5fc0;
case 0x60d5fd0: return fn_060d5fd0;
case 0x60d5fda: return fn_060d5fda;
case 0x60d5fe0: return fn_060d5fe0;
case 0x60d5ff0: return fn_060d5ff0;
case 0x60d6000: return fn_060d6000;
case 0x60d6010: return fn_060d6010;
case 0x60d6020: return fn_060d6020;
case 0x60d6030: return fn_060d6030;
case 0x60d6040: return fn_060d6040;
case 0x60d6050: return fn_060d6050;
case 0x60d6060: return fn_060d6060;
case 0x60d6070: return fn_060d6070;
case 0x60d6080: return fn_060d6080;
case 0x60d6090: return fn_060d6090;
case 0x60d609a: return fn_060d609a;
case 0x60d60a0: return fn_060d60a0;
case 0x60d60b0: return fn_060d60b0;
case 0x60d60c0: return fn_060d60c0;
case 0x60d60d0: return fn_060d60d0;
case 0x60d60e0: return fn_060d60e0;
case 0x60d60f0: return fn_060d60f0;
case 0x60d60fa: return fn_060d60fa;
case 0x60d6100: return fn_060d6100;
case 0x60d6110: return fn_060d6110;
case 0x60d6120: return fn_060d6120;
case 0x60d6130: return fn_060d6130;
case 0x60d6140: return fn_060d6140;
case 0x60d6150: return fn_060d6150;
case 0x60d6160: return fn_060d6160;
case 0x60d6170: return fn_060d6170;
case 0x60d6180: return fn_060d6180;
case 0x60d6190: return fn_060d6190;
case 0x60d61a0: return fn_060d61a0;
case 0x60d61aa: return fn_060d61aa;
case 0x60d61b0: return fn_060d61b0;
case 0x60d61c0: return fn_060d61c0;
case 0x60d61ca: return fn_060d61ca;
case 0x60d61d0: return fn_060d61d0;
case 0x60d61da: return fn_060d61da;
case 0x60d61e4: return fn_060d61e4;
case 0x60d61ee: return fn_060d61ee;
case 0x60d61f0: return fn_060d61f0;
case 0x60d6200: return fn_060d6200;
case 0x60d620a: return fn_060d620a;
case 0x60d6210: return fn_060d6210;
case 0x60d621a: return fn_060d621a;
case 0x60d6224: return fn_060d6224;
case 0x60d622e: return fn_060d622e;
case 0x60d6230: return fn_060d6230;
case 0x60d6240: return fn_060d6240;
case 0x60d624a: return fn_060d624a;
case 0x60d6250: return fn_060d6250;
case 0x60d625b: return fn_060d625b;
case 0x60d6265: return fn_060d6265;
case 0x60d6270: return fn_060d6270;
case 0x60d627b: return fn_060d627b;
case 0x60d6285: return fn_060d6285;
case 0x60d6290: return fn_060d6290;
case 0x60d629a: return fn_060d629a;
case 0x60d62ce: return fn_060d62ce;
case 0x60d62d0: return fn_060d62d0;
case 0x60d62e0: return fn_060d62e0;
case 0x60d62ea: return fn_060d62ea;
case 0x60d62f0: return fn_060d62f0;
case 0x60d6300: return fn_060d6300;
case 0x60d630a: return fn_060d630a;
case 0x60d6310: return fn_060d6310;
case 0x60d631a: return fn_060d631a;
case 0x60d6324: return fn_060d6324;
case 0x60d632e: return fn_060d632e;
case 0x60d6330: return fn_060d6330;
case 0x60d6340: return fn_060d6340;
case 0x60d6348: return fn_060d6348;
case 0x60d6350: return fn_060d6350;
case 0x60d635a: return fn_060d635a;
case 0x60d6360: return fn_060d6360;
case 0x60d6370: return fn_060d6370;
case 0x60d637a: return fn_060d637a;
case 0x60d6380: return fn_060d6380;
case 0x60d638b: return fn_060d638b;
case 0x60d6395: return fn_060d6395;
case 0x60d63a0: return fn_060d63a0;
case 0x60d63ab: return fn_060d63ab;
case 0x60d63b5: return fn_060d63b5;
case 0x60d63c0: return fn_060d63c0;
case 0x60d63cb: return fn_060d63cb;
case 0x60d63d5: return fn_060d63d5;
case 0x60d63e0: return fn_060d63e0;
case 0x60d63eb: return fn_060d63eb;
case 0x60d63f5: return fn_060d63f5;
case 0x60d6400: return fn_060d6400;
case 0x60d6410: return fn_060d6410;
case 0x60d641a: return fn_060d641a;
case 0x60d6420: return fn_060d6420;
case 0x60d642a: return fn_060d642a;
case 0x60d6434: return fn_060d6434;
case 0x60d643e: return fn_060d643e;
case 0x60d6440: return fn_060d6440;
case 0x60d644b: return fn_060d644b;
case 0x60d6455: return fn_060d6455;
case 0x60d6460: return fn_060d6460;
case 0x60d6470: return fn_060d6470;
case 0x60d647a: return fn_060d647a;
case 0x60d6480: return fn_060d6480;
case 0x60d648a: return fn_060d648a;
case 0x60d6490: return fn_060d6490;
case 0x60d649a: return fn_060d649a;
case 0x60d64a0: return fn_060d64a0;
case 0x60d64aa: return fn_060d64aa;
case 0x60d64b0: return fn_060d64b0;
case 0x60d64ba: return fn_060d64ba;
case 0x60d64c0: return fn_060d64c0;
case 0x60d64ca: return fn_060d64ca;
case 0x60d64d0: return fn_060d64d0;
case 0x60d64da: return fn_060d64da;
case 0x60d64e0: return fn_060d64e0;
case 0x60d64ea: return fn_060d64ea;
case 0x60d64f0: return fn_060d64f0;
case 0x60d64fa: return fn_060d64fa;
case 0x60d6500: return fn_060d6500;
case 0x60d650a: return fn_060d650a;
case 0x60d6510: return fn_060d6510;
case 0x60d651a: return fn_060d651a;
case 0x60d6520: return fn_060d6520;
case 0x60d652f: return fn_060d652f;
case 0x60d653e: return fn_060d653e;
case 0x60d654d: return fn_060d654d;
case 0x60d655c: return fn_060d655c;
case 0x60d656b: return fn_060d656b;
case 0x60d657a: return fn_060d657a;
case 0x60d6589: return fn_060d6589;
case 0x60d6598: return fn_060d6598;
case 0x60d65a7: return fn_060d65a7;
case 0x60d65b6: return fn_060d65b6;
case 0x60d65c5: return fn_060d65c5;
case 0x60d65d4: return fn_060d65d4;
case 0x60d65e3: return fn_060d65e3;
case 0x60d65f2: return fn_060d65f2;
case 0x60d6601: return fn_060d6601;
case 0x60d6610: return fn_060d6610;
case 0x60d661f: return fn_060d661f;
case 0x60d662e: return fn_060d662e;
case 0x60d663d: return fn_060d663d;
case 0x60d664c: return fn_060d664c;
case 0x60d665b: return fn_060d665b;
case 0x60d666a: return fn_060d666a;
case 0x60d6674: return fn_060d6674;
case 0x60d6680: return fn_060d6680;
case 0x60d668a: return fn_060d668a;
case 0x60d6690: return fn_060d6690;
case 0x60d669a: return fn_060d669a;
case 0x60d66a0: return fn_060d66a0;
case 0x60d66c0: return fn_060d66c0;
case 0x60d66d0: return fn_060d66d0;
case 0x60d66da: return fn_060d66da;
case 0x60d66e0: return fn_060d66e0;
case 0x60d66ea: return fn_060d66ea;
case 0x60d66f0: return fn_060d66f0;
case 0x60d66fa: return fn_060d66fa;
case 0x60d6700: return fn_060d6700;
case 0x60d670a: return fn_060d670a;
case 0x60d6710: return fn_060d6710;
case 0x60d671a: return fn_060d671a;
default: return nullptr;}}
