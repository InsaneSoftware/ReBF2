#include "x86.h"
#include "intrinsics.h"
void fn_0800a1b8(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x8u));  /* 0800a1b8 MOV ESI,dword ptr [EBP + 0x8] */
    c->eip = 0x800a1b8u; recomp_jump(c, 0x800a1bbu); return;
}

void fn_0800b166(X86 *RECOMP_CTX c) {
L_0800b166: ;
    {   /* 0800b166 JMP dword ptr [0x800c0a0] */
        uint32_t t_ = rd32(0x800c0a0u);
        if (t_ >= 0x800b166u && t_ < 0x800b16cu) {
        switch (t_) {
        case 0x800b166u: RECOMP_BACKEDGE(c); goto L_0800b166;
        default: break;
        }
        }
        c->eip = 0x800b166u; recomp_jump(c, t_); return;
    }
}

void fn_0800b424(X86 *RECOMP_CTX c) {
L_0800b424: ;
    {   /* 0800b424 JMP dword ptr [0x800c088] */
        uint32_t t_ = rd32(0x800c088u);
        if (t_ >= 0x800b424u && t_ < 0x800b42au) {
        switch (t_) {
        case 0x800b424u: RECOMP_BACKEDGE(c); goto L_0800b424;
        default: break;
        }
        }
        c->eip = 0x800b424u; recomp_jump(c, t_); return;
    }
}

void fn_0800b570(X86 *RECOMP_CTX c) {
    {   /* 0800b570 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x800b570u; recomp_jump(c, 0x800b572u); return;
}

void fn_0800b572(X86 *RECOMP_CTX c) {
    {   /* 0800b572 PUSH 0x800c660 */
        uint32_t v_ = 0x800c660u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x800b572u; recomp_jump(c, 0x800b577u); return;
}

void fn_0800b577(X86 *RECOMP_CTX c) {
    {   /* 0800b577 CALL 0x800b3d8 */
        c->r[4] -= 4; wr32(c->r[4], 0x800b57cu);
        recomp_call(c, 0x800b3d8u);
    }
    c->eip = 0x800b577u; recomp_jump(c, 0x800b57cu); return;
}

void fn_0800b57c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0x800c768u));  /* 0800b57c MOV dword ptr [EBP + -0x1c],0x800c768 */
    c->eip = 0x800b57cu; recomp_jump(c, 0x800b583u); return;
}
void fn_0800b5d9(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800c814u;  /* 0800b5d9 MOV EAX,0x800c814 */
    c->eip = 0x800b5d9u; recomp_jump(c, 0x800b5deu); return;
}

void fn_0800b5de(X86 *RECOMP_CTX c) {
    c->eip = 0x800b5deu; recomp_jump(c, 0x800b166u); return;  /* 0800b5de JMP 0x800b166 */
}

void fn_0800b602(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800c7f0u;  /* 0800b602 MOV EAX,0x800c7f0 */
    c->eip = 0x800b602u; recomp_jump(c, 0x800b607u); return;
}

void fn_0800b607(X86 *RECOMP_CTX c) {
    c->eip = 0x800b607u; recomp_jump(c, 0x800b166u); return;  /* 0800b607 JMP 0x800b166 */
}

void fn_0800b618(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800c838u;  /* 0800b618 MOV EAX,0x800c838 */
    c->eip = 0x800b618u; recomp_jump(c, 0x800b61du); return;
}

void fn_0800b61d(X86 *RECOMP_CTX c) {
    c->eip = 0x800b61du; recomp_jump(c, 0x800b166u); return;  /* 0800b61d JMP 0x800b166 */
}

void fn_0800b640(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800c898u;  /* 0800b640 MOV EAX,0x800c898 */
    c->eip = 0x800b640u; recomp_jump(c, 0x800b645u); return;
}

void fn_0800b645(X86 *RECOMP_CTX c) {
    c->eip = 0x800b645u; recomp_jump(c, 0x800b166u); return;  /* 0800b645 JMP 0x800b166 */
}

void fn_0800b661(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800c8f0u;  /* 0800b661 MOV EAX,0x800c8f0 */
    c->eip = 0x800b661u; recomp_jump(c, 0x800b666u); return;
}

void fn_0800b666(X86 *RECOMP_CTX c) {
    c->eip = 0x800b666u; recomp_jump(c, 0x800b166u); return;  /* 0800b666 JMP 0x800b166 */
}

void fn_0800b681(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800c948u;  /* 0800b681 MOV EAX,0x800c948 */
    c->eip = 0x800b681u; recomp_jump(c, 0x800b686u); return;
}

void fn_0800b686(X86 *RECOMP_CTX c) {
    c->eip = 0x800b686u; recomp_jump(c, 0x800b166u); return;  /* 0800b686 JMP 0x800b166 */
}

void fn_0800b690(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800c9ccu;  /* 0800b690 MOV EAX,0x800c9cc */
    c->eip = 0x800b690u; recomp_jump(c, 0x800b695u); return;
}

void fn_0800b695(X86 *RECOMP_CTX c) {
    c->eip = 0x800b695u; recomp_jump(c, 0x800b166u); return;  /* 0800b695 JMP 0x800b166 */
}

void fn_0800b6a0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800ca50u;  /* 0800b6a0 MOV EAX,0x800ca50 */
    c->eip = 0x800b6a0u; recomp_jump(c, 0x800b6a5u); return;
}

void fn_0800b6a5(X86 *RECOMP_CTX c) {
    c->eip = 0x800b6a5u; recomp_jump(c, 0x800b166u); return;  /* 0800b6a5 JMP 0x800b166 */
}

void fn_0800b6c7(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800ca7cu;  /* 0800b6c7 MOV EAX,0x800ca7c */
    c->eip = 0x800b6c7u; recomp_jump(c, 0x800b6ccu); return;
}

void fn_0800b6cc(X86 *RECOMP_CTX c) {
    c->eip = 0x800b6ccu; recomp_jump(c, 0x800b166u); return;  /* 0800b6cc JMP 0x800b166 */
}

void fn_0800b6e8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800caa8u;  /* 0800b6e8 MOV EAX,0x800caa8 */
    c->eip = 0x800b6e8u; recomp_jump(c, 0x800b6edu); return;
}

void fn_0800b6ed(X86 *RECOMP_CTX c) {
    c->eip = 0x800b6edu; recomp_jump(c, 0x800b166u); return;  /* 0800b6ed JMP 0x800b166 */
}

void fn_0800b709(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cad4u;  /* 0800b709 MOV EAX,0x800cad4 */
    c->eip = 0x800b709u; recomp_jump(c, 0x800b70eu); return;
}

void fn_0800b70e(X86 *RECOMP_CTX c) {
    c->eip = 0x800b70eu; recomp_jump(c, 0x800b166u); return;  /* 0800b70e JMP 0x800b166 */
}

void fn_0800b72a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cb00u;  /* 0800b72a MOV EAX,0x800cb00 */
    c->eip = 0x800b72au; recomp_jump(c, 0x800b72fu); return;
}

void fn_0800b72f(X86 *RECOMP_CTX c) {
    c->eip = 0x800b72fu; recomp_jump(c, 0x800b166u); return;  /* 0800b72f JMP 0x800b166 */
}

void fn_0800b74b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cb2cu;  /* 0800b74b MOV EAX,0x800cb2c */
    c->eip = 0x800b74bu; recomp_jump(c, 0x800b750u); return;
}

void fn_0800b750(X86 *RECOMP_CTX c) {
    c->eip = 0x800b750u; recomp_jump(c, 0x800b166u); return;  /* 0800b750 JMP 0x800b166 */
}

void fn_0800b76c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cb58u;  /* 0800b76c MOV EAX,0x800cb58 */
    c->eip = 0x800b76cu; recomp_jump(c, 0x800b771u); return;
}

void fn_0800b771(X86 *RECOMP_CTX c) {
    c->eip = 0x800b771u; recomp_jump(c, 0x800b166u); return;  /* 0800b771 JMP 0x800b166 */
}

void fn_0800b78d(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cb84u;  /* 0800b78d MOV EAX,0x800cb84 */
    c->eip = 0x800b78du; recomp_jump(c, 0x800b792u); return;
}

void fn_0800b792(X86 *RECOMP_CTX c) {
    c->eip = 0x800b792u; recomp_jump(c, 0x800b166u); return;  /* 0800b792 JMP 0x800b166 */
}

void fn_0800b79f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cba8u;  /* 0800b79f MOV EAX,0x800cba8 */
    c->eip = 0x800b79fu; recomp_jump(c, 0x800b7a4u); return;
}

void fn_0800b7a4(X86 *RECOMP_CTX c) {
    c->eip = 0x800b7a4u; recomp_jump(c, 0x800b166u); return;  /* 0800b7a4 JMP 0x800b166 */
}

void fn_0800b7b9(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cbd4u;  /* 0800b7b9 MOV EAX,0x800cbd4 */
    c->eip = 0x800b7b9u; recomp_jump(c, 0x800b7beu); return;
}

void fn_0800b7be(X86 *RECOMP_CTX c) {
    c->eip = 0x800b7beu; recomp_jump(c, 0x800b166u); return;  /* 0800b7be JMP 0x800b166 */
}

void fn_0800b870(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cc78u;  /* 0800b870 MOV EAX,0x800cc78 */
    c->eip = 0x800b870u; recomp_jump(c, 0x800b875u); return;
}

void fn_0800b875(X86 *RECOMP_CTX c) {
    c->eip = 0x800b875u; recomp_jump(c, 0x800b166u); return;  /* 0800b875 JMP 0x800b166 */
}

void fn_0800b8eb(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cce4u;  /* 0800b8eb MOV EAX,0x800cce4 */
    c->eip = 0x800b8ebu; recomp_jump(c, 0x800b8f0u); return;
}

void fn_0800b8f0(X86 *RECOMP_CTX c) {
    c->eip = 0x800b8f0u; recomp_jump(c, 0x800b166u); return;  /* 0800b8f0 JMP 0x800b166 */
}

void fn_0800b91f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cd18u;  /* 0800b91f MOV EAX,0x800cd18 */
    c->eip = 0x800b91fu; recomp_jump(c, 0x800b924u); return;
}

void fn_0800b924(X86 *RECOMP_CTX c) {
    c->eip = 0x800b924u; recomp_jump(c, 0x800b166u); return;  /* 0800b924 JMP 0x800b166 */
}

void fn_0800b939(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cda4u;  /* 0800b939 MOV EAX,0x800cda4 */
    c->eip = 0x800b939u; recomp_jump(c, 0x800b93eu); return;
}

void fn_0800b93e(X86 *RECOMP_CTX c) {
    c->eip = 0x800b93eu; recomp_jump(c, 0x800b166u); return;  /* 0800b93e JMP 0x800b166 */
}

void fn_0800b950(X86 *RECOMP_CTX c) {
    c->r[0] = 0x800cdf4u;  /* 0800b950 MOV EAX,0x800cdf4 */
    c->eip = 0x800b950u; recomp_jump(c, 0x800b955u); return;
}

void fn_0800b955(X86 *RECOMP_CTX c) {
    c->eip = 0x800b955u; recomp_jump(c, 0x800b166u); return;  /* 0800b955 JMP 0x800b166 */
}
