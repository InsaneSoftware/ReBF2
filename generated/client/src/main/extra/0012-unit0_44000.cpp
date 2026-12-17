#include "x86.h"
#include "intrinsics.h"
void fn_00873868(X86 *RECOMP_CTX c) {
    wr32(0x99f598u, (uint32_t)(0x881100u));  /* 00873868 MOV dword ptr [0x99f598],0x881100 */
    c->eip = 0x873868u; recomp_jump(c, 0x873872u); return;
}

void fn_00873872(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873872 RET */
}

void fn_00873873(X86 *RECOMP_CTX c) {
    wr32(0x99fc60u, (uint32_t)(0x881100u));  /* 00873873 MOV dword ptr [0x99fc60],0x881100 */
    c->eip = 0x873873u; recomp_jump(c, 0x87387du); return;
}

void fn_0087387d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087387d RET */
}

void fn_0087387e(X86 *RECOMP_CTX c) {
    wr32(0x9a14a8u, (uint32_t)(0x881100u));  /* 0087387e MOV dword ptr [0x9a14a8],0x881100 */
    c->eip = 0x87387eu; recomp_jump(c, 0x873888u); return;
}

void fn_00873888(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873888 RET */
}

void fn_00873889(X86 *RECOMP_CTX c) {
    wr32(0x9a0d58u, (uint32_t)(0x881100u));  /* 00873889 MOV dword ptr [0x9a0d58],0x881100 */
    c->eip = 0x873889u; recomp_jump(c, 0x873893u); return;
}

void fn_00873893(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873893 RET */
}

void fn_00873894(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a40e4u;  /* 00873894 MOV ECX,0x9a40e4 */
    c->eip = 0x873894u; recomp_jump(c, 0x873899u); return;
}

void fn_00873899(X86 *RECOMP_CTX c) {
L_00873899: ;
    {   /* 00873899 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873899u && t_ < 0x87389fu) {
        switch (t_) {
        case 0x873899u: RECOMP_BACKEDGE(c); goto L_00873899;
        default: break;
        }
        }
        c->eip = 0x873899u; recomp_jump(c, t_); return;
    }
}

void fn_0087389f(X86 *RECOMP_CTX c) {
    wr32(0x9a2bf0u, (uint32_t)(0x881100u));  /* 0087389f MOV dword ptr [0x9a2bf0],0x881100 */
    c->eip = 0x87389fu; recomp_jump(c, 0x8738a9u); return;
}

void fn_008738a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008738a9 RET */
}

void fn_008738aa(X86 *RECOMP_CTX c) {
    wr32(0x99ef88u, (uint32_t)(0x881100u));  /* 008738aa MOV dword ptr [0x99ef88],0x881100 */
    c->eip = 0x8738aau; recomp_jump(c, 0x8738b4u); return;
}

void fn_008738b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008738b4 RET */
}

void fn_008738b5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a15f8u;  /* 008738b5 MOV ECX,0x9a15f8 */
    c->eip = 0x8738b5u; recomp_jump(c, 0x8738bau); return;
}

void fn_008738ba(X86 *RECOMP_CTX c) {
    c->eip = 0x8738bau; recomp_jump(c, 0x68f7f8u); return;  /* 008738ba JMP 0x68f7f8 */
}

void fn_008738bf(X86 *RECOMP_CTX c) {
    wr32(0x9a0608u, (uint32_t)(0x881100u));  /* 008738bf MOV dword ptr [0x9a0608],0x881100 */
    c->eip = 0x8738bfu; recomp_jump(c, 0x8738c9u); return;
}

void fn_008738c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008738c9 RET */
}

void fn_008738ca(X86 *RECOMP_CTX c) {
    wr32(0x9a2560u, (uint32_t)(0x881100u));  /* 008738ca MOV dword ptr [0x9a2560],0x881100 */
    c->eip = 0x8738cau; recomp_jump(c, 0x8738d4u); return;
}

void fn_008738d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008738d4 RET */
}

void fn_008738d5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4124u;  /* 008738d5 MOV ECX,0x9a4124 */
    c->eip = 0x8738d5u; recomp_jump(c, 0x8738dau); return;
}

void fn_008738da(X86 *RECOMP_CTX c) {
L_008738da: ;
    {   /* 008738da JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8738dau && t_ < 0x8738e0u) {
        switch (t_) {
        case 0x8738dau: RECOMP_BACKEDGE(c); goto L_008738da;
        default: break;
        }
        }
        c->eip = 0x8738dau; recomp_jump(c, t_); return;
    }
}

void fn_008738e0(X86 *RECOMP_CTX c) {
    wr32(0x9a1808u, (uint32_t)(0x881100u));  /* 008738e0 MOV dword ptr [0x9a1808],0x881100 */
    c->eip = 0x8738e0u; recomp_jump(c, 0x8738eau); return;
}

void fn_008738ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008738ea RET */
}

void fn_008738eb(X86 *RECOMP_CTX c) {
    wr32(0x9a00a8u, (uint32_t)(0x881100u));  /* 008738eb MOV dword ptr [0x9a00a8],0x881100 */
    c->eip = 0x8738ebu; recomp_jump(c, 0x8738f5u); return;
}

void fn_008738f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008738f5 RET */
}

void fn_008738f6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4144u;  /* 008738f6 MOV ECX,0x9a4144 */
    c->eip = 0x8738f6u; recomp_jump(c, 0x8738fbu); return;
}

void fn_008738fb(X86 *RECOMP_CTX c) {
L_008738fb: ;
    {   /* 008738fb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8738fbu && t_ < 0x873901u) {
        switch (t_) {
        case 0x8738fbu: RECOMP_BACKEDGE(c); goto L_008738fb;
        default: break;
        }
        }
        c->eip = 0x8738fbu; recomp_jump(c, t_); return;
    }
}

void fn_00873901(X86 *RECOMP_CTX c) {
    wr32(0x9a09f8u, (uint32_t)(0x881100u));  /* 00873901 MOV dword ptr [0x9a09f8],0x881100 */
    c->eip = 0x873901u; recomp_jump(c, 0x87390bu); return;
}

void fn_0087390b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087390b RET */
}

void fn_0087390c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99f238u;  /* 0087390c MOV ECX,0x99f238 */
    c->eip = 0x87390cu; recomp_jump(c, 0x873911u); return;
}

void fn_00873911(X86 *RECOMP_CTX c) {
    c->eip = 0x873911u; recomp_jump(c, 0x68f7f8u); return;  /* 00873911 JMP 0x68f7f8 */
}

void fn_00873916(X86 *RECOMP_CTX c) {
    wr32(0x9a0f50u, (uint32_t)(0x881100u));  /* 00873916 MOV dword ptr [0x9a0f50],0x881100 */
    c->eip = 0x873916u; recomp_jump(c, 0x873920u); return;
}

void fn_00873920(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873920 RET */
}

void fn_00873921(X86 *RECOMP_CTX c) {
    wr32(0x9a1400u, (uint32_t)(0x881100u));  /* 00873921 MOV dword ptr [0x9a1400],0x881100 */
    c->eip = 0x873921u; recomp_jump(c, 0x87392bu); return;
}

void fn_0087392b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087392b RET */
}

void fn_0087392c(X86 *RECOMP_CTX c) {
    wr32(0x9a2210u, (uint32_t)(0x881100u));  /* 0087392c MOV dword ptr [0x9a2210],0x881100 */
    c->eip = 0x87392cu; recomp_jump(c, 0x873936u); return;
}

void fn_00873936(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873936 RET */
}

void fn_00873937(X86 *RECOMP_CTX c) {
    wr32(0x99fb08u, (uint32_t)(0x881100u));  /* 00873937 MOV dword ptr [0x99fb08],0x881100 */
    c->eip = 0x873937u; recomp_jump(c, 0x873941u); return;
}

void fn_00873941(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873941 RET */
}

void fn_00873942(X86 *RECOMP_CTX c) {
    wr32(0x99fd08u, (uint32_t)(0x881100u));  /* 00873942 MOV dword ptr [0x99fd08],0x881100 */
    c->eip = 0x873942u; recomp_jump(c, 0x87394cu); return;
}

void fn_0087394c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087394c RET */
}

void fn_0087394d(X86 *RECOMP_CTX c) {
    wr32(0x9a39a0u, (uint32_t)(0x881100u));  /* 0087394d MOV dword ptr [0x9a39a0],0x881100 */
    c->eip = 0x87394du; recomp_jump(c, 0x873957u); return;
}

void fn_00873957(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873957 RET */
}

void fn_00873958(X86 *RECOMP_CTX c) {
    wr32(0x9a38f8u, (uint32_t)(0x881100u));  /* 00873958 MOV dword ptr [0x9a38f8],0x881100 */
    c->eip = 0x873958u; recomp_jump(c, 0x873962u); return;
}

void fn_00873962(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873962 RET */
}

void fn_00873963(X86 *RECOMP_CTX c) {
    wr32(0x9a0200u, (uint32_t)(0x881100u));  /* 00873963 MOV dword ptr [0x9a0200],0x881100 */
    c->eip = 0x873963u; recomp_jump(c, 0x87396du); return;
}

void fn_0087396d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087396d RET */
}

void fn_0087396e(X86 *RECOMP_CTX c) {
    wr32(0x9a06b0u, (uint32_t)(0x881100u));  /* 0087396e MOV dword ptr [0x9a06b0],0x881100 */
    c->eip = 0x87396eu; recomp_jump(c, 0x873978u); return;
}

void fn_00873978(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873978 RET */
}

void fn_00873979(X86 *RECOMP_CTX c) {
    wr32(0x9a16b8u, (uint32_t)(0x881100u));  /* 00873979 MOV dword ptr [0x9a16b8],0x881100 */
    c->eip = 0x873979u; recomp_jump(c, 0x873983u); return;
}

void fn_00873983(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873983 RET */
}

void fn_00873984(X86 *RECOMP_CTX c) {
    wr32(0x9a1760u, (uint32_t)(0x881100u));  /* 00873984 MOV dword ptr [0x9a1760],0x881100 */
    c->eip = 0x873984u; recomp_jump(c, 0x87398eu); return;
}

void fn_0087398e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087398e RET */
}

void fn_0087398f(X86 *RECOMP_CTX c) {
    wr32(0x99f4f0u, (uint32_t)(0x881100u));  /* 0087398f MOV dword ptr [0x99f4f0],0x881100 */
    c->eip = 0x87398fu; recomp_jump(c, 0x873999u); return;
}

void fn_00873999(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873999 RET */
}

void fn_0087399a(X86 *RECOMP_CTX c) {
    wr32(0x9a04b8u, (uint32_t)(0x881100u));  /* 0087399a MOV dword ptr [0x9a04b8],0x881100 */
    c->eip = 0x87399au; recomp_jump(c, 0x8739a4u); return;
}

void fn_008739a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008739a4 RET */
}

void fn_008739a5(X86 *RECOMP_CTX c) {
    wr32(0x9a1b68u, (uint32_t)(0x881100u));  /* 008739a5 MOV dword ptr [0x9a1b68],0x881100 */
    c->eip = 0x8739a5u; recomp_jump(c, 0x8739afu); return;
}

void fn_008739af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008739af RET */
}

void fn_008739b0(X86 *RECOMP_CTX c) {
    wr32(0x9a1f70u, (uint32_t)(0x881100u));  /* 008739b0 MOV dword ptr [0x9a1f70],0x881100 */
    c->eip = 0x8739b0u; recomp_jump(c, 0x8739bau); return;
}

void fn_008739ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008739ba RET */
}

void fn_008739bb(X86 *RECOMP_CTX c) {
    wr32(0x9a1ac0u, (uint32_t)(0x881100u));  /* 008739bb MOV dword ptr [0x9a1ac0],0x881100 */
    c->eip = 0x8739bbu; recomp_jump(c, 0x8739c5u); return;
}

void fn_008739c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008739c5 RET */
}

void fn_008739c6(X86 *RECOMP_CTX c) {
    wr32(0x9a3398u, (uint32_t)(0x881100u));  /* 008739c6 MOV dword ptr [0x9a3398],0x881100 */
    c->eip = 0x8739c6u; recomp_jump(c, 0x8739d0u); return;
}

void fn_008739d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008739d0 RET */
}

void fn_008739d1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a41bcu;  /* 008739d1 MOV ECX,0x9a41bc */
    c->eip = 0x8739d1u; recomp_jump(c, 0x8739d6u); return;
}

void fn_008739d6(X86 *RECOMP_CTX c) {
L_008739d6: ;
    {   /* 008739d6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8739d6u && t_ < 0x8739dcu) {
        switch (t_) {
        case 0x8739d6u: RECOMP_BACKEDGE(c); goto L_008739d6;
        default: break;
        }
        }
        c->eip = 0x8739d6u; recomp_jump(c, t_); return;
    }
}

void fn_008739dc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a41d8u;  /* 008739dc MOV ECX,0x9a41d8 */
    c->eip = 0x8739dcu; recomp_jump(c, 0x8739e1u); return;
}

void fn_008739e1(X86 *RECOMP_CTX c) {
L_008739e1: ;
    {   /* 008739e1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8739e1u && t_ < 0x8739e7u) {
        switch (t_) {
        case 0x8739e1u: RECOMP_BACKEDGE(c); goto L_008739e1;
        default: break;
        }
        }
        c->eip = 0x8739e1u; recomp_jump(c, t_); return;
    }
}

void fn_008739e7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a2e98u;  /* 008739e7 MOV ECX,0x9a2e98 */
    c->eip = 0x8739e7u; recomp_jump(c, 0x8739ecu); return;
}

void fn_008739ec(X86 *RECOMP_CTX c) {
    c->eip = 0x8739ecu; recomp_jump(c, 0x68f7f8u); return;  /* 008739ec JMP 0x68f7f8 */
}

void fn_008739f1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a41f8u;  /* 008739f1 MOV ECX,0x9a41f8 */
    c->eip = 0x8739f1u; recomp_jump(c, 0x8739f6u); return;
}

void fn_008739f6(X86 *RECOMP_CTX c) {
L_008739f6: ;
    {   /* 008739f6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8739f6u && t_ < 0x8739fcu) {
        switch (t_) {
        case 0x8739f6u: RECOMP_BACKEDGE(c); goto L_008739f6;
        default: break;
        }
        }
        c->eip = 0x8739f6u; recomp_jump(c, t_); return;
    }
}

void fn_008739fc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4214u;  /* 008739fc MOV ECX,0x9a4214 */
    c->eip = 0x8739fcu; recomp_jump(c, 0x873a01u); return;
}

void fn_00873a01(X86 *RECOMP_CTX c) {
L_00873a01: ;
    {   /* 00873a01 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873a01u && t_ < 0x873a07u) {
        switch (t_) {
        case 0x873a01u: RECOMP_BACKEDGE(c); goto L_00873a01;
        default: break;
        }
        }
        c->eip = 0x873a01u; recomp_jump(c, t_); return;
    }
}

void fn_00873a07(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a1a00u;  /* 00873a07 MOV ECX,0x9a1a00 */
    c->eip = 0x873a07u; recomp_jump(c, 0x873a0cu); return;
}

void fn_00873a0c(X86 *RECOMP_CTX c) {
    c->eip = 0x873a0cu; recomp_jump(c, 0x68f7f8u); return;  /* 00873a0c JMP 0x68f7f8 */
}

void fn_00873a11(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4234u;  /* 00873a11 MOV ECX,0x9a4234 */
    c->eip = 0x873a11u; recomp_jump(c, 0x873a16u); return;
}

void fn_00873a16(X86 *RECOMP_CTX c) {
L_00873a16: ;
    {   /* 00873a16 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873a16u && t_ < 0x873a1cu) {
        switch (t_) {
        case 0x873a16u: RECOMP_BACKEDGE(c); goto L_00873a16;
        default: break;
        }
        }
        c->eip = 0x873a16u; recomp_jump(c, t_); return;
    }
}

void fn_00873a1c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4250u;  /* 00873a1c MOV ECX,0x9a4250 */
    c->eip = 0x873a1cu; recomp_jump(c, 0x873a21u); return;
}

void fn_00873a21(X86 *RECOMP_CTX c) {
L_00873a21: ;
    {   /* 00873a21 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873a21u && t_ < 0x873a27u) {
        switch (t_) {
        case 0x873a21u: RECOMP_BACKEDGE(c); goto L_00873a21;
        default: break;
        }
        }
        c->eip = 0x873a21u; recomp_jump(c, t_); return;
    }
}

void fn_00873a27(X86 *RECOMP_CTX c) {
    wr32(0x9a0bf0u, (uint32_t)(0x881100u));  /* 00873a27 MOV dword ptr [0x9a0bf0],0x881100 */
    c->eip = 0x873a27u; recomp_jump(c, 0x873a31u); return;
}

void fn_00873a31(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873a31 RET */
}

void fn_00873a32(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4270u;  /* 00873a32 MOV ECX,0x9a4270 */
    c->eip = 0x873a32u; recomp_jump(c, 0x873a37u); return;
}

void fn_00873a37(X86 *RECOMP_CTX c) {
L_00873a37: ;
    {   /* 00873a37 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873a37u && t_ < 0x873a3du) {
        switch (t_) {
        case 0x873a37u: RECOMP_BACKEDGE(c); goto L_00873a37;
        default: break;
        }
        }
        c->eip = 0x873a37u; recomp_jump(c, t_); return;
    }
}

void fn_00873a3d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a428cu;  /* 00873a3d MOV ECX,0x9a428c */
    c->eip = 0x873a3du; recomp_jump(c, 0x873a42u); return;
}

void fn_00873a42(X86 *RECOMP_CTX c) {
L_00873a42: ;
    {   /* 00873a42 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873a42u && t_ < 0x873a48u) {
        switch (t_) {
        case 0x873a42u: RECOMP_BACKEDGE(c); goto L_00873a42;
        default: break;
        }
        }
        c->eip = 0x873a42u; recomp_jump(c, t_); return;
    }
}

void fn_00873a48(X86 *RECOMP_CTX c) {
    wr32(0x9a3598u, (uint32_t)(0x881100u));  /* 00873a48 MOV dword ptr [0x9a3598],0x881100 */
    c->eip = 0x873a48u; recomp_jump(c, 0x873a52u); return;
}

void fn_00873a52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873a52 RET */
}

void fn_00873a53(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a42acu;  /* 00873a53 MOV ECX,0x9a42ac */
    c->eip = 0x873a53u; recomp_jump(c, 0x873a58u); return;
}

void fn_00873a58(X86 *RECOMP_CTX c) {
L_00873a58: ;
    {   /* 00873a58 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873a58u && t_ < 0x873a5eu) {
        switch (t_) {
        case 0x873a58u: RECOMP_BACKEDGE(c); goto L_00873a58;
        default: break;
        }
        }
        c->eip = 0x873a58u; recomp_jump(c, t_); return;
    }
}

void fn_00873a5e(X86 *RECOMP_CTX c) {
    wr32(0x9a2800u, (uint32_t)(0x881100u));  /* 00873a5e MOV dword ptr [0x9a2800],0x881100 */
    c->eip = 0x873a5eu; recomp_jump(c, 0x873a68u); return;
}

void fn_00873a68(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873a68 RET */
}

void fn_00873a69(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a42ccu;  /* 00873a69 MOV ECX,0x9a42cc */
    c->eip = 0x873a69u; recomp_jump(c, 0x873a6eu); return;
}

void fn_00873a6e(X86 *RECOMP_CTX c) {
L_00873a6e: ;
    {   /* 00873a6e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873a6eu && t_ < 0x873a74u) {
        switch (t_) {
        case 0x873a6eu: RECOMP_BACKEDGE(c); goto L_00873a6e;
        default: break;
        }
        }
        c->eip = 0x873a6eu; recomp_jump(c, t_); return;
    }
}

void fn_00873a74(X86 *RECOMP_CTX c) {
    wr32(0x9a2950u, (uint32_t)(0x881100u));  /* 00873a74 MOV dword ptr [0x9a2950],0x881100 */
    c->eip = 0x873a74u; recomp_jump(c, 0x873a7eu); return;
}

void fn_00873a7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873a7e RET */
}

void fn_00873a7f(X86 *RECOMP_CTX c) {
    wr32(0x9a0560u, (uint32_t)(0x881100u));  /* 00873a7f MOV dword ptr [0x9a0560],0x881100 */
    c->eip = 0x873a7fu; recomp_jump(c, 0x873a89u); return;
}

void fn_00873a89(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873a89 RET */
}

void fn_00873a8a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3640u;  /* 00873a8a MOV ECX,0x9a3640 */
    c->eip = 0x873a8au; recomp_jump(c, 0x873a8fu); return;
}

void fn_00873a8f(X86 *RECOMP_CTX c) {
    c->eip = 0x873a8fu; recomp_jump(c, 0x68f7f8u); return;  /* 00873a8f JMP 0x68f7f8 */
}

void fn_00873a94(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a0350u;  /* 00873a94 MOV ECX,0x9a0350 */
    c->eip = 0x873a94u; recomp_jump(c, 0x873a99u); return;
}

void fn_00873a99(X86 *RECOMP_CTX c) {
    c->eip = 0x873a99u; recomp_jump(c, 0x68f7f8u); return;  /* 00873a99 JMP 0x68f7f8 */
}

void fn_00873a9e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a42ecu;  /* 00873a9e MOV ECX,0x9a42ec */
    c->eip = 0x873a9eu; recomp_jump(c, 0x873aa3u); return;
}

void fn_00873aa3(X86 *RECOMP_CTX c) {
L_00873aa3: ;
    {   /* 00873aa3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873aa3u && t_ < 0x873aa9u) {
        switch (t_) {
        case 0x873aa3u: RECOMP_BACKEDGE(c); goto L_00873aa3;
        default: break;
        }
        }
        c->eip = 0x873aa3u; recomp_jump(c, t_); return;
    }
}

void fn_00873aa9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a1148u;  /* 00873aa9 MOV ECX,0x9a1148 */
    c->eip = 0x873aa9u; recomp_jump(c, 0x873aaeu); return;
}

void fn_00873aae(X86 *RECOMP_CTX c) {
    c->eip = 0x873aaeu; recomp_jump(c, 0x68f7f8u); return;  /* 00873aae JMP 0x68f7f8 */
}

void fn_00873ab3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3af0u;  /* 00873ab3 MOV ECX,0x9a3af0 */
    c->eip = 0x873ab3u; recomp_jump(c, 0x873ab8u); return;
}

void fn_00873ab8(X86 *RECOMP_CTX c) {
    c->eip = 0x873ab8u; recomp_jump(c, 0x68f7f8u); return;  /* 00873ab8 JMP 0x68f7f8 */
}

void fn_00873abd(X86 *RECOMP_CTX c) {
    wr32(0x9a1208u, (uint32_t)(0x881100u));  /* 00873abd MOV dword ptr [0x9a1208],0x881100 */
    c->eip = 0x873abdu; recomp_jump(c, 0x873ac7u); return;
}

void fn_00873ac7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873ac7 RET */
}

void fn_00873ac8(X86 *RECOMP_CTX c) {
    wr32(0x9a30c8u, (uint32_t)(0x881100u));  /* 00873ac8 MOV dword ptr [0x9a30c8],0x881100 */
    c->eip = 0x873ac8u; recomp_jump(c, 0x873ad2u); return;
}

void fn_00873ad2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873ad2 RET */
}

void fn_00873ad3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a430cu;  /* 00873ad3 MOV ECX,0x9a430c */
    c->eip = 0x873ad3u; recomp_jump(c, 0x873ad8u); return;
}

void fn_00873ad8(X86 *RECOMP_CTX c) {
L_00873ad8: ;
    {   /* 00873ad8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873ad8u && t_ < 0x873adeu) {
        switch (t_) {
        case 0x873ad8u: RECOMP_BACKEDGE(c); goto L_00873ad8;
        default: break;
        }
        }
        c->eip = 0x873ad8u; recomp_jump(c, t_); return;
    }
}

void fn_00873ade(X86 *RECOMP_CTX c) {
    c->r[1] = 0x99f8f0u;  /* 00873ade MOV ECX,0x99f8f0 */
    c->eip = 0x873adeu; recomp_jump(c, 0x873ae3u); return;
}

void fn_00873ae3(X86 *RECOMP_CTX c) {
    c->eip = 0x873ae3u; recomp_jump(c, 0x68f7f8u); return;  /* 00873ae3 JMP 0x68f7f8 */
}

void fn_00873ae8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a432cu;  /* 00873ae8 MOV ECX,0x9a432c */
    c->eip = 0x873ae8u; recomp_jump(c, 0x873aedu); return;
}

void fn_00873aed(X86 *RECOMP_CTX c) {
L_00873aed: ;
    {   /* 00873aed JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873aedu && t_ < 0x873af3u) {
        switch (t_) {
        case 0x873aedu: RECOMP_BACKEDGE(c); goto L_00873aed;
        default: break;
        }
        }
        c->eip = 0x873aedu; recomp_jump(c, t_); return;
    }
}

void fn_00873af3(X86 *RECOMP_CTX c) {
    wr32(0x9a3c58u, (uint32_t)(0x881100u));  /* 00873af3 MOV dword ptr [0x9a3c58],0x881100 */
    c->eip = 0x873af3u; recomp_jump(c, 0x873afdu); return;
}

void fn_00873afd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873afd RET */
}

void fn_00873afe(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a434cu;  /* 00873afe MOV ECX,0x9a434c */
    c->eip = 0x873afeu; recomp_jump(c, 0x873b03u); return;
}

void fn_00873b03(X86 *RECOMP_CTX c) {
L_00873b03: ;
    {   /* 00873b03 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873b03u && t_ < 0x873b09u) {
        switch (t_) {
        case 0x873b03u: RECOMP_BACKEDGE(c); goto L_00873b03;
        default: break;
        }
        }
        c->eip = 0x873b03u; recomp_jump(c, t_); return;
    }
}

void fn_00873b09(X86 *RECOMP_CTX c) {
    wr32(0x9a18b0u, (uint32_t)(0x881100u));  /* 00873b09 MOV dword ptr [0x9a18b0],0x881100 */
    c->eip = 0x873b09u; recomp_jump(c, 0x873b13u); return;
}

void fn_00873b13(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873b13 RET */
}

void fn_00873b14(X86 *RECOMP_CTX c) {
    wr32(0x9a3bb0u, (uint32_t)(0x881100u));  /* 00873b14 MOV dword ptr [0x9a3bb0],0x881100 */
    c->eip = 0x873b14u; recomp_jump(c, 0x873b1eu); return;
}

void fn_00873b1e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873b1e RET */
}

void fn_00873b1f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a3170u;  /* 00873b1f MOV ECX,0x9a3170 */
    c->eip = 0x873b1fu; recomp_jump(c, 0x873b24u); return;
}

void fn_00873b24(X86 *RECOMP_CTX c) {
    c->eip = 0x873b24u; recomp_jump(c, 0x68f7f8u); return;  /* 00873b24 JMP 0x68f7f8 */
}

void fn_00873b29(X86 *RECOMP_CTX c) {
    wr32(0x99f0d8u, (uint32_t)(0x881100u));  /* 00873b29 MOV dword ptr [0x99f0d8],0x881100 */
    c->eip = 0x873b29u; recomp_jump(c, 0x873b33u); return;
}

void fn_00873b33(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873b33 RET */
}

void fn_00873b34(X86 *RECOMP_CTX c) {
    {   /* 00873b34 PUSH dword ptr [0x87f228] */
        uint32_t v_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873b34u; recomp_jump(c, 0x873b3au); return;
}

void fn_00873b3a(X86 *RECOMP_CTX c) {
    {   /* 00873b3a PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873b3au; recomp_jump(c, 0x873b3cu); return;
}

void fn_00873b3c(X86 *RECOMP_CTX c) {
    {   /* 00873b3c PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873b3cu; recomp_jump(c, 0x873b3eu); return;
}

void fn_00873b3e(X86 *RECOMP_CTX c) {
    {   /* 00873b3e PUSH 0x99fdb0 */
        uint32_t v_ = 0x99fdb0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873b3eu; recomp_jump(c, 0x873b43u); return;
}

void fn_00873b43(X86 *RECOMP_CTX c) {
    {   /* 00873b43 CALL 0x402f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x873b48u);
        recomp_call(c, 0x402f30u);
    }
    c->eip = 0x873b43u; recomp_jump(c, 0x873b48u); return;
}

void fn_00873b48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873b48 RET */
}

void fn_00873b49(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a2de4u;  /* 00873b49 MOV ECX,0x9a2de4 */
    c->eip = 0x873b49u; recomp_jump(c, 0x873b4eu); return;
}

void fn_00873b4e(X86 *RECOMP_CTX c) {
    c->eip = 0x873b4eu; recomp_jump(c, 0x6ac0c2u); return;  /* 00873b4e JMP 0x6ac0c2 */
}

void fn_00873b60(X86 *RECOMP_CTX c) {
    {   /* 00873b60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873b60u; recomp_jump(c, 0x873b61u); return;
}

void fn_00873b61(X86 *RECOMP_CTX c) {
    {   /* 00873b61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873b61u; recomp_jump(c, 0x873b62u); return;
}

void fn_00873b62(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a4684u;  /* 00873b62 MOV ESI,0x9a4684 */
    c->eip = 0x873b62u; recomp_jump(c, 0x873b67u); return;
}

void fn_00873b67(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873b67 MOV EDI,0x1b */
    c->eip = 0x873b67u; recomp_jump(c, 0x873b6cu); return;
}

void fn_00873b6c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873b6c LEA ESP,dword ptr [ESP] */
    c->eip = 0x873b6cu; recomp_jump(c, 0x873b70u); return;
}

void fn_00873b70(X86 *RECOMP_CTX c) {
    {   /* 00873b70 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873b70u; recomp_jump(c, 0x873b73u); return;
}

void fn_00873b73(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873b73 MOV ECX,ESI */
    c->eip = 0x873b73u; recomp_jump(c, 0x873b75u); return;
}

void fn_00873b75(X86 *RECOMP_CTX c) {
    {   /* 00873b75 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873b7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873b75u; recomp_jump(c, 0x873b7bu); return;
}

void fn_00873b7b(X86 *RECOMP_CTX c) {
    {   /* 00873b7b SUB EDI,0x1 */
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
    c->eip = 0x873b7bu; recomp_jump(c, 0x873b7eu); return;
}

void fn_00873b7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873b7eu; recomp_jump(c, 0x873b70u); return; }  /* 00873b7e JNE 0x873b70 */
    c->eip = 0x873b7eu; recomp_jump(c, 0x873b80u); return;
}

void fn_00873b80(X86 *RECOMP_CTX c) {
    {   /* 00873b80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873b80u; recomp_jump(c, 0x873b81u); return;
}

void fn_00873b81(X86 *RECOMP_CTX c) {
    {   /* 00873b81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873b81u; recomp_jump(c, 0x873b82u); return;
}

void fn_00873b82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873b82 RET */
}

void fn_00873b90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a46a8u;  /* 00873b90 MOV ECX,0x9a46a8 */
    c->eip = 0x873b90u; recomp_jump(c, 0x873b95u); return;
}

void fn_00873b95(X86 *RECOMP_CTX c) {
L_00873b95: ;
    {   /* 00873b95 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873b95u && t_ < 0x873b9bu) {
        switch (t_) {
        case 0x873b95u: RECOMP_BACKEDGE(c); goto L_00873b95;
        default: break;
        }
        }
        c->eip = 0x873b95u; recomp_jump(c, t_); return;
    }
}

void fn_00873ba0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a468cu;  /* 00873ba0 MOV ECX,0x9a468c */
    c->eip = 0x873ba0u; recomp_jump(c, 0x873ba5u); return;
}

void fn_00873ba5(X86 *RECOMP_CTX c) {
L_00873ba5: ;
    {   /* 00873ba5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873ba5u && t_ < 0x873babu) {
        switch (t_) {
        case 0x873ba5u: RECOMP_BACKEDGE(c); goto L_00873ba5;
        default: break;
        }
        }
        c->eip = 0x873ba5u; recomp_jump(c, t_); return;
    }
}

void fn_00873bb0(X86 *RECOMP_CTX c) {
    {   /* 00873bb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873bb0u; recomp_jump(c, 0x873bb1u); return;
}

void fn_00873bb1(X86 *RECOMP_CTX c) {
    {   /* 00873bb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873bb1u; recomp_jump(c, 0x873bb2u); return;
}

void fn_00873bb2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a49d4u;  /* 00873bb2 MOV ESI,0x9a49d4 */
    c->eip = 0x873bb2u; recomp_jump(c, 0x873bb7u); return;
}

void fn_00873bb7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873bb7 MOV EDI,0x1b */
    c->eip = 0x873bb7u; recomp_jump(c, 0x873bbcu); return;
}

void fn_00873bbc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873bbc LEA ESP,dword ptr [ESP] */
    c->eip = 0x873bbcu; recomp_jump(c, 0x873bc0u); return;
}

void fn_00873bc0(X86 *RECOMP_CTX c) {
    {   /* 00873bc0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873bc0u; recomp_jump(c, 0x873bc3u); return;
}

void fn_00873bc3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873bc3 MOV ECX,ESI */
    c->eip = 0x873bc3u; recomp_jump(c, 0x873bc5u); return;
}

void fn_00873bc5(X86 *RECOMP_CTX c) {
    {   /* 00873bc5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873bcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873bc5u; recomp_jump(c, 0x873bcbu); return;
}

void fn_00873bcb(X86 *RECOMP_CTX c) {
    {   /* 00873bcb SUB EDI,0x1 */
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
    c->eip = 0x873bcbu; recomp_jump(c, 0x873bceu); return;
}

void fn_00873bce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873bceu; recomp_jump(c, 0x873bc0u); return; }  /* 00873bce JNE 0x873bc0 */
    c->eip = 0x873bceu; recomp_jump(c, 0x873bd0u); return;
}

void fn_00873bd0(X86 *RECOMP_CTX c) {
    {   /* 00873bd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873bd0u; recomp_jump(c, 0x873bd1u); return;
}

void fn_00873bd1(X86 *RECOMP_CTX c) {
    {   /* 00873bd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873bd1u; recomp_jump(c, 0x873bd2u); return;
}

void fn_00873bd2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873bd2 RET */
}

void fn_00873be0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9a49d8u);  /* 00873be0 MOV EAX,dword ptr [0x9a49d8] */
    c->eip = 0x873be0u; recomp_jump(c, 0x873be5u); return;
}

void fn_00873be5(X86 *RECOMP_CTX c) {
    {   /* 00873be5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873be5u; recomp_jump(c, 0x873be7u); return;
}

void fn_00873be7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x873be7u; recomp_jump(c, 0x873bf2u); return; }  /* 00873be7 JE 0x873bf2 */
    c->eip = 0x873be7u; recomp_jump(c, 0x873be9u); return;
}

void fn_00873be9(X86 *RECOMP_CTX c) {
    {   /* 00873be9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873be9u; recomp_jump(c, 0x873beau); return;
}

void fn_00873bea(X86 *RECOMP_CTX c) {
    {   /* 00873bea CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x873befu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x873beau; recomp_jump(c, 0x873befu); return;
}

void fn_00873bef(X86 *RECOMP_CTX c) {
    {   /* 00873bef ADD ESP,0x4 */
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
    c->eip = 0x873befu; recomp_jump(c, 0x873bf2u); return;
}

void fn_00873bf2(X86 *RECOMP_CTX c) {
    wr32(0x9a49d8u, (uint32_t)(0x0u));  /* 00873bf2 MOV dword ptr [0x9a49d8],0x0 */
    c->eip = 0x873bf2u; recomp_jump(c, 0x873bfcu); return;
}

void fn_00873bfc(X86 *RECOMP_CTX c) {
    wr32(0x9a49dcu, (uint32_t)(0x0u));  /* 00873bfc MOV dword ptr [0x9a49dc],0x0 */
    c->eip = 0x873bfcu; recomp_jump(c, 0x873c06u); return;
}

void fn_00873c06(X86 *RECOMP_CTX c) {
    wr32(0x9a49e0u, (uint32_t)(0x0u));  /* 00873c06 MOV dword ptr [0x9a49e0],0x0 */
    c->eip = 0x873c06u; recomp_jump(c, 0x873c10u); return;
}

void fn_00873c10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873c10 RET */
}

void fn_00873c20(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9a4b04u);  /* 00873c20 MOV EAX,dword ptr [0x9a4b04] */
    c->eip = 0x873c20u; recomp_jump(c, 0x873c25u); return;
}

void fn_00873c25(X86 *RECOMP_CTX c) {
    {   /* 00873c25 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873c25u; recomp_jump(c, 0x873c26u); return;
}

void fn_00873c26(X86 *RECOMP_CTX c) {
    {   /* 00873c26 CALL 0x402d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x873c2bu);
        recomp_call(c, 0x402d20u);
    }
    c->eip = 0x873c26u; recomp_jump(c, 0x873c2bu); return;
}

void fn_00873c2b(X86 *RECOMP_CTX c) {
    {   /* 00873c2b ADD ESP,0x4 */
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
    c->eip = 0x873c2bu; recomp_jump(c, 0x873c2eu); return;
}

void fn_00873c2e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4ae8u;  /* 00873c2e MOV ECX,0x9a4ae8 */
    c->eip = 0x873c2eu; recomp_jump(c, 0x873c33u); return;
}

void fn_00873c33(X86 *RECOMP_CTX c) {
    {   /* 00873c33 CALL 0x448cc0 */
        c->r[4] -= 4; wr32(c->r[4], 0x873c38u);
        recomp_call(c, 0x448cc0u);
    }
    c->eip = 0x873c33u; recomp_jump(c, 0x873c38u); return;
}

void fn_00873c38(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4ac8u;  /* 00873c38 MOV ECX,0x9a4ac8 */
    c->eip = 0x873c38u; recomp_jump(c, 0x873c3du); return;
}

void fn_00873c3d(X86 *RECOMP_CTX c) {
L_00873c3d: ;
    {   /* 00873c3d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873c3du && t_ < 0x873c43u) {
        switch (t_) {
        case 0x873c3du: RECOMP_BACKEDGE(c); goto L_00873c3d;
        default: break;
        }
        }
        c->eip = 0x873c3du; recomp_jump(c, t_); return;
    }
}

void fn_00873c50(X86 *RECOMP_CTX c) {
    {   /* 00873c50 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873c50u; recomp_jump(c, 0x873c51u); return;
}

void fn_00873c51(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00873c51 MOV EBP,ESP */
    c->eip = 0x873c51u; recomp_jump(c, 0x873c53u); return;
}

void fn_00873c53(X86 *RECOMP_CTX c) {
    {   /* 00873c53 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873c53u; recomp_jump(c, 0x873c54u); return;
}

void fn_00873c54(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9a4b20u);  /* 00873c54 MOV EAX,dword ptr [0x9a4b20] */
    c->eip = 0x873c54u; recomp_jump(c, 0x873c59u); return;
}

void fn_00873c59(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00873c59 MOV ECX,dword ptr [EAX] */
    c->eip = 0x873c59u; recomp_jump(c, 0x873c5bu); return;
}

void fn_00873c5b(X86 *RECOMP_CTX c) {
    {   /* 00873c5b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873c5bu; recomp_jump(c, 0x873c5cu); return;
}

void fn_00873c5c(X86 *RECOMP_CTX c) {
    {   /* 00873c5c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873c5cu; recomp_jump(c, 0x873c5du); return;
}

void fn_00873c5d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 00873c5d LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x873c5du; recomp_jump(c, 0x873c60u); return;
}

void fn_00873c60(X86 *RECOMP_CTX c) {
    {   /* 00873c60 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873c60u; recomp_jump(c, 0x873c61u); return;
}

void fn_00873c61(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4b1cu;  /* 00873c61 MOV ECX,0x9a4b1c */
    c->eip = 0x873c61u; recomp_jump(c, 0x873c66u); return;
}

void fn_00873c66(X86 *RECOMP_CTX c) {
    {   /* 00873c66 CALL 0x44ae40 */
        c->r[4] -= 4; wr32(c->r[4], 0x873c6bu);
        recomp_call(c, 0x44ae40u);
    }
    c->eip = 0x873c66u; recomp_jump(c, 0x873c6bu); return;
}

void fn_00873c6b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9a4b20u);  /* 00873c6b MOV ECX,dword ptr [0x9a4b20] */
    c->eip = 0x873c6bu; recomp_jump(c, 0x873c71u); return;
}

void fn_00873c71(X86 *RECOMP_CTX c) {
    {   /* 00873c71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873c71u; recomp_jump(c, 0x873c72u); return;
}

void fn_00873c72(X86 *RECOMP_CTX c) {
    {   /* 00873c72 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x873c77u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x873c72u; recomp_jump(c, 0x873c77u); return;
}

void fn_00873c77(X86 *RECOMP_CTX c) {
    {   /* 00873c77 ADD ESP,0x4 */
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
    c->eip = 0x873c77u; recomp_jump(c, 0x873c7au); return;
}

void fn_00873c7a(X86 *RECOMP_CTX c) {
    {   /* 00873c7a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873c7au; recomp_jump(c, 0x873c7cu); return;
}

void fn_00873c7c(X86 *RECOMP_CTX c) {
    wr32(0x9a4b20u, (uint32_t)(c->r[0]));  /* 00873c7c MOV dword ptr [0x9a4b20],EAX */
    c->eip = 0x873c7cu; recomp_jump(c, 0x873c81u); return;
}

void fn_00873c81(X86 *RECOMP_CTX c) {
    wr32(0x9a4b24u, (uint32_t)(c->r[0]));  /* 00873c81 MOV dword ptr [0x9a4b24],EAX */
    c->eip = 0x873c81u; recomp_jump(c, 0x873c86u); return;
}

void fn_00873c86(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00873c86 MOV ESP,EBP */
    c->eip = 0x873c86u; recomp_jump(c, 0x873c88u); return;
}

void fn_00873c88(X86 *RECOMP_CTX c) {
    {   /* 00873c88 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x873c88u; recomp_jump(c, 0x873c89u); return;
}

void fn_00873c89(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873c89 RET */
}

void fn_00873c90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a4b28u;  /* 00873c90 MOV ECX,0x9a4b28 */
    c->eip = 0x873c90u; recomp_jump(c, 0x873c95u); return;
}

void fn_00873c95(X86 *RECOMP_CTX c) {
    c->eip = 0x873c95u; recomp_jump(c, 0x44af70u); return;  /* 00873c95 JMP 0x44af70 */
}

void fn_00873ca0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873ca0 RET */
}

void fn_00873cb0(X86 *RECOMP_CTX c) {
    {   /* 00873cb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873cb0u; recomp_jump(c, 0x873cb1u); return;
}

void fn_00873cb1(X86 *RECOMP_CTX c) {
    {   /* 00873cb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873cb1u; recomp_jump(c, 0x873cb2u); return;
}

void fn_00873cb2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a50acu;  /* 00873cb2 MOV ESI,0x9a50ac */
    c->eip = 0x873cb2u; recomp_jump(c, 0x873cb7u); return;
}

void fn_00873cb7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873cb7 MOV EDI,0x1b */
    c->eip = 0x873cb7u; recomp_jump(c, 0x873cbcu); return;
}

void fn_00873cbc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873cbc LEA ESP,dword ptr [ESP] */
    c->eip = 0x873cbcu; recomp_jump(c, 0x873cc0u); return;
}

void fn_00873cc0(X86 *RECOMP_CTX c) {
    {   /* 00873cc0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873cc0u; recomp_jump(c, 0x873cc3u); return;
}

void fn_00873cc3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873cc3 MOV ECX,ESI */
    c->eip = 0x873cc3u; recomp_jump(c, 0x873cc5u); return;
}

void fn_00873cc5(X86 *RECOMP_CTX c) {
    {   /* 00873cc5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873ccbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873cc5u; recomp_jump(c, 0x873ccbu); return;
}

void fn_00873ccb(X86 *RECOMP_CTX c) {
    {   /* 00873ccb SUB EDI,0x1 */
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
    c->eip = 0x873ccbu; recomp_jump(c, 0x873cceu); return;
}

void fn_00873cce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873cceu; recomp_jump(c, 0x873cc0u); return; }  /* 00873cce JNE 0x873cc0 */
    c->eip = 0x873cceu; recomp_jump(c, 0x873cd0u); return;
}

void fn_00873cd0(X86 *RECOMP_CTX c) {
    {   /* 00873cd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873cd0u; recomp_jump(c, 0x873cd1u); return;
}

void fn_00873cd1(X86 *RECOMP_CTX c) {
    {   /* 00873cd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873cd1u; recomp_jump(c, 0x873cd2u); return;
}

void fn_00873cd2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873cd2 RET */
}

void fn_00873ce0(X86 *RECOMP_CTX c) {
    {   /* 00873ce0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873ce0u; recomp_jump(c, 0x873ce1u); return;
}

void fn_00873ce1(X86 *RECOMP_CTX c) {
    {   /* 00873ce1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873ce1u; recomp_jump(c, 0x873ce2u); return;
}

void fn_00873ce2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a5494u;  /* 00873ce2 MOV ESI,0x9a5494 */
    c->eip = 0x873ce2u; recomp_jump(c, 0x873ce7u); return;
}

void fn_00873ce7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873ce7 MOV EDI,0x1b */
    c->eip = 0x873ce7u; recomp_jump(c, 0x873cecu); return;
}

void fn_00873cec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873cec LEA ESP,dword ptr [ESP] */
    c->eip = 0x873cecu; recomp_jump(c, 0x873cf0u); return;
}

void fn_00873cf0(X86 *RECOMP_CTX c) {
    {   /* 00873cf0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873cf0u; recomp_jump(c, 0x873cf3u); return;
}

void fn_00873cf3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873cf3 MOV ECX,ESI */
    c->eip = 0x873cf3u; recomp_jump(c, 0x873cf5u); return;
}

void fn_00873cf5(X86 *RECOMP_CTX c) {
    {   /* 00873cf5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873cfbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873cf5u; recomp_jump(c, 0x873cfbu); return;
}

void fn_00873cfb(X86 *RECOMP_CTX c) {
    {   /* 00873cfb SUB EDI,0x1 */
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
    c->eip = 0x873cfbu; recomp_jump(c, 0x873cfeu); return;
}

void fn_00873cfe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873cfeu; recomp_jump(c, 0x873cf0u); return; }  /* 00873cfe JNE 0x873cf0 */
    c->eip = 0x873cfeu; recomp_jump(c, 0x873d00u); return;
}

void fn_00873d00(X86 *RECOMP_CTX c) {
    {   /* 00873d00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873d00u; recomp_jump(c, 0x873d01u); return;
}

void fn_00873d01(X86 *RECOMP_CTX c) {
    {   /* 00873d01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873d01u; recomp_jump(c, 0x873d02u); return;
}

void fn_00873d02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873d02 RET */
}

void fn_00873d10(X86 *RECOMP_CTX c) {
    {   /* 00873d10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873d10u; recomp_jump(c, 0x873d11u); return;
}

void fn_00873d11(X86 *RECOMP_CTX c) {
    {   /* 00873d11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873d11u; recomp_jump(c, 0x873d12u); return;
}

void fn_00873d12(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a5884u;  /* 00873d12 MOV ESI,0x9a5884 */
    c->eip = 0x873d12u; recomp_jump(c, 0x873d17u); return;
}

void fn_00873d17(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873d17 MOV EDI,0x1b */
    c->eip = 0x873d17u; recomp_jump(c, 0x873d1cu); return;
}

void fn_00873d1c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873d1c LEA ESP,dword ptr [ESP] */
    c->eip = 0x873d1cu; recomp_jump(c, 0x873d20u); return;
}

void fn_00873d20(X86 *RECOMP_CTX c) {
    {   /* 00873d20 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873d20u; recomp_jump(c, 0x873d23u); return;
}

void fn_00873d23(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873d23 MOV ECX,ESI */
    c->eip = 0x873d23u; recomp_jump(c, 0x873d25u); return;
}

void fn_00873d25(X86 *RECOMP_CTX c) {
    {   /* 00873d25 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873d2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873d25u; recomp_jump(c, 0x873d2bu); return;
}

void fn_00873d2b(X86 *RECOMP_CTX c) {
    {   /* 00873d2b SUB EDI,0x1 */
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
    c->eip = 0x873d2bu; recomp_jump(c, 0x873d2eu); return;
}

void fn_00873d2e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873d2eu; recomp_jump(c, 0x873d20u); return; }  /* 00873d2e JNE 0x873d20 */
    c->eip = 0x873d2eu; recomp_jump(c, 0x873d30u); return;
}

void fn_00873d30(X86 *RECOMP_CTX c) {
    {   /* 00873d30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873d30u; recomp_jump(c, 0x873d31u); return;
}

void fn_00873d31(X86 *RECOMP_CTX c) {
    {   /* 00873d31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873d31u; recomp_jump(c, 0x873d32u); return;
}

void fn_00873d32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873d32 RET */
}

void fn_00873d40(X86 *RECOMP_CTX c) {
    {   /* 00873d40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873d40u; recomp_jump(c, 0x873d41u); return;
}

void fn_00873d41(X86 *RECOMP_CTX c) {
    {   /* 00873d41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873d41u; recomp_jump(c, 0x873d42u); return;
}

void fn_00873d42(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a5c6cu;  /* 00873d42 MOV ESI,0x9a5c6c */
    c->eip = 0x873d42u; recomp_jump(c, 0x873d47u); return;
}

void fn_00873d47(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873d47 MOV EDI,0x1b */
    c->eip = 0x873d47u; recomp_jump(c, 0x873d4cu); return;
}

void fn_00873d4c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873d4c LEA ESP,dword ptr [ESP] */
    c->eip = 0x873d4cu; recomp_jump(c, 0x873d50u); return;
}

void fn_00873d50(X86 *RECOMP_CTX c) {
    {   /* 00873d50 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873d50u; recomp_jump(c, 0x873d53u); return;
}

void fn_00873d53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873d53 MOV ECX,ESI */
    c->eip = 0x873d53u; recomp_jump(c, 0x873d55u); return;
}

void fn_00873d55(X86 *RECOMP_CTX c) {
    {   /* 00873d55 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873d5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873d55u; recomp_jump(c, 0x873d5bu); return;
}

void fn_00873d5b(X86 *RECOMP_CTX c) {
    {   /* 00873d5b SUB EDI,0x1 */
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
    c->eip = 0x873d5bu; recomp_jump(c, 0x873d5eu); return;
}

void fn_00873d5e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873d5eu; recomp_jump(c, 0x873d50u); return; }  /* 00873d5e JNE 0x873d50 */
    c->eip = 0x873d5eu; recomp_jump(c, 0x873d60u); return;
}

void fn_00873d60(X86 *RECOMP_CTX c) {
    {   /* 00873d60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873d60u; recomp_jump(c, 0x873d61u); return;
}

void fn_00873d61(X86 *RECOMP_CTX c) {
    {   /* 00873d61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873d61u; recomp_jump(c, 0x873d62u); return;
}

void fn_00873d62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873d62 RET */
}

void fn_00873d70(X86 *RECOMP_CTX c) {
    {   /* 00873d70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873d70u; recomp_jump(c, 0x873d71u); return;
}

void fn_00873d71(X86 *RECOMP_CTX c) {
    {   /* 00873d71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873d71u; recomp_jump(c, 0x873d72u); return;
}

void fn_00873d72(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a5f7cu;  /* 00873d72 MOV ESI,0x9a5f7c */
    c->eip = 0x873d72u; recomp_jump(c, 0x873d77u); return;
}

void fn_00873d77(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873d77 MOV EDI,0x1b */
    c->eip = 0x873d77u; recomp_jump(c, 0x873d7cu); return;
}

void fn_00873d7c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873d7c LEA ESP,dword ptr [ESP] */
    c->eip = 0x873d7cu; recomp_jump(c, 0x873d80u); return;
}

void fn_00873d80(X86 *RECOMP_CTX c) {
    {   /* 00873d80 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873d80u; recomp_jump(c, 0x873d83u); return;
}

void fn_00873d83(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873d83 MOV ECX,ESI */
    c->eip = 0x873d83u; recomp_jump(c, 0x873d85u); return;
}

void fn_00873d85(X86 *RECOMP_CTX c) {
    {   /* 00873d85 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873d8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873d85u; recomp_jump(c, 0x873d8bu); return;
}

void fn_00873d8b(X86 *RECOMP_CTX c) {
    {   /* 00873d8b SUB EDI,0x1 */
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
    c->eip = 0x873d8bu; recomp_jump(c, 0x873d8eu); return;
}

void fn_00873d8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873d8eu; recomp_jump(c, 0x873d80u); return; }  /* 00873d8e JNE 0x873d80 */
    c->eip = 0x873d8eu; recomp_jump(c, 0x873d90u); return;
}

void fn_00873d90(X86 *RECOMP_CTX c) {
    {   /* 00873d90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873d90u; recomp_jump(c, 0x873d91u); return;
}

void fn_00873d91(X86 *RECOMP_CTX c) {
    {   /* 00873d91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873d91u; recomp_jump(c, 0x873d92u); return;
}

void fn_00873d92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873d92 RET */
}

void fn_00873da0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a607cu;  /* 00873da0 MOV ECX,0x9a607c */
    c->eip = 0x873da0u; recomp_jump(c, 0x873da5u); return;
}

void fn_00873da5(X86 *RECOMP_CTX c) {
    {   /* 00873da5 CALL 0x445e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x873daau);
        recomp_call(c, 0x445e70u);
    }
    c->eip = 0x873da5u; recomp_jump(c, 0x873daau); return;
}

void fn_00873daa(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a6060u;  /* 00873daa MOV ECX,0x9a6060 */
    c->eip = 0x873daau; recomp_jump(c, 0x873dafu); return;
}

void fn_00873daf(X86 *RECOMP_CTX c) {
L_00873daf: ;
    {   /* 00873daf JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873dafu && t_ < 0x873db5u) {
        switch (t_) {
        case 0x873dafu: RECOMP_BACKEDGE(c); goto L_00873daf;
        default: break;
        }
        }
        c->eip = 0x873dafu; recomp_jump(c, t_); return;
    }
}

void fn_00873dc0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x96f524u);  /* 00873dc0 MOV ECX,dword ptr [0x96f524] */
    c->eip = 0x873dc0u; recomp_jump(c, 0x873dc6u); return;
}

void fn_00873dc6(X86 *RECOMP_CTX c) {
    {   /* 00873dc6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873dc6u; recomp_jump(c, 0x873dc8u); return;
}

void fn_00873dc8(X86 *RECOMP_CTX c) {
    {   /* 00873dc8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873dc8u; recomp_jump(c, 0x873dc9u); return;
}

void fn_00873dc9(X86 *RECOMP_CTX c) {
    wr32(0x96f520u, (uint32_t)(0x89e4e0u));  /* 00873dc9 MOV dword ptr [0x96f520],0x89e4e0 */
    c->eip = 0x873dc9u; recomp_jump(c, 0x873dd3u); return;
}

void fn_00873dd3(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00873dd3 MOV ESI,ECX */
    c->eip = 0x873dd3u; recomp_jump(c, 0x873dd5u); return;
}

void fn_00873dd5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x873dd5u; recomp_jump(c, 0x873de5u); return; }  /* 00873dd5 JE 0x873de5 */
    c->eip = 0x873dd5u; recomp_jump(c, 0x873dd7u); return;
}

void fn_00873dd7(X86 *RECOMP_CTX c) {
    {   /* 00873dd7 CALL 0x462b20 */
        c->r[4] -= 4; wr32(c->r[4], 0x873ddcu);
        recomp_call(c, 0x462b20u);
    }
    c->eip = 0x873dd7u; recomp_jump(c, 0x873ddcu); return;
}

void fn_00873ddc(X86 *RECOMP_CTX c) {
    {   /* 00873ddc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873ddcu; recomp_jump(c, 0x873dddu); return;
}

void fn_00873ddd(X86 *RECOMP_CTX c) {
    {   /* 00873ddd CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x873de2u);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x873dddu; recomp_jump(c, 0x873de2u); return;
}

void fn_00873de2(X86 *RECOMP_CTX c) {
    {   /* 00873de2 ADD ESP,0x4 */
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
    c->eip = 0x873de2u; recomp_jump(c, 0x873de5u); return;
}

void fn_00873de5(X86 *RECOMP_CTX c) {
    {   /* 00873de5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873de5u; recomp_jump(c, 0x873de6u); return;
}

void fn_00873de6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873de6 RET */
}

void fn_00873df0(X86 *RECOMP_CTX c) {
    {   /* 00873df0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873df0u; recomp_jump(c, 0x873df1u); return;
}

void fn_00873df1(X86 *RECOMP_CTX c) {
    {   /* 00873df1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873df1u; recomp_jump(c, 0x873df2u); return;
}

void fn_00873df2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a63bcu;  /* 00873df2 MOV ESI,0x9a63bc */
    c->eip = 0x873df2u; recomp_jump(c, 0x873df7u); return;
}

void fn_00873df7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873df7 MOV EDI,0x1b */
    c->eip = 0x873df7u; recomp_jump(c, 0x873dfcu); return;
}

void fn_00873dfc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873dfc LEA ESP,dword ptr [ESP] */
    c->eip = 0x873dfcu; recomp_jump(c, 0x873e00u); return;
}

void fn_00873e00(X86 *RECOMP_CTX c) {
    {   /* 00873e00 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873e00u; recomp_jump(c, 0x873e03u); return;
}

void fn_00873e03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873e03 MOV ECX,ESI */
    c->eip = 0x873e03u; recomp_jump(c, 0x873e05u); return;
}

void fn_00873e05(X86 *RECOMP_CTX c) {
    {   /* 00873e05 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873e0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873e05u; recomp_jump(c, 0x873e0bu); return;
}

void fn_00873e0b(X86 *RECOMP_CTX c) {
    {   /* 00873e0b SUB EDI,0x1 */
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
    c->eip = 0x873e0bu; recomp_jump(c, 0x873e0eu); return;
}

void fn_00873e0e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873e0eu; recomp_jump(c, 0x873e00u); return; }  /* 00873e0e JNE 0x873e00 */
    c->eip = 0x873e0eu; recomp_jump(c, 0x873e10u); return;
}

void fn_00873e10(X86 *RECOMP_CTX c) {
    {   /* 00873e10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873e10u; recomp_jump(c, 0x873e11u); return;
}

void fn_00873e11(X86 *RECOMP_CTX c) {
    {   /* 00873e11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873e11u; recomp_jump(c, 0x873e12u); return;
}

void fn_00873e12(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873e12 RET */
}

void fn_00873e20(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a64a0u;  /* 00873e20 MOV ECX,0x9a64a0 */
    c->eip = 0x873e20u; recomp_jump(c, 0x873e25u); return;
}

void fn_00873e25(X86 *RECOMP_CTX c) {
L_00873e25: ;
    {   /* 00873e25 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873e25u && t_ < 0x873e2bu) {
        switch (t_) {
        case 0x873e25u: RECOMP_BACKEDGE(c); goto L_00873e25;
        default: break;
        }
        }
        c->eip = 0x873e25u; recomp_jump(c, t_); return;
    }
}

void fn_00873e30(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a65dcu;  /* 00873e30 MOV ECX,0x9a65dc */
    c->eip = 0x873e30u; recomp_jump(c, 0x873e35u); return;
}

void fn_00873e35(X86 *RECOMP_CTX c) {
    {   /* 00873e35 CALL 0x483680 */
        c->r[4] -= 4; wr32(c->r[4], 0x873e3au);
        recomp_call(c, 0x483680u);
    }
    c->eip = 0x873e35u; recomp_jump(c, 0x873e3au); return;
}

void fn_00873e3a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a64c4u;  /* 00873e3a MOV ECX,0x9a64c4 */
    c->eip = 0x873e3au; recomp_jump(c, 0x873e3fu); return;
}

void fn_00873e3f(X86 *RECOMP_CTX c) {
    c->eip = 0x873e3fu; recomp_jump(c, 0x482250u); return;  /* 00873e3f JMP 0x482250 */
}

void fn_00873e50(X86 *RECOMP_CTX c) {
    {   /* 00873e50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873e50u; recomp_jump(c, 0x873e51u); return;
}

void fn_00873e51(X86 *RECOMP_CTX c) {
    {   /* 00873e51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873e51u; recomp_jump(c, 0x873e52u); return;
}

void fn_00873e52(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a6a04u;  /* 00873e52 MOV ESI,0x9a6a04 */
    c->eip = 0x873e52u; recomp_jump(c, 0x873e57u); return;
}

void fn_00873e57(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873e57 MOV EDI,0x1b */
    c->eip = 0x873e57u; recomp_jump(c, 0x873e5cu); return;
}

void fn_00873e5c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873e5c LEA ESP,dword ptr [ESP] */
    c->eip = 0x873e5cu; recomp_jump(c, 0x873e60u); return;
}

void fn_00873e60(X86 *RECOMP_CTX c) {
    {   /* 00873e60 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873e60u; recomp_jump(c, 0x873e63u); return;
}

void fn_00873e63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873e63 MOV ECX,ESI */
    c->eip = 0x873e63u; recomp_jump(c, 0x873e65u); return;
}

void fn_00873e65(X86 *RECOMP_CTX c) {
    {   /* 00873e65 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873e6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873e65u; recomp_jump(c, 0x873e6bu); return;
}

void fn_00873e6b(X86 *RECOMP_CTX c) {
    {   /* 00873e6b SUB EDI,0x1 */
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
    c->eip = 0x873e6bu; recomp_jump(c, 0x873e6eu); return;
}

void fn_00873e6e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873e6eu; recomp_jump(c, 0x873e60u); return; }  /* 00873e6e JNE 0x873e60 */
    c->eip = 0x873e6eu; recomp_jump(c, 0x873e70u); return;
}

void fn_00873e70(X86 *RECOMP_CTX c) {
    {   /* 00873e70 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873e70u; recomp_jump(c, 0x873e71u); return;
}

void fn_00873e71(X86 *RECOMP_CTX c) {
    {   /* 00873e71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873e71u; recomp_jump(c, 0x873e72u); return;
}

void fn_00873e72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873e72 RET */
}

void fn_00873e80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a6a04u;  /* 00873e80 MOV ECX,0x9a6a04 */
    c->eip = 0x873e80u; recomp_jump(c, 0x873e85u); return;
}

void fn_00873e85(X86 *RECOMP_CTX c) {
L_00873e85: ;
    {   /* 00873e85 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873e85u && t_ < 0x873e8bu) {
        switch (t_) {
        case 0x873e85u: RECOMP_BACKEDGE(c); goto L_00873e85;
        default: break;
        }
        }
        c->eip = 0x873e85u; recomp_jump(c, t_); return;
    }
}

void fn_00873e90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a6b58u;  /* 00873e90 MOV ECX,0x9a6b58 */
    c->eip = 0x873e90u; recomp_jump(c, 0x873e95u); return;
}

void fn_00873e95(X86 *RECOMP_CTX c) {
L_00873e95: ;
    {   /* 00873e95 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873e95u && t_ < 0x873e9bu) {
        switch (t_) {
        case 0x873e95u: RECOMP_BACKEDGE(c); goto L_00873e95;
        default: break;
        }
        }
        c->eip = 0x873e95u; recomp_jump(c, t_); return;
    }
}

void fn_00873ea0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a6b30u;  /* 00873ea0 MOV ECX,0x9a6b30 */
    c->eip = 0x873ea0u; recomp_jump(c, 0x873ea5u); return;
}

void fn_00873ea5(X86 *RECOMP_CTX c) {
L_00873ea5: ;
    {   /* 00873ea5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873ea5u && t_ < 0x873eabu) {
        switch (t_) {
        case 0x873ea5u: RECOMP_BACKEDGE(c); goto L_00873ea5;
        default: break;
        }
        }
        c->eip = 0x873ea5u; recomp_jump(c, t_); return;
    }
}

void fn_00873eb0(X86 *RECOMP_CTX c) {
    {   /* 00873eb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873eb0u; recomp_jump(c, 0x873eb1u); return;
}

void fn_00873eb1(X86 *RECOMP_CTX c) {
    {   /* 00873eb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873eb1u; recomp_jump(c, 0x873eb2u); return;
}

void fn_00873eb2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a6c44u;  /* 00873eb2 MOV ESI,0x9a6c44 */
    c->eip = 0x873eb2u; recomp_jump(c, 0x873eb7u); return;
}

void fn_00873eb7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x7u;  /* 00873eb7 MOV EDI,0x7 */
    c->eip = 0x873eb7u; recomp_jump(c, 0x873ebcu); return;
}

void fn_00873ebc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873ebc LEA ESP,dword ptr [ESP] */
    c->eip = 0x873ebcu; recomp_jump(c, 0x873ec0u); return;
}

void fn_00873ec0(X86 *RECOMP_CTX c) {
    {   /* 00873ec0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873ec0u; recomp_jump(c, 0x873ec3u); return;
}

void fn_00873ec3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873ec3 MOV ECX,ESI */
    c->eip = 0x873ec3u; recomp_jump(c, 0x873ec5u); return;
}

void fn_00873ec5(X86 *RECOMP_CTX c) {
    {   /* 00873ec5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873ecbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873ec5u; recomp_jump(c, 0x873ecbu); return;
}

void fn_00873ecb(X86 *RECOMP_CTX c) {
    {   /* 00873ecb SUB EDI,0x1 */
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
    c->eip = 0x873ecbu; recomp_jump(c, 0x873eceu); return;
}

void fn_00873ece(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873eceu; recomp_jump(c, 0x873ec0u); return; }  /* 00873ece JNE 0x873ec0 */
    c->eip = 0x873eceu; recomp_jump(c, 0x873ed0u); return;
}

void fn_00873ed0(X86 *RECOMP_CTX c) {
    {   /* 00873ed0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873ed0u; recomp_jump(c, 0x873ed1u); return;
}

void fn_00873ed1(X86 *RECOMP_CTX c) {
    {   /* 00873ed1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873ed1u; recomp_jump(c, 0x873ed2u); return;
}

void fn_00873ed2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873ed2 RET */
}

void fn_00873ee0(X86 *RECOMP_CTX c) {
    {   /* 00873ee0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873ee0u; recomp_jump(c, 0x873ee1u); return;
}

void fn_00873ee1(X86 *RECOMP_CTX c) {
    {   /* 00873ee1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873ee1u; recomp_jump(c, 0x873ee2u); return;
}

void fn_00873ee2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a6f4cu;  /* 00873ee2 MOV ESI,0x9a6f4c */
    c->eip = 0x873ee2u; recomp_jump(c, 0x873ee7u); return;
}

void fn_00873ee7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873ee7 MOV EDI,0x1b */
    c->eip = 0x873ee7u; recomp_jump(c, 0x873eecu); return;
}

void fn_00873eec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873eec LEA ESP,dword ptr [ESP] */
    c->eip = 0x873eecu; recomp_jump(c, 0x873ef0u); return;
}

void fn_00873ef0(X86 *RECOMP_CTX c) {
    {   /* 00873ef0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873ef0u; recomp_jump(c, 0x873ef3u); return;
}

void fn_00873ef3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873ef3 MOV ECX,ESI */
    c->eip = 0x873ef3u; recomp_jump(c, 0x873ef5u); return;
}

void fn_00873ef5(X86 *RECOMP_CTX c) {
    {   /* 00873ef5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873efbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873ef5u; recomp_jump(c, 0x873efbu); return;
}

void fn_00873efb(X86 *RECOMP_CTX c) {
    {   /* 00873efb SUB EDI,0x1 */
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
    c->eip = 0x873efbu; recomp_jump(c, 0x873efeu); return;
}

void fn_00873efe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873efeu; recomp_jump(c, 0x873ef0u); return; }  /* 00873efe JNE 0x873ef0 */
    c->eip = 0x873efeu; recomp_jump(c, 0x873f00u); return;
}

void fn_00873f00(X86 *RECOMP_CTX c) {
    {   /* 00873f00 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873f00u; recomp_jump(c, 0x873f01u); return;
}

void fn_00873f01(X86 *RECOMP_CTX c) {
    {   /* 00873f01 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873f01u; recomp_jump(c, 0x873f02u); return;
}

void fn_00873f02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873f02 RET */
}

void fn_00873f10(X86 *RECOMP_CTX c) {
    {   /* 00873f10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873f10u; recomp_jump(c, 0x873f11u); return;
}

void fn_00873f11(X86 *RECOMP_CTX c) {
    {   /* 00873f11 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873f11u; recomp_jump(c, 0x873f12u); return;
}

void fn_00873f12(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a7334u;  /* 00873f12 MOV ESI,0x9a7334 */
    c->eip = 0x873f12u; recomp_jump(c, 0x873f17u); return;
}

void fn_00873f17(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873f17 MOV EDI,0x1b */
    c->eip = 0x873f17u; recomp_jump(c, 0x873f1cu); return;
}

void fn_00873f1c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873f1c LEA ESP,dword ptr [ESP] */
    c->eip = 0x873f1cu; recomp_jump(c, 0x873f20u); return;
}

void fn_00873f20(X86 *RECOMP_CTX c) {
    {   /* 00873f20 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873f20u; recomp_jump(c, 0x873f23u); return;
}

void fn_00873f23(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873f23 MOV ECX,ESI */
    c->eip = 0x873f23u; recomp_jump(c, 0x873f25u); return;
}

void fn_00873f25(X86 *RECOMP_CTX c) {
    {   /* 00873f25 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873f2bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873f25u; recomp_jump(c, 0x873f2bu); return;
}

void fn_00873f2b(X86 *RECOMP_CTX c) {
    {   /* 00873f2b SUB EDI,0x1 */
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
    c->eip = 0x873f2bu; recomp_jump(c, 0x873f2eu); return;
}

void fn_00873f2e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873f2eu; recomp_jump(c, 0x873f20u); return; }  /* 00873f2e JNE 0x873f20 */
    c->eip = 0x873f2eu; recomp_jump(c, 0x873f30u); return;
}

void fn_00873f30(X86 *RECOMP_CTX c) {
    {   /* 00873f30 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873f30u; recomp_jump(c, 0x873f31u); return;
}

void fn_00873f31(X86 *RECOMP_CTX c) {
    {   /* 00873f31 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873f31u; recomp_jump(c, 0x873f32u); return;
}

void fn_00873f32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873f32 RET */
}

void fn_00873f40(X86 *RECOMP_CTX c) {
    {   /* 00873f40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873f40u; recomp_jump(c, 0x873f41u); return;
}

void fn_00873f41(X86 *RECOMP_CTX c) {
    {   /* 00873f41 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873f41u; recomp_jump(c, 0x873f42u); return;
}

void fn_00873f42(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a7744u;  /* 00873f42 MOV ESI,0x9a7744 */
    c->eip = 0x873f42u; recomp_jump(c, 0x873f47u); return;
}

void fn_00873f47(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873f47 MOV EDI,0x1b */
    c->eip = 0x873f47u; recomp_jump(c, 0x873f4cu); return;
}

void fn_00873f4c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873f4c LEA ESP,dword ptr [ESP] */
    c->eip = 0x873f4cu; recomp_jump(c, 0x873f50u); return;
}

void fn_00873f50(X86 *RECOMP_CTX c) {
    {   /* 00873f50 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873f50u; recomp_jump(c, 0x873f53u); return;
}

void fn_00873f53(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873f53 MOV ECX,ESI */
    c->eip = 0x873f53u; recomp_jump(c, 0x873f55u); return;
}

void fn_00873f55(X86 *RECOMP_CTX c) {
    {   /* 00873f55 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873f5bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873f55u; recomp_jump(c, 0x873f5bu); return;
}

void fn_00873f5b(X86 *RECOMP_CTX c) {
    {   /* 00873f5b SUB EDI,0x1 */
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
    c->eip = 0x873f5bu; recomp_jump(c, 0x873f5eu); return;
}

void fn_00873f5e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873f5eu; recomp_jump(c, 0x873f50u); return; }  /* 00873f5e JNE 0x873f50 */
    c->eip = 0x873f5eu; recomp_jump(c, 0x873f60u); return;
}

void fn_00873f60(X86 *RECOMP_CTX c) {
    {   /* 00873f60 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873f60u; recomp_jump(c, 0x873f61u); return;
}

void fn_00873f61(X86 *RECOMP_CTX c) {
    {   /* 00873f61 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873f61u; recomp_jump(c, 0x873f62u); return;
}

void fn_00873f62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873f62 RET */
}

void fn_00873f70(X86 *RECOMP_CTX c) {
    {   /* 00873f70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873f70u; recomp_jump(c, 0x873f71u); return;
}

void fn_00873f71(X86 *RECOMP_CTX c) {
    {   /* 00873f71 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873f71u; recomp_jump(c, 0x873f72u); return;
}

void fn_00873f72(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a7a64u;  /* 00873f72 MOV ESI,0x9a7a64 */
    c->eip = 0x873f72u; recomp_jump(c, 0x873f77u); return;
}

void fn_00873f77(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873f77 MOV EDI,0x1b */
    c->eip = 0x873f77u; recomp_jump(c, 0x873f7cu); return;
}

void fn_00873f7c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873f7c LEA ESP,dword ptr [ESP] */
    c->eip = 0x873f7cu; recomp_jump(c, 0x873f80u); return;
}

void fn_00873f80(X86 *RECOMP_CTX c) {
    {   /* 00873f80 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873f80u; recomp_jump(c, 0x873f83u); return;
}

void fn_00873f83(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873f83 MOV ECX,ESI */
    c->eip = 0x873f83u; recomp_jump(c, 0x873f85u); return;
}

void fn_00873f85(X86 *RECOMP_CTX c) {
    {   /* 00873f85 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873f8bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873f85u; recomp_jump(c, 0x873f8bu); return;
}

void fn_00873f8b(X86 *RECOMP_CTX c) {
    {   /* 00873f8b SUB EDI,0x1 */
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
    c->eip = 0x873f8bu; recomp_jump(c, 0x873f8eu); return;
}

void fn_00873f8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873f8eu; recomp_jump(c, 0x873f80u); return; }  /* 00873f8e JNE 0x873f80 */
    c->eip = 0x873f8eu; recomp_jump(c, 0x873f90u); return;
}

void fn_00873f90(X86 *RECOMP_CTX c) {
    {   /* 00873f90 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873f90u; recomp_jump(c, 0x873f91u); return;
}

void fn_00873f91(X86 *RECOMP_CTX c) {
    {   /* 00873f91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873f91u; recomp_jump(c, 0x873f92u); return;
}

void fn_00873f92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873f92 RET */
}

void fn_00873fa0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a7e48u;  /* 00873fa0 MOV ECX,0x9a7e48 */
    c->eip = 0x873fa0u; recomp_jump(c, 0x873fa5u); return;
}

void fn_00873fa5(X86 *RECOMP_CTX c) {
L_00873fa5: ;
    {   /* 00873fa5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x873fa5u && t_ < 0x873fabu) {
        switch (t_) {
        case 0x873fa5u: RECOMP_BACKEDGE(c); goto L_00873fa5;
        default: break;
        }
        }
        c->eip = 0x873fa5u; recomp_jump(c, t_); return;
    }
}

void fn_00873fb0(X86 *RECOMP_CTX c) {
    {   /* 00873fb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873fb0u; recomp_jump(c, 0x873fb1u); return;
}

void fn_00873fb1(X86 *RECOMP_CTX c) {
    {   /* 00873fb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873fb1u; recomp_jump(c, 0x873fb2u); return;
}

void fn_00873fb2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a7d64u;  /* 00873fb2 MOV ESI,0x9a7d64 */
    c->eip = 0x873fb2u; recomp_jump(c, 0x873fb7u); return;
}

void fn_00873fb7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873fb7 MOV EDI,0x1b */
    c->eip = 0x873fb7u; recomp_jump(c, 0x873fbcu); return;
}

void fn_00873fbc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873fbc LEA ESP,dword ptr [ESP] */
    c->eip = 0x873fbcu; recomp_jump(c, 0x873fc0u); return;
}

void fn_00873fc0(X86 *RECOMP_CTX c) {
    {   /* 00873fc0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873fc0u; recomp_jump(c, 0x873fc3u); return;
}

void fn_00873fc3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873fc3 MOV ECX,ESI */
    c->eip = 0x873fc3u; recomp_jump(c, 0x873fc5u); return;
}

void fn_00873fc5(X86 *RECOMP_CTX c) {
    {   /* 00873fc5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873fcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873fc5u; recomp_jump(c, 0x873fcbu); return;
}

void fn_00873fcb(X86 *RECOMP_CTX c) {
    {   /* 00873fcb SUB EDI,0x1 */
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
    c->eip = 0x873fcbu; recomp_jump(c, 0x873fceu); return;
}

void fn_00873fce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873fceu; recomp_jump(c, 0x873fc0u); return; }  /* 00873fce JNE 0x873fc0 */
    c->eip = 0x873fceu; recomp_jump(c, 0x873fd0u); return;
}

void fn_00873fd0(X86 *RECOMP_CTX c) {
    {   /* 00873fd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x873fd0u; recomp_jump(c, 0x873fd1u); return;
}

void fn_00873fd1(X86 *RECOMP_CTX c) {
    {   /* 00873fd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x873fd1u; recomp_jump(c, 0x873fd2u); return;
}

void fn_00873fd2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00873fd2 RET */
}

void fn_00873fe0(X86 *RECOMP_CTX c) {
    {   /* 00873fe0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873fe0u; recomp_jump(c, 0x873fe1u); return;
}

void fn_00873fe1(X86 *RECOMP_CTX c) {
    {   /* 00873fe1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x873fe1u; recomp_jump(c, 0x873fe2u); return;
}

void fn_00873fe2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a84bcu;  /* 00873fe2 MOV ESI,0x9a84bc */
    c->eip = 0x873fe2u; recomp_jump(c, 0x873fe7u); return;
}

void fn_00873fe7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00873fe7 MOV EDI,0x1b */
    c->eip = 0x873fe7u; recomp_jump(c, 0x873fecu); return;
}

void fn_00873fec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00873fec LEA ESP,dword ptr [ESP] */
    c->eip = 0x873fecu; recomp_jump(c, 0x873ff0u); return;
}

void fn_00873ff0(X86 *RECOMP_CTX c) {
    {   /* 00873ff0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x873ff0u; recomp_jump(c, 0x873ff3u); return;
}

void fn_00873ff3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00873ff3 MOV ECX,ESI */
    c->eip = 0x873ff3u; recomp_jump(c, 0x873ff5u); return;
}

void fn_00873ff5(X86 *RECOMP_CTX c) {
    {   /* 00873ff5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x873ffbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x873ff5u; recomp_jump(c, 0x873ffbu); return;
}

void fn_00873ffb(X86 *RECOMP_CTX c) {
    {   /* 00873ffb SUB EDI,0x1 */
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
    c->eip = 0x873ffbu; recomp_jump(c, 0x873ffeu); return;
}

void fn_00873ffe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x873ffeu; recomp_jump(c, 0x873ff0u); return; }  /* 00873ffe JNE 0x873ff0 */
    c->eip = 0x873ffeu; recomp_jump(c, 0x874000u); return;
}

void fn_00874000(X86 *RECOMP_CTX c) {
    {   /* 00874000 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x874000u; recomp_jump(c, 0x874001u); return;
}

void fn_00874001(X86 *RECOMP_CTX c) {
    {   /* 00874001 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x874001u; recomp_jump(c, 0x874002u); return;
}

void fn_00874002(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874002 RET */
}

void fn_00874010(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9a84d8u);  /* 00874010 MOV EAX,dword ptr [0x9a84d8] */
    c->eip = 0x874010u; recomp_jump(c, 0x874015u); return;
}

void fn_00874015(X86 *RECOMP_CTX c) {
    {   /* 00874015 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x874015u; recomp_jump(c, 0x874017u); return;
}

void fn_00874017(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x874017u; recomp_jump(c, 0x874022u); return; }  /* 00874017 JE 0x874022 */
    c->eip = 0x874017u; recomp_jump(c, 0x874019u); return;
}

void fn_00874019(X86 *RECOMP_CTX c) {
    {   /* 00874019 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874019u; recomp_jump(c, 0x87401au); return;
}

void fn_0087401a(X86 *RECOMP_CTX c) {
    {   /* 0087401a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87401fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87401au; recomp_jump(c, 0x87401fu); return;
}

void fn_0087401f(X86 *RECOMP_CTX c) {
    {   /* 0087401f ADD ESP,0x4 */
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
    c->eip = 0x87401fu; recomp_jump(c, 0x874022u); return;
}

void fn_00874022(X86 *RECOMP_CTX c) {
    wr32(0x9a84d8u, (uint32_t)(0x0u));  /* 00874022 MOV dword ptr [0x9a84d8],0x0 */
    c->eip = 0x874022u; recomp_jump(c, 0x87402cu); return;
}

void fn_0087402c(X86 *RECOMP_CTX c) {
    wr32(0x9a84dcu, (uint32_t)(0x0u));  /* 0087402c MOV dword ptr [0x9a84dc],0x0 */
    c->eip = 0x87402cu; recomp_jump(c, 0x874036u); return;
}

void fn_00874036(X86 *RECOMP_CTX c) {
    wr32(0x9a84e0u, (uint32_t)(0x0u));  /* 00874036 MOV dword ptr [0x9a84e0],0x0 */
    c->eip = 0x874036u; recomp_jump(c, 0x874040u); return;
}

void fn_00874040(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874040 RET */
}

void fn_00874050(X86 *RECOMP_CTX c) {
    {   /* 00874050 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874050u; recomp_jump(c, 0x874051u); return;
}

void fn_00874051(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00874051 MOV EBP,ESP */
    c->eip = 0x874051u; recomp_jump(c, 0x874053u); return;
}

void fn_00874053(X86 *RECOMP_CTX c) {
    {   /* 00874053 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874053u; recomp_jump(c, 0x874054u); return;
}

void fn_00874054(X86 *RECOMP_CTX c) {
    {   /* 00874054 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874054u; recomp_jump(c, 0x874055u); return;
}

void fn_00874055(X86 *RECOMP_CTX c) {
    {   /* 00874055 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874055u; recomp_jump(c, 0x874056u); return;
}

void fn_00874056(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a84d8u;  /* 00874056 MOV ESI,0x9a84d8 */
    c->eip = 0x874056u; recomp_jump(c, 0x87405bu); return;
}

void fn_0087405b(X86 *RECOMP_CTX c) {
    c->r[7] = 0x2u;  /* 0087405b MOV EDI,0x2 */
    c->eip = 0x87405bu; recomp_jump(c, 0x874060u); return;
}

void fn_00874060(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xfffffff4u));  /* 00874060 MOV EAX,dword ptr [ESI + -0xc] */
    c->eip = 0x874060u; recomp_jump(c, 0x874063u); return;
}

void fn_00874063(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00874063 MOV ECX,dword ptr [EAX] */
    c->eip = 0x874063u; recomp_jump(c, 0x874065u); return;
}

void fn_00874065(X86 *RECOMP_CTX c) {
    {   /* 00874065 SUB ESI,0xc */
        uint32_t a_ = c->r[6], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x874065u; recomp_jump(c, 0x874068u); return;
}

void fn_00874068(X86 *RECOMP_CTX c) {
    {   /* 00874068 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874068u; recomp_jump(c, 0x874069u); return;
}

void fn_00874069(X86 *RECOMP_CTX c) {
    {   /* 00874069 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874069u; recomp_jump(c, 0x87406au); return;
}

void fn_0087406a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0087406a LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x87406au; recomp_jump(c, 0x87406du); return;
}

void fn_0087406d(X86 *RECOMP_CTX c) {
    {   /* 0087406d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87406du; recomp_jump(c, 0x87406eu); return;
}

void fn_0087406e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfffffffcu);  /* 0087406e LEA ECX,dword ptr [ESI + -0x4] */
    c->eip = 0x87406eu; recomp_jump(c, 0x874071u); return;
}

void fn_00874071(X86 *RECOMP_CTX c) {
    {   /* 00874071 CALL 0x44f220 */
        c->r[4] -= 4; wr32(c->r[4], 0x874076u);
        recomp_call(c, 0x44f220u);
    }
    c->eip = 0x874071u; recomp_jump(c, 0x874076u); return;
}

void fn_00874076(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 00874076 MOV ECX,dword ptr [ESI] */
    c->eip = 0x874076u; recomp_jump(c, 0x874078u); return;
}

void fn_00874078(X86 *RECOMP_CTX c) {
    {   /* 00874078 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874078u; recomp_jump(c, 0x874079u); return;
}

void fn_00874079(X86 *RECOMP_CTX c) {
    {   /* 00874079 CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87407eu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x874079u; recomp_jump(c, 0x87407eu); return;
}

void fn_0087407e(X86 *RECOMP_CTX c) {
    {   /* 0087407e ADD ESP,0x4 */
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
    c->eip = 0x87407eu; recomp_jump(c, 0x874081u); return;
}

void fn_00874081(X86 *RECOMP_CTX c) {
    {   /* 00874081 SUB EDI,0x1 */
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
    c->eip = 0x874081u; recomp_jump(c, 0x874084u); return;
}

void fn_00874084(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 00874084 MOV dword ptr [ESI],0x0 */
    c->eip = 0x874084u; recomp_jump(c, 0x87408au); return;
}

void fn_0087408a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 0087408a MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x87408au; recomp_jump(c, 0x874091u); return;
}

void fn_00874091(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x874091u; recomp_jump(c, 0x874060u); return; }  /* 00874091 JNE 0x874060 */
    c->eip = 0x874091u; recomp_jump(c, 0x874093u); return;
}

void fn_00874093(X86 *RECOMP_CTX c) {
    {   /* 00874093 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x874093u; recomp_jump(c, 0x874094u); return;
}

void fn_00874094(X86 *RECOMP_CTX c) {
    {   /* 00874094 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x874094u; recomp_jump(c, 0x874095u); return;
}

void fn_00874095(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00874095 MOV ESP,EBP */
    c->eip = 0x874095u; recomp_jump(c, 0x874097u); return;
}

void fn_00874097(X86 *RECOMP_CTX c) {
    {   /* 00874097 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x874097u; recomp_jump(c, 0x874098u); return;
}

void fn_00874098(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874098 RET */
}

void fn_008740a0(X86 *RECOMP_CTX c) {
    {   /* 008740a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8740a0u; recomp_jump(c, 0x8740a1u); return;
}

void fn_008740a1(X86 *RECOMP_CTX c) {
    {   /* 008740a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8740a1u; recomp_jump(c, 0x8740a2u); return;
}

void fn_008740a2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a8804u;  /* 008740a2 MOV ESI,0x9a8804 */
    c->eip = 0x8740a2u; recomp_jump(c, 0x8740a7u); return;
}

void fn_008740a7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008740a7 MOV EDI,0x1b */
    c->eip = 0x8740a7u; recomp_jump(c, 0x8740acu); return;
}

void fn_008740ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008740ac LEA ESP,dword ptr [ESP] */
    c->eip = 0x8740acu; recomp_jump(c, 0x8740b0u); return;
}

void fn_008740b0(X86 *RECOMP_CTX c) {
    {   /* 008740b0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8740b0u; recomp_jump(c, 0x8740b3u); return;
}

void fn_008740b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008740b3 MOV ECX,ESI */
    c->eip = 0x8740b3u; recomp_jump(c, 0x8740b5u); return;
}

void fn_008740b5(X86 *RECOMP_CTX c) {
    {   /* 008740b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8740bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8740b5u; recomp_jump(c, 0x8740bbu); return;
}

void fn_008740bb(X86 *RECOMP_CTX c) {
    {   /* 008740bb SUB EDI,0x1 */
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
    c->eip = 0x8740bbu; recomp_jump(c, 0x8740beu); return;
}

void fn_008740be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8740beu; recomp_jump(c, 0x8740b0u); return; }  /* 008740be JNE 0x8740b0 */
    c->eip = 0x8740beu; recomp_jump(c, 0x8740c0u); return;
}

void fn_008740c0(X86 *RECOMP_CTX c) {
    {   /* 008740c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8740c0u; recomp_jump(c, 0x8740c1u); return;
}

void fn_008740c1(X86 *RECOMP_CTX c) {
    {   /* 008740c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8740c1u; recomp_jump(c, 0x8740c2u); return;
}

void fn_008740c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008740c2 RET */
}

void fn_008740d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9a84f0u);  /* 008740d0 MOV EAX,dword ptr [0x9a84f0] */
    c->eip = 0x8740d0u; recomp_jump(c, 0x8740d5u); return;
}

void fn_008740d5(X86 *RECOMP_CTX c) {
    {   /* 008740d5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8740d5u; recomp_jump(c, 0x8740d7u); return;
}

void fn_008740d7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x8740d7u; recomp_jump(c, 0x8740e2u); return; }  /* 008740d7 JE 0x8740e2 */
    c->eip = 0x8740d7u; recomp_jump(c, 0x8740d9u); return;
}

void fn_008740d9(X86 *RECOMP_CTX c) {
    {   /* 008740d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8740d9u; recomp_jump(c, 0x8740dau); return;
}

void fn_008740da(X86 *RECOMP_CTX c) {
    {   /* 008740da CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x8740dfu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x8740dau; recomp_jump(c, 0x8740dfu); return;
}

void fn_008740df(X86 *RECOMP_CTX c) {
    {   /* 008740df ADD ESP,0x4 */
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
    c->eip = 0x8740dfu; recomp_jump(c, 0x8740e2u); return;
}

void fn_008740e2(X86 *RECOMP_CTX c) {
    wr32(0x9a84f0u, (uint32_t)(0x0u));  /* 008740e2 MOV dword ptr [0x9a84f0],0x0 */
    c->eip = 0x8740e2u; recomp_jump(c, 0x8740ecu); return;
}

void fn_008740ec(X86 *RECOMP_CTX c) {
    wr32(0x9a84f4u, (uint32_t)(0x0u));  /* 008740ec MOV dword ptr [0x9a84f4],0x0 */
    c->eip = 0x8740ecu; recomp_jump(c, 0x8740f6u); return;
}

void fn_008740f6(X86 *RECOMP_CTX c) {
    wr32(0x9a84f8u, (uint32_t)(0x0u));  /* 008740f6 MOV dword ptr [0x9a84f8],0x0 */
    c->eip = 0x8740f6u; recomp_jump(c, 0x874100u); return;
}

void fn_00874100(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874100 RET */
}

void fn_00874110(X86 *RECOMP_CTX c) {
    {   /* 00874110 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874110u; recomp_jump(c, 0x874111u); return;
}

void fn_00874111(X86 *RECOMP_CTX c) {
    {   /* 00874111 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874111u; recomp_jump(c, 0x874112u); return;
}

void fn_00874112(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a8b0cu;  /* 00874112 MOV ESI,0x9a8b0c */
    c->eip = 0x874112u; recomp_jump(c, 0x874117u); return;
}

void fn_00874117(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00874117 MOV EDI,0x1b */
    c->eip = 0x874117u; recomp_jump(c, 0x87411cu); return;
}

void fn_0087411c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087411c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87411cu; recomp_jump(c, 0x874120u); return;
}

void fn_00874120(X86 *RECOMP_CTX c) {
    {   /* 00874120 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x874120u; recomp_jump(c, 0x874123u); return;
}

void fn_00874123(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00874123 MOV ECX,ESI */
    c->eip = 0x874123u; recomp_jump(c, 0x874125u); return;
}

void fn_00874125(X86 *RECOMP_CTX c) {
    {   /* 00874125 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87412bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x874125u; recomp_jump(c, 0x87412bu); return;
}

void fn_0087412b(X86 *RECOMP_CTX c) {
    {   /* 0087412b SUB EDI,0x1 */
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
    c->eip = 0x87412bu; recomp_jump(c, 0x87412eu); return;
}

void fn_0087412e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87412eu; recomp_jump(c, 0x874120u); return; }  /* 0087412e JNE 0x874120 */
    c->eip = 0x87412eu; recomp_jump(c, 0x874130u); return;
}

void fn_00874130(X86 *RECOMP_CTX c) {
    {   /* 00874130 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x874130u; recomp_jump(c, 0x874131u); return;
}

void fn_00874131(X86 *RECOMP_CTX c) {
    {   /* 00874131 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x874131u; recomp_jump(c, 0x874132u); return;
}

void fn_00874132(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874132 RET */
}

void fn_00874140(X86 *RECOMP_CTX c) {
    {   /* 00874140 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874140u; recomp_jump(c, 0x874141u); return;
}

void fn_00874141(X86 *RECOMP_CTX c) {
    {   /* 00874141 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874141u; recomp_jump(c, 0x874142u); return;
}

void fn_00874142(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a8e04u;  /* 00874142 MOV ESI,0x9a8e04 */
    c->eip = 0x874142u; recomp_jump(c, 0x874147u); return;
}

void fn_00874147(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00874147 MOV EDI,0x1b */
    c->eip = 0x874147u; recomp_jump(c, 0x87414cu); return;
}

void fn_0087414c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087414c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87414cu; recomp_jump(c, 0x874150u); return;
}

void fn_00874150(X86 *RECOMP_CTX c) {
    {   /* 00874150 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x874150u; recomp_jump(c, 0x874153u); return;
}

void fn_00874153(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00874153 MOV ECX,ESI */
    c->eip = 0x874153u; recomp_jump(c, 0x874155u); return;
}

void fn_00874155(X86 *RECOMP_CTX c) {
    {   /* 00874155 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87415bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x874155u; recomp_jump(c, 0x87415bu); return;
}

void fn_0087415b(X86 *RECOMP_CTX c) {
    {   /* 0087415b SUB EDI,0x1 */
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
    c->eip = 0x87415bu; recomp_jump(c, 0x87415eu); return;
}

void fn_0087415e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87415eu; recomp_jump(c, 0x874150u); return; }  /* 0087415e JNE 0x874150 */
    c->eip = 0x87415eu; recomp_jump(c, 0x874160u); return;
}

void fn_00874160(X86 *RECOMP_CTX c) {
    {   /* 00874160 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x874160u; recomp_jump(c, 0x874161u); return;
}

void fn_00874161(X86 *RECOMP_CTX c) {
    {   /* 00874161 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x874161u; recomp_jump(c, 0x874162u); return;
}

void fn_00874162(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874162 RET */
}

void fn_00874170(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9114u;  /* 00874170 MOV ECX,0x9a9114 */
    c->eip = 0x874170u; recomp_jump(c, 0x874175u); return;
}

void fn_00874175(X86 *RECOMP_CTX c) {
L_00874175: ;
    {   /* 00874175 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874175u && t_ < 0x87417bu) {
        switch (t_) {
        case 0x874175u: RECOMP_BACKEDGE(c); goto L_00874175;
        default: break;
        }
        }
        c->eip = 0x874175u; recomp_jump(c, t_); return;
    }
}

void fn_00874180(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9210u;  /* 00874180 MOV ECX,0x9a9210 */
    c->eip = 0x874180u; recomp_jump(c, 0x874185u); return;
}

void fn_00874185(X86 *RECOMP_CTX c) {
L_00874185: ;
    {   /* 00874185 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874185u && t_ < 0x87418bu) {
        switch (t_) {
        case 0x874185u: RECOMP_BACKEDGE(c); goto L_00874185;
        default: break;
        }
        }
        c->eip = 0x874185u; recomp_jump(c, t_); return;
    }
}

void fn_00874190(X86 *RECOMP_CTX c) {
    {   /* 00874190 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874190u; recomp_jump(c, 0x874191u); return;
}

void fn_00874191(X86 *RECOMP_CTX c) {
    {   /* 00874191 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874191u; recomp_jump(c, 0x874192u); return;
}

void fn_00874192(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a9114u;  /* 00874192 MOV ESI,0x9a9114 */
    c->eip = 0x874192u; recomp_jump(c, 0x874197u); return;
}

void fn_00874197(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00874197 MOV EDI,0x1b */
    c->eip = 0x874197u; recomp_jump(c, 0x87419cu); return;
}

void fn_0087419c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087419c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87419cu; recomp_jump(c, 0x8741a0u); return;
}

void fn_008741a0(X86 *RECOMP_CTX c) {
    {   /* 008741a0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8741a0u; recomp_jump(c, 0x8741a3u); return;
}

void fn_008741a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008741a3 MOV ECX,ESI */
    c->eip = 0x8741a3u; recomp_jump(c, 0x8741a5u); return;
}

void fn_008741a5(X86 *RECOMP_CTX c) {
    {   /* 008741a5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8741abu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8741a5u; recomp_jump(c, 0x8741abu); return;
}

void fn_008741ab(X86 *RECOMP_CTX c) {
    {   /* 008741ab SUB EDI,0x1 */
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
    c->eip = 0x8741abu; recomp_jump(c, 0x8741aeu); return;
}

void fn_008741ae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8741aeu; recomp_jump(c, 0x8741a0u); return; }  /* 008741ae JNE 0x8741a0 */
    c->eip = 0x8741aeu; recomp_jump(c, 0x8741b0u); return;
}

void fn_008741b0(X86 *RECOMP_CTX c) {
    {   /* 008741b0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8741b0u; recomp_jump(c, 0x8741b1u); return;
}

void fn_008741b1(X86 *RECOMP_CTX c) {
    {   /* 008741b1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8741b1u; recomp_jump(c, 0x8741b2u); return;
}

void fn_008741b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008741b2 RET */
}

void fn_008741c0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9a9234u);  /* 008741c0 MOV EAX,dword ptr [0x9a9234] */
    c->eip = 0x8741c0u; recomp_jump(c, 0x8741c5u); return;
}

void fn_008741c5(X86 *RECOMP_CTX c) {
    {   /* 008741c5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8741c5u; recomp_jump(c, 0x8741c7u); return;
}

void fn_008741c7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x8741c7u; recomp_jump(c, 0x8741d2u); return; }  /* 008741c7 JE 0x8741d2 */
    c->eip = 0x8741c7u; recomp_jump(c, 0x8741c9u); return;
}

void fn_008741c9(X86 *RECOMP_CTX c) {
    {   /* 008741c9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8741c9u; recomp_jump(c, 0x8741cau); return;
}

void fn_008741ca(X86 *RECOMP_CTX c) {
    {   /* 008741ca CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x8741cfu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x8741cau; recomp_jump(c, 0x8741cfu); return;
}

void fn_008741cf(X86 *RECOMP_CTX c) {
    {   /* 008741cf ADD ESP,0x4 */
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
    c->eip = 0x8741cfu; recomp_jump(c, 0x8741d2u); return;
}

void fn_008741d2(X86 *RECOMP_CTX c) {
    wr32(0x9a9234u, (uint32_t)(0x0u));  /* 008741d2 MOV dword ptr [0x9a9234],0x0 */
    c->eip = 0x8741d2u; recomp_jump(c, 0x8741dcu); return;
}

void fn_008741dc(X86 *RECOMP_CTX c) {
    wr32(0x9a9238u, (uint32_t)(0x0u));  /* 008741dc MOV dword ptr [0x9a9238],0x0 */
    c->eip = 0x8741dcu; recomp_jump(c, 0x8741e6u); return;
}

void fn_008741e6(X86 *RECOMP_CTX c) {
    wr32(0x9a923cu, (uint32_t)(0x0u));  /* 008741e6 MOV dword ptr [0x9a923c],0x0 */
    c->eip = 0x8741e6u; recomp_jump(c, 0x8741f0u); return;
}

void fn_008741f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008741f0 RET */
}

void fn_00874200(X86 *RECOMP_CTX c) {
    {   /* 00874200 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874200u; recomp_jump(c, 0x874201u); return;
}

void fn_00874201(X86 *RECOMP_CTX c) {
    {   /* 00874201 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x874201u; recomp_jump(c, 0x874202u); return;
}

void fn_00874202(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9a957cu;  /* 00874202 MOV ESI,0x9a957c */
    c->eip = 0x874202u; recomp_jump(c, 0x874207u); return;
}

void fn_00874207(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00874207 MOV EDI,0x1b */
    c->eip = 0x874207u; recomp_jump(c, 0x87420cu); return;
}

void fn_0087420c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087420c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87420cu; recomp_jump(c, 0x874210u); return;
}

void fn_00874210(X86 *RECOMP_CTX c) {
    {   /* 00874210 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x874210u; recomp_jump(c, 0x874213u); return;
}

void fn_00874213(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00874213 MOV ECX,ESI */
    c->eip = 0x874213u; recomp_jump(c, 0x874215u); return;
}

void fn_00874215(X86 *RECOMP_CTX c) {
    {   /* 00874215 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87421bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x874215u; recomp_jump(c, 0x87421bu); return;
}

void fn_0087421b(X86 *RECOMP_CTX c) {
    {   /* 0087421b SUB EDI,0x1 */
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
    c->eip = 0x87421bu; recomp_jump(c, 0x87421eu); return;
}

void fn_0087421e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87421eu; recomp_jump(c, 0x874210u); return; }  /* 0087421e JNE 0x874210 */
    c->eip = 0x87421eu; recomp_jump(c, 0x874220u); return;
}

void fn_00874220(X86 *RECOMP_CTX c) {
    {   /* 00874220 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x874220u; recomp_jump(c, 0x874221u); return;
}

void fn_00874221(X86 *RECOMP_CTX c) {
    {   /* 00874221 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x874221u; recomp_jump(c, 0x874222u); return;
}

void fn_00874222(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874222 RET */
}

void fn_00874230(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a957cu;  /* 00874230 MOV ECX,0x9a957c */
    c->eip = 0x874230u; recomp_jump(c, 0x874235u); return;
}

void fn_00874235(X86 *RECOMP_CTX c) {
L_00874235: ;
    {   /* 00874235 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874235u && t_ < 0x87423bu) {
        switch (t_) {
        case 0x874235u: RECOMP_BACKEDGE(c); goto L_00874235;
        default: break;
        }
        }
        c->eip = 0x874235u; recomp_jump(c, t_); return;
    }
}

void fn_0087423b(X86 *RECOMP_CTX c) {
    wr32(0x9b1520u, (uint32_t)(0x881100u));  /* 0087423b MOV dword ptr [0x9b1520],0x881100 */
    c->eip = 0x87423bu; recomp_jump(c, 0x874245u); return;
}

void fn_00874245(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874245 RET */
}

void fn_00874246(X86 *RECOMP_CTX c) {
    wr32(0x9bc470u, (uint32_t)(0x881100u));  /* 00874246 MOV dword ptr [0x9bc470],0x881100 */
    c->eip = 0x874246u; recomp_jump(c, 0x874250u); return;
}

void fn_00874250(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874250 RET */
}

void fn_00874251(X86 *RECOMP_CTX c) {
    wr32(0x9bb7b8u, (uint32_t)(0x881100u));  /* 00874251 MOV dword ptr [0x9bb7b8],0x881100 */
    c->eip = 0x874251u; recomp_jump(c, 0x87425bu); return;
}

void fn_0087425b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087425b RET */
}

void fn_0087425c(X86 *RECOMP_CTX c) {
    wr32(0x9bc1d0u, (uint32_t)(0x881100u));  /* 0087425c MOV dword ptr [0x9bc1d0],0x881100 */
    c->eip = 0x87425cu; recomp_jump(c, 0x874266u); return;
}

void fn_00874266(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874266 RET */
}

void fn_00874267(X86 *RECOMP_CTX c) {
    wr32(0x9c0d38u, (uint32_t)(0x881100u));  /* 00874267 MOV dword ptr [0x9c0d38],0x881100 */
    c->eip = 0x874267u; recomp_jump(c, 0x874271u); return;
}

void fn_00874271(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874271 RET */
}

void fn_00874272(X86 *RECOMP_CTX c) {
    wr32(0x9bd1e0u, (uint32_t)(0x881100u));  /* 00874272 MOV dword ptr [0x9bd1e0],0x881100 */
    c->eip = 0x874272u; recomp_jump(c, 0x87427cu); return;
}

void fn_0087427c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087427c RET */
}

void fn_0087427d(X86 *RECOMP_CTX c) {
    wr32(0x9bce88u, (uint32_t)(0x881100u));  /* 0087427d MOV dword ptr [0x9bce88],0x881100 */
    c->eip = 0x87427du; recomp_jump(c, 0x874287u); return;
}

void fn_00874287(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874287 RET */
}

void fn_00874288(X86 *RECOMP_CTX c) {
    wr32(0x9ba5c8u, (uint32_t)(0x881100u));  /* 00874288 MOV dword ptr [0x9ba5c8],0x881100 */
    c->eip = 0x874288u; recomp_jump(c, 0x874292u); return;
}

void fn_00874292(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874292 RET */
}

void fn_00874293(X86 *RECOMP_CTX c) {
    wr32(0x9ba3d0u, (uint32_t)(0x881100u));  /* 00874293 MOV dword ptr [0x9ba3d0],0x881100 */
    c->eip = 0x874293u; recomp_jump(c, 0x87429du); return;
}

void fn_0087429d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087429d RET */
}

void fn_0087429e(X86 *RECOMP_CTX c) {
    wr32(0x9b64b0u, (uint32_t)(0x881100u));  /* 0087429e MOV dword ptr [0x9b64b0],0x881100 */
    c->eip = 0x87429eu; recomp_jump(c, 0x8742a8u); return;
}

void fn_008742a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008742a8 RET */
}

void fn_008742a9(X86 *RECOMP_CTX c) {
    wr32(0x9b5e10u, (uint32_t)(0x881100u));  /* 008742a9 MOV dword ptr [0x9b5e10],0x881100 */
    c->eip = 0x8742a9u; recomp_jump(c, 0x8742b3u); return;
}

void fn_008742b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008742b3 RET */
}

void fn_008742b4(X86 *RECOMP_CTX c) {
    wr32(0x9b0d28u, (uint32_t)(0x881100u));  /* 008742b4 MOV dword ptr [0x9b0d28],0x881100 */
    c->eip = 0x8742b4u; recomp_jump(c, 0x8742beu); return;
}

void fn_008742be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008742be RET */
}

void fn_008742bf(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a96bcu;  /* 008742bf MOV ECX,0x9a96bc */
    c->eip = 0x8742bfu; recomp_jump(c, 0x8742c4u); return;
}

void fn_008742c4(X86 *RECOMP_CTX c) {
L_008742c4: ;
    {   /* 008742c4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8742c4u && t_ < 0x8742cau) {
        switch (t_) {
        case 0x8742c4u: RECOMP_BACKEDGE(c); goto L_008742c4;
        default: break;
        }
        }
        c->eip = 0x8742c4u; recomp_jump(c, t_); return;
    }
}

void fn_008742ca(X86 *RECOMP_CTX c) {
    wr32(0x9bb1c8u, (uint32_t)(0x881100u));  /* 008742ca MOV dword ptr [0x9bb1c8],0x881100 */
    c->eip = 0x8742cau; recomp_jump(c, 0x8742d4u); return;
}

void fn_008742d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008742d4 RET */
}

void fn_008742d5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a96dcu;  /* 008742d5 MOV ECX,0x9a96dc */
    c->eip = 0x8742d5u; recomp_jump(c, 0x8742dau); return;
}

void fn_008742da(X86 *RECOMP_CTX c) {
L_008742da: ;
    {   /* 008742da JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8742dau && t_ < 0x8742e0u) {
        switch (t_) {
        case 0x8742dau: RECOMP_BACKEDGE(c); goto L_008742da;
        default: break;
        }
        }
        c->eip = 0x8742dau; recomp_jump(c, t_); return;
    }
}

void fn_008742e0(X86 *RECOMP_CTX c) {
    wr32(0x9b95e0u, (uint32_t)(0x881100u));  /* 008742e0 MOV dword ptr [0x9b95e0],0x881100 */
    c->eip = 0x8742e0u; recomp_jump(c, 0x8742eau); return;
}

void fn_008742ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008742ea RET */
}

void fn_008742eb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a96fcu;  /* 008742eb MOV ECX,0x9a96fc */
    c->eip = 0x8742ebu; recomp_jump(c, 0x8742f0u); return;
}

void fn_008742f0(X86 *RECOMP_CTX c) {
L_008742f0: ;
    {   /* 008742f0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8742f0u && t_ < 0x8742f6u) {
        switch (t_) {
        case 0x8742f0u: RECOMP_BACKEDGE(c); goto L_008742f0;
        default: break;
        }
        }
        c->eip = 0x8742f0u; recomp_jump(c, t_); return;
    }
}

void fn_008742f6(X86 *RECOMP_CTX c) {
    wr32(0x9bda88u, (uint32_t)(0x881100u));  /* 008742f6 MOV dword ptr [0x9bda88],0x881100 */
    c->eip = 0x8742f6u; recomp_jump(c, 0x874300u); return;
}

void fn_00874300(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874300 RET */
}

void fn_00874301(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a971cu;  /* 00874301 MOV ECX,0x9a971c */
    c->eip = 0x874301u; recomp_jump(c, 0x874306u); return;
}

void fn_00874306(X86 *RECOMP_CTX c) {
L_00874306: ;
    {   /* 00874306 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874306u && t_ < 0x87430cu) {
        switch (t_) {
        case 0x874306u: RECOMP_BACKEDGE(c); goto L_00874306;
        default: break;
        }
        }
        c->eip = 0x874306u; recomp_jump(c, t_); return;
    }
}

void fn_0087430c(X86 *RECOMP_CTX c) {
    wr32(0x9b2288u, (uint32_t)(0x881100u));  /* 0087430c MOV dword ptr [0x9b2288],0x881100 */
    c->eip = 0x87430cu; recomp_jump(c, 0x874316u); return;
}

void fn_00874316(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874316 RET */
}

void fn_00874317(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a973cu;  /* 00874317 MOV ECX,0x9a973c */
    c->eip = 0x874317u; recomp_jump(c, 0x87431cu); return;
}

void fn_0087431c(X86 *RECOMP_CTX c) {
L_0087431c: ;
    {   /* 0087431c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87431cu && t_ < 0x874322u) {
        switch (t_) {
        case 0x87431cu: RECOMP_BACKEDGE(c); goto L_0087431c;
        default: break;
        }
        }
        c->eip = 0x87431cu; recomp_jump(c, t_); return;
    }
}

void fn_00874322(X86 *RECOMP_CTX c) {
    wr32(0x9ba328u, (uint32_t)(0x881100u));  /* 00874322 MOV dword ptr [0x9ba328],0x881100 */
    c->eip = 0x874322u; recomp_jump(c, 0x87432cu); return;
}

void fn_0087432c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087432c RET */
}

void fn_0087432d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a975cu;  /* 0087432d MOV ECX,0x9a975c */
    c->eip = 0x87432du; recomp_jump(c, 0x874332u); return;
}

void fn_00874332(X86 *RECOMP_CTX c) {
L_00874332: ;
    {   /* 00874332 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874332u && t_ < 0x874338u) {
        switch (t_) {
        case 0x874332u: RECOMP_BACKEDGE(c); goto L_00874332;
        default: break;
        }
        }
        c->eip = 0x874332u; recomp_jump(c, t_); return;
    }
}

void fn_00874338(X86 *RECOMP_CTX c) {
    wr32(0x9abe48u, (uint32_t)(0x881100u));  /* 00874338 MOV dword ptr [0x9abe48],0x881100 */
    c->eip = 0x874338u; recomp_jump(c, 0x874342u); return;
}

void fn_00874342(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874342 RET */
}

void fn_00874343(X86 *RECOMP_CTX c) {
    wr32(0x9bc278u, (uint32_t)(0x881100u));  /* 00874343 MOV dword ptr [0x9bc278],0x881100 */
    c->eip = 0x874343u; recomp_jump(c, 0x87434du); return;
}

void fn_0087434d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087434d RET */
}

void fn_0087434e(X86 *RECOMP_CTX c) {
    wr32(0x9aee78u, (uint32_t)(0x881100u));  /* 0087434e MOV dword ptr [0x9aee78],0x881100 */
    c->eip = 0x87434eu; recomp_jump(c, 0x874358u); return;
}

void fn_00874358(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874358 RET */
}

void fn_00874359(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a97acu;  /* 00874359 MOV ECX,0x9a97ac */
    c->eip = 0x874359u; recomp_jump(c, 0x87435eu); return;
}

void fn_0087435e(X86 *RECOMP_CTX c) {
L_0087435e: ;
    {   /* 0087435e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87435eu && t_ < 0x874364u) {
        switch (t_) {
        case 0x87435eu: RECOMP_BACKEDGE(c); goto L_0087435e;
        default: break;
        }
        }
        c->eip = 0x87435eu; recomp_jump(c, t_); return;
    }
}

void fn_00874364(X86 *RECOMP_CTX c) {
    wr32(0x9b4ba0u, (uint32_t)(0x881100u));  /* 00874364 MOV dword ptr [0x9b4ba0],0x881100 */
    c->eip = 0x874364u; recomp_jump(c, 0x87436eu); return;
}

void fn_0087436e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087436e RET */
}

void fn_0087436f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a97ccu;  /* 0087436f MOV ECX,0x9a97cc */
    c->eip = 0x87436fu; recomp_jump(c, 0x874374u); return;
}

void fn_00874374(X86 *RECOMP_CTX c) {
L_00874374: ;
    {   /* 00874374 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874374u && t_ < 0x87437au) {
        switch (t_) {
        case 0x874374u: RECOMP_BACKEDGE(c); goto L_00874374;
        default: break;
        }
        }
        c->eip = 0x874374u; recomp_jump(c, t_); return;
    }
}

void fn_0087437a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bb860u;  /* 0087437a MOV ECX,0x9bb860 */
    c->eip = 0x87437au; recomp_jump(c, 0x87437fu); return;
}

void fn_0087437f(X86 *RECOMP_CTX c) {
    c->eip = 0x87437fu; recomp_jump(c, 0x68f7f8u); return;  /* 0087437f JMP 0x68f7f8 */
}

void fn_00874384(X86 *RECOMP_CTX c) {
    wr32(0x9af498u, (uint32_t)(0x881100u));  /* 00874384 MOV dword ptr [0x9af498],0x881100 */
    c->eip = 0x874384u; recomp_jump(c, 0x87438eu); return;
}

void fn_0087438e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087438e RET */
}

void fn_0087438f(X86 *RECOMP_CTX c) {
    wr32(0x9bbb18u, (uint32_t)(0x881100u));  /* 0087438f MOV dword ptr [0x9bbb18],0x881100 */
    c->eip = 0x87438fu; recomp_jump(c, 0x874399u); return;
}

void fn_00874399(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874399 RET */
}

void fn_0087439a(X86 *RECOMP_CTX c) {
    wr32(0x9b36e8u, (uint32_t)(0x881100u));  /* 0087439a MOV dword ptr [0x9b36e8],0x881100 */
    c->eip = 0x87439au; recomp_jump(c, 0x8743a4u); return;
}

void fn_008743a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008743a4 RET */
}

void fn_008743a5(X86 *RECOMP_CTX c) {
    wr32(0x9acec8u, (uint32_t)(0x881100u));  /* 008743a5 MOV dword ptr [0x9acec8],0x881100 */
    c->eip = 0x8743a5u; recomp_jump(c, 0x8743afu); return;
}

void fn_008743af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008743af RET */
}

void fn_008743b0(X86 *RECOMP_CTX c) {
    wr32(0x9b8de8u, (uint32_t)(0x881100u));  /* 008743b0 MOV dword ptr [0x9b8de8],0x881100 */
    c->eip = 0x8743b0u; recomp_jump(c, 0x8743bau); return;
}

void fn_008743ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008743ba RET */
}

void fn_008743bb(X86 *RECOMP_CTX c) {
    wr32(0x9ac2e0u, (uint32_t)(0x881100u));  /* 008743bb MOV dword ptr [0x9ac2e0],0x881100 */
    c->eip = 0x8743bbu; recomp_jump(c, 0x8743c5u); return;
}

void fn_008743c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008743c5 RET */
}

void fn_008743c6(X86 *RECOMP_CTX c) {
    wr32(0x9bd738u, (uint32_t)(0x881100u));  /* 008743c6 MOV dword ptr [0x9bd738],0x881100 */
    c->eip = 0x8743c6u; recomp_jump(c, 0x8743d0u); return;
}

void fn_008743d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008743d0 RET */
}

void fn_008743d1(X86 *RECOMP_CTX c) {
    wr32(0x9b7340u, (uint32_t)(0x881100u));  /* 008743d1 MOV dword ptr [0x9b7340],0x881100 */
    c->eip = 0x8743d1u; recomp_jump(c, 0x8743dbu); return;
}

void fn_008743db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008743db RET */
}

void fn_008743dc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a980cu;  /* 008743dc MOV ECX,0x9a980c */
    c->eip = 0x8743dcu; recomp_jump(c, 0x8743e1u); return;
}

void fn_008743e1(X86 *RECOMP_CTX c) {
L_008743e1: ;
    {   /* 008743e1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8743e1u && t_ < 0x8743e7u) {
        switch (t_) {
        case 0x8743e1u: RECOMP_BACKEDGE(c); goto L_008743e1;
        default: break;
        }
        }
        c->eip = 0x8743e1u; recomp_jump(c, t_); return;
    }
}

void fn_008743e7(X86 *RECOMP_CTX c) {
    wr32(0x9be490u, (uint32_t)(0x881100u));  /* 008743e7 MOV dword ptr [0x9be490],0x881100 */
    c->eip = 0x8743e7u; recomp_jump(c, 0x8743f1u); return;
}

void fn_008743f1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008743f1 RET */
}

void fn_008743f2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a982cu;  /* 008743f2 MOV ECX,0x9a982c */
    c->eip = 0x8743f2u; recomp_jump(c, 0x8743f7u); return;
}

void fn_008743f7(X86 *RECOMP_CTX c) {
L_008743f7: ;
    {   /* 008743f7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8743f7u && t_ < 0x8743fdu) {
        switch (t_) {
        case 0x8743f7u: RECOMP_BACKEDGE(c); goto L_008743f7;
        default: break;
        }
        }
        c->eip = 0x8743f7u; recomp_jump(c, t_); return;
    }
}

void fn_008743fd(X86 *RECOMP_CTX c) {
    wr32(0x9c09f0u, (uint32_t)(0x881100u));  /* 008743fd MOV dword ptr [0x9c09f0],0x881100 */
    c->eip = 0x8743fdu; recomp_jump(c, 0x874407u); return;
}

void fn_00874407(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874407 RET */
}

void fn_00874408(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a984cu;  /* 00874408 MOV ECX,0x9a984c */
    c->eip = 0x874408u; recomp_jump(c, 0x87440du); return;
}

void fn_0087440d(X86 *RECOMP_CTX c) {
L_0087440d: ;
    {   /* 0087440d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87440du && t_ < 0x874413u) {
        switch (t_) {
        case 0x87440du: RECOMP_BACKEDGE(c); goto L_0087440d;
        default: break;
        }
        }
        c->eip = 0x87440du; recomp_jump(c, t_); return;
    }
}

void fn_00874413(X86 *RECOMP_CTX c) {
    wr32(0x9ab998u, (uint32_t)(0x881100u));  /* 00874413 MOV dword ptr [0x9ab998],0x881100 */
    c->eip = 0x874413u; recomp_jump(c, 0x87441du); return;
}

void fn_0087441d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087441d RET */
}

void fn_0087441e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a986cu;  /* 0087441e MOV ECX,0x9a986c */
    c->eip = 0x87441eu; recomp_jump(c, 0x874423u); return;
}

void fn_00874423(X86 *RECOMP_CTX c) {
L_00874423: ;
    {   /* 00874423 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874423u && t_ < 0x874429u) {
        switch (t_) {
        case 0x874423u: RECOMP_BACKEDGE(c); goto L_00874423;
        default: break;
        }
        }
        c->eip = 0x874423u; recomp_jump(c, t_); return;
    }
}

void fn_00874429(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c05e0u;  /* 00874429 MOV ECX,0x9c05e0 */
    c->eip = 0x874429u; recomp_jump(c, 0x87442eu); return;
}

void fn_0087442e(X86 *RECOMP_CTX c) {
    c->eip = 0x87442eu; recomp_jump(c, 0x68f7f8u); return;  /* 0087442e JMP 0x68f7f8 */
}

void fn_00874433(X86 *RECOMP_CTX c) {
    wr32(0x9b6a98u, (uint32_t)(0x881100u));  /* 00874433 MOV dword ptr [0x9b6a98],0x881100 */
    c->eip = 0x874433u; recomp_jump(c, 0x87443du); return;
}

void fn_0087443d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087443d RET */
}

void fn_0087443e(X86 *RECOMP_CTX c) {
    wr32(0x9b7d50u, (uint32_t)(0x881100u));  /* 0087443e MOV dword ptr [0x9b7d50],0x881100 */
    c->eip = 0x87443eu; recomp_jump(c, 0x874448u); return;
}

void fn_00874448(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874448 RET */
}

void fn_00874449(X86 *RECOMP_CTX c) {
    wr32(0x9afa88u, (uint32_t)(0x881100u));  /* 00874449 MOV dword ptr [0x9afa88],0x881100 */
    c->eip = 0x874449u; recomp_jump(c, 0x874453u); return;
}

void fn_00874453(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874453 RET */
}

void fn_00874454(X86 *RECOMP_CTX c) {
    wr32(0x9b5c18u, (uint32_t)(0x881100u));  /* 00874454 MOV dword ptr [0x9b5c18],0x881100 */
    c->eip = 0x874454u; recomp_jump(c, 0x87445eu); return;
}

void fn_0087445e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087445e RET */
}

void fn_0087445f(X86 *RECOMP_CTX c) {
    wr32(0x9b99d0u, (uint32_t)(0x881100u));  /* 0087445f MOV dword ptr [0x9b99d0],0x881100 */
    c->eip = 0x87445fu; recomp_jump(c, 0x874469u); return;
}

void fn_00874469(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874469 RET */
}

void fn_0087446a(X86 *RECOMP_CTX c) {
    wr32(0x9bad18u, (uint32_t)(0x881100u));  /* 0087446a MOV dword ptr [0x9bad18],0x881100 */
    c->eip = 0x87446au; recomp_jump(c, 0x874474u); return;
}

void fn_00874474(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874474 RET */
}

void fn_00874475(X86 *RECOMP_CTX c) {
    wr32(0x9b4e40u, (uint32_t)(0x881100u));  /* 00874475 MOV dword ptr [0x9b4e40],0x881100 */
    c->eip = 0x874475u; recomp_jump(c, 0x87447fu); return;
}

void fn_0087447f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087447f RET */
}

void fn_00874480(X86 *RECOMP_CTX c) {
    wr32(0x9be288u, (uint32_t)(0x881100u));  /* 00874480 MOV dword ptr [0x9be288],0x881100 */
    c->eip = 0x874480u; recomp_jump(c, 0x87448au); return;
}

void fn_0087448a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087448a RET */
}

void fn_0087448b(X86 *RECOMP_CTX c) {
    wr32(0x9add20u, (uint32_t)(0x881100u));  /* 0087448b MOV dword ptr [0x9add20],0x881100 */
    c->eip = 0x87448bu; recomp_jump(c, 0x874495u); return;
}

void fn_00874495(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874495 RET */
}

void fn_00874496(X86 *RECOMP_CTX c) {
    wr32(0x9b0bd8u, (uint32_t)(0x881100u));  /* 00874496 MOV dword ptr [0x9b0bd8],0x881100 */
    c->eip = 0x874496u; recomp_jump(c, 0x8744a0u); return;
}

void fn_008744a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008744a0 RET */
}

void fn_008744a1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a98bcu;  /* 008744a1 MOV ECX,0x9a98bc */
    c->eip = 0x8744a1u; recomp_jump(c, 0x8744a6u); return;
}

void fn_008744a6(X86 *RECOMP_CTX c) {
L_008744a6: ;
    {   /* 008744a6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8744a6u && t_ < 0x8744acu) {
        switch (t_) {
        case 0x8744a6u: RECOMP_BACKEDGE(c); goto L_008744a6;
        default: break;
        }
        }
        c->eip = 0x8744a6u; recomp_jump(c, t_); return;
    }
}

void fn_008744ac(X86 *RECOMP_CTX c) {
    wr32(0x9accd0u, (uint32_t)(0x881100u));  /* 008744ac MOV dword ptr [0x9accd0],0x881100 */
    c->eip = 0x8744acu; recomp_jump(c, 0x8744b6u); return;
}

void fn_008744b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008744b6 RET */
}

void fn_008744b7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a98dcu;  /* 008744b7 MOV ECX,0x9a98dc */
    c->eip = 0x8744b7u; recomp_jump(c, 0x8744bcu); return;
}

void fn_008744bc(X86 *RECOMP_CTX c) {
L_008744bc: ;
    {   /* 008744bc JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8744bcu && t_ < 0x8744c2u) {
        switch (t_) {
        case 0x8744bcu: RECOMP_BACKEDGE(c); goto L_008744bc;
        default: break;
        }
        }
        c->eip = 0x8744bcu; recomp_jump(c, t_); return;
    }
}

void fn_008744c2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bd678u;  /* 008744c2 MOV ECX,0x9bd678 */
    c->eip = 0x8744c2u; recomp_jump(c, 0x8744c7u); return;
}

void fn_008744c7(X86 *RECOMP_CTX c) {
    c->eip = 0x8744c7u; recomp_jump(c, 0x68f7f8u); return;  /* 008744c7 JMP 0x68f7f8 */
}

void fn_008744cc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a98fcu;  /* 008744cc MOV ECX,0x9a98fc */
    c->eip = 0x8744ccu; recomp_jump(c, 0x8744d1u); return;
}

void fn_008744d1(X86 *RECOMP_CTX c) {
L_008744d1: ;
    {   /* 008744d1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8744d1u && t_ < 0x8744d7u) {
        switch (t_) {
        case 0x8744d1u: RECOMP_BACKEDGE(c); goto L_008744d1;
        default: break;
        }
        }
        c->eip = 0x8744d1u; recomp_jump(c, t_); return;
    }
}

void fn_008744d7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aba40u;  /* 008744d7 MOV ECX,0x9aba40 */
    c->eip = 0x8744d7u; recomp_jump(c, 0x8744dcu); return;
}

void fn_008744dc(X86 *RECOMP_CTX c) {
    c->eip = 0x8744dcu; recomp_jump(c, 0x68f7f8u); return;  /* 008744dc JMP 0x68f7f8 */
}

void fn_008744e1(X86 *RECOMP_CTX c) {
    wr32(0x9bfc08u, (uint32_t)(0x881100u));  /* 008744e1 MOV dword ptr [0x9bfc08],0x881100 */
    c->eip = 0x8744e1u; recomp_jump(c, 0x8744ebu); return;
}

void fn_008744eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008744eb RET */
}

void fn_008744ec(X86 *RECOMP_CTX c) {
    wr32(0x9aac60u, (uint32_t)(0x881100u));  /* 008744ec MOV dword ptr [0x9aac60],0x881100 */
    c->eip = 0x8744ecu; recomp_jump(c, 0x8744f6u); return;
}

void fn_008744f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008744f6 RET */
}

void fn_008744f7(X86 *RECOMP_CTX c) {
    wr32(0x9be138u, (uint32_t)(0x881100u));  /* 008744f7 MOV dword ptr [0x9be138],0x881100 */
    c->eip = 0x8744f7u; recomp_jump(c, 0x874501u); return;
}

void fn_00874501(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874501 RET */
}

void fn_00874502(X86 *RECOMP_CTX c) {
    wr32(0x9bbe88u, (uint32_t)(0x881100u));  /* 00874502 MOV dword ptr [0x9bbe88],0x881100 */
    c->eip = 0x874502u; recomp_jump(c, 0x87450cu); return;
}

void fn_0087450c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087450c RET */
}

void fn_0087450d(X86 *RECOMP_CTX c) {
    wr32(0x9bcc90u, (uint32_t)(0x881100u));  /* 0087450d MOV dword ptr [0x9bcc90],0x881100 */
    c->eip = 0x87450du; recomp_jump(c, 0x874517u); return;
}

void fn_00874517(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874517 RET */
}

void fn_00874518(X86 *RECOMP_CTX c) {
    wr32(0x9c1f98u, (uint32_t)(0x881100u));  /* 00874518 MOV dword ptr [0x9c1f98],0x881100 */
    c->eip = 0x874518u; recomp_jump(c, 0x874522u); return;
}

void fn_00874522(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874522 RET */
}

void fn_00874523(X86 *RECOMP_CTX c) {
    wr32(0x9b9688u, (uint32_t)(0x881100u));  /* 00874523 MOV dword ptr [0x9b9688],0x881100 */
    c->eip = 0x874523u; recomp_jump(c, 0x87452du); return;
}

void fn_0087452d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087452d RET */
}

void fn_0087452e(X86 *RECOMP_CTX c) {
    wr32(0x9c0490u, (uint32_t)(0x881100u));  /* 0087452e MOV dword ptr [0x9c0490],0x881100 */
    c->eip = 0x87452eu; recomp_jump(c, 0x874538u); return;
}

void fn_00874538(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874538 RET */
}

void fn_00874539(X86 *RECOMP_CTX c) {
    wr32(0x9b2678u, (uint32_t)(0x881100u));  /* 00874539 MOV dword ptr [0x9b2678],0x881100 */
    c->eip = 0x874539u; recomp_jump(c, 0x874543u); return;
}

void fn_00874543(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874543 RET */
}

void fn_00874544(X86 *RECOMP_CTX c) {
    wr32(0x9affe8u, (uint32_t)(0x881100u));  /* 00874544 MOV dword ptr [0x9affe8],0x881100 */
    c->eip = 0x874544u; recomp_jump(c, 0x87454eu); return;
}

void fn_0087454e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087454e RET */
}

void fn_0087454f(X86 *RECOMP_CTX c) {
    wr32(0x9b6008u, (uint32_t)(0x881100u));  /* 0087454f MOV dword ptr [0x9b6008],0x881100 */
    c->eip = 0x87454fu; recomp_jump(c, 0x874559u); return;
}

void fn_00874559(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874559 RET */
}

void fn_0087455a(X86 *RECOMP_CTX c) {
    wr32(0x9c0e88u, (uint32_t)(0x881100u));  /* 0087455a MOV dword ptr [0x9c0e88],0x881100 */
    c->eip = 0x87455au; recomp_jump(c, 0x874564u); return;
}

void fn_00874564(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874564 RET */
}

void fn_00874565(X86 *RECOMP_CTX c) {
    wr32(0x9ab848u, (uint32_t)(0x881100u));  /* 00874565 MOV dword ptr [0x9ab848],0x881100 */
    c->eip = 0x874565u; recomp_jump(c, 0x87456fu); return;
}

void fn_0087456f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087456f RET */
}

void fn_00874570(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9948u;  /* 00874570 MOV ECX,0x9a9948 */
    c->eip = 0x874570u; recomp_jump(c, 0x874575u); return;
}

void fn_00874575(X86 *RECOMP_CTX c) {
L_00874575: ;
    {   /* 00874575 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874575u && t_ < 0x87457bu) {
        switch (t_) {
        case 0x874575u: RECOMP_BACKEDGE(c); goto L_00874575;
        default: break;
        }
        }
        c->eip = 0x874575u; recomp_jump(c, t_); return;
    }
}

void fn_0087457b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ae110u;  /* 0087457b MOV ECX,0x9ae110 */
    c->eip = 0x87457bu; recomp_jump(c, 0x874580u); return;
}

void fn_00874580(X86 *RECOMP_CTX c) {
    c->eip = 0x874580u; recomp_jump(c, 0x68f7f8u); return;  /* 00874580 JMP 0x68f7f8 */
}

void fn_00874585(X86 *RECOMP_CTX c) {
    wr32(0x9b91f0u, (uint32_t)(0x881100u));  /* 00874585 MOV dword ptr [0x9b91f0],0x881100 */
    c->eip = 0x874585u; recomp_jump(c, 0x87458fu); return;
}

void fn_0087458f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087458f RET */
}

void fn_00874590(X86 *RECOMP_CTX c) {
    wr32(0x9bac70u, (uint32_t)(0x881100u));  /* 00874590 MOV dword ptr [0x9bac70],0x881100 */
    c->eip = 0x874590u; recomp_jump(c, 0x87459au); return;
}

void fn_0087459a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087459a RET */
}

void fn_0087459b(X86 *RECOMP_CTX c) {
    wr32(0x9b41b8u, (uint32_t)(0x881100u));  /* 0087459b MOV dword ptr [0x9b41b8],0x881100 */
    c->eip = 0x87459bu; recomp_jump(c, 0x8745a5u); return;
}

void fn_008745a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745a5 RET */
}

void fn_008745a6(X86 *RECOMP_CTX c) {
    wr32(0x9c01f0u, (uint32_t)(0x881100u));  /* 008745a6 MOV dword ptr [0x9c01f0],0x881100 */
    c->eip = 0x8745a6u; recomp_jump(c, 0x8745b0u); return;
}

void fn_008745b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745b0 RET */
}

void fn_008745b1(X86 *RECOMP_CTX c) {
    wr32(0x9ad408u, (uint32_t)(0x881100u));  /* 008745b1 MOV dword ptr [0x9ad408],0x881100 */
    c->eip = 0x8745b1u; recomp_jump(c, 0x8745bbu); return;
}

void fn_008745bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745bb RET */
}

void fn_008745bc(X86 *RECOMP_CTX c) {
    wr32(0x9b17c8u, (uint32_t)(0x881100u));  /* 008745bc MOV dword ptr [0x9b17c8],0x881100 */
    c->eip = 0x8745bcu; recomp_jump(c, 0x8745c6u); return;
}

void fn_008745c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745c6 RET */
}

void fn_008745c7(X86 *RECOMP_CTX c) {
    wr32(0x9c28c8u, (uint32_t)(0x881100u));  /* 008745c7 MOV dword ptr [0x9c28c8],0x881100 */
    c->eip = 0x8745c7u; recomp_jump(c, 0x8745d1u); return;
}

void fn_008745d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745d1 RET */
}

void fn_008745d2(X86 *RECOMP_CTX c) {
    wr32(0x9b5190u, (uint32_t)(0x881100u));  /* 008745d2 MOV dword ptr [0x9b5190],0x881100 */
    c->eip = 0x8745d2u; recomp_jump(c, 0x8745dcu); return;
}

void fn_008745dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745dc RET */
}

void fn_008745dd(X86 *RECOMP_CTX c) {
    wr32(0x9be330u, (uint32_t)(0x881100u));  /* 008745dd MOV dword ptr [0x9be330],0x881100 */
    c->eip = 0x8745ddu; recomp_jump(c, 0x8745e7u); return;
}

void fn_008745e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745e7 RET */
}

void fn_008745e8(X86 *RECOMP_CTX c) {
    wr32(0x9ac6d0u, (uint32_t)(0x881100u));  /* 008745e8 MOV dword ptr [0x9ac6d0],0x881100 */
    c->eip = 0x8745e8u; recomp_jump(c, 0x8745f2u); return;
}

void fn_008745f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745f2 RET */
}

void fn_008745f3(X86 *RECOMP_CTX c) {
    wr32(0x9b77e0u, (uint32_t)(0x881100u));  /* 008745f3 MOV dword ptr [0x9b77e0],0x881100 */
    c->eip = 0x8745f3u; recomp_jump(c, 0x8745fdu); return;
}

void fn_008745fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008745fd RET */
}

void fn_008745fe(X86 *RECOMP_CTX c) {
    wr32(0x9b8a88u, (uint32_t)(0x881100u));  /* 008745fe MOV dword ptr [0x9b8a88],0x881100 */
    c->eip = 0x8745feu; recomp_jump(c, 0x874608u); return;
}

void fn_00874608(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874608 RET */
}

void fn_00874609(X86 *RECOMP_CTX c) {
    wr32(0x9b15c8u, (uint32_t)(0x881100u));  /* 00874609 MOV dword ptr [0x9b15c8],0x881100 */
    c->eip = 0x874609u; recomp_jump(c, 0x874613u); return;
}

void fn_00874613(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874613 RET */
}

void fn_00874614(X86 *RECOMP_CTX c) {
    wr32(0x9ab1a8u, (uint32_t)(0x881100u));  /* 00874614 MOV dword ptr [0x9ab1a8],0x881100 */
    c->eip = 0x874614u; recomp_jump(c, 0x87461eu); return;
}

void fn_0087461e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087461e RET */
}

void fn_0087461f(X86 *RECOMP_CTX c) {
    wr32(0x9b1b10u, (uint32_t)(0x881100u));  /* 0087461f MOV dword ptr [0x9b1b10],0x881100 */
    c->eip = 0x87461fu; recomp_jump(c, 0x874629u); return;
}

void fn_00874629(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874629 RET */
}

void fn_0087462a(X86 *RECOMP_CTX c) {
    wr32(0x9c2628u, (uint32_t)(0x881100u));  /* 0087462a MOV dword ptr [0x9c2628],0x881100 */
    c->eip = 0x87462au; recomp_jump(c, 0x874634u); return;
}

void fn_00874634(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874634 RET */
}

void fn_00874635(X86 *RECOMP_CTX c) {
    wr32(0x9c0898u, (uint32_t)(0x881100u));  /* 00874635 MOV dword ptr [0x9c0898],0x881100 */
    c->eip = 0x874635u; recomp_jump(c, 0x87463fu); return;
}

void fn_0087463f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087463f RET */
}

void fn_00874640(X86 *RECOMP_CTX c) {
    wr32(0x9b2528u, (uint32_t)(0x881100u));  /* 00874640 MOV dword ptr [0x9b2528],0x881100 */
    c->eip = 0x874640u; recomp_jump(c, 0x87464au); return;
}

void fn_0087464a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087464a RET */
}

void fn_0087464b(X86 *RECOMP_CTX c) {
    wr32(0x9ab6f8u, (uint32_t)(0x881100u));  /* 0087464b MOV dword ptr [0x9ab6f8],0x881100 */
    c->eip = 0x87464bu; recomp_jump(c, 0x874655u); return;
}

void fn_00874655(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874655 RET */
}

void fn_00874656(X86 *RECOMP_CTX c) {
    wr32(0x9b5780u, (uint32_t)(0x881100u));  /* 00874656 MOV dword ptr [0x9b5780],0x881100 */
    c->eip = 0x874656u; recomp_jump(c, 0x874660u); return;
}

void fn_00874660(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874660 RET */
}

void fn_00874661(X86 *RECOMP_CTX c) {
    wr32(0x9b71e8u, (uint32_t)(0x881100u));  /* 00874661 MOV dword ptr [0x9b71e8],0x881100 */
    c->eip = 0x874661u; recomp_jump(c, 0x87466bu); return;
}

void fn_0087466b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087466b RET */
}

void fn_0087466c(X86 *RECOMP_CTX c) {
    wr32(0x9bbf30u, (uint32_t)(0x881100u));  /* 0087466c MOV dword ptr [0x9bbf30],0x881100 */
    c->eip = 0x87466cu; recomp_jump(c, 0x874676u); return;
}

void fn_00874676(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874676 RET */
}

void fn_00874677(X86 *RECOMP_CTX c) {
    wr32(0x9af9e0u, (uint32_t)(0x881100u));  /* 00874677 MOV dword ptr [0x9af9e0],0x881100 */
    c->eip = 0x874677u; recomp_jump(c, 0x874681u); return;
}

void fn_00874681(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874681 RET */
}

void fn_00874682(X86 *RECOMP_CTX c) {
    wr32(0x9afb30u, (uint32_t)(0x881100u));  /* 00874682 MOV dword ptr [0x9afb30],0x881100 */
    c->eip = 0x874682u; recomp_jump(c, 0x87468cu); return;
}

void fn_0087468c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087468c RET */
}

void fn_0087468d(X86 *RECOMP_CTX c) {
    wr32(0x9c22e0u, (uint32_t)(0x881100u));  /* 0087468d MOV dword ptr [0x9c22e0],0x881100 */
    c->eip = 0x87468du; recomp_jump(c, 0x874697u); return;
}

void fn_00874697(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874697 RET */
}

void fn_00874698(X86 *RECOMP_CTX c) {
    wr32(0x9c2190u, (uint32_t)(0x881100u));  /* 00874698 MOV dword ptr [0x9c2190],0x881100 */
    c->eip = 0x874698u; recomp_jump(c, 0x8746a2u); return;
}

void fn_008746a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008746a2 RET */
}

void fn_008746a3(X86 *RECOMP_CTX c) {
    wr32(0x9b05e8u, (uint32_t)(0x881100u));  /* 008746a3 MOV dword ptr [0x9b05e8],0x881100 */
    c->eip = 0x8746a3u; recomp_jump(c, 0x8746adu); return;
}

void fn_008746ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008746ad RET */
}

void fn_008746ae(X86 *RECOMP_CTX c) {
    wr32(0x9bea90u, (uint32_t)(0x881100u));  /* 008746ae MOV dword ptr [0x9bea90],0x881100 */
    c->eip = 0x8746aeu; recomp_jump(c, 0x8746b8u); return;
}

void fn_008746b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008746b8 RET */
}

void fn_008746b9(X86 *RECOMP_CTX c) {
    wr32(0x9b1478u, (uint32_t)(0x881100u));  /* 008746b9 MOV dword ptr [0x9b1478],0x881100 */
    c->eip = 0x8746b9u; recomp_jump(c, 0x8746c3u); return;
}

void fn_008746c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008746c3 RET */
}

void fn_008746c4(X86 *RECOMP_CTX c) {
    wr32(0x9ac0e8u, (uint32_t)(0x881100u));  /* 008746c4 MOV dword ptr [0x9ac0e8],0x881100 */
    c->eip = 0x8746c4u; recomp_jump(c, 0x8746ceu); return;
}

void fn_008746ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008746ce RET */
}

void fn_008746cf(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a99fcu;  /* 008746cf MOV ECX,0x9a99fc */
    c->eip = 0x8746cfu; recomp_jump(c, 0x8746d4u); return;
}

void fn_008746d4(X86 *RECOMP_CTX c) {
L_008746d4: ;
    {   /* 008746d4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8746d4u && t_ < 0x8746dau) {
        switch (t_) {
        case 0x8746d4u: RECOMP_BACKEDGE(c); goto L_008746d4;
        default: break;
        }
        }
        c->eip = 0x8746d4u; recomp_jump(c, t_); return;
    }
}

void fn_008746da(X86 *RECOMP_CTX c) {
    wr32(0x9c1908u, (uint32_t)(0x881100u));  /* 008746da MOV dword ptr [0x9c1908],0x881100 */
    c->eip = 0x8746dau; recomp_jump(c, 0x8746e4u); return;
}

void fn_008746e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008746e4 RET */
}

void fn_008746e5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9a1cu;  /* 008746e5 MOV ECX,0x9a9a1c */
    c->eip = 0x8746e5u; recomp_jump(c, 0x8746eau); return;
}

void fn_008746ea(X86 *RECOMP_CTX c) {
L_008746ea: ;
    {   /* 008746ea JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8746eau && t_ < 0x8746f0u) {
        switch (t_) {
        case 0x8746eau: RECOMP_BACKEDGE(c); goto L_008746ea;
        default: break;
        }
        }
        c->eip = 0x8746eau; recomp_jump(c, t_); return;
    }
}

void fn_008746f0(X86 *RECOMP_CTX c) {
    wr32(0x9b1678u, (uint32_t)(0x881100u));  /* 008746f0 MOV dword ptr [0x9b1678],0x881100 */
    c->eip = 0x8746f0u; recomp_jump(c, 0x8746fau); return;
}

void fn_008746fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008746fa RET */
}

void fn_008746fb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9a3cu;  /* 008746fb MOV ECX,0x9a9a3c */
    c->eip = 0x8746fbu; recomp_jump(c, 0x874700u); return;
}

void fn_00874700(X86 *RECOMP_CTX c) {
L_00874700: ;
    {   /* 00874700 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874700u && t_ < 0x874706u) {
        switch (t_) {
        case 0x874700u: RECOMP_BACKEDGE(c); goto L_00874700;
        default: break;
        }
        }
        c->eip = 0x874700u; recomp_jump(c, t_); return;
    }
}

void fn_00874706(X86 *RECOMP_CTX c) {
    wr32(0x9b6600u, (uint32_t)(0x881100u));  /* 00874706 MOV dword ptr [0x9b6600],0x881100 */
    c->eip = 0x874706u; recomp_jump(c, 0x874710u); return;
}

void fn_00874710(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874710 RET */
}

void fn_00874711(X86 *RECOMP_CTX c) {
    wr32(0x9bdd40u, (uint32_t)(0x881100u));  /* 00874711 MOV dword ptr [0x9bdd40],0x881100 */
    c->eip = 0x874711u; recomp_jump(c, 0x87471bu); return;
}

void fn_0087471b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087471b RET */
}

void fn_0087471c(X86 *RECOMP_CTX c) {
    wr32(0x9b8938u, (uint32_t)(0x881100u));  /* 0087471c MOV dword ptr [0x9b8938],0x881100 */
    c->eip = 0x87471cu; recomp_jump(c, 0x874726u); return;
}

void fn_00874726(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874726 RET */
}

void fn_00874727(X86 *RECOMP_CTX c) {
    wr32(0x9ab258u, (uint32_t)(0x881100u));  /* 00874727 MOV dword ptr [0x9ab258],0x881100 */
    c->eip = 0x874727u; recomp_jump(c, 0x874731u); return;
}

void fn_00874731(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874731 RET */
}

void fn_00874732(X86 *RECOMP_CTX c) {
    wr32(0x9b2c60u, (uint32_t)(0x881100u));  /* 00874732 MOV dword ptr [0x9b2c60],0x881100 */
    c->eip = 0x874732u; recomp_jump(c, 0x87473cu); return;
}

void fn_0087473c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087473c RET */
}

void fn_0087473d(X86 *RECOMP_CTX c) {
    wr32(0x9bef40u, (uint32_t)(0x881100u));  /* 0087473d MOV dword ptr [0x9bef40],0x881100 */
    c->eip = 0x87473du; recomp_jump(c, 0x874747u); return;
}

void fn_00874747(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874747 RET */
}

void fn_00874748(X86 *RECOMP_CTX c) {
    wr32(0x9ad210u, (uint32_t)(0x881100u));  /* 00874748 MOV dword ptr [0x9ad210],0x881100 */
    c->eip = 0x874748u; recomp_jump(c, 0x874752u); return;
}

void fn_00874752(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874752 RET */
}

void fn_00874753(X86 *RECOMP_CTX c) {
    wr32(0x9b8be0u, (uint32_t)(0x881100u));  /* 00874753 MOV dword ptr [0x9b8be0],0x881100 */
    c->eip = 0x874753u; recomp_jump(c, 0x87475du); return;
}

void fn_0087475d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087475d RET */
}

void fn_0087475e(X86 *RECOMP_CTX c) {
    wr32(0x9bc518u, (uint32_t)(0x881100u));  /* 0087475e MOV dword ptr [0x9bc518],0x881100 */
    c->eip = 0x87475eu; recomp_jump(c, 0x874768u); return;
}

void fn_00874768(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874768 RET */
}

void fn_00874769(X86 *RECOMP_CTX c) {
    wr32(0x9af138u, (uint32_t)(0x881100u));  /* 00874769 MOV dword ptr [0x9af138],0x881100 */
    c->eip = 0x874769u; recomp_jump(c, 0x874773u); return;
}

void fn_00874773(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874773 RET */
}

void fn_00874774(X86 *RECOMP_CTX c) {
    wr32(0x9c1518u, (uint32_t)(0x881100u));  /* 00874774 MOV dword ptr [0x9c1518],0x881100 */
    c->eip = 0x874774u; recomp_jump(c, 0x87477eu); return;
}

void fn_0087477e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087477e RET */
}

void fn_0087477f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9a90u;  /* 0087477f MOV ECX,0x9a9a90 */
    c->eip = 0x87477fu; recomp_jump(c, 0x874784u); return;
}

void fn_00874784(X86 *RECOMP_CTX c) {
L_00874784: ;
    {   /* 00874784 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874784u && t_ < 0x87478au) {
        switch (t_) {
        case 0x874784u: RECOMP_BACKEDGE(c); goto L_00874784;
        default: break;
        }
        }
        c->eip = 0x874784u; recomp_jump(c, t_); return;
    }
}

void fn_0087478a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bdb30u;  /* 0087478a MOV ECX,0x9bdb30 */
    c->eip = 0x87478au; recomp_jump(c, 0x87478fu); return;
}

void fn_0087478f(X86 *RECOMP_CTX c) {
    c->eip = 0x87478fu; recomp_jump(c, 0x68f7f8u); return;  /* 0087478f JMP 0x68f7f8 */
}

void fn_00874794(X86 *RECOMP_CTX c) {
    wr32(0x9c24d8u, (uint32_t)(0x881100u));  /* 00874794 MOV dword ptr [0x9c24d8],0x881100 */
    c->eip = 0x874794u; recomp_jump(c, 0x87479eu); return;
}

void fn_0087479e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087479e RET */
}

void fn_0087479f(X86 *RECOMP_CTX c) {
    wr32(0x9b1c68u, (uint32_t)(0x881100u));  /* 0087479f MOV dword ptr [0x9b1c68],0x881100 */
    c->eip = 0x87479fu; recomp_jump(c, 0x8747a9u); return;
}

void fn_008747a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008747a9 RET */
}

void fn_008747aa(X86 *RECOMP_CTX c) {
    wr32(0x9b90a0u, (uint32_t)(0x881100u));  /* 008747aa MOV dword ptr [0x9b90a0],0x881100 */
    c->eip = 0x8747aau; recomp_jump(c, 0x8747b4u); return;
}

void fn_008747b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008747b4 RET */
}

void fn_008747b5(X86 *RECOMP_CTX c) {
    wr32(0x9ac430u, (uint32_t)(0x881100u));  /* 008747b5 MOV dword ptr [0x9ac430],0x881100 */
    c->eip = 0x8747b5u; recomp_jump(c, 0x8747bfu); return;
}

void fn_008747bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008747bf RET */
}

void fn_008747c0(X86 *RECOMP_CTX c) {
    wr32(0x9bd7e0u, (uint32_t)(0x881100u));  /* 008747c0 MOV dword ptr [0x9bd7e0],0x881100 */
    c->eip = 0x8747c0u; recomp_jump(c, 0x8747cau); return;
}

void fn_008747ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008747ca RET */
}

void fn_008747cb(X86 *RECOMP_CTX c) {
    wr32(0x9ada78u, (uint32_t)(0x881100u));  /* 008747cb MOV dword ptr [0x9ada78],0x881100 */
    c->eip = 0x8747cbu; recomp_jump(c, 0x8747d5u); return;
}

void fn_008747d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008747d5 RET */
}

void fn_008747d6(X86 *RECOMP_CTX c) {
    wr32(0x9ba130u, (uint32_t)(0x881100u));  /* 008747d6 MOV dword ptr [0x9ba130],0x881100 */
    c->eip = 0x8747d6u; recomp_jump(c, 0x8747e0u); return;
}

void fn_008747e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008747e0 RET */
}

void fn_008747e1(X86 *RECOMP_CTX c) {
    wr32(0x9ac978u, (uint32_t)(0x881100u));  /* 008747e1 MOV dword ptr [0x9ac978],0x881100 */
    c->eip = 0x8747e1u; recomp_jump(c, 0x8747ebu); return;
}

void fn_008747eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008747eb RET */
}

void fn_008747ec(X86 *RECOMP_CTX c) {
    wr32(0x9b7c00u, (uint32_t)(0x881100u));  /* 008747ec MOV dword ptr [0x9b7c00],0x881100 */
    c->eip = 0x8747ecu; recomp_jump(c, 0x8747f6u); return;
}

void fn_008747f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008747f6 RET */
}

void fn_008747f7(X86 *RECOMP_CTX c) {
    wr32(0x9bd5d0u, (uint32_t)(0x881100u));  /* 008747f7 MOV dword ptr [0x9bd5d0],0x881100 */
    c->eip = 0x8747f7u; recomp_jump(c, 0x874801u); return;
}

void fn_00874801(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874801 RET */
}

void fn_00874802(X86 *RECOMP_CTX c) {
    wr32(0x9ab458u, (uint32_t)(0x881100u));  /* 00874802 MOV dword ptr [0x9ab458],0x881100 */
    c->eip = 0x874802u; recomp_jump(c, 0x87480cu); return;
}

void fn_0087480c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087480c RET */
}

void fn_0087480d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9ad8u;  /* 0087480d MOV ECX,0x9a9ad8 */
    c->eip = 0x87480du; recomp_jump(c, 0x874812u); return;
}

void fn_00874812(X86 *RECOMP_CTX c) {
L_00874812: ;
    {   /* 00874812 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874812u && t_ < 0x874818u) {
        switch (t_) {
        case 0x874812u: RECOMP_BACKEDGE(c); goto L_00874812;
        default: break;
        }
        }
        c->eip = 0x874812u; recomp_jump(c, t_); return;
    }
}

void fn_00874818(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9af078u;  /* 00874818 MOV ECX,0x9af078 */
    c->eip = 0x874818u; recomp_jump(c, 0x87481du); return;
}

void fn_0087481d(X86 *RECOMP_CTX c) {
    c->eip = 0x87481du; recomp_jump(c, 0x68f7f8u); return;  /* 0087481d JMP 0x68f7f8 */
}

void fn_00874822(X86 *RECOMP_CTX c) {
    wr32(0x9b82a8u, (uint32_t)(0x881100u));  /* 00874822 MOV dword ptr [0x9b82a8],0x881100 */
    c->eip = 0x874822u; recomp_jump(c, 0x87482cu); return;
}

void fn_0087482c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087482c RET */
}

void fn_0087482d(X86 *RECOMP_CTX c) {
    wr32(0x9c2b70u, (uint32_t)(0x881100u));  /* 0087482d MOV dword ptr [0x9c2b70],0x881100 */
    c->eip = 0x87482du; recomp_jump(c, 0x874837u); return;
}

void fn_00874837(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874837 RET */
}

void fn_00874838(X86 *RECOMP_CTX c) {
    wr32(0x9bfea8u, (uint32_t)(0x881100u));  /* 00874838 MOV dword ptr [0x9bfea8],0x881100 */
    c->eip = 0x874838u; recomp_jump(c, 0x874842u); return;
}

void fn_00874842(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874842 RET */
}

void fn_00874843(X86 *RECOMP_CTX c) {
    wr32(0x9ae5c8u, (uint32_t)(0x881100u));  /* 00874843 MOV dword ptr [0x9ae5c8],0x881100 */
    c->eip = 0x874843u; recomp_jump(c, 0x87484du); return;
}

void fn_0087484d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087484d RET */
}

void fn_0087484e(X86 *RECOMP_CTX c) {
    wr32(0x9bbfd8u, (uint32_t)(0x881100u));  /* 0087484e MOV dword ptr [0x9bbfd8],0x881100 */
    c->eip = 0x87484eu; recomp_jump(c, 0x874858u); return;
}

void fn_00874858(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874858 RET */
}

void fn_00874859(X86 *RECOMP_CTX c) {
    wr32(0x9aa670u, (uint32_t)(0x881100u));  /* 00874859 MOV dword ptr [0x9aa670],0x881100 */
    c->eip = 0x874859u; recomp_jump(c, 0x874863u); return;
}

void fn_00874863(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874863 RET */
}

void fn_00874864(X86 *RECOMP_CTX c) {
    wr32(0x9be090u, (uint32_t)(0x881100u));  /* 00874864 MOV dword ptr [0x9be090],0x881100 */
    c->eip = 0x874864u; recomp_jump(c, 0x87486eu); return;
}

void fn_0087486e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087486e RET */
}

void fn_0087486f(X86 *RECOMP_CTX c) {
    wr32(0x9b3f08u, (uint32_t)(0x881100u));  /* 0087486f MOV dword ptr [0x9b3f08],0x881100 */
    c->eip = 0x87486fu; recomp_jump(c, 0x874879u); return;
}

void fn_00874879(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874879 RET */
}

void fn_0087487a(X86 *RECOMP_CTX c) {
    wr32(0x9bdde8u, (uint32_t)(0x881100u));  /* 0087487a MOV dword ptr [0x9bdde8],0x881100 */
    c->eip = 0x87487au; recomp_jump(c, 0x874884u); return;
}

void fn_00874884(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874884 RET */
}

void fn_00874885(X86 *RECOMP_CTX c) {
    wr32(0x9ade70u, (uint32_t)(0x881100u));  /* 00874885 MOV dword ptr [0x9ade70],0x881100 */
    c->eip = 0x874885u; recomp_jump(c, 0x87488fu); return;
}

void fn_0087488f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087488f RET */
}

void fn_00874890(X86 *RECOMP_CTX c) {
    wr32(0x9b8698u, (uint32_t)(0x881100u));  /* 00874890 MOV dword ptr [0x9b8698],0x881100 */
    c->eip = 0x874890u; recomp_jump(c, 0x87489au); return;
}

void fn_0087489a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087489a RET */
}

void fn_0087489b(X86 *RECOMP_CTX c) {
    wr32(0x9bd090u, (uint32_t)(0x881100u));  /* 0087489b MOV dword ptr [0x9bd090],0x881100 */
    c->eip = 0x87489bu; recomp_jump(c, 0x8748a5u); return;
}

void fn_008748a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748a5 RET */
}

void fn_008748a6(X86 *RECOMP_CTX c) {
    wr32(0x9aafa8u, (uint32_t)(0x881100u));  /* 008748a6 MOV dword ptr [0x9aafa8],0x881100 */
    c->eip = 0x8748a6u; recomp_jump(c, 0x8748b0u); return;
}

void fn_008748b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748b0 RET */
}

void fn_008748b1(X86 *RECOMP_CTX c) {
    wr32(0x9bc080u, (uint32_t)(0x881100u));  /* 008748b1 MOV dword ptr [0x9bc080],0x881100 */
    c->eip = 0x8748b1u; recomp_jump(c, 0x8748bbu); return;
}

void fn_008748bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748bb RET */
}

void fn_008748bc(X86 *RECOMP_CTX c) {
    wr32(0x9c1da0u, (uint32_t)(0x881100u));  /* 008748bc MOV dword ptr [0x9c1da0],0x881100 */
    c->eip = 0x8748bcu; recomp_jump(c, 0x8748c6u); return;
}

void fn_008748c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748c6 RET */
}

void fn_008748c7(X86 *RECOMP_CTX c) {
    wr32(0x9ad360u, (uint32_t)(0x881100u));  /* 008748c7 MOV dword ptr [0x9ad360],0x881100 */
    c->eip = 0x8748c7u; recomp_jump(c, 0x8748d1u); return;
}

void fn_008748d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748d1 RET */
}

void fn_008748d2(X86 *RECOMP_CTX c) {
    wr32(0x9b0330u, (uint32_t)(0x881100u));  /* 008748d2 MOV dword ptr [0x9b0330],0x881100 */
    c->eip = 0x8748d2u; recomp_jump(c, 0x8748dcu); return;
}

void fn_008748dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748dc RET */
}

void fn_008748dd(X86 *RECOMP_CTX c) {
    wr32(0x9afe90u, (uint32_t)(0x881100u));  /* 008748dd MOV dword ptr [0x9afe90],0x881100 */
    c->eip = 0x8748ddu; recomp_jump(c, 0x8748e7u); return;
}

void fn_008748e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748e7 RET */
}

void fn_008748e8(X86 *RECOMP_CTX c) {
    wr32(0x9b0138u, (uint32_t)(0x881100u));  /* 008748e8 MOV dword ptr [0x9b0138],0x881100 */
    c->eip = 0x8748e8u; recomp_jump(c, 0x8748f2u); return;
}

void fn_008748f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748f2 RET */
}

void fn_008748f3(X86 *RECOMP_CTX c) {
    wr32(0x9b2070u, (uint32_t)(0x881100u));  /* 008748f3 MOV dword ptr [0x9b2070],0x881100 */
    c->eip = 0x8748f3u; recomp_jump(c, 0x8748fdu); return;
}

void fn_008748fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008748fd RET */
}

void fn_008748fe(X86 *RECOMP_CTX c) {
    wr32(0x9af890u, (uint32_t)(0x881100u));  /* 008748fe MOV dword ptr [0x9af890],0x881100 */
    c->eip = 0x8748feu; recomp_jump(c, 0x874908u); return;
}

void fn_00874908(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874908 RET */
}

void fn_00874909(X86 *RECOMP_CTX c) {
    wr32(0x9bcd38u, (uint32_t)(0x881100u));  /* 00874909 MOV dword ptr [0x9bcd38],0x881100 */
    c->eip = 0x874909u; recomp_jump(c, 0x874913u); return;
}

void fn_00874913(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874913 RET */
}

void fn_00874914(X86 *RECOMP_CTX c) {
    wr32(0x9acf70u, (uint32_t)(0x881100u));  /* 00874914 MOV dword ptr [0x9acf70],0x881100 */
    c->eip = 0x874914u; recomp_jump(c, 0x87491eu); return;
}

void fn_0087491e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087491e RET */
}

void fn_0087491f(X86 *RECOMP_CTX c) {
    wr32(0x9b4260u, (uint32_t)(0x881100u));  /* 0087491f MOV dword ptr [0x9b4260],0x881100 */
    c->eip = 0x87491fu; recomp_jump(c, 0x874929u); return;
}

void fn_00874929(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874929 RET */
}

void fn_0087492a(X86 *RECOMP_CTX c) {
    wr32(0x9bec88u, (uint32_t)(0x881100u));  /* 0087492a MOV dword ptr [0x9bec88],0x881100 */
    c->eip = 0x87492au; recomp_jump(c, 0x874934u); return;
}

void fn_00874934(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874934 RET */
}

void fn_00874935(X86 *RECOMP_CTX c) {
    wr32(0x9bf6c8u, (uint32_t)(0x881100u));  /* 00874935 MOV dword ptr [0x9bf6c8],0x881100 */
    c->eip = 0x874935u; recomp_jump(c, 0x87493fu); return;
}

void fn_0087493f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087493f RET */
}

void fn_00874940(X86 *RECOMP_CTX c) {
    wr32(0x9b8350u, (uint32_t)(0x881100u));  /* 00874940 MOV dword ptr [0x9b8350],0x881100 */
    c->eip = 0x874940u; recomp_jump(c, 0x87494au); return;
}

void fn_0087494a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087494a RET */
}

void fn_0087494b(X86 *RECOMP_CTX c) {
    wr32(0x9c26d0u, (uint32_t)(0x881100u));  /* 0087494b MOV dword ptr [0x9c26d0],0x881100 */
    c->eip = 0x87494bu; recomp_jump(c, 0x874955u); return;
}

void fn_00874955(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874955 RET */
}

void fn_00874956(X86 *RECOMP_CTX c) {
    wr32(0x9b0738u, (uint32_t)(0x881100u));  /* 00874956 MOV dword ptr [0x9b0738],0x881100 */
    c->eip = 0x874956u; recomp_jump(c, 0x874960u); return;
}

void fn_00874960(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874960 RET */
}

void fn_00874961(X86 *RECOMP_CTX c) {
    wr32(0x9bab20u, (uint32_t)(0x881100u));  /* 00874961 MOV dword ptr [0x9bab20],0x881100 */
    c->eip = 0x874961u; recomp_jump(c, 0x87496bu); return;
}

void fn_0087496b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087496b RET */
}

void fn_0087496c(X86 *RECOMP_CTX c) {
    wr32(0x9aab08u, (uint32_t)(0x881100u));  /* 0087496c MOV dword ptr [0x9aab08],0x881100 */
    c->eip = 0x87496cu; recomp_jump(c, 0x874976u); return;
}

void fn_00874976(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874976 RET */
}

void fn_00874977(X86 *RECOMP_CTX c) {
    wr32(0x9c0a98u, (uint32_t)(0x881100u));  /* 00874977 MOV dword ptr [0x9c0a98],0x881100 */
    c->eip = 0x874977u; recomp_jump(c, 0x874981u); return;
}

void fn_00874981(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874981 RET */
}

void fn_00874982(X86 *RECOMP_CTX c) {
    wr32(0x9b9c90u, (uint32_t)(0x881100u));  /* 00874982 MOV dword ptr [0x9b9c90],0x881100 */
    c->eip = 0x874982u; recomp_jump(c, 0x87498cu); return;
}

void fn_0087498c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087498c RET */
}

void fn_0087498d(X86 *RECOMP_CTX c) {
    wr32(0x9b50e8u, (uint32_t)(0x881100u));  /* 0087498d MOV dword ptr [0x9b50e8],0x881100 */
    c->eip = 0x87498du; recomp_jump(c, 0x874997u); return;
}

void fn_00874997(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874997 RET */
}

void fn_00874998(X86 *RECOMP_CTX c) {
    wr32(0x9b8008u, (uint32_t)(0x881100u));  /* 00874998 MOV dword ptr [0x9b8008],0x881100 */
    c->eip = 0x874998u; recomp_jump(c, 0x8749a2u); return;
}

void fn_008749a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749a2 RET */
}

void fn_008749a3(X86 *RECOMP_CTX c) {
    wr32(0x9bd3d8u, (uint32_t)(0x881100u));  /* 008749a3 MOV dword ptr [0x9bd3d8],0x881100 */
    c->eip = 0x8749a3u; recomp_jump(c, 0x8749adu); return;
}

void fn_008749ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749ad RET */
}

void fn_008749ae(X86 *RECOMP_CTX c) {
    wr32(0x9bedf0u, (uint32_t)(0x881100u));  /* 008749ae MOV dword ptr [0x9bedf0],0x881100 */
    c->eip = 0x8749aeu; recomp_jump(c, 0x8749b8u); return;
}

void fn_008749b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749b8 RET */
}

void fn_008749b9(X86 *RECOMP_CTX c) {
    wr32(0x9b2e58u, (uint32_t)(0x881100u));  /* 008749b9 MOV dword ptr [0x9b2e58],0x881100 */
    c->eip = 0x8749b9u; recomp_jump(c, 0x8749c3u); return;
}

void fn_008749c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749c3 RET */
}

void fn_008749c4(X86 *RECOMP_CTX c) {
    wr32(0x9b07e0u, (uint32_t)(0x881100u));  /* 008749c4 MOV dword ptr [0x9b07e0],0x881100 */
    c->eip = 0x8749c4u; recomp_jump(c, 0x8749ceu); return;
}

void fn_008749ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749ce RET */
}

void fn_008749cf(X86 *RECOMP_CTX c) {
    wr32(0x9c0748u, (uint32_t)(0x881100u));  /* 008749cf MOV dword ptr [0x9c0748],0x881100 */
    c->eip = 0x8749cfu; recomp_jump(c, 0x8749d9u); return;
}

void fn_008749d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749d9 RET */
}

void fn_008749da(X86 *RECOMP_CTX c) {
    wr32(0x9bf1f8u, (uint32_t)(0x881100u));  /* 008749da MOV dword ptr [0x9bf1f8],0x881100 */
    c->eip = 0x8749dau; recomp_jump(c, 0x8749e4u); return;
}

void fn_008749e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749e4 RET */
}

void fn_008749e5(X86 *RECOMP_CTX c) {
    wr32(0x9b34f0u, (uint32_t)(0x881100u));  /* 008749e5 MOV dword ptr [0x9b34f0],0x881100 */
    c->eip = 0x8749e5u; recomp_jump(c, 0x8749efu); return;
}

void fn_008749ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749ef RET */
}

void fn_008749f0(X86 *RECOMP_CTX c) {
    wr32(0x9ab500u, (uint32_t)(0x881100u));  /* 008749f0 MOV dword ptr [0x9ab500],0x881100 */
    c->eip = 0x8749f0u; recomp_jump(c, 0x8749fau); return;
}

void fn_008749fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008749fa RET */
}

void fn_008749fb(X86 *RECOMP_CTX c) {
    wr32(0x9c1278u, (uint32_t)(0x881100u));  /* 008749fb MOV dword ptr [0x9c1278],0x881100 */
    c->eip = 0x8749fbu; recomp_jump(c, 0x874a05u); return;
}

void fn_00874a05(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a05 RET */
}

void fn_00874a06(X86 *RECOMP_CTX c) {
    wr32(0x9b5eb8u, (uint32_t)(0x881100u));  /* 00874a06 MOV dword ptr [0x9b5eb8],0x881100 */
    c->eip = 0x874a06u; recomp_jump(c, 0x874a10u); return;
}

void fn_00874a10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a10 RET */
}

void fn_00874a11(X86 *RECOMP_CTX c) {
    wr32(0x9b7690u, (uint32_t)(0x881100u));  /* 00874a11 MOV dword ptr [0x9b7690],0x881100 */
    c->eip = 0x874a11u; recomp_jump(c, 0x874a1bu); return;
}

void fn_00874a1b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a1b RET */
}

void fn_00874a1c(X86 *RECOMP_CTX c) {
    wr32(0x9c06a0u, (uint32_t)(0x881100u));  /* 00874a1c MOV dword ptr [0x9c06a0],0x881100 */
    c->eip = 0x874a1cu; recomp_jump(c, 0x874a26u); return;
}

void fn_00874a26(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a26 RET */
}

void fn_00874a27(X86 *RECOMP_CTX c) {
    wr32(0x9ac190u, (uint32_t)(0x881100u));  /* 00874a27 MOV dword ptr [0x9ac190],0x881100 */
    c->eip = 0x874a27u; recomp_jump(c, 0x874a31u); return;
}

void fn_00874a31(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a31 RET */
}

void fn_00874a32(X86 *RECOMP_CTX c) {
    wr32(0x9bcf30u, (uint32_t)(0x881100u));  /* 00874a32 MOV dword ptr [0x9bcf30],0x881100 */
    c->eip = 0x874a32u; recomp_jump(c, 0x874a3cu); return;
}

void fn_00874a3c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a3c RET */
}

void fn_00874a3d(X86 *RECOMP_CTX c) {
    wr32(0x9b3998u, (uint32_t)(0x881100u));  /* 00874a3d MOV dword ptr [0x9b3998],0x881100 */
    c->eip = 0x874a3du; recomp_jump(c, 0x874a47u); return;
}

void fn_00874a47(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a47 RET */
}

void fn_00874a48(X86 *RECOMP_CTX c) {
    wr32(0x9ac820u, (uint32_t)(0x881100u));  /* 00874a48 MOV dword ptr [0x9ac820],0x881100 */
    c->eip = 0x874a48u; recomp_jump(c, 0x874a52u); return;
}

void fn_00874a52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a52 RET */
}

void fn_00874a53(X86 *RECOMP_CTX c) {
    wr32(0x9abcf8u, (uint32_t)(0x881100u));  /* 00874a53 MOV dword ptr [0x9abcf8],0x881100 */
    c->eip = 0x874a53u; recomp_jump(c, 0x874a5du); return;
}

void fn_00874a5d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a5d RET */
}

void fn_00874a5e(X86 *RECOMP_CTX c) {
    wr32(0x9c15c0u, (uint32_t)(0x881100u));  /* 00874a5e MOV dword ptr [0x9c15c0],0x881100 */
    c->eip = 0x874a5eu; recomp_jump(c, 0x874a68u); return;
}

void fn_00874a68(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a68 RET */
}

void fn_00874a69(X86 *RECOMP_CTX c) {
    wr32(0x9acd78u, (uint32_t)(0x881100u));  /* 00874a69 MOV dword ptr [0x9acd78],0x881100 */
    c->eip = 0x874a69u; recomp_jump(c, 0x874a73u); return;
}

void fn_00874a73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a73 RET */
}

void fn_00874a74(X86 *RECOMP_CTX c) {
    wr32(0x9bb320u, (uint32_t)(0x881100u));  /* 00874a74 MOV dword ptr [0x9bb320],0x881100 */
    c->eip = 0x874a74u; recomp_jump(c, 0x874a7eu); return;
}

void fn_00874a7e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a7e RET */
}

void fn_00874a7f(X86 *RECOMP_CTX c) {
    wr32(0x9b3cf8u, (uint32_t)(0x881100u));  /* 00874a7f MOV dword ptr [0x9b3cf8],0x881100 */
    c->eip = 0x874a7fu; recomp_jump(c, 0x874a89u); return;
}

void fn_00874a89(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a89 RET */
}

void fn_00874a8a(X86 *RECOMP_CTX c) {
    wr32(0x9b8fe8u, (uint32_t)(0x881100u));  /* 00874a8a MOV dword ptr [0x9b8fe8],0x881100 */
    c->eip = 0x874a8au; recomp_jump(c, 0x874a94u); return;
}

void fn_00874a94(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a94 RET */
}

void fn_00874a95(X86 *RECOMP_CTX c) {
    wr32(0x9c2040u, (uint32_t)(0x881100u));  /* 00874a95 MOV dword ptr [0x9c2040],0x881100 */
    c->eip = 0x874a95u; recomp_jump(c, 0x874a9fu); return;
}

void fn_00874a9f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874a9f RET */
}

void fn_00874aa0(X86 *RECOMP_CTX c) {
    wr32(0x9bb3c8u, (uint32_t)(0x881100u));  /* 00874aa0 MOV dword ptr [0x9bb3c8],0x881100 */
    c->eip = 0x874aa0u; recomp_jump(c, 0x874aaau); return;
}

void fn_00874aaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874aaa RET */
}

void fn_00874aab(X86 *RECOMP_CTX c) {
    wr32(0x9b7290u, (uint32_t)(0x881100u));  /* 00874aab MOV dword ptr [0x9b7290],0x881100 */
    c->eip = 0x874aabu; recomp_jump(c, 0x874ab5u); return;
}

void fn_00874ab5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ab5 RET */
}

void fn_00874ab6(X86 *RECOMP_CTX c) {
    wr32(0x9ab050u, (uint32_t)(0x881100u));  /* 00874ab6 MOV dword ptr [0x9ab050],0x881100 */
    c->eip = 0x874ab6u; recomp_jump(c, 0x874ac0u); return;
}

void fn_00874ac0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ac0 RET */
}

void fn_00874ac1(X86 *RECOMP_CTX c) {
    wr32(0x9b3050u, (uint32_t)(0x881100u));  /* 00874ac1 MOV dword ptr [0x9b3050],0x881100 */
    c->eip = 0x874ac1u; recomp_jump(c, 0x874acbu); return;
}

void fn_00874acb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874acb RET */
}

void fn_00874acc(X86 *RECOMP_CTX c) {
    wr32(0x9acad0u, (uint32_t)(0x881100u));  /* 00874acc MOV dword ptr [0x9acad0],0x881100 */
    c->eip = 0x874accu; recomp_jump(c, 0x874ad6u); return;
}

void fn_00874ad6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ad6 RET */
}

void fn_00874ad7(X86 *RECOMP_CTX c) {
    wr32(0x9c1320u, (uint32_t)(0x881100u));  /* 00874ad7 MOV dword ptr [0x9c1320],0x881100 */
    c->eip = 0x874ad7u; recomp_jump(c, 0x874ae1u); return;
}

void fn_00874ae1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ae1 RET */
}

void fn_00874ae2(X86 *RECOMP_CTX c) {
    wr32(0x9ac628u, (uint32_t)(0x881100u));  /* 00874ae2 MOV dword ptr [0x9ac628],0x881100 */
    c->eip = 0x874ae2u; recomp_jump(c, 0x874aecu); return;
}

void fn_00874aec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874aec RET */
}

void fn_00874aed(X86 *RECOMP_CTX c) {
    wr32(0x9b2db0u, (uint32_t)(0x881100u));  /* 00874aed MOV dword ptr [0x9b2db0],0x881100 */
    c->eip = 0x874aedu; recomp_jump(c, 0x874af7u); return;
}

void fn_00874af7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874af7 RET */
}

void fn_00874af8(X86 *RECOMP_CTX c) {
    wr32(0x9aaf00u, (uint32_t)(0x881100u));  /* 00874af8 MOV dword ptr [0x9aaf00],0x881100 */
    c->eip = 0x874af8u; recomp_jump(c, 0x874b02u); return;
}

void fn_00874b02(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b02 RET */
}

void fn_00874b03(X86 *RECOMP_CTX c) {
    wr32(0x9b2720u, (uint32_t)(0x881100u));  /* 00874b03 MOV dword ptr [0x9b2720],0x881100 */
    c->eip = 0x874b03u; recomp_jump(c, 0x874b0du); return;
}

void fn_00874b0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b0d RET */
}

void fn_00874b0e(X86 *RECOMP_CTX c) {
    wr32(0x9bf968u, (uint32_t)(0x881100u));  /* 00874b0e MOV dword ptr [0x9bf968],0x881100 */
    c->eip = 0x874b0eu; recomp_jump(c, 0x874b18u); return;
}

void fn_00874b18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b18 RET */
}

void fn_00874b19(X86 *RECOMP_CTX c) {
    wr32(0x9b3598u, (uint32_t)(0x881100u));  /* 00874b19 MOV dword ptr [0x9b3598],0x881100 */
    c->eip = 0x874b19u; recomp_jump(c, 0x874b23u); return;
}

void fn_00874b23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b23 RET */
}

void fn_00874b24(X86 *RECOMP_CTX c) {
    wr32(0x9b4c48u, (uint32_t)(0x881100u));  /* 00874b24 MOV dword ptr [0x9b4c48],0x881100 */
    c->eip = 0x874b24u; recomp_jump(c, 0x874b2eu); return;
}

void fn_00874b2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b2e RET */
}

void fn_00874b2f(X86 *RECOMP_CTX c) {
    wr32(0x9b60b0u, (uint32_t)(0x881100u));  /* 00874b2f MOV dword ptr [0x9b60b0],0x881100 */
    c->eip = 0x874b2fu; recomp_jump(c, 0x874b39u); return;
}

void fn_00874b39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b39 RET */
}

void fn_00874b3a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9c54u;  /* 00874b3a MOV ECX,0x9a9c54 */
    c->eip = 0x874b3au; recomp_jump(c, 0x874b3fu); return;
}

void fn_00874b3f(X86 *RECOMP_CTX c) {
L_00874b3f: ;
    {   /* 00874b3f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874b3fu && t_ < 0x874b45u) {
        switch (t_) {
        case 0x874b3fu: RECOMP_BACKEDGE(c); goto L_00874b3f;
        default: break;
        }
        }
        c->eip = 0x874b3fu; recomp_jump(c, t_); return;
    }
}

void fn_00874b45(X86 *RECOMP_CTX c) {
    wr32(0x9be3e8u, (uint32_t)(0x881100u));  /* 00874b45 MOV dword ptr [0x9be3e8],0x881100 */
    c->eip = 0x874b45u; recomp_jump(c, 0x874b4fu); return;
}

void fn_00874b4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b4f RET */
}

void fn_00874b50(X86 *RECOMP_CTX c) {
    wr32(0x9b7b50u, (uint32_t)(0x881100u));  /* 00874b50 MOV dword ptr [0x9b7b50],0x881100 */
    c->eip = 0x874b50u; recomp_jump(c, 0x874b5au); return;
}

void fn_00874b5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b5a RET */
}

void fn_00874b5b(X86 *RECOMP_CTX c) {
    wr32(0x9b68a0u, (uint32_t)(0x881100u));  /* 00874b5b MOV dword ptr [0x9b68a0],0x881100 */
    c->eip = 0x874b5bu; recomp_jump(c, 0x874b65u); return;
}

void fn_00874b65(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b65 RET */
}

void fn_00874b66(X86 *RECOMP_CTX c) {
    wr32(0x9b7f60u, (uint32_t)(0x881100u));  /* 00874b66 MOV dword ptr [0x9b7f60],0x881100 */
    c->eip = 0x874b66u; recomp_jump(c, 0x874b70u); return;
}

void fn_00874b70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b70 RET */
}

void fn_00874b71(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9c84u;  /* 00874b71 MOV ECX,0x9a9c84 */
    c->eip = 0x874b71u; recomp_jump(c, 0x874b76u); return;
}

void fn_00874b76(X86 *RECOMP_CTX c) {
L_00874b76: ;
    {   /* 00874b76 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874b76u && t_ < 0x874b7cu) {
        switch (t_) {
        case 0x874b76u: RECOMP_BACKEDGE(c); goto L_00874b76;
        default: break;
        }
        }
        c->eip = 0x874b76u; recomp_jump(c, t_); return;
    }
}

void fn_00874b7c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9b2118u;  /* 00874b7c MOV ECX,0x9b2118 */
    c->eip = 0x874b7cu; recomp_jump(c, 0x874b81u); return;
}

void fn_00874b81(X86 *RECOMP_CTX c) {
    c->eip = 0x874b81u; recomp_jump(c, 0x68f7f8u); return;  /* 00874b81 JMP 0x68f7f8 */
}

void fn_00874b86(X86 *RECOMP_CTX c) {
    wr32(0x9bf620u, (uint32_t)(0x881100u));  /* 00874b86 MOV dword ptr [0x9bf620],0x881100 */
    c->eip = 0x874b86u; recomp_jump(c, 0x874b90u); return;
}

void fn_00874b90(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b90 RET */
}

void fn_00874b91(X86 *RECOMP_CTX c) {
    wr32(0x9aaa60u, (uint32_t)(0x881100u));  /* 00874b91 MOV dword ptr [0x9aaa60],0x881100 */
    c->eip = 0x874b91u; recomp_jump(c, 0x874b9bu); return;
}

void fn_00874b9b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874b9b RET */
}

void fn_00874b9c(X86 *RECOMP_CTX c) {
    wr32(0x9b8e98u, (uint32_t)(0x881100u));  /* 00874b9c MOV dword ptr [0x9b8e98],0x881100 */
    c->eip = 0x874b9cu; recomp_jump(c, 0x874ba6u); return;
}

void fn_00874ba6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ba6 RET */
}

void fn_00874ba7(X86 *RECOMP_CTX c) {
    wr32(0x9b38f0u, (uint32_t)(0x881100u));  /* 00874ba7 MOV dword ptr [0x9b38f0],0x881100 */
    c->eip = 0x874ba7u; recomp_jump(c, 0x874bb1u); return;
}

void fn_00874bb1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874bb1 RET */
}

void fn_00874bb2(X86 *RECOMP_CTX c) {
    wr32(0x9aa910u, (uint32_t)(0x881100u));  /* 00874bb2 MOV dword ptr [0x9aa910],0x881100 */
    c->eip = 0x874bb2u; recomp_jump(c, 0x874bbcu); return;
}

void fn_00874bbc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874bbc RET */
}

void fn_00874bbd(X86 *RECOMP_CTX c) {
    wr32(0x9b5430u, (uint32_t)(0x881100u));  /* 00874bbd MOV dword ptr [0x9b5430],0x881100 */
    c->eip = 0x874bbdu; recomp_jump(c, 0x874bc7u); return;
}

void fn_00874bc7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874bc7 RET */
}

void fn_00874bc8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9cb4u;  /* 00874bc8 MOV ECX,0x9a9cb4 */
    c->eip = 0x874bc8u; recomp_jump(c, 0x874bcdu); return;
}

void fn_00874bcd(X86 *RECOMP_CTX c) {
L_00874bcd: ;
    {   /* 00874bcd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874bcdu && t_ < 0x874bd3u) {
        switch (t_) {
        case 0x874bcdu: RECOMP_BACKEDGE(c); goto L_00874bcd;
        default: break;
        }
        }
        c->eip = 0x874bcdu; recomp_jump(c, t_); return;
    }
}

void fn_00874bd3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9b3ae8u;  /* 00874bd3 MOV ECX,0x9b3ae8 */
    c->eip = 0x874bd3u; recomp_jump(c, 0x874bd8u); return;
}

void fn_00874bd8(X86 *RECOMP_CTX c) {
    c->eip = 0x874bd8u; recomp_jump(c, 0x68f7f8u); return;  /* 00874bd8 JMP 0x68f7f8 */
}

void fn_00874bdd(X86 *RECOMP_CTX c) {
    wr32(0x9af5e8u, (uint32_t)(0x881100u));  /* 00874bdd MOV dword ptr [0x9af5e8],0x881100 */
    c->eip = 0x874bddu; recomp_jump(c, 0x874be7u); return;
}

void fn_00874be7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874be7 RET */
}

void fn_00874be8(X86 *RECOMP_CTX c) {
    wr32(0x9b1130u, (uint32_t)(0x881100u));  /* 00874be8 MOV dword ptr [0x9b1130],0x881100 */
    c->eip = 0x874be8u; recomp_jump(c, 0x874bf2u); return;
}

void fn_00874bf2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874bf2 RET */
}

void fn_00874bf3(X86 *RECOMP_CTX c) {
    wr32(0x9adb20u, (uint32_t)(0x881100u));  /* 00874bf3 MOV dword ptr [0x9adb20],0x881100 */
    c->eip = 0x874bf3u; recomp_jump(c, 0x874bfdu); return;
}

void fn_00874bfd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874bfd RET */
}

void fn_00874bfe(X86 *RECOMP_CTX c) {
    wr32(0x9b7df8u, (uint32_t)(0x881100u));  /* 00874bfe MOV dword ptr [0x9b7df8],0x881100 */
    c->eip = 0x874bfeu; recomp_jump(c, 0x874c08u); return;
}

void fn_00874c08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c08 RET */
}

void fn_00874c09(X86 *RECOMP_CTX c) {
    wr32(0x9b9d38u, (uint32_t)(0x881100u));  /* 00874c09 MOV dword ptr [0x9b9d38],0x881100 */
    c->eip = 0x874c09u; recomp_jump(c, 0x874c13u); return;
}

void fn_00874c13(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c13 RET */
}

void fn_00874c14(X86 *RECOMP_CTX c) {
    wr32(0x9ad018u, (uint32_t)(0x881100u));  /* 00874c14 MOV dword ptr [0x9ad018],0x881100 */
    c->eip = 0x874c14u; recomp_jump(c, 0x874c1eu); return;
}

void fn_00874c1e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c1e RET */
}

void fn_00874c1f(X86 *RECOMP_CTX c) {
    wr32(0x9bfcb0u, (uint32_t)(0x881100u));  /* 00874c1f MOV dword ptr [0x9bfcb0],0x881100 */
    c->eip = 0x874c1fu; recomp_jump(c, 0x874c29u); return;
}

void fn_00874c29(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c29 RET */
}

void fn_00874c2a(X86 *RECOMP_CTX c) {
    wr32(0x9ab3b0u, (uint32_t)(0x881100u));  /* 00874c2a MOV dword ptr [0x9ab3b0],0x881100 */
    c->eip = 0x874c2au; recomp_jump(c, 0x874c34u); return;
}

void fn_00874c34(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c34 RET */
}

void fn_00874c35(X86 *RECOMP_CTX c) {
    wr32(0x9b0b30u, (uint32_t)(0x881100u));  /* 00874c35 MOV dword ptr [0x9b0b30],0x881100 */
    c->eip = 0x874c35u; recomp_jump(c, 0x874c3fu); return;
}

void fn_00874c3f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c3f RET */
}

void fn_00874c40(X86 *RECOMP_CTX c) {
    wr32(0x9af938u, (uint32_t)(0x881100u));  /* 00874c40 MOV dword ptr [0x9af938],0x881100 */
    c->eip = 0x874c40u; recomp_jump(c, 0x874c4au); return;
}

void fn_00874c4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c4a RET */
}

void fn_00874c4b(X86 *RECOMP_CTX c) {
    wr32(0x9b47a0u, (uint32_t)(0x881100u));  /* 00874c4b MOV dword ptr [0x9b47a0],0x881100 */
    c->eip = 0x874c4bu; recomp_jump(c, 0x874c55u); return;
}

void fn_00874c55(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c55 RET */
}

void fn_00874c56(X86 *RECOMP_CTX c) {
    wr32(0x9b6b48u, (uint32_t)(0x881100u));  /* 00874c56 MOV dword ptr [0x9b6b48],0x881100 */
    c->eip = 0x874c56u; recomp_jump(c, 0x874c60u); return;
}

void fn_00874c60(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c60 RET */
}

void fn_00874c61(X86 *RECOMP_CTX c) {
    wr32(0x9badc0u, (uint32_t)(0x881100u));  /* 00874c61 MOV dword ptr [0x9badc0],0x881100 */
    c->eip = 0x874c61u; recomp_jump(c, 0x874c6bu); return;
}

void fn_00874c6b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c6b RET */
}

void fn_00874c6c(X86 *RECOMP_CTX c) {
    wr32(0x9b62b0u, (uint32_t)(0x881100u));  /* 00874c6c MOV dword ptr [0x9b62b0],0x881100 */
    c->eip = 0x874c6cu; recomp_jump(c, 0x874c76u); return;
}

void fn_00874c76(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c76 RET */
}

void fn_00874c77(X86 *RECOMP_CTX c) {
    wr32(0x9b3640u, (uint32_t)(0x881100u));  /* 00874c77 MOV dword ptr [0x9b3640],0x881100 */
    c->eip = 0x874c77u; recomp_jump(c, 0x874c81u); return;
}

void fn_00874c81(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c81 RET */
}

void fn_00874c82(X86 *RECOMP_CTX c) {
    wr32(0x9c2430u, (uint32_t)(0x881100u));  /* 00874c82 MOV dword ptr [0x9c2430],0x881100 */
    c->eip = 0x874c82u; recomp_jump(c, 0x874c8cu); return;
}

void fn_00874c8c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c8c RET */
}

void fn_00874c8d(X86 *RECOMP_CTX c) {
    wr32(0x9bfb60u, (uint32_t)(0x881100u));  /* 00874c8d MOV dword ptr [0x9bfb60],0x881100 */
    c->eip = 0x874c8du; recomp_jump(c, 0x874c97u); return;
}

void fn_00874c97(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874c97 RET */
}

void fn_00874c98(X86 *RECOMP_CTX c) {
    wr32(0x9befe8u, (uint32_t)(0x881100u));  /* 00874c98 MOV dword ptr [0x9befe8],0x881100 */
    c->eip = 0x874c98u; recomp_jump(c, 0x874ca2u); return;
}

void fn_00874ca2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ca2 RET */
}

void fn_00874ca3(X86 *RECOMP_CTX c) {
    wr32(0x9bebe0u, (uint32_t)(0x881100u));  /* 00874ca3 MOV dword ptr [0x9bebe0],0x881100 */
    c->eip = 0x874ca3u; recomp_jump(c, 0x874cadu); return;
}

void fn_00874cad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874cad RET */
}

void fn_00874cae(X86 *RECOMP_CTX c) {
    wr32(0x9aadb0u, (uint32_t)(0x881100u));  /* 00874cae MOV dword ptr [0x9aadb0],0x881100 */
    c->eip = 0x874caeu; recomp_jump(c, 0x874cb8u); return;
}

void fn_00874cb8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874cb8 RET */
}

void fn_00874cb9(X86 *RECOMP_CTX c) {
    wr32(0x9b79e8u, (uint32_t)(0x881100u));  /* 00874cb9 MOV dword ptr [0x9b79e8],0x881100 */
    c->eip = 0x874cb9u; recomp_jump(c, 0x874cc3u); return;
}

void fn_00874cc3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874cc3 RET */
}

void fn_00874cc4(X86 *RECOMP_CTX c) {
    wr32(0x9bb470u, (uint32_t)(0x881100u));  /* 00874cc4 MOV dword ptr [0x9bb470],0x881100 */
    c->eip = 0x874cc4u; recomp_jump(c, 0x874cceu); return;
}

void fn_00874cce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874cce RET */
}

void fn_00874ccf(X86 *RECOMP_CTX c) {
    wr32(0x9b4cf0u, (uint32_t)(0x881100u));  /* 00874ccf MOV dword ptr [0x9b4cf0],0x881100 */
    c->eip = 0x874ccfu; recomp_jump(c, 0x874cd9u); return;
}

void fn_00874cd9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874cd9 RET */
}

void fn_00874cda(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9d34u;  /* 00874cda MOV ECX,0x9a9d34 */
    c->eip = 0x874cdau; recomp_jump(c, 0x874cdfu); return;
}

void fn_00874cdf(X86 *RECOMP_CTX c) {
L_00874cdf: ;
    {   /* 00874cdf JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874cdfu && t_ < 0x874ce5u) {
        switch (t_) {
        case 0x874cdfu: RECOMP_BACKEDGE(c); goto L_00874cdf;
        default: break;
        }
        }
        c->eip = 0x874cdfu; recomp_jump(c, t_); return;
    }
}

void fn_00874ce5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9b1e60u;  /* 00874ce5 MOV ECX,0x9b1e60 */
    c->eip = 0x874ce5u; recomp_jump(c, 0x874ceau); return;
}

void fn_00874cea(X86 *RECOMP_CTX c) {
    c->eip = 0x874ceau; recomp_jump(c, 0x68f7f8u); return;  /* 00874cea JMP 0x68f7f8 */
}

void fn_00874cef(X86 *RECOMP_CTX c) {
    wr32(0x9ba478u, (uint32_t)(0x881100u));  /* 00874cef MOV dword ptr [0x9ba478],0x881100 */
    c->eip = 0x874cefu; recomp_jump(c, 0x874cf9u); return;
}

void fn_00874cf9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874cf9 RET */
}

void fn_00874cfa(X86 *RECOMP_CTX c) {
    wr32(0x9ab5a8u, (uint32_t)(0x881100u));  /* 00874cfa MOV dword ptr [0x9ab5a8],0x881100 */
    c->eip = 0x874cfau; recomp_jump(c, 0x874d04u); return;
}

void fn_00874d04(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d04 RET */
}

void fn_00874d05(X86 *RECOMP_CTX c) {
    wr32(0x9bfd58u, (uint32_t)(0x881100u));  /* 00874d05 MOV dword ptr [0x9bfd58],0x881100 */
    c->eip = 0x874d05u; recomp_jump(c, 0x874d0fu); return;
}

void fn_00874d0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d0f RET */
}

void fn_00874d10(X86 *RECOMP_CTX c) {
    wr32(0x9bc320u, (uint32_t)(0x881100u));  /* 00874d10 MOV dword ptr [0x9bc320],0x881100 */
    c->eip = 0x874d10u; recomp_jump(c, 0x874d1au); return;
}

void fn_00874d1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d1a RET */
}

void fn_00874d1b(X86 *RECOMP_CTX c) {
    wr32(0x9b21d8u, (uint32_t)(0x881100u));  /* 00874d1b MOV dword ptr [0x9b21d8],0x881100 */
    c->eip = 0x874d1bu; recomp_jump(c, 0x874d25u); return;
}

void fn_00874d25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d25 RET */
}

void fn_00874d26(X86 *RECOMP_CTX c) {
    wr32(0x9bb518u, (uint32_t)(0x881100u));  /* 00874d26 MOV dword ptr [0x9bb518],0x881100 */
    c->eip = 0x874d26u; recomp_jump(c, 0x874d30u); return;
}

void fn_00874d30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d30 RET */
}

void fn_00874d31(X86 *RECOMP_CTX c) {
    wr32(0x9b31a8u, (uint32_t)(0x881100u));  /* 00874d31 MOV dword ptr [0x9b31a8],0x881100 */
    c->eip = 0x874d31u; recomp_jump(c, 0x874d3bu); return;
}

void fn_00874d3b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d3b RET */
}

void fn_00874d3c(X86 *RECOMP_CTX c) {
    wr32(0x9b3798u, (uint32_t)(0x881100u));  /* 00874d3c MOV dword ptr [0x9b3798],0x881100 */
    c->eip = 0x874d3cu; recomp_jump(c, 0x874d46u); return;
}

void fn_00874d46(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d46 RET */
}

void fn_00874d47(X86 *RECOMP_CTX c) {
    wr32(0x9c17b8u, (uint32_t)(0x881100u));  /* 00874d47 MOV dword ptr [0x9c17b8],0x881100 */
    c->eip = 0x874d47u; recomp_jump(c, 0x874d51u); return;
}

void fn_00874d51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d51 RET */
}

void fn_00874d52(X86 *RECOMP_CTX c) {
    wr32(0x9ba728u, (uint32_t)(0x881100u));  /* 00874d52 MOV dword ptr [0x9ba728],0x881100 */
    c->eip = 0x874d52u; recomp_jump(c, 0x874d5cu); return;
}

void fn_00874d5c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d5c RET */
}

void fn_00874d5d(X86 *RECOMP_CTX c) {
    wr32(0x9aa718u, (uint32_t)(0x881100u));  /* 00874d5d MOV dword ptr [0x9aa718],0x881100 */
    c->eip = 0x874d5du; recomp_jump(c, 0x874d67u); return;
}

void fn_00874d67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d67 RET */
}

void fn_00874d68(X86 *RECOMP_CTX c) {
    wr32(0x9c1e48u, (uint32_t)(0x881100u));  /* 00874d68 MOV dword ptr [0x9c1e48],0x881100 */
    c->eip = 0x874d68u; recomp_jump(c, 0x874d72u); return;
}

void fn_00874d72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d72 RET */
}

void fn_00874d73(X86 *RECOMP_CTX c) {
    wr32(0x9b6358u, (uint32_t)(0x881100u));  /* 00874d73 MOV dword ptr [0x9b6358],0x881100 */
    c->eip = 0x874d73u; recomp_jump(c, 0x874d7du); return;
}

void fn_00874d7d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d7d RET */
}

void fn_00874d7e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9d88u;  /* 00874d7e MOV ECX,0x9a9d88 */
    c->eip = 0x874d7eu; recomp_jump(c, 0x874d83u); return;
}

void fn_00874d83(X86 *RECOMP_CTX c) {
L_00874d83: ;
    {   /* 00874d83 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874d83u && t_ < 0x874d89u) {
        switch (t_) {
        case 0x874d83u: RECOMP_BACKEDGE(c); goto L_00874d83;
        default: break;
        }
        }
        c->eip = 0x874d83u; recomp_jump(c, t_); return;
    }
}

void fn_00874d89(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9be538u;  /* 00874d89 MOV ECX,0x9be538 */
    c->eip = 0x874d89u; recomp_jump(c, 0x874d8eu); return;
}

void fn_00874d8e(X86 *RECOMP_CTX c) {
    c->eip = 0x874d8eu; recomp_jump(c, 0x68f7f8u); return;  /* 00874d8e JMP 0x68f7f8 */
}

void fn_00874d93(X86 *RECOMP_CTX c) {
    wr32(0x9ab650u, (uint32_t)(0x881100u));  /* 00874d93 MOV dword ptr [0x9ab650],0x881100 */
    c->eip = 0x874d93u; recomp_jump(c, 0x874d9du); return;
}

void fn_00874d9d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874d9d RET */
}

void fn_00874d9e(X86 *RECOMP_CTX c) {
    wr32(0x9bfab8u, (uint32_t)(0x881100u));  /* 00874d9e MOV dword ptr [0x9bfab8],0x881100 */
    c->eip = 0x874d9eu; recomp_jump(c, 0x874da8u); return;
}

void fn_00874da8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874da8 RET */
}

void fn_00874da9(X86 *RECOMP_CTX c) {
    wr32(0x9c1128u, (uint32_t)(0x881100u));  /* 00874da9 MOV dword ptr [0x9c1128],0x881100 */
    c->eip = 0x874da9u; recomp_jump(c, 0x874db3u); return;
}

void fn_00874db3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874db3 RET */
}

void fn_00874db4(X86 *RECOMP_CTX c) {
    wr32(0x9b4858u, (uint32_t)(0x881100u));  /* 00874db4 MOV dword ptr [0x9b4858],0x881100 */
    c->eip = 0x874db4u; recomp_jump(c, 0x874dbeu); return;
}

void fn_00874dbe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874dbe RET */
}

void fn_00874dbf(X86 *RECOMP_CTX c) {
    wr32(0x9c0298u, (uint32_t)(0x881100u));  /* 00874dbf MOV dword ptr [0x9c0298],0x881100 */
    c->eip = 0x874dbfu; recomp_jump(c, 0x874dc9u); return;
}

void fn_00874dc9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874dc9 RET */
}

void fn_00874dca(X86 *RECOMP_CTX c) {
    wr32(0x9bdf40u, (uint32_t)(0x881100u));  /* 00874dca MOV dword ptr [0x9bdf40],0x881100 */
    c->eip = 0x874dcau; recomp_jump(c, 0x874dd4u); return;
}

void fn_00874dd4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874dd4 RET */
}

void fn_00874dd5(X86 *RECOMP_CTX c) {
    wr32(0x9be5f8u, (uint32_t)(0x881100u));  /* 00874dd5 MOV dword ptr [0x9be5f8],0x881100 */
    c->eip = 0x874dd5u; recomp_jump(c, 0x874ddfu); return;
}

void fn_00874ddf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ddf RET */
}

void fn_00874de0(X86 *RECOMP_CTX c) {
    wr32(0x9bc128u, (uint32_t)(0x881100u));  /* 00874de0 MOV dword ptr [0x9bc128],0x881100 */
    c->eip = 0x874de0u; recomp_jump(c, 0x874deau); return;
}

void fn_00874dea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874dea RET */
}

void fn_00874deb(X86 *RECOMP_CTX c) {
    wr32(0x9beb38u, (uint32_t)(0x881100u));  /* 00874deb MOV dword ptr [0x9beb38],0x881100 */
    c->eip = 0x874debu; recomp_jump(c, 0x874df5u); return;
}

void fn_00874df5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874df5 RET */
}

void fn_00874df6(X86 *RECOMP_CTX c) {
    wr32(0x9c0b40u, (uint32_t)(0x881100u));  /* 00874df6 MOV dword ptr [0x9c0b40],0x881100 */
    c->eip = 0x874df6u; recomp_jump(c, 0x874e00u); return;
}

void fn_00874e00(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e00 RET */
}

void fn_00874e01(X86 *RECOMP_CTX c) {
    wr32(0x9b80b0u, (uint32_t)(0x881100u));  /* 00874e01 MOV dword ptr [0x9b80b0],0x881100 */
    c->eip = 0x874e01u; recomp_jump(c, 0x874e0bu); return;
}

void fn_00874e0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e0b RET */
}

void fn_00874e0c(X86 *RECOMP_CTX c) {
    wr32(0x9ae478u, (uint32_t)(0x881100u));  /* 00874e0c MOV dword ptr [0x9ae478],0x881100 */
    c->eip = 0x874e0cu; recomp_jump(c, 0x874e16u); return;
}

void fn_00874e16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e16 RET */
}

void fn_00874e17(X86 *RECOMP_CTX c) {
    wr32(0x9bc5c0u, (uint32_t)(0x881100u));  /* 00874e17 MOV dword ptr [0x9bc5c0],0x881100 */
    c->eip = 0x874e17u; recomp_jump(c, 0x874e21u); return;
}

void fn_00874e21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e21 RET */
}

void fn_00874e22(X86 *RECOMP_CTX c) {
    wr32(0x9b1a68u, (uint32_t)(0x881100u));  /* 00874e22 MOV dword ptr [0x9b1a68],0x881100 */
    c->eip = 0x874e22u; recomp_jump(c, 0x874e2cu); return;
}

void fn_00874e2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e2c RET */
}

void fn_00874e2d(X86 *RECOMP_CTX c) {
    wr32(0x9b9de0u, (uint32_t)(0x881100u));  /* 00874e2d MOV dword ptr [0x9b9de0],0x881100 */
    c->eip = 0x874e2du; recomp_jump(c, 0x874e37u); return;
}

void fn_00874e37(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e37 RET */
}

void fn_00874e38(X86 *RECOMP_CTX c) {
    wr32(0x9b1870u, (uint32_t)(0x881100u));  /* 00874e38 MOV dword ptr [0x9b1870],0x881100 */
    c->eip = 0x874e38u; recomp_jump(c, 0x874e42u); return;
}

void fn_00874e42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e42 RET */
}

void fn_00874e43(X86 *RECOMP_CTX c) {
    wr32(0x9b7098u, (uint32_t)(0x881100u));  /* 00874e43 MOV dword ptr [0x9b7098],0x881100 */
    c->eip = 0x874e43u; recomp_jump(c, 0x874e4du); return;
}

void fn_00874e4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e4d RET */
}

void fn_00874e4e(X86 *RECOMP_CTX c) {
    wr32(0x9c0948u, (uint32_t)(0x881100u));  /* 00874e4e MOV dword ptr [0x9c0948],0x881100 */
    c->eip = 0x874e4eu; recomp_jump(c, 0x874e58u); return;
}

void fn_00874e58(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e58 RET */
}

void fn_00874e59(X86 *RECOMP_CTX c) {
    wr32(0x9b4d98u, (uint32_t)(0x881100u));  /* 00874e59 MOV dword ptr [0x9b4d98],0x881100 */
    c->eip = 0x874e59u; recomp_jump(c, 0x874e63u); return;
}

void fn_00874e63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e63 RET */
}

void fn_00874e64(X86 *RECOMP_CTX c) {
    wr32(0x9b9298u, (uint32_t)(0x881100u));  /* 00874e64 MOV dword ptr [0x9b9298],0x881100 */
    c->eip = 0x874e64u; recomp_jump(c, 0x874e6eu); return;
}

void fn_00874e6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e6e RET */
}

void fn_00874e6f(X86 *RECOMP_CTX c) {
    wr32(0x9b0c80u, (uint32_t)(0x881100u));  /* 00874e6f MOV dword ptr [0x9b0c80],0x881100 */
    c->eip = 0x874e6fu; recomp_jump(c, 0x874e79u); return;
}

void fn_00874e79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e79 RET */
}

void fn_00874e7a(X86 *RECOMP_CTX c) {
    wr32(0x9b4500u, (uint32_t)(0x881100u));  /* 00874e7a MOV dword ptr [0x9b4500],0x881100 */
    c->eip = 0x874e7au; recomp_jump(c, 0x874e84u); return;
}

void fn_00874e84(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e84 RET */
}

void fn_00874e85(X86 *RECOMP_CTX c) {
    wr32(0x9c2238u, (uint32_t)(0x881100u));  /* 00874e85 MOV dword ptr [0x9c2238],0x881100 */
    c->eip = 0x874e85u; recomp_jump(c, 0x874e8fu); return;
}

void fn_00874e8f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e8f RET */
}

void fn_00874e90(X86 *RECOMP_CTX c) {
    wr32(0x9be7f0u, (uint32_t)(0x881100u));  /* 00874e90 MOV dword ptr [0x9be7f0],0x881100 */
    c->eip = 0x874e90u; recomp_jump(c, 0x874e9au); return;
}

void fn_00874e9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874e9a RET */
}

void fn_00874e9b(X86 *RECOMP_CTX c) {
    wr32(0x9af540u, (uint32_t)(0x881100u));  /* 00874e9b MOV dword ptr [0x9af540],0x881100 */
    c->eip = 0x874e9bu; recomp_jump(c, 0x874ea5u); return;
}

void fn_00874ea5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ea5 RET */
}

void fn_00874ea6(X86 *RECOMP_CTX c) {
    wr32(0x9ac040u, (uint32_t)(0x881100u));  /* 00874ea6 MOV dword ptr [0x9ac040],0x881100 */
    c->eip = 0x874ea6u; recomp_jump(c, 0x874eb0u); return;
}

void fn_00874eb0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874eb0 RET */
}

void fn_00874eb1(X86 *RECOMP_CTX c) {
    wr32(0x9b4650u, (uint32_t)(0x881100u));  /* 00874eb1 MOV dword ptr [0x9b4650],0x881100 */
    c->eip = 0x874eb1u; recomp_jump(c, 0x874ebbu); return;
}

void fn_00874ebb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ebb RET */
}

void fn_00874ebc(X86 *RECOMP_CTX c) {
    wr32(0x9b27c8u, (uint32_t)(0x881100u));  /* 00874ebc MOV dword ptr [0x9b27c8],0x881100 */
    c->eip = 0x874ebcu; recomp_jump(c, 0x874ec6u); return;
}

void fn_00874ec6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ec6 RET */
}

void fn_00874ec7(X86 *RECOMP_CTX c) {
    wr32(0x9b2870u, (uint32_t)(0x881100u));  /* 00874ec7 MOV dword ptr [0x9b2870],0x881100 */
    c->eip = 0x874ec7u; recomp_jump(c, 0x874ed1u); return;
}

void fn_00874ed1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ed1 RET */
}

void fn_00874ed2(X86 *RECOMP_CTX c) {
    wr32(0x9b5b70u, (uint32_t)(0x881100u));  /* 00874ed2 MOV dword ptr [0x9b5b70],0x881100 */
    c->eip = 0x874ed2u; recomp_jump(c, 0x874edcu); return;
}

void fn_00874edc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874edc RET */
}

void fn_00874edd(X86 *RECOMP_CTX c) {
    wr32(0x9b6160u, (uint32_t)(0x881100u));  /* 00874edd MOV dword ptr [0x9b6160],0x881100 */
    c->eip = 0x874eddu; recomp_jump(c, 0x874ee7u); return;
}

void fn_00874ee7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ee7 RET */
}

void fn_00874ee8(X86 *RECOMP_CTX c) {
    wr32(0x9aad08u, (uint32_t)(0x881100u));  /* 00874ee8 MOV dword ptr [0x9aad08],0x881100 */
    c->eip = 0x874ee8u; recomp_jump(c, 0x874ef2u); return;
}

void fn_00874ef2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ef2 RET */
}

void fn_00874ef3(X86 *RECOMP_CTX c) {
    wr32(0x9b46f8u, (uint32_t)(0x881100u));  /* 00874ef3 MOV dword ptr [0x9b46f8],0x881100 */
    c->eip = 0x874ef3u; recomp_jump(c, 0x874efdu); return;
}

void fn_00874efd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874efd RET */
}

void fn_00874efe(X86 *RECOMP_CTX c) {
    wr32(0x9b7738u, (uint32_t)(0x881100u));  /* 00874efe MOV dword ptr [0x9b7738],0x881100 */
    c->eip = 0x874efeu; recomp_jump(c, 0x874f08u); return;
}

void fn_00874f08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f08 RET */
}

void fn_00874f09(X86 *RECOMP_CTX c) {
    wr32(0x9b25d0u, (uint32_t)(0x881100u));  /* 00874f09 MOV dword ptr [0x9b25d0],0x881100 */
    c->eip = 0x874f09u; recomp_jump(c, 0x874f13u); return;
}

void fn_00874f13(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f13 RET */
}

void fn_00874f14(X86 *RECOMP_CTX c) {
    wr32(0x9c1080u, (uint32_t)(0x881100u));  /* 00874f14 MOV dword ptr [0x9c1080],0x881100 */
    c->eip = 0x874f14u; recomp_jump(c, 0x874f1eu); return;
}

void fn_00874f1e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f1e RET */
}

void fn_00874f1f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9e14u;  /* 00874f1f MOV ECX,0x9a9e14 */
    c->eip = 0x874f1fu; recomp_jump(c, 0x874f24u); return;
}

void fn_00874f24(X86 *RECOMP_CTX c) {
L_00874f24: ;
    {   /* 00874f24 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x874f24u && t_ < 0x874f2au) {
        switch (t_) {
        case 0x874f24u: RECOMP_BACKEDGE(c); goto L_00874f24;
        default: break;
        }
        }
        c->eip = 0x874f24u; recomp_jump(c, t_); return;
    }
}

void fn_00874f2a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9b7a90u;  /* 00874f2a MOV ECX,0x9b7a90 */
    c->eip = 0x874f2au; recomp_jump(c, 0x874f2fu); return;
}

void fn_00874f2f(X86 *RECOMP_CTX c) {
    c->eip = 0x874f2fu; recomp_jump(c, 0x68f7f8u); return;  /* 00874f2f JMP 0x68f7f8 */
}

void fn_00874f34(X86 *RECOMP_CTX c) {
    wr32(0x9c2a18u, (uint32_t)(0x881100u));  /* 00874f34 MOV dword ptr [0x9c2a18],0x881100 */
    c->eip = 0x874f34u; recomp_jump(c, 0x874f3eu); return;
}

void fn_00874f3e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f3e RET */
}

void fn_00874f3f(X86 *RECOMP_CTX c) {
    wr32(0x9ac238u, (uint32_t)(0x881100u));  /* 00874f3f MOV dword ptr [0x9ac238],0x881100 */
    c->eip = 0x874f3fu; recomp_jump(c, 0x874f49u); return;
}

void fn_00874f49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f49 RET */
}

void fn_00874f4a(X86 *RECOMP_CTX c) {
    wr32(0x9b6208u, (uint32_t)(0x881100u));  /* 00874f4a MOV dword ptr [0x9b6208],0x881100 */
    c->eip = 0x874f4au; recomp_jump(c, 0x874f54u); return;
}

void fn_00874f54(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f54 RET */
}

void fn_00874f55(X86 *RECOMP_CTX c) {
    wr32(0x9ad168u, (uint32_t)(0x881100u));  /* 00874f55 MOV dword ptr [0x9ad168],0x881100 */
    c->eip = 0x874f55u; recomp_jump(c, 0x874f5fu); return;
}

void fn_00874f5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f5f RET */
}

void fn_00874f60(X86 *RECOMP_CTX c) {
    wr32(0x9b3db0u, (uint32_t)(0x881100u));  /* 00874f60 MOV dword ptr [0x9b3db0],0x881100 */
    c->eip = 0x874f60u; recomp_jump(c, 0x874f6au); return;
}

void fn_00874f6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f6a RET */
}

void fn_00874f6b(X86 *RECOMP_CTX c) {
    wr32(0x9c2970u, (uint32_t)(0x881100u));  /* 00874f6b MOV dword ptr [0x9c2970],0x881100 */
    c->eip = 0x874f6bu; recomp_jump(c, 0x874f75u); return;
}

void fn_00874f75(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f75 RET */
}

void fn_00874f76(X86 *RECOMP_CTX c) {
    wr32(0x9adfc0u, (uint32_t)(0x881100u));  /* 00874f76 MOV dword ptr [0x9adfc0],0x881100 */
    c->eip = 0x874f76u; recomp_jump(c, 0x874f80u); return;
}

void fn_00874f80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f80 RET */
}

void fn_00874f81(X86 *RECOMP_CTX c) {
    wr32(0x9b7490u, (uint32_t)(0x881100u));  /* 00874f81 MOV dword ptr [0x9b7490],0x881100 */
    c->eip = 0x874f81u; recomp_jump(c, 0x874f8bu); return;
}

void fn_00874f8b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f8b RET */
}

void fn_00874f8c(X86 *RECOMP_CTX c) {
    wr32(0x9ae7c0u, (uint32_t)(0x881100u));  /* 00874f8c MOV dword ptr [0x9ae7c0],0x881100 */
    c->eip = 0x874f8cu; recomp_jump(c, 0x874f96u); return;
}

void fn_00874f96(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874f96 RET */
}

void fn_00874f97(X86 *RECOMP_CTX c) {
    wr32(0x9c1710u, (uint32_t)(0x881100u));  /* 00874f97 MOV dword ptr [0x9c1710],0x881100 */
    c->eip = 0x874f97u; recomp_jump(c, 0x874fa1u); return;
}

void fn_00874fa1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874fa1 RET */
}

void fn_00874fa2(X86 *RECOMP_CTX c) {
    wr32(0x9b4ee8u, (uint32_t)(0x881100u));  /* 00874fa2 MOV dword ptr [0x9b4ee8],0x881100 */
    c->eip = 0x874fa2u; recomp_jump(c, 0x874facu); return;
}

void fn_00874fac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874fac RET */
}

void fn_00874fad(X86 *RECOMP_CTX c) {
    wr32(0x9b9730u, (uint32_t)(0x881100u));  /* 00874fad MOV dword ptr [0x9b9730],0x881100 */
    c->eip = 0x874fadu; recomp_jump(c, 0x874fb7u); return;
}

void fn_00874fb7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874fb7 RET */
}

void fn_00874fb8(X86 *RECOMP_CTX c) {
    wr32(0x9b84a0u, (uint32_t)(0x881100u));  /* 00874fb8 MOV dword ptr [0x9b84a0],0x881100 */
    c->eip = 0x874fb8u; recomp_jump(c, 0x874fc2u); return;
}

void fn_00874fc2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874fc2 RET */
}

void fn_00874fc3(X86 *RECOMP_CTX c) {
    wr32(0x9b2480u, (uint32_t)(0x881100u));  /* 00874fc3 MOV dword ptr [0x9b2480],0x881100 */
    c->eip = 0x874fc3u; recomp_jump(c, 0x874fcdu); return;
}

void fn_00874fcd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874fcd RET */
}

void fn_00874fce(X86 *RECOMP_CTX c) {
    wr32(0x9b8548u, (uint32_t)(0x881100u));  /* 00874fce MOV dword ptr [0x9b8548],0x881100 */
    c->eip = 0x874fceu; recomp_jump(c, 0x874fd8u); return;
}

void fn_00874fd8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874fd8 RET */
}

void fn_00874fd9(X86 *RECOMP_CTX c) {
    wr32(0x9b0fc8u, (uint32_t)(0x881100u));  /* 00874fd9 MOV dword ptr [0x9b0fc8],0x881100 */
    c->eip = 0x874fd9u; recomp_jump(c, 0x874fe3u); return;
}

void fn_00874fe3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874fe3 RET */
}

void fn_00874fe4(X86 *RECOMP_CTX c) {
    wr32(0x9c0340u, (uint32_t)(0x881100u));  /* 00874fe4 MOV dword ptr [0x9c0340],0x881100 */
    c->eip = 0x874fe4u; recomp_jump(c, 0x874feeu); return;
}

void fn_00874fee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874fee RET */
}

void fn_00874fef(X86 *RECOMP_CTX c) {
    wr32(0x9af740u, (uint32_t)(0x881100u));  /* 00874fef MOV dword ptr [0x9af740],0x881100 */
    c->eip = 0x874fefu; recomp_jump(c, 0x874ff9u); return;
}

void fn_00874ff9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00874ff9 RET */
}

void fn_00874ffa(X86 *RECOMP_CTX c) {
    wr32(0x9b6400u, (uint32_t)(0x881100u));  /* 00874ffa MOV dword ptr [0x9b6400],0x881100 */
    c->eip = 0x874ffau; recomp_jump(c, 0x875004u); return;
}

void fn_00875004(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875004 RET */
}

void fn_00875005(X86 *RECOMP_CTX c) {
    wr32(0x9c13c8u, (uint32_t)(0x881100u));  /* 00875005 MOV dword ptr [0x9c13c8],0x881100 */
    c->eip = 0x875005u; recomp_jump(c, 0x87500fu); return;
}

void fn_0087500f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087500f RET */
}

void fn_00875010(X86 *RECOMP_CTX c) {
    wr32(0x9b9880u, (uint32_t)(0x881100u));  /* 00875010 MOV dword ptr [0x9b9880],0x881100 */
    c->eip = 0x875010u; recomp_jump(c, 0x87501au); return;
}

void fn_0087501a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087501a RET */
}

void fn_0087501b(X86 *RECOMP_CTX c) {
    wr32(0x9b01e0u, (uint32_t)(0x881100u));  /* 0087501b MOV dword ptr [0x9b01e0],0x881100 */
    c->eip = 0x87501bu; recomp_jump(c, 0x875025u); return;
}

void fn_00875025(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875025 RET */
}

void fn_00875026(X86 *RECOMP_CTX c) {
    wr32(0x9aa9b8u, (uint32_t)(0x881100u));  /* 00875026 MOV dword ptr [0x9aa9b8],0x881100 */
    c->eip = 0x875026u; recomp_jump(c, 0x875030u); return;
}

void fn_00875030(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875030 RET */
}

void fn_00875031(X86 *RECOMP_CTX c) {
    wr32(0x9b4060u, (uint32_t)(0x881100u));  /* 00875031 MOV dword ptr [0x9b4060],0x881100 */
    c->eip = 0x875031u; recomp_jump(c, 0x87503bu); return;
}

void fn_0087503b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087503b RET */
}

void fn_0087503c(X86 *RECOMP_CTX c) {
    wr32(0x9c0be8u, (uint32_t)(0x881100u));  /* 0087503c MOV dword ptr [0x9c0be8],0x881100 */
    c->eip = 0x87503cu; recomp_jump(c, 0x875046u); return;
}

void fn_00875046(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875046 RET */
}

void fn_00875047(X86 *RECOMP_CTX c) {
    wr32(0x9b6558u, (uint32_t)(0x881100u));  /* 00875047 MOV dword ptr [0x9b6558],0x881100 */
    c->eip = 0x875047u; recomp_jump(c, 0x875051u); return;
}

void fn_00875051(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875051 RET */
}

void fn_00875052(X86 *RECOMP_CTX c) {
    wr32(0x9b5238u, (uint32_t)(0x881100u));  /* 00875052 MOV dword ptr [0x9b5238],0x881100 */
    c->eip = 0x875052u; recomp_jump(c, 0x87505cu); return;
}

void fn_0087505c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087505c RET */
}

void fn_0087505d(X86 *RECOMP_CTX c) {
    wr32(0x9af3f0u, (uint32_t)(0x881100u));  /* 0087505d MOV dword ptr [0x9af3f0],0x881100 */
    c->eip = 0x87505du; recomp_jump(c, 0x875067u); return;
}

void fn_00875067(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875067 RET */
}

void fn_00875068(X86 *RECOMP_CTX c) {
    wr32(0x9b6bf0u, (uint32_t)(0x881100u));  /* 00875068 MOV dword ptr [0x9b6bf0],0x881100 */
    c->eip = 0x875068u; recomp_jump(c, 0x875072u); return;
}

void fn_00875072(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875072 RET */
}

void fn_00875073(X86 *RECOMP_CTX c) {
    wr32(0x9bf770u, (uint32_t)(0x881100u));  /* 00875073 MOV dword ptr [0x9bf770],0x881100 */
    c->eip = 0x875073u; recomp_jump(c, 0x87507du); return;
}

void fn_0087507d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087507d RET */
}

void fn_0087507e(X86 *RECOMP_CTX c) {
    wr32(0x9bc3c8u, (uint32_t)(0x881100u));  /* 0087507e MOV dword ptr [0x9bc3c8],0x881100 */
    c->eip = 0x87507eu; recomp_jump(c, 0x875088u); return;
}

void fn_00875088(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875088 RET */
}

void fn_00875089(X86 *RECOMP_CTX c) {
    wr32(0x9c1ef0u, (uint32_t)(0x881100u));  /* 00875089 MOV dword ptr [0x9c1ef0],0x881100 */
    c->eip = 0x875089u; recomp_jump(c, 0x875093u); return;
}

void fn_00875093(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875093 RET */
}

void fn_00875094(X86 *RECOMP_CTX c) {
    wr32(0x9ae670u, (uint32_t)(0x881100u));  /* 00875094 MOV dword ptr [0x9ae670],0x881100 */
    c->eip = 0x875094u; recomp_jump(c, 0x87509eu); return;
}

void fn_0087509e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087509e RET */
}

void fn_0087509f(X86 *RECOMP_CTX c) {
    wr32(0x9ad0c0u, (uint32_t)(0x881100u));  /* 0087509f MOV dword ptr [0x9ad0c0],0x881100 */
    c->eip = 0x87509fu; recomp_jump(c, 0x8750a9u); return;
}

void fn_008750a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008750a9 RET */
}

void fn_008750aa(X86 *RECOMP_CTX c) {
    wr32(0x9ae930u, (uint32_t)(0x881100u));  /* 008750aa MOV dword ptr [0x9ae930],0x881100 */
    c->eip = 0x8750aau; recomp_jump(c, 0x8750b4u); return;
}

void fn_008750b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008750b4 RET */
}

void fn_008750b5(X86 *RECOMP_CTX c) {
    wr32(0x9c07f0u, (uint32_t)(0x881100u));  /* 008750b5 MOV dword ptr [0x9c07f0],0x881100 */
    c->eip = 0x8750b5u; recomp_jump(c, 0x8750bfu); return;
}

void fn_008750bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008750bf RET */
}

void fn_008750c0(X86 *RECOMP_CTX c) {
    wr32(0x9aedd0u, (uint32_t)(0x881100u));  /* 008750c0 MOV dword ptr [0x9aedd0],0x881100 */
    c->eip = 0x8750c0u; recomp_jump(c, 0x8750cau); return;
}

void fn_008750ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008750ca RET */
}

void fn_008750cb(X86 *RECOMP_CTX c) {
    wr32(0x9b5f60u, (uint32_t)(0x881100u));  /* 008750cb MOV dword ptr [0x9b5f60],0x881100 */
    c->eip = 0x8750cbu; recomp_jump(c, 0x8750d5u); return;
}

void fn_008750d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008750d5 RET */
}

void fn_008750d6(X86 *RECOMP_CTX c) {
    wr32(0x9b0540u, (uint32_t)(0x881100u));  /* 008750d6 MOV dword ptr [0x9b0540],0x881100 */
    c->eip = 0x8750d6u; recomp_jump(c, 0x8750e0u); return;
}

void fn_008750e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008750e0 RET */
}

void fn_008750e1(X86 *RECOMP_CTX c) {
    wr32(0x9c2388u, (uint32_t)(0x881100u));  /* 008750e1 MOV dword ptr [0x9c2388],0x881100 */
    c->eip = 0x8750e1u; recomp_jump(c, 0x8750ebu); return;
}

void fn_008750eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008750eb RET */
}

void fn_008750ec(X86 *RECOMP_CTX c) {
    wr32(0x9b0f20u, (uint32_t)(0x881100u));  /* 008750ec MOV dword ptr [0x9b0f20],0x881100 */
    c->eip = 0x8750ecu; recomp_jump(c, 0x8750f6u); return;
}

void fn_008750f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008750f6 RET */
}

void fn_008750f7(X86 *RECOMP_CTX c) {
    wr32(0x9c2cc0u, (uint32_t)(0x881100u));  /* 008750f7 MOV dword ptr [0x9c2cc0],0x881100 */
    c->eip = 0x8750f7u; recomp_jump(c, 0x875101u); return;
}

void fn_00875101(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875101 RET */
}

void fn_00875102(X86 *RECOMP_CTX c) {
    wr32(0x9b69f0u, (uint32_t)(0x881100u));  /* 00875102 MOV dword ptr [0x9b69f0],0x881100 */
    c->eip = 0x875102u; recomp_jump(c, 0x87510cu); return;
}

void fn_0087510c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087510c RET */
}

void fn_0087510d(X86 *RECOMP_CTX c) {
    wr32(0x9bb270u, (uint32_t)(0x881100u));  /* 0087510d MOV dword ptr [0x9bb270],0x881100 */
    c->eip = 0x87510du; recomp_jump(c, 0x875117u); return;
}

void fn_00875117(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875117 RET */
}

void fn_00875118(X86 *RECOMP_CTX c) {
    wr32(0x9ae9d8u, (uint32_t)(0x881100u));  /* 00875118 MOV dword ptr [0x9ae9d8],0x881100 */
    c->eip = 0x875118u; recomp_jump(c, 0x875122u); return;
}

void fn_00875122(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875122 RET */
}

void fn_00875123(X86 *RECOMP_CTX c) {
    wr32(0x9b5a20u, (uint32_t)(0x881100u));  /* 00875123 MOV dword ptr [0x9b5a20],0x881100 */
    c->eip = 0x875123u; recomp_jump(c, 0x87512du); return;
}

void fn_0087512d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087512d RET */
}

void fn_0087512e(X86 *RECOMP_CTX c) {
    wr32(0x9bf348u, (uint32_t)(0x881100u));  /* 0087512e MOV dword ptr [0x9bf348],0x881100 */
    c->eip = 0x87512eu; recomp_jump(c, 0x875138u); return;
}

void fn_00875138(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875138 RET */
}

void fn_00875139(X86 *RECOMP_CTX c) {
    wr32(0x9b5ac8u, (uint32_t)(0x881100u));  /* 00875139 MOV dword ptr [0x9b5ac8],0x881100 */
    c->eip = 0x875139u; recomp_jump(c, 0x875143u); return;
}

void fn_00875143(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875143 RET */
}

void fn_00875144(X86 *RECOMP_CTX c) {
    wr32(0x9bd138u, (uint32_t)(0x881100u));  /* 00875144 MOV dword ptr [0x9bd138],0x881100 */
    c->eip = 0x875144u; recomp_jump(c, 0x87514eu); return;
}

void fn_0087514e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087514e RET */
}

void fn_0087514f(X86 *RECOMP_CTX c) {
    wr32(0x9b1f20u, (uint32_t)(0x881100u));  /* 0087514f MOV dword ptr [0x9b1f20],0x881100 */
    c->eip = 0x87514fu; recomp_jump(c, 0x875159u); return;
}

void fn_00875159(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875159 RET */
}

void fn_0087515a(X86 *RECOMP_CTX c) {
    wr32(0x9ba1d8u, (uint32_t)(0x881100u));  /* 0087515a MOV dword ptr [0x9ba1d8],0x881100 */
    c->eip = 0x87515au; recomp_jump(c, 0x875164u); return;
}

void fn_00875164(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875164 RET */
}

void fn_00875165(X86 *RECOMP_CTX c) {
    wr32(0x9abba8u, (uint32_t)(0x881100u));  /* 00875165 MOV dword ptr [0x9abba8],0x881100 */
    c->eip = 0x875165u; recomp_jump(c, 0x87516fu); return;
}

void fn_0087516f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087516f RET */
}

void fn_00875170(X86 *RECOMP_CTX c) {
    wr32(0x9ad878u, (uint32_t)(0x881100u));  /* 00875170 MOV dword ptr [0x9ad878],0x881100 */
    c->eip = 0x875170u; recomp_jump(c, 0x87517au); return;
}

void fn_0087517a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087517a RET */
}

void fn_0087517b(X86 *RECOMP_CTX c) {
    wr32(0x9c2778u, (uint32_t)(0x881100u));  /* 0087517b MOV dword ptr [0x9c2778],0x881100 */
    c->eip = 0x87517bu; recomp_jump(c, 0x875185u); return;
}

void fn_00875185(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875185 RET */
}

void fn_00875186(X86 *RECOMP_CTX c) {
    wr32(0x9bd288u, (uint32_t)(0x881100u));  /* 00875186 MOV dword ptr [0x9bd288],0x881100 */
    c->eip = 0x875186u; recomp_jump(c, 0x875190u); return;
}

void fn_00875190(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875190 RET */
}

void fn_00875191(X86 *RECOMP_CTX c) {
    wr32(0x9b1328u, (uint32_t)(0x881100u));  /* 00875191 MOV dword ptr [0x9b1328],0x881100 */
    c->eip = 0x875191u; recomp_jump(c, 0x87519bu); return;
}

void fn_0087519b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087519b RET */
}

void fn_0087519c(X86 *RECOMP_CTX c) {
    wr32(0x9bca78u, (uint32_t)(0x881100u));  /* 0087519c MOV dword ptr [0x9bca78],0x881100 */
    c->eip = 0x87519cu; recomp_jump(c, 0x8751a6u); return;
}

void fn_008751a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008751a6 RET */
}

void fn_008751a7(X86 *RECOMP_CTX c) {
    wr32(0x9aca20u, (uint32_t)(0x881100u));  /* 008751a7 MOV dword ptr [0x9aca20],0x881100 */
    c->eip = 0x8751a7u; recomp_jump(c, 0x8751b1u); return;
}

void fn_008751b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008751b1 RET */
}

void fn_008751b2(X86 *RECOMP_CTX c) {
    wr32(0x9b3c50u, (uint32_t)(0x881100u));  /* 008751b2 MOV dword ptr [0x9b3c50],0x881100 */
    c->eip = 0x8751b2u; recomp_jump(c, 0x8751bcu); return;
}

void fn_008751bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008751bc RET */
}

void fn_008751bd(X86 *RECOMP_CTX c) {
    wr32(0x9bcfe0u, (uint32_t)(0x881100u));  /* 008751bd MOV dword ptr [0x9bcfe0],0x881100 */
    c->eip = 0x8751bdu; recomp_jump(c, 0x8751c7u); return;
}

void fn_008751c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008751c7 RET */
}

void fn_008751c8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9f48u;  /* 008751c8 MOV ECX,0x9a9f48 */
    c->eip = 0x8751c8u; recomp_jump(c, 0x8751cdu); return;
}

void fn_008751cd(X86 *RECOMP_CTX c) {
L_008751cd: ;
    {   /* 008751cd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8751cdu && t_ < 0x8751d3u) {
        switch (t_) {
        case 0x8751cdu: RECOMP_BACKEDGE(c); goto L_008751cd;
        default: break;
        }
        }
        c->eip = 0x8751cdu; recomp_jump(c, t_); return;
    }
}

void fn_008751d3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bf090u;  /* 008751d3 MOV ECX,0x9bf090 */
    c->eip = 0x8751d3u; recomp_jump(c, 0x8751d8u); return;
}

void fn_008751d8(X86 *RECOMP_CTX c) {
    c->eip = 0x8751d8u; recomp_jump(c, 0x68f7f8u); return;  /* 008751d8 JMP 0x68f7f8 */
}

void fn_008751dd(X86 *RECOMP_CTX c) {
    wr32(0x9ae280u, (uint32_t)(0x881100u));  /* 008751dd MOV dword ptr [0x9ae280],0x881100 */
    c->eip = 0x8751ddu; recomp_jump(c, 0x8751e7u); return;
}

void fn_008751e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008751e7 RET */
}

void fn_008751e8(X86 *RECOMP_CTX c) {
    wr32(0x9aea88u, (uint32_t)(0x881100u));  /* 008751e8 MOV dword ptr [0x9aea88],0x881100 */
    c->eip = 0x8751e8u; recomp_jump(c, 0x8751f2u); return;
}

void fn_008751f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008751f2 RET */
}

void fn_008751f3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9f70u;  /* 008751f3 MOV ECX,0x9a9f70 */
    c->eip = 0x8751f3u; recomp_jump(c, 0x8751f8u); return;
}

void fn_008751f8(X86 *RECOMP_CTX c) {
L_008751f8: ;
    {   /* 008751f8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8751f8u && t_ < 0x8751feu) {
        switch (t_) {
        case 0x8751f8u: RECOMP_BACKEDGE(c); goto L_008751f8;
        default: break;
        }
        }
        c->eip = 0x8751f8u; recomp_jump(c, t_); return;
    }
}

void fn_008751fe(X86 *RECOMP_CTX c) {
    wr32(0x9ba880u, (uint32_t)(0x881100u));  /* 008751fe MOV dword ptr [0x9ba880],0x881100 */
    c->eip = 0x8751feu; recomp_jump(c, 0x875208u); return;
}

void fn_00875208(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875208 RET */
}

void fn_00875209(X86 *RECOMP_CTX c) {
    wr32(0x9abb00u, (uint32_t)(0x881100u));  /* 00875209 MOV dword ptr [0x9abb00],0x881100 */
    c->eip = 0x875209u; recomp_jump(c, 0x875213u); return;
}

void fn_00875213(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875213 RET */
}

void fn_00875214(X86 *RECOMP_CTX c) {
    wr32(0x9b5828u, (uint32_t)(0x881100u));  /* 00875214 MOV dword ptr [0x9b5828],0x881100 */
    c->eip = 0x875214u; recomp_jump(c, 0x87521eu); return;
}

void fn_0087521e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087521e RET */
}

void fn_0087521f(X86 *RECOMP_CTX c) {
    wr32(0x9aef20u, (uint32_t)(0x881100u));  /* 0087521f MOV dword ptr [0x9aef20],0x881100 */
    c->eip = 0x87521fu; recomp_jump(c, 0x875229u); return;
}

void fn_00875229(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875229 RET */
}

void fn_0087522a(X86 *RECOMP_CTX c) {
    wr32(0x9c0fd8u, (uint32_t)(0x881100u));  /* 0087522a MOV dword ptr [0x9c0fd8],0x881100 */
    c->eip = 0x87522au; recomp_jump(c, 0x875234u); return;
}

void fn_00875234(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875234 RET */
}

void fn_00875235(X86 *RECOMP_CTX c) {
    wr32(0x9abda0u, (uint32_t)(0x881100u));  /* 00875235 MOV dword ptr [0x9abda0],0x881100 */
    c->eip = 0x875235u; recomp_jump(c, 0x87523fu); return;
}

void fn_0087523f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087523f RET */
}

void fn_00875240(X86 *RECOMP_CTX c) {
    wr32(0x9b45a8u, (uint32_t)(0x881100u));  /* 00875240 MOV dword ptr [0x9b45a8],0x881100 */
    c->eip = 0x875240u; recomp_jump(c, 0x87524au); return;
}

void fn_0087524a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087524a RET */
}

void fn_0087524b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9facu;  /* 0087524b MOV ECX,0x9a9fac */
    c->eip = 0x87524bu; recomp_jump(c, 0x875250u); return;
}

void fn_00875250(X86 *RECOMP_CTX c) {
L_00875250: ;
    {   /* 00875250 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875250u && t_ < 0x875256u) {
        switch (t_) {
        case 0x875250u: RECOMP_BACKEDGE(c); goto L_00875250;
        default: break;
        }
        }
        c->eip = 0x875250u; recomp_jump(c, t_); return;
    }
}

void fn_00875256(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9b1070u;  /* 00875256 MOV ECX,0x9b1070 */
    c->eip = 0x875256u; recomp_jump(c, 0x87525bu); return;
}

void fn_0087525b(X86 *RECOMP_CTX c) {
    c->eip = 0x87525bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087525b JMP 0x68f7f8 */
}

void fn_00875260(X86 *RECOMP_CTX c) {
    wr32(0x9b67f8u, (uint32_t)(0x881100u));  /* 00875260 MOV dword ptr [0x9b67f8],0x881100 */
    c->eip = 0x875260u; recomp_jump(c, 0x87526au); return;
}

void fn_0087526a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087526a RET */
}

void fn_0087526b(X86 *RECOMP_CTX c) {
    wr32(0x9acc28u, (uint32_t)(0x881100u));  /* 0087526b MOV dword ptr [0x9acc28],0x881100 */
    c->eip = 0x87526bu; recomp_jump(c, 0x875275u); return;
}

void fn_00875275(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875275 RET */
}

void fn_00875276(X86 *RECOMP_CTX c) {
    wr32(0x9afbe8u, (uint32_t)(0x881100u));  /* 00875276 MOV dword ptr [0x9afbe8],0x881100 */
    c->eip = 0x875276u; recomp_jump(c, 0x875280u); return;
}

void fn_00875280(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875280 RET */
}

void fn_00875281(X86 *RECOMP_CTX c) {
    wr32(0x9b8b38u, (uint32_t)(0x881100u));  /* 00875281 MOV dword ptr [0x9b8b38],0x881100 */
    c->eip = 0x875281u; recomp_jump(c, 0x87528bu); return;
}

void fn_0087528b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087528b RET */
}

void fn_0087528c(X86 *RECOMP_CTX c) {
    wr32(0x9b32f8u, (uint32_t)(0x881100u));  /* 0087528c MOV dword ptr [0x9b32f8],0x881100 */
    c->eip = 0x87528cu; recomp_jump(c, 0x875296u); return;
}

void fn_00875296(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875296 RET */
}

void fn_00875297(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9a9fe0u;  /* 00875297 MOV ECX,0x9a9fe0 */
    c->eip = 0x875297u; recomp_jump(c, 0x87529cu); return;
}

void fn_0087529c(X86 *RECOMP_CTX c) {
L_0087529c: ;
    {   /* 0087529c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87529cu && t_ < 0x8752a2u) {
        switch (t_) {
        case 0x87529cu: RECOMP_BACKEDGE(c); goto L_0087529c;
        default: break;
        }
        }
        c->eip = 0x87529cu; recomp_jump(c, t_); return;
    }
}

void fn_008752a2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ad4b0u;  /* 008752a2 MOV ECX,0x9ad4b0 */
    c->eip = 0x8752a2u; recomp_jump(c, 0x8752a7u); return;
}

void fn_008752a7(X86 *RECOMP_CTX c) {
    c->eip = 0x8752a7u; recomp_jump(c, 0x68f7f8u); return;  /* 008752a7 JMP 0x68f7f8 */
}

void fn_008752ac(X86 *RECOMP_CTX c) {
    wr32(0x9bc908u, (uint32_t)(0x881100u));  /* 008752ac MOV dword ptr [0x9bc908],0x881100 */
    c->eip = 0x8752acu; recomp_jump(c, 0x8752b6u); return;
}

void fn_008752b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008752b6 RET */
}

void fn_008752b7(X86 *RECOMP_CTX c) {
    wr32(0x9bd888u, (uint32_t)(0x881100u));  /* 008752b7 MOV dword ptr [0x9bd888],0x881100 */
    c->eip = 0x8752b7u; recomp_jump(c, 0x8752c1u); return;
}

void fn_008752c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008752c1 RET */
}

void fn_008752c2(X86 *RECOMP_CTX c) {
    wr32(0x9bf150u, (uint32_t)(0x881100u));  /* 008752c2 MOV dword ptr [0x9bf150],0x881100 */
    c->eip = 0x8752c2u; recomp_jump(c, 0x8752ccu); return;
}

void fn_008752cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008752cc RET */
}

void fn_008752cd(X86 *RECOMP_CTX c) {
    wr32(0x9b3ba8u, (uint32_t)(0x881100u));  /* 008752cd MOV dword ptr [0x9b3ba8],0x881100 */
    c->eip = 0x8752cdu; recomp_jump(c, 0x8752d7u); return;
}

void fn_008752d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008752d7 RET */
}

void fn_008752d8(X86 *RECOMP_CTX c) {
    wr32(0x9b7890u, (uint32_t)(0x881100u));  /* 008752d8 MOV dword ptr [0x9b7890],0x881100 */
    c->eip = 0x8752d8u; recomp_jump(c, 0x8752e2u); return;
}

void fn_008752e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008752e2 RET */
}

void fn_008752e3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa01cu;  /* 008752e3 MOV ECX,0x9aa01c */
    c->eip = 0x8752e3u; recomp_jump(c, 0x8752e8u); return;
}

void fn_008752e8(X86 *RECOMP_CTX c) {
L_008752e8: ;
    {   /* 008752e8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8752e8u && t_ < 0x8752eeu) {
        switch (t_) {
        case 0x8752e8u: RECOMP_BACKEDGE(c); goto L_008752e8;
        default: break;
        }
        }
        c->eip = 0x8752e8u; recomp_jump(c, t_); return;
    }
}

void fn_008752ee(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bf560u;  /* 008752ee MOV ECX,0x9bf560 */
    c->eip = 0x8752eeu; recomp_jump(c, 0x8752f3u); return;
}

void fn_008752f3(X86 *RECOMP_CTX c) {
    c->eip = 0x8752f3u; recomp_jump(c, 0x68f7f8u); return;  /* 008752f3 JMP 0x68f7f8 */
}

void fn_008752f8(X86 *RECOMP_CTX c) {
    wr32(0x9bd480u, (uint32_t)(0x881100u));  /* 008752f8 MOV dword ptr [0x9bd480],0x881100 */
    c->eip = 0x8752f8u; recomp_jump(c, 0x875302u); return;
}

void fn_00875302(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875302 RET */
}

void fn_00875303(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa040u;  /* 00875303 MOV ECX,0x9aa040 */
    c->eip = 0x875303u; recomp_jump(c, 0x875308u); return;
}

void fn_00875308(X86 *RECOMP_CTX c) {
L_00875308: ;
    {   /* 00875308 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875308u && t_ < 0x87530eu) {
        switch (t_) {
        case 0x875308u: RECOMP_BACKEDGE(c); goto L_00875308;
        default: break;
        }
        }
        c->eip = 0x875308u; recomp_jump(c, t_); return;
    }
}

void fn_0087530e(X86 *RECOMP_CTX c) {
    wr32(0x9b6750u, (uint32_t)(0x881100u));  /* 0087530e MOV dword ptr [0x9b6750],0x881100 */
    c->eip = 0x87530eu; recomp_jump(c, 0x875318u); return;
}

void fn_00875318(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875318 RET */
}

void fn_00875319(X86 *RECOMP_CTX c) {
    wr32(0x9b2b10u, (uint32_t)(0x881100u));  /* 00875319 MOV dword ptr [0x9b2b10],0x881100 */
    c->eip = 0x875319u; recomp_jump(c, 0x875323u); return;
}

void fn_00875323(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875323 RET */
}

void fn_00875324(X86 *RECOMP_CTX c) {
    wr32(0x9aa7c0u, (uint32_t)(0x881100u));  /* 00875324 MOV dword ptr [0x9aa7c0],0x881100 */
    c->eip = 0x875324u; recomp_jump(c, 0x87532eu); return;
}

void fn_0087532e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087532e RET */
}

void fn_0087532f(X86 *RECOMP_CTX c) {
    wr32(0x9ba520u, (uint32_t)(0x881100u));  /* 0087532f MOV dword ptr [0x9ba520],0x881100 */
    c->eip = 0x87532fu; recomp_jump(c, 0x875339u); return;
}

void fn_00875339(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875339 RET */
}

void fn_0087533a(X86 *RECOMP_CTX c) {
    wr32(0x9be1e0u, (uint32_t)(0x881100u));  /* 0087533a MOV dword ptr [0x9be1e0],0x881100 */
    c->eip = 0x87533au; recomp_jump(c, 0x875344u); return;
}

void fn_00875344(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875344 RET */
}

void fn_00875345(X86 *RECOMP_CTX c) {
    wr32(0x9c1c50u, (uint32_t)(0x881100u));  /* 00875345 MOV dword ptr [0x9c1c50],0x881100 */
    c->eip = 0x875345u; recomp_jump(c, 0x87534fu); return;
}

void fn_0087534f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087534f RET */
}

void fn_00875350(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa07cu;  /* 00875350 MOV ECX,0x9aa07c */
    c->eip = 0x875350u; recomp_jump(c, 0x875355u); return;
}

void fn_00875355(X86 *RECOMP_CTX c) {
L_00875355: ;
    {   /* 00875355 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875355u && t_ < 0x87535bu) {
        switch (t_) {
        case 0x875355u: RECOMP_BACKEDGE(c); goto L_00875355;
        default: break;
        }
        }
        c->eip = 0x875355u; recomp_jump(c, t_); return;
    }
}

void fn_0087535b(X86 *RECOMP_CTX c) {
    wr32(0x9bdc98u, (uint32_t)(0x881100u));  /* 0087535b MOV dword ptr [0x9bdc98],0x881100 */
    c->eip = 0x87535bu; recomp_jump(c, 0x875365u); return;
}

void fn_00875365(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875365 RET */
}

void fn_00875366(X86 *RECOMP_CTX c) {
    wr32(0x9bcde0u, (uint32_t)(0x881100u));  /* 00875366 MOV dword ptr [0x9bcde0],0x881100 */
    c->eip = 0x875366u; recomp_jump(c, 0x875370u); return;
}

void fn_00875370(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875370 RET */
}

void fn_00875371(X86 *RECOMP_CTX c) {
    wr32(0x9b3e60u, (uint32_t)(0x881100u));  /* 00875371 MOV dword ptr [0x9b3e60],0x881100 */
    c->eip = 0x875371u; recomp_jump(c, 0x87537bu); return;
}

void fn_0087537b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087537b RET */
}

void fn_0087537c(X86 *RECOMP_CTX c) {
    wr32(0x9bafb8u, (uint32_t)(0x881100u));  /* 0087537c MOV dword ptr [0x9bafb8],0x881100 */
    c->eip = 0x87537cu; recomp_jump(c, 0x875386u); return;
}

void fn_00875386(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875386 RET */
}

void fn_00875387(X86 *RECOMP_CTX c) {
    wr32(0x9ab8f0u, (uint32_t)(0x881100u));  /* 00875387 MOV dword ptr [0x9ab8f0],0x881100 */
    c->eip = 0x875387u; recomp_jump(c, 0x875391u); return;
}

void fn_00875391(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875391 RET */
}

void fn_00875392(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa0acu;  /* 00875392 MOV ECX,0x9aa0ac */
    c->eip = 0x875392u; recomp_jump(c, 0x875397u); return;
}

void fn_00875397(X86 *RECOMP_CTX c) {
L_00875397: ;
    {   /* 00875397 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875397u && t_ < 0x87539du) {
        switch (t_) {
        case 0x875397u: RECOMP_BACKEDGE(c); goto L_00875397;
        default: break;
        }
        }
        c->eip = 0x875397u; recomp_jump(c, t_); return;
    }
}

void fn_0087539d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9b03d8u;  /* 0087539d MOV ECX,0x9b03d8 */
    c->eip = 0x87539du; recomp_jump(c, 0x8753a2u); return;
}

void fn_008753a2(X86 *RECOMP_CTX c) {
    c->eip = 0x8753a2u; recomp_jump(c, 0x68f7f8u); return;  /* 008753a2 JMP 0x68f7f8 */
}

void fn_008753a7(X86 *RECOMP_CTX c) {
    wr32(0x9bd330u, (uint32_t)(0x881100u));  /* 008753a7 MOV dword ptr [0x9bd330],0x881100 */
    c->eip = 0x8753a7u; recomp_jump(c, 0x8753b1u); return;
}

void fn_008753b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753b1 RET */
}

void fn_008753b2(X86 *RECOMP_CTX c) {
    wr32(0x9be9e8u, (uint32_t)(0x881100u));  /* 008753b2 MOV dword ptr [0x9be9e8],0x881100 */
    c->eip = 0x8753b2u; recomp_jump(c, 0x8753bcu); return;
}

void fn_008753bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753bc RET */
}

void fn_008753bd(X86 *RECOMP_CTX c) {
    wr32(0x9b2330u, (uint32_t)(0x881100u));  /* 008753bd MOV dword ptr [0x9b2330],0x881100 */
    c->eip = 0x8753bdu; recomp_jump(c, 0x8753c7u); return;
}

void fn_008753c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753c7 RET */
}

void fn_008753c8(X86 *RECOMP_CTX c) {
    wr32(0x9bd528u, (uint32_t)(0x881100u));  /* 008753c8 MOV dword ptr [0x9bd528],0x881100 */
    c->eip = 0x8753c8u; recomp_jump(c, 0x8753d2u); return;
}

void fn_008753d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753d2 RET */
}

void fn_008753d3(X86 *RECOMP_CTX c) {
    wr32(0x9b3840u, (uint32_t)(0x881100u));  /* 008753d3 MOV dword ptr [0x9b3840],0x881100 */
    c->eip = 0x8753d3u; recomp_jump(c, 0x8753ddu); return;
}

void fn_008753dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753dd RET */
}

void fn_008753de(X86 *RECOMP_CTX c) {
    wr32(0x9bb5c0u, (uint32_t)(0x881100u));  /* 008753de MOV dword ptr [0x9bb5c0],0x881100 */
    c->eip = 0x8753deu; recomp_jump(c, 0x8753e8u); return;
}

void fn_008753e8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753e8 RET */
}

void fn_008753e9(X86 *RECOMP_CTX c) {
    wr32(0x9b7540u, (uint32_t)(0x881100u));  /* 008753e9 MOV dword ptr [0x9b7540],0x881100 */
    c->eip = 0x8753e9u; recomp_jump(c, 0x8753f3u); return;
}

void fn_008753f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753f3 RET */
}

void fn_008753f4(X86 *RECOMP_CTX c) {
    wr32(0x9c0f30u, (uint32_t)(0x881100u));  /* 008753f4 MOV dword ptr [0x9c0f30],0x881100 */
    c->eip = 0x8753f4u; recomp_jump(c, 0x8753feu); return;
}

void fn_008753fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008753fe RET */
}

void fn_008753ff(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa110u;  /* 008753ff MOV ECX,0x9aa110 */
    c->eip = 0x8753ffu; recomp_jump(c, 0x875404u); return;
}

void fn_00875404(X86 *RECOMP_CTX c) {
L_00875404: ;
    {   /* 00875404 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875404u && t_ < 0x87540au) {
        switch (t_) {
        case 0x875404u: RECOMP_BACKEDGE(c); goto L_00875404;
        default: break;
        }
        }
        c->eip = 0x875404u; recomp_jump(c, t_); return;
    }
}

void fn_0087540a(X86 *RECOMP_CTX c) {
    wr32(0x9b4458u, (uint32_t)(0x881100u));  /* 0087540a MOV dword ptr [0x9b4458],0x881100 */
    c->eip = 0x87540au; recomp_jump(c, 0x875414u); return;
}

void fn_00875414(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875414 RET */
}

void fn_00875415(X86 *RECOMP_CTX c) {
    wr32(0x9bb9c8u, (uint32_t)(0x881100u));  /* 00875415 MOV dword ptr [0x9bb9c8],0x881100 */
    c->eip = 0x875415u; recomp_jump(c, 0x87541fu); return;
}

void fn_0087541f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087541f RET */
}

void fn_00875420(X86 *RECOMP_CTX c) {
    wr32(0x9b7140u, (uint32_t)(0x881100u));  /* 00875420 MOV dword ptr [0x9b7140],0x881100 */
    c->eip = 0x875420u; recomp_jump(c, 0x87542au); return;
}

void fn_0087542a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087542a RET */
}

void fn_0087542b(X86 *RECOMP_CTX c) {
    wr32(0x9b6df8u, (uint32_t)(0x881100u));  /* 0087542b MOV dword ptr [0x9b6df8],0x881100 */
    c->eip = 0x87542bu; recomp_jump(c, 0x875435u); return;
}

void fn_00875435(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875435 RET */
}

void fn_00875436(X86 *RECOMP_CTX c) {
    wr32(0x9ae1d0u, (uint32_t)(0x881100u));  /* 00875436 MOV dword ptr [0x9ae1d0],0x881100 */
    c->eip = 0x875436u; recomp_jump(c, 0x875440u); return;
}

void fn_00875440(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875440 RET */
}

void fn_00875441(X86 *RECOMP_CTX c) {
    wr32(0x9b5588u, (uint32_t)(0x881100u));  /* 00875441 MOV dword ptr [0x9b5588],0x881100 */
    c->eip = 0x875441u; recomp_jump(c, 0x87544bu); return;
}

void fn_0087544b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087544b RET */
}

void fn_0087544c(X86 *RECOMP_CTX c) {
    wr32(0x9bf818u, (uint32_t)(0x881100u));  /* 0087544c MOV dword ptr [0x9bf818],0x881100 */
    c->eip = 0x87544cu; recomp_jump(c, 0x875456u); return;
}

void fn_00875456(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875456 RET */
}

void fn_00875457(X86 *RECOMP_CTX c) {
    wr32(0x9b2a68u, (uint32_t)(0x881100u));  /* 00875457 MOV dword ptr [0x9b2a68],0x881100 */
    c->eip = 0x875457u; recomp_jump(c, 0x875461u); return;
}

void fn_00875461(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875461 RET */
}

void fn_00875462(X86 *RECOMP_CTX c) {
    wr32(0x9bae68u, (uint32_t)(0x881100u));  /* 00875462 MOV dword ptr [0x9bae68],0x881100 */
    c->eip = 0x875462u; recomp_jump(c, 0x87546cu); return;
}

void fn_0087546c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087546c RET */
}

void fn_0087546d(X86 *RECOMP_CTX c) {
    wr32(0x9b0498u, (uint32_t)(0x881100u));  /* 0087546d MOV dword ptr [0x9b0498],0x881100 */
    c->eip = 0x87546du; recomp_jump(c, 0x875477u); return;
}

void fn_00875477(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875477 RET */
}

void fn_00875478(X86 *RECOMP_CTX c) {
    wr32(0x9b33a0u, (uint32_t)(0x881100u));  /* 00875478 MOV dword ptr [0x9b33a0],0x881100 */
    c->eip = 0x875478u; recomp_jump(c, 0x875482u); return;
}

void fn_00875482(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875482 RET */
}

void fn_00875483(X86 *RECOMP_CTX c) {
    wr32(0x9bb710u, (uint32_t)(0x881100u));  /* 00875483 MOV dword ptr [0x9bb710],0x881100 */
    c->eip = 0x875483u; recomp_jump(c, 0x87548du); return;
}

void fn_0087548d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087548d RET */
}

void fn_0087548e(X86 *RECOMP_CTX c) {
    wr32(0x9af1e0u, (uint32_t)(0x881100u));  /* 0087548e MOV dword ptr [0x9af1e0],0x881100 */
    c->eip = 0x87548eu; recomp_jump(c, 0x875498u); return;
}

void fn_00875498(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875498 RET */
}

void fn_00875499(X86 *RECOMP_CTX c) {
    wr32(0x9ae520u, (uint32_t)(0x881100u));  /* 00875499 MOV dword ptr [0x9ae520],0x881100 */
    c->eip = 0x875499u; recomp_jump(c, 0x8754a3u); return;
}

void fn_008754a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754a3 RET */
}

void fn_008754a4(X86 *RECOMP_CTX c) {
    wr32(0x9adc78u, (uint32_t)(0x881100u));  /* 008754a4 MOV dword ptr [0x9adc78],0x881100 */
    c->eip = 0x8754a4u; recomp_jump(c, 0x8754aeu); return;
}

void fn_008754ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754ae RET */
}

void fn_008754af(X86 *RECOMP_CTX c) {
    wr32(0x9c0538u, (uint32_t)(0x881100u));  /* 008754af MOV dword ptr [0x9c0538],0x881100 */
    c->eip = 0x8754afu; recomp_jump(c, 0x8754b9u); return;
}

void fn_008754b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754b9 RET */
}

void fn_008754ba(X86 *RECOMP_CTX c) {
    wr32(0x9bf3f8u, (uint32_t)(0x881100u));  /* 008754ba MOV dword ptr [0x9bf3f8],0x881100 */
    c->eip = 0x8754bau; recomp_jump(c, 0x8754c4u); return;
}

void fn_008754c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754c4 RET */
}

void fn_008754c5(X86 *RECOMP_CTX c) {
    wr32(0x9c03e8u, (uint32_t)(0x881100u));  /* 008754c5 MOV dword ptr [0x9c03e8],0x881100 */
    c->eip = 0x8754c5u; recomp_jump(c, 0x8754cfu); return;
}

void fn_008754cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754cf RET */
}

void fn_008754d0(X86 *RECOMP_CTX c) {
    wr32(0x9b8c90u, (uint32_t)(0x881100u));  /* 008754d0 MOV dword ptr [0x9b8c90],0x881100 */
    c->eip = 0x8754d0u; recomp_jump(c, 0x8754dau); return;
}

void fn_008754da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754da RET */
}

void fn_008754db(X86 *RECOMP_CTX c) {
    wr32(0x9c1668u, (uint32_t)(0x881100u));  /* 008754db MOV dword ptr [0x9c1668],0x881100 */
    c->eip = 0x8754dbu; recomp_jump(c, 0x8754e5u); return;
}

void fn_008754e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754e5 RET */
}

void fn_008754e6(X86 *RECOMP_CTX c) {
    wr32(0x9aa868u, (uint32_t)(0x881100u));  /* 008754e6 MOV dword ptr [0x9aa868],0x881100 */
    c->eip = 0x8754e6u; recomp_jump(c, 0x8754f0u); return;
}

void fn_008754f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754f0 RET */
}

void fn_008754f1(X86 *RECOMP_CTX c) {
    wr32(0x9bbbc0u, (uint32_t)(0x881100u));  /* 008754f1 MOV dword ptr [0x9bbbc0],0x881100 */
    c->eip = 0x8754f1u; recomp_jump(c, 0x8754fbu); return;
}

void fn_008754fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008754fb RET */
}

void fn_008754fc(X86 *RECOMP_CTX c) {
    wr32(0x9b9a78u, (uint32_t)(0x881100u));  /* 008754fc MOV dword ptr [0x9b9a78],0x881100 */
    c->eip = 0x8754fcu; recomp_jump(c, 0x875506u); return;
}

void fn_00875506(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875506 RET */
}

void fn_00875507(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa188u;  /* 00875507 MOV ECX,0x9aa188 */
    c->eip = 0x875507u; recomp_jump(c, 0x87550cu); return;
}

void fn_0087550c(X86 *RECOMP_CTX c) {
L_0087550c: ;
    {   /* 0087550c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87550cu && t_ < 0x875512u) {
        switch (t_) {
        case 0x87550cu: RECOMP_BACKEDGE(c); goto L_0087550c;
        default: break;
        }
        }
        c->eip = 0x87550cu; recomp_jump(c, t_); return;
    }
}

void fn_00875512(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bed30u;  /* 00875512 MOV ECX,0x9bed30 */
    c->eip = 0x875512u; recomp_jump(c, 0x875517u); return;
}

void fn_00875517(X86 *RECOMP_CTX c) {
    c->eip = 0x875517u; recomp_jump(c, 0x68f7f8u); return;  /* 00875517 JMP 0x68f7f8 */
}

void fn_0087551c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa1a8u;  /* 0087551c MOV ECX,0x9aa1a8 */
    c->eip = 0x87551cu; recomp_jump(c, 0x875521u); return;
}

void fn_00875521(X86 *RECOMP_CTX c) {
L_00875521: ;
    {   /* 00875521 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875521u && t_ < 0x875527u) {
        switch (t_) {
        case 0x875521u: RECOMP_BACKEDGE(c); goto L_00875521;
        default: break;
        }
        }
        c->eip = 0x875521u; recomp_jump(c, t_); return;
    }
}

void fn_00875527(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bb108u;  /* 00875527 MOV ECX,0x9bb108 */
    c->eip = 0x875527u; recomp_jump(c, 0x87552cu); return;
}

void fn_0087552c(X86 *RECOMP_CTX c) {
    c->eip = 0x87552cu; recomp_jump(c, 0x68f7f8u); return;  /* 0087552c JMP 0x68f7f8 */
}

void fn_00875531(X86 *RECOMP_CTX c) {
    wr32(0x9b9be0u, (uint32_t)(0x881100u));  /* 00875531 MOV dword ptr [0x9b9be0],0x881100 */
    c->eip = 0x875531u; recomp_jump(c, 0x87553bu); return;
}

void fn_0087553b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087553b RET */
}

void fn_0087553c(X86 *RECOMP_CTX c) {
    wr32(0x9bbdd8u, (uint32_t)(0x881100u));  /* 0087553c MOV dword ptr [0x9bbdd8],0x881100 */
    c->eip = 0x87553cu; recomp_jump(c, 0x875546u); return;
}

void fn_00875546(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875546 RET */
}

void fn_00875547(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa200u;  /* 00875547 MOV ECX,0x9aa200 */
    c->eip = 0x875547u; recomp_jump(c, 0x87554cu); return;
}

void fn_0087554c(X86 *RECOMP_CTX c) {
L_0087554c: ;
    {   /* 0087554c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87554cu && t_ < 0x875552u) {
        switch (t_) {
        case 0x87554cu: RECOMP_BACKEDGE(c); goto L_0087554c;
        default: break;
        }
        }
        c->eip = 0x87554cu; recomp_jump(c, t_); return;
    }
}

void fn_00875552(X86 *RECOMP_CTX c) {
    wr32(0x9b2f00u, (uint32_t)(0x881100u));  /* 00875552 MOV dword ptr [0x9b2f00],0x881100 */
    c->eip = 0x875552u; recomp_jump(c, 0x87555cu); return;
}

void fn_0087555c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087555c RET */
}

void fn_0087555d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa238u;  /* 0087555d MOV ECX,0x9aa238 */
    c->eip = 0x87555du; recomp_jump(c, 0x875562u); return;
}

void fn_00875562(X86 *RECOMP_CTX c) {
L_00875562: ;
    {   /* 00875562 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875562u && t_ < 0x875568u) {
        switch (t_) {
        case 0x875562u: RECOMP_BACKEDGE(c); goto L_00875562;
        default: break;
        }
        }
        c->eip = 0x875562u; recomp_jump(c, t_); return;
    }
}

void fn_00875568(X86 *RECOMP_CTX c) {
    wr32(0x9bd9e0u, (uint32_t)(0x881100u));  /* 00875568 MOV dword ptr [0x9bd9e0],0x881100 */
    c->eip = 0x875568u; recomp_jump(c, 0x875572u); return;
}

void fn_00875572(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875572 RET */
}

void fn_00875573(X86 *RECOMP_CTX c) {
    wr32(0x9b9928u, (uint32_t)(0x881100u));  /* 00875573 MOV dword ptr [0x9b9928],0x881100 */
    c->eip = 0x875573u; recomp_jump(c, 0x87557du); return;
}

void fn_0087557d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087557d RET */
}

void fn_0087557e(X86 *RECOMP_CTX c) {
    wr32(0x9b4308u, (uint32_t)(0x881100u));  /* 0087557e MOV dword ptr [0x9b4308],0x881100 */
    c->eip = 0x87557eu; recomp_jump(c, 0x875588u); return;
}

void fn_00875588(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875588 RET */
}

void fn_00875589(X86 *RECOMP_CTX c) {
    wr32(0x9afde8u, (uint32_t)(0x881100u));  /* 00875589 MOV dword ptr [0x9afde8],0x881100 */
    c->eip = 0x875589u; recomp_jump(c, 0x875593u); return;
}

void fn_00875593(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875593 RET */
}

void fn_00875594(X86 *RECOMP_CTX c) {
    wr32(0x9aff38u, (uint32_t)(0x881100u));  /* 00875594 MOV dword ptr [0x9aff38],0x881100 */
    c->eip = 0x875594u; recomp_jump(c, 0x87559eu); return;
}

void fn_0087559e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087559e RET */
}

void fn_0087559f(X86 *RECOMP_CTX c) {
    wr32(0x9b1db8u, (uint32_t)(0x881100u));  /* 0087559f MOV dword ptr [0x9b1db8],0x881100 */
    c->eip = 0x87559fu; recomp_jump(c, 0x8755a9u); return;
}

void fn_008755a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008755a9 RET */
}

void fn_008755aa(X86 *RECOMP_CTX c) {
    wr32(0x9bb920u, (uint32_t)(0x881100u));  /* 008755aa MOV dword ptr [0x9bb920],0x881100 */
    c->eip = 0x8755aau; recomp_jump(c, 0x8755b4u); return;
}

void fn_008755b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008755b4 RET */
}

void fn_008755b5(X86 *RECOMP_CTX c) {
    wr32(0x9c1ba8u, (uint32_t)(0x881100u));  /* 008755b5 MOV dword ptr [0x9c1ba8],0x881100 */
    c->eip = 0x8755b5u; recomp_jump(c, 0x8755bfu); return;
}

void fn_008755bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008755bf RET */
}

void fn_008755c0(X86 *RECOMP_CTX c) {
    wr32(0x9aec80u, (uint32_t)(0x881100u));  /* 008755c0 MOV dword ptr [0x9aec80],0x881100 */
    c->eip = 0x8755c0u; recomp_jump(c, 0x8755cau); return;
}

void fn_008755ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008755ca RET */
}

void fn_008755cb(X86 *RECOMP_CTX c) {
    wr32(0x9b87e8u, (uint32_t)(0x881100u));  /* 008755cb MOV dword ptr [0x9b87e8],0x881100 */
    c->eip = 0x8755cbu; recomp_jump(c, 0x8755d5u); return;
}

void fn_008755d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008755d5 RET */
}

void fn_008755d6(X86 *RECOMP_CTX c) {
    wr32(0x9c0c90u, (uint32_t)(0x881100u));  /* 008755d6 MOV dword ptr [0x9c0c90],0x881100 */
    c->eip = 0x8755d6u; recomp_jump(c, 0x8755e0u); return;
}

void fn_008755e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008755e0 RET */
}

void fn_008755e1(X86 *RECOMP_CTX c) {
    wr32(0x9b3fb0u, (uint32_t)(0x881100u));  /* 008755e1 MOV dword ptr [0x9b3fb0],0x881100 */
    c->eip = 0x8755e1u; recomp_jump(c, 0x8755ebu); return;
}

void fn_008755eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008755eb RET */
}

void fn_008755ec(X86 *RECOMP_CTX c) {
    wr32(0x9c1860u, (uint32_t)(0x881100u));  /* 008755ec MOV dword ptr [0x9c1860],0x881100 */
    c->eip = 0x8755ecu; recomp_jump(c, 0x8755f6u); return;
}

void fn_008755f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008755f6 RET */
}

void fn_008755f7(X86 *RECOMP_CTX c) {
    wr32(0x9b8158u, (uint32_t)(0x881100u));  /* 008755f7 MOV dword ptr [0x9b8158],0x881100 */
    c->eip = 0x8755f7u; recomp_jump(c, 0x875601u); return;
}

void fn_00875601(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875601 RET */
}

void fn_00875602(X86 *RECOMP_CTX c) {
    wr32(0x9bbc68u, (uint32_t)(0x881100u));  /* 00875602 MOV dword ptr [0x9bbc68],0x881100 */
    c->eip = 0x875602u; recomp_jump(c, 0x87560cu); return;
}

void fn_0087560c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087560c RET */
}

void fn_0087560d(X86 *RECOMP_CTX c) {
    wr32(0x9b54d8u, (uint32_t)(0x881100u));  /* 0087560d MOV dword ptr [0x9b54d8],0x881100 */
    c->eip = 0x87560du; recomp_jump(c, 0x875617u); return;
}

void fn_00875617(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875617 RET */
}

void fn_00875618(X86 *RECOMP_CTX c) {
    wr32(0x9be898u, (uint32_t)(0x881100u));  /* 00875618 MOV dword ptr [0x9be898],0x881100 */
    c->eip = 0x875618u; recomp_jump(c, 0x875622u); return;
}

void fn_00875622(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875622 RET */
}

void fn_00875623(X86 *RECOMP_CTX c) {
    wr32(0x9aabb8u, (uint32_t)(0x881100u));  /* 00875623 MOV dword ptr [0x9aabb8],0x881100 */
    c->eip = 0x875623u; recomp_jump(c, 0x87562du); return;
}

void fn_0087562d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087562d RET */
}

void fn_0087562e(X86 *RECOMP_CTX c) {
    wr32(0x9c20e8u, (uint32_t)(0x881100u));  /* 0087562e MOV dword ptr [0x9c20e8],0x881100 */
    c->eip = 0x87562eu; recomp_jump(c, 0x875638u); return;
}

void fn_00875638(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875638 RET */
}

void fn_00875639(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa2d0u;  /* 00875639 MOV ECX,0x9aa2d0 */
    c->eip = 0x875639u; recomp_jump(c, 0x87563eu); return;
}

void fn_0087563e(X86 *RECOMP_CTX c) {
L_0087563e: ;
    {   /* 0087563e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87563eu && t_ < 0x875644u) {
        switch (t_) {
        case 0x87563eu: RECOMP_BACKEDGE(c); goto L_0087563e;
        default: break;
        }
        }
        c->eip = 0x87563eu; recomp_jump(c, t_); return;
    }
}

void fn_00875644(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bcb28u;  /* 00875644 MOV ECX,0x9bcb28 */
    c->eip = 0x875644u; recomp_jump(c, 0x875649u); return;
}

void fn_00875649(X86 *RECOMP_CTX c) {
    c->eip = 0x875649u; recomp_jump(c, 0x68f7f8u); return;  /* 00875649 JMP 0x68f7f8 */
}

void fn_0087564e(X86 *RECOMP_CTX c) {
    wr32(0x9b66a8u, (uint32_t)(0x881100u));  /* 0087564e MOV dword ptr [0x9b66a8],0x881100 */
    c->eip = 0x87564eu; recomp_jump(c, 0x875658u); return;
}

void fn_00875658(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875658 RET */
}

void fn_00875659(X86 *RECOMP_CTX c) {
    wr32(0x9c2ac0u, (uint32_t)(0x881100u));  /* 00875659 MOV dword ptr [0x9c2ac0],0x881100 */
    c->eip = 0x875659u; recomp_jump(c, 0x875663u); return;
}

void fn_00875663(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875663 RET */
}

void fn_00875664(X86 *RECOMP_CTX c) {
    wr32(0x9b6c98u, (uint32_t)(0x881100u));  /* 00875664 MOV dword ptr [0x9b6c98],0x881100 */
    c->eip = 0x875664u; recomp_jump(c, 0x87566eu); return;
}

void fn_0087566e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087566e RET */
}

void fn_0087566f(X86 *RECOMP_CTX c) {
    wr32(0x9b7938u, (uint32_t)(0x881100u));  /* 0087566f MOV dword ptr [0x9b7938],0x881100 */
    c->eip = 0x87566fu; recomp_jump(c, 0x875679u); return;
}

void fn_00875679(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875679 RET */
}

void fn_0087567a(X86 *RECOMP_CTX c) {
    wr32(0x9afc90u, (uint32_t)(0x881100u));  /* 0087567a MOV dword ptr [0x9afc90],0x881100 */
    c->eip = 0x87567au; recomp_jump(c, 0x875684u); return;
}

void fn_00875684(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875684 RET */
}

void fn_00875685(X86 *RECOMP_CTX c) {
    wr32(0x9b4f90u, (uint32_t)(0x881100u));  /* 00875685 MOV dword ptr [0x9b4f90],0x881100 */
    c->eip = 0x875685u; recomp_jump(c, 0x87568fu); return;
}

void fn_0087568f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087568f RET */
}

void fn_00875690(X86 *RECOMP_CTX c) {
    wr32(0x9b30f8u, (uint32_t)(0x881100u));  /* 00875690 MOV dword ptr [0x9b30f8],0x881100 */
    c->eip = 0x875690u; recomp_jump(c, 0x87569au); return;
}

void fn_0087569a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087569a RET */
}

void fn_0087569b(X86 *RECOMP_CTX c) {
    wr32(0x9bd930u, (uint32_t)(0x881100u));  /* 0087569b MOV dword ptr [0x9bd930],0x881100 */
    c->eip = 0x87569bu; recomp_jump(c, 0x8756a5u); return;
}

void fn_008756a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756a5 RET */
}

void fn_008756a6(X86 *RECOMP_CTX c) {
    wr32(0x9adbc8u, (uint32_t)(0x881100u));  /* 008756a6 MOV dword ptr [0x9adbc8],0x881100 */
    c->eip = 0x8756a6u; recomp_jump(c, 0x8756b0u); return;
}

void fn_008756b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756b0 RET */
}

void fn_008756b1(X86 *RECOMP_CTX c) {
    wr32(0x9ad2b8u, (uint32_t)(0x881100u));  /* 008756b1 MOV dword ptr [0x9ad2b8],0x881100 */
    c->eip = 0x8756b1u; recomp_jump(c, 0x8756bbu); return;
}

void fn_008756bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756bb RET */
}

void fn_008756bc(X86 *RECOMP_CTX c) {
    wr32(0x9b4110u, (uint32_t)(0x881100u));  /* 008756bc MOV dword ptr [0x9b4110],0x881100 */
    c->eip = 0x8756bcu; recomp_jump(c, 0x8756c6u); return;
}

void fn_008756c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756c6 RET */
}

void fn_008756c7(X86 *RECOMP_CTX c) {
    wr32(0x9b58d0u, (uint32_t)(0x881100u));  /* 008756c7 MOV dword ptr [0x9b58d0],0x881100 */
    c->eip = 0x8756c7u; recomp_jump(c, 0x8756d1u); return;
}

void fn_008756d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756d1 RET */
}

void fn_008756d2(X86 *RECOMP_CTX c) {
    wr32(0x9bc710u, (uint32_t)(0x881100u));  /* 008756d2 MOV dword ptr [0x9bc710],0x881100 */
    c->eip = 0x8756d2u; recomp_jump(c, 0x8756dcu); return;
}

void fn_008756dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756dc RET */
}

void fn_008756dd(X86 *RECOMP_CTX c) {
    wr32(0x9ba280u, (uint32_t)(0x881100u));  /* 008756dd MOV dword ptr [0x9ba280],0x881100 */
    c->eip = 0x8756ddu; recomp_jump(c, 0x8756e7u); return;
}

void fn_008756e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756e7 RET */
}

void fn_008756e8(X86 *RECOMP_CTX c) {
    wr32(0x9b89e0u, (uint32_t)(0x881100u));  /* 008756e8 MOV dword ptr [0x9b89e0],0x881100 */
    c->eip = 0x8756e8u; recomp_jump(c, 0x8756f2u); return;
}

void fn_008756f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756f2 RET */
}

void fn_008756f3(X86 *RECOMP_CTX c) {
    wr32(0x9b3448u, (uint32_t)(0x881100u));  /* 008756f3 MOV dword ptr [0x9b3448],0x881100 */
    c->eip = 0x8756f3u; recomp_jump(c, 0x8756fdu); return;
}

void fn_008756fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008756fd RET */
}

void fn_008756fe(X86 *RECOMP_CTX c) {
    wr32(0x9b4900u, (uint32_t)(0x881100u));  /* 008756fe MOV dword ptr [0x9b4900],0x881100 */
    c->eip = 0x8756feu; recomp_jump(c, 0x875708u); return;
}

void fn_00875708(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875708 RET */
}

void fn_00875709(X86 *RECOMP_CTX c) {
    wr32(0x9be748u, (uint32_t)(0x881100u));  /* 00875709 MOV dword ptr [0x9be748],0x881100 */
    c->eip = 0x875709u; recomp_jump(c, 0x875713u); return;
}

void fn_00875713(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875713 RET */
}

void fn_00875714(X86 *RECOMP_CTX c) {
    wr32(0x9c2580u, (uint32_t)(0x881100u));  /* 00875714 MOV dword ptr [0x9c2580],0x881100 */
    c->eip = 0x875714u; recomp_jump(c, 0x87571eu); return;
}

void fn_0087571e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087571e RET */
}

void fn_0087571f(X86 *RECOMP_CTX c) {
    wr32(0x9acb78u, (uint32_t)(0x881100u));  /* 0087571f MOV dword ptr [0x9acb78],0x881100 */
    c->eip = 0x87571fu; recomp_jump(c, 0x875729u); return;
}

void fn_00875729(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875729 RET */
}

void fn_0087572a(X86 *RECOMP_CTX c) {
    wr32(0x9b83f8u, (uint32_t)(0x881100u));  /* 0087572a MOV dword ptr [0x9b83f8],0x881100 */
    c->eip = 0x87572au; recomp_jump(c, 0x875734u); return;
}

void fn_00875734(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875734 RET */
}

void fn_00875735(X86 *RECOMP_CTX c) {
    wr32(0x9bba70u, (uint32_t)(0x881100u));  /* 00875735 MOV dword ptr [0x9bba70],0x881100 */
    c->eip = 0x875735u; recomp_jump(c, 0x87573fu); return;
}

void fn_0087573f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087573f RET */
}

void fn_00875740(X86 *RECOMP_CTX c) {
    wr32(0x9afd40u, (uint32_t)(0x881100u));  /* 00875740 MOV dword ptr [0x9afd40],0x881100 */
    c->eip = 0x875740u; recomp_jump(c, 0x87574au); return;
}

void fn_0087574a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087574a RET */
}

void fn_0087574b(X86 *RECOMP_CTX c) {
    wr32(0x9b97d8u, (uint32_t)(0x881100u));  /* 0087574b MOV dword ptr [0x9b97d8],0x881100 */
    c->eip = 0x87574bu; recomp_jump(c, 0x875755u); return;
}

void fn_00875755(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875755 RET */
}

void fn_00875756(X86 *RECOMP_CTX c) {
    wr32(0x9c0148u, (uint32_t)(0x881100u));  /* 00875756 MOV dword ptr [0x9c0148],0x881100 */
    c->eip = 0x875756u; recomp_jump(c, 0x875760u); return;
}

void fn_00875760(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875760 RET */
}

void fn_00875761(X86 *RECOMP_CTX c) {
    wr32(0x9bfe00u, (uint32_t)(0x881100u));  /* 00875761 MOV dword ptr [0x9bfe00],0x881100 */
    c->eip = 0x875761u; recomp_jump(c, 0x87576bu); return;
}

void fn_0087576b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087576b RET */
}

void fn_0087576c(X86 *RECOMP_CTX c) {
    wr32(0x9c19b0u, (uint32_t)(0x881100u));  /* 0087576c MOV dword ptr [0x9c19b0],0x881100 */
    c->eip = 0x87576cu; recomp_jump(c, 0x875776u); return;
}

void fn_00875776(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875776 RET */
}

void fn_00875777(X86 *RECOMP_CTX c) {
    wr32(0x9b6ea0u, (uint32_t)(0x881100u));  /* 00875777 MOV dword ptr [0x9b6ea0],0x881100 */
    c->eip = 0x875777u; recomp_jump(c, 0x875781u); return;
}

void fn_00875781(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875781 RET */
}

void fn_00875782(X86 *RECOMP_CTX c) {
    wr32(0x9c11d0u, (uint32_t)(0x881100u));  /* 00875782 MOV dword ptr [0x9c11d0],0x881100 */
    c->eip = 0x875782u; recomp_jump(c, 0x87578cu); return;
}

void fn_0087578c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087578c RET */
}

void fn_0087578d(X86 *RECOMP_CTX c) {
    wr32(0x9abf98u, (uint32_t)(0x881100u));  /* 0087578d MOV dword ptr [0x9abf98],0x881100 */
    c->eip = 0x87578du; recomp_jump(c, 0x875797u); return;
}

void fn_00875797(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875797 RET */
}

void fn_00875798(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa378u;  /* 00875798 MOV ECX,0x9aa378 */
    c->eip = 0x875798u; recomp_jump(c, 0x87579du); return;
}

void fn_0087579d(X86 *RECOMP_CTX c) {
L_0087579d: ;
    {   /* 0087579d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87579du && t_ < 0x8757a3u) {
        switch (t_) {
        case 0x87579du: RECOMP_BACKEDGE(c); goto L_0087579d;
        default: break;
        }
        }
        c->eip = 0x87579du; recomp_jump(c, t_); return;
    }
}

void fn_008757a3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9b9b20u;  /* 008757a3 MOV ECX,0x9b9b20 */
    c->eip = 0x8757a3u; recomp_jump(c, 0x8757a8u); return;
}

void fn_008757a8(X86 *RECOMP_CTX c) {
    c->eip = 0x8757a8u; recomp_jump(c, 0x68f7f8u); return;  /* 008757a8 JMP 0x68f7f8 */
}

void fn_008757ad(X86 *RECOMP_CTX c) {
    wr32(0x9b2fa8u, (uint32_t)(0x881100u));  /* 008757ad MOV dword ptr [0x9b2fa8],0x881100 */
    c->eip = 0x8757adu; recomp_jump(c, 0x8757b7u); return;
}

void fn_008757b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008757b7 RET */
}

void fn_008757b8(X86 *RECOMP_CTX c) {
    wr32(0x9adf18u, (uint32_t)(0x881100u));  /* 008757b8 MOV dword ptr [0x9adf18],0x881100 */
    c->eip = 0x8757b8u; recomp_jump(c, 0x8757c2u); return;
}

void fn_008757c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008757c2 RET */
}

void fn_008757c3(X86 *RECOMP_CTX c) {
    wr32(0x9b8890u, (uint32_t)(0x881100u));  /* 008757c3 MOV dword ptr [0x9b8890],0x881100 */
    c->eip = 0x8757c3u; recomp_jump(c, 0x8757cdu); return;
}

void fn_008757cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008757cd RET */
}

void fn_008757ce(X86 *RECOMP_CTX c) {
    wr32(0x9b49a8u, (uint32_t)(0x881100u));  /* 008757ce MOV dword ptr [0x9b49a8],0x881100 */
    c->eip = 0x8757ceu; recomp_jump(c, 0x8757d8u); return;
}

void fn_008757d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008757d8 RET */
}

void fn_008757d9(X86 *RECOMP_CTX c) {
    wr32(0x9b9490u, (uint32_t)(0x881100u));  /* 008757d9 MOV dword ptr [0x9b9490],0x881100 */
    c->eip = 0x8757d9u; recomp_jump(c, 0x8757e3u); return;
}

void fn_008757e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008757e3 RET */
}

void fn_008757e4(X86 *RECOMP_CTX c) {
    wr32(0x9aed28u, (uint32_t)(0x881100u));  /* 008757e4 MOV dword ptr [0x9aed28],0x881100 */
    c->eip = 0x8757e4u; recomp_jump(c, 0x8757eeu); return;
}

void fn_008757ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008757ee RET */
}

void fn_008757ef(X86 *RECOMP_CTX c) {
    wr32(0x9be6a0u, (uint32_t)(0x881100u));  /* 008757ef MOV dword ptr [0x9be6a0],0x881100 */
    c->eip = 0x8757efu; recomp_jump(c, 0x8757f9u); return;
}

void fn_008757f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008757f9 RET */
}

void fn_008757fa(X86 *RECOMP_CTX c) {
    wr32(0x9b6948u, (uint32_t)(0x881100u));  /* 008757fa MOV dword ptr [0x9b6948],0x881100 */
    c->eip = 0x8757fau; recomp_jump(c, 0x875804u); return;
}

void fn_00875804(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875804 RET */
}

void fn_00875805(X86 *RECOMP_CTX c) {
    wr32(0x9b4a50u, (uint32_t)(0x881100u));  /* 00875805 MOV dword ptr [0x9b4a50],0x881100 */
    c->eip = 0x875805u; recomp_jump(c, 0x87580fu); return;
}

void fn_0087580f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087580f RET */
}

void fn_00875810(X86 *RECOMP_CTX c) {
    wr32(0x9b5630u, (uint32_t)(0x881100u));  /* 00875810 MOV dword ptr [0x9b5630],0x881100 */
    c->eip = 0x875810u; recomp_jump(c, 0x87581au); return;
}

void fn_0087581a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087581a RET */
}

void fn_0087581b(X86 *RECOMP_CTX c) {
    wr32(0x9b52e0u, (uint32_t)(0x881100u));  /* 0087581b MOV dword ptr [0x9b52e0],0x881100 */
    c->eip = 0x87581bu; recomp_jump(c, 0x875825u); return;
}

void fn_00875825(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875825 RET */
}

void fn_00875826(X86 *RECOMP_CTX c) {
    wr32(0x9b19c0u, (uint32_t)(0x881100u));  /* 00875826 MOV dword ptr [0x9b19c0],0x881100 */
    c->eip = 0x875826u; recomp_jump(c, 0x875830u); return;
}

void fn_00875830(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875830 RET */
}

void fn_00875831(X86 *RECOMP_CTX c) {
    wr32(0x9b0690u, (uint32_t)(0x881100u));  /* 00875831 MOV dword ptr [0x9b0690],0x881100 */
    c->eip = 0x875831u; recomp_jump(c, 0x87583bu); return;
}

void fn_0087583b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087583b RET */
}

void fn_0087583c(X86 *RECOMP_CTX c) {
    wr32(0x9bb668u, (uint32_t)(0x881100u));  /* 0087583c MOV dword ptr [0x9bb668],0x881100 */
    c->eip = 0x87583cu; recomp_jump(c, 0x875846u); return;
}

void fn_00875846(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875846 RET */
}

void fn_00875847(X86 *RECOMP_CTX c) {
    wr32(0x9aefc8u, (uint32_t)(0x881100u));  /* 00875847 MOV dword ptr [0x9aefc8],0x881100 */
    c->eip = 0x875847u; recomp_jump(c, 0x875851u); return;
}

void fn_00875851(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875851 RET */
}

void fn_00875852(X86 *RECOMP_CTX c) {
    wr32(0x9bc7b8u, (uint32_t)(0x881100u));  /* 00875852 MOV dword ptr [0x9bc7b8],0x881100 */
    c->eip = 0x875852u; recomp_jump(c, 0x87585cu); return;
}

void fn_0087585c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087585c RET */
}

void fn_0087585d(X86 *RECOMP_CTX c) {
    wr32(0x9b6f48u, (uint32_t)(0x881100u));  /* 0087585d MOV dword ptr [0x9b6f48],0x881100 */
    c->eip = 0x87585du; recomp_jump(c, 0x875867u); return;
}

void fn_00875867(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875867 RET */
}

void fn_00875868(X86 *RECOMP_CTX c) {
    wr32(0x9b0288u, (uint32_t)(0x881100u));  /* 00875868 MOV dword ptr [0x9b0288],0x881100 */
    c->eip = 0x875868u; recomp_jump(c, 0x875872u); return;
}

void fn_00875872(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875872 RET */
}

void fn_00875873(X86 *RECOMP_CTX c) {
    wr32(0x9b56d8u, (uint32_t)(0x881100u));  /* 00875873 MOV dword ptr [0x9b56d8],0x881100 */
    c->eip = 0x875873u; recomp_jump(c, 0x87587du); return;
}

void fn_0087587d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087587d RET */
}

void fn_0087587e(X86 *RECOMP_CTX c) {
    wr32(0x9ac8d0u, (uint32_t)(0x881100u));  /* 0087587e MOV dword ptr [0x9ac8d0],0x881100 */
    c->eip = 0x87587eu; recomp_jump(c, 0x875888u); return;
}

void fn_00875888(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875888 RET */
}

void fn_00875889(X86 *RECOMP_CTX c) {
    wr32(0x9b0a88u, (uint32_t)(0x881100u));  /* 00875889 MOV dword ptr [0x9b0a88],0x881100 */
    c->eip = 0x875889u; recomp_jump(c, 0x875893u); return;
}

void fn_00875893(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875893 RET */
}

void fn_00875894(X86 *RECOMP_CTX c) {
    wr32(0x9b43b0u, (uint32_t)(0x881100u));  /* 00875894 MOV dword ptr [0x9b43b0],0x881100 */
    c->eip = 0x875894u; recomp_jump(c, 0x87589eu); return;
}

void fn_0087589e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087589e RET */
}

void fn_0087589f(X86 *RECOMP_CTX c) {
    wr32(0x9b1d10u, (uint32_t)(0x881100u));  /* 0087589f MOV dword ptr [0x9b1d10],0x881100 */
    c->eip = 0x87589fu; recomp_jump(c, 0x8758a9u); return;
}

void fn_008758a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008758a9 RET */
}

void fn_008758aa(X86 *RECOMP_CTX c) {
    wr32(0x9b4af8u, (uint32_t)(0x881100u));  /* 008758aa MOV dword ptr [0x9b4af8],0x881100 */
    c->eip = 0x8758aau; recomp_jump(c, 0x8758b4u); return;
}

void fn_008758b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008758b4 RET */
}

void fn_008758b5(X86 *RECOMP_CTX c) {
    wr32(0x9b5040u, (uint32_t)(0x881100u));  /* 008758b5 MOV dword ptr [0x9b5040],0x881100 */
    c->eip = 0x8758b5u; recomp_jump(c, 0x8758bfu); return;
}

void fn_008758bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008758bf RET */
}

void fn_008758c0(X86 *RECOMP_CTX c) {
    wr32(0x9b11d8u, (uint32_t)(0x881100u));  /* 008758c0 MOV dword ptr [0x9b11d8],0x881100 */
    c->eip = 0x8758c0u; recomp_jump(c, 0x8758cau); return;
}

void fn_008758ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008758ca RET */
}

void fn_008758cb(X86 *RECOMP_CTX c) {
    wr32(0x9b7ca8u, (uint32_t)(0x881100u));  /* 008758cb MOV dword ptr [0x9b7ca8],0x881100 */
    c->eip = 0x8758cbu; recomp_jump(c, 0x8758d5u); return;
}

void fn_008758d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008758d5 RET */
}

void fn_008758d6(X86 *RECOMP_CTX c) {
    wr32(0x9b5d68u, (uint32_t)(0x881100u));  /* 008758d6 MOV dword ptr [0x9b5d68],0x881100 */
    c->eip = 0x8758d6u; recomp_jump(c, 0x8758e0u); return;
}

void fn_008758e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008758e0 RET */
}

void fn_008758e1(X86 *RECOMP_CTX c) {
    wr32(0x9ac778u, (uint32_t)(0x881100u));  /* 008758e1 MOV dword ptr [0x9ac778],0x881100 */
    c->eip = 0x8758e1u; recomp_jump(c, 0x8758ebu); return;
}

void fn_008758eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008758eb RET */
}

void fn_008758ec(X86 *RECOMP_CTX c) {
    wr32(0x9b8740u, (uint32_t)(0x881100u));  /* 008758ec MOV dword ptr [0x9b8740],0x881100 */
    c->eip = 0x8758ecu; recomp_jump(c, 0x8758f6u); return;
}

void fn_008758f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008758f6 RET */
}

void fn_008758f7(X86 *RECOMP_CTX c) {
    wr32(0x9b6ff0u, (uint32_t)(0x881100u));  /* 008758f7 MOV dword ptr [0x9b6ff0],0x881100 */
    c->eip = 0x8758f7u; recomp_jump(c, 0x875901u); return;
}

void fn_00875901(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875901 RET */
}

void fn_00875902(X86 *RECOMP_CTX c) {
    wr32(0x9c2c18u, (uint32_t)(0x881100u));  /* 00875902 MOV dword ptr [0x9c2c18],0x881100 */
    c->eip = 0x875902u; recomp_jump(c, 0x87590cu); return;
}

void fn_0087590c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087590c RET */
}

void fn_0087590d(X86 *RECOMP_CTX c) {
    wr32(0x9b6d48u, (uint32_t)(0x881100u));  /* 0087590d MOV dword ptr [0x9b6d48],0x881100 */
    c->eip = 0x87590du; recomp_jump(c, 0x875917u); return;
}

void fn_00875917(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875917 RET */
}

void fn_00875918(X86 *RECOMP_CTX c) {
    wr32(0x9b8200u, (uint32_t)(0x881100u));  /* 00875918 MOV dword ptr [0x9b8200],0x881100 */
    c->eip = 0x875918u; recomp_jump(c, 0x875922u); return;
}

void fn_00875922(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875922 RET */
}

void fn_00875923(X86 *RECOMP_CTX c) {
    wr32(0x9bfa10u, (uint32_t)(0x881100u));  /* 00875923 MOV dword ptr [0x9bfa10],0x881100 */
    c->eip = 0x875923u; recomp_jump(c, 0x87592du); return;
}

void fn_0087592d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087592d RET */
}

void fn_0087592e(X86 *RECOMP_CTX c) {
    wr32(0x9ae328u, (uint32_t)(0x881100u));  /* 0087592e MOV dword ptr [0x9ae328],0x881100 */
    c->eip = 0x87592eu; recomp_jump(c, 0x875938u); return;
}

void fn_00875938(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875938 RET */
}

void fn_00875939(X86 *RECOMP_CTX c) {
    wr32(0x9ae068u, (uint32_t)(0x881100u));  /* 00875939 MOV dword ptr [0x9ae068],0x881100 */
    c->eip = 0x875939u; recomp_jump(c, 0x875943u); return;
}

void fn_00875943(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875943 RET */
}

void fn_00875944(X86 *RECOMP_CTX c) {
    wr32(0x9ba678u, (uint32_t)(0x881100u));  /* 00875944 MOV dword ptr [0x9ba678],0x881100 */
    c->eip = 0x875944u; recomp_jump(c, 0x87594eu); return;
}

void fn_0087594e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087594e RET */
}

void fn_0087594f(X86 *RECOMP_CTX c) {
    wr32(0x9b09e0u, (uint32_t)(0x881100u));  /* 0087594f MOV dword ptr [0x9b09e0],0x881100 */
    c->eip = 0x87594fu; recomp_jump(c, 0x875959u); return;
}

void fn_00875959(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875959 RET */
}

void fn_0087595a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa434u;  /* 0087595a MOV ECX,0x9aa434 */
    c->eip = 0x87595au; recomp_jump(c, 0x87595fu); return;
}

void fn_0087595f(X86 *RECOMP_CTX c) {
L_0087595f: ;
    {   /* 0087595f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87595fu && t_ < 0x875965u) {
        switch (t_) {
        case 0x87595fu: RECOMP_BACKEDGE(c); goto L_0087595f;
        default: break;
        }
        }
        c->eip = 0x87595fu; recomp_jump(c, t_); return;
    }
}

void fn_00875965(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bbd18u;  /* 00875965 MOV ECX,0x9bbd18 */
    c->eip = 0x875965u; recomp_jump(c, 0x87596au); return;
}

void fn_0087596a(X86 *RECOMP_CTX c) {
    c->eip = 0x87596au; recomp_jump(c, 0x68f7f8u); return;  /* 0087596a JMP 0x68f7f8 */
}

void fn_0087596f(X86 *RECOMP_CTX c) {
    wr32(0x9bde98u, (uint32_t)(0x881100u));  /* 0087596f MOV dword ptr [0x9bde98],0x881100 */
    c->eip = 0x87596fu; recomp_jump(c, 0x875979u); return;
}

void fn_00875979(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875979 RET */
}

void fn_0087597a(X86 *RECOMP_CTX c) {
    wr32(0x9c1a58u, (uint32_t)(0x881100u));  /* 0087597a MOV dword ptr [0x9c1a58],0x881100 */
    c->eip = 0x87597au; recomp_jump(c, 0x875984u); return;
}

void fn_00875984(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875984 RET */
}

void fn_00875985(X86 *RECOMP_CTX c) {
    wr32(0x9aeb30u, (uint32_t)(0x881100u));  /* 00875985 MOV dword ptr [0x9aeb30],0x881100 */
    c->eip = 0x875985u; recomp_jump(c, 0x87598fu); return;
}

void fn_0087598f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087598f RET */
}

void fn_00875990(X86 *RECOMP_CTX c) {
    wr32(0x9b9340u, (uint32_t)(0x881100u));  /* 00875990 MOV dword ptr [0x9b9340],0x881100 */
    c->eip = 0x875990u; recomp_jump(c, 0x87599au); return;
}

void fn_0087599a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087599a RET */
}

void fn_0087599b(X86 *RECOMP_CTX c) {
    wr32(0x9ba9d0u, (uint32_t)(0x881100u));  /* 0087599b MOV dword ptr [0x9ba9d0],0x881100 */
    c->eip = 0x87599bu; recomp_jump(c, 0x8759a5u); return;
}

void fn_008759a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759a5 RET */
}

void fn_008759a6(X86 *RECOMP_CTX c) {
    wr32(0x9b2bb8u, (uint32_t)(0x881100u));  /* 008759a6 MOV dword ptr [0x9b2bb8],0x881100 */
    c->eip = 0x8759a6u; recomp_jump(c, 0x8759b0u); return;
}

void fn_008759b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759b0 RET */
}

void fn_008759b1(X86 *RECOMP_CTX c) {
    wr32(0x9b0dd0u, (uint32_t)(0x881100u));  /* 008759b1 MOV dword ptr [0x9b0dd0],0x881100 */
    c->eip = 0x8759b1u; recomp_jump(c, 0x8759bbu); return;
}

void fn_008759bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759bb RET */
}

void fn_008759bc(X86 *RECOMP_CTX c) {
    wr32(0x9b2918u, (uint32_t)(0x881100u));  /* 008759bc MOV dword ptr [0x9b2918],0x881100 */
    c->eip = 0x8759bcu; recomp_jump(c, 0x8759c6u); return;
}

void fn_008759c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759c6 RET */
}

void fn_008759c7(X86 *RECOMP_CTX c) {
    wr32(0x9b1918u, (uint32_t)(0x881100u));  /* 008759c7 MOV dword ptr [0x9b1918],0x881100 */
    c->eip = 0x8759c7u; recomp_jump(c, 0x8759d1u); return;
}

void fn_008759d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759d1 RET */
}

void fn_008759d2(X86 *RECOMP_CTX c) {
    wr32(0x9c00a0u, (uint32_t)(0x881100u));  /* 008759d2 MOV dword ptr [0x9c00a0],0x881100 */
    c->eip = 0x8759d2u; recomp_jump(c, 0x8759dcu); return;
}

void fn_008759dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759dc RET */
}

void fn_008759dd(X86 *RECOMP_CTX c) {
    wr32(0x9ad920u, (uint32_t)(0x881100u));  /* 008759dd MOV dword ptr [0x9ad920],0x881100 */
    c->eip = 0x8759ddu; recomp_jump(c, 0x8759e7u); return;
}

void fn_008759e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759e7 RET */
}

void fn_008759e8(X86 *RECOMP_CTX c) {
    wr32(0x9abef0u, (uint32_t)(0x881100u));  /* 008759e8 MOV dword ptr [0x9abef0],0x881100 */
    c->eip = 0x8759e8u; recomp_jump(c, 0x8759f2u); return;
}

void fn_008759f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008759f2 RET */
}

void fn_008759f3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa47cu;  /* 008759f3 MOV ECX,0x9aa47c */
    c->eip = 0x8759f3u; recomp_jump(c, 0x8759f8u); return;
}

void fn_008759f8(X86 *RECOMP_CTX c) {
L_008759f8: ;
    {   /* 008759f8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8759f8u && t_ < 0x8759feu) {
        switch (t_) {
        case 0x8759f8u: RECOMP_BACKEDGE(c); goto L_008759f8;
        default: break;
        }
        }
        c->eip = 0x8759f8u; recomp_jump(c, t_); return;
    }
}

void fn_008759fe(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bf4a0u;  /* 008759fe MOV ECX,0x9bf4a0 */
    c->eip = 0x8759feu; recomp_jump(c, 0x875a03u); return;
}

void fn_00875a03(X86 *RECOMP_CTX c) {
    c->eip = 0x875a03u; recomp_jump(c, 0x68f7f8u); return;  /* 00875a03 JMP 0x68f7f8 */
}

void fn_00875a08(X86 *RECOMP_CTX c) {
    wr32(0x9b1720u, (uint32_t)(0x881100u));  /* 00875a08 MOV dword ptr [0x9b1720],0x881100 */
    c->eip = 0x875a08u; recomp_jump(c, 0x875a12u); return;
}

void fn_00875a12(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a12 RET */
}

void fn_00875a13(X86 *RECOMP_CTX c) {
    wr32(0x9b13d0u, (uint32_t)(0x881100u));  /* 00875a13 MOV dword ptr [0x9b13d0],0x881100 */
    c->eip = 0x875a13u; recomp_jump(c, 0x875a1du); return;
}

void fn_00875a1d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a1d RET */
}

void fn_00875a1e(X86 *RECOMP_CTX c) {
    wr32(0x9bfff8u, (uint32_t)(0x881100u));  /* 00875a1e MOV dword ptr [0x9bfff8],0x881100 */
    c->eip = 0x875a1eu; recomp_jump(c, 0x875a28u); return;
}

void fn_00875a28(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a28 RET */
}

void fn_00875a29(X86 *RECOMP_CTX c) {
    wr32(0x9af7e8u, (uint32_t)(0x881100u));  /* 00875a29 MOV dword ptr [0x9af7e8],0x881100 */
    c->eip = 0x875a29u; recomp_jump(c, 0x875a33u); return;
}

void fn_00875a33(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a33 RET */
}

void fn_00875a34(X86 *RECOMP_CTX c) {
    wr32(0x9ab7a0u, (uint32_t)(0x881100u));  /* 00875a34 MOV dword ptr [0x9ab7a0],0x881100 */
    c->eip = 0x875a34u; recomp_jump(c, 0x875a3eu); return;
}

void fn_00875a3e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a3e RET */
}

void fn_00875a3f(X86 *RECOMP_CTX c) {
    wr32(0x9baa78u, (uint32_t)(0x881100u));  /* 00875a3f MOV dword ptr [0x9baa78],0x881100 */
    c->eip = 0x875a3fu; recomp_jump(c, 0x875a49u); return;
}

void fn_00875a49(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a49 RET */
}

void fn_00875a4a(X86 *RECOMP_CTX c) {
    wr32(0x9b8f40u, (uint32_t)(0x881100u));  /* 00875a4a MOV dword ptr [0x9b8f40],0x881100 */
    c->eip = 0x875a4au; recomp_jump(c, 0x875a54u); return;
}

void fn_00875a54(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a54 RET */
}

void fn_00875a55(X86 *RECOMP_CTX c) {
    wr32(0x9b23d8u, (uint32_t)(0x881100u));  /* 00875a55 MOV dword ptr [0x9b23d8],0x881100 */
    c->eip = 0x875a55u; recomp_jump(c, 0x875a5fu); return;
}

void fn_00875a5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a5f RET */
}

void fn_00875a60(X86 *RECOMP_CTX c) {
    wr32(0x9aebd8u, (uint32_t)(0x881100u));  /* 00875a60 MOV dword ptr [0x9aebd8],0x881100 */
    c->eip = 0x875a60u; recomp_jump(c, 0x875a6au); return;
}

void fn_00875a6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a6a RET */
}

void fn_00875a6b(X86 *RECOMP_CTX c) {
    wr32(0x9b0090u, (uint32_t)(0x881100u));  /* 00875a6b MOV dword ptr [0x9b0090],0x881100 */
    c->eip = 0x875a6bu; recomp_jump(c, 0x875a75u); return;
}

void fn_00875a75(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a75 RET */
}

void fn_00875a76(X86 *RECOMP_CTX c) {
    wr32(0x9bff50u, (uint32_t)(0x881100u));  /* 00875a76 MOV dword ptr [0x9bff50],0x881100 */
    c->eip = 0x875a76u; recomp_jump(c, 0x875a80u); return;
}

void fn_00875a80(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a80 RET */
}

void fn_00875a81(X86 *RECOMP_CTX c) {
    wr32(0x9c1cf8u, (uint32_t)(0x881100u));  /* 00875a81 MOV dword ptr [0x9c1cf8],0x881100 */
    c->eip = 0x875a81u; recomp_jump(c, 0x875a8bu); return;
}

void fn_00875a8b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a8b RET */
}

void fn_00875a8c(X86 *RECOMP_CTX c) {
    wr32(0x9ace20u, (uint32_t)(0x881100u));  /* 00875a8c MOV dword ptr [0x9ace20],0x881100 */
    c->eip = 0x875a8cu; recomp_jump(c, 0x875a96u); return;
}

void fn_00875a96(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875a96 RET */
}

void fn_00875a97(X86 *RECOMP_CTX c) {
    wr32(0x9b9fd8u, (uint32_t)(0x881100u));  /* 00875a97 MOV dword ptr [0x9b9fd8],0x881100 */
    c->eip = 0x875a97u; recomp_jump(c, 0x875aa1u); return;
}

void fn_00875aa1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875aa1 RET */
}

void fn_00875aa2(X86 *RECOMP_CTX c) {
    wr32(0x9addc8u, (uint32_t)(0x881100u));  /* 00875aa2 MOV dword ptr [0x9addc8],0x881100 */
    c->eip = 0x875aa2u; recomp_jump(c, 0x875aacu); return;
}

void fn_00875aac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875aac RET */
}

void fn_00875aad(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa4d8u;  /* 00875aad MOV ECX,0x9aa4d8 */
    c->eip = 0x875aadu; recomp_jump(c, 0x875ab2u); return;
}

void fn_00875ab2(X86 *RECOMP_CTX c) {
L_00875ab2: ;
    {   /* 00875ab2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875ab2u && t_ < 0x875ab8u) {
        switch (t_) {
        case 0x875ab2u: RECOMP_BACKEDGE(c); goto L_00875ab2;
        default: break;
        }
        }
        c->eip = 0x875ab2u; recomp_jump(c, t_); return;
    }
}

void fn_00875ab8(X86 *RECOMP_CTX c) {
    wr32(0x9ba928u, (uint32_t)(0x881100u));  /* 00875ab8 MOV dword ptr [0x9ba928],0x881100 */
    c->eip = 0x875ab8u; recomp_jump(c, 0x875ac2u); return;
}

void fn_00875ac2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875ac2 RET */
}

void fn_00875ac3(X86 *RECOMP_CTX c) {
    wr32(0x9b9e88u, (uint32_t)(0x881100u));  /* 00875ac3 MOV dword ptr [0x9b9e88],0x881100 */
    c->eip = 0x875ac3u; recomp_jump(c, 0x875acdu); return;
}

void fn_00875acd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875acd RET */
}

void fn_00875ace(X86 *RECOMP_CTX c) {
    wr32(0x9ac388u, (uint32_t)(0x881100u));  /* 00875ace MOV dword ptr [0x9ac388],0x881100 */
    c->eip = 0x875aceu; recomp_jump(c, 0x875ad8u); return;
}

void fn_00875ad8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875ad8 RET */
}

void fn_00875ad9(X86 *RECOMP_CTX c) {
    wr32(0x9bf2a0u, (uint32_t)(0x881100u));  /* 00875ad9 MOV dword ptr [0x9bf2a0],0x881100 */
    c->eip = 0x875ad9u; recomp_jump(c, 0x875ae3u); return;
}

void fn_00875ae3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875ae3 RET */
}

void fn_00875ae4(X86 *RECOMP_CTX c) {
    wr32(0x9b93e8u, (uint32_t)(0x881100u));  /* 00875ae4 MOV dword ptr [0x9b93e8],0x881100 */
    c->eip = 0x875ae4u; recomp_jump(c, 0x875aeeu); return;
}

void fn_00875aee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875aee RET */
}

void fn_00875aef(X86 *RECOMP_CTX c) {
    wr32(0x9b73e8u, (uint32_t)(0x881100u));  /* 00875aef MOV dword ptr [0x9b73e8],0x881100 */
    c->eip = 0x875aefu; recomp_jump(c, 0x875af9u); return;
}

void fn_00875af9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875af9 RET */
}

void fn_00875afa(X86 *RECOMP_CTX c) {
    wr32(0x9ae3d0u, (uint32_t)(0x881100u));  /* 00875afa MOV dword ptr [0x9ae3d0],0x881100 */
    c->eip = 0x875afau; recomp_jump(c, 0x875b04u); return;
}

void fn_00875b04(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b04 RET */
}

void fn_00875b05(X86 *RECOMP_CTX c) {
    wr32(0x9bee98u, (uint32_t)(0x881100u));  /* 00875b05 MOV dword ptr [0x9bee98],0x881100 */
    c->eip = 0x875b05u; recomp_jump(c, 0x875b0fu); return;
}

void fn_00875b0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b0f RET */
}

void fn_00875b10(X86 *RECOMP_CTX c) {
    wr32(0x9bc860u, (uint32_t)(0x881100u));  /* 00875b10 MOV dword ptr [0x9bc860],0x881100 */
    c->eip = 0x875b10u; recomp_jump(c, 0x875b1au); return;
}

void fn_00875b1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b1a RET */
}

void fn_00875b1b(X86 *RECOMP_CTX c) {
    wr32(0x9b5388u, (uint32_t)(0x881100u));  /* 00875b1b MOV dword ptr [0x9b5388],0x881100 */
    c->eip = 0x875b1bu; recomp_jump(c, 0x875b25u); return;
}

void fn_00875b25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b25 RET */
}

void fn_00875b26(X86 *RECOMP_CTX c) {
    wr32(0x9bb060u, (uint32_t)(0x881100u));  /* 00875b26 MOV dword ptr [0x9bb060],0x881100 */
    c->eip = 0x875b26u; recomp_jump(c, 0x875b30u); return;
}

void fn_00875b30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b30 RET */
}

void fn_00875b31(X86 *RECOMP_CTX c) {
    wr32(0x9ae718u, (uint32_t)(0x881100u));  /* 00875b31 MOV dword ptr [0x9ae718],0x881100 */
    c->eip = 0x875b31u; recomp_jump(c, 0x875b3bu); return;
}

void fn_00875b3b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b3b RET */
}

void fn_00875b3c(X86 *RECOMP_CTX c) {
    wr32(0x9c0de0u, (uint32_t)(0x881100u));  /* 00875b3c MOV dword ptr [0x9c0de0],0x881100 */
    c->eip = 0x875b3cu; recomp_jump(c, 0x875b46u); return;
}

void fn_00875b46(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b46 RET */
}

void fn_00875b47(X86 *RECOMP_CTX c) {
    wr32(0x9bc668u, (uint32_t)(0x881100u));  /* 00875b47 MOV dword ptr [0x9bc668],0x881100 */
    c->eip = 0x875b47u; recomp_jump(c, 0x875b51u); return;
}

void fn_00875b51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b51 RET */
}

void fn_00875b52(X86 *RECOMP_CTX c) {
    wr32(0x9b85f0u, (uint32_t)(0x881100u));  /* 00875b52 MOV dword ptr [0x9b85f0],0x881100 */
    c->eip = 0x875b52u; recomp_jump(c, 0x875b5cu); return;
}

void fn_00875b5c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b5c RET */
}

void fn_00875b5d(X86 *RECOMP_CTX c) {
    wr32(0x9b5978u, (uint32_t)(0x881100u));  /* 00875b5d MOV dword ptr [0x9b5978],0x881100 */
    c->eip = 0x875b5du; recomp_jump(c, 0x875b67u); return;
}

void fn_00875b67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b67 RET */
}

void fn_00875b68(X86 *RECOMP_CTX c) {
    wr32(0x9b29c0u, (uint32_t)(0x881100u));  /* 00875b68 MOV dword ptr [0x9b29c0],0x881100 */
    c->eip = 0x875b68u; recomp_jump(c, 0x875b72u); return;
}

void fn_00875b72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b72 RET */
}

void fn_00875b73(X86 *RECOMP_CTX c) {
    wr32(0x9b3a40u, (uint32_t)(0x881100u));  /* 00875b73 MOV dword ptr [0x9b3a40],0x881100 */
    c->eip = 0x875b73u; recomp_jump(c, 0x875b7du); return;
}

void fn_00875b7d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b7d RET */
}

void fn_00875b7e(X86 *RECOMP_CTX c) {
    wr32(0x9ac580u, (uint32_t)(0x881100u));  /* 00875b7e MOV dword ptr [0x9ac580],0x881100 */
    c->eip = 0x875b7eu; recomp_jump(c, 0x875b88u); return;
}

void fn_00875b88(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b88 RET */
}

void fn_00875b89(X86 *RECOMP_CTX c) {
    wr32(0x9c2820u, (uint32_t)(0x881100u));  /* 00875b89 MOV dword ptr [0x9c2820],0x881100 */
    c->eip = 0x875b89u; recomp_jump(c, 0x875b93u); return;
}

void fn_00875b93(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b93 RET */
}

void fn_00875b94(X86 *RECOMP_CTX c) {
    wr32(0x9be940u, (uint32_t)(0x881100u));  /* 00875b94 MOV dword ptr [0x9be940],0x881100 */
    c->eip = 0x875b94u; recomp_jump(c, 0x875b9eu); return;
}

void fn_00875b9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875b9e RET */
}

void fn_00875b9f(X86 *RECOMP_CTX c) {
    wr32(0x9bcbe8u, (uint32_t)(0x881100u));  /* 00875b9f MOV dword ptr [0x9bcbe8],0x881100 */
    c->eip = 0x875b9fu; recomp_jump(c, 0x875ba9u); return;
}

void fn_00875ba9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875ba9 RET */
}

void fn_00875baa(X86 *RECOMP_CTX c) {
    wr32(0x9ab0f8u, (uint32_t)(0x881100u));  /* 00875baa MOV dword ptr [0x9ab0f8],0x881100 */
    c->eip = 0x875baau; recomp_jump(c, 0x875bb4u); return;
}

void fn_00875bb4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875bb4 RET */
}

void fn_00875bb5(X86 *RECOMP_CTX c) {
    wr32(0x9c1470u, (uint32_t)(0x881100u));  /* 00875bb5 MOV dword ptr [0x9c1470],0x881100 */
    c->eip = 0x875bb5u; recomp_jump(c, 0x875bbfu); return;
}

void fn_00875bbf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875bbf RET */
}

void fn_00875bc0(X86 *RECOMP_CTX c) {
    wr32(0x9b0890u, (uint32_t)(0x881100u));  /* 00875bc0 MOV dword ptr [0x9b0890],0x881100 */
    c->eip = 0x875bc0u; recomp_jump(c, 0x875bcau); return;
}

void fn_00875bca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875bca RET */
}

void fn_00875bcb(X86 *RECOMP_CTX c) {
    wr32(0x9af348u, (uint32_t)(0x881100u));  /* 00875bcb MOV dword ptr [0x9af348],0x881100 */
    c->eip = 0x875bcbu; recomp_jump(c, 0x875bd5u); return;
}

void fn_00875bd5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875bd5 RET */
}

void fn_00875bd6(X86 *RECOMP_CTX c) {
    wr32(0x9babc8u, (uint32_t)(0x881100u));  /* 00875bd6 MOV dword ptr [0x9babc8],0x881100 */
    c->eip = 0x875bd6u; recomp_jump(c, 0x875be0u); return;
}

void fn_00875be0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875be0 RET */
}

void fn_00875be1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa550u;  /* 00875be1 MOV ECX,0x9aa550 */
    c->eip = 0x875be1u; recomp_jump(c, 0x875be6u); return;
}

void fn_00875be6(X86 *RECOMP_CTX c) {
L_00875be6: ;
    {   /* 00875be6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875be6u && t_ < 0x875becu) {
        switch (t_) {
        case 0x875be6u: RECOMP_BACKEDGE(c); goto L_00875be6;
        default: break;
        }
        }
        c->eip = 0x875be6u; recomp_jump(c, t_); return;
    }
}

void fn_00875bec(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ae868u;  /* 00875bec MOV ECX,0x9ae868 */
    c->eip = 0x875becu; recomp_jump(c, 0x875bf1u); return;
}

void fn_00875bf1(X86 *RECOMP_CTX c) {
    c->eip = 0x875bf1u; recomp_jump(c, 0x68f7f8u); return;  /* 00875bf1 JMP 0x68f7f8 */
}

void fn_00875bf6(X86 *RECOMP_CTX c) {
    wr32(0x9b5cc0u, (uint32_t)(0x881100u));  /* 00875bf6 MOV dword ptr [0x9b5cc0],0x881100 */
    c->eip = 0x875bf6u; recomp_jump(c, 0x875c00u); return;
}

void fn_00875c00(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c00 RET */
}

void fn_00875c01(X86 *RECOMP_CTX c) {
    wr32(0x9b2d08u, (uint32_t)(0x881100u));  /* 00875c01 MOV dword ptr [0x9b2d08],0x881100 */
    c->eip = 0x875c01u; recomp_jump(c, 0x875c0bu); return;
}

void fn_00875c0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c0b RET */
}

void fn_00875c0c(X86 *RECOMP_CTX c) {
    wr32(0x9b9f30u, (uint32_t)(0x881100u));  /* 00875c0c MOV dword ptr [0x9b9f30],0x881100 */
    c->eip = 0x875c0cu; recomp_jump(c, 0x875c16u); return;
}

void fn_00875c16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c16 RET */
}

void fn_00875c17(X86 *RECOMP_CTX c) {
    wr32(0x9ad9c8u, (uint32_t)(0x881100u));  /* 00875c17 MOV dword ptr [0x9ad9c8],0x881100 */
    c->eip = 0x875c17u; recomp_jump(c, 0x875c21u); return;
}

void fn_00875c21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c21 RET */
}

void fn_00875c22(X86 *RECOMP_CTX c) {
    wr32(0x9bf8c0u, (uint32_t)(0x881100u));  /* 00875c22 MOV dword ptr [0x9bf8c0],0x881100 */
    c->eip = 0x875c22u; recomp_jump(c, 0x875c2cu); return;
}

void fn_00875c2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c2c RET */
}

void fn_00875c2d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa588u;  /* 00875c2d MOV ECX,0x9aa588 */
    c->eip = 0x875c2du; recomp_jump(c, 0x875c32u); return;
}

void fn_00875c32(X86 *RECOMP_CTX c) {
L_00875c32: ;
    {   /* 00875c32 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875c32u && t_ < 0x875c38u) {
        switch (t_) {
        case 0x875c32u: RECOMP_BACKEDGE(c); goto L_00875c32;
        default: break;
        }
        }
        c->eip = 0x875c32u; recomp_jump(c, t_); return;
    }
}

void fn_00875c38(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9bc9b8u;  /* 00875c38 MOV ECX,0x9bc9b8 */
    c->eip = 0x875c38u; recomp_jump(c, 0x875c3du); return;
}

void fn_00875c3d(X86 *RECOMP_CTX c) {
    c->eip = 0x875c3du; recomp_jump(c, 0x68f7f8u); return;  /* 00875c3d JMP 0x68f7f8 */
}

void fn_00875c42(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa5a8u;  /* 00875c42 MOV ECX,0x9aa5a8 */
    c->eip = 0x875c42u; recomp_jump(c, 0x875c47u); return;
}

void fn_00875c47(X86 *RECOMP_CTX c) {
L_00875c47: ;
    {   /* 00875c47 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875c47u && t_ < 0x875c4du) {
        switch (t_) {
        case 0x875c47u: RECOMP_BACKEDGE(c); goto L_00875c47;
        default: break;
        }
        }
        c->eip = 0x875c47u; recomp_jump(c, t_); return;
    }
}

void fn_00875c4d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9af288u;  /* 00875c4d MOV ECX,0x9af288 */
    c->eip = 0x875c4du; recomp_jump(c, 0x875c52u); return;
}

void fn_00875c52(X86 *RECOMP_CTX c) {
    c->eip = 0x875c52u; recomp_jump(c, 0x68f7f8u); return;  /* 00875c52 JMP 0x68f7f8 */
}

void fn_00875c57(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9aa5c8u;  /* 00875c57 MOV ECX,0x9aa5c8 */
    c->eip = 0x875c57u; recomp_jump(c, 0x875c5cu); return;
}

void fn_00875c5c(X86 *RECOMP_CTX c) {
L_00875c5c: ;
    {   /* 00875c5c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875c5cu && t_ < 0x875c62u) {
        switch (t_) {
        case 0x875c5cu: RECOMP_BACKEDGE(c); goto L_00875c5c;
        default: break;
        }
        }
        c->eip = 0x875c5cu; recomp_jump(c, t_); return;
    }
}

void fn_00875c62(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9b7ea0u;  /* 00875c62 MOV ECX,0x9b7ea0 */
    c->eip = 0x875c62u; recomp_jump(c, 0x875c67u); return;
}

void fn_00875c67(X86 *RECOMP_CTX c) {
    c->eip = 0x875c67u; recomp_jump(c, 0x68f7f8u); return;  /* 00875c67 JMP 0x68f7f8 */
}

void fn_00875c6c(X86 *RECOMP_CTX c) {
    wr32(0x9b1fc8u, (uint32_t)(0x881100u));  /* 00875c6c MOV dword ptr [0x9b1fc8],0x881100 */
    c->eip = 0x875c6cu; recomp_jump(c, 0x875c76u); return;
}

void fn_00875c76(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c76 RET */
}

void fn_00875c77(X86 *RECOMP_CTX c) {
    wr32(0x9ba7d0u, (uint32_t)(0x881100u));  /* 00875c77 MOV dword ptr [0x9ba7d0],0x881100 */
    c->eip = 0x875c77u; recomp_jump(c, 0x875c81u); return;
}

void fn_00875c81(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c81 RET */
}

void fn_00875c82(X86 *RECOMP_CTX c) {
    wr32(0x9b9148u, (uint32_t)(0x881100u));  /* 00875c82 MOV dword ptr [0x9b9148],0x881100 */
    c->eip = 0x875c82u; recomp_jump(c, 0x875c8cu); return;
}

void fn_00875c8c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c8c RET */
}

void fn_00875c8d(X86 *RECOMP_CTX c) {
    wr32(0x9ba080u, (uint32_t)(0x881100u));  /* 00875c8d MOV dword ptr [0x9ba080],0x881100 */
    c->eip = 0x875c8du; recomp_jump(c, 0x875c97u); return;
}

void fn_00875c97(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875c97 RET */
}

void fn_00875c98(X86 *RECOMP_CTX c) {
    wr32(0x9b8d38u, (uint32_t)(0x881100u));  /* 00875c98 MOV dword ptr [0x9b8d38],0x881100 */
    c->eip = 0x875c98u; recomp_jump(c, 0x875ca2u); return;
}

void fn_00875ca2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875ca2 RET */
}

void fn_00875ca3(X86 *RECOMP_CTX c) {
    wr32(0x9b3250u, (uint32_t)(0x881100u));  /* 00875ca3 MOV dword ptr [0x9b3250],0x881100 */
    c->eip = 0x875ca3u; recomp_jump(c, 0x875cadu); return;
}

void fn_00875cad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875cad RET */
}

void fn_00875cae(X86 *RECOMP_CTX c) {
    wr32(0x9abc50u, (uint32_t)(0x881100u));  /* 00875cae MOV dword ptr [0x9abc50],0x881100 */
    c->eip = 0x875caeu; recomp_jump(c, 0x875cb8u); return;
}

void fn_00875cb8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875cb8 RET */
}

void fn_00875cb9(X86 *RECOMP_CTX c) {
    wr32(0x9baf10u, (uint32_t)(0x881100u));  /* 00875cb9 MOV dword ptr [0x9baf10],0x881100 */
    c->eip = 0x875cb9u; recomp_jump(c, 0x875cc3u); return;
}

void fn_00875cc3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875cc3 RET */
}

void fn_00875cc4(X86 *RECOMP_CTX c) {
    wr32(0x9c1b00u, (uint32_t)(0x881100u));  /* 00875cc4 MOV dword ptr [0x9c1b00],0x881100 */
    c->eip = 0x875cc4u; recomp_jump(c, 0x875cceu); return;
}

void fn_00875cce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875cce RET */
}

void fn_00875ccf(X86 *RECOMP_CTX c) {
    wr32(0x9bdfe8u, (uint32_t)(0x881100u));  /* 00875ccf MOV dword ptr [0x9bdfe8],0x881100 */
    c->eip = 0x875ccfu; recomp_jump(c, 0x875cd9u); return;
}

void fn_00875cd9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875cd9 RET */
}

void fn_00875cda(X86 *RECOMP_CTX c) {
    wr32(0x9b75e8u, (uint32_t)(0x881100u));  /* 00875cda MOV dword ptr [0x9b75e8],0x881100 */
    c->eip = 0x875cdau; recomp_jump(c, 0x875ce4u); return;
}

void fn_00875ce4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875ce4 RET */
}

void fn_00875ce5(X86 *RECOMP_CTX c) {
    wr32(0x9b9538u, (uint32_t)(0x881100u));  /* 00875ce5 MOV dword ptr [0x9b9538],0x881100 */
    c->eip = 0x875ce5u; recomp_jump(c, 0x875cefu); return;
}

void fn_00875cef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875cef RET */
}

void fn_00875cf0(X86 *RECOMP_CTX c) {
    wr32(0x9bdbf0u, (uint32_t)(0x881100u));  /* 00875cf0 MOV dword ptr [0x9bdbf0],0x881100 */
    c->eip = 0x875cf0u; recomp_jump(c, 0x875cfau); return;
}

void fn_00875cfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875cfa RET */
}

void fn_00875cfb(X86 *RECOMP_CTX c) {
    wr32(0x9af690u, (uint32_t)(0x881100u));  /* 00875cfb MOV dword ptr [0x9af690],0x881100 */
    c->eip = 0x875cfbu; recomp_jump(c, 0x875d05u); return;
}

void fn_00875d05(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d05 RET */
}

void fn_00875d06(X86 *RECOMP_CTX c) {
    wr32(0x9b1bb8u, (uint32_t)(0x881100u));  /* 00875d06 MOV dword ptr [0x9b1bb8],0x881100 */
    c->eip = 0x875d06u; recomp_jump(c, 0x875d10u); return;
}

void fn_00875d10(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d10 RET */
}

void fn_00875d11(X86 *RECOMP_CTX c) {
    wr32(0x9b0938u, (uint32_t)(0x881100u));  /* 00875d11 MOV dword ptr [0x9b0938],0x881100 */
    c->eip = 0x875d11u; recomp_jump(c, 0x875d1bu); return;
}

void fn_00875d1b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d1b RET */
}

void fn_00875d1c(X86 *RECOMP_CTX c) {
    wr32(0x9ac4d8u, (uint32_t)(0x881100u));  /* 00875d1c MOV dword ptr [0x9ac4d8],0x881100 */
    c->eip = 0x875d1cu; recomp_jump(c, 0x875d26u); return;
}

void fn_00875d26(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d26 RET */
}

void fn_00875d27(X86 *RECOMP_CTX c) {
    wr32(0x9b1280u, (uint32_t)(0x881100u));  /* 00875d27 MOV dword ptr [0x9b1280],0x881100 */
    c->eip = 0x875d27u; recomp_jump(c, 0x875d31u); return;
}

void fn_00875d31(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d31 RET */
}

void fn_00875d32(X86 *RECOMP_CTX c) {
    wr32(0x9ab300u, (uint32_t)(0x881100u));  /* 00875d32 MOV dword ptr [0x9ab300],0x881100 */
    c->eip = 0x875d32u; recomp_jump(c, 0x875d3cu); return;
}

void fn_00875d3c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d3c RET */
}

void fn_00875d3d(X86 *RECOMP_CTX c) {
    wr32(0x9b0e78u, (uint32_t)(0x881100u));  /* 00875d3d MOV dword ptr [0x9b0e78],0x881100 */
    c->eip = 0x875d3du; recomp_jump(c, 0x875d47u); return;
}

void fn_00875d47(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d47 RET */
}

void fn_00875d48(X86 *RECOMP_CTX c) {
    wr32(0x9aae58u, (uint32_t)(0x881100u));  /* 00875d48 MOV dword ptr [0x9aae58],0x881100 */
    c->eip = 0x875d48u; recomp_jump(c, 0x875d52u); return;
}

void fn_00875d52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d52 RET */
}

void fn_00875d53(X86 *RECOMP_CTX c) {
    {   /* 00875d53 PUSH dword ptr [0x87f228] */
        uint32_t v_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875d53u; recomp_jump(c, 0x875d59u); return;
}

void fn_00875d59(X86 *RECOMP_CTX c) {
    {   /* 00875d59 PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875d59u; recomp_jump(c, 0x875d5bu); return;
}

void fn_00875d5b(X86 *RECOMP_CTX c) {
    {   /* 00875d5b PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875d5bu; recomp_jump(c, 0x875d5du); return;
}

void fn_00875d5d(X86 *RECOMP_CTX c) {
    {   /* 00875d5d PUSH 0x9ad580 */
        uint32_t v_ = 0x9ad580u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875d5du; recomp_jump(c, 0x875d62u); return;
}

void fn_00875d62(X86 *RECOMP_CTX c) {
    {   /* 00875d62 CALL 0x402f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x875d67u);
        recomp_call(c, 0x402f30u);
    }
    c->eip = 0x875d62u; recomp_jump(c, 0x875d67u); return;
}

void fn_00875d67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875d67 RET */
}

void fn_00875d68(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ad570u;  /* 00875d68 MOV ECX,0x9ad570 */
    c->eip = 0x875d68u; recomp_jump(c, 0x875d6du); return;
}

void fn_00875d6d(X86 *RECOMP_CTX c) {
    c->eip = 0x875d6du; recomp_jump(c, 0x4067f0u); return;  /* 00875d6d JMP 0x4067f0 */
}

void fn_00875d72(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9afbd8u;  /* 00875d72 MOV ECX,0x9afbd8 */
    c->eip = 0x875d72u; recomp_jump(c, 0x875d77u); return;
}

void fn_00875d77(X86 *RECOMP_CTX c) {
    c->eip = 0x875d77u; recomp_jump(c, 0x6ac0c2u); return;  /* 00875d77 JMP 0x6ac0c2 */
}

void fn_00875d80(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c2d6cu;  /* 00875d80 MOV ECX,0x9c2d6c */
    c->eip = 0x875d80u; recomp_jump(c, 0x875d85u); return;
}

void fn_00875d85(X86 *RECOMP_CTX c) {
L_00875d85: ;
    {   /* 00875d85 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875d85u && t_ < 0x875d8bu) {
        switch (t_) {
        case 0x875d85u: RECOMP_BACKEDGE(c); goto L_00875d85;
        default: break;
        }
        }
        c->eip = 0x875d85u; recomp_jump(c, t_); return;
    }
}

void fn_00875d90(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c2d88u;  /* 00875d90 MOV ECX,0x9c2d88 */
    c->eip = 0x875d90u; recomp_jump(c, 0x875d95u); return;
}

void fn_00875d95(X86 *RECOMP_CTX c) {
L_00875d95: ;
    {   /* 00875d95 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x875d95u && t_ < 0x875d9bu) {
        switch (t_) {
        case 0x875d95u: RECOMP_BACKEDGE(c); goto L_00875d95;
        default: break;
        }
        }
        c->eip = 0x875d95u; recomp_jump(c, t_); return;
    }
}

void fn_00875da0(X86 *RECOMP_CTX c) {
    {   /* 00875da0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875da0u; recomp_jump(c, 0x875da1u); return;
}

void fn_00875da1(X86 *RECOMP_CTX c) {
    {   /* 00875da1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875da1u; recomp_jump(c, 0x875da2u); return;
}

void fn_00875da2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c30a4u;  /* 00875da2 MOV ESI,0x9c30a4 */
    c->eip = 0x875da2u; recomp_jump(c, 0x875da7u); return;
}

void fn_00875da7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875da7 MOV EDI,0x1b */
    c->eip = 0x875da7u; recomp_jump(c, 0x875dacu); return;
}

void fn_00875dac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875dac LEA ESP,dword ptr [ESP] */
    c->eip = 0x875dacu; recomp_jump(c, 0x875db0u); return;
}

void fn_00875db0(X86 *RECOMP_CTX c) {
    {   /* 00875db0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875db0u; recomp_jump(c, 0x875db3u); return;
}

void fn_00875db3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875db3 MOV ECX,ESI */
    c->eip = 0x875db3u; recomp_jump(c, 0x875db5u); return;
}

void fn_00875db5(X86 *RECOMP_CTX c) {
    {   /* 00875db5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875dbbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875db5u; recomp_jump(c, 0x875dbbu); return;
}

void fn_00875dbb(X86 *RECOMP_CTX c) {
    {   /* 00875dbb SUB EDI,0x1 */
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
    c->eip = 0x875dbbu; recomp_jump(c, 0x875dbeu); return;
}

void fn_00875dbe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875dbeu; recomp_jump(c, 0x875db0u); return; }  /* 00875dbe JNE 0x875db0 */
    c->eip = 0x875dbeu; recomp_jump(c, 0x875dc0u); return;
}

void fn_00875dc0(X86 *RECOMP_CTX c) {
    {   /* 00875dc0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875dc0u; recomp_jump(c, 0x875dc1u); return;
}

void fn_00875dc1(X86 *RECOMP_CTX c) {
    {   /* 00875dc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875dc1u; recomp_jump(c, 0x875dc2u); return;
}

void fn_00875dc2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875dc2 RET */
}

void fn_00875dd0(X86 *RECOMP_CTX c) {
    {   /* 00875dd0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875dd0u; recomp_jump(c, 0x875dd1u); return;
}

void fn_00875dd1(X86 *RECOMP_CTX c) {
    {   /* 00875dd1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875dd1u; recomp_jump(c, 0x875dd2u); return;
}

void fn_00875dd2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c339cu;  /* 00875dd2 MOV ESI,0x9c339c */
    c->eip = 0x875dd2u; recomp_jump(c, 0x875dd7u); return;
}

void fn_00875dd7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875dd7 MOV EDI,0x1b */
    c->eip = 0x875dd7u; recomp_jump(c, 0x875ddcu); return;
}

void fn_00875ddc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875ddc LEA ESP,dword ptr [ESP] */
    c->eip = 0x875ddcu; recomp_jump(c, 0x875de0u); return;
}

void fn_00875de0(X86 *RECOMP_CTX c) {
    {   /* 00875de0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875de0u; recomp_jump(c, 0x875de3u); return;
}

void fn_00875de3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875de3 MOV ECX,ESI */
    c->eip = 0x875de3u; recomp_jump(c, 0x875de5u); return;
}

void fn_00875de5(X86 *RECOMP_CTX c) {
    {   /* 00875de5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875debu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875de5u; recomp_jump(c, 0x875debu); return;
}

void fn_00875deb(X86 *RECOMP_CTX c) {
    {   /* 00875deb SUB EDI,0x1 */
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
    c->eip = 0x875debu; recomp_jump(c, 0x875deeu); return;
}

void fn_00875dee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875deeu; recomp_jump(c, 0x875de0u); return; }  /* 00875dee JNE 0x875de0 */
    c->eip = 0x875deeu; recomp_jump(c, 0x875df0u); return;
}

void fn_00875df0(X86 *RECOMP_CTX c) {
    {   /* 00875df0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875df0u; recomp_jump(c, 0x875df1u); return;
}

void fn_00875df1(X86 *RECOMP_CTX c) {
    {   /* 00875df1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875df1u; recomp_jump(c, 0x875df2u); return;
}

void fn_00875df2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875df2 RET */
}

void fn_00875e00(X86 *RECOMP_CTX c) {
    {   /* 00875e00 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875e00u; recomp_jump(c, 0x875e01u); return;
}

void fn_00875e01(X86 *RECOMP_CTX c) {
    {   /* 00875e01 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875e01u; recomp_jump(c, 0x875e02u); return;
}

void fn_00875e02(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c3694u;  /* 00875e02 MOV ESI,0x9c3694 */
    c->eip = 0x875e02u; recomp_jump(c, 0x875e07u); return;
}

void fn_00875e07(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875e07 MOV EDI,0x1b */
    c->eip = 0x875e07u; recomp_jump(c, 0x875e0cu); return;
}

void fn_00875e0c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875e0c LEA ESP,dword ptr [ESP] */
    c->eip = 0x875e0cu; recomp_jump(c, 0x875e10u); return;
}

void fn_00875e10(X86 *RECOMP_CTX c) {
    {   /* 00875e10 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875e10u; recomp_jump(c, 0x875e13u); return;
}

void fn_00875e13(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875e13 MOV ECX,ESI */
    c->eip = 0x875e13u; recomp_jump(c, 0x875e15u); return;
}

void fn_00875e15(X86 *RECOMP_CTX c) {
    {   /* 00875e15 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875e1bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875e15u; recomp_jump(c, 0x875e1bu); return;
}

void fn_00875e1b(X86 *RECOMP_CTX c) {
    {   /* 00875e1b SUB EDI,0x1 */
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
    c->eip = 0x875e1bu; recomp_jump(c, 0x875e1eu); return;
}

void fn_00875e1e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875e1eu; recomp_jump(c, 0x875e10u); return; }  /* 00875e1e JNE 0x875e10 */
    c->eip = 0x875e1eu; recomp_jump(c, 0x875e20u); return;
}

void fn_00875e20(X86 *RECOMP_CTX c) {
    {   /* 00875e20 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875e20u; recomp_jump(c, 0x875e21u); return;
}

void fn_00875e21(X86 *RECOMP_CTX c) {
    {   /* 00875e21 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875e21u; recomp_jump(c, 0x875e22u); return;
}

void fn_00875e22(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875e22 RET */
}

void fn_00875e30(X86 *RECOMP_CTX c) {
    {   /* 00875e30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875e30u; recomp_jump(c, 0x875e31u); return;
}

void fn_00875e31(X86 *RECOMP_CTX c) {
    {   /* 00875e31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875e31u; recomp_jump(c, 0x875e32u); return;
}

void fn_00875e32(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c398cu;  /* 00875e32 MOV ESI,0x9c398c */
    c->eip = 0x875e32u; recomp_jump(c, 0x875e37u); return;
}

void fn_00875e37(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875e37 MOV EDI,0x1b */
    c->eip = 0x875e37u; recomp_jump(c, 0x875e3cu); return;
}

void fn_00875e3c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875e3c LEA ESP,dword ptr [ESP] */
    c->eip = 0x875e3cu; recomp_jump(c, 0x875e40u); return;
}

void fn_00875e40(X86 *RECOMP_CTX c) {
    {   /* 00875e40 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875e40u; recomp_jump(c, 0x875e43u); return;
}

void fn_00875e43(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875e43 MOV ECX,ESI */
    c->eip = 0x875e43u; recomp_jump(c, 0x875e45u); return;
}

void fn_00875e45(X86 *RECOMP_CTX c) {
    {   /* 00875e45 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875e4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875e45u; recomp_jump(c, 0x875e4bu); return;
}

void fn_00875e4b(X86 *RECOMP_CTX c) {
    {   /* 00875e4b SUB EDI,0x1 */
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
    c->eip = 0x875e4bu; recomp_jump(c, 0x875e4eu); return;
}

void fn_00875e4e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875e4eu; recomp_jump(c, 0x875e40u); return; }  /* 00875e4e JNE 0x875e40 */
    c->eip = 0x875e4eu; recomp_jump(c, 0x875e50u); return;
}

void fn_00875e50(X86 *RECOMP_CTX c) {
    {   /* 00875e50 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875e50u; recomp_jump(c, 0x875e51u); return;
}

void fn_00875e51(X86 *RECOMP_CTX c) {
    {   /* 00875e51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875e51u; recomp_jump(c, 0x875e52u); return;
}

void fn_00875e52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875e52 RET */
}

void fn_00875e60(X86 *RECOMP_CTX c) {
    {   /* 00875e60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875e60u; recomp_jump(c, 0x875e61u); return;
}

void fn_00875e61(X86 *RECOMP_CTX c) {
    {   /* 00875e61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875e61u; recomp_jump(c, 0x875e62u); return;
}

void fn_00875e62(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c3c84u;  /* 00875e62 MOV ESI,0x9c3c84 */
    c->eip = 0x875e62u; recomp_jump(c, 0x875e67u); return;
}

void fn_00875e67(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875e67 MOV EDI,0x1b */
    c->eip = 0x875e67u; recomp_jump(c, 0x875e6cu); return;
}

void fn_00875e6c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875e6c LEA ESP,dword ptr [ESP] */
    c->eip = 0x875e6cu; recomp_jump(c, 0x875e70u); return;
}

void fn_00875e70(X86 *RECOMP_CTX c) {
    {   /* 00875e70 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875e70u; recomp_jump(c, 0x875e73u); return;
}

void fn_00875e73(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875e73 MOV ECX,ESI */
    c->eip = 0x875e73u; recomp_jump(c, 0x875e75u); return;
}

void fn_00875e75(X86 *RECOMP_CTX c) {
    {   /* 00875e75 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875e7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875e75u; recomp_jump(c, 0x875e7bu); return;
}

void fn_00875e7b(X86 *RECOMP_CTX c) {
    {   /* 00875e7b SUB EDI,0x1 */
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
    c->eip = 0x875e7bu; recomp_jump(c, 0x875e7eu); return;
}

void fn_00875e7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875e7eu; recomp_jump(c, 0x875e70u); return; }  /* 00875e7e JNE 0x875e70 */
    c->eip = 0x875e7eu; recomp_jump(c, 0x875e80u); return;
}

void fn_00875e80(X86 *RECOMP_CTX c) {
    {   /* 00875e80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875e80u; recomp_jump(c, 0x875e81u); return;
}

void fn_00875e81(X86 *RECOMP_CTX c) {
    {   /* 00875e81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875e81u; recomp_jump(c, 0x875e82u); return;
}

void fn_00875e82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875e82 RET */
}

void fn_00875e90(X86 *RECOMP_CTX c) {
    {   /* 00875e90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875e90u; recomp_jump(c, 0x875e91u); return;
}

void fn_00875e91(X86 *RECOMP_CTX c) {
    {   /* 00875e91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875e91u; recomp_jump(c, 0x875e92u); return;
}

void fn_00875e92(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c3f7cu;  /* 00875e92 MOV ESI,0x9c3f7c */
    c->eip = 0x875e92u; recomp_jump(c, 0x875e97u); return;
}

void fn_00875e97(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875e97 MOV EDI,0x1b */
    c->eip = 0x875e97u; recomp_jump(c, 0x875e9cu); return;
}

void fn_00875e9c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875e9c LEA ESP,dword ptr [ESP] */
    c->eip = 0x875e9cu; recomp_jump(c, 0x875ea0u); return;
}

void fn_00875ea0(X86 *RECOMP_CTX c) {
    {   /* 00875ea0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875ea0u; recomp_jump(c, 0x875ea3u); return;
}

void fn_00875ea3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875ea3 MOV ECX,ESI */
    c->eip = 0x875ea3u; recomp_jump(c, 0x875ea5u); return;
}

void fn_00875ea5(X86 *RECOMP_CTX c) {
    {   /* 00875ea5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875eabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875ea5u; recomp_jump(c, 0x875eabu); return;
}

void fn_00875eab(X86 *RECOMP_CTX c) {
    {   /* 00875eab SUB EDI,0x1 */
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
    c->eip = 0x875eabu; recomp_jump(c, 0x875eaeu); return;
}

void fn_00875eae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875eaeu; recomp_jump(c, 0x875ea0u); return; }  /* 00875eae JNE 0x875ea0 */
    c->eip = 0x875eaeu; recomp_jump(c, 0x875eb0u); return;
}

void fn_00875eb0(X86 *RECOMP_CTX c) {
    {   /* 00875eb0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875eb0u; recomp_jump(c, 0x875eb1u); return;
}

void fn_00875eb1(X86 *RECOMP_CTX c) {
    {   /* 00875eb1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875eb1u; recomp_jump(c, 0x875eb2u); return;
}

void fn_00875eb2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875eb2 RET */
}

void fn_00875ec0(X86 *RECOMP_CTX c) {
    {   /* 00875ec0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875ec0u; recomp_jump(c, 0x875ec1u); return;
}

void fn_00875ec1(X86 *RECOMP_CTX c) {
    {   /* 00875ec1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875ec1u; recomp_jump(c, 0x875ec2u); return;
}

void fn_00875ec2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c4274u;  /* 00875ec2 MOV ESI,0x9c4274 */
    c->eip = 0x875ec2u; recomp_jump(c, 0x875ec7u); return;
}

void fn_00875ec7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875ec7 MOV EDI,0x1b */
    c->eip = 0x875ec7u; recomp_jump(c, 0x875eccu); return;
}

void fn_00875ecc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875ecc LEA ESP,dword ptr [ESP] */
    c->eip = 0x875eccu; recomp_jump(c, 0x875ed0u); return;
}

void fn_00875ed0(X86 *RECOMP_CTX c) {
    {   /* 00875ed0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875ed0u; recomp_jump(c, 0x875ed3u); return;
}

void fn_00875ed3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875ed3 MOV ECX,ESI */
    c->eip = 0x875ed3u; recomp_jump(c, 0x875ed5u); return;
}

void fn_00875ed5(X86 *RECOMP_CTX c) {
    {   /* 00875ed5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875edbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875ed5u; recomp_jump(c, 0x875edbu); return;
}

void fn_00875edb(X86 *RECOMP_CTX c) {
    {   /* 00875edb SUB EDI,0x1 */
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
    c->eip = 0x875edbu; recomp_jump(c, 0x875edeu); return;
}

void fn_00875ede(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875edeu; recomp_jump(c, 0x875ed0u); return; }  /* 00875ede JNE 0x875ed0 */
    c->eip = 0x875edeu; recomp_jump(c, 0x875ee0u); return;
}

void fn_00875ee0(X86 *RECOMP_CTX c) {
    {   /* 00875ee0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875ee0u; recomp_jump(c, 0x875ee1u); return;
}

void fn_00875ee1(X86 *RECOMP_CTX c) {
    {   /* 00875ee1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875ee1u; recomp_jump(c, 0x875ee2u); return;
}

void fn_00875ee2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875ee2 RET */
}

void fn_00875ef0(X86 *RECOMP_CTX c) {
    {   /* 00875ef0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875ef0u; recomp_jump(c, 0x875ef1u); return;
}

void fn_00875ef1(X86 *RECOMP_CTX c) {
    {   /* 00875ef1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875ef1u; recomp_jump(c, 0x875ef2u); return;
}

void fn_00875ef2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c456cu;  /* 00875ef2 MOV ESI,0x9c456c */
    c->eip = 0x875ef2u; recomp_jump(c, 0x875ef7u); return;
}

void fn_00875ef7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875ef7 MOV EDI,0x1b */
    c->eip = 0x875ef7u; recomp_jump(c, 0x875efcu); return;
}

void fn_00875efc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875efc LEA ESP,dword ptr [ESP] */
    c->eip = 0x875efcu; recomp_jump(c, 0x875f00u); return;
}

void fn_00875f00(X86 *RECOMP_CTX c) {
    {   /* 00875f00 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875f00u; recomp_jump(c, 0x875f03u); return;
}

void fn_00875f03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875f03 MOV ECX,ESI */
    c->eip = 0x875f03u; recomp_jump(c, 0x875f05u); return;
}

void fn_00875f05(X86 *RECOMP_CTX c) {
    {   /* 00875f05 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875f0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875f05u; recomp_jump(c, 0x875f0bu); return;
}

void fn_00875f0b(X86 *RECOMP_CTX c) {
    {   /* 00875f0b SUB EDI,0x1 */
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
    c->eip = 0x875f0bu; recomp_jump(c, 0x875f0eu); return;
}

void fn_00875f0e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875f0eu; recomp_jump(c, 0x875f00u); return; }  /* 00875f0e JNE 0x875f00 */
    c->eip = 0x875f0eu; recomp_jump(c, 0x875f10u); return;
}

void fn_00875f10(X86 *RECOMP_CTX c) {
    {   /* 00875f10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875f10u; recomp_jump(c, 0x875f11u); return;
}

void fn_00875f11(X86 *RECOMP_CTX c) {
    {   /* 00875f11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875f11u; recomp_jump(c, 0x875f12u); return;
}

void fn_00875f12(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875f12 RET */
}

void fn_00875f20(X86 *RECOMP_CTX c) {
    {   /* 00875f20 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875f20u; recomp_jump(c, 0x875f21u); return;
}

void fn_00875f21(X86 *RECOMP_CTX c) {
    {   /* 00875f21 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875f21u; recomp_jump(c, 0x875f22u); return;
}

void fn_00875f22(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c4864u;  /* 00875f22 MOV ESI,0x9c4864 */
    c->eip = 0x875f22u; recomp_jump(c, 0x875f27u); return;
}

void fn_00875f27(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875f27 MOV EDI,0x1b */
    c->eip = 0x875f27u; recomp_jump(c, 0x875f2cu); return;
}

void fn_00875f2c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875f2c LEA ESP,dword ptr [ESP] */
    c->eip = 0x875f2cu; recomp_jump(c, 0x875f30u); return;
}

void fn_00875f30(X86 *RECOMP_CTX c) {
    {   /* 00875f30 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875f30u; recomp_jump(c, 0x875f33u); return;
}

void fn_00875f33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875f33 MOV ECX,ESI */
    c->eip = 0x875f33u; recomp_jump(c, 0x875f35u); return;
}

void fn_00875f35(X86 *RECOMP_CTX c) {
    {   /* 00875f35 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875f3bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875f35u; recomp_jump(c, 0x875f3bu); return;
}

void fn_00875f3b(X86 *RECOMP_CTX c) {
    {   /* 00875f3b SUB EDI,0x1 */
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
    c->eip = 0x875f3bu; recomp_jump(c, 0x875f3eu); return;
}

void fn_00875f3e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875f3eu; recomp_jump(c, 0x875f30u); return; }  /* 00875f3e JNE 0x875f30 */
    c->eip = 0x875f3eu; recomp_jump(c, 0x875f40u); return;
}

void fn_00875f40(X86 *RECOMP_CTX c) {
    {   /* 00875f40 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875f40u; recomp_jump(c, 0x875f41u); return;
}

void fn_00875f41(X86 *RECOMP_CTX c) {
    {   /* 00875f41 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875f41u; recomp_jump(c, 0x875f42u); return;
}

void fn_00875f42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875f42 RET */
}

void fn_00875f50(X86 *RECOMP_CTX c) {
    {   /* 00875f50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875f50u; recomp_jump(c, 0x875f51u); return;
}

void fn_00875f51(X86 *RECOMP_CTX c) {
    {   /* 00875f51 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875f51u; recomp_jump(c, 0x875f52u); return;
}

void fn_00875f52(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c4b74u;  /* 00875f52 MOV ESI,0x9c4b74 */
    c->eip = 0x875f52u; recomp_jump(c, 0x875f57u); return;
}

void fn_00875f57(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875f57 MOV EDI,0x1b */
    c->eip = 0x875f57u; recomp_jump(c, 0x875f5cu); return;
}

void fn_00875f5c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875f5c LEA ESP,dword ptr [ESP] */
    c->eip = 0x875f5cu; recomp_jump(c, 0x875f60u); return;
}

void fn_00875f60(X86 *RECOMP_CTX c) {
    {   /* 00875f60 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875f60u; recomp_jump(c, 0x875f63u); return;
}

void fn_00875f63(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875f63 MOV ECX,ESI */
    c->eip = 0x875f63u; recomp_jump(c, 0x875f65u); return;
}

void fn_00875f65(X86 *RECOMP_CTX c) {
    {   /* 00875f65 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875f6bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875f65u; recomp_jump(c, 0x875f6bu); return;
}

void fn_00875f6b(X86 *RECOMP_CTX c) {
    {   /* 00875f6b SUB EDI,0x1 */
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
    c->eip = 0x875f6bu; recomp_jump(c, 0x875f6eu); return;
}

void fn_00875f6e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875f6eu; recomp_jump(c, 0x875f60u); return; }  /* 00875f6e JNE 0x875f60 */
    c->eip = 0x875f6eu; recomp_jump(c, 0x875f70u); return;
}

void fn_00875f70(X86 *RECOMP_CTX c) {
    {   /* 00875f70 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875f70u; recomp_jump(c, 0x875f71u); return;
}

void fn_00875f71(X86 *RECOMP_CTX c) {
    {   /* 00875f71 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875f71u; recomp_jump(c, 0x875f72u); return;
}

void fn_00875f72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875f72 RET */
}

void fn_00875f80(X86 *RECOMP_CTX c) {
    {   /* 00875f80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875f80u; recomp_jump(c, 0x875f81u); return;
}

void fn_00875f81(X86 *RECOMP_CTX c) {
    {   /* 00875f81 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875f81u; recomp_jump(c, 0x875f82u); return;
}

void fn_00875f82(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c4e7cu;  /* 00875f82 MOV ESI,0x9c4e7c */
    c->eip = 0x875f82u; recomp_jump(c, 0x875f87u); return;
}

void fn_00875f87(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875f87 MOV EDI,0x1b */
    c->eip = 0x875f87u; recomp_jump(c, 0x875f8cu); return;
}

void fn_00875f8c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875f8c LEA ESP,dword ptr [ESP] */
    c->eip = 0x875f8cu; recomp_jump(c, 0x875f90u); return;
}

void fn_00875f90(X86 *RECOMP_CTX c) {
    {   /* 00875f90 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875f90u; recomp_jump(c, 0x875f93u); return;
}

void fn_00875f93(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875f93 MOV ECX,ESI */
    c->eip = 0x875f93u; recomp_jump(c, 0x875f95u); return;
}

void fn_00875f95(X86 *RECOMP_CTX c) {
    {   /* 00875f95 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875f9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875f95u; recomp_jump(c, 0x875f9bu); return;
}

void fn_00875f9b(X86 *RECOMP_CTX c) {
    {   /* 00875f9b SUB EDI,0x1 */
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
    c->eip = 0x875f9bu; recomp_jump(c, 0x875f9eu); return;
}

void fn_00875f9e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875f9eu; recomp_jump(c, 0x875f90u); return; }  /* 00875f9e JNE 0x875f90 */
    c->eip = 0x875f9eu; recomp_jump(c, 0x875fa0u); return;
}

void fn_00875fa0(X86 *RECOMP_CTX c) {
    {   /* 00875fa0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875fa0u; recomp_jump(c, 0x875fa1u); return;
}

void fn_00875fa1(X86 *RECOMP_CTX c) {
    {   /* 00875fa1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875fa1u; recomp_jump(c, 0x875fa2u); return;
}

void fn_00875fa2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875fa2 RET */
}

void fn_00875fb0(X86 *RECOMP_CTX c) {
    {   /* 00875fb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875fb0u; recomp_jump(c, 0x875fb1u); return;
}

void fn_00875fb1(X86 *RECOMP_CTX c) {
    {   /* 00875fb1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875fb1u; recomp_jump(c, 0x875fb2u); return;
}

void fn_00875fb2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c5174u;  /* 00875fb2 MOV ESI,0x9c5174 */
    c->eip = 0x875fb2u; recomp_jump(c, 0x875fb7u); return;
}

void fn_00875fb7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875fb7 MOV EDI,0x1b */
    c->eip = 0x875fb7u; recomp_jump(c, 0x875fbcu); return;
}

void fn_00875fbc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875fbc LEA ESP,dword ptr [ESP] */
    c->eip = 0x875fbcu; recomp_jump(c, 0x875fc0u); return;
}

void fn_00875fc0(X86 *RECOMP_CTX c) {
    {   /* 00875fc0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875fc0u; recomp_jump(c, 0x875fc3u); return;
}

void fn_00875fc3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875fc3 MOV ECX,ESI */
    c->eip = 0x875fc3u; recomp_jump(c, 0x875fc5u); return;
}

void fn_00875fc5(X86 *RECOMP_CTX c) {
    {   /* 00875fc5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875fcbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875fc5u; recomp_jump(c, 0x875fcbu); return;
}

void fn_00875fcb(X86 *RECOMP_CTX c) {
    {   /* 00875fcb SUB EDI,0x1 */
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
    c->eip = 0x875fcbu; recomp_jump(c, 0x875fceu); return;
}

void fn_00875fce(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875fceu; recomp_jump(c, 0x875fc0u); return; }  /* 00875fce JNE 0x875fc0 */
    c->eip = 0x875fceu; recomp_jump(c, 0x875fd0u); return;
}

void fn_00875fd0(X86 *RECOMP_CTX c) {
    {   /* 00875fd0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x875fd0u; recomp_jump(c, 0x875fd1u); return;
}

void fn_00875fd1(X86 *RECOMP_CTX c) {
    {   /* 00875fd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x875fd1u; recomp_jump(c, 0x875fd2u); return;
}

void fn_00875fd2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00875fd2 RET */
}

void fn_00875fe0(X86 *RECOMP_CTX c) {
    {   /* 00875fe0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875fe0u; recomp_jump(c, 0x875fe1u); return;
}

void fn_00875fe1(X86 *RECOMP_CTX c) {
    {   /* 00875fe1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x875fe1u; recomp_jump(c, 0x875fe2u); return;
}

void fn_00875fe2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c546cu;  /* 00875fe2 MOV ESI,0x9c546c */
    c->eip = 0x875fe2u; recomp_jump(c, 0x875fe7u); return;
}

void fn_00875fe7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00875fe7 MOV EDI,0x1b */
    c->eip = 0x875fe7u; recomp_jump(c, 0x875fecu); return;
}

void fn_00875fec(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00875fec LEA ESP,dword ptr [ESP] */
    c->eip = 0x875fecu; recomp_jump(c, 0x875ff0u); return;
}

void fn_00875ff0(X86 *RECOMP_CTX c) {
    {   /* 00875ff0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x875ff0u; recomp_jump(c, 0x875ff3u); return;
}

void fn_00875ff3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00875ff3 MOV ECX,ESI */
    c->eip = 0x875ff3u; recomp_jump(c, 0x875ff5u); return;
}

void fn_00875ff5(X86 *RECOMP_CTX c) {
    {   /* 00875ff5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x875ffbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x875ff5u; recomp_jump(c, 0x875ffbu); return;
}

void fn_00875ffb(X86 *RECOMP_CTX c) {
    {   /* 00875ffb SUB EDI,0x1 */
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
    c->eip = 0x875ffbu; recomp_jump(c, 0x875ffeu); return;
}

void fn_00875ffe(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x875ffeu; recomp_jump(c, 0x875ff0u); return; }  /* 00875ffe JNE 0x875ff0 */
    c->eip = 0x875ffeu; recomp_jump(c, 0x876000u); return;
}

void fn_00876000(X86 *RECOMP_CTX c) {
    {   /* 00876000 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x876000u; recomp_jump(c, 0x876001u); return;
}

void fn_00876001(X86 *RECOMP_CTX c) {
    {   /* 00876001 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x876001u; recomp_jump(c, 0x876002u); return;
}

void fn_00876002(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876002 RET */
}

void fn_00876010(X86 *RECOMP_CTX c) {
    {   /* 00876010 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x876010u; recomp_jump(c, 0x876011u); return;
}

void fn_00876011(X86 *RECOMP_CTX c) {
    {   /* 00876011 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x876011u; recomp_jump(c, 0x876012u); return;
}

void fn_00876012(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c5764u;  /* 00876012 MOV ESI,0x9c5764 */
    c->eip = 0x876012u; recomp_jump(c, 0x876017u); return;
}

void fn_00876017(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00876017 MOV EDI,0x1b */
    c->eip = 0x876017u; recomp_jump(c, 0x87601cu); return;
}

void fn_0087601c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087601c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87601cu; recomp_jump(c, 0x876020u); return;
}

void fn_00876020(X86 *RECOMP_CTX c) {
    {   /* 00876020 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x876020u; recomp_jump(c, 0x876023u); return;
}

void fn_00876023(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00876023 MOV ECX,ESI */
    c->eip = 0x876023u; recomp_jump(c, 0x876025u); return;
}

void fn_00876025(X86 *RECOMP_CTX c) {
    {   /* 00876025 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87602bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x876025u; recomp_jump(c, 0x87602bu); return;
}

void fn_0087602b(X86 *RECOMP_CTX c) {
    {   /* 0087602b SUB EDI,0x1 */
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
    c->eip = 0x87602bu; recomp_jump(c, 0x87602eu); return;
}

void fn_0087602e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87602eu; recomp_jump(c, 0x876020u); return; }  /* 0087602e JNE 0x876020 */
    c->eip = 0x87602eu; recomp_jump(c, 0x876030u); return;
}

void fn_00876030(X86 *RECOMP_CTX c) {
    {   /* 00876030 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x876030u; recomp_jump(c, 0x876031u); return;
}

void fn_00876031(X86 *RECOMP_CTX c) {
    {   /* 00876031 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x876031u; recomp_jump(c, 0x876032u); return;
}

void fn_00876032(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876032 RET */
}

void fn_00876040(X86 *RECOMP_CTX c) {
    {   /* 00876040 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x876040u; recomp_jump(c, 0x876041u); return;
}

void fn_00876041(X86 *RECOMP_CTX c) {
    {   /* 00876041 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x876041u; recomp_jump(c, 0x876042u); return;
}

void fn_00876042(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c5a5cu;  /* 00876042 MOV ESI,0x9c5a5c */
    c->eip = 0x876042u; recomp_jump(c, 0x876047u); return;
}

void fn_00876047(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00876047 MOV EDI,0x1b */
    c->eip = 0x876047u; recomp_jump(c, 0x87604cu); return;
}

void fn_0087604c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087604c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87604cu; recomp_jump(c, 0x876050u); return;
}

void fn_00876050(X86 *RECOMP_CTX c) {
    {   /* 00876050 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x876050u; recomp_jump(c, 0x876053u); return;
}

void fn_00876053(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00876053 MOV ECX,ESI */
    c->eip = 0x876053u; recomp_jump(c, 0x876055u); return;
}

void fn_00876055(X86 *RECOMP_CTX c) {
    {   /* 00876055 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87605bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x876055u; recomp_jump(c, 0x87605bu); return;
}

void fn_0087605b(X86 *RECOMP_CTX c) {
    {   /* 0087605b SUB EDI,0x1 */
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
    c->eip = 0x87605bu; recomp_jump(c, 0x87605eu); return;
}

void fn_0087605e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87605eu; recomp_jump(c, 0x876050u); return; }  /* 0087605e JNE 0x876050 */
    c->eip = 0x87605eu; recomp_jump(c, 0x876060u); return;
}

void fn_00876060(X86 *RECOMP_CTX c) {
    {   /* 00876060 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x876060u; recomp_jump(c, 0x876061u); return;
}

void fn_00876061(X86 *RECOMP_CTX c) {
    {   /* 00876061 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x876061u; recomp_jump(c, 0x876062u); return;
}

void fn_00876062(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876062 RET */
}

void fn_00876070(X86 *RECOMP_CTX c) {
    {   /* 00876070 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x876070u; recomp_jump(c, 0x876071u); return;
}

void fn_00876071(X86 *RECOMP_CTX c) {
    {   /* 00876071 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x876071u; recomp_jump(c, 0x876072u); return;
}

void fn_00876072(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9c5d54u;  /* 00876072 MOV ESI,0x9c5d54 */
    c->eip = 0x876072u; recomp_jump(c, 0x876077u); return;
}

void fn_00876077(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00876077 MOV EDI,0x1b */
    c->eip = 0x876077u; recomp_jump(c, 0x87607cu); return;
}

void fn_0087607c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087607c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87607cu; recomp_jump(c, 0x876080u); return;
}

void fn_00876080(X86 *RECOMP_CTX c) {
    {   /* 00876080 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x876080u; recomp_jump(c, 0x876083u); return;
}

void fn_00876083(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00876083 MOV ECX,ESI */
    c->eip = 0x876083u; recomp_jump(c, 0x876085u); return;
}

void fn_00876085(X86 *RECOMP_CTX c) {
    {   /* 00876085 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87608bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x876085u; recomp_jump(c, 0x87608bu); return;
}

void fn_0087608b(X86 *RECOMP_CTX c) {
    {   /* 0087608b SUB EDI,0x1 */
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
    c->eip = 0x87608bu; recomp_jump(c, 0x87608eu); return;
}

void fn_0087608e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87608eu; recomp_jump(c, 0x876080u); return; }  /* 0087608e JNE 0x876080 */
    c->eip = 0x87608eu; recomp_jump(c, 0x876090u); return;
}

void fn_00876090(X86 *RECOMP_CTX c) {
    {   /* 00876090 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x876090u; recomp_jump(c, 0x876091u); return;
}

void fn_00876091(X86 *RECOMP_CTX c) {
    {   /* 00876091 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x876091u; recomp_jump(c, 0x876092u); return;
}

void fn_00876092(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876092 RET */
}

void fn_00876093(X86 *RECOMP_CTX c) {
    wr32(0x9c6990u, (uint32_t)(0x881100u));  /* 00876093 MOV dword ptr [0x9c6990],0x881100 */
    c->eip = 0x876093u; recomp_jump(c, 0x87609du); return;
}

void fn_0087609d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087609d RET */
}

void fn_0087609e(X86 *RECOMP_CTX c) {
    wr32(0x9c6ae0u, (uint32_t)(0x881100u));  /* 0087609e MOV dword ptr [0x9c6ae0],0x881100 */
    c->eip = 0x87609eu; recomp_jump(c, 0x8760a8u); return;
}

void fn_008760a8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008760a8 RET */
}

void fn_008760a9(X86 *RECOMP_CTX c) {
    wr32(0x9c60f0u, (uint32_t)(0x881100u));  /* 008760a9 MOV dword ptr [0x9c60f0],0x881100 */
    c->eip = 0x8760a9u; recomp_jump(c, 0x8760b3u); return;
}

void fn_008760b3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008760b3 RET */
}

void fn_008760b4(X86 *RECOMP_CTX c) {
    wr32(0x9c5fa0u, (uint32_t)(0x881100u));  /* 008760b4 MOV dword ptr [0x9c5fa0],0x881100 */
    c->eip = 0x8760b4u; recomp_jump(c, 0x8760beu); return;
}

void fn_008760be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008760be RET */
}

void fn_008760bf(X86 *RECOMP_CTX c) {
    wr32(0x9c6788u, (uint32_t)(0x881100u));  /* 008760bf MOV dword ptr [0x9c6788],0x881100 */
    c->eip = 0x8760bfu; recomp_jump(c, 0x8760c9u); return;
}

void fn_008760c9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008760c9 RET */
}

void fn_008760ca(X86 *RECOMP_CTX c) {
    wr32(0x9c6590u, (uint32_t)(0x881100u));  /* 008760ca MOV dword ptr [0x9c6590],0x881100 */
    c->eip = 0x8760cau; recomp_jump(c, 0x8760d4u); return;
}

void fn_008760d4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008760d4 RET */
}

void fn_008760d5(X86 *RECOMP_CTX c) {
    wr32(0x9c6638u, (uint32_t)(0x881100u));  /* 008760d5 MOV dword ptr [0x9c6638],0x881100 */
    c->eip = 0x8760d5u; recomp_jump(c, 0x8760dfu); return;
}

void fn_008760df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008760df RET */
}

void fn_008760e0(X86 *RECOMP_CTX c) {
    wr32(0x9c6b88u, (uint32_t)(0x881100u));  /* 008760e0 MOV dword ptr [0x9c6b88],0x881100 */
    c->eip = 0x8760e0u; recomp_jump(c, 0x8760eau); return;
}

void fn_008760ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008760ea RET */
}

void fn_008760eb(X86 *RECOMP_CTX c) {
    wr32(0x9c68d8u, (uint32_t)(0x881100u));  /* 008760eb MOV dword ptr [0x9c68d8],0x881100 */
    c->eip = 0x8760ebu; recomp_jump(c, 0x8760f5u); return;
}

void fn_008760f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008760f5 RET */
}

void fn_008760f6(X86 *RECOMP_CTX c) {
    wr32(0x9c6830u, (uint32_t)(0x881100u));  /* 008760f6 MOV dword ptr [0x9c6830],0x881100 */
    c->eip = 0x8760f6u; recomp_jump(c, 0x876100u); return;
}

void fn_00876100(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876100 RET */
}

void fn_00876101(X86 *RECOMP_CTX c) {
    wr32(0x9c6440u, (uint32_t)(0x881100u));  /* 00876101 MOV dword ptr [0x9c6440],0x881100 */
    c->eip = 0x876101u; recomp_jump(c, 0x87610bu); return;
}

void fn_0087610b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087610b RET */
}

void fn_0087610c(X86 *RECOMP_CTX c) {
    wr32(0x9c6398u, (uint32_t)(0x881100u));  /* 0087610c MOV dword ptr [0x9c6398],0x881100 */
    c->eip = 0x87610cu; recomp_jump(c, 0x876116u); return;
}

void fn_00876116(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876116 RET */
}

void fn_00876117(X86 *RECOMP_CTX c) {
    wr32(0x9c6048u, (uint32_t)(0x881100u));  /* 00876117 MOV dword ptr [0x9c6048],0x881100 */
    c->eip = 0x876117u; recomp_jump(c, 0x876121u); return;
}

void fn_00876121(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876121 RET */
}

void fn_00876122(X86 *RECOMP_CTX c) {
    wr32(0x9c5e50u, (uint32_t)(0x881100u));  /* 00876122 MOV dword ptr [0x9c5e50],0x881100 */
    c->eip = 0x876122u; recomp_jump(c, 0x87612cu); return;
}

void fn_0087612c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087612c RET */
}

void fn_0087612d(X86 *RECOMP_CTX c) {
    wr32(0x9c64e8u, (uint32_t)(0x881100u));  /* 0087612d MOV dword ptr [0x9c64e8],0x881100 */
    c->eip = 0x87612du; recomp_jump(c, 0x876137u); return;
}

void fn_00876137(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876137 RET */
}

void fn_00876138(X86 *RECOMP_CTX c) {
    wr32(0x9c6198u, (uint32_t)(0x881100u));  /* 00876138 MOV dword ptr [0x9c6198],0x881100 */
    c->eip = 0x876138u; recomp_jump(c, 0x876142u); return;
}

void fn_00876142(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876142 RET */
}

void fn_00876143(X86 *RECOMP_CTX c) {
    wr32(0x9c66e0u, (uint32_t)(0x881100u));  /* 00876143 MOV dword ptr [0x9c66e0],0x881100 */
    c->eip = 0x876143u; recomp_jump(c, 0x87614du); return;
}

void fn_0087614d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087614d RET */
}

void fn_0087614e(X86 *RECOMP_CTX c) {
    wr32(0x9c5ef8u, (uint32_t)(0x881100u));  /* 0087614e MOV dword ptr [0x9c5ef8],0x881100 */
    c->eip = 0x87614eu; recomp_jump(c, 0x876158u); return;
}

void fn_00876158(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876158 RET */
}

void fn_00876159(X86 *RECOMP_CTX c) {
    wr32(0x9c62f0u, (uint32_t)(0x881100u));  /* 00876159 MOV dword ptr [0x9c62f0],0x881100 */
    c->eip = 0x876159u; recomp_jump(c, 0x876163u); return;
}

void fn_00876163(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876163 RET */
}

void fn_00876164(X86 *RECOMP_CTX c) {
    wr32(0x9c5da8u, (uint32_t)(0x881100u));  /* 00876164 MOV dword ptr [0x9c5da8],0x881100 */
    c->eip = 0x876164u; recomp_jump(c, 0x87616eu); return;
}

void fn_0087616e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087616e RET */
}

void fn_0087616f(X86 *RECOMP_CTX c) {
    wr32(0x9c6a38u, (uint32_t)(0x881100u));  /* 0087616f MOV dword ptr [0x9c6a38],0x881100 */
    c->eip = 0x87616fu; recomp_jump(c, 0x876179u); return;
}

void fn_00876179(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876179 RET */
}

void fn_0087617a(X86 *RECOMP_CTX c) {
    wr32(0x9c6240u, (uint32_t)(0x881100u));  /* 0087617a MOV dword ptr [0x9c6240],0x881100 */
    c->eip = 0x87617au; recomp_jump(c, 0x876184u); return;
}

void fn_00876184(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876184 RET */
}

void fn_00876185(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c6980u;  /* 00876185 MOV ECX,0x9c6980 */
    c->eip = 0x876185u; recomp_jump(c, 0x87618au); return;
}

void fn_0087618a(X86 *RECOMP_CTX c) {
    c->eip = 0x87618au; recomp_jump(c, 0x6ac0c2u); return;  /* 0087618a JMP 0x6ac0c2 */
}

void fn_0087618f(X86 *RECOMP_CTX c) {
    wr32(0x9c7698u, (uint32_t)(0x881100u));  /* 0087618f MOV dword ptr [0x9c7698],0x881100 */
    c->eip = 0x87618fu; recomp_jump(c, 0x876199u); return;
}

void fn_00876199(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876199 RET */
}

void fn_0087619a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7bdcu;  /* 0087619a MOV ECX,0x9c7bdc */
    c->eip = 0x87619au; recomp_jump(c, 0x87619fu); return;
}

void fn_0087619f(X86 *RECOMP_CTX c) {
L_0087619f: ;
    {   /* 0087619f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87619fu && t_ < 0x8761a5u) {
        switch (t_) {
        case 0x87619fu: RECOMP_BACKEDGE(c); goto L_0087619f;
        default: break;
        }
        }
        c->eip = 0x87619fu; recomp_jump(c, t_); return;
    }
}

void fn_008761a5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c6fd8u;  /* 008761a5 MOV ECX,0x9c6fd8 */
    c->eip = 0x8761a5u; recomp_jump(c, 0x8761aau); return;
}

void fn_008761aa(X86 *RECOMP_CTX c) {
    c->eip = 0x8761aau; recomp_jump(c, 0x68f7f8u); return;  /* 008761aa JMP 0x68f7f8 */
}

void fn_008761af(X86 *RECOMP_CTX c) {
    wr32(0x9c77e8u, (uint32_t)(0x881100u));  /* 008761af MOV dword ptr [0x9c77e8],0x881100 */
    c->eip = 0x8761afu; recomp_jump(c, 0x8761b9u); return;
}

void fn_008761b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008761b9 RET */
}

void fn_008761ba(X86 *RECOMP_CTX c) {
    wr32(0x9c6c90u, (uint32_t)(0x881100u));  /* 008761ba MOV dword ptr [0x9c6c90],0x881100 */
    c->eip = 0x8761bau; recomp_jump(c, 0x8761c4u); return;
}

void fn_008761c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008761c4 RET */
}

void fn_008761c5(X86 *RECOMP_CTX c) {
    wr32(0x9c6e88u, (uint32_t)(0x881100u));  /* 008761c5 MOV dword ptr [0x9c6e88],0x881100 */
    c->eip = 0x8761c5u; recomp_jump(c, 0x8761cfu); return;
}

void fn_008761cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008761cf RET */
}

void fn_008761d0(X86 *RECOMP_CTX c) {
    wr32(0x9c7a88u, (uint32_t)(0x881100u));  /* 008761d0 MOV dword ptr [0x9c7a88],0x881100 */
    c->eip = 0x8761d0u; recomp_jump(c, 0x8761dau); return;
}

void fn_008761da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008761da RET */
}

void fn_008761db(X86 *RECOMP_CTX c) {
    wr32(0x9c73e8u, (uint32_t)(0x881100u));  /* 008761db MOV dword ptr [0x9c73e8],0x881100 */
    c->eip = 0x8761dbu; recomp_jump(c, 0x8761e5u); return;
}

void fn_008761e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008761e5 RET */
}

void fn_008761e6(X86 *RECOMP_CTX c) {
    wr32(0x9c7938u, (uint32_t)(0x881100u));  /* 008761e6 MOV dword ptr [0x9c7938],0x881100 */
    c->eip = 0x8761e6u; recomp_jump(c, 0x8761f0u); return;
}

void fn_008761f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008761f0 RET */
}

void fn_008761f1(X86 *RECOMP_CTX c) {
    wr32(0x9c7890u, (uint32_t)(0x881100u));  /* 008761f1 MOV dword ptr [0x9c7890],0x881100 */
    c->eip = 0x8761f1u; recomp_jump(c, 0x8761fbu); return;
}

void fn_008761fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008761fb RET */
}

void fn_008761fc(X86 *RECOMP_CTX c) {
    wr32(0x9c7b30u, (uint32_t)(0x881100u));  /* 008761fc MOV dword ptr [0x9c7b30],0x881100 */
    c->eip = 0x8761fcu; recomp_jump(c, 0x876206u); return;
}

void fn_00876206(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876206 RET */
}

void fn_00876207(X86 *RECOMP_CTX c) {
    wr32(0x9c7098u, (uint32_t)(0x881100u));  /* 00876207 MOV dword ptr [0x9c7098],0x881100 */
    c->eip = 0x876207u; recomp_jump(c, 0x876211u); return;
}

void fn_00876211(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876211 RET */
}

void fn_00876212(X86 *RECOMP_CTX c) {
    wr32(0x9c75f0u, (uint32_t)(0x881100u));  /* 00876212 MOV dword ptr [0x9c75f0],0x881100 */
    c->eip = 0x876212u; recomp_jump(c, 0x87621cu); return;
}

void fn_0087621c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087621c RET */
}

void fn_0087621d(X86 *RECOMP_CTX c) {
    wr32(0x9c7290u, (uint32_t)(0x881100u));  /* 0087621d MOV dword ptr [0x9c7290],0x881100 */
    c->eip = 0x87621du; recomp_jump(c, 0x876227u); return;
}

void fn_00876227(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876227 RET */
}

void fn_00876228(X86 *RECOMP_CTX c) {
    wr32(0x9c79e0u, (uint32_t)(0x881100u));  /* 00876228 MOV dword ptr [0x9c79e0],0x881100 */
    c->eip = 0x876228u; recomp_jump(c, 0x876232u); return;
}

void fn_00876232(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876232 RET */
}

void fn_00876233(X86 *RECOMP_CTX c) {
    wr32(0x9c7490u, (uint32_t)(0x881100u));  /* 00876233 MOV dword ptr [0x9c7490],0x881100 */
    c->eip = 0x876233u; recomp_jump(c, 0x87623du); return;
}

void fn_0087623d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087623d RET */
}

void fn_0087623e(X86 *RECOMP_CTX c) {
    wr32(0x9c6de0u, (uint32_t)(0x881100u));  /* 0087623e MOV dword ptr [0x9c6de0],0x881100 */
    c->eip = 0x87623eu; recomp_jump(c, 0x876248u); return;
}

void fn_00876248(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876248 RET */
}

void fn_00876249(X86 *RECOMP_CTX c) {
    wr32(0x9c7140u, (uint32_t)(0x881100u));  /* 00876249 MOV dword ptr [0x9c7140],0x881100 */
    c->eip = 0x876249u; recomp_jump(c, 0x876253u); return;
}

void fn_00876253(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876253 RET */
}

void fn_00876254(X86 *RECOMP_CTX c) {
    wr32(0x9c7340u, (uint32_t)(0x881100u));  /* 00876254 MOV dword ptr [0x9c7340],0x881100 */
    c->eip = 0x876254u; recomp_jump(c, 0x87625eu); return;
}

void fn_0087625e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087625e RET */
}

void fn_0087625f(X86 *RECOMP_CTX c) {
    wr32(0x9c6d38u, (uint32_t)(0x881100u));  /* 0087625f MOV dword ptr [0x9c6d38],0x881100 */
    c->eip = 0x87625fu; recomp_jump(c, 0x876269u); return;
}

void fn_00876269(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876269 RET */
}

void fn_0087626a(X86 *RECOMP_CTX c) {
    wr32(0x9c7740u, (uint32_t)(0x881100u));  /* 0087626a MOV dword ptr [0x9c7740],0x881100 */
    c->eip = 0x87626au; recomp_jump(c, 0x876274u); return;
}

void fn_00876274(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876274 RET */
}

void fn_00876275(X86 *RECOMP_CTX c) {
    wr32(0x9c71e8u, (uint32_t)(0x881100u));  /* 00876275 MOV dword ptr [0x9c71e8],0x881100 */
    c->eip = 0x876275u; recomp_jump(c, 0x87627fu); return;
}

void fn_0087627f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087627f RET */
}

void fn_00876280(X86 *RECOMP_CTX c) {
    wr32(0x9c7538u, (uint32_t)(0x881100u));  /* 00876280 MOV dword ptr [0x9c7538],0x881100 */
    c->eip = 0x876280u; recomp_jump(c, 0x87628au); return;
}

void fn_0087628a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087628a RET */
}

void fn_0087628b(X86 *RECOMP_CTX c) {
    wr32(0x9c6f30u, (uint32_t)(0x881100u));  /* 0087628b MOV dword ptr [0x9c6f30],0x881100 */
    c->eip = 0x87628bu; recomp_jump(c, 0x876295u); return;
}

void fn_00876295(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876295 RET */
}

void fn_00876296(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c75e0u;  /* 00876296 MOV ECX,0x9c75e0 */
    c->eip = 0x876296u; recomp_jump(c, 0x87629bu); return;
}

void fn_0087629b(X86 *RECOMP_CTX c) {
    c->eip = 0x87629bu; recomp_jump(c, 0x6ac0c2u); return;  /* 0087629b JMP 0x6ac0c2 */
}

void fn_008762a0(X86 *RECOMP_CTX c) {
    wr32(0x9cef40u, (uint32_t)(0x881100u));  /* 008762a0 MOV dword ptr [0x9cef40],0x881100 */
    c->eip = 0x8762a0u; recomp_jump(c, 0x8762aau); return;
}

void fn_008762aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008762aa RET */
}

void fn_008762ab(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7c64u;  /* 008762ab MOV ECX,0x9c7c64 */
    c->eip = 0x8762abu; recomp_jump(c, 0x8762b0u); return;
}

void fn_008762b0(X86 *RECOMP_CTX c) {
L_008762b0: ;
    {   /* 008762b0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8762b0u && t_ < 0x8762b6u) {
        switch (t_) {
        case 0x8762b0u: RECOMP_BACKEDGE(c); goto L_008762b0;
        default: break;
        }
        }
        c->eip = 0x8762b0u; recomp_jump(c, t_); return;
    }
}

void fn_008762b6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c94a8u;  /* 008762b6 MOV ECX,0x9c94a8 */
    c->eip = 0x8762b6u; recomp_jump(c, 0x8762bbu); return;
}

void fn_008762bb(X86 *RECOMP_CTX c) {
    c->eip = 0x8762bbu; recomp_jump(c, 0x68f7f8u); return;  /* 008762bb JMP 0x68f7f8 */
}

void fn_008762c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7c84u;  /* 008762c0 MOV ECX,0x9c7c84 */
    c->eip = 0x8762c0u; recomp_jump(c, 0x8762c5u); return;
}

void fn_008762c5(X86 *RECOMP_CTX c) {
L_008762c5: ;
    {   /* 008762c5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8762c5u && t_ < 0x8762cbu) {
        switch (t_) {
        case 0x8762c5u: RECOMP_BACKEDGE(c); goto L_008762c5;
        default: break;
        }
        }
        c->eip = 0x8762c5u; recomp_jump(c, t_); return;
    }
}

void fn_008762cb(X86 *RECOMP_CTX c) {
    wr32(0x9cac10u, (uint32_t)(0x881100u));  /* 008762cb MOV dword ptr [0x9cac10],0x881100 */
    c->eip = 0x8762cbu; recomp_jump(c, 0x8762d5u); return;
}

void fn_008762d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008762d5 RET */
}

void fn_008762d6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7ca4u;  /* 008762d6 MOV ECX,0x9c7ca4 */
    c->eip = 0x8762d6u; recomp_jump(c, 0x8762dbu); return;
}

void fn_008762db(X86 *RECOMP_CTX c) {
L_008762db: ;
    {   /* 008762db JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8762dbu && t_ < 0x8762e1u) {
        switch (t_) {
        case 0x8762dbu: RECOMP_BACKEDGE(c); goto L_008762db;
        default: break;
        }
        }
        c->eip = 0x8762dbu; recomp_jump(c, t_); return;
    }
}

void fn_008762e1(X86 *RECOMP_CTX c) {
    wr32(0x9ca0c8u, (uint32_t)(0x881100u));  /* 008762e1 MOV dword ptr [0x9ca0c8],0x881100 */
    c->eip = 0x8762e1u; recomp_jump(c, 0x8762ebu); return;
}

void fn_008762eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008762eb RET */
}

void fn_008762ec(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7cc4u;  /* 008762ec MOV ECX,0x9c7cc4 */
    c->eip = 0x8762ecu; recomp_jump(c, 0x8762f1u); return;
}

void fn_008762f1(X86 *RECOMP_CTX c) {
L_008762f1: ;
    {   /* 008762f1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8762f1u && t_ < 0x8762f7u) {
        switch (t_) {
        case 0x8762f1u: RECOMP_BACKEDGE(c); goto L_008762f1;
        default: break;
        }
        }
        c->eip = 0x8762f1u; recomp_jump(c, t_); return;
    }
}

void fn_008762f7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9cca20u;  /* 008762f7 MOV ECX,0x9cca20 */
    c->eip = 0x8762f7u; recomp_jump(c, 0x8762fcu); return;
}

void fn_008762fc(X86 *RECOMP_CTX c) {
    c->eip = 0x8762fcu; recomp_jump(c, 0x68f7f8u); return;  /* 008762fc JMP 0x68f7f8 */
}

void fn_00876301(X86 *RECOMP_CTX c) {
    wr32(0x9cc2c0u, (uint32_t)(0x881100u));  /* 00876301 MOV dword ptr [0x9cc2c0],0x881100 */
    c->eip = 0x876301u; recomp_jump(c, 0x87630bu); return;
}

void fn_0087630b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087630b RET */
}

void fn_0087630c(X86 *RECOMP_CTX c) {
    wr32(0x9cb410u, (uint32_t)(0x881100u));  /* 0087630c MOV dword ptr [0x9cb410],0x881100 */
    c->eip = 0x87630cu; recomp_jump(c, 0x876316u); return;
}

void fn_00876316(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876316 RET */
}

void fn_00876317(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7cecu;  /* 00876317 MOV ECX,0x9c7cec */
    c->eip = 0x876317u; recomp_jump(c, 0x87631cu); return;
}

void fn_0087631c(X86 *RECOMP_CTX c) {
L_0087631c: ;
    {   /* 0087631c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87631cu && t_ < 0x876322u) {
        switch (t_) {
        case 0x87631cu: RECOMP_BACKEDGE(c); goto L_0087631c;
        default: break;
        }
        }
        c->eip = 0x87631cu; recomp_jump(c, t_); return;
    }
}

void fn_00876322(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9cdfa0u;  /* 00876322 MOV ECX,0x9cdfa0 */
    c->eip = 0x876322u; recomp_jump(c, 0x876327u); return;
}

void fn_00876327(X86 *RECOMP_CTX c) {
    c->eip = 0x876327u; recomp_jump(c, 0x68f7f8u); return;  /* 00876327 JMP 0x68f7f8 */
}

void fn_0087632c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7d0cu;  /* 0087632c MOV ECX,0x9c7d0c */
    c->eip = 0x87632cu; recomp_jump(c, 0x876331u); return;
}

void fn_00876331(X86 *RECOMP_CTX c) {
L_00876331: ;
    {   /* 00876331 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876331u && t_ < 0x876337u) {
        switch (t_) {
        case 0x876331u: RECOMP_BACKEDGE(c); goto L_00876331;
        default: break;
        }
        }
        c->eip = 0x876331u; recomp_jump(c, t_); return;
    }
}

void fn_00876337(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ca410u;  /* 00876337 MOV ECX,0x9ca410 */
    c->eip = 0x876337u; recomp_jump(c, 0x87633cu); return;
}

void fn_0087633c(X86 *RECOMP_CTX c) {
    c->eip = 0x87633cu; recomp_jump(c, 0x68f7f8u); return;  /* 0087633c JMP 0x68f7f8 */
}

void fn_00876341(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7d2cu;  /* 00876341 MOV ECX,0x9c7d2c */
    c->eip = 0x876341u; recomp_jump(c, 0x876346u); return;
}

void fn_00876346(X86 *RECOMP_CTX c) {
L_00876346: ;
    {   /* 00876346 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876346u && t_ < 0x87634cu) {
        switch (t_) {
        case 0x876346u: RECOMP_BACKEDGE(c); goto L_00876346;
        default: break;
        }
        }
        c->eip = 0x876346u; recomp_jump(c, t_); return;
    }
}

void fn_0087634c(X86 *RECOMP_CTX c) {
    wr32(0x9cbc18u, (uint32_t)(0x881100u));  /* 0087634c MOV dword ptr [0x9cbc18],0x881100 */
    c->eip = 0x87634cu; recomp_jump(c, 0x876356u); return;
}

void fn_00876356(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876356 RET */
}

void fn_00876357(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7d4cu;  /* 00876357 MOV ECX,0x9c7d4c */
    c->eip = 0x876357u; recomp_jump(c, 0x87635cu); return;
}

void fn_0087635c(X86 *RECOMP_CTX c) {
L_0087635c: ;
    {   /* 0087635c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87635cu && t_ < 0x876362u) {
        switch (t_) {
        case 0x87635cu: RECOMP_BACKEDGE(c); goto L_0087635c;
        default: break;
        }
        }
        c->eip = 0x87635cu; recomp_jump(c, t_); return;
    }
}

void fn_00876362(X86 *RECOMP_CTX c) {
    wr32(0x9c8550u, (uint32_t)(0x881100u));  /* 00876362 MOV dword ptr [0x9c8550],0x881100 */
    c->eip = 0x876362u; recomp_jump(c, 0x87636cu); return;
}

void fn_0087636c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087636c RET */
}

void fn_0087636d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7d70u;  /* 0087636d MOV ECX,0x9c7d70 */
    c->eip = 0x87636du; recomp_jump(c, 0x876372u); return;
}

void fn_00876372(X86 *RECOMP_CTX c) {
L_00876372: ;
    {   /* 00876372 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876372u && t_ < 0x876378u) {
        switch (t_) {
        case 0x876372u: RECOMP_BACKEDGE(c); goto L_00876372;
        default: break;
        }
        }
        c->eip = 0x876372u; recomp_jump(c, t_); return;
    }
}

void fn_00876378(X86 *RECOMP_CTX c) {
    wr32(0x9cd458u, (uint32_t)(0x881100u));  /* 00876378 MOV dword ptr [0x9cd458],0x881100 */
    c->eip = 0x876378u; recomp_jump(c, 0x876382u); return;
}

void fn_00876382(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876382 RET */
}

void fn_00876383(X86 *RECOMP_CTX c) {
    wr32(0x9c9e28u, (uint32_t)(0x881100u));  /* 00876383 MOV dword ptr [0x9c9e28],0x881100 */
    c->eip = 0x876383u; recomp_jump(c, 0x87638du); return;
}

void fn_0087638d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087638d RET */
}

void fn_0087638e(X86 *RECOMP_CTX c) {
    wr32(0x9cd9a8u, (uint32_t)(0x881100u));  /* 0087638e MOV dword ptr [0x9cd9a8],0x881100 */
    c->eip = 0x87638eu; recomp_jump(c, 0x876398u); return;
}

void fn_00876398(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876398 RET */
}

void fn_00876399(X86 *RECOMP_CTX c) {
    wr32(0x9c8e08u, (uint32_t)(0x881100u));  /* 00876399 MOV dword ptr [0x9c8e08],0x881100 */
    c->eip = 0x876399u; recomp_jump(c, 0x8763a3u); return;
}

void fn_008763a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763a3 RET */
}

void fn_008763a4(X86 *RECOMP_CTX c) {
    wr32(0x9cd100u, (uint32_t)(0x881100u));  /* 008763a4 MOV dword ptr [0x9cd100],0x881100 */
    c->eip = 0x8763a4u; recomp_jump(c, 0x8763aeu); return;
}

void fn_008763ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763ae RET */
}

void fn_008763af(X86 *RECOMP_CTX c) {
    wr32(0x9ce268u, (uint32_t)(0x881100u));  /* 008763af MOV dword ptr [0x9ce268],0x881100 */
    c->eip = 0x8763afu; recomp_jump(c, 0x8763b9u); return;
}

void fn_008763b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763b9 RET */
}

void fn_008763ba(X86 *RECOMP_CTX c) {
    wr32(0x9cbd68u, (uint32_t)(0x881100u));  /* 008763ba MOV dword ptr [0x9cbd68],0x881100 */
    c->eip = 0x8763bau; recomp_jump(c, 0x8763c4u); return;
}

void fn_008763c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763c4 RET */
}

void fn_008763c5(X86 *RECOMP_CTX c) {
    wr32(0x9cd5a8u, (uint32_t)(0x881100u));  /* 008763c5 MOV dword ptr [0x9cd5a8],0x881100 */
    c->eip = 0x8763c5u; recomp_jump(c, 0x8763cfu); return;
}

void fn_008763cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763cf RET */
}

void fn_008763d0(X86 *RECOMP_CTX c) {
    wr32(0x9ca2c0u, (uint32_t)(0x881100u));  /* 008763d0 MOV dword ptr [0x9ca2c0],0x881100 */
    c->eip = 0x8763d0u; recomp_jump(c, 0x8763dau); return;
}

void fn_008763da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763da RET */
}

void fn_008763db(X86 *RECOMP_CTX c) {
    wr32(0x9cf538u, (uint32_t)(0x881100u));  /* 008763db MOV dword ptr [0x9cf538],0x881100 */
    c->eip = 0x8763dbu; recomp_jump(c, 0x8763e5u); return;
}

void fn_008763e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763e5 RET */
}

void fn_008763e6(X86 *RECOMP_CTX c) {
    wr32(0x9c85f8u, (uint32_t)(0x881100u));  /* 008763e6 MOV dword ptr [0x9c85f8],0x881100 */
    c->eip = 0x8763e6u; recomp_jump(c, 0x8763f0u); return;
}

void fn_008763f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763f0 RET */
}

void fn_008763f1(X86 *RECOMP_CTX c) {
    wr32(0x9cdef8u, (uint32_t)(0x881100u));  /* 008763f1 MOV dword ptr [0x9cdef8],0x881100 */
    c->eip = 0x8763f1u; recomp_jump(c, 0x8763fbu); return;
}

void fn_008763fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008763fb RET */
}

void fn_008763fc(X86 *RECOMP_CTX c) {
    wr32(0x9cf948u, (uint32_t)(0x881100u));  /* 008763fc MOV dword ptr [0x9cf948],0x881100 */
    c->eip = 0x8763fcu; recomp_jump(c, 0x876406u); return;
}

void fn_00876406(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876406 RET */
}

void fn_00876407(X86 *RECOMP_CTX c) {
    wr32(0x9cdb00u, (uint32_t)(0x881100u));  /* 00876407 MOV dword ptr [0x9cdb00],0x881100 */
    c->eip = 0x876407u; recomp_jump(c, 0x876411u); return;
}

void fn_00876411(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876411 RET */
}

void fn_00876412(X86 *RECOMP_CTX c) {
    wr32(0x9c9f78u, (uint32_t)(0x881100u));  /* 00876412 MOV dword ptr [0x9c9f78],0x881100 */
    c->eip = 0x876412u; recomp_jump(c, 0x87641cu); return;
}

void fn_0087641c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087641c RET */
}

void fn_0087641d(X86 *RECOMP_CTX c) {
    wr32(0x9cdbb0u, (uint32_t)(0x881100u));  /* 0087641d MOV dword ptr [0x9cdbb0],0x881100 */
    c->eip = 0x87641du; recomp_jump(c, 0x876427u); return;
}

void fn_00876427(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876427 RET */
}

void fn_00876428(X86 *RECOMP_CTX c) {
    wr32(0x9cb968u, (uint32_t)(0x881100u));  /* 00876428 MOV dword ptr [0x9cb968],0x881100 */
    c->eip = 0x876428u; recomp_jump(c, 0x876432u); return;
}

void fn_00876432(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876432 RET */
}

void fn_00876433(X86 *RECOMP_CTX c) {
    wr32(0x9c8328u, (uint32_t)(0x881100u));  /* 00876433 MOV dword ptr [0x9c8328],0x881100 */
    c->eip = 0x876433u; recomp_jump(c, 0x87643du); return;
}

void fn_0087643d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087643d RET */
}

void fn_0087643e(X86 *RECOMP_CTX c) {
    wr32(0x9cd1a8u, (uint32_t)(0x881100u));  /* 0087643e MOV dword ptr [0x9cd1a8],0x881100 */
    c->eip = 0x87643eu; recomp_jump(c, 0x876448u); return;
}

void fn_00876448(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876448 RET */
}

void fn_00876449(X86 *RECOMP_CTX c) {
    wr32(0x9c8aa8u, (uint32_t)(0x881100u));  /* 00876449 MOV dword ptr [0x9c8aa8],0x881100 */
    c->eip = 0x876449u; recomp_jump(c, 0x876453u); return;
}

void fn_00876453(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876453 RET */
}

void fn_00876454(X86 *RECOMP_CTX c) {
    wr32(0x9ce108u, (uint32_t)(0x881100u));  /* 00876454 MOV dword ptr [0x9ce108],0x881100 */
    c->eip = 0x876454u; recomp_jump(c, 0x87645eu); return;
}

void fn_0087645e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087645e RET */
}

void fn_0087645f(X86 *RECOMP_CTX c) {
    wr32(0x9cc8b0u, (uint32_t)(0x881100u));  /* 0087645f MOV dword ptr [0x9cc8b0],0x881100 */
    c->eip = 0x87645fu; recomp_jump(c, 0x876469u); return;
}

void fn_00876469(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876469 RET */
}

void fn_0087646a(X86 *RECOMP_CTX c) {
    wr32(0x9cfaa0u, (uint32_t)(0x881100u));  /* 0087646a MOV dword ptr [0x9cfaa0],0x881100 */
    c->eip = 0x87646au; recomp_jump(c, 0x876474u); return;
}

void fn_00876474(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876474 RET */
}

void fn_00876475(X86 *RECOMP_CTX c) {
    wr32(0x9cd3b0u, (uint32_t)(0x881100u));  /* 00876475 MOV dword ptr [0x9cd3b0],0x881100 */
    c->eip = 0x876475u; recomp_jump(c, 0x87647fu); return;
}

void fn_0087647f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087647f RET */
}

void fn_00876480(X86 *RECOMP_CTX c) {
    wr32(0x9cb6b0u, (uint32_t)(0x881100u));  /* 00876480 MOV dword ptr [0x9cb6b0],0x881100 */
    c->eip = 0x876480u; recomp_jump(c, 0x87648au); return;
}

void fn_0087648a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087648a RET */
}

void fn_0087648b(X86 *RECOMP_CTX c) {
    wr32(0x9c8eb8u, (uint32_t)(0x881100u));  /* 0087648b MOV dword ptr [0x9c8eb8],0x881100 */
    c->eip = 0x87648bu; recomp_jump(c, 0x876495u); return;
}

void fn_00876495(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876495 RET */
}

void fn_00876496(X86 *RECOMP_CTX c) {
    wr32(0x9cd250u, (uint32_t)(0x881100u));  /* 00876496 MOV dword ptr [0x9cd250],0x881100 */
    c->eip = 0x876496u; recomp_jump(c, 0x8764a0u); return;
}

void fn_008764a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764a0 RET */
}

void fn_008764a1(X86 *RECOMP_CTX c) {
    wr32(0x9ce5c8u, (uint32_t)(0x881100u));  /* 008764a1 MOV dword ptr [0x9ce5c8],0x881100 */
    c->eip = 0x8764a1u; recomp_jump(c, 0x8764abu); return;
}

void fn_008764ab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764ab RET */
}

void fn_008764ac(X86 *RECOMP_CTX c) {
    wr32(0x9ce318u, (uint32_t)(0x881100u));  /* 008764ac MOV dword ptr [0x9ce318],0x881100 */
    c->eip = 0x8764acu; recomp_jump(c, 0x8764b6u); return;
}

void fn_008764b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764b6 RET */
}

void fn_008764b7(X86 *RECOMP_CTX c) {
    wr32(0x9c8ca8u, (uint32_t)(0x881100u));  /* 008764b7 MOV dword ptr [0x9c8ca8],0x881100 */
    c->eip = 0x8764b7u; recomp_jump(c, 0x8764c1u); return;
}

void fn_008764c1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764c1 RET */
}

void fn_008764c2(X86 *RECOMP_CTX c) {
    wr32(0x9ceb18u, (uint32_t)(0x881100u));  /* 008764c2 MOV dword ptr [0x9ceb18],0x881100 */
    c->eip = 0x8764c2u; recomp_jump(c, 0x8764ccu); return;
}

void fn_008764cc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764cc RET */
}

void fn_008764cd(X86 *RECOMP_CTX c) {
    wr32(0x9cc4b8u, (uint32_t)(0x881100u));  /* 008764cd MOV dword ptr [0x9cc4b8],0x881100 */
    c->eip = 0x8764cdu; recomp_jump(c, 0x8764d7u); return;
}

void fn_008764d7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764d7 RET */
}

void fn_008764d8(X86 *RECOMP_CTX c) {
    wr32(0x9cd308u, (uint32_t)(0x881100u));  /* 008764d8 MOV dword ptr [0x9cd308],0x881100 */
    c->eip = 0x8764d8u; recomp_jump(c, 0x8764e2u); return;
}

void fn_008764e2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764e2 RET */
}

void fn_008764e3(X86 *RECOMP_CTX c) {
    wr32(0x9cefe8u, (uint32_t)(0x881100u));  /* 008764e3 MOV dword ptr [0x9cefe8],0x881100 */
    c->eip = 0x8764e3u; recomp_jump(c, 0x8764edu); return;
}

void fn_008764ed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764ed RET */
}

void fn_008764ee(X86 *RECOMP_CTX c) {
    wr32(0x9c8c00u, (uint32_t)(0x881100u));  /* 008764ee MOV dword ptr [0x9c8c00],0x881100 */
    c->eip = 0x8764eeu; recomp_jump(c, 0x8764f8u); return;
}

void fn_008764f8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008764f8 RET */
}

void fn_008764f9(X86 *RECOMP_CTX c) {
    wr32(0x9cc560u, (uint32_t)(0x881100u));  /* 008764f9 MOV dword ptr [0x9cc560],0x881100 */
    c->eip = 0x8764f9u; recomp_jump(c, 0x876503u); return;
}

void fn_00876503(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876503 RET */
}

void fn_00876504(X86 *RECOMP_CTX c) {
    wr32(0x9c88a8u, (uint32_t)(0x881100u));  /* 00876504 MOV dword ptr [0x9c88a8],0x881100 */
    c->eip = 0x876504u; recomp_jump(c, 0x87650eu); return;
}

void fn_0087650e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087650e RET */
}

void fn_0087650f(X86 *RECOMP_CTX c) {
    wr32(0x9c8b58u, (uint32_t)(0x881100u));  /* 0087650f MOV dword ptr [0x9c8b58],0x881100 */
    c->eip = 0x87650fu; recomp_jump(c, 0x876519u); return;
}

void fn_00876519(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876519 RET */
}

void fn_0087651a(X86 *RECOMP_CTX c) {
    wr32(0x9cd500u, (uint32_t)(0x881100u));  /* 0087651a MOV dword ptr [0x9cd500],0x881100 */
    c->eip = 0x87651au; recomp_jump(c, 0x876524u); return;
}

void fn_00876524(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876524 RET */
}

void fn_00876525(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7e9cu;  /* 00876525 MOV ECX,0x9c7e9c */
    c->eip = 0x876525u; recomp_jump(c, 0x87652au); return;
}

void fn_0087652a(X86 *RECOMP_CTX c) {
L_0087652a: ;
    {   /* 0087652a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87652au && t_ < 0x876530u) {
        switch (t_) {
        case 0x87652au: RECOMP_BACKEDGE(c); goto L_0087652a;
        default: break;
        }
        }
        c->eip = 0x87652au; recomp_jump(c, t_); return;
    }
}

void fn_00876530(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c9618u;  /* 00876530 MOV ECX,0x9c9618 */
    c->eip = 0x876530u; recomp_jump(c, 0x876535u); return;
}

void fn_00876535(X86 *RECOMP_CTX c) {
    c->eip = 0x876535u; recomp_jump(c, 0x68f7f8u); return;  /* 00876535 JMP 0x68f7f8 */
}

void fn_0087653a(X86 *RECOMP_CTX c) {
    wr32(0x9c9358u, (uint32_t)(0x881100u));  /* 0087653a MOV dword ptr [0x9c9358],0x881100 */
    c->eip = 0x87653au; recomp_jump(c, 0x876544u); return;
}

void fn_00876544(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876544 RET */
}

void fn_00876545(X86 *RECOMP_CTX c) {
    wr32(0x9ca020u, (uint32_t)(0x881100u));  /* 00876545 MOV dword ptr [0x9ca020],0x881100 */
    c->eip = 0x876545u; recomp_jump(c, 0x87654fu); return;
}

void fn_0087654f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087654f RET */
}

void fn_00876550(X86 *RECOMP_CTX c) {
    wr32(0x9cb560u, (uint32_t)(0x881100u));  /* 00876550 MOV dword ptr [0x9cb560],0x881100 */
    c->eip = 0x876550u; recomp_jump(c, 0x87655au); return;
}

void fn_0087655a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087655a RET */
}

void fn_0087655b(X86 *RECOMP_CTX c) {
    wr32(0x9c9980u, (uint32_t)(0x881100u));  /* 0087655b MOV dword ptr [0x9c9980],0x881100 */
    c->eip = 0x87655bu; recomp_jump(c, 0x876565u); return;
}

void fn_00876565(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876565 RET */
}

void fn_00876566(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9cb800u;  /* 00876566 MOV ECX,0x9cb800 */
    c->eip = 0x876566u; recomp_jump(c, 0x87656bu); return;
}

void fn_0087656b(X86 *RECOMP_CTX c) {
    c->eip = 0x87656bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087656b JMP 0x68f7f8 */
}

void fn_00876570(X86 *RECOMP_CTX c) {
    wr32(0x9ce7c0u, (uint32_t)(0x881100u));  /* 00876570 MOV dword ptr [0x9ce7c0],0x881100 */
    c->eip = 0x876570u; recomp_jump(c, 0x87657au); return;
}

void fn_0087657a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087657a RET */
}

void fn_0087657b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9cc960u;  /* 0087657b MOV ECX,0x9cc960 */
    c->eip = 0x87657bu; recomp_jump(c, 0x876580u); return;
}

void fn_00876580(X86 *RECOMP_CTX c) {
    c->eip = 0x876580u; recomp_jump(c, 0x68f7f8u); return;  /* 00876580 JMP 0x68f7f8 */
}

void fn_00876585(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c7edcu;  /* 00876585 MOV ECX,0x9c7edc */
    c->eip = 0x876585u; recomp_jump(c, 0x87658au); return;
}

void fn_0087658a(X86 *RECOMP_CTX c) {
L_0087658a: ;
    {   /* 0087658a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87658au && t_ < 0x876590u) {
        switch (t_) {
        case 0x87658au: RECOMP_BACKEDGE(c); goto L_0087658a;
        default: break;
        }
        }
        c->eip = 0x87658au; recomp_jump(c, t_); return;
    }
}

void fn_00876590(X86 *RECOMP_CTX c) {
    wr32(0x9cb2c0u, (uint32_t)(0x881100u));  /* 00876590 MOV dword ptr [0x9cb2c0],0x881100 */
    c->eip = 0x876590u; recomp_jump(c, 0x87659au); return;
}

void fn_0087659a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087659a RET */
}

void fn_0087659b(X86 *RECOMP_CTX c) {
    wr32(0x9ccba0u, (uint32_t)(0x881100u));  /* 0087659b MOV dword ptr [0x9ccba0],0x881100 */
    c->eip = 0x87659bu; recomp_jump(c, 0x8765a5u); return;
}

void fn_008765a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765a5 RET */
}

void fn_008765a6(X86 *RECOMP_CTX c) {
    wr32(0x9cbac0u, (uint32_t)(0x881100u));  /* 008765a6 MOV dword ptr [0x9cbac0],0x881100 */
    c->eip = 0x8765a6u; recomp_jump(c, 0x8765b0u); return;
}

void fn_008765b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765b0 RET */
}

void fn_008765b1(X86 *RECOMP_CTX c) {
    wr32(0x9cacb8u, (uint32_t)(0x881100u));  /* 008765b1 MOV dword ptr [0x9cacb8],0x881100 */
    c->eip = 0x8765b1u; recomp_jump(c, 0x8765bbu); return;
}

void fn_008765bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765bb RET */
}

void fn_008765bc(X86 *RECOMP_CTX c) {
    wr32(0x9cd7a8u, (uint32_t)(0x881100u));  /* 008765bc MOV dword ptr [0x9cd7a8],0x881100 */
    c->eip = 0x8765bcu; recomp_jump(c, 0x8765c6u); return;
}

void fn_008765c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765c6 RET */
}

void fn_008765c7(X86 *RECOMP_CTX c) {
    wr32(0x9cf5e0u, (uint32_t)(0x881100u));  /* 008765c7 MOV dword ptr [0x9cf5e0],0x881100 */
    c->eip = 0x8765c7u; recomp_jump(c, 0x8765d1u); return;
}

void fn_008765d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765d1 RET */
}

void fn_008765d2(X86 *RECOMP_CTX c) {
    wr32(0x9ce1b8u, (uint32_t)(0x881100u));  /* 008765d2 MOV dword ptr [0x9ce1b8],0x881100 */
    c->eip = 0x8765d2u; recomp_jump(c, 0x8765dcu); return;
}

void fn_008765dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765dc RET */
}

void fn_008765dd(X86 *RECOMP_CTX c) {
    wr32(0x9cc6b8u, (uint32_t)(0x881100u));  /* 008765dd MOV dword ptr [0x9cc6b8],0x881100 */
    c->eip = 0x8765ddu; recomp_jump(c, 0x8765e7u); return;
}

void fn_008765e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765e7 RET */
}

void fn_008765e8(X86 *RECOMP_CTX c) {
    wr32(0x9cf298u, (uint32_t)(0x881100u));  /* 008765e8 MOV dword ptr [0x9cf298],0x881100 */
    c->eip = 0x8765e8u; recomp_jump(c, 0x8765f2u); return;
}

void fn_008765f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765f2 RET */
}

void fn_008765f3(X86 *RECOMP_CTX c) {
    wr32(0x9cc218u, (uint32_t)(0x881100u));  /* 008765f3 MOV dword ptr [0x9cc218],0x881100 */
    c->eip = 0x8765f3u; recomp_jump(c, 0x8765fdu); return;
}

void fn_008765fd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008765fd RET */
}

void fn_008765fe(X86 *RECOMP_CTX c) {
    wr32(0x9c8748u, (uint32_t)(0x881100u));  /* 008765fe MOV dword ptr [0x9c8748],0x881100 */
    c->eip = 0x8765feu; recomp_jump(c, 0x876608u); return;
}

void fn_00876608(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876608 RET */
}

void fn_00876609(X86 *RECOMP_CTX c) {
    wr32(0x9caf68u, (uint32_t)(0x881100u));  /* 00876609 MOV dword ptr [0x9caf68],0x881100 */
    c->eip = 0x876609u; recomp_jump(c, 0x876613u); return;
}

void fn_00876613(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876613 RET */
}

void fn_00876614(X86 *RECOMP_CTX c) {
    wr32(0x9d0148u, (uint32_t)(0x881100u));  /* 00876614 MOV dword ptr [0x9d0148],0x881100 */
    c->eip = 0x876614u; recomp_jump(c, 0x87661eu); return;
}

void fn_0087661e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087661e RET */
}

void fn_0087661f(X86 *RECOMP_CTX c) {
    wr32(0x9cc0c0u, (uint32_t)(0x881100u));  /* 0087661f MOV dword ptr [0x9cc0c0],0x881100 */
    c->eip = 0x87661fu; recomp_jump(c, 0x876629u); return;
}

void fn_00876629(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876629 RET */
}

void fn_0087662a(X86 *RECOMP_CTX c) {
    wr32(0x9ce868u, (uint32_t)(0x881100u));  /* 0087662a MOV dword ptr [0x9ce868],0x881100 */
    c->eip = 0x87662au; recomp_jump(c, 0x876634u); return;
}

void fn_00876634(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876634 RET */
}

void fn_00876635(X86 *RECOMP_CTX c) {
    wr32(0x9c8950u, (uint32_t)(0x881100u));  /* 00876635 MOV dword ptr [0x9c8950],0x881100 */
    c->eip = 0x876635u; recomp_jump(c, 0x87663fu); return;
}

void fn_0087663f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087663f RET */
}

void fn_00876640(X86 *RECOMP_CTX c) {
    wr32(0x9ccc48u, (uint32_t)(0x881100u));  /* 00876640 MOV dword ptr [0x9ccc48],0x881100 */
    c->eip = 0x876640u; recomp_jump(c, 0x87664au); return;
}

void fn_0087664a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087664a RET */
}

void fn_0087664b(X86 *RECOMP_CTX c) {
    wr32(0x9cd050u, (uint32_t)(0x881100u));  /* 0087664b MOV dword ptr [0x9cd050],0x881100 */
    c->eip = 0x87664bu; recomp_jump(c, 0x876655u); return;
}

void fn_00876655(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876655 RET */
}

void fn_00876656(X86 *RECOMP_CTX c) {
    wr32(0x9cad60u, (uint32_t)(0x881100u));  /* 00876656 MOV dword ptr [0x9cad60],0x881100 */
    c->eip = 0x876656u; recomp_jump(c, 0x876660u); return;
}

void fn_00876660(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876660 RET */
}

void fn_00876661(X86 *RECOMP_CTX c) {
    wr32(0x9c87f8u, (uint32_t)(0x881100u));  /* 00876661 MOV dword ptr [0x9c87f8],0x881100 */
    c->eip = 0x876661u; recomp_jump(c, 0x87666bu); return;
}

void fn_0087666b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087666b RET */
}

void fn_0087666c(X86 *RECOMP_CTX c) {
    wr32(0x9cb168u, (uint32_t)(0x881100u));  /* 0087666c MOV dword ptr [0x9cb168],0x881100 */
    c->eip = 0x87666cu; recomp_jump(c, 0x876676u); return;
}

void fn_00876676(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876676 RET */
}

void fn_00876677(X86 *RECOMP_CTX c) {
    wr32(0x9cfff8u, (uint32_t)(0x881100u));  /* 00876677 MOV dword ptr [0x9cfff8],0x881100 */
    c->eip = 0x876677u; recomp_jump(c, 0x876681u); return;
}

void fn_00876681(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876681 RET */
}

void fn_00876682(X86 *RECOMP_CTX c) {
    wr32(0x9cf690u, (uint32_t)(0x881100u));  /* 00876682 MOV dword ptr [0x9cf690],0x881100 */
    c->eip = 0x876682u; recomp_jump(c, 0x87668cu); return;
}

void fn_0087668c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087668c RET */
}

void fn_0087668d(X86 *RECOMP_CTX c) {
    wr32(0x9cb608u, (uint32_t)(0x881100u));  /* 0087668d MOV dword ptr [0x9cb608],0x881100 */
    c->eip = 0x87668du; recomp_jump(c, 0x876697u); return;
}

void fn_00876697(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876697 RET */
}

void fn_00876698(X86 *RECOMP_CTX c) {
    wr32(0x9c9158u, (uint32_t)(0x881100u));  /* 00876698 MOV dword ptr [0x9c9158],0x881100 */
    c->eip = 0x876698u; recomp_jump(c, 0x8766a2u); return;
}

void fn_008766a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766a2 RET */
}

void fn_008766a3(X86 *RECOMP_CTX c) {
    wr32(0x9cc368u, (uint32_t)(0x881100u));  /* 008766a3 MOV dword ptr [0x9cc368],0x881100 */
    c->eip = 0x8766a3u; recomp_jump(c, 0x8766adu); return;
}

void fn_008766ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766ad RET */
}

void fn_008766ae(X86 *RECOMP_CTX c) {
    wr32(0x9cc808u, (uint32_t)(0x881100u));  /* 008766ae MOV dword ptr [0x9cc808],0x881100 */
    c->eip = 0x8766aeu; recomp_jump(c, 0x8766b8u); return;
}

void fn_008766b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766b8 RET */
}

void fn_008766b9(X86 *RECOMP_CTX c) {
    wr32(0x9cdd00u, (uint32_t)(0x881100u));  /* 008766b9 MOV dword ptr [0x9cdd00],0x881100 */
    c->eip = 0x8766b9u; recomp_jump(c, 0x8766c3u); return;
}

void fn_008766c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766c3 RET */
}

void fn_008766c4(X86 *RECOMP_CTX c) {
    wr32(0x9ca218u, (uint32_t)(0x881100u));  /* 008766c4 MOV dword ptr [0x9ca218],0x881100 */
    c->eip = 0x8766c4u; recomp_jump(c, 0x8766ceu); return;
}

void fn_008766ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766ce RET */
}

void fn_008766cf(X86 *RECOMP_CTX c) {
    wr32(0x9ca368u, (uint32_t)(0x881100u));  /* 008766cf MOV dword ptr [0x9ca368],0x881100 */
    c->eip = 0x8766cfu; recomp_jump(c, 0x8766d9u); return;
}

void fn_008766d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766d9 RET */
}

void fn_008766da(X86 *RECOMP_CTX c) {
    wr32(0x9cfdf8u, (uint32_t)(0x881100u));  /* 008766da MOV dword ptr [0x9cfdf8],0x881100 */
    c->eip = 0x8766dau; recomp_jump(c, 0x8766e4u); return;
}

void fn_008766e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766e4 RET */
}

void fn_008766e5(X86 *RECOMP_CTX c) {
    wr32(0x9cfd48u, (uint32_t)(0x881100u));  /* 008766e5 MOV dword ptr [0x9cfd48],0x881100 */
    c->eip = 0x8766e5u; recomp_jump(c, 0x8766efu); return;
}

void fn_008766ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766ef RET */
}

void fn_008766f0(X86 *RECOMP_CTX c) {
    wr32(0x9ca818u, (uint32_t)(0x881100u));  /* 008766f0 MOV dword ptr [0x9ca818],0x881100 */
    c->eip = 0x8766f0u; recomp_jump(c, 0x8766fau); return;
}

void fn_008766fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008766fa RET */
}

void fn_008766fb(X86 *RECOMP_CTX c) {
    wr32(0x9cec78u, (uint32_t)(0x881100u));  /* 008766fb MOV dword ptr [0x9cec78],0x881100 */
    c->eip = 0x8766fbu; recomp_jump(c, 0x876705u); return;
}

void fn_00876705(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876705 RET */
}

void fn_00876706(X86 *RECOMP_CTX c) {
    wr32(0x9cab68u, (uint32_t)(0x881100u));  /* 00876706 MOV dword ptr [0x9cab68],0x881100 */
    c->eip = 0x876706u; recomp_jump(c, 0x876710u); return;
}

void fn_00876710(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876710 RET */
}

void fn_00876711(X86 *RECOMP_CTX c) {
    wr32(0x9ccd00u, (uint32_t)(0x881100u));  /* 00876711 MOV dword ptr [0x9ccd00],0x881100 */
    c->eip = 0x876711u; recomp_jump(c, 0x87671bu); return;
}

void fn_0087671b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087671b RET */
}

void fn_0087671c(X86 *RECOMP_CTX c) {
    wr32(0x9c86a0u, (uint32_t)(0x881100u));  /* 0087671c MOV dword ptr [0x9c86a0],0x881100 */
    c->eip = 0x87671cu; recomp_jump(c, 0x876726u); return;
}

void fn_00876726(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876726 RET */
}

void fn_00876727(X86 *RECOMP_CTX c) {
    wr32(0x9cae10u, (uint32_t)(0x881100u));  /* 00876727 MOV dword ptr [0x9cae10],0x881100 */
    c->eip = 0x876727u; recomp_jump(c, 0x876731u); return;
}

void fn_00876731(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876731 RET */
}

void fn_00876732(X86 *RECOMP_CTX c) {
    wr32(0x9cbcc0u, (uint32_t)(0x881100u));  /* 00876732 MOV dword ptr [0x9cbcc0],0x881100 */
    c->eip = 0x876732u; recomp_jump(c, 0x87673cu); return;
}

void fn_0087673c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087673c RET */
}

void fn_0087673d(X86 *RECOMP_CTX c) {
    wr32(0x9c9cd8u, (uint32_t)(0x881100u));  /* 0087673d MOV dword ptr [0x9c9cd8],0x881100 */
    c->eip = 0x87673du; recomp_jump(c, 0x876747u); return;
}

void fn_00876747(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876747 RET */
}

void fn_00876748(X86 *RECOMP_CTX c) {
    wr32(0x9cc170u, (uint32_t)(0x881100u));  /* 00876748 MOV dword ptr [0x9cc170],0x881100 */
    c->eip = 0x876748u; recomp_jump(c, 0x876752u); return;
}

void fn_00876752(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876752 RET */
}

void fn_00876753(X86 *RECOMP_CTX c) {
    wr32(0x9cbeb8u, (uint32_t)(0x881100u));  /* 00876753 MOV dword ptr [0x9cbeb8],0x881100 */
    c->eip = 0x876753u; recomp_jump(c, 0x87675du); return;
}

void fn_0087675d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087675d RET */
}

void fn_0087675e(X86 *RECOMP_CTX c) {
    wr32(0x9c9c30u, (uint32_t)(0x881100u));  /* 0087675e MOV dword ptr [0x9c9c30],0x881100 */
    c->eip = 0x87675eu; recomp_jump(c, 0x876768u); return;
}

void fn_00876768(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876768 RET */
}

void fn_00876769(X86 *RECOMP_CTX c) {
    wr32(0x9ce670u, (uint32_t)(0x881100u));  /* 00876769 MOV dword ptr [0x9ce670],0x881100 */
    c->eip = 0x876769u; recomp_jump(c, 0x876773u); return;
}

void fn_00876773(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876773 RET */
}

void fn_00876774(X86 *RECOMP_CTX c) {
    wr32(0x9c9400u, (uint32_t)(0x881100u));  /* 00876774 MOV dword ptr [0x9c9400],0x881100 */
    c->eip = 0x876774u; recomp_jump(c, 0x87677eu); return;
}

void fn_0087677e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087677e RET */
}

void fn_0087677f(X86 *RECOMP_CTX c) {
    wr32(0x9ccfa8u, (uint32_t)(0x881100u));  /* 0087677f MOV dword ptr [0x9ccfa8],0x881100 */
    c->eip = 0x87677fu; recomp_jump(c, 0x876789u); return;
}

void fn_00876789(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876789 RET */
}

void fn_0087678a(X86 *RECOMP_CTX c) {
    wr32(0x9ced28u, (uint32_t)(0x881100u));  /* 0087678a MOV dword ptr [0x9ced28],0x881100 */
    c->eip = 0x87678au; recomp_jump(c, 0x876794u); return;
}

void fn_00876794(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876794 RET */
}

void fn_00876795(X86 *RECOMP_CTX c) {
    wr32(0x9c96d8u, (uint32_t)(0x881100u));  /* 00876795 MOV dword ptr [0x9c96d8],0x881100 */
    c->eip = 0x876795u; recomp_jump(c, 0x87679fu); return;
}

void fn_0087679f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087679f RET */
}

void fn_008767a0(X86 *RECOMP_CTX c) {
    wr32(0x9c90b0u, (uint32_t)(0x881100u));  /* 008767a0 MOV dword ptr [0x9c90b0],0x881100 */
    c->eip = 0x8767a0u; recomp_jump(c, 0x8767aau); return;
}

void fn_008767aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008767aa RET */
}

void fn_008767ab(X86 *RECOMP_CTX c) {
    wr32(0x9caac0u, (uint32_t)(0x881100u));  /* 008767ab MOV dword ptr [0x9caac0],0x881100 */
    c->eip = 0x8767abu; recomp_jump(c, 0x8767b5u); return;
}

void fn_008767b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008767b5 RET */
}

void fn_008767b6(X86 *RECOMP_CTX c) {
    wr32(0x9cebc8u, (uint32_t)(0x881100u));  /* 008767b6 MOV dword ptr [0x9cebc8],0x881100 */
    c->eip = 0x8767b6u; recomp_jump(c, 0x8767c0u); return;
}

void fn_008767c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008767c0 RET */
}

void fn_008767c1(X86 *RECOMP_CTX c) {
    wr32(0x9ce3c8u, (uint32_t)(0x881100u));  /* 008767c1 MOV dword ptr [0x9ce3c8],0x881100 */
    c->eip = 0x8767c1u; recomp_jump(c, 0x8767cbu); return;
}

void fn_008767cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008767cb RET */
}

void fn_008767cc(X86 *RECOMP_CTX c) {
    wr32(0x9cb0c0u, (uint32_t)(0x881100u));  /* 008767cc MOV dword ptr [0x9cb0c0],0x881100 */
    c->eip = 0x8767ccu; recomp_jump(c, 0x8767d6u); return;
}

void fn_008767d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008767d6 RET */
}

void fn_008767d7(X86 *RECOMP_CTX c) {
    wr32(0x9cfbf8u, (uint32_t)(0x881100u));  /* 008767d7 MOV dword ptr [0x9cfbf8],0x881100 */
    c->eip = 0x8767d7u; recomp_jump(c, 0x8767e1u); return;
}

void fn_008767e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008767e1 RET */
}

void fn_008767e2(X86 *RECOMP_CTX c) {
    wr32(0x9ca970u, (uint32_t)(0x881100u));  /* 008767e2 MOV dword ptr [0x9ca970],0x881100 */
    c->eip = 0x8767e2u; recomp_jump(c, 0x8767ecu); return;
}

void fn_008767ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008767ec RET */
}

void fn_008767ed(X86 *RECOMP_CTX c) {
    wr32(0x9c9830u, (uint32_t)(0x881100u));  /* 008767ed MOV dword ptr [0x9c9830],0x881100 */
    c->eip = 0x8767edu; recomp_jump(c, 0x8767f7u); return;
}

void fn_008767f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008767f7 RET */
}

void fn_008767f8(X86 *RECOMP_CTX c) {
    wr32(0x9cf8a0u, (uint32_t)(0x881100u));  /* 008767f8 MOV dword ptr [0x9cf8a0],0x881100 */
    c->eip = 0x8767f8u; recomp_jump(c, 0x876802u); return;
}

void fn_00876802(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876802 RET */
}

void fn_00876803(X86 *RECOMP_CTX c) {
    wr32(0x9ce9c8u, (uint32_t)(0x881100u));  /* 00876803 MOV dword ptr [0x9ce9c8],0x881100 */
    c->eip = 0x876803u; recomp_jump(c, 0x87680du); return;
}

void fn_0087680d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087680d RET */
}

void fn_0087680e(X86 *RECOMP_CTX c) {
    wr32(0x9cc610u, (uint32_t)(0x881100u));  /* 0087680e MOV dword ptr [0x9cc610],0x881100 */
    c->eip = 0x87680eu; recomp_jump(c, 0x876818u); return;
}

void fn_00876818(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876818 RET */
}

void fn_00876819(X86 *RECOMP_CTX c) {
    wr32(0x9cf340u, (uint32_t)(0x881100u));  /* 00876819 MOV dword ptr [0x9cf340],0x881100 */
    c->eip = 0x876819u; recomp_jump(c, 0x876823u); return;
}

void fn_00876823(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876823 RET */
}

void fn_00876824(X86 *RECOMP_CTX c) {
    wr32(0x9cb758u, (uint32_t)(0x881100u));  /* 00876824 MOV dword ptr [0x9cb758],0x881100 */
    c->eip = 0x876824u; recomp_jump(c, 0x87682eu); return;
}

void fn_0087682e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087682e RET */
}

void fn_0087682f(X86 *RECOMP_CTX c) {
    wr32(0x9cdc58u, (uint32_t)(0x881100u));  /* 0087682f MOV dword ptr [0x9cdc58],0x881100 */
    c->eip = 0x87682fu; recomp_jump(c, 0x876839u); return;
}

void fn_00876839(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876839 RET */
}

void fn_0087683a(X86 *RECOMP_CTX c) {
    wr32(0x9c9ed0u, (uint32_t)(0x881100u));  /* 0087683a MOV dword ptr [0x9c9ed0],0x881100 */
    c->eip = 0x87683au; recomp_jump(c, 0x876844u); return;
}

void fn_00876844(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876844 RET */
}

void fn_00876845(X86 *RECOMP_CTX c) {
    wr32(0x9ccda8u, (uint32_t)(0x881100u));  /* 00876845 MOV dword ptr [0x9ccda8],0x881100 */
    c->eip = 0x876845u; recomp_jump(c, 0x87684fu); return;
}

void fn_0087684f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087684f RET */
}

void fn_00876850(X86 *RECOMP_CTX c) {
    wr32(0x9d01f8u, (uint32_t)(0x881100u));  /* 00876850 MOV dword ptr [0x9d01f8],0x881100 */
    c->eip = 0x876850u; recomp_jump(c, 0x87685au); return;
}

void fn_0087685a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087685a RET */
}

void fn_0087685b(X86 *RECOMP_CTX c) {
    wr32(0x9cf490u, (uint32_t)(0x881100u));  /* 0087685b MOV dword ptr [0x9cf490],0x881100 */
    c->eip = 0x87685bu; recomp_jump(c, 0x876865u); return;
}

void fn_00876865(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876865 RET */
}

void fn_00876866(X86 *RECOMP_CTX c) {
    wr32(0x9c9a30u, (uint32_t)(0x881100u));  /* 00876866 MOV dword ptr [0x9c9a30],0x881100 */
    c->eip = 0x876866u; recomp_jump(c, 0x876870u); return;
}

void fn_00876870(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876870 RET */
}

void fn_00876871(X86 *RECOMP_CTX c) {
    wr32(0x9cdda8u, (uint32_t)(0x881100u));  /* 00876871 MOV dword ptr [0x9cdda8],0x881100 */
    c->eip = 0x876871u; recomp_jump(c, 0x87687bu); return;
}

void fn_0087687b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087687b RET */
}

void fn_0087687c(X86 *RECOMP_CTX c) {
    wr32(0x9c9008u, (uint32_t)(0x881100u));  /* 0087687c MOV dword ptr [0x9c9008],0x881100 */
    c->eip = 0x87687cu; recomp_jump(c, 0x876886u); return;
}

void fn_00876886(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876886 RET */
}

void fn_00876887(X86 *RECOMP_CTX c) {
    wr32(0x9ce718u, (uint32_t)(0x881100u));  /* 00876887 MOV dword ptr [0x9ce718],0x881100 */
    c->eip = 0x876887u; recomp_jump(c, 0x876891u); return;
}

void fn_00876891(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876891 RET */
}

void fn_00876892(X86 *RECOMP_CTX c) {
    wr32(0x9cbb68u, (uint32_t)(0x881100u));  /* 00876892 MOV dword ptr [0x9cbb68],0x881100 */
    c->eip = 0x876892u; recomp_jump(c, 0x87689cu); return;
}

void fn_0087689c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087689c RET */
}

void fn_0087689d(X86 *RECOMP_CTX c) {
    wr32(0x9ce470u, (uint32_t)(0x881100u));  /* 0087689d MOV dword ptr [0x9ce470],0x881100 */
    c->eip = 0x87689du; recomp_jump(c, 0x8768a7u); return;
}

void fn_008768a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768a7 RET */
}

void fn_008768a8(X86 *RECOMP_CTX c) {
    wr32(0x9c9780u, (uint32_t)(0x881100u));  /* 008768a8 MOV dword ptr [0x9c9780],0x881100 */
    c->eip = 0x8768a8u; recomp_jump(c, 0x8768b2u); return;
}

void fn_008768b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768b2 RET */
}

void fn_008768b3(X86 *RECOMP_CTX c) {
    wr32(0x9ccf00u, (uint32_t)(0x881100u));  /* 008768b3 MOV dword ptr [0x9ccf00],0x881100 */
    c->eip = 0x8768b3u; recomp_jump(c, 0x8768bdu); return;
}

void fn_008768bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768bd RET */
}

void fn_008768be(X86 *RECOMP_CTX c) {
    wr32(0x9ce060u, (uint32_t)(0x881100u));  /* 008768be MOV dword ptr [0x9ce060],0x881100 */
    c->eip = 0x8768beu; recomp_jump(c, 0x8768c8u); return;
}

void fn_008768c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768c8 RET */
}

void fn_008768c9(X86 *RECOMP_CTX c) {
    wr32(0x9c8d58u, (uint32_t)(0x881100u));  /* 008768c9 MOV dword ptr [0x9c8d58],0x881100 */
    c->eip = 0x8768c9u; recomp_jump(c, 0x8768d3u); return;
}

void fn_008768d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768d3 RET */
}

void fn_008768d4(X86 *RECOMP_CTX c) {
    wr32(0x9cde50u, (uint32_t)(0x881100u));  /* 008768d4 MOV dword ptr [0x9cde50],0x881100 */
    c->eip = 0x8768d4u; recomp_jump(c, 0x8768deu); return;
}

void fn_008768de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768de RET */
}

void fn_008768df(X86 *RECOMP_CTX c) {
    wr32(0x9cfca0u, (uint32_t)(0x881100u));  /* 008768df MOV dword ptr [0x9cfca0],0x881100 */
    c->eip = 0x8768dfu; recomp_jump(c, 0x8768e9u); return;
}

void fn_008768e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768e9 RET */
}

void fn_008768ea(X86 *RECOMP_CTX c) {
    wr32(0x9c8280u, (uint32_t)(0x881100u));  /* 008768ea MOV dword ptr [0x9c8280],0x881100 */
    c->eip = 0x8768eau; recomp_jump(c, 0x8768f4u); return;
}

void fn_008768f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768f4 RET */
}

void fn_008768f5(X86 *RECOMP_CTX c) {
    wr32(0x9ca6c8u, (uint32_t)(0x881100u));  /* 008768f5 MOV dword ptr [0x9ca6c8],0x881100 */
    c->eip = 0x8768f5u; recomp_jump(c, 0x8768ffu); return;
}

void fn_008768ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008768ff RET */
}

void fn_00876900(X86 *RECOMP_CTX c) {
    wr32(0x9ca578u, (uint32_t)(0x881100u));  /* 00876900 MOV dword ptr [0x9ca578],0x881100 */
    c->eip = 0x876900u; recomp_jump(c, 0x87690au); return;
}

void fn_0087690a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087690a RET */
}

void fn_0087690b(X86 *RECOMP_CTX c) {
    wr32(0x9ca620u, (uint32_t)(0x881100u));  /* 0087690b MOV dword ptr [0x9ca620],0x881100 */
    c->eip = 0x87690bu; recomp_jump(c, 0x876915u); return;
}

void fn_00876915(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876915 RET */
}

void fn_00876916(X86 *RECOMP_CTX c) {
    wr32(0x9cb4b8u, (uint32_t)(0x881100u));  /* 00876916 MOV dword ptr [0x9cb4b8],0x881100 */
    c->eip = 0x876916u; recomp_jump(c, 0x876920u); return;
}

void fn_00876920(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876920 RET */
}

void fn_00876921(X86 *RECOMP_CTX c) {
    wr32(0x9ca170u, (uint32_t)(0x881100u));  /* 00876921 MOV dword ptr [0x9ca170],0x881100 */
    c->eip = 0x876921u; recomp_jump(c, 0x87692bu); return;
}

void fn_0087692b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087692b RET */
}

void fn_0087692c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c80e8u;  /* 0087692c MOV ECX,0x9c80e8 */
    c->eip = 0x87692cu; recomp_jump(c, 0x876931u); return;
}

void fn_00876931(X86 *RECOMP_CTX c) {
L_00876931: ;
    {   /* 00876931 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876931u && t_ < 0x876937u) {
        switch (t_) {
        case 0x876931u: RECOMP_BACKEDGE(c); goto L_00876931;
        default: break;
        }
        }
        c->eip = 0x876931u; recomp_jump(c, t_); return;
    }
}

void fn_00876937(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c83d8u;  /* 00876937 MOV ECX,0x9c83d8 */
    c->eip = 0x876937u; recomp_jump(c, 0x87693cu); return;
}

void fn_0087693c(X86 *RECOMP_CTX c) {
    c->eip = 0x87693cu; recomp_jump(c, 0x68f7f8u); return;  /* 0087693c JMP 0x68f7f8 */
}

void fn_00876941(X86 *RECOMP_CTX c) {
    wr32(0x9cbe10u, (uint32_t)(0x881100u));  /* 00876941 MOV dword ptr [0x9cbe10],0x881100 */
    c->eip = 0x876941u; recomp_jump(c, 0x87694bu); return;
}

void fn_0087694b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087694b RET */
}

void fn_0087694c(X86 *RECOMP_CTX c) {
    wr32(0x9cedd8u, (uint32_t)(0x881100u));  /* 0087694c MOV dword ptr [0x9cedd8],0x881100 */
    c->eip = 0x87694cu; recomp_jump(c, 0x876956u); return;
}

void fn_00876956(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876956 RET */
}

void fn_00876957(X86 *RECOMP_CTX c) {
    wr32(0x9cf1f0u, (uint32_t)(0x881100u));  /* 00876957 MOV dword ptr [0x9cf1f0],0x881100 */
    c->eip = 0x876957u; recomp_jump(c, 0x876961u); return;
}

void fn_00876961(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876961 RET */
}

void fn_00876962(X86 *RECOMP_CTX c) {
    wr32(0x9cce50u, (uint32_t)(0x881100u));  /* 00876962 MOV dword ptr [0x9cce50],0x881100 */
    c->eip = 0x876962u; recomp_jump(c, 0x87696cu); return;
}

void fn_0087696c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087696c RET */
}

void fn_0087696d(X86 *RECOMP_CTX c) {
    wr32(0x9d00a0u, (uint32_t)(0x881100u));  /* 0087696d MOV dword ptr [0x9d00a0],0x881100 */
    c->eip = 0x87696du; recomp_jump(c, 0x876977u); return;
}

void fn_00876977(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876977 RET */
}

void fn_00876978(X86 *RECOMP_CTX c) {
    wr32(0x9ca8c8u, (uint32_t)(0x881100u));  /* 00876978 MOV dword ptr [0x9ca8c8],0x881100 */
    c->eip = 0x876978u; recomp_jump(c, 0x876982u); return;
}

void fn_00876982(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876982 RET */
}

void fn_00876983(X86 *RECOMP_CTX c) {
    wr32(0x9cd700u, (uint32_t)(0x881100u));  /* 00876983 MOV dword ptr [0x9cd700],0x881100 */
    c->eip = 0x876983u; recomp_jump(c, 0x87698du); return;
}

void fn_0087698d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087698d RET */
}

void fn_0087698e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c8130u;  /* 0087698e MOV ECX,0x9c8130 */
    c->eip = 0x87698eu; recomp_jump(c, 0x876993u); return;
}

void fn_00876993(X86 *RECOMP_CTX c) {
L_00876993: ;
    {   /* 00876993 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876993u && t_ < 0x876999u) {
        switch (t_) {
        case 0x876993u: RECOMP_BACKEDGE(c); goto L_00876993;
        default: break;
        }
        }
        c->eip = 0x876993u; recomp_jump(c, t_); return;
    }
}

void fn_00876999(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9cf738u;  /* 00876999 MOV ECX,0x9cf738 */
    c->eip = 0x876999u; recomp_jump(c, 0x87699eu); return;
}

void fn_0087699e(X86 *RECOMP_CTX c) {
    c->eip = 0x87699eu; recomp_jump(c, 0x68f7f8u); return;  /* 0087699e JMP 0x68f7f8 */
}

void fn_008769a3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c8150u;  /* 008769a3 MOV ECX,0x9c8150 */
    c->eip = 0x8769a3u; recomp_jump(c, 0x8769a8u); return;
}

void fn_008769a8(X86 *RECOMP_CTX c) {
L_008769a8: ;
    {   /* 008769a8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8769a8u && t_ < 0x8769aeu) {
        switch (t_) {
        case 0x8769a8u: RECOMP_BACKEDGE(c); goto L_008769a8;
        default: break;
        }
        }
        c->eip = 0x8769a8u; recomp_jump(c, t_); return;
    }
}

void fn_008769ae(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ccae0u;  /* 008769ae MOV ECX,0x9ccae0 */
    c->eip = 0x8769aeu; recomp_jump(c, 0x8769b3u); return;
}

void fn_008769b3(X86 *RECOMP_CTX c) {
    c->eip = 0x8769b3u; recomp_jump(c, 0x68f7f8u); return;  /* 008769b3 JMP 0x68f7f8 */
}

void fn_008769b8(X86 *RECOMP_CTX c) {
    wr32(0x9cb8c0u, (uint32_t)(0x881100u));  /* 008769b8 MOV dword ptr [0x9cb8c0],0x881100 */
    c->eip = 0x8769b8u; recomp_jump(c, 0x8769c2u); return;
}

void fn_008769c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008769c2 RET */
}

void fn_008769c3(X86 *RECOMP_CTX c) {
    wr32(0x9cb018u, (uint32_t)(0x881100u));  /* 008769c3 MOV dword ptr [0x9cb018],0x881100 */
    c->eip = 0x8769c3u; recomp_jump(c, 0x8769cdu); return;
}

void fn_008769cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008769cd RET */
}

void fn_008769ce(X86 *RECOMP_CTX c) {
    wr32(0x9cf7f8u, (uint32_t)(0x881100u));  /* 008769ce MOV dword ptr [0x9cf7f8],0x881100 */
    c->eip = 0x8769ceu; recomp_jump(c, 0x8769d8u); return;
}

void fn_008769d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008769d8 RET */
}

void fn_008769d9(X86 *RECOMP_CTX c) {
    wr32(0x9c9200u, (uint32_t)(0x881100u));  /* 008769d9 MOV dword ptr [0x9c9200],0x881100 */
    c->eip = 0x8769d9u; recomp_jump(c, 0x8769e3u); return;
}

void fn_008769e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008769e3 RET */
}

void fn_008769e4(X86 *RECOMP_CTX c) {
    wr32(0x9c98d8u, (uint32_t)(0x881100u));  /* 008769e4 MOV dword ptr [0x9c98d8],0x881100 */
    c->eip = 0x8769e4u; recomp_jump(c, 0x8769eeu); return;
}

void fn_008769ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008769ee RET */
}

void fn_008769ef(X86 *RECOMP_CTX c) {
    wr32(0x9cff50u, (uint32_t)(0x881100u));  /* 008769ef MOV dword ptr [0x9cff50],0x881100 */
    c->eip = 0x8769efu; recomp_jump(c, 0x8769f9u); return;
}

void fn_008769f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008769f9 RET */
}

void fn_008769fa(X86 *RECOMP_CTX c) {
    wr32(0x9cc010u, (uint32_t)(0x881100u));  /* 008769fa MOV dword ptr [0x9cc010],0x881100 */
    c->eip = 0x8769fau; recomp_jump(c, 0x876a04u); return;
}

void fn_00876a04(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a04 RET */
}

void fn_00876a05(X86 *RECOMP_CTX c) {
    wr32(0x9ca770u, (uint32_t)(0x881100u));  /* 00876a05 MOV dword ptr [0x9ca770],0x881100 */
    c->eip = 0x876a05u; recomp_jump(c, 0x876a0fu); return;
}

void fn_00876a0f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a0f RET */
}

void fn_00876a10(X86 *RECOMP_CTX c) {
    wr32(0x9c8a00u, (uint32_t)(0x881100u));  /* 00876a10 MOV dword ptr [0x9c8a00],0x881100 */
    c->eip = 0x876a10u; recomp_jump(c, 0x876a1au); return;
}

void fn_00876a1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a1a RET */
}

void fn_00876a1b(X86 *RECOMP_CTX c) {
    wr32(0x9c8f60u, (uint32_t)(0x881100u));  /* 00876a1b MOV dword ptr [0x9c8f60],0x881100 */
    c->eip = 0x876a1bu; recomp_jump(c, 0x876a25u); return;
}

void fn_00876a25(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a25 RET */
}

void fn_00876a26(X86 *RECOMP_CTX c) {
    wr32(0x9cb218u, (uint32_t)(0x881100u));  /* 00876a26 MOV dword ptr [0x9cb218],0x881100 */
    c->eip = 0x876a26u; recomp_jump(c, 0x876a30u); return;
}

void fn_00876a30(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a30 RET */
}

void fn_00876a31(X86 *RECOMP_CTX c) {
    wr32(0x9c84a8u, (uint32_t)(0x881100u));  /* 00876a31 MOV dword ptr [0x9c84a8],0x881100 */
    c->eip = 0x876a31u; recomp_jump(c, 0x876a3bu); return;
}

void fn_00876a3b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a3b RET */
}

void fn_00876a3c(X86 *RECOMP_CTX c) {
    wr32(0x9cfea8u, (uint32_t)(0x881100u));  /* 00876a3c MOV dword ptr [0x9cfea8],0x881100 */
    c->eip = 0x876a3cu; recomp_jump(c, 0x876a46u); return;
}

void fn_00876a46(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a46 RET */
}

void fn_00876a47(X86 *RECOMP_CTX c) {
    wr32(0x9c92a8u, (uint32_t)(0x881100u));  /* 00876a47 MOV dword ptr [0x9c92a8],0x881100 */
    c->eip = 0x876a47u; recomp_jump(c, 0x876a51u); return;
}

void fn_00876a51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a51 RET */
}

void fn_00876a52(X86 *RECOMP_CTX c) {
    wr32(0x9cbf60u, (uint32_t)(0x881100u));  /* 00876a52 MOV dword ptr [0x9cbf60],0x881100 */
    c->eip = 0x876a52u; recomp_jump(c, 0x876a5cu); return;
}

void fn_00876a5c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a5c RET */
}

void fn_00876a5d(X86 *RECOMP_CTX c) {
    wr32(0x9cc410u, (uint32_t)(0x881100u));  /* 00876a5d MOV dword ptr [0x9cc410],0x881100 */
    c->eip = 0x876a5du; recomp_jump(c, 0x876a67u); return;
}

void fn_00876a67(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a67 RET */
}

void fn_00876a68(X86 *RECOMP_CTX c) {
    wr32(0x9cd658u, (uint32_t)(0x881100u));  /* 00876a68 MOV dword ptr [0x9cd658],0x881100 */
    c->eip = 0x876a68u; recomp_jump(c, 0x876a72u); return;
}

void fn_00876a72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a72 RET */
}

void fn_00876a73(X86 *RECOMP_CTX c) {
    wr32(0x9c9ae0u, (uint32_t)(0x881100u));  /* 00876a73 MOV dword ptr [0x9c9ae0],0x881100 */
    c->eip = 0x876a73u; recomp_jump(c, 0x876a7du); return;
}

void fn_00876a7d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a7d RET */
}

void fn_00876a7e(X86 *RECOMP_CTX c) {
    wr32(0x9cf140u, (uint32_t)(0x881100u));  /* 00876a7e MOV dword ptr [0x9cf140],0x881100 */
    c->eip = 0x876a7eu; recomp_jump(c, 0x876a88u); return;
}

void fn_00876a88(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876a88 RET */
}

void fn_00876a89(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c81c4u;  /* 00876a89 MOV ECX,0x9c81c4 */
    c->eip = 0x876a89u; recomp_jump(c, 0x876a8eu); return;
}

void fn_00876a8e(X86 *RECOMP_CTX c) {
L_00876a8e: ;
    {   /* 00876a8e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876a8eu && t_ < 0x876a94u) {
        switch (t_) {
        case 0x876a8eu: RECOMP_BACKEDGE(c); goto L_00876a8e;
        default: break;
        }
        }
        c->eip = 0x876a8eu; recomp_jump(c, t_); return;
    }
}

void fn_00876a94(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9cee80u;  /* 00876a94 MOV ECX,0x9cee80 */
    c->eip = 0x876a94u; recomp_jump(c, 0x876a99u); return;
}

void fn_00876a99(X86 *RECOMP_CTX c) {
    c->eip = 0x876a99u; recomp_jump(c, 0x68f7f8u); return;  /* 00876a99 JMP 0x68f7f8 */
}

void fn_00876a9e(X86 *RECOMP_CTX c) {
    wr32(0x9cd900u, (uint32_t)(0x881100u));  /* 00876a9e MOV dword ptr [0x9cd900],0x881100 */
    c->eip = 0x876a9eu; recomp_jump(c, 0x876aa8u); return;
}

void fn_00876aa8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876aa8 RET */
}

void fn_00876aa9(X86 *RECOMP_CTX c) {
    wr32(0x9cea70u, (uint32_t)(0x881100u));  /* 00876aa9 MOV dword ptr [0x9cea70],0x881100 */
    c->eip = 0x876aa9u; recomp_jump(c, 0x876ab3u); return;
}

void fn_00876ab3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ab3 RET */
}

void fn_00876ab4(X86 *RECOMP_CTX c) {
    wr32(0x9cb368u, (uint32_t)(0x881100u));  /* 00876ab4 MOV dword ptr [0x9cb368],0x881100 */
    c->eip = 0x876ab4u; recomp_jump(c, 0x876abeu); return;
}

void fn_00876abe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876abe RET */
}

void fn_00876abf(X86 *RECOMP_CTX c) {
    wr32(0x9cba18u, (uint32_t)(0x881100u));  /* 00876abf MOV dword ptr [0x9cba18],0x881100 */
    c->eip = 0x876abfu; recomp_jump(c, 0x876ac9u); return;
}

void fn_00876ac9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ac9 RET */
}

void fn_00876aca(X86 *RECOMP_CTX c) {
    wr32(0x9c9d80u, (uint32_t)(0x881100u));  /* 00876aca MOV dword ptr [0x9c9d80],0x881100 */
    c->eip = 0x876acau; recomp_jump(c, 0x876ad4u); return;
}

void fn_00876ad4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ad4 RET */
}

void fn_00876ad5(X86 *RECOMP_CTX c) {
    wr32(0x9cf3e8u, (uint32_t)(0x881100u));  /* 00876ad5 MOV dword ptr [0x9cf3e8],0x881100 */
    c->eip = 0x876ad5u; recomp_jump(c, 0x876adfu); return;
}

void fn_00876adf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876adf RET */
}

void fn_00876ae0(X86 *RECOMP_CTX c) {
    wr32(0x9c9b88u, (uint32_t)(0x881100u));  /* 00876ae0 MOV dword ptr [0x9c9b88],0x881100 */
    c->eip = 0x876ae0u; recomp_jump(c, 0x876aeau); return;
}

void fn_00876aea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876aea RET */
}

void fn_00876aeb(X86 *RECOMP_CTX c) {
    wr32(0x9ca4d0u, (uint32_t)(0x881100u));  /* 00876aeb MOV dword ptr [0x9ca4d0],0x881100 */
    c->eip = 0x876aebu; recomp_jump(c, 0x876af5u); return;
}

void fn_00876af5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876af5 RET */
}

void fn_00876af6(X86 *RECOMP_CTX c) {
    wr32(0x9cda58u, (uint32_t)(0x881100u));  /* 00876af6 MOV dword ptr [0x9cda58],0x881100 */
    c->eip = 0x876af6u; recomp_jump(c, 0x876b00u); return;
}

void fn_00876b00(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b00 RET */
}

void fn_00876b01(X86 *RECOMP_CTX c) {
    wr32(0x9ce520u, (uint32_t)(0x881100u));  /* 00876b01 MOV dword ptr [0x9ce520],0x881100 */
    c->eip = 0x876b01u; recomp_jump(c, 0x876b0bu); return;
}

void fn_00876b0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b0b RET */
}

void fn_00876b0c(X86 *RECOMP_CTX c) {
    wr32(0x9caa18u, (uint32_t)(0x881100u));  /* 00876b0c MOV dword ptr [0x9caa18],0x881100 */
    c->eip = 0x876b0cu; recomp_jump(c, 0x876b16u); return;
}

void fn_00876b16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b16 RET */
}

void fn_00876b17(X86 *RECOMP_CTX c) {
    wr32(0x9cc760u, (uint32_t)(0x881100u));  /* 00876b17 MOV dword ptr [0x9cc760],0x881100 */
    c->eip = 0x876b17u; recomp_jump(c, 0x876b21u); return;
}

void fn_00876b21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b21 RET */
}

void fn_00876b22(X86 *RECOMP_CTX c) {
    wr32(0x9cf9f0u, (uint32_t)(0x881100u));  /* 00876b22 MOV dword ptr [0x9cf9f0],0x881100 */
    c->eip = 0x876b22u; recomp_jump(c, 0x876b2cu); return;
}

void fn_00876b2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b2c RET */
}

void fn_00876b2d(X86 *RECOMP_CTX c) {
    wr32(0x9caeb8u, (uint32_t)(0x881100u));  /* 00876b2d MOV dword ptr [0x9caeb8],0x881100 */
    c->eip = 0x876b2du; recomp_jump(c, 0x876b37u); return;
}

void fn_00876b37(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b37 RET */
}

void fn_00876b38(X86 *RECOMP_CTX c) {
    wr32(0x9cf090u, (uint32_t)(0x881100u));  /* 00876b38 MOV dword ptr [0x9cf090],0x881100 */
    c->eip = 0x876b38u; recomp_jump(c, 0x876b42u); return;
}

void fn_00876b42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b42 RET */
}

void fn_00876b43(X86 *RECOMP_CTX c) {
    wr32(0x9cd850u, (uint32_t)(0x881100u));  /* 00876b43 MOV dword ptr [0x9cd850],0x881100 */
    c->eip = 0x876b43u; recomp_jump(c, 0x876b4du); return;
}

void fn_00876b4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b4d RET */
}

void fn_00876b4e(X86 *RECOMP_CTX c) {
    wr32(0x9cfb48u, (uint32_t)(0x881100u));  /* 00876b4e MOV dword ptr [0x9cfb48],0x881100 */
    c->eip = 0x876b4eu; recomp_jump(c, 0x876b58u); return;
}

void fn_00876b58(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b58 RET */
}

void fn_00876b59(X86 *RECOMP_CTX c) {
    wr32(0x9c9568u, (uint32_t)(0x881100u));  /* 00876b59 MOV dword ptr [0x9c9568],0x881100 */
    c->eip = 0x876b59u; recomp_jump(c, 0x876b63u); return;
}

void fn_00876b63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b63 RET */
}

void fn_00876b64(X86 *RECOMP_CTX c) {
    wr32(0x9ce918u, (uint32_t)(0x881100u));  /* 00876b64 MOV dword ptr [0x9ce918],0x881100 */
    c->eip = 0x876b64u; recomp_jump(c, 0x876b6eu); return;
}

void fn_00876b6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b6e RET */
}

void fn_00876b6f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9c8498u;  /* 00876b6f MOV ECX,0x9c8498 */
    c->eip = 0x876b6fu; recomp_jump(c, 0x876b74u); return;
}

void fn_00876b74(X86 *RECOMP_CTX c) {
    c->eip = 0x876b74u; recomp_jump(c, 0x6ac0c2u); return;  /* 00876b74 JMP 0x6ac0c2 */
}

void fn_00876b79(X86 *RECOMP_CTX c) {
    wr32(0x9dc450u, (uint32_t)(0x881100u));  /* 00876b79 MOV dword ptr [0x9dc450],0x881100 */
    c->eip = 0x876b79u; recomp_jump(c, 0x876b83u); return;
}

void fn_00876b83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b83 RET */
}

void fn_00876b84(X86 *RECOMP_CTX c) {
    wr32(0x9d3f88u, (uint32_t)(0x881100u));  /* 00876b84 MOV dword ptr [0x9d3f88],0x881100 */
    c->eip = 0x876b84u; recomp_jump(c, 0x876b8eu); return;
}

void fn_00876b8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b8e RET */
}

void fn_00876b8f(X86 *RECOMP_CTX c) {
    wr32(0x9dc240u, (uint32_t)(0x881100u));  /* 00876b8f MOV dword ptr [0x9dc240],0x881100 */
    c->eip = 0x876b8fu; recomp_jump(c, 0x876b99u); return;
}

void fn_00876b99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876b99 RET */
}

void fn_00876b9a(X86 *RECOMP_CTX c) {
    wr32(0x9d2780u, (uint32_t)(0x881100u));  /* 00876b9a MOV dword ptr [0x9d2780],0x881100 */
    c->eip = 0x876b9au; recomp_jump(c, 0x876ba4u); return;
}

void fn_00876ba4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ba4 RET */
}

void fn_00876ba5(X86 *RECOMP_CTX c) {
    wr32(0x9d3c10u, (uint32_t)(0x881100u));  /* 00876ba5 MOV dword ptr [0x9d3c10],0x881100 */
    c->eip = 0x876ba5u; recomp_jump(c, 0x876bafu); return;
}

void fn_00876baf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876baf RET */
}

void fn_00876bb0(X86 *RECOMP_CTX c) {
    wr32(0x9dce58u, (uint32_t)(0x881100u));  /* 00876bb0 MOV dword ptr [0x9dce58],0x881100 */
    c->eip = 0x876bb0u; recomp_jump(c, 0x876bbau); return;
}

void fn_00876bba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876bba RET */
}

void fn_00876bbb(X86 *RECOMP_CTX c) {
    wr32(0x9dd708u, (uint32_t)(0x881100u));  /* 00876bbb MOV dword ptr [0x9dd708],0x881100 */
    c->eip = 0x876bbbu; recomp_jump(c, 0x876bc5u); return;
}

void fn_00876bc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876bc5 RET */
}

void fn_00876bc6(X86 *RECOMP_CTX c) {
    wr32(0x9db280u, (uint32_t)(0x881100u));  /* 00876bc6 MOV dword ptr [0x9db280],0x881100 */
    c->eip = 0x876bc6u; recomp_jump(c, 0x876bd0u); return;
}

void fn_00876bd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876bd0 RET */
}

void fn_00876bd1(X86 *RECOMP_CTX c) {
    wr32(0x9db130u, (uint32_t)(0x881100u));  /* 00876bd1 MOV dword ptr [0x9db130],0x881100 */
    c->eip = 0x876bd1u; recomp_jump(c, 0x876bdbu); return;
}

void fn_00876bdb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876bdb RET */
}

void fn_00876bdc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d02bcu;  /* 00876bdc MOV ECX,0x9d02bc */
    c->eip = 0x876bdcu; recomp_jump(c, 0x876be1u); return;
}

void fn_00876be1(X86 *RECOMP_CTX c) {
L_00876be1: ;
    {   /* 00876be1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876be1u && t_ < 0x876be7u) {
        switch (t_) {
        case 0x876be1u: RECOMP_BACKEDGE(c); goto L_00876be1;
        default: break;
        }
        }
        c->eip = 0x876be1u; recomp_jump(c, t_); return;
    }
}

void fn_00876be7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d4188u;  /* 00876be7 MOV ECX,0x9d4188 */
    c->eip = 0x876be7u; recomp_jump(c, 0x876becu); return;
}

void fn_00876bec(X86 *RECOMP_CTX c) {
    c->eip = 0x876becu; recomp_jump(c, 0x68f7f8u); return;  /* 00876bec JMP 0x68f7f8 */
}

void fn_00876bf1(X86 *RECOMP_CTX c) {
    wr32(0x9dbe20u, (uint32_t)(0x881100u));  /* 00876bf1 MOV dword ptr [0x9dbe20],0x881100 */
    c->eip = 0x876bf1u; recomp_jump(c, 0x876bfbu); return;
}

void fn_00876bfb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876bfb RET */
}

void fn_00876bfc(X86 *RECOMP_CTX c) {
    wr32(0x9d8c10u, (uint32_t)(0x881100u));  /* 00876bfc MOV dword ptr [0x9d8c10],0x881100 */
    c->eip = 0x876bfcu; recomp_jump(c, 0x876c06u); return;
}

void fn_00876c06(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c06 RET */
}

void fn_00876c07(X86 *RECOMP_CTX c) {
    wr32(0x9dc908u, (uint32_t)(0x881100u));  /* 00876c07 MOV dword ptr [0x9dc908],0x881100 */
    c->eip = 0x876c07u; recomp_jump(c, 0x876c11u); return;
}

void fn_00876c11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c11 RET */
}

void fn_00876c12(X86 *RECOMP_CTX c) {
    wr32(0x9d9a80u, (uint32_t)(0x881100u));  /* 00876c12 MOV dword ptr [0x9d9a80],0x881100 */
    c->eip = 0x876c12u; recomp_jump(c, 0x876c1cu); return;
}

void fn_00876c1c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c1c RET */
}

void fn_00876c1d(X86 *RECOMP_CTX c) {
    wr32(0x9d3968u, (uint32_t)(0x881100u));  /* 00876c1d MOV dword ptr [0x9d3968],0x881100 */
    c->eip = 0x876c1du; recomp_jump(c, 0x876c27u); return;
}

void fn_00876c27(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c27 RET */
}

void fn_00876c28(X86 *RECOMP_CTX c) {
    wr32(0x9da920u, (uint32_t)(0x881100u));  /* 00876c28 MOV dword ptr [0x9da920],0x881100 */
    c->eip = 0x876c28u; recomp_jump(c, 0x876c32u); return;
}

void fn_00876c32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c32 RET */
}

void fn_00876c33(X86 *RECOMP_CTX c) {
    wr32(0x9d30b0u, (uint32_t)(0x881100u));  /* 00876c33 MOV dword ptr [0x9d30b0],0x881100 */
    c->eip = 0x876c33u; recomp_jump(c, 0x876c3du); return;
}

void fn_00876c3d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c3d RET */
}

void fn_00876c3e(X86 *RECOMP_CTX c) {
    wr32(0x9d8f70u, (uint32_t)(0x881100u));  /* 00876c3e MOV dword ptr [0x9d8f70],0x881100 */
    c->eip = 0x876c3eu; recomp_jump(c, 0x876c48u); return;
}

void fn_00876c48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c48 RET */
}

void fn_00876c49(X86 *RECOMP_CTX c) {
    wr32(0x9db6a8u, (uint32_t)(0x881100u));  /* 00876c49 MOV dword ptr [0x9db6a8],0x881100 */
    c->eip = 0x876c49u; recomp_jump(c, 0x876c53u); return;
}

void fn_00876c53(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c53 RET */
}

void fn_00876c54(X86 *RECOMP_CTX c) {
    wr32(0x9d9d38u, (uint32_t)(0x881100u));  /* 00876c54 MOV dword ptr [0x9d9d38],0x881100 */
    c->eip = 0x876c54u; recomp_jump(c, 0x876c5eu); return;
}

void fn_00876c5e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c5e RET */
}

void fn_00876c5f(X86 *RECOMP_CTX c) {
    wr32(0x9d4030u, (uint32_t)(0x881100u));  /* 00876c5f MOV dword ptr [0x9d4030],0x881100 */
    c->eip = 0x876c5fu; recomp_jump(c, 0x876c69u); return;
}

void fn_00876c69(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c69 RET */
}

void fn_00876c6a(X86 *RECOMP_CTX c) {
    wr32(0x9d5de0u, (uint32_t)(0x881100u));  /* 00876c6a MOV dword ptr [0x9d5de0],0x881100 */
    c->eip = 0x876c6au; recomp_jump(c, 0x876c74u); return;
}

void fn_00876c74(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c74 RET */
}

void fn_00876c75(X86 *RECOMP_CTX c) {
    wr32(0x9d24d8u, (uint32_t)(0x881100u));  /* 00876c75 MOV dword ptr [0x9d24d8],0x881100 */
    c->eip = 0x876c75u; recomp_jump(c, 0x876c7fu); return;
}

void fn_00876c7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c7f RET */
}

void fn_00876c80(X86 *RECOMP_CTX c) {
    wr32(0x9daf30u, (uint32_t)(0x881100u));  /* 00876c80 MOV dword ptr [0x9daf30],0x881100 */
    c->eip = 0x876c80u; recomp_jump(c, 0x876c8au); return;
}

void fn_00876c8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c8a RET */
}

void fn_00876c8b(X86 *RECOMP_CTX c) {
    wr32(0x9d3818u, (uint32_t)(0x881100u));  /* 00876c8b MOV dword ptr [0x9d3818],0x881100 */
    c->eip = 0x876c8bu; recomp_jump(c, 0x876c95u); return;
}

void fn_00876c95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876c95 RET */
}

void fn_00876c96(X86 *RECOMP_CTX c) {
    wr32(0x9d5020u, (uint32_t)(0x881100u));  /* 00876c96 MOV dword ptr [0x9d5020],0x881100 */
    c->eip = 0x876c96u; recomp_jump(c, 0x876ca0u); return;
}

void fn_00876ca0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ca0 RET */
}

void fn_00876ca1(X86 *RECOMP_CTX c) {
    wr32(0x9db3d0u, (uint32_t)(0x881100u));  /* 00876ca1 MOV dword ptr [0x9db3d0],0x881100 */
    c->eip = 0x876ca1u; recomp_jump(c, 0x876cabu); return;
}

void fn_00876cab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876cab RET */
}

void fn_00876cac(X86 *RECOMP_CTX c) {
    wr32(0x9d3008u, (uint32_t)(0x881100u));  /* 00876cac MOV dword ptr [0x9d3008],0x881100 */
    c->eip = 0x876cacu; recomp_jump(c, 0x876cb6u); return;
}

void fn_00876cb6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876cb6 RET */
}

void fn_00876cb7(X86 *RECOMP_CTX c) {
    wr32(0x9d1b58u, (uint32_t)(0x881100u));  /* 00876cb7 MOV dword ptr [0x9d1b58],0x881100 */
    c->eip = 0x876cb7u; recomp_jump(c, 0x876cc1u); return;
}

void fn_00876cc1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876cc1 RET */
}

void fn_00876cc2(X86 *RECOMP_CTX c) {
    wr32(0x9d3770u, (uint32_t)(0x881100u));  /* 00876cc2 MOV dword ptr [0x9d3770],0x881100 */
    c->eip = 0x876cc2u; recomp_jump(c, 0x876cccu); return;
}

void fn_00876ccc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ccc RET */
}

void fn_00876ccd(X86 *RECOMP_CTX c) {
    wr32(0x9d4718u, (uint32_t)(0x881100u));  /* 00876ccd MOV dword ptr [0x9d4718],0x881100 */
    c->eip = 0x876ccdu; recomp_jump(c, 0x876cd7u); return;
}

void fn_00876cd7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876cd7 RET */
}

void fn_00876cd8(X86 *RECOMP_CTX c) {
    wr32(0x9ddbb8u, (uint32_t)(0x881100u));  /* 00876cd8 MOV dword ptr [0x9ddbb8],0x881100 */
    c->eip = 0x876cd8u; recomp_jump(c, 0x876ce2u); return;
}

void fn_00876ce2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ce2 RET */
}

void fn_00876ce3(X86 *RECOMP_CTX c) {
    wr32(0x9d1e00u, (uint32_t)(0x881100u));  /* 00876ce3 MOV dword ptr [0x9d1e00],0x881100 */
    c->eip = 0x876ce3u; recomp_jump(c, 0x876cedu); return;
}

void fn_00876ced(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ced RET */
}

void fn_00876cee(X86 *RECOMP_CTX c) {
    wr32(0x9d47c0u, (uint32_t)(0x881100u));  /* 00876cee MOV dword ptr [0x9d47c0],0x881100 */
    c->eip = 0x876ceeu; recomp_jump(c, 0x876cf8u); return;
}

void fn_00876cf8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876cf8 RET */
}

void fn_00876cf9(X86 *RECOMP_CTX c) {
    wr32(0x9d73e8u, (uint32_t)(0x881100u));  /* 00876cf9 MOV dword ptr [0x9d73e8],0x881100 */
    c->eip = 0x876cf9u; recomp_jump(c, 0x876d03u); return;
}

void fn_00876d03(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d03 RET */
}

void fn_00876d04(X86 *RECOMP_CTX c) {
    wr32(0x9ddfd0u, (uint32_t)(0x881100u));  /* 00876d04 MOV dword ptr [0x9ddfd0],0x881100 */
    c->eip = 0x876d04u; recomp_jump(c, 0x876d0eu); return;
}

void fn_00876d0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d0e RET */
}

void fn_00876d0f(X86 *RECOMP_CTX c) {
    wr32(0x9dbab8u, (uint32_t)(0x881100u));  /* 00876d0f MOV dword ptr [0x9dbab8],0x881100 */
    c->eip = 0x876d0fu; recomp_jump(c, 0x876d19u); return;
}

void fn_00876d19(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d19 RET */
}

void fn_00876d1a(X86 *RECOMP_CTX c) {
    wr32(0x9d6870u, (uint32_t)(0x881100u));  /* 00876d1a MOV dword ptr [0x9d6870],0x881100 */
    c->eip = 0x876d1au; recomp_jump(c, 0x876d24u); return;
}

void fn_00876d24(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d24 RET */
}

void fn_00876d25(X86 *RECOMP_CTX c) {
    wr32(0x9d9ea0u, (uint32_t)(0x881100u));  /* 00876d25 MOV dword ptr [0x9d9ea0],0x881100 */
    c->eip = 0x876d25u; recomp_jump(c, 0x876d2fu); return;
}

void fn_00876d2f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d2f RET */
}

void fn_00876d30(X86 *RECOMP_CTX c) {
    wr32(0x9d6000u, (uint32_t)(0x881100u));  /* 00876d30 MOV dword ptr [0x9d6000],0x881100 */
    c->eip = 0x876d30u; recomp_jump(c, 0x876d3au); return;
}

void fn_00876d3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d3a RET */
}

void fn_00876d3b(X86 *RECOMP_CTX c) {
    wr32(0x9dd100u, (uint32_t)(0x881100u));  /* 00876d3b MOV dword ptr [0x9dd100],0x881100 */
    c->eip = 0x876d3bu; recomp_jump(c, 0x876d45u); return;
}

void fn_00876d45(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d45 RET */
}

void fn_00876d46(X86 *RECOMP_CTX c) {
    wr32(0x9d7e58u, (uint32_t)(0x881100u));  /* 00876d46 MOV dword ptr [0x9d7e58],0x881100 */
    c->eip = 0x876d46u; recomp_jump(c, 0x876d50u); return;
}

void fn_00876d50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d50 RET */
}

void fn_00876d51(X86 *RECOMP_CTX c) {
    wr32(0x9d86b0u, (uint32_t)(0x881100u));  /* 00876d51 MOV dword ptr [0x9d86b0],0x881100 */
    c->eip = 0x876d51u; recomp_jump(c, 0x876d5bu); return;
}

void fn_00876d5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d5b RET */
}

void fn_00876d5c(X86 *RECOMP_CTX c) {
    wr32(0x9d3d70u, (uint32_t)(0x881100u));  /* 00876d5c MOV dword ptr [0x9d3d70],0x881100 */
    c->eip = 0x876d5cu; recomp_jump(c, 0x876d66u); return;
}

void fn_00876d66(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d66 RET */
}

void fn_00876d67(X86 *RECOMP_CTX c) {
    wr32(0x9d7968u, (uint32_t)(0x881100u));  /* 00876d67 MOV dword ptr [0x9d7968],0x881100 */
    c->eip = 0x876d67u; recomp_jump(c, 0x876d71u); return;
}

void fn_00876d71(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d71 RET */
}

void fn_00876d72(X86 *RECOMP_CTX c) {
    wr32(0x9d97c8u, (uint32_t)(0x881100u));  /* 00876d72 MOV dword ptr [0x9d97c8],0x881100 */
    c->eip = 0x876d72u; recomp_jump(c, 0x876d7cu); return;
}

void fn_00876d7c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d7c RET */
}

void fn_00876d7d(X86 *RECOMP_CTX c) {
    wr32(0x9da4f8u, (uint32_t)(0x881100u));  /* 00876d7d MOV dword ptr [0x9da4f8],0x881100 */
    c->eip = 0x876d7du; recomp_jump(c, 0x876d87u); return;
}

void fn_00876d87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d87 RET */
}

void fn_00876d88(X86 *RECOMP_CTX c) {
    wr32(0x9d74a0u, (uint32_t)(0x881100u));  /* 00876d88 MOV dword ptr [0x9d74a0],0x881100 */
    c->eip = 0x876d88u; recomp_jump(c, 0x876d92u); return;
}

void fn_00876d92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d92 RET */
}

void fn_00876d93(X86 *RECOMP_CTX c) {
    wr32(0x9db968u, (uint32_t)(0x881100u));  /* 00876d93 MOV dword ptr [0x9db968],0x881100 */
    c->eip = 0x876d93u; recomp_jump(c, 0x876d9du); return;
}

void fn_00876d9d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876d9d RET */
}

void fn_00876d9e(X86 *RECOMP_CTX c) {
    wr32(0x9d3400u, (uint32_t)(0x881100u));  /* 00876d9e MOV dword ptr [0x9d3400],0x881100 */
    c->eip = 0x876d9eu; recomp_jump(c, 0x876da8u); return;
}

void fn_00876da8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876da8 RET */
}

void fn_00876da9(X86 *RECOMP_CTX c) {
    wr32(0x9d5178u, (uint32_t)(0x881100u));  /* 00876da9 MOV dword ptr [0x9d5178],0x881100 */
    c->eip = 0x876da9u; recomp_jump(c, 0x876db3u); return;
}

void fn_00876db3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876db3 RET */
}

void fn_00876db4(X86 *RECOMP_CTX c) {
    wr32(0x9d16b0u, (uint32_t)(0x881100u));  /* 00876db4 MOV dword ptr [0x9d16b0],0x881100 */
    c->eip = 0x876db4u; recomp_jump(c, 0x876dbeu); return;
}

void fn_00876dbe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876dbe RET */
}

void fn_00876dbf(X86 *RECOMP_CTX c) {
    wr32(0x9d6928u, (uint32_t)(0x881100u));  /* 00876dbf MOV dword ptr [0x9d6928],0x881100 */
    c->eip = 0x876dbfu; recomp_jump(c, 0x876dc9u); return;
}

void fn_00876dc9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876dc9 RET */
}

void fn_00876dca(X86 *RECOMP_CTX c) {
    wr32(0x9dcd00u, (uint32_t)(0x881100u));  /* 00876dca MOV dword ptr [0x9dcd00],0x881100 */
    c->eip = 0x876dcau; recomp_jump(c, 0x876dd4u); return;
}

void fn_00876dd4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876dd4 RET */
}

void fn_00876dd5(X86 *RECOMP_CTX c) {
    wr32(0x9d8b68u, (uint32_t)(0x881100u));  /* 00876dd5 MOV dword ptr [0x9d8b68],0x881100 */
    c->eip = 0x876dd5u; recomp_jump(c, 0x876ddfu); return;
}

void fn_00876ddf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ddf RET */
}

void fn_00876de0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d064cu;  /* 00876de0 MOV ECX,0x9d064c */
    c->eip = 0x876de0u; recomp_jump(c, 0x876de5u); return;
}

void fn_00876de5(X86 *RECOMP_CTX c) {
L_00876de5: ;
    {   /* 00876de5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876de5u && t_ < 0x876debu) {
        switch (t_) {
        case 0x876de5u: RECOMP_BACKEDGE(c); goto L_00876de5;
        default: break;
        }
        }
        c->eip = 0x876de5u; recomp_jump(c, t_); return;
    }
}

void fn_00876deb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d9de0u;  /* 00876deb MOV ECX,0x9d9de0 */
    c->eip = 0x876debu; recomp_jump(c, 0x876df0u); return;
}

void fn_00876df0(X86 *RECOMP_CTX c) {
    c->eip = 0x876df0u; recomp_jump(c, 0x68f7f8u); return;  /* 00876df0 JMP 0x68f7f8 */
}

void fn_00876df5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d066cu;  /* 00876df5 MOV ECX,0x9d066c */
    c->eip = 0x876df5u; recomp_jump(c, 0x876dfau); return;
}

void fn_00876dfa(X86 *RECOMP_CTX c) {
L_00876dfa: ;
    {   /* 00876dfa JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876dfau && t_ < 0x876e00u) {
        switch (t_) {
        case 0x876dfau: RECOMP_BACKEDGE(c); goto L_00876dfa;
        default: break;
        }
        }
        c->eip = 0x876dfau; recomp_jump(c, t_); return;
    }
}

void fn_00876e00(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d2418u;  /* 00876e00 MOV ECX,0x9d2418 */
    c->eip = 0x876e00u; recomp_jump(c, 0x876e05u); return;
}

void fn_00876e05(X86 *RECOMP_CTX c) {
    c->eip = 0x876e05u; recomp_jump(c, 0x68f7f8u); return;  /* 00876e05 JMP 0x68f7f8 */
}

void fn_00876e0a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d068cu;  /* 00876e0a MOV ECX,0x9d068c */
    c->eip = 0x876e0au; recomp_jump(c, 0x876e0fu); return;
}

void fn_00876e0f(X86 *RECOMP_CTX c) {
L_00876e0f: ;
    {   /* 00876e0f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876e0fu && t_ < 0x876e15u) {
        switch (t_) {
        case 0x876e0fu: RECOMP_BACKEDGE(c); goto L_00876e0f;
        default: break;
        }
        }
        c->eip = 0x876e0fu; recomp_jump(c, t_); return;
    }
}

void fn_00876e15(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d5f40u;  /* 00876e15 MOV ECX,0x9d5f40 */
    c->eip = 0x876e15u; recomp_jump(c, 0x876e1au); return;
}

void fn_00876e1a(X86 *RECOMP_CTX c) {
    c->eip = 0x876e1au; recomp_jump(c, 0x68f7f8u); return;  /* 00876e1a JMP 0x68f7f8 */
}

void fn_00876e1f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d06acu;  /* 00876e1f MOV ECX,0x9d06ac */
    c->eip = 0x876e1fu; recomp_jump(c, 0x876e24u); return;
}

void fn_00876e24(X86 *RECOMP_CTX c) {
L_00876e24: ;
    {   /* 00876e24 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876e24u && t_ < 0x876e2au) {
        switch (t_) {
        case 0x876e24u: RECOMP_BACKEDGE(c); goto L_00876e24;
        default: break;
        }
        }
        c->eip = 0x876e24u; recomp_jump(c, t_); return;
    }
}

void fn_00876e2a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d29a0u;  /* 00876e2a MOV ECX,0x9d29a0 */
    c->eip = 0x876e2au; recomp_jump(c, 0x876e2fu); return;
}

void fn_00876e2f(X86 *RECOMP_CTX c) {
    c->eip = 0x876e2fu; recomp_jump(c, 0x68f7f8u); return;  /* 00876e2f JMP 0x68f7f8 */
}

void fn_00876e34(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d06ccu;  /* 00876e34 MOV ECX,0x9d06cc */
    c->eip = 0x876e34u; recomp_jump(c, 0x876e39u); return;
}

void fn_00876e39(X86 *RECOMP_CTX c) {
L_00876e39: ;
    {   /* 00876e39 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876e39u && t_ < 0x876e3fu) {
        switch (t_) {
        case 0x876e39u: RECOMP_BACKEDGE(c); goto L_00876e39;
        default: break;
        }
        }
        c->eip = 0x876e39u; recomp_jump(c, t_); return;
    }
}

void fn_00876e3f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9dddc0u;  /* 00876e3f MOV ECX,0x9dddc0 */
    c->eip = 0x876e3fu; recomp_jump(c, 0x876e44u); return;
}

void fn_00876e44(X86 *RECOMP_CTX c) {
    c->eip = 0x876e44u; recomp_jump(c, 0x68f7f8u); return;  /* 00876e44 JMP 0x68f7f8 */
}

void fn_00876e49(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d06ecu;  /* 00876e49 MOV ECX,0x9d06ec */
    c->eip = 0x876e49u; recomp_jump(c, 0x876e4eu); return;
}

void fn_00876e4e(X86 *RECOMP_CTX c) {
L_00876e4e: ;
    {   /* 00876e4e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876e4eu && t_ < 0x876e54u) {
        switch (t_) {
        case 0x876e4eu: RECOMP_BACKEDGE(c); goto L_00876e4e;
        default: break;
        }
        }
        c->eip = 0x876e4eu; recomp_jump(c, t_); return;
    }
}

void fn_00876e54(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d8110u;  /* 00876e54 MOV ECX,0x9d8110 */
    c->eip = 0x876e54u; recomp_jump(c, 0x876e59u); return;
}

void fn_00876e59(X86 *RECOMP_CTX c) {
    c->eip = 0x876e59u; recomp_jump(c, 0x68f7f8u); return;  /* 00876e59 JMP 0x68f7f8 */
}

void fn_00876e5e(X86 *RECOMP_CTX c) {
    wr32(0x9da7d0u, (uint32_t)(0x881100u));  /* 00876e5e MOV dword ptr [0x9da7d0],0x881100 */
    c->eip = 0x876e5eu; recomp_jump(c, 0x876e68u); return;
}

void fn_00876e68(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876e68 RET */
}

void fn_00876e69(X86 *RECOMP_CTX c) {
    wr32(0x9d4450u, (uint32_t)(0x881100u));  /* 00876e69 MOV dword ptr [0x9d4450],0x881100 */
    c->eip = 0x876e69u; recomp_jump(c, 0x876e73u); return;
}

void fn_00876e73(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876e73 RET */
}

void fn_00876e74(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d0714u;  /* 00876e74 MOV ECX,0x9d0714 */
    c->eip = 0x876e74u; recomp_jump(c, 0x876e79u); return;
}

void fn_00876e79(X86 *RECOMP_CTX c) {
L_00876e79: ;
    {   /* 00876e79 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876e79u && t_ < 0x876e7fu) {
        switch (t_) {
        case 0x876e79u: RECOMP_BACKEDGE(c); goto L_00876e79;
        default: break;
        }
        }
        c->eip = 0x876e79u; recomp_jump(c, t_); return;
    }
}

void fn_00876e7f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d6c70u;  /* 00876e7f MOV ECX,0x9d6c70 */
    c->eip = 0x876e7fu; recomp_jump(c, 0x876e84u); return;
}

void fn_00876e84(X86 *RECOMP_CTX c) {
    c->eip = 0x876e84u; recomp_jump(c, 0x68f7f8u); return;  /* 00876e84 JMP 0x68f7f8 */
}

void fn_00876e89(X86 *RECOMP_CTX c) {
    wr32(0x9d5678u, (uint32_t)(0x881100u));  /* 00876e89 MOV dword ptr [0x9d5678],0x881100 */
    c->eip = 0x876e89u; recomp_jump(c, 0x876e93u); return;
}

void fn_00876e93(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876e93 RET */
}

void fn_00876e94(X86 *RECOMP_CTX c) {
    wr32(0x9da450u, (uint32_t)(0x881100u));  /* 00876e94 MOV dword ptr [0x9da450],0x881100 */
    c->eip = 0x876e94u; recomp_jump(c, 0x876e9eu); return;
}

void fn_00876e9e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876e9e RET */
}

void fn_00876e9f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d073cu;  /* 00876e9f MOV ECX,0x9d073c */
    c->eip = 0x876e9fu; recomp_jump(c, 0x876ea4u); return;
}

void fn_00876ea4(X86 *RECOMP_CTX c) {
L_00876ea4: ;
    {   /* 00876ea4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876ea4u && t_ < 0x876eaau) {
        switch (t_) {
        case 0x876ea4u: RECOMP_BACKEDGE(c); goto L_00876ea4;
        default: break;
        }
        }
        c->eip = 0x876ea4u; recomp_jump(c, t_); return;
    }
}

void fn_00876eaa(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9db478u;  /* 00876eaa MOV ECX,0x9db478 */
    c->eip = 0x876eaau; recomp_jump(c, 0x876eafu); return;
}

void fn_00876eaf(X86 *RECOMP_CTX c) {
    c->eip = 0x876eafu; recomp_jump(c, 0x68f7f8u); return;  /* 00876eaf JMP 0x68f7f8 */
}

void fn_00876eb4(X86 *RECOMP_CTX c) {
    wr32(0x9dde80u, (uint32_t)(0x881100u));  /* 00876eb4 MOV dword ptr [0x9dde80],0x881100 */
    c->eip = 0x876eb4u; recomp_jump(c, 0x876ebeu); return;
}

void fn_00876ebe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ebe RET */
}

void fn_00876ebf(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d0760u;  /* 00876ebf MOV ECX,0x9d0760 */
    c->eip = 0x876ebfu; recomp_jump(c, 0x876ec4u); return;
}

void fn_00876ec4(X86 *RECOMP_CTX c) {
L_00876ec4: ;
    {   /* 00876ec4 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x876ec4u && t_ < 0x876ecau) {
        switch (t_) {
        case 0x876ec4u: RECOMP_BACKEDGE(c); goto L_00876ec4;
        default: break;
        }
        }
        c->eip = 0x876ec4u; recomp_jump(c, t_); return;
    }
}

void fn_00876eca(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9da388u;  /* 00876eca MOV ECX,0x9da388 */
    c->eip = 0x876ecau; recomp_jump(c, 0x876ecfu); return;
}

void fn_00876ecf(X86 *RECOMP_CTX c) {
    c->eip = 0x876ecfu; recomp_jump(c, 0x68f7f8u); return;  /* 00876ecf JMP 0x68f7f8 */
}

void fn_00876ed4(X86 *RECOMP_CTX c) {
    wr32(0x9d6e88u, (uint32_t)(0x881100u));  /* 00876ed4 MOV dword ptr [0x9d6e88],0x881100 */
    c->eip = 0x876ed4u; recomp_jump(c, 0x876edeu); return;
}

void fn_00876ede(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ede RET */
}

void fn_00876edf(X86 *RECOMP_CTX c) {
    wr32(0x9dcfb0u, (uint32_t)(0x881100u));  /* 00876edf MOV dword ptr [0x9dcfb0],0x881100 */
    c->eip = 0x876edfu; recomp_jump(c, 0x876ee9u); return;
}

void fn_00876ee9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ee9 RET */
}

void fn_00876eea(X86 *RECOMP_CTX c) {
    wr32(0x9d1800u, (uint32_t)(0x881100u));  /* 00876eea MOV dword ptr [0x9d1800],0x881100 */
    c->eip = 0x876eeau; recomp_jump(c, 0x876ef4u); return;
}

void fn_00876ef4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ef4 RET */
}

void fn_00876ef5(X86 *RECOMP_CTX c) {
    wr32(0x9d5888u, (uint32_t)(0x881100u));  /* 00876ef5 MOV dword ptr [0x9d5888],0x881100 */
    c->eip = 0x876ef5u; recomp_jump(c, 0x876effu); return;
}

void fn_00876eff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876eff RET */
}

void fn_00876f00(X86 *RECOMP_CTX c) {
    wr32(0x9de490u, (uint32_t)(0x881100u));  /* 00876f00 MOV dword ptr [0x9de490],0x881100 */
    c->eip = 0x876f00u; recomp_jump(c, 0x876f0au); return;
}

void fn_00876f0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f0a RET */
}

void fn_00876f0b(X86 *RECOMP_CTX c) {
    wr32(0x9d7758u, (uint32_t)(0x881100u));  /* 00876f0b MOV dword ptr [0x9d7758],0x881100 */
    c->eip = 0x876f0bu; recomp_jump(c, 0x876f15u); return;
}

void fn_00876f15(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f15 RET */
}

void fn_00876f16(X86 *RECOMP_CTX c) {
    wr32(0x9dba10u, (uint32_t)(0x881100u));  /* 00876f16 MOV dword ptr [0x9dba10],0x881100 */
    c->eip = 0x876f16u; recomp_jump(c, 0x876f20u); return;
}

void fn_00876f20(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f20 RET */
}

void fn_00876f21(X86 *RECOMP_CTX c) {
    wr32(0x9d1c00u, (uint32_t)(0x881100u));  /* 00876f21 MOV dword ptr [0x9d1c00],0x881100 */
    c->eip = 0x876f21u; recomp_jump(c, 0x876f2bu); return;
}

void fn_00876f2b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f2b RET */
}

void fn_00876f2c(X86 *RECOMP_CTX c) {
    wr32(0x9d83e0u, (uint32_t)(0x881100u));  /* 00876f2c MOV dword ptr [0x9d83e0],0x881100 */
    c->eip = 0x876f2cu; recomp_jump(c, 0x876f36u); return;
}

void fn_00876f36(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f36 RET */
}

void fn_00876f37(X86 *RECOMP_CTX c) {
    wr32(0x9d8d68u, (uint32_t)(0x881100u));  /* 00876f37 MOV dword ptr [0x9d8d68],0x881100 */
    c->eip = 0x876f37u; recomp_jump(c, 0x876f41u); return;
}

void fn_00876f41(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f41 RET */
}

void fn_00876f42(X86 *RECOMP_CTX c) {
    wr32(0x9d57d0u, (uint32_t)(0x881100u));  /* 00876f42 MOV dword ptr [0x9d57d0],0x881100 */
    c->eip = 0x876f42u; recomp_jump(c, 0x876f4cu); return;
}

void fn_00876f4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f4c RET */
}

void fn_00876f4d(X86 *RECOMP_CTX c) {
    wr32(0x9d2e00u, (uint32_t)(0x881100u));  /* 00876f4d MOV dword ptr [0x9d2e00],0x881100 */
    c->eip = 0x876f4du; recomp_jump(c, 0x876f57u); return;
}

void fn_00876f57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f57 RET */
}

void fn_00876f58(X86 *RECOMP_CTX c) {
    wr32(0x9d5b38u, (uint32_t)(0x881100u));  /* 00876f58 MOV dword ptr [0x9d5b38],0x881100 */
    c->eip = 0x876f58u; recomp_jump(c, 0x876f62u); return;
}

void fn_00876f62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f62 RET */
}

void fn_00876f63(X86 *RECOMP_CTX c) {
    wr32(0x9de340u, (uint32_t)(0x881100u));  /* 00876f63 MOV dword ptr [0x9de340],0x881100 */
    c->eip = 0x876f63u; recomp_jump(c, 0x876f6du); return;
}

void fn_00876f6d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f6d RET */
}

void fn_00876f6e(X86 *RECOMP_CTX c) {
    wr32(0x9dd3b0u, (uint32_t)(0x881100u));  /* 00876f6e MOV dword ptr [0x9dd3b0],0x881100 */
    c->eip = 0x876f6eu; recomp_jump(c, 0x876f78u); return;
}

void fn_00876f78(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f78 RET */
}

void fn_00876f79(X86 *RECOMP_CTX c) {
    wr32(0x9d6168u, (uint32_t)(0x881100u));  /* 00876f79 MOV dword ptr [0x9d6168],0x881100 */
    c->eip = 0x876f79u; recomp_jump(c, 0x876f83u); return;
}

void fn_00876f83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f83 RET */
}

void fn_00876f84(X86 *RECOMP_CTX c) {
    wr32(0x9d1ea8u, (uint32_t)(0x881100u));  /* 00876f84 MOV dword ptr [0x9d1ea8],0x881100 */
    c->eip = 0x876f84u; recomp_jump(c, 0x876f8eu); return;
}

void fn_00876f8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f8e RET */
}

void fn_00876f8f(X86 *RECOMP_CTX c) {
    wr32(0x9d78c0u, (uint32_t)(0x881100u));  /* 00876f8f MOV dword ptr [0x9d78c0],0x881100 */
    c->eip = 0x876f8fu; recomp_jump(c, 0x876f99u); return;
}

void fn_00876f99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876f99 RET */
}

void fn_00876f9a(X86 *RECOMP_CTX c) {
    wr32(0x9d8068u, (uint32_t)(0x881100u));  /* 00876f9a MOV dword ptr [0x9d8068],0x881100 */
    c->eip = 0x876f9au; recomp_jump(c, 0x876fa4u); return;
}

void fn_00876fa4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876fa4 RET */
}

void fn_00876fa5(X86 *RECOMP_CTX c) {
    wr32(0x9dad28u, (uint32_t)(0x881100u));  /* 00876fa5 MOV dword ptr [0x9dad28],0x881100 */
    c->eip = 0x876fa5u; recomp_jump(c, 0x876fafu); return;
}

void fn_00876faf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876faf RET */
}

void fn_00876fb0(X86 *RECOMP_CTX c) {
    wr32(0x9d3cb8u, (uint32_t)(0x881100u));  /* 00876fb0 MOV dword ptr [0x9d3cb8],0x881100 */
    c->eip = 0x876fb0u; recomp_jump(c, 0x876fbau); return;
}

void fn_00876fba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876fba RET */
}

void fn_00876fbb(X86 *RECOMP_CTX c) {
    wr32(0x9d3e28u, (uint32_t)(0x881100u));  /* 00876fbb MOV dword ptr [0x9d3e28],0x881100 */
    c->eip = 0x876fbbu; recomp_jump(c, 0x876fc5u); return;
}

void fn_00876fc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876fc5 RET */
}

void fn_00876fc6(X86 *RECOMP_CTX c) {
    wr32(0x9de1d8u, (uint32_t)(0x881100u));  /* 00876fc6 MOV dword ptr [0x9de1d8],0x881100 */
    c->eip = 0x876fc6u; recomp_jump(c, 0x876fd0u); return;
}

void fn_00876fd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876fd0 RET */
}

void fn_00876fd1(X86 *RECOMP_CTX c) {
    wr32(0x9de130u, (uint32_t)(0x881100u));  /* 00876fd1 MOV dword ptr [0x9de130],0x881100 */
    c->eip = 0x876fd1u; recomp_jump(c, 0x876fdbu); return;
}

void fn_00876fdb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876fdb RET */
}

void fn_00876fdc(X86 *RECOMP_CTX c) {
    wr32(0x9d4d68u, (uint32_t)(0x881100u));  /* 00876fdc MOV dword ptr [0x9d4d68],0x881100 */
    c->eip = 0x876fdcu; recomp_jump(c, 0x876fe6u); return;
}

void fn_00876fe6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876fe6 RET */
}

void fn_00876fe7(X86 *RECOMP_CTX c) {
    wr32(0x9dc190u, (uint32_t)(0x881100u));  /* 00876fe7 MOV dword ptr [0x9dc190],0x881100 */
    c->eip = 0x876fe7u; recomp_jump(c, 0x876ff1u); return;
}

void fn_00876ff1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ff1 RET */
}

void fn_00876ff2(X86 *RECOMP_CTX c) {
    wr32(0x9d5420u, (uint32_t)(0x881100u));  /* 00876ff2 MOV dword ptr [0x9d5420],0x881100 */
    c->eip = 0x876ff2u; recomp_jump(c, 0x876ffcu); return;
}

void fn_00876ffc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00876ffc RET */
}

void fn_00876ffd(X86 *RECOMP_CTX c) {
    wr32(0x9d2b08u, (uint32_t)(0x881100u));  /* 00876ffd MOV dword ptr [0x9d2b08],0x881100 */
    c->eip = 0x876ffdu; recomp_jump(c, 0x877007u); return;
}

void fn_00877007(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877007 RET */
}

void fn_00877008(X86 *RECOMP_CTX c) {
    wr32(0x9d9380u, (uint32_t)(0x881100u));  /* 00877008 MOV dword ptr [0x9d9380],0x881100 */
    c->eip = 0x877008u; recomp_jump(c, 0x877012u); return;
}

void fn_00877012(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877012 RET */
}

void fn_00877013(X86 *RECOMP_CTX c) {
    wr32(0x9d6578u, (uint32_t)(0x881100u));  /* 00877013 MOV dword ptr [0x9d6578],0x881100 */
    c->eip = 0x877013u; recomp_jump(c, 0x87701du); return;
}

void fn_0087701d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087701d RET */
}

void fn_0087701e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d0f54u;  /* 0087701e MOV ECX,0x9d0f54 */
    c->eip = 0x87701eu; recomp_jump(c, 0x877023u); return;
}

void fn_00877023(X86 *RECOMP_CTX c) {
L_00877023: ;
    {   /* 00877023 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877023u && t_ < 0x877029u) {
        switch (t_) {
        case 0x877023u: RECOMP_BACKEDGE(c); goto L_00877023;
        default: break;
        }
        }
        c->eip = 0x877023u; recomp_jump(c, t_); return;
    }
}

void fn_00877029(X86 *RECOMP_CTX c) {
    wr32(0x9d2150u, (uint32_t)(0x881100u));  /* 00877029 MOV dword ptr [0x9d2150],0x881100 */
    c->eip = 0x877029u; recomp_jump(c, 0x877033u); return;
}

void fn_00877033(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877033 RET */
}

void fn_00877034(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d0f78u;  /* 00877034 MOV ECX,0x9d0f78 */
    c->eip = 0x877034u; recomp_jump(c, 0x877039u); return;
}

void fn_00877039(X86 *RECOMP_CTX c) {
L_00877039: ;
    {   /* 00877039 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877039u && t_ < 0x87703fu) {
        switch (t_) {
        case 0x877039u: RECOMP_BACKEDGE(c); goto L_00877039;
        default: break;
        }
        }
        c->eip = 0x877039u; recomp_jump(c, t_); return;
    }
}

void fn_0087703f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9da160u;  /* 0087703f MOV ECX,0x9da160 */
    c->eip = 0x87703fu; recomp_jump(c, 0x877044u); return;
}

void fn_00877044(X86 *RECOMP_CTX c) {
    c->eip = 0x877044u; recomp_jump(c, 0x68f7f8u); return;  /* 00877044 JMP 0x68f7f8 */
}

void fn_00877049(X86 *RECOMP_CTX c) {
    wr32(0x9d8ec8u, (uint32_t)(0x881100u));  /* 00877049 MOV dword ptr [0x9d8ec8],0x881100 */
    c->eip = 0x877049u; recomp_jump(c, 0x877053u); return;
}

void fn_00877053(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877053 RET */
}

void fn_00877054(X86 *RECOMP_CTX c) {
    wr32(0x9dd058u, (uint32_t)(0x881100u));  /* 00877054 MOV dword ptr [0x9dd058],0x881100 */
    c->eip = 0x877054u; recomp_jump(c, 0x87705eu); return;
}

void fn_0087705e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087705e RET */
}

void fn_0087705f(X86 *RECOMP_CTX c) {
    wr32(0x9d9f58u, (uint32_t)(0x881100u));  /* 0087705f MOV dword ptr [0x9d9f58],0x881100 */
    c->eip = 0x87705fu; recomp_jump(c, 0x877069u); return;
}

void fn_00877069(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877069 RET */
}

void fn_0087706a(X86 *RECOMP_CTX c) {
    wr32(0x9d4c10u, (uint32_t)(0x881100u));  /* 0087706a MOV dword ptr [0x9d4c10],0x881100 */
    c->eip = 0x87706au; recomp_jump(c, 0x877074u); return;
}

void fn_00877074(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877074 RET */
}

void fn_00877075(X86 *RECOMP_CTX c) {
    wr32(0x9d7130u, (uint32_t)(0x881100u));  /* 00877075 MOV dword ptr [0x9d7130],0x881100 */
    c->eip = 0x877075u; recomp_jump(c, 0x87707fu); return;
}

void fn_0087707f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087707f RET */
}

void fn_00877080(X86 *RECOMP_CTX c) {
    wr32(0x9d34a8u, (uint32_t)(0x881100u));  /* 00877080 MOV dword ptr [0x9d34a8],0x881100 */
    c->eip = 0x877080u; recomp_jump(c, 0x87708au); return;
}

void fn_0087708a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087708a RET */
}

void fn_0087708b(X86 *RECOMP_CTX c) {
    wr32(0x9d6d30u, (uint32_t)(0x881100u));  /* 0087708b MOV dword ptr [0x9d6d30],0x881100 */
    c->eip = 0x87708bu; recomp_jump(c, 0x877095u); return;
}

void fn_00877095(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877095 RET */
}

void fn_00877096(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d0facu;  /* 00877096 MOV ECX,0x9d0fac */
    c->eip = 0x877096u; recomp_jump(c, 0x87709bu); return;
}

void fn_0087709b(X86 *RECOMP_CTX c) {
L_0087709b: ;
    {   /* 0087709b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87709bu && t_ < 0x8770a1u) {
        switch (t_) {
        case 0x87709bu: RECOMP_BACKEDGE(c); goto L_0087709b;
        default: break;
        }
        }
        c->eip = 0x87709bu; recomp_jump(c, t_); return;
    }
}

void fn_008770a1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d28e0u;  /* 008770a1 MOV ECX,0x9d28e0 */
    c->eip = 0x8770a1u; recomp_jump(c, 0x8770a6u); return;
}

void fn_008770a6(X86 *RECOMP_CTX c) {
    c->eip = 0x8770a6u; recomp_jump(c, 0x68f7f8u); return;  /* 008770a6 JMP 0x68f7f8 */
}

void fn_008770ab(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d0fccu;  /* 008770ab MOV ECX,0x9d0fcc */
    c->eip = 0x8770abu; recomp_jump(c, 0x8770b0u); return;
}

void fn_008770b0(X86 *RECOMP_CTX c) {
L_008770b0: ;
    {   /* 008770b0 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8770b0u && t_ < 0x8770b6u) {
        switch (t_) {
        case 0x8770b0u: RECOMP_BACKEDGE(c); goto L_008770b0;
        default: break;
        }
        }
        c->eip = 0x8770b0u; recomp_jump(c, t_); return;
    }
}

void fn_008770b6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9da220u;  /* 008770b6 MOV ECX,0x9da220 */
    c->eip = 0x8770b6u; recomp_jump(c, 0x8770bbu); return;
}

void fn_008770bb(X86 *RECOMP_CTX c) {
    c->eip = 0x8770bbu; recomp_jump(c, 0x68f7f8u); return;  /* 008770bb JMP 0x68f7f8 */
}

void fn_008770c0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d0fecu;  /* 008770c0 MOV ECX,0x9d0fec */
    c->eip = 0x8770c0u; recomp_jump(c, 0x8770c5u); return;
}

void fn_008770c5(X86 *RECOMP_CTX c) {
L_008770c5: ;
    {   /* 008770c5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8770c5u && t_ < 0x8770cbu) {
        switch (t_) {
        case 0x8770c5u: RECOMP_BACKEDGE(c); goto L_008770c5;
        default: break;
        }
        }
        c->eip = 0x8770c5u; recomp_jump(c, t_); return;
    }
}

void fn_008770cb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9de280u;  /* 008770cb MOV ECX,0x9de280 */
    c->eip = 0x8770cbu; recomp_jump(c, 0x8770d0u); return;
}

void fn_008770d0(X86 *RECOMP_CTX c) {
    c->eip = 0x8770d0u; recomp_jump(c, 0x68f7f8u); return;  /* 008770d0 JMP 0x68f7f8 */
}

void fn_008770d5(X86 *RECOMP_CTX c) {
    wr32(0x9d5be8u, (uint32_t)(0x881100u));  /* 008770d5 MOV dword ptr [0x9d5be8],0x881100 */
    c->eip = 0x8770d5u; recomp_jump(c, 0x8770dfu); return;
}

void fn_008770df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008770df RET */
}

void fn_008770e0(X86 *RECOMP_CTX c) {
    wr32(0x9d9178u, (uint32_t)(0x881100u));  /* 008770e0 MOV dword ptr [0x9d9178],0x881100 */
    c->eip = 0x8770e0u; recomp_jump(c, 0x8770eau); return;
}

void fn_008770ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008770ea RET */
}

void fn_008770eb(X86 *RECOMP_CTX c) {
    wr32(0x9d2eb8u, (uint32_t)(0x881100u));  /* 008770eb MOV dword ptr [0x9d2eb8],0x881100 */
    c->eip = 0x8770ebu; recomp_jump(c, 0x8770f5u); return;
}

void fn_008770f5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008770f5 RET */
}

void fn_008770f6(X86 *RECOMP_CTX c) {
    wr32(0x9db5f0u, (uint32_t)(0x881100u));  /* 008770f6 MOV dword ptr [0x9db5f0],0x881100 */
    c->eip = 0x8770f6u; recomp_jump(c, 0x877100u); return;
}

void fn_00877100(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877100 RET */
}

void fn_00877101(X86 *RECOMP_CTX c) {
    wr32(0x9d32a8u, (uint32_t)(0x881100u));  /* 00877101 MOV dword ptr [0x9d32a8],0x881100 */
    c->eip = 0x877101u; recomp_jump(c, 0x87710bu); return;
}

void fn_0087710b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087710b RET */
}

void fn_0087710c(X86 *RECOMP_CTX c) {
    wr32(0x9d9b28u, (uint32_t)(0x881100u));  /* 0087710c MOV dword ptr [0x9d9b28],0x881100 */
    c->eip = 0x87710cu; recomp_jump(c, 0x877116u); return;
}

void fn_00877116(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877116 RET */
}

void fn_00877117(X86 *RECOMP_CTX c) {
    wr32(0x9d2360u, (uint32_t)(0x881100u));  /* 00877117 MOV dword ptr [0x9d2360],0x881100 */
    c->eip = 0x877117u; recomp_jump(c, 0x877121u); return;
}

void fn_00877121(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877121 RET */
}

void fn_00877122(X86 *RECOMP_CTX c) {
    wr32(0x9d85f8u, (uint32_t)(0x881100u));  /* 00877122 MOV dword ptr [0x9d85f8],0x881100 */
    c->eip = 0x877122u; recomp_jump(c, 0x87712cu); return;
}

void fn_0087712c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087712c RET */
}

void fn_0087712d(X86 *RECOMP_CTX c) {
    wr32(0x9db538u, (uint32_t)(0x881100u));  /* 0087712d MOV dword ptr [0x9db538],0x881100 */
    c->eip = 0x87712du; recomp_jump(c, 0x877137u); return;
}

void fn_00877137(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877137 RET */
}

void fn_00877138(X86 *RECOMP_CTX c) {
    wr32(0x9d1aa8u, (uint32_t)(0x881100u));  /* 00877138 MOV dword ptr [0x9d1aa8],0x881100 */
    c->eip = 0x877138u; recomp_jump(c, 0x877142u); return;
}

void fn_00877142(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877142 RET */
}

void fn_00877143(X86 *RECOMP_CTX c) {
    wr32(0x9de5e8u, (uint32_t)(0x881100u));  /* 00877143 MOV dword ptr [0x9de5e8],0x881100 */
    c->eip = 0x877143u; recomp_jump(c, 0x87714du); return;
}

void fn_0087714d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087714d RET */
}

void fn_0087714e(X86 *RECOMP_CTX c) {
    wr32(0x9d2a60u, (uint32_t)(0x881100u));  /* 0087714e MOV dword ptr [0x9d2a60],0x881100 */
    c->eip = 0x87714eu; recomp_jump(c, 0x877158u); return;
}

void fn_00877158(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877158 RET */
}

void fn_00877159(X86 *RECOMP_CTX c) {
    wr32(0x9dc4f8u, (uint32_t)(0x881100u));  /* 00877159 MOV dword ptr [0x9dc4f8],0x881100 */
    c->eip = 0x877159u; recomp_jump(c, 0x877163u); return;
}

void fn_00877163(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877163 RET */
}

void fn_00877164(X86 *RECOMP_CTX c) {
    wr32(0x9dbc20u, (uint32_t)(0x881100u));  /* 00877164 MOV dword ptr [0x9dbc20],0x881100 */
    c->eip = 0x877164u; recomp_jump(c, 0x87716eu); return;
}

void fn_0087716e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087716e RET */
}

void fn_0087716f(X86 *RECOMP_CTX c) {
    wr32(0x9dd510u, (uint32_t)(0x881100u));  /* 0087716f MOV dword ptr [0x9dd510],0x881100 */
    c->eip = 0x87716fu; recomp_jump(c, 0x877179u); return;
}

void fn_00877179(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877179 RET */
}

void fn_0087717a(X86 *RECOMP_CTX c) {
    wr32(0x9d3158u, (uint32_t)(0x881100u));  /* 0087717a MOV dword ptr [0x9d3158],0x881100 */
    c->eip = 0x87717au; recomp_jump(c, 0x877184u); return;
}

void fn_00877184(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877184 RET */
}

void fn_00877185(X86 *RECOMP_CTX c) {
    wr32(0x9d95d0u, (uint32_t)(0x881100u));  /* 00877185 MOV dword ptr [0x9d95d0],0x881100 */
    c->eip = 0x877185u; recomp_jump(c, 0x87718fu); return;
}

void fn_0087718f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087718f RET */
}

void fn_00877190(X86 *RECOMP_CTX c) {
    wr32(0x9dbb78u, (uint32_t)(0x881100u));  /* 00877190 MOV dword ptr [0x9dbb78],0x881100 */
    c->eip = 0x877190u; recomp_jump(c, 0x87719au); return;
}

void fn_0087719a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087719a RET */
}

void fn_0087719b(X86 *RECOMP_CTX c) {
    wr32(0x9daa80u, (uint32_t)(0x881100u));  /* 0087719b MOV dword ptr [0x9daa80],0x881100 */
    c->eip = 0x87719bu; recomp_jump(c, 0x8771a5u); return;
}

void fn_008771a5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008771a5 RET */
}

void fn_008771a6(X86 *RECOMP_CTX c) {
    wr32(0x9dc0e8u, (uint32_t)(0x881100u));  /* 008771a6 MOV dword ptr [0x9dc0e8],0x881100 */
    c->eip = 0x8771a6u; recomp_jump(c, 0x8771b0u); return;
}

void fn_008771b0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008771b0 RET */
}

void fn_008771b1(X86 *RECOMP_CTX c) {
    wr32(0x9d3a10u, (uint32_t)(0x881100u));  /* 008771b1 MOV dword ptr [0x9d3a10],0x881100 */
    c->eip = 0x8771b1u; recomp_jump(c, 0x8771bbu); return;
}

void fn_008771bb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008771bb RET */
}

void fn_008771bc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d10ccu;  /* 008771bc MOV ECX,0x9d10cc */
    c->eip = 0x8771bcu; recomp_jump(c, 0x8771c1u); return;
}

void fn_008771c1(X86 *RECOMP_CTX c) {
L_008771c1: ;
    {   /* 008771c1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8771c1u && t_ < 0x8771c7u) {
        switch (t_) {
        case 0x8771c1u: RECOMP_BACKEDGE(c); goto L_008771c1;
        default: break;
        }
        }
        c->eip = 0x8771c1u; recomp_jump(c, t_); return;
    }
}

void fn_008771c7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d4e10u;  /* 008771c7 MOV ECX,0x9d4e10 */
    c->eip = 0x8771c7u; recomp_jump(c, 0x8771ccu); return;
}

void fn_008771cc(X86 *RECOMP_CTX c) {
    c->eip = 0x8771ccu; recomp_jump(c, 0x68f7f8u); return;  /* 008771cc JMP 0x68f7f8 */
}

void fn_008771d1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d10ecu;  /* 008771d1 MOV ECX,0x9d10ec */
    c->eip = 0x8771d1u; recomp_jump(c, 0x8771d6u); return;
}

void fn_008771d6(X86 *RECOMP_CTX c) {
L_008771d6: ;
    {   /* 008771d6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8771d6u && t_ < 0x8771dcu) {
        switch (t_) {
        case 0x8771d6u: RECOMP_BACKEDGE(c); goto L_008771d6;
        default: break;
        }
        }
        c->eip = 0x8771d6u; recomp_jump(c, t_); return;
    }
}

void fn_008771dc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d22a0u;  /* 008771dc MOV ECX,0x9d22a0 */
    c->eip = 0x8771dcu; recomp_jump(c, 0x8771e1u); return;
}

void fn_008771e1(X86 *RECOMP_CTX c) {
    c->eip = 0x8771e1u; recomp_jump(c, 0x68f7f8u); return;  /* 008771e1 JMP 0x68f7f8 */
}

void fn_008771e6(X86 *RECOMP_CTX c) {
    wr32(0x9dadd0u, (uint32_t)(0x881100u));  /* 008771e6 MOV dword ptr [0x9dadd0],0x881100 */
    c->eip = 0x8771e6u; recomp_jump(c, 0x8771f0u); return;
}

void fn_008771f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008771f0 RET */
}

void fn_008771f1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d1110u;  /* 008771f1 MOV ECX,0x9d1110 */
    c->eip = 0x8771f1u; recomp_jump(c, 0x8771f6u); return;
}

void fn_008771f6(X86 *RECOMP_CTX c) {
L_008771f6: ;
    {   /* 008771f6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8771f6u && t_ < 0x8771fcu) {
        switch (t_) {
        case 0x8771f6u: RECOMP_BACKEDGE(c); goto L_008771f6;
        default: break;
        }
        }
        c->eip = 0x8771f6u; recomp_jump(c, t_); return;
    }
}

void fn_008771fc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d3600u;  /* 008771fc MOV ECX,0x9d3600 */
    c->eip = 0x8771fcu; recomp_jump(c, 0x877201u); return;
}

void fn_00877201(X86 *RECOMP_CTX c) {
    c->eip = 0x877201u; recomp_jump(c, 0x68f7f8u); return;  /* 00877201 JMP 0x68f7f8 */
}

void fn_00877206(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d1130u;  /* 00877206 MOV ECX,0x9d1130 */
    c->eip = 0x877206u; recomp_jump(c, 0x87720bu); return;
}

void fn_0087720b(X86 *RECOMP_CTX c) {
L_0087720b: ;
    {   /* 0087720b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87720bu && t_ < 0x877211u) {
        switch (t_) {
        case 0x87720bu: RECOMP_BACKEDGE(c); goto L_0087720b;
        default: break;
        }
        }
        c->eip = 0x87720bu; recomp_jump(c, t_); return;
    }
}

void fn_00877211(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d8320u;  /* 00877211 MOV ECX,0x9d8320 */
    c->eip = 0x877211u; recomp_jump(c, 0x877216u); return;
}

void fn_00877216(X86 *RECOMP_CTX c) {
    c->eip = 0x877216u; recomp_jump(c, 0x68f7f8u); return;  /* 00877216 JMP 0x68f7f8 */
}

void fn_0087721b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d1150u;  /* 0087721b MOV ECX,0x9d1150 */
    c->eip = 0x87721bu; recomp_jump(c, 0x877220u); return;
}

void fn_00877220(X86 *RECOMP_CTX c) {
L_00877220: ;
    {   /* 00877220 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877220u && t_ < 0x877226u) {
        switch (t_) {
        case 0x877220u: RECOMP_BACKEDGE(c); goto L_00877220;
        default: break;
        }
        }
        c->eip = 0x877220u; recomp_jump(c, t_); return;
    }
}

void fn_00877226(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d44f8u;  /* 00877226 MOV ECX,0x9d44f8 */
    c->eip = 0x877226u; recomp_jump(c, 0x87722bu); return;
}

void fn_0087722b(X86 *RECOMP_CTX c) {
    c->eip = 0x87722bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087722b JMP 0x68f7f8 */
}

void fn_00877230(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d1170u;  /* 00877230 MOV ECX,0x9d1170 */
    c->eip = 0x877230u; recomp_jump(c, 0x877235u); return;
}

void fn_00877235(X86 *RECOMP_CTX c) {
L_00877235: ;
    {   /* 00877235 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877235u && t_ < 0x87723bu) {
        switch (t_) {
        case 0x877235u: RECOMP_BACKEDGE(c); goto L_00877235;
        default: break;
        }
        }
        c->eip = 0x877235u; recomp_jump(c, t_); return;
    }
}

void fn_0087723b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d7d90u;  /* 0087723b MOV ECX,0x9d7d90 */
    c->eip = 0x87723bu; recomp_jump(c, 0x877240u); return;
}

void fn_00877240(X86 *RECOMP_CTX c) {
    c->eip = 0x877240u; recomp_jump(c, 0x68f7f8u); return;  /* 00877240 JMP 0x68f7f8 */
}

void fn_00877245(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d1190u;  /* 00877245 MOV ECX,0x9d1190 */
    c->eip = 0x877245u; recomp_jump(c, 0x87724au); return;
}

void fn_0087724a(X86 *RECOMP_CTX c) {
L_0087724a: ;
    {   /* 0087724a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87724au && t_ < 0x877250u) {
        switch (t_) {
        case 0x87724au: RECOMP_BACKEDGE(c); goto L_0087724a;
        default: break;
        }
        }
        c->eip = 0x87724au; recomp_jump(c, t_); return;
    }
}

void fn_00877250(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9da5b0u;  /* 00877250 MOV ECX,0x9da5b0 */
    c->eip = 0x877250u; recomp_jump(c, 0x877255u); return;
}

void fn_00877255(X86 *RECOMP_CTX c) {
    c->eip = 0x877255u; recomp_jump(c, 0x68f7f8u); return;  /* 00877255 JMP 0x68f7f8 */
}

void fn_0087725a(X86 *RECOMP_CTX c) {
    wr32(0x9d8278u, (uint32_t)(0x881100u));  /* 0087725a MOV dword ptr [0x9d8278],0x881100 */
    c->eip = 0x87725au; recomp_jump(c, 0x877264u); return;
}

void fn_00877264(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877264 RET */
}

void fn_00877265(X86 *RECOMP_CTX c) {
    wr32(0x9d8768u, (uint32_t)(0x881100u));  /* 00877265 MOV dword ptr [0x9d8768],0x881100 */
    c->eip = 0x877265u; recomp_jump(c, 0x87726fu); return;
}

void fn_0087726f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087726f RET */
}

void fn_00877270(X86 *RECOMP_CTX c) {
    wr32(0x9dab28u, (uint32_t)(0x881100u));  /* 00877270 MOV dword ptr [0x9dab28],0x881100 */
    c->eip = 0x877270u; recomp_jump(c, 0x87727au); return;
}

void fn_0087727a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087727a RET */
}

void fn_0087727b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d11bcu;  /* 0087727b MOV ECX,0x9d11bc */
    c->eip = 0x87727bu; recomp_jump(c, 0x877280u); return;
}

void fn_00877280(X86 *RECOMP_CTX c) {
L_00877280: ;
    {   /* 00877280 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877280u && t_ < 0x877286u) {
        switch (t_) {
        case 0x877280u: RECOMP_BACKEDGE(c); goto L_00877280;
        default: break;
        }
        }
        c->eip = 0x877280u; recomp_jump(c, t_); return;
    }
}

void fn_00877286(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9dc2e8u;  /* 00877286 MOV ECX,0x9dc2e8 */
    c->eip = 0x877286u; recomp_jump(c, 0x87728bu); return;
}

void fn_0087728b(X86 *RECOMP_CTX c) {
    c->eip = 0x87728bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087728b JMP 0x68f7f8 */
}

void fn_00877290(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d11dcu;  /* 00877290 MOV ECX,0x9d11dc */
    c->eip = 0x877290u; recomp_jump(c, 0x877295u); return;
}

void fn_00877295(X86 *RECOMP_CTX c) {
L_00877295: ;
    {   /* 00877295 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877295u && t_ < 0x87729bu) {
        switch (t_) {
        case 0x877295u: RECOMP_BACKEDGE(c); goto L_00877295;
        default: break;
        }
        }
        c->eip = 0x877295u; recomp_jump(c, t_); return;
    }
}

void fn_0087729b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9dc028u;  /* 0087729b MOV ECX,0x9dc028 */
    c->eip = 0x87729bu; recomp_jump(c, 0x8772a0u); return;
}

void fn_008772a0(X86 *RECOMP_CTX c) {
    c->eip = 0x8772a0u; recomp_jump(c, 0x68f7f8u); return;  /* 008772a0 JMP 0x68f7f8 */
}

void fn_008772a5(X86 *RECOMP_CTX c) {
    wr32(0x9de3e8u, (uint32_t)(0x881100u));  /* 008772a5 MOV dword ptr [0x9de3e8],0x881100 */
    c->eip = 0x8772a5u; recomp_jump(c, 0x8772afu); return;
}

void fn_008772af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008772af RET */
}

void fn_008772b0(X86 *RECOMP_CTX c) {
    wr32(0x9d4ed0u, (uint32_t)(0x881100u));  /* 008772b0 MOV dword ptr [0x9d4ed0],0x881100 */
    c->eip = 0x8772b0u; recomp_jump(c, 0x8772bau); return;
}

void fn_008772ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008772ba RET */
}

void fn_008772bb(X86 *RECOMP_CTX c) {
    wr32(0x9da2e0u, (uint32_t)(0x881100u));  /* 008772bb MOV dword ptr [0x9da2e0],0x881100 */
    c->eip = 0x8772bbu; recomp_jump(c, 0x8772c5u); return;
}

void fn_008772c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008772c5 RET */
}

void fn_008772c6(X86 *RECOMP_CTX c) {
    wr32(0x9d2f60u, (uint32_t)(0x881100u));  /* 008772c6 MOV dword ptr [0x9d2f60],0x881100 */
    c->eip = 0x8772c6u; recomp_jump(c, 0x8772d0u); return;
}

void fn_008772d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008772d0 RET */
}

void fn_008772d1(X86 *RECOMP_CTX c) {
    wr32(0x9dd5b8u, (uint32_t)(0x881100u));  /* 008772d1 MOV dword ptr [0x9dd5b8],0x881100 */
    c->eip = 0x8772d1u; recomp_jump(c, 0x8772dbu); return;
}

void fn_008772db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008772db RET */
}

void fn_008772dc(X86 *RECOMP_CTX c) {
    wr32(0x9d9880u, (uint32_t)(0x881100u));  /* 008772dc MOV dword ptr [0x9d9880],0x881100 */
    c->eip = 0x8772dcu; recomp_jump(c, 0x8772e6u); return;
}

void fn_008772e6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008772e6 RET */
}

void fn_008772e7(X86 *RECOMP_CTX c) {
    wr32(0x9d76b0u, (uint32_t)(0x881100u));  /* 008772e7 MOV dword ptr [0x9d76b0],0x881100 */
    c->eip = 0x8772e7u; recomp_jump(c, 0x8772f1u); return;
}

void fn_008772f1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008772f1 RET */
}

void fn_008772f2(X86 *RECOMP_CTX c) {
    wr32(0x9d8968u, (uint32_t)(0x881100u));  /* 008772f2 MOV dword ptr [0x9d8968],0x881100 */
    c->eip = 0x8772f2u; recomp_jump(c, 0x8772fcu); return;
}

void fn_008772fc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008772fc RET */
}

void fn_008772fd(X86 *RECOMP_CTX c) {
    wr32(0x9db328u, (uint32_t)(0x881100u));  /* 008772fd MOV dword ptr [0x9db328],0x881100 */
    c->eip = 0x8772fdu; recomp_jump(c, 0x877307u); return;
}

void fn_00877307(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877307 RET */
}

void fn_00877308(X86 *RECOMP_CTX c) {
    wr32(0x9dc3a8u, (uint32_t)(0x881100u));  /* 00877308 MOV dword ptr [0x9dc3a8],0x881100 */
    c->eip = 0x877308u; recomp_jump(c, 0x877312u); return;
}

void fn_00877312(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877312 RET */
}

void fn_00877313(X86 *RECOMP_CTX c) {
    wr32(0x9d6428u, (uint32_t)(0x881100u));  /* 00877313 MOV dword ptr [0x9d6428],0x881100 */
    c->eip = 0x877313u; recomp_jump(c, 0x87731du); return;
}

void fn_0087731d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087731d RET */
}

void fn_0087731e(X86 *RECOMP_CTX c) {
    wr32(0x9d4f78u, (uint32_t)(0x881100u));  /* 0087731e MOV dword ptr [0x9d4f78],0x881100 */
    c->eip = 0x87731eu; recomp_jump(c, 0x877328u); return;
}

void fn_00877328(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877328 RET */
}

void fn_00877329(X86 *RECOMP_CTX c) {
    wr32(0x9dd260u, (uint32_t)(0x881100u));  /* 00877329 MOV dword ptr [0x9dd260],0x881100 */
    c->eip = 0x877329u; recomp_jump(c, 0x877333u); return;
}

void fn_00877333(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877333 RET */
}

void fn_00877334(X86 *RECOMP_CTX c) {
    wr32(0x9dc650u, (uint32_t)(0x881100u));  /* 00877334 MOV dword ptr [0x9dc650],0x881100 */
    c->eip = 0x877334u; recomp_jump(c, 0x87733eu); return;
}

void fn_0087733e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087733e RET */
}

void fn_0087733f(X86 *RECOMP_CTX c) {
    wr32(0x9d67c8u, (uint32_t)(0x881100u));  /* 0087733f MOV dword ptr [0x9d67c8],0x881100 */
    c->eip = 0x87733fu; recomp_jump(c, 0x877349u); return;
}

void fn_00877349(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877349 RET */
}

void fn_0087734a(X86 *RECOMP_CTX c) {
    wr32(0x9d18a8u, (uint32_t)(0x881100u));  /* 0087734a MOV dword ptr [0x9d18a8],0x881100 */
    c->eip = 0x87734au; recomp_jump(c, 0x877354u); return;
}

void fn_00877354(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877354 RET */
}

void fn_00877355(X86 *RECOMP_CTX c) {
    wr32(0x9dd900u, (uint32_t)(0x881100u));  /* 00877355 MOV dword ptr [0x9dd900],0x881100 */
    c->eip = 0x877355u; recomp_jump(c, 0x87735fu); return;
}

void fn_0087735f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087735f RET */
}

void fn_00877360(X86 *RECOMP_CTX c) {
    wr32(0x9d7ad0u, (uint32_t)(0x881100u));  /* 00877360 MOV dword ptr [0x9d7ad0],0x881100 */
    c->eip = 0x877360u; recomp_jump(c, 0x87736au); return;
}

void fn_0087736a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087736a RET */
}

void fn_0087736b(X86 *RECOMP_CTX c) {
    wr32(0x9d81d0u, (uint32_t)(0x881100u));  /* 0087736b MOV dword ptr [0x9d81d0],0x881100 */
    c->eip = 0x87736bu; recomp_jump(c, 0x877375u); return;
}

void fn_00877375(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877375 RET */
}

void fn_00877376(X86 *RECOMP_CTX c) {
    wr32(0x9dd1b8u, (uint32_t)(0x881100u));  /* 00877376 MOV dword ptr [0x9dd1b8],0x881100 */
    c->eip = 0x877376u; recomp_jump(c, 0x877380u); return;
}

void fn_00877380(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877380 RET */
}

void fn_00877381(X86 *RECOMP_CTX c) {
    wr32(0x9d1a00u, (uint32_t)(0x881100u));  /* 00877381 MOV dword ptr [0x9d1a00],0x881100 */
    c->eip = 0x877381u; recomp_jump(c, 0x87738bu); return;
}

void fn_0087738b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087738b RET */
}

void fn_0087738c(X86 *RECOMP_CTX c) {
    wr32(0x9db1d8u, (uint32_t)(0x881100u));  /* 0087738c MOV dword ptr [0x9db1d8],0x881100 */
    c->eip = 0x87738cu; recomp_jump(c, 0x877396u); return;
}

void fn_00877396(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877396 RET */
}

void fn_00877397(X86 *RECOMP_CTX c) {
    wr32(0x9d6a78u, (uint32_t)(0x881100u));  /* 00877397 MOV dword ptr [0x9d6a78],0x881100 */
    c->eip = 0x877397u; recomp_jump(c, 0x8773a1u); return;
}

void fn_008773a1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773a1 RET */
}

void fn_008773a2(X86 *RECOMP_CTX c) {
    wr32(0x9d1758u, (uint32_t)(0x881100u));  /* 008773a2 MOV dword ptr [0x9d1758],0x881100 */
    c->eip = 0x8773a2u; recomp_jump(c, 0x8773acu); return;
}

void fn_008773ac(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773ac RET */
}

void fn_008773ad(X86 *RECOMP_CTX c) {
    wr32(0x9d2d58u, (uint32_t)(0x881100u));  /* 008773ad MOV dword ptr [0x9d2d58],0x881100 */
    c->eip = 0x8773adu; recomp_jump(c, 0x8773b7u); return;
}

void fn_008773b7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773b7 RET */
}

void fn_008773b8(X86 *RECOMP_CTX c) {
    wr32(0x9dda60u, (uint32_t)(0x881100u));  /* 008773b8 MOV dword ptr [0x9dda60],0x881100 */
    c->eip = 0x8773b8u; recomp_jump(c, 0x8773c2u); return;
}

void fn_008773c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773c2 RET */
}

void fn_008773c3(X86 *RECOMP_CTX c) {
    wr32(0x9d2580u, (uint32_t)(0x881100u));  /* 008773c3 MOV dword ptr [0x9d2580],0x881100 */
    c->eip = 0x8773c3u; recomp_jump(c, 0x8773cdu); return;
}

void fn_008773cd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773cd RET */
}

void fn_008773ce(X86 *RECOMP_CTX c) {
    wr32(0x9da878u, (uint32_t)(0x881100u));  /* 008773ce MOV dword ptr [0x9da878],0x881100 */
    c->eip = 0x8773ceu; recomp_jump(c, 0x8773d8u); return;
}

void fn_008773d8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773d8 RET */
}

void fn_008773d9(X86 *RECOMP_CTX c) {
    wr32(0x9d5d38u, (uint32_t)(0x881100u));  /* 008773d9 MOV dword ptr [0x9d5d38],0x881100 */
    c->eip = 0x8773d9u; recomp_jump(c, 0x8773e3u); return;
}

void fn_008773e3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773e3 RET */
}

void fn_008773e4(X86 *RECOMP_CTX c) {
    wr32(0x9d69d0u, (uint32_t)(0x881100u));  /* 008773e4 MOV dword ptr [0x9d69d0],0x881100 */
    c->eip = 0x8773e4u; recomp_jump(c, 0x8773eeu); return;
}

void fn_008773ee(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773ee RET */
}

void fn_008773ef(X86 *RECOMP_CTX c) {
    wr32(0x9d38c0u, (uint32_t)(0x881100u));  /* 008773ef MOV dword ptr [0x9d38c0],0x881100 */
    c->eip = 0x8773efu; recomp_jump(c, 0x8773f9u); return;
}

void fn_008773f9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008773f9 RET */
}

void fn_008773fa(X86 *RECOMP_CTX c) {
    wr32(0x9dcba8u, (uint32_t)(0x881100u));  /* 008773fa MOV dword ptr [0x9dcba8],0x881100 */
    c->eip = 0x8773fau; recomp_jump(c, 0x877404u); return;
}

void fn_00877404(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877404 RET */
}

void fn_00877405(X86 *RECOMP_CTX c) {
    wr32(0x9d36c0u, (uint32_t)(0x881100u));  /* 00877405 MOV dword ptr [0x9d36c0],0x881100 */
    c->eip = 0x877405u; recomp_jump(c, 0x87740fu); return;
}

void fn_0087740f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087740f RET */
}

void fn_00877410(X86 *RECOMP_CTX c) {
    wr32(0x9d42f0u, (uint32_t)(0x881100u));  /* 00877410 MOV dword ptr [0x9d42f0],0x881100 */
    c->eip = 0x877410u; recomp_jump(c, 0x87741au); return;
}

void fn_0087741a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087741a RET */
}

void fn_0087741b(X86 *RECOMP_CTX c) {
    wr32(0x9da9c8u, (uint32_t)(0x881100u));  /* 0087741b MOV dword ptr [0x9da9c8],0x881100 */
    c->eip = 0x87741bu; recomp_jump(c, 0x877425u); return;
}

void fn_00877425(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877425 RET */
}

void fn_00877426(X86 *RECOMP_CTX c) {
    wr32(0x9db750u, (uint32_t)(0x881100u));  /* 00877426 MOV dword ptr [0x9db750],0x881100 */
    c->eip = 0x877426u; recomp_jump(c, 0x877430u); return;
}

void fn_00877430(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877430 RET */
}

void fn_00877431(X86 *RECOMP_CTX c) {
    wr32(0x9d52d0u, (uint32_t)(0x881100u));  /* 00877431 MOV dword ptr [0x9d52d0],0x881100 */
    c->eip = 0x877431u; recomp_jump(c, 0x87743bu); return;
}

void fn_0087743b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087743b RET */
}

void fn_0087743c(X86 *RECOMP_CTX c) {
    wr32(0x9d7f10u, (uint32_t)(0x881100u));  /* 0087743c MOV dword ptr [0x9d7f10],0x881100 */
    c->eip = 0x87743cu; recomp_jump(c, 0x877446u); return;
}

void fn_00877446(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877446 RET */
}

void fn_00877447(X86 *RECOMP_CTX c) {
    wr32(0x9dd858u, (uint32_t)(0x881100u));  /* 00877447 MOV dword ptr [0x9dd858],0x881100 */
    c->eip = 0x877447u; recomp_jump(c, 0x877451u); return;
}

void fn_00877451(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877451 RET */
}

void fn_00877452(X86 *RECOMP_CTX c) {
    wr32(0x9d21f8u, (uint32_t)(0x881100u));  /* 00877452 MOV dword ptr [0x9d21f8],0x881100 */
    c->eip = 0x877452u; recomp_jump(c, 0x87745cu); return;
}

void fn_0087745c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087745c RET */
}

void fn_0087745d(X86 *RECOMP_CTX c) {
    wr32(0x9d3b68u, (uint32_t)(0x881100u));  /* 0087745d MOV dword ptr [0x9d3b68],0x881100 */
    c->eip = 0x87745du; recomp_jump(c, 0x877467u); return;
}

void fn_00877467(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877467 RET */
}

void fn_00877468(X86 *RECOMP_CTX c) {
    wr32(0x9d45b8u, (uint32_t)(0x881100u));  /* 00877468 MOV dword ptr [0x9d45b8],0x881100 */
    c->eip = 0x877468u; recomp_jump(c, 0x877472u); return;
}

void fn_00877472(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877472 RET */
}

void fn_00877473(X86 *RECOMP_CTX c) {
    wr32(0x9d7088u, (uint32_t)(0x881100u));  /* 00877473 MOV dword ptr [0x9d7088],0x881100 */
    c->eip = 0x877473u; recomp_jump(c, 0x87747du); return;
}

void fn_0087747d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087747d RET */
}

void fn_0087747e(X86 *RECOMP_CTX c) {
    wr32(0x9dd660u, (uint32_t)(0x881100u));  /* 0087747e MOV dword ptr [0x9dd660],0x881100 */
    c->eip = 0x87747eu; recomp_jump(c, 0x877488u); return;
}

void fn_00877488(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877488 RET */
}

void fn_00877489(X86 *RECOMP_CTX c) {
    wr32(0x9d43a8u, (uint32_t)(0x881100u));  /* 00877489 MOV dword ptr [0x9d43a8],0x881100 */
    c->eip = 0x877489u; recomp_jump(c, 0x877493u); return;
}

void fn_00877493(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877493 RET */
}

void fn_00877494(X86 *RECOMP_CTX c) {
    wr32(0x9d5c90u, (uint32_t)(0x881100u));  /* 00877494 MOV dword ptr [0x9d5c90],0x881100 */
    c->eip = 0x877494u; recomp_jump(c, 0x87749eu); return;
}

void fn_0087749e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087749e RET */
}

void fn_0087749f(X86 *RECOMP_CTX c) {
    wr32(0x9dc7a0u, (uint32_t)(0x881100u));  /* 0087749f MOV dword ptr [0x9dc7a0],0x881100 */
    c->eip = 0x87749fu; recomp_jump(c, 0x8774a9u); return;
}

void fn_008774a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008774a9 RET */
}

void fn_008774aa(X86 *RECOMP_CTX c) {
    wr32(0x9d8810u, (uint32_t)(0x881100u));  /* 008774aa MOV dword ptr [0x9d8810],0x881100 */
    c->eip = 0x8774aau; recomp_jump(c, 0x8774b4u); return;
}

void fn_008774b4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008774b4 RET */
}

void fn_008774b5(X86 *RECOMP_CTX c) {
    wr32(0x9d5378u, (uint32_t)(0x881100u));  /* 008774b5 MOV dword ptr [0x9d5378],0x881100 */
    c->eip = 0x8774b5u; recomp_jump(c, 0x8774bfu); return;
}

void fn_008774bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008774bf RET */
}

void fn_008774c0(X86 *RECOMP_CTX c) {
    wr32(0x9d8548u, (uint32_t)(0x881100u));  /* 008774c0 MOV dword ptr [0x9d8548],0x881100 */
    c->eip = 0x8774c0u; recomp_jump(c, 0x8774cau); return;
}

void fn_008774ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008774ca RET */
}

void fn_008774cb(X86 *RECOMP_CTX c) {
    wr32(0x9d9018u, (uint32_t)(0x881100u));  /* 008774cb MOV dword ptr [0x9d9018],0x881100 */
    c->eip = 0x8774cbu; recomp_jump(c, 0x8774d5u); return;
}

void fn_008774d5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008774d5 RET */
}

void fn_008774d6(X86 *RECOMP_CTX c) {
    wr32(0x9dcda8u, (uint32_t)(0x881100u));  /* 008774d6 MOV dword ptr [0x9dcda8],0x881100 */
    c->eip = 0x8774d6u; recomp_jump(c, 0x8774e0u); return;
}

void fn_008774e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008774e0 RET */
}

void fn_008774e1(X86 *RECOMP_CTX c) {
    wr32(0x9d5720u, (uint32_t)(0x881100u));  /* 008774e1 MOV dword ptr [0x9d5720],0x881100 */
    c->eip = 0x8774e1u; recomp_jump(c, 0x8774ebu); return;
}

void fn_008774eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008774eb RET */
}

void fn_008774ec(X86 *RECOMP_CTX c) {
    wr32(0x9d1f58u, (uint32_t)(0x881100u));  /* 008774ec MOV dword ptr [0x9d1f58],0x881100 */
    c->eip = 0x8774ecu; recomp_jump(c, 0x8774f6u); return;
}

void fn_008774f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008774f6 RET */
}

void fn_008774f7(X86 *RECOMP_CTX c) {
    wr32(0x9d3358u, (uint32_t)(0x881100u));  /* 008774f7 MOV dword ptr [0x9d3358],0x881100 */
    c->eip = 0x8774f7u; recomp_jump(c, 0x877501u); return;
}

void fn_00877501(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877501 RET */
}

void fn_00877502(X86 *RECOMP_CTX c) {
    wr32(0x9ddb08u, (uint32_t)(0x881100u));  /* 00877502 MOV dword ptr [0x9ddb08],0x881100 */
    c->eip = 0x877502u; recomp_jump(c, 0x87750cu); return;
}

void fn_0087750c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087750c RET */
}

void fn_0087750d(X86 *RECOMP_CTX c) {
    wr32(0x9d7808u, (uint32_t)(0x881100u));  /* 0087750d MOV dword ptr [0x9d7808],0x881100 */
    c->eip = 0x87750du; recomp_jump(c, 0x877517u); return;
}

void fn_00877517(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877517 RET */
}

void fn_00877518(X86 *RECOMP_CTX c) {
    wr32(0x9da670u, (uint32_t)(0x881100u));  /* 00877518 MOV dword ptr [0x9da670],0x881100 */
    c->eip = 0x877518u; recomp_jump(c, 0x877522u); return;
}

void fn_00877522(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877522 RET */
}

void fn_00877523(X86 *RECOMP_CTX c) {
    wr32(0x9d64d0u, (uint32_t)(0x881100u));  /* 00877523 MOV dword ptr [0x9d64d0],0x881100 */
    c->eip = 0x877523u; recomp_jump(c, 0x87752du); return;
}

void fn_0087752d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087752d RET */
}

void fn_0087752e(X86 *RECOMP_CTX c) {
    wr32(0x9dafd8u, (uint32_t)(0x881100u));  /* 0087752e MOV dword ptr [0x9dafd8],0x881100 */
    c->eip = 0x87752eu; recomp_jump(c, 0x877538u); return;
}

void fn_00877538(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877538 RET */
}

void fn_00877539(X86 *RECOMP_CTX c) {
    wr32(0x9d92d0u, (uint32_t)(0x881100u));  /* 00877539 MOV dword ptr [0x9d92d0],0x881100 */
    c->eip = 0x877539u; recomp_jump(c, 0x877543u); return;
}

void fn_00877543(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877543 RET */
}

void fn_00877544(X86 *RECOMP_CTX c) {
    wr32(0x9dd308u, (uint32_t)(0x881100u));  /* 00877544 MOV dword ptr [0x9dd308],0x881100 */
    c->eip = 0x877544u; recomp_jump(c, 0x87754eu); return;
}

void fn_0087754e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087754e RET */
}

void fn_0087754f(X86 *RECOMP_CTX c) {
    wr32(0x9d60b8u, (uint32_t)(0x881100u));  /* 0087754f MOV dword ptr [0x9d60b8],0x881100 */
    c->eip = 0x87754fu; recomp_jump(c, 0x877559u); return;
}

void fn_00877559(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877559 RET */
}

void fn_0087755a(X86 *RECOMP_CTX c) {
    wr32(0x9da718u, (uint32_t)(0x881100u));  /* 0087755a MOV dword ptr [0x9da718],0x881100 */
    c->eip = 0x87755au; recomp_jump(c, 0x877564u); return;
}

void fn_00877564(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877564 RET */
}

void fn_00877565(X86 *RECOMP_CTX c) {
    wr32(0x9dabd0u, (uint32_t)(0x881100u));  /* 00877565 MOV dword ptr [0x9dabd0],0x881100 */
    c->eip = 0x877565u; recomp_jump(c, 0x87756fu); return;
}

void fn_0087756f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087756f RET */
}

void fn_00877570(X86 *RECOMP_CTX c) {
    wr32(0x9d6218u, (uint32_t)(0x881100u));  /* 00877570 MOV dword ptr [0x9d6218],0x881100 */
    c->eip = 0x877570u; recomp_jump(c, 0x87757au); return;
}

void fn_0087757a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087757a RET */
}

void fn_0087757b(X86 *RECOMP_CTX c) {
    wr32(0x9d4ab8u, (uint32_t)(0x881100u));  /* 0087757b MOV dword ptr [0x9d4ab8],0x881100 */
    c->eip = 0x87757bu; recomp_jump(c, 0x877585u); return;
}

void fn_00877585(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877585 RET */
}

void fn_00877586(X86 *RECOMP_CTX c) {
    wr32(0x9dbec8u, (uint32_t)(0x881100u));  /* 00877586 MOV dword ptr [0x9dbec8],0x881100 */
    c->eip = 0x877586u; recomp_jump(c, 0x877590u); return;
}

void fn_00877590(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877590 RET */
}

void fn_00877591(X86 *RECOMP_CTX c) {
    wr32(0x9d1ca8u, (uint32_t)(0x881100u));  /* 00877591 MOV dword ptr [0x9d1ca8],0x881100 */
    c->eip = 0x877591u; recomp_jump(c, 0x87759bu); return;
}

void fn_0087759b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087759b RET */
}

void fn_0087759c(X86 *RECOMP_CTX c) {
    wr32(0x9ddf28u, (uint32_t)(0x881100u));  /* 0087759c MOV dword ptr [0x9ddf28],0x881100 */
    c->eip = 0x87759cu; recomp_jump(c, 0x8775a6u); return;
}

void fn_008775a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775a6 RET */
}

void fn_008775a7(X86 *RECOMP_CTX c) {
    wr32(0x9d2628u, (uint32_t)(0x881100u));  /* 008775a7 MOV dword ptr [0x9d2628],0x881100 */
    c->eip = 0x8775a7u; recomp_jump(c, 0x8775b1u); return;
}

void fn_008775b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775b1 RET */
}

void fn_008775b2(X86 *RECOMP_CTX c) {
    wr32(0x9d2000u, (uint32_t)(0x881100u));  /* 008775b2 MOV dword ptr [0x9d2000],0x881100 */
    c->eip = 0x8775b2u; recomp_jump(c, 0x8775bcu); return;
}

void fn_008775bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775bc RET */
}

void fn_008775bd(X86 *RECOMP_CTX c) {
    wr32(0x9d8a10u, (uint32_t)(0x881100u));  /* 008775bd MOV dword ptr [0x9d8a10],0x881100 */
    c->eip = 0x8775bdu; recomp_jump(c, 0x8775c7u); return;
}

void fn_008775c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775c7 RET */
}

void fn_008775c8(X86 *RECOMP_CTX c) {
    wr32(0x9d20a8u, (uint32_t)(0x881100u));  /* 008775c8 MOV dword ptr [0x9d20a8],0x881100 */
    c->eip = 0x8775c8u; recomp_jump(c, 0x8775d2u); return;
}

void fn_008775d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775d2 RET */
}

void fn_008775d3(X86 *RECOMP_CTX c) {
    wr32(0x9d9928u, (uint32_t)(0x881100u));  /* 008775d3 MOV dword ptr [0x9d9928],0x881100 */
    c->eip = 0x8775d3u; recomp_jump(c, 0x8775ddu); return;
}

void fn_008775dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775dd RET */
}

void fn_008775de(X86 *RECOMP_CTX c) {
    wr32(0x9d6fe0u, (uint32_t)(0x881100u));  /* 008775de MOV dword ptr [0x9d6fe0],0x881100 */
    c->eip = 0x8775deu; recomp_jump(c, 0x8775e8u); return;
}

void fn_008775e8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775e8 RET */
}

void fn_008775e9(X86 *RECOMP_CTX c) {
    wr32(0x9dc9b0u, (uint32_t)(0x881100u));  /* 008775e9 MOV dword ptr [0x9dc9b0],0x881100 */
    c->eip = 0x8775e9u; recomp_jump(c, 0x8775f3u); return;
}

void fn_008775f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775f3 RET */
}

void fn_008775f4(X86 *RECOMP_CTX c) {
    wr32(0x9d8ab8u, (uint32_t)(0x881100u));  /* 008775f4 MOV dword ptr [0x9d8ab8],0x881100 */
    c->eip = 0x8775f4u; recomp_jump(c, 0x8775feu); return;
}

void fn_008775fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008775fe RET */
}

void fn_008775ff(X86 *RECOMP_CTX c) {
    wr32(0x9d4248u, (uint32_t)(0x881100u));  /* 008775ff MOV dword ptr [0x9d4248],0x881100 */
    c->eip = 0x8775ffu; recomp_jump(c, 0x877609u); return;
}

void fn_00877609(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877609 RET */
}

void fn_0087760a(X86 *RECOMP_CTX c) {
    wr32(0x9dcc58u, (uint32_t)(0x881100u));  /* 0087760a MOV dword ptr [0x9dcc58],0x881100 */
    c->eip = 0x87760au; recomp_jump(c, 0x877614u); return;
}

void fn_00877614(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877614 RET */
}

void fn_00877615(X86 *RECOMP_CTX c) {
    wr32(0x9d9678u, (uint32_t)(0x881100u));  /* 00877615 MOV dword ptr [0x9d9678],0x881100 */
    c->eip = 0x877615u; recomp_jump(c, 0x87761fu); return;
}

void fn_0087761f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087761f RET */
}

void fn_00877620(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d1418u;  /* 00877620 MOV ECX,0x9d1418 */
    c->eip = 0x877620u; recomp_jump(c, 0x877625u); return;
}

void fn_00877625(X86 *RECOMP_CTX c) {
L_00877625: ;
    {   /* 00877625 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877625u && t_ < 0x87762bu) {
        switch (t_) {
        case 0x877625u: RECOMP_BACKEDGE(c); goto L_00877625;
        default: break;
        }
        }
        c->eip = 0x877625u; recomp_jump(c, t_); return;
    }
}

void fn_0087762b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d7c20u;  /* 0087762b MOV ECX,0x9d7c20 */
    c->eip = 0x87762bu; recomp_jump(c, 0x877630u); return;
}

void fn_00877630(X86 *RECOMP_CTX c) {
    c->eip = 0x877630u; recomp_jump(c, 0x68f7f8u); return;  /* 00877630 JMP 0x68f7f8 */
}

void fn_00877635(X86 *RECOMP_CTX c) {
    wr32(0x9dcb00u, (uint32_t)(0x881100u));  /* 00877635 MOV dword ptr [0x9dcb00],0x881100 */
    c->eip = 0x877635u; recomp_jump(c, 0x87763fu); return;
}

void fn_0087763f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087763f RET */
}

void fn_00877640(X86 *RECOMP_CTX c) {
    wr32(0x9d4660u, (uint32_t)(0x881100u));  /* 00877640 MOV dword ptr [0x9d4660],0x881100 */
    c->eip = 0x877640u; recomp_jump(c, 0x87764au); return;
}

void fn_0087764a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087764a RET */
}

void fn_0087764b(X86 *RECOMP_CTX c) {
    wr32(0x9d5e88u, (uint32_t)(0x881100u));  /* 0087764b MOV dword ptr [0x9d5e88],0x881100 */
    c->eip = 0x87764bu; recomp_jump(c, 0x877655u); return;
}

void fn_00877655(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877655 RET */
}

void fn_00877656(X86 *RECOMP_CTX c) {
    wr32(0x9d7558u, (uint32_t)(0x881100u));  /* 00877656 MOV dword ptr [0x9d7558],0x881100 */
    c->eip = 0x877656u; recomp_jump(c, 0x877660u); return;
}

void fn_00877660(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877660 RET */
}

void fn_00877661(X86 *RECOMP_CTX c) {
    wr32(0x9dbf80u, (uint32_t)(0x881100u));  /* 00877661 MOV dword ptr [0x9dbf80],0x881100 */
    c->eip = 0x877661u; recomp_jump(c, 0x87766bu); return;
}

void fn_0087766b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087766b RET */
}

void fn_0087766c(X86 *RECOMP_CTX c) {
    wr32(0x9d1d58u, (uint32_t)(0x881100u));  /* 0087766c MOV dword ptr [0x9d1d58],0x881100 */
    c->eip = 0x87766cu; recomp_jump(c, 0x877676u); return;
}

void fn_00877676(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877676 RET */
}

void fn_00877677(X86 *RECOMP_CTX c) {
    wr32(0x9d6bc8u, (uint32_t)(0x881100u));  /* 00877677 MOV dword ptr [0x9d6bc8],0x881100 */
    c->eip = 0x877677u; recomp_jump(c, 0x877681u); return;
}

void fn_00877681(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877681 RET */
}

void fn_00877682(X86 *RECOMP_CTX c) {
    wr32(0x9d3ee0u, (uint32_t)(0x881100u));  /* 00877682 MOV dword ptr [0x9d3ee0],0x881100 */
    c->eip = 0x877682u; recomp_jump(c, 0x87768cu); return;
}

void fn_0087768c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087768c RET */
}

void fn_0087768d(X86 *RECOMP_CTX c) {
    wr32(0x9d8e20u, (uint32_t)(0x881100u));  /* 0087768d MOV dword ptr [0x9d8e20],0x881100 */
    c->eip = 0x87768du; recomp_jump(c, 0x877697u); return;
}

void fn_00877697(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877697 RET */
}

void fn_00877698(X86 *RECOMP_CTX c) {
    wr32(0x9ddd10u, (uint32_t)(0x881100u));  /* 00877698 MOV dword ptr [0x9ddd10],0x881100 */
    c->eip = 0x877698u; recomp_jump(c, 0x8776a2u); return;
}

void fn_008776a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776a2 RET */
}

void fn_008776a3(X86 *RECOMP_CTX c) {
    wr32(0x9d7b78u, (uint32_t)(0x881100u));  /* 008776a3 MOV dword ptr [0x9d7b78],0x881100 */
    c->eip = 0x8776a3u; recomp_jump(c, 0x8776adu); return;
}

void fn_008776ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776ad RET */
}

void fn_008776ae(X86 *RECOMP_CTX c) {
    wr32(0x9d3ab8u, (uint32_t)(0x881100u));  /* 008776ae MOV dword ptr [0x9d3ab8],0x881100 */
    c->eip = 0x8776aeu; recomp_jump(c, 0x8776b8u); return;
}

void fn_008776b8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776b8 RET */
}

void fn_008776b9(X86 *RECOMP_CTX c) {
    wr32(0x9d9bd8u, (uint32_t)(0x881100u));  /* 008776b9 MOV dword ptr [0x9d9bd8],0x881100 */
    c->eip = 0x8776b9u; recomp_jump(c, 0x8776c3u); return;
}

void fn_008776c3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776c3 RET */
}

void fn_008776c4(X86 *RECOMP_CTX c) {
    wr32(0x9da0b0u, (uint32_t)(0x881100u));  /* 008776c4 MOV dword ptr [0x9da0b0],0x881100 */
    c->eip = 0x8776c4u; recomp_jump(c, 0x8776ceu); return;
}

void fn_008776ce(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776ce RET */
}

void fn_008776cf(X86 *RECOMP_CTX c) {
    wr32(0x9dac78u, (uint32_t)(0x881100u));  /* 008776cf MOV dword ptr [0x9dac78],0x881100 */
    c->eip = 0x8776cfu; recomp_jump(c, 0x8776d9u); return;
}

void fn_008776d9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776d9 RET */
}

void fn_008776da(X86 *RECOMP_CTX c) {
    wr32(0x9d7ce0u, (uint32_t)(0x881100u));  /* 008776da MOV dword ptr [0x9d7ce0],0x881100 */
    c->eip = 0x8776dau; recomp_jump(c, 0x8776e4u); return;
}

void fn_008776e4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776e4 RET */
}

void fn_008776e5(X86 *RECOMP_CTX c) {
    wr32(0x9d40d8u, (uint32_t)(0x881100u));  /* 008776e5 MOV dword ptr [0x9d40d8],0x881100 */
    c->eip = 0x8776e5u; recomp_jump(c, 0x8776efu); return;
}

void fn_008776ef(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776ef RET */
}

void fn_008776f0(X86 *RECOMP_CTX c) {
    wr32(0x9d9c88u, (uint32_t)(0x881100u));  /* 008776f0 MOV dword ptr [0x9d9c88],0x881100 */
    c->eip = 0x8776f0u; recomp_jump(c, 0x8776fau); return;
}

void fn_008776fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008776fa RET */
}

void fn_008776fb(X86 *RECOMP_CTX c) {
    wr32(0x9dd7b0u, (uint32_t)(0x881100u));  /* 008776fb MOV dword ptr [0x9dd7b0],0x881100 */
    c->eip = 0x8776fbu; recomp_jump(c, 0x877705u); return;
}

void fn_00877705(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877705 RET */
}

void fn_00877706(X86 *RECOMP_CTX c) {
    wr32(0x9d50c8u, (uint32_t)(0x881100u));  /* 00877706 MOV dword ptr [0x9d50c8],0x881100 */
    c->eip = 0x877706u; recomp_jump(c, 0x877710u); return;
}

void fn_00877710(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877710 RET */
}

void fn_00877711(X86 *RECOMP_CTX c) {
    wr32(0x9dc858u, (uint32_t)(0x881100u));  /* 00877711 MOV dword ptr [0x9dc858],0x881100 */
    c->eip = 0x877711u; recomp_jump(c, 0x87771bu); return;
}

void fn_0087771b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087771b RET */
}

void fn_0087771c(X86 *RECOMP_CTX c) {
    wr32(0x9dd9b0u, (uint32_t)(0x881100u));  /* 0087771c MOV dword ptr [0x9dd9b0],0x881100 */
    c->eip = 0x87771cu; recomp_jump(c, 0x877726u); return;
}

void fn_00877726(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877726 RET */
}

void fn_00877727(X86 *RECOMP_CTX c) {
    wr32(0x9d1950u, (uint32_t)(0x881100u));  /* 00877727 MOV dword ptr [0x9d1950],0x881100 */
    c->eip = 0x877727u; recomp_jump(c, 0x877731u); return;
}

void fn_00877731(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877731 RET */
}

void fn_00877732(X86 *RECOMP_CTX c) {
    wr32(0x9dcf00u, (uint32_t)(0x881100u));  /* 00877732 MOV dword ptr [0x9dcf00],0x881100 */
    c->eip = 0x877732u; recomp_jump(c, 0x87773cu); return;
}

void fn_0087773c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087773c RET */
}

void fn_0087773d(X86 *RECOMP_CTX c) {
    wr32(0x9d2828u, (uint32_t)(0x881100u));  /* 0087773d MOV dword ptr [0x9d2828],0x881100 */
    c->eip = 0x87773du; recomp_jump(c, 0x877747u); return;
}

void fn_00877747(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877747 RET */
}

void fn_00877748(X86 *RECOMP_CTX c) {
    wr32(0x9d99d0u, (uint32_t)(0x881100u));  /* 00877748 MOV dword ptr [0x9d99d0],0x881100 */
    c->eip = 0x877748u; recomp_jump(c, 0x877752u); return;
}

void fn_00877752(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877752 RET */
}

void fn_00877753(X86 *RECOMP_CTX c) {
    wr32(0x9d5930u, (uint32_t)(0x881100u));  /* 00877753 MOV dword ptr [0x9d5930],0x881100 */
    c->eip = 0x877753u; recomp_jump(c, 0x87775du); return;
}

void fn_0087775d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087775d RET */
}

void fn_0087775e(X86 *RECOMP_CTX c) {
    wr32(0x9d7fb8u, (uint32_t)(0x881100u));  /* 0087775e MOV dword ptr [0x9d7fb8],0x881100 */
    c->eip = 0x87775eu; recomp_jump(c, 0x877768u); return;
}

void fn_00877768(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877768 RET */
}

void fn_00877769(X86 *RECOMP_CTX c) {
    wr32(0x9dd460u, (uint32_t)(0x881100u));  /* 00877769 MOV dword ptr [0x9dd460],0x881100 */
    c->eip = 0x877769u; recomp_jump(c, 0x877773u); return;
}

void fn_00877773(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877773 RET */
}

void fn_00877774(X86 *RECOMP_CTX c) {
    wr32(0x9d7338u, (uint32_t)(0x881100u));  /* 00877774 MOV dword ptr [0x9d7338],0x881100 */
    c->eip = 0x877774u; recomp_jump(c, 0x87777eu); return;
}

void fn_0087777e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087777e RET */
}

void fn_0087777f(X86 *RECOMP_CTX c) {
    wr32(0x9d9220u, (uint32_t)(0x881100u));  /* 0087777f MOV dword ptr [0x9d9220],0x881100 */
    c->eip = 0x87777fu; recomp_jump(c, 0x877789u); return;
}

void fn_00877789(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877789 RET */
}

void fn_0087778a(X86 *RECOMP_CTX c) {
    wr32(0x9d5220u, (uint32_t)(0x881100u));  /* 0087778a MOV dword ptr [0x9d5220],0x881100 */
    c->eip = 0x87778au; recomp_jump(c, 0x877794u); return;
}

void fn_00877794(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877794 RET */
}

void fn_00877795(X86 *RECOMP_CTX c) {
    wr32(0x9d6f30u, (uint32_t)(0x881100u));  /* 00877795 MOV dword ptr [0x9d6f30],0x881100 */
    c->eip = 0x877795u; recomp_jump(c, 0x87779fu); return;
}

void fn_0087779f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087779f RET */
}

void fn_008777a0(X86 *RECOMP_CTX c) {
    wr32(0x9db808u, (uint32_t)(0x881100u));  /* 008777a0 MOV dword ptr [0x9db808],0x881100 */
    c->eip = 0x8777a0u; recomp_jump(c, 0x8777aau); return;
}

void fn_008777aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008777aa RET */
}

void fn_008777ab(X86 *RECOMP_CTX c) {
    wr32(0x9de088u, (uint32_t)(0x881100u));  /* 008777ab MOV dword ptr [0x9de088],0x881100 */
    c->eip = 0x8777abu; recomp_jump(c, 0x8777b5u); return;
}

void fn_008777b5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008777b5 RET */
}

void fn_008777b6(X86 *RECOMP_CTX c) {
    wr32(0x9d88b8u, (uint32_t)(0x881100u));  /* 008777b6 MOV dword ptr [0x9d88b8],0x881100 */
    c->eip = 0x8777b6u; recomp_jump(c, 0x8777c0u); return;
}

void fn_008777c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008777c0 RET */
}

void fn_008777c1(X86 *RECOMP_CTX c) {
    wr32(0x9d3550u, (uint32_t)(0x881100u));  /* 008777c1 MOV dword ptr [0x9d3550],0x881100 */
    c->eip = 0x8777c1u; recomp_jump(c, 0x8777cbu); return;
}

void fn_008777cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008777cb RET */
}

void fn_008777cc(X86 *RECOMP_CTX c) {
    wr32(0x9d4b60u, (uint32_t)(0x881100u));  /* 008777cc MOV dword ptr [0x9d4b60],0x881100 */
    c->eip = 0x8777ccu; recomp_jump(c, 0x8777d6u); return;
}

void fn_008777d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008777d6 RET */
}

void fn_008777d7(X86 *RECOMP_CTX c) {
    wr32(0x9d6dd8u, (uint32_t)(0x881100u));  /* 008777d7 MOV dword ptr [0x9d6dd8],0x881100 */
    c->eip = 0x8777d7u; recomp_jump(c, 0x8777e1u); return;
}

void fn_008777e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008777e1 RET */
}

void fn_008777e2(X86 *RECOMP_CTX c) {
    wr32(0x9d6378u, (uint32_t)(0x881100u));  /* 008777e2 MOV dword ptr [0x9d6378],0x881100 */
    c->eip = 0x8777e2u; recomp_jump(c, 0x8777ecu); return;
}

void fn_008777ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008777ec RET */
}

void fn_008777ed(X86 *RECOMP_CTX c) {
    wr32(0x9d71d8u, (uint32_t)(0x881100u));  /* 008777ed MOV dword ptr [0x9d71d8],0x881100 */
    c->eip = 0x8777edu; recomp_jump(c, 0x8777f7u); return;
}

void fn_008777f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008777f7 RET */
}

void fn_008777f8(X86 *RECOMP_CTX c) {
    wr32(0x9dae80u, (uint32_t)(0x881100u));  /* 008777f8 MOV dword ptr [0x9dae80],0x881100 */
    c->eip = 0x8777f8u; recomp_jump(c, 0x877802u); return;
}

void fn_00877802(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877802 RET */
}

void fn_00877803(X86 *RECOMP_CTX c) {
    wr32(0x9d62d0u, (uint32_t)(0x881100u));  /* 00877803 MOV dword ptr [0x9d62d0],0x881100 */
    c->eip = 0x877803u; recomp_jump(c, 0x87780du); return;
}

void fn_0087780d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087780d RET */
}

void fn_0087780e(X86 *RECOMP_CTX c) {
    wr32(0x9d59d8u, (uint32_t)(0x881100u));  /* 0087780e MOV dword ptr [0x9d59d8],0x881100 */
    c->eip = 0x87780eu; recomp_jump(c, 0x877818u); return;
}

void fn_00877818(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877818 RET */
}

void fn_00877819(X86 *RECOMP_CTX c) {
    wr32(0x9d7288u, (uint32_t)(0x881100u));  /* 00877819 MOV dword ptr [0x9d7288],0x881100 */
    c->eip = 0x877819u; recomp_jump(c, 0x877823u); return;
}

void fn_00877823(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877823 RET */
}

void fn_00877824(X86 *RECOMP_CTX c) {
    wr32(0x9da000u, (uint32_t)(0x881100u));  /* 00877824 MOV dword ptr [0x9da000],0x881100 */
    c->eip = 0x877824u; recomp_jump(c, 0x87782eu); return;
}

void fn_0087782e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087782e RET */
}

void fn_0087782f(X86 *RECOMP_CTX c) {
    wr32(0x9d8498u, (uint32_t)(0x881100u));  /* 0087782f MOV dword ptr [0x9d8498],0x881100 */
    c->eip = 0x87782fu; recomp_jump(c, 0x877839u); return;
}

void fn_00877839(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877839 RET */
}

void fn_0087783a(X86 *RECOMP_CTX c) {
    wr32(0x9de538u, (uint32_t)(0x881100u));  /* 0087783a MOV dword ptr [0x9de538],0x881100 */
    c->eip = 0x87783au; recomp_jump(c, 0x877844u); return;
}

void fn_00877844(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877844 RET */
}

void fn_00877845(X86 *RECOMP_CTX c) {
    wr32(0x9d26d0u, (uint32_t)(0x881100u));  /* 00877845 MOV dword ptr [0x9d26d0],0x881100 */
    c->eip = 0x877845u; recomp_jump(c, 0x87784fu); return;
}

void fn_0087784f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087784f RET */
}

void fn_00877850(X86 *RECOMP_CTX c) {
    wr32(0x9dbd70u, (uint32_t)(0x881100u));  /* 00877850 MOV dword ptr [0x9dbd70],0x881100 */
    c->eip = 0x877850u; recomp_jump(c, 0x87785au); return;
}

void fn_0087785a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087785a RET */
}

void fn_0087785b(X86 *RECOMP_CTX c) {
    wr32(0x9dca58u, (uint32_t)(0x881100u));  /* 0087785b MOV dword ptr [0x9dca58],0x881100 */
    c->eip = 0x87785bu; recomp_jump(c, 0x877865u); return;
}

void fn_00877865(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877865 RET */
}

void fn_00877866(X86 *RECOMP_CTX c) {
    wr32(0x9d90c8u, (uint32_t)(0x881100u));  /* 00877866 MOV dword ptr [0x9d90c8],0x881100 */
    c->eip = 0x877866u; recomp_jump(c, 0x877870u); return;
}

void fn_00877870(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877870 RET */
}

void fn_00877871(X86 *RECOMP_CTX c) {
    wr32(0x9db8b8u, (uint32_t)(0x881100u));  /* 00877871 MOV dword ptr [0x9db8b8],0x881100 */
    c->eip = 0x877871u; recomp_jump(c, 0x87787bu); return;
}

void fn_0087787b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087787b RET */
}

void fn_0087787c(X86 *RECOMP_CTX c) {
    wr32(0x9ddc60u, (uint32_t)(0x881100u));  /* 0087787c MOV dword ptr [0x9ddc60],0x881100 */
    c->eip = 0x87787cu; recomp_jump(c, 0x877886u); return;
}

void fn_00877886(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877886 RET */
}

void fn_00877887(X86 *RECOMP_CTX c) {
    wr32(0x9d4cb8u, (uint32_t)(0x881100u));  /* 00877887 MOV dword ptr [0x9d4cb8],0x881100 */
    c->eip = 0x877887u; recomp_jump(c, 0x877891u); return;
}

void fn_00877891(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877891 RET */
}

void fn_00877892(X86 *RECOMP_CTX c) {
    wr32(0x9d7600u, (uint32_t)(0x881100u));  /* 00877892 MOV dword ptr [0x9d7600],0x881100 */
    c->eip = 0x877892u; recomp_jump(c, 0x87789cu); return;
}

void fn_0087789c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087789c RET */
}

void fn_0087789d(X86 *RECOMP_CTX c) {
    wr32(0x9db080u, (uint32_t)(0x881100u));  /* 0087789d MOV dword ptr [0x9db080],0x881100 */
    c->eip = 0x87789du; recomp_jump(c, 0x8778a7u); return;
}

void fn_008778a7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778a7 RET */
}

void fn_008778a8(X86 *RECOMP_CTX c) {
    wr32(0x9d3200u, (uint32_t)(0x881100u));  /* 008778a8 MOV dword ptr [0x9d3200],0x881100 */
    c->eip = 0x8778a8u; recomp_jump(c, 0x8778b2u); return;
}

void fn_008778b2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778b2 RET */
}

void fn_008778b3(X86 *RECOMP_CTX c) {
    wr32(0x9d7a28u, (uint32_t)(0x881100u));  /* 008778b3 MOV dword ptr [0x9d7a28],0x881100 */
    c->eip = 0x8778b3u; recomp_jump(c, 0x8778bdu); return;
}

void fn_008778bd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778bd RET */
}

void fn_008778be(X86 *RECOMP_CTX c) {
    wr32(0x9d8cc0u, (uint32_t)(0x881100u));  /* 008778be MOV dword ptr [0x9d8cc0],0x881100 */
    c->eip = 0x8778beu; recomp_jump(c, 0x8778c8u); return;
}

void fn_008778c8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778c8 RET */
}

void fn_008778c9(X86 *RECOMP_CTX c) {
    wr32(0x9dbcc8u, (uint32_t)(0x881100u));  /* 008778c9 MOV dword ptr [0x9dbcc8],0x881100 */
    c->eip = 0x8778c9u; recomp_jump(c, 0x8778d3u); return;
}

void fn_008778d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778d3 RET */
}

void fn_008778d4(X86 *RECOMP_CTX c) {
    wr32(0x9dc6f8u, (uint32_t)(0x881100u));  /* 008778d4 MOV dword ptr [0x9dc6f8],0x881100 */
    c->eip = 0x8778d4u; recomp_jump(c, 0x8778deu); return;
}

void fn_008778de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778de RET */
}

void fn_008778df(X86 *RECOMP_CTX c) {
    wr32(0x9d6b20u, (uint32_t)(0x881100u));  /* 008778df MOV dword ptr [0x9d6b20],0x881100 */
    c->eip = 0x8778dfu; recomp_jump(c, 0x8778e9u); return;
}

void fn_008778e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778e9 RET */
}

void fn_008778ea(X86 *RECOMP_CTX c) {
    wr32(0x9d5a88u, (uint32_t)(0x881100u));  /* 008778ea MOV dword ptr [0x9d5a88],0x881100 */
    c->eip = 0x8778eau; recomp_jump(c, 0x8778f4u); return;
}

void fn_008778f4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778f4 RET */
}

void fn_008778f5(X86 *RECOMP_CTX c) {
    wr32(0x9dc5a8u, (uint32_t)(0x881100u));  /* 008778f5 MOV dword ptr [0x9dc5a8],0x881100 */
    c->eip = 0x8778f5u; recomp_jump(c, 0x8778ffu); return;
}

void fn_008778ff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008778ff RET */
}

void fn_00877900(X86 *RECOMP_CTX c) {
    wr32(0x9d9720u, (uint32_t)(0x881100u));  /* 00877900 MOV dword ptr [0x9d9720],0x881100 */
    c->eip = 0x877900u; recomp_jump(c, 0x87790au); return;
}

void fn_0087790a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087790a RET */
}

void fn_0087790b(X86 *RECOMP_CTX c) {
    wr32(0x9d4a10u, (uint32_t)(0x881100u));  /* 0087790b MOV dword ptr [0x9d4a10],0x881100 */
    c->eip = 0x87790bu; recomp_jump(c, 0x877915u); return;
}

void fn_00877915(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877915 RET */
}

void fn_00877916(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9d28d4u;  /* 00877916 MOV ECX,0x9d28d4 */
    c->eip = 0x877916u; recomp_jump(c, 0x87791bu); return;
}

void fn_0087791b(X86 *RECOMP_CTX c) {
    c->eip = 0x87791bu; recomp_jump(c, 0x6ac0c2u); return;  /* 0087791b JMP 0x6ac0c2 */
}

void fn_00877920(X86 *RECOMP_CTX c) {
    wr32(0x9e2760u, (uint32_t)(0x881100u));  /* 00877920 MOV dword ptr [0x9e2760],0x881100 */
    c->eip = 0x877920u; recomp_jump(c, 0x87792au); return;
}

void fn_0087792a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087792a RET */
}

void fn_0087792b(X86 *RECOMP_CTX c) {
    wr32(0x9df918u, (uint32_t)(0x881100u));  /* 0087792b MOV dword ptr [0x9df918],0x881100 */
    c->eip = 0x87792bu; recomp_jump(c, 0x877935u); return;
}

void fn_00877935(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877935 RET */
}

void fn_00877936(X86 *RECOMP_CTX c) {
    wr32(0x9e26b8u, (uint32_t)(0x881100u));  /* 00877936 MOV dword ptr [0x9e26b8],0x881100 */
    c->eip = 0x877936u; recomp_jump(c, 0x877940u); return;
}

void fn_00877940(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877940 RET */
}

void fn_00877941(X86 *RECOMP_CTX c) {
    wr32(0x9dede0u, (uint32_t)(0x881100u));  /* 00877941 MOV dword ptr [0x9dede0],0x881100 */
    c->eip = 0x877941u; recomp_jump(c, 0x87794bu); return;
}

void fn_0087794b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087794b RET */
}

void fn_0087794c(X86 *RECOMP_CTX c) {
    wr32(0x9df720u, (uint32_t)(0x881100u));  /* 0087794c MOV dword ptr [0x9df720],0x881100 */
    c->eip = 0x87794cu; recomp_jump(c, 0x877956u); return;
}

void fn_00877956(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877956 RET */
}

void fn_00877957(X86 *RECOMP_CTX c) {
    wr32(0x9e2aa8u, (uint32_t)(0x881100u));  /* 00877957 MOV dword ptr [0x9e2aa8],0x881100 */
    c->eip = 0x877957u; recomp_jump(c, 0x877961u); return;
}

void fn_00877961(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877961 RET */
}

void fn_00877962(X86 *RECOMP_CTX c) {
    wr32(0x9e1790u, (uint32_t)(0x881100u));  /* 00877962 MOV dword ptr [0x9e1790],0x881100 */
    c->eip = 0x877962u; recomp_jump(c, 0x87796cu); return;
}

void fn_0087796c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087796c RET */
}

void fn_0087796d(X86 *RECOMP_CTX c) {
    wr32(0x9e28b0u, (uint32_t)(0x881100u));  /* 0087796d MOV dword ptr [0x9e28b0],0x881100 */
    c->eip = 0x87796du; recomp_jump(c, 0x877977u); return;
}

void fn_00877977(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877977 RET */
}

void fn_00877978(X86 *RECOMP_CTX c) {
    wr32(0x9e2808u, (uint32_t)(0x881100u));  /* 00877978 MOV dword ptr [0x9e2808],0x881100 */
    c->eip = 0x877978u; recomp_jump(c, 0x877982u); return;
}

void fn_00877982(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877982 RET */
}

void fn_00877983(X86 *RECOMP_CTX c) {
    wr32(0x9e2df0u, (uint32_t)(0x881100u));  /* 00877983 MOV dword ptr [0x9e2df0],0x881100 */
    c->eip = 0x877983u; recomp_jump(c, 0x87798du); return;
}

void fn_0087798d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087798d RET */
}

void fn_0087798e(X86 *RECOMP_CTX c) {
    wr32(0x9dfa68u, (uint32_t)(0x881100u));  /* 0087798e MOV dword ptr [0x9dfa68],0x881100 */
    c->eip = 0x87798eu; recomp_jump(c, 0x877998u); return;
}

void fn_00877998(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877998 RET */
}

void fn_00877999(X86 *RECOMP_CTX c) {
    wr32(0x9e2568u, (uint32_t)(0x881100u));  /* 00877999 MOV dword ptr [0x9e2568],0x881100 */
    c->eip = 0x877999u; recomp_jump(c, 0x8779a3u); return;
}

void fn_008779a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779a3 RET */
}

void fn_008779a4(X86 *RECOMP_CTX c) {
    wr32(0x9e1180u, (uint32_t)(0x881100u));  /* 008779a4 MOV dword ptr [0x9e1180],0x881100 */
    c->eip = 0x8779a4u; recomp_jump(c, 0x8779aeu); return;
}

void fn_008779ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779ae RET */
}

void fn_008779af(X86 *RECOMP_CTX c) {
    wr32(0x9e2958u, (uint32_t)(0x881100u));  /* 008779af MOV dword ptr [0x9e2958],0x881100 */
    c->eip = 0x8779afu; recomp_jump(c, 0x8779b9u); return;
}

void fn_008779b9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779b9 RET */
}

void fn_008779ba(X86 *RECOMP_CTX c) {
    wr32(0x9e1838u, (uint32_t)(0x881100u));  /* 008779ba MOV dword ptr [0x9e1838],0x881100 */
    c->eip = 0x8779bau; recomp_jump(c, 0x8779c4u); return;
}

void fn_008779c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779c4 RET */
}

void fn_008779c5(X86 *RECOMP_CTX c) {
    wr32(0x9df5d0u, (uint32_t)(0x881100u));  /* 008779c5 MOV dword ptr [0x9df5d0],0x881100 */
    c->eip = 0x8779c5u; recomp_jump(c, 0x8779cfu); return;
}

void fn_008779cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779cf RET */
}

void fn_008779d0(X86 *RECOMP_CTX c) {
    wr32(0x9e1ed0u, (uint32_t)(0x881100u));  /* 008779d0 MOV dword ptr [0x9e1ed0],0x881100 */
    c->eip = 0x8779d0u; recomp_jump(c, 0x8779dau); return;
}

void fn_008779da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779da RET */
}

void fn_008779db(X86 *RECOMP_CTX c) {
    wr32(0x9def38u, (uint32_t)(0x881100u));  /* 008779db MOV dword ptr [0x9def38],0x881100 */
    c->eip = 0x8779dbu; recomp_jump(c, 0x8779e5u); return;
}

void fn_008779e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779e5 RET */
}

void fn_008779e6(X86 *RECOMP_CTX c) {
    wr32(0x9e1440u, (uint32_t)(0x881100u));  /* 008779e6 MOV dword ptr [0x9e1440],0x881100 */
    c->eip = 0x8779e6u; recomp_jump(c, 0x8779f0u); return;
}

void fn_008779f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779f0 RET */
}

void fn_008779f1(X86 *RECOMP_CTX c) {
    wr32(0x9e2178u, (uint32_t)(0x881100u));  /* 008779f1 MOV dword ptr [0x9e2178],0x881100 */
    c->eip = 0x8779f1u; recomp_jump(c, 0x8779fbu); return;
}

void fn_008779fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008779fb RET */
}

void fn_008779fc(X86 *RECOMP_CTX c) {
    wr32(0x9e1990u, (uint32_t)(0x881100u));  /* 008779fc MOV dword ptr [0x9e1990],0x881100 */
    c->eip = 0x8779fcu; recomp_jump(c, 0x877a06u); return;
}

void fn_00877a06(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a06 RET */
}

void fn_00877a07(X86 *RECOMP_CTX c) {
    wr32(0x9df9c0u, (uint32_t)(0x881100u));  /* 00877a07 MOV dword ptr [0x9df9c0],0x881100 */
    c->eip = 0x877a07u; recomp_jump(c, 0x877a11u); return;
}

void fn_00877a11(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a11 RET */
}

void fn_00877a12(X86 *RECOMP_CTX c) {
    wr32(0x9e01a0u, (uint32_t)(0x881100u));  /* 00877a12 MOV dword ptr [0x9e01a0],0x881100 */
    c->eip = 0x877a12u; recomp_jump(c, 0x877a1cu); return;
}

void fn_00877a1c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a1c RET */
}

void fn_00877a1d(X86 *RECOMP_CTX c) {
    wr32(0x9dee88u, (uint32_t)(0x881100u));  /* 00877a1d MOV dword ptr [0x9dee88],0x881100 */
    c->eip = 0x877a1du; recomp_jump(c, 0x877a27u); return;
}

void fn_00877a27(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a27 RET */
}

void fn_00877a28(X86 *RECOMP_CTX c) {
    wr32(0x9e2020u, (uint32_t)(0x881100u));  /* 00877a28 MOV dword ptr [0x9e2020],0x881100 */
    c->eip = 0x877a28u; recomp_jump(c, 0x877a32u); return;
}

void fn_00877a32(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a32 RET */
}

void fn_00877a33(X86 *RECOMP_CTX c) {
    wr32(0x9df528u, (uint32_t)(0x881100u));  /* 00877a33 MOV dword ptr [0x9df528],0x881100 */
    c->eip = 0x877a33u; recomp_jump(c, 0x877a3du); return;
}

void fn_00877a3d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a3d RET */
}

void fn_00877a3e(X86 *RECOMP_CTX c) {
    wr32(0x9dfe58u, (uint32_t)(0x881100u));  /* 00877a3e MOV dword ptr [0x9dfe58],0x881100 */
    c->eip = 0x877a3eu; recomp_jump(c, 0x877a48u); return;
}

void fn_00877a48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a48 RET */
}

void fn_00877a49(X86 *RECOMP_CTX c) {
    wr32(0x9e20d0u, (uint32_t)(0x881100u));  /* 00877a49 MOV dword ptr [0x9e20d0],0x881100 */
    c->eip = 0x877a49u; recomp_jump(c, 0x877a53u); return;
}

void fn_00877a53(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a53 RET */
}

void fn_00877a54(X86 *RECOMP_CTX c) {
    wr32(0x9de890u, (uint32_t)(0x881100u));  /* 00877a54 MOV dword ptr [0x9de890],0x881100 */
    c->eip = 0x877a54u; recomp_jump(c, 0x877a5eu); return;
}

void fn_00877a5e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a5e RET */
}

void fn_00877a5f(X86 *RECOMP_CTX c) {
    wr32(0x9dea88u, (uint32_t)(0x881100u));  /* 00877a5f MOV dword ptr [0x9dea88],0x881100 */
    c->eip = 0x877a5fu; recomp_jump(c, 0x877a69u); return;
}

void fn_00877a69(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a69 RET */
}

void fn_00877a6a(X86 *RECOMP_CTX c) {
    wr32(0x9df480u, (uint32_t)(0x881100u));  /* 00877a6a MOV dword ptr [0x9df480],0x881100 */
    c->eip = 0x877a6au; recomp_jump(c, 0x877a74u); return;
}

void fn_00877a74(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a74 RET */
}

void fn_00877a75(X86 *RECOMP_CTX c) {
    wr32(0x9dfbb8u, (uint32_t)(0x881100u));  /* 00877a75 MOV dword ptr [0x9dfbb8],0x881100 */
    c->eip = 0x877a75u; recomp_jump(c, 0x877a7fu); return;
}

void fn_00877a7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a7f RET */
}

void fn_00877a80(X86 *RECOMP_CTX c) {
    wr32(0x9e2f40u, (uint32_t)(0x881100u));  /* 00877a80 MOV dword ptr [0x9e2f40],0x881100 */
    c->eip = 0x877a80u; recomp_jump(c, 0x877a8au); return;
}

void fn_00877a8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a8a RET */
}

void fn_00877a8b(X86 *RECOMP_CTX c) {
    wr32(0x9ded38u, (uint32_t)(0x881100u));  /* 00877a8b MOV dword ptr [0x9ded38],0x881100 */
    c->eip = 0x877a8bu; recomp_jump(c, 0x877a95u); return;
}

void fn_00877a95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877a95 RET */
}

void fn_00877a96(X86 *RECOMP_CTX c) {
    wr32(0x9dfc60u, (uint32_t)(0x881100u));  /* 00877a96 MOV dword ptr [0x9dfc60],0x881100 */
    c->eip = 0x877a96u; recomp_jump(c, 0x877aa0u); return;
}

void fn_00877aa0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877aa0 RET */
}

void fn_00877aa1(X86 *RECOMP_CTX c) {
    wr32(0x9e0a28u, (uint32_t)(0x881100u));  /* 00877aa1 MOV dword ptr [0x9e0a28],0x881100 */
    c->eip = 0x877aa1u; recomp_jump(c, 0x877aabu); return;
}

void fn_00877aab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877aab RET */
}

void fn_00877aac(X86 *RECOMP_CTX c) {
    wr32(0x9e3138u, (uint32_t)(0x881100u));  /* 00877aac MOV dword ptr [0x9e3138],0x881100 */
    c->eip = 0x877aacu; recomp_jump(c, 0x877ab6u); return;
}

void fn_00877ab6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ab6 RET */
}

void fn_00877ab7(X86 *RECOMP_CTX c) {
    wr32(0x9e2418u, (uint32_t)(0x881100u));  /* 00877ab7 MOV dword ptr [0x9e2418],0x881100 */
    c->eip = 0x877ab7u; recomp_jump(c, 0x877ac1u); return;
}

void fn_00877ac1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ac1 RET */
}

void fn_00877ac2(X86 *RECOMP_CTX c) {
    wr32(0x9e0638u, (uint32_t)(0x881100u));  /* 00877ac2 MOV dword ptr [0x9e0638],0x881100 */
    c->eip = 0x877ac2u; recomp_jump(c, 0x877accu); return;
}

void fn_00877acc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877acc RET */
}

void fn_00877acd(X86 *RECOMP_CTX c) {
    wr32(0x9e1a38u, (uint32_t)(0x881100u));  /* 00877acd MOV dword ptr [0x9e1a38],0x881100 */
    c->eip = 0x877acdu; recomp_jump(c, 0x877ad7u); return;
}

void fn_00877ad7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ad7 RET */
}

void fn_00877ad8(X86 *RECOMP_CTX c) {
    wr32(0x9e0398u, (uint32_t)(0x881100u));  /* 00877ad8 MOV dword ptr [0x9e0398],0x881100 */
    c->eip = 0x877ad8u; recomp_jump(c, 0x877ae2u); return;
}

void fn_00877ae2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ae2 RET */
}

void fn_00877ae3(X86 *RECOMP_CTX c) {
    wr32(0x9e2ca0u, (uint32_t)(0x881100u));  /* 00877ae3 MOV dword ptr [0x9e2ca0],0x881100 */
    c->eip = 0x877ae3u; recomp_jump(c, 0x877aedu); return;
}

void fn_00877aed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877aed RET */
}

void fn_00877aee(X86 *RECOMP_CTX c) {
    wr32(0x9e0e30u, (uint32_t)(0x881100u));  /* 00877aee MOV dword ptr [0x9e0e30],0x881100 */
    c->eip = 0x877aeeu; recomp_jump(c, 0x877af8u); return;
}

void fn_00877af8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877af8 RET */
}

void fn_00877af9(X86 *RECOMP_CTX c) {
    wr32(0x9e1030u, (uint32_t)(0x881100u));  /* 00877af9 MOV dword ptr [0x9e1030],0x881100 */
    c->eip = 0x877af9u; recomp_jump(c, 0x877b03u); return;
}

void fn_00877b03(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b03 RET */
}

void fn_00877b04(X86 *RECOMP_CTX c) {
    wr32(0x9df870u, (uint32_t)(0x881100u));  /* 00877b04 MOV dword ptr [0x9df870],0x881100 */
    c->eip = 0x877b04u; recomp_jump(c, 0x877b0eu); return;
}

void fn_00877b0e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b0e RET */
}

void fn_00877b0f(X86 *RECOMP_CTX c) {
    wr32(0x9e0d88u, (uint32_t)(0x881100u));  /* 00877b0f MOV dword ptr [0x9e0d88],0x881100 */
    c->eip = 0x877b0fu; recomp_jump(c, 0x877b19u); return;
}

void fn_00877b19(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b19 RET */
}

void fn_00877b1a(X86 *RECOMP_CTX c) {
    wr32(0x9e16e8u, (uint32_t)(0x881100u));  /* 00877b1a MOV dword ptr [0x9e16e8],0x881100 */
    c->eip = 0x877b1au; recomp_jump(c, 0x877b24u); return;
}

void fn_00877b24(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b24 RET */
}

void fn_00877b25(X86 *RECOMP_CTX c) {
    wr32(0x9e1cd8u, (uint32_t)(0x881100u));  /* 00877b25 MOV dword ptr [0x9e1cd8],0x881100 */
    c->eip = 0x877b25u; recomp_jump(c, 0x877b2fu); return;
}

void fn_00877b2f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b2f RET */
}

void fn_00877b30(X86 *RECOMP_CTX c) {
    wr32(0x9e0ad0u, (uint32_t)(0x881100u));  /* 00877b30 MOV dword ptr [0x9e0ad0],0x881100 */
    c->eip = 0x877b30u; recomp_jump(c, 0x877b3au); return;
}

void fn_00877b3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b3a RET */
}

void fn_00877b3b(X86 *RECOMP_CTX c) {
    wr32(0x9e22c8u, (uint32_t)(0x881100u));  /* 00877b3b MOV dword ptr [0x9e22c8],0x881100 */
    c->eip = 0x877b3bu; recomp_jump(c, 0x877b45u); return;
}

void fn_00877b45(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b45 RET */
}

void fn_00877b46(X86 *RECOMP_CTX c) {
    wr32(0x9df130u, (uint32_t)(0x881100u));  /* 00877b46 MOV dword ptr [0x9df130],0x881100 */
    c->eip = 0x877b46u; recomp_jump(c, 0x877b50u); return;
}

void fn_00877b50(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b50 RET */
}

void fn_00877b51(X86 *RECOMP_CTX c) {
    wr32(0x9dff00u, (uint32_t)(0x881100u));  /* 00877b51 MOV dword ptr [0x9dff00],0x881100 */
    c->eip = 0x877b51u; recomp_jump(c, 0x877b5bu); return;
}

void fn_00877b5b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b5b RET */
}

void fn_00877b5c(X86 *RECOMP_CTX c) {
    wr32(0x9defe0u, (uint32_t)(0x881100u));  /* 00877b5c MOV dword ptr [0x9defe0],0x881100 */
    c->eip = 0x877b5cu; recomp_jump(c, 0x877b66u); return;
}

void fn_00877b66(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b66 RET */
}

void fn_00877b67(X86 *RECOMP_CTX c) {
    wr32(0x9e06e0u, (uint32_t)(0x881100u));  /* 00877b67 MOV dword ptr [0x9e06e0],0x881100 */
    c->eip = 0x877b67u; recomp_jump(c, 0x877b71u); return;
}

void fn_00877b71(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b71 RET */
}

void fn_00877b72(X86 *RECOMP_CTX c) {
    wr32(0x9e2a00u, (uint32_t)(0x881100u));  /* 00877b72 MOV dword ptr [0x9e2a00],0x881100 */
    c->eip = 0x877b72u; recomp_jump(c, 0x877b7cu); return;
}

void fn_00877b7c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b7c RET */
}

void fn_00877b7d(X86 *RECOMP_CTX c) {
    wr32(0x9e10d8u, (uint32_t)(0x881100u));  /* 00877b7d MOV dword ptr [0x9e10d8],0x881100 */
    c->eip = 0x877b7du; recomp_jump(c, 0x877b87u); return;
}

void fn_00877b87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b87 RET */
}

void fn_00877b88(X86 *RECOMP_CTX c) {
    wr32(0x9e04e8u, (uint32_t)(0x881100u));  /* 00877b88 MOV dword ptr [0x9e04e8],0x881100 */
    c->eip = 0x877b88u; recomp_jump(c, 0x877b92u); return;
}

void fn_00877b92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b92 RET */
}

void fn_00877b93(X86 *RECOMP_CTX c) {
    wr32(0x9e14e8u, (uint32_t)(0x881100u));  /* 00877b93 MOV dword ptr [0x9e14e8],0x881100 */
    c->eip = 0x877b93u; recomp_jump(c, 0x877b9du); return;
}

void fn_00877b9d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877b9d RET */
}

void fn_00877b9e(X86 *RECOMP_CTX c) {
    wr32(0x9e2610u, (uint32_t)(0x881100u));  /* 00877b9e MOV dword ptr [0x9e2610],0x881100 */
    c->eip = 0x877b9eu; recomp_jump(c, 0x877ba8u); return;
}

void fn_00877ba8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ba8 RET */
}

void fn_00877ba9(X86 *RECOMP_CTX c) {
    wr32(0x9e0248u, (uint32_t)(0x881100u));  /* 00877ba9 MOV dword ptr [0x9e0248],0x881100 */
    c->eip = 0x877ba9u; recomp_jump(c, 0x877bb3u); return;
}

void fn_00877bb3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877bb3 RET */
}

void fn_00877bb4(X86 *RECOMP_CTX c) {
    wr32(0x9df280u, (uint32_t)(0x881100u));  /* 00877bb4 MOV dword ptr [0x9df280],0x881100 */
    c->eip = 0x877bb4u; recomp_jump(c, 0x877bbeu); return;
}

void fn_00877bbe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877bbe RET */
}

void fn_00877bbf(X86 *RECOMP_CTX c) {
    wr32(0x9e0590u, (uint32_t)(0x881100u));  /* 00877bbf MOV dword ptr [0x9e0590],0x881100 */
    c->eip = 0x877bbfu; recomp_jump(c, 0x877bc9u); return;
}

void fn_00877bc9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877bc9 RET */
}

void fn_00877bca(X86 *RECOMP_CTX c) {
    wr32(0x9e2220u, (uint32_t)(0x881100u));  /* 00877bca MOV dword ptr [0x9e2220],0x881100 */
    c->eip = 0x877bcau; recomp_jump(c, 0x877bd4u); return;
}

void fn_00877bd4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877bd4 RET */
}

void fn_00877bd5(X86 *RECOMP_CTX c) {
    wr32(0x9e0ee0u, (uint32_t)(0x881100u));  /* 00877bd5 MOV dword ptr [0x9e0ee0],0x881100 */
    c->eip = 0x877bd5u; recomp_jump(c, 0x877bdfu); return;
}

void fn_00877bdf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877bdf RET */
}

void fn_00877be0(X86 *RECOMP_CTX c) {
    wr32(0x9e1e28u, (uint32_t)(0x881100u));  /* 00877be0 MOV dword ptr [0x9e1e28],0x881100 */
    c->eip = 0x877be0u; recomp_jump(c, 0x877beau); return;
}

void fn_00877bea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877bea RET */
}

void fn_00877beb(X86 *RECOMP_CTX c) {
    wr32(0x9dfb10u, (uint32_t)(0x881100u));  /* 00877beb MOV dword ptr [0x9dfb10],0x881100 */
    c->eip = 0x877bebu; recomp_jump(c, 0x877bf5u); return;
}

void fn_00877bf5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877bf5 RET */
}

void fn_00877bf6(X86 *RECOMP_CTX c) {
    wr32(0x9e02f0u, (uint32_t)(0x881100u));  /* 00877bf6 MOV dword ptr [0x9e02f0],0x881100 */
    c->eip = 0x877bf6u; recomp_jump(c, 0x877c00u); return;
}

void fn_00877c00(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c00 RET */
}

void fn_00877c01(X86 *RECOMP_CTX c) {
    wr32(0x9dfdb0u, (uint32_t)(0x881100u));  /* 00877c01 MOV dword ptr [0x9dfdb0],0x881100 */
    c->eip = 0x877c01u; recomp_jump(c, 0x877c0bu); return;
}

void fn_00877c0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c0b RET */
}

void fn_00877c0c(X86 *RECOMP_CTX c) {
    wr32(0x9e2fe8u, (uint32_t)(0x881100u));  /* 00877c0c MOV dword ptr [0x9e2fe8],0x881100 */
    c->eip = 0x877c0cu; recomp_jump(c, 0x877c16u); return;
}

void fn_00877c16(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c16 RET */
}

void fn_00877c17(X86 *RECOMP_CTX c) {
    wr32(0x9e1f78u, (uint32_t)(0x881100u));  /* 00877c17 MOV dword ptr [0x9e1f78],0x881100 */
    c->eip = 0x877c17u; recomp_jump(c, 0x877c21u); return;
}

void fn_00877c21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c21 RET */
}

void fn_00877c22(X86 *RECOMP_CTX c) {
    wr32(0x9df1d8u, (uint32_t)(0x881100u));  /* 00877c22 MOV dword ptr [0x9df1d8],0x881100 */
    c->eip = 0x877c22u; recomp_jump(c, 0x877c2cu); return;
}

void fn_00877c2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c2c RET */
}

void fn_00877c2d(X86 *RECOMP_CTX c) {
    wr32(0x9e1640u, (uint32_t)(0x881100u));  /* 00877c2d MOV dword ptr [0x9e1640],0x881100 */
    c->eip = 0x877c2du; recomp_jump(c, 0x877c37u); return;
}

void fn_00877c37(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c37 RET */
}

void fn_00877c38(X86 *RECOMP_CTX c) {
    wr32(0x9e1c30u, (uint32_t)(0x881100u));  /* 00877c38 MOV dword ptr [0x9e1c30],0x881100 */
    c->eip = 0x877c38u; recomp_jump(c, 0x877c42u); return;
}

void fn_00877c42(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c42 RET */
}

void fn_00877c43(X86 *RECOMP_CTX c) {
    wr32(0x9e0830u, (uint32_t)(0x881100u));  /* 00877c43 MOV dword ptr [0x9e0830],0x881100 */
    c->eip = 0x877c43u; recomp_jump(c, 0x877c4du); return;
}

void fn_00877c4d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c4d RET */
}

void fn_00877c4e(X86 *RECOMP_CTX c) {
    wr32(0x9e2b50u, (uint32_t)(0x881100u));  /* 00877c4e MOV dword ptr [0x9e2b50],0x881100 */
    c->eip = 0x877c4eu; recomp_jump(c, 0x877c58u); return;
}

void fn_00877c58(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c58 RET */
}

void fn_00877c59(X86 *RECOMP_CTX c) {
    wr32(0x9deb40u, (uint32_t)(0x881100u));  /* 00877c59 MOV dword ptr [0x9deb40],0x881100 */
    c->eip = 0x877c59u; recomp_jump(c, 0x877c63u); return;
}

void fn_00877c63(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c63 RET */
}

void fn_00877c64(X86 *RECOMP_CTX c) {
    wr32(0x9e0050u, (uint32_t)(0x881100u));  /* 00877c64 MOV dword ptr [0x9e0050],0x881100 */
    c->eip = 0x877c64u; recomp_jump(c, 0x877c6eu); return;
}

void fn_00877c6e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c6e RET */
}

void fn_00877c6f(X86 *RECOMP_CTX c) {
    wr32(0x9e3288u, (uint32_t)(0x881100u));  /* 00877c6f MOV dword ptr [0x9e3288],0x881100 */
    c->eip = 0x877c6fu; recomp_jump(c, 0x877c79u); return;
}

void fn_00877c79(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c79 RET */
}

void fn_00877c7a(X86 *RECOMP_CTX c) {
    wr32(0x9e0c38u, (uint32_t)(0x881100u));  /* 00877c7a MOV dword ptr [0x9e0c38],0x881100 */
    c->eip = 0x877c7au; recomp_jump(c, 0x877c84u); return;
}

void fn_00877c84(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c84 RET */
}

void fn_00877c85(X86 *RECOMP_CTX c) {
    wr32(0x9e2370u, (uint32_t)(0x881100u));  /* 00877c85 MOV dword ptr [0x9e2370],0x881100 */
    c->eip = 0x877c85u; recomp_jump(c, 0x877c8fu); return;
}

void fn_00877c8f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c8f RET */
}

void fn_00877c90(X86 *RECOMP_CTX c) {
    wr32(0x9de9e0u, (uint32_t)(0x881100u));  /* 00877c90 MOV dword ptr [0x9de9e0],0x881100 */
    c->eip = 0x877c90u; recomp_jump(c, 0x877c9au); return;
}

void fn_00877c9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877c9a RET */
}

void fn_00877c9b(X86 *RECOMP_CTX c) {
    wr32(0x9e0f88u, (uint32_t)(0x881100u));  /* 00877c9b MOV dword ptr [0x9e0f88],0x881100 */
    c->eip = 0x877c9bu; recomp_jump(c, 0x877ca5u); return;
}

void fn_00877ca5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ca5 RET */
}

void fn_00877ca6(X86 *RECOMP_CTX c) {
    wr32(0x9e12e8u, (uint32_t)(0x881100u));  /* 00877ca6 MOV dword ptr [0x9e12e8],0x881100 */
    c->eip = 0x877ca6u; recomp_jump(c, 0x877cb0u); return;
}

void fn_00877cb0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877cb0 RET */
}

void fn_00877cb1(X86 *RECOMP_CTX c) {
    wr32(0x9dffa8u, (uint32_t)(0x881100u));  /* 00877cb1 MOV dword ptr [0x9dffa8],0x881100 */
    c->eip = 0x877cb1u; recomp_jump(c, 0x877cbbu); return;
}

void fn_00877cbb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877cbb RET */
}

void fn_00877cbc(X86 *RECOMP_CTX c) {
    wr32(0x9debe8u, (uint32_t)(0x881100u));  /* 00877cbc MOV dword ptr [0x9debe8],0x881100 */
    c->eip = 0x877cbcu; recomp_jump(c, 0x877cc6u); return;
}

void fn_00877cc6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877cc6 RET */
}

void fn_00877cc7(X86 *RECOMP_CTX c) {
    wr32(0x9e00f8u, (uint32_t)(0x881100u));  /* 00877cc7 MOV dword ptr [0x9e00f8],0x881100 */
    c->eip = 0x877cc7u; recomp_jump(c, 0x877cd1u); return;
}

void fn_00877cd1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877cd1 RET */
}

void fn_00877cd2(X86 *RECOMP_CTX c) {
    wr32(0x9e31e0u, (uint32_t)(0x881100u));  /* 00877cd2 MOV dword ptr [0x9e31e0],0x881100 */
    c->eip = 0x877cd2u; recomp_jump(c, 0x877cdcu); return;
}

void fn_00877cdc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877cdc RET */
}

void fn_00877cdd(X86 *RECOMP_CTX c) {
    wr32(0x9e2d48u, (uint32_t)(0x881100u));  /* 00877cdd MOV dword ptr [0x9e2d48],0x881100 */
    c->eip = 0x877cddu; recomp_jump(c, 0x877ce7u); return;
}

void fn_00877ce7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ce7 RET */
}

void fn_00877ce8(X86 *RECOMP_CTX c) {
    wr32(0x9e0440u, (uint32_t)(0x881100u));  /* 00877ce8 MOV dword ptr [0x9e0440],0x881100 */
    c->eip = 0x877ce8u; recomp_jump(c, 0x877cf2u); return;
}

void fn_00877cf2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877cf2 RET */
}

void fn_00877cf3(X86 *RECOMP_CTX c) {
    wr32(0x9dec90u, (uint32_t)(0x881100u));  /* 00877cf3 MOV dword ptr [0x9dec90],0x881100 */
    c->eip = 0x877cf3u; recomp_jump(c, 0x877cfdu); return;
}

void fn_00877cfd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877cfd RET */
}

void fn_00877cfe(X86 *RECOMP_CTX c) {
    wr32(0x9e0ce0u, (uint32_t)(0x881100u));  /* 00877cfe MOV dword ptr [0x9e0ce0],0x881100 */
    c->eip = 0x877cfeu; recomp_jump(c, 0x877d08u); return;
}

void fn_00877d08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d08 RET */
}

void fn_00877d09(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9de80cu;  /* 00877d09 MOV ECX,0x9de80c */
    c->eip = 0x877d09u; recomp_jump(c, 0x877d0eu); return;
}

void fn_00877d0e(X86 *RECOMP_CTX c) {
L_00877d0e: ;
    {   /* 00877d0e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877d0eu && t_ < 0x877d14u) {
        switch (t_) {
        case 0x877d0eu: RECOMP_BACKEDGE(c); goto L_00877d0e;
        default: break;
        }
        }
        c->eip = 0x877d0eu; recomp_jump(c, t_); return;
    }
}

void fn_00877d14(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e0b78u;  /* 00877d14 MOV ECX,0x9e0b78 */
    c->eip = 0x877d14u; recomp_jump(c, 0x877d19u); return;
}

void fn_00877d19(X86 *RECOMP_CTX c) {
    c->eip = 0x877d19u; recomp_jump(c, 0x68f7f8u); return;  /* 00877d19 JMP 0x68f7f8 */
}

void fn_00877d1e(X86 *RECOMP_CTX c) {
    wr32(0x9e24c0u, (uint32_t)(0x881100u));  /* 00877d1e MOV dword ptr [0x9e24c0],0x881100 */
    c->eip = 0x877d1eu; recomp_jump(c, 0x877d28u); return;
}

void fn_00877d28(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d28 RET */
}

void fn_00877d29(X86 *RECOMP_CTX c) {
    wr32(0x9e1d80u, (uint32_t)(0x881100u));  /* 00877d29 MOV dword ptr [0x9e1d80],0x881100 */
    c->eip = 0x877d29u; recomp_jump(c, 0x877d33u); return;
}

void fn_00877d33(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d33 RET */
}

void fn_00877d34(X86 *RECOMP_CTX c) {
    wr32(0x9e08d8u, (uint32_t)(0x881100u));  /* 00877d34 MOV dword ptr [0x9e08d8],0x881100 */
    c->eip = 0x877d34u; recomp_jump(c, 0x877d3eu); return;
}

void fn_00877d3e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d3e RET */
}

void fn_00877d3f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e1228u;  /* 00877d3f MOV ECX,0x9e1228 */
    c->eip = 0x877d3fu; recomp_jump(c, 0x877d44u); return;
}

void fn_00877d44(X86 *RECOMP_CTX c) {
    c->eip = 0x877d44u; recomp_jump(c, 0x68f7f8u); return;  /* 00877d44 JMP 0x68f7f8 */
}

void fn_00877d49(X86 *RECOMP_CTX c) {
    wr32(0x9e3090u, (uint32_t)(0x881100u));  /* 00877d49 MOV dword ptr [0x9e3090],0x881100 */
    c->eip = 0x877d49u; recomp_jump(c, 0x877d53u); return;
}

void fn_00877d53(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d53 RET */
}

void fn_00877d54(X86 *RECOMP_CTX c) {
    wr32(0x9e18e0u, (uint32_t)(0x881100u));  /* 00877d54 MOV dword ptr [0x9e18e0],0x881100 */
    c->eip = 0x877d54u; recomp_jump(c, 0x877d5eu); return;
}

void fn_00877d5e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d5e RET */
}

void fn_00877d5f(X86 *RECOMP_CTX c) {
    wr32(0x9df3d0u, (uint32_t)(0x881100u));  /* 00877d5f MOV dword ptr [0x9df3d0],0x881100 */
    c->eip = 0x877d5fu; recomp_jump(c, 0x877d69u); return;
}

void fn_00877d69(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d69 RET */
}

void fn_00877d6a(X86 *RECOMP_CTX c) {
    wr32(0x9df088u, (uint32_t)(0x881100u));  /* 00877d6a MOV dword ptr [0x9df088],0x881100 */
    c->eip = 0x877d6au; recomp_jump(c, 0x877d74u); return;
}

void fn_00877d74(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d74 RET */
}

void fn_00877d75(X86 *RECOMP_CTX c) {
    wr32(0x9e0788u, (uint32_t)(0x881100u));  /* 00877d75 MOV dword ptr [0x9e0788],0x881100 */
    c->eip = 0x877d75u; recomp_jump(c, 0x877d7fu); return;
}

void fn_00877d7f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d7f RET */
}

void fn_00877d80(X86 *RECOMP_CTX c) {
    wr32(0x9e2e98u, (uint32_t)(0x881100u));  /* 00877d80 MOV dword ptr [0x9e2e98],0x881100 */
    c->eip = 0x877d80u; recomp_jump(c, 0x877d8au); return;
}

void fn_00877d8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d8a RET */
}

void fn_00877d8b(X86 *RECOMP_CTX c) {
    wr32(0x9df7c8u, (uint32_t)(0x881100u));  /* 00877d8b MOV dword ptr [0x9df7c8],0x881100 */
    c->eip = 0x877d8bu; recomp_jump(c, 0x877d95u); return;
}

void fn_00877d95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877d95 RET */
}

void fn_00877d96(X86 *RECOMP_CTX c) {
    wr32(0x9de938u, (uint32_t)(0x881100u));  /* 00877d96 MOV dword ptr [0x9de938],0x881100 */
    c->eip = 0x877d96u; recomp_jump(c, 0x877da0u); return;
}

void fn_00877da0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877da0 RET */
}

void fn_00877da1(X86 *RECOMP_CTX c) {
    wr32(0x9e1590u, (uint32_t)(0x881100u));  /* 00877da1 MOV dword ptr [0x9e1590],0x881100 */
    c->eip = 0x877da1u; recomp_jump(c, 0x877dabu); return;
}

void fn_00877dab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877dab RET */
}

void fn_00877dac(X86 *RECOMP_CTX c) {
    wr32(0x9e1b88u, (uint32_t)(0x881100u));  /* 00877dac MOV dword ptr [0x9e1b88],0x881100 */
    c->eip = 0x877dacu; recomp_jump(c, 0x877db6u); return;
}

void fn_00877db6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877db6 RET */
}

void fn_00877db7(X86 *RECOMP_CTX c) {
    wr32(0x9e1390u, (uint32_t)(0x881100u));  /* 00877db7 MOV dword ptr [0x9e1390],0x881100 */
    c->eip = 0x877db7u; recomp_jump(c, 0x877dc1u); return;
}

void fn_00877dc1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877dc1 RET */
}

void fn_00877dc2(X86 *RECOMP_CTX c) {
    wr32(0x9e2bf8u, (uint32_t)(0x881100u));  /* 00877dc2 MOV dword ptr [0x9e2bf8],0x881100 */
    c->eip = 0x877dc2u; recomp_jump(c, 0x877dccu); return;
}

void fn_00877dcc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877dcc RET */
}

void fn_00877dcd(X86 *RECOMP_CTX c) {
    wr32(0x9e1ae0u, (uint32_t)(0x881100u));  /* 00877dcd MOV dword ptr [0x9e1ae0],0x881100 */
    c->eip = 0x877dcdu; recomp_jump(c, 0x877dd7u); return;
}

void fn_00877dd7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877dd7 RET */
}

void fn_00877dd8(X86 *RECOMP_CTX c) {
    wr32(0x9dfd08u, (uint32_t)(0x881100u));  /* 00877dd8 MOV dword ptr [0x9dfd08],0x881100 */
    c->eip = 0x877dd8u; recomp_jump(c, 0x877de2u); return;
}

void fn_00877de2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877de2 RET */
}

void fn_00877de3(X86 *RECOMP_CTX c) {
    wr32(0x9e0980u, (uint32_t)(0x881100u));  /* 00877de3 MOV dword ptr [0x9e0980],0x881100 */
    c->eip = 0x877de3u; recomp_jump(c, 0x877dedu); return;
}

void fn_00877ded(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ded RET */
}

void fn_00877dee(X86 *RECOMP_CTX c) {
    wr32(0x9df328u, (uint32_t)(0x881100u));  /* 00877dee MOV dword ptr [0x9df328],0x881100 */
    c->eip = 0x877deeu; recomp_jump(c, 0x877df8u); return;
}

void fn_00877df8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877df8 RET */
}

void fn_00877df9(X86 *RECOMP_CTX c) {
    wr32(0x9df678u, (uint32_t)(0x881100u));  /* 00877df9 MOV dword ptr [0x9df678],0x881100 */
    c->eip = 0x877df9u; recomp_jump(c, 0x877e03u); return;
}

void fn_00877e03(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e03 RET */
}

void fn_00877e04(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9deb30u;  /* 00877e04 MOV ECX,0x9deb30 */
    c->eip = 0x877e04u; recomp_jump(c, 0x877e09u); return;
}

void fn_00877e09(X86 *RECOMP_CTX c) {
    c->eip = 0x877e09u; recomp_jump(c, 0x6ac0c2u); return;  /* 00877e09 JMP 0x6ac0c2 */
}

void fn_00877e0e(X86 *RECOMP_CTX c) {
    wr32(0x9e4f30u, (uint32_t)(0x881100u));  /* 00877e0e MOV dword ptr [0x9e4f30],0x881100 */
    c->eip = 0x877e0eu; recomp_jump(c, 0x877e18u); return;
}

void fn_00877e18(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e18 RET */
}

void fn_00877e19(X86 *RECOMP_CTX c) {
    wr32(0x9e3d18u, (uint32_t)(0x881100u));  /* 00877e19 MOV dword ptr [0x9e3d18],0x881100 */
    c->eip = 0x877e19u; recomp_jump(c, 0x877e23u); return;
}

void fn_00877e23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e23 RET */
}

void fn_00877e24(X86 *RECOMP_CTX c) {
    wr32(0x9e4e88u, (uint32_t)(0x881100u));  /* 00877e24 MOV dword ptr [0x9e4e88],0x881100 */
    c->eip = 0x877e24u; recomp_jump(c, 0x877e2eu); return;
}

void fn_00877e2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e2e RET */
}

void fn_00877e2f(X86 *RECOMP_CTX c) {
    wr32(0x9e35d8u, (uint32_t)(0x881100u));  /* 00877e2f MOV dword ptr [0x9e35d8],0x881100 */
    c->eip = 0x877e2fu; recomp_jump(c, 0x877e39u); return;
}

void fn_00877e39(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e39 RET */
}

void fn_00877e3a(X86 *RECOMP_CTX c) {
    wr32(0x9e3bc8u, (uint32_t)(0x881100u));  /* 00877e3a MOV dword ptr [0x9e3bc8],0x881100 */
    c->eip = 0x877e3au; recomp_jump(c, 0x877e44u); return;
}

void fn_00877e44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e44 RET */
}

void fn_00877e45(X86 *RECOMP_CTX c) {
    wr32(0x9e51d0u, (uint32_t)(0x881100u));  /* 00877e45 MOV dword ptr [0x9e51d0],0x881100 */
    c->eip = 0x877e45u; recomp_jump(c, 0x877e4fu); return;
}

void fn_00877e4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e4f RET */
}

void fn_00877e50(X86 *RECOMP_CTX c) {
    wr32(0x9e4720u, (uint32_t)(0x881100u));  /* 00877e50 MOV dword ptr [0x9e4720],0x881100 */
    c->eip = 0x877e50u; recomp_jump(c, 0x877e5au); return;
}

void fn_00877e5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e5a RET */
}

void fn_00877e5b(X86 *RECOMP_CTX c) {
    wr32(0x9e5080u, (uint32_t)(0x881100u));  /* 00877e5b MOV dword ptr [0x9e5080],0x881100 */
    c->eip = 0x877e5bu; recomp_jump(c, 0x877e65u); return;
}

void fn_00877e65(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e65 RET */
}

void fn_00877e66(X86 *RECOMP_CTX c) {
    wr32(0x9e4fd8u, (uint32_t)(0x881100u));  /* 00877e66 MOV dword ptr [0x9e4fd8],0x881100 */
    c->eip = 0x877e66u; recomp_jump(c, 0x877e70u); return;
}

void fn_00877e70(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e70 RET */
}

void fn_00877e71(X86 *RECOMP_CTX c) {
    wr32(0x9e5488u, (uint32_t)(0x881100u));  /* 00877e71 MOV dword ptr [0x9e5488],0x881100 */
    c->eip = 0x877e71u; recomp_jump(c, 0x877e7bu); return;
}

void fn_00877e7b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e7b RET */
}

void fn_00877e7c(X86 *RECOMP_CTX c) {
    wr32(0x9e3e68u, (uint32_t)(0x881100u));  /* 00877e7c MOV dword ptr [0x9e3e68],0x881100 */
    c->eip = 0x877e7cu; recomp_jump(c, 0x877e86u); return;
}

void fn_00877e86(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e86 RET */
}

void fn_00877e87(X86 *RECOMP_CTX c) {
    wr32(0x9e4de0u, (uint32_t)(0x881100u));  /* 00877e87 MOV dword ptr [0x9e4de0],0x881100 */
    c->eip = 0x877e87u; recomp_jump(c, 0x877e91u); return;
}

void fn_00877e91(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e91 RET */
}

void fn_00877e92(X86 *RECOMP_CTX c) {
    wr32(0x9e45d0u, (uint32_t)(0x881100u));  /* 00877e92 MOV dword ptr [0x9e45d0],0x881100 */
    c->eip = 0x877e92u; recomp_jump(c, 0x877e9cu); return;
}

void fn_00877e9c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877e9c RET */
}

void fn_00877e9d(X86 *RECOMP_CTX c) {
    wr32(0x9e5128u, (uint32_t)(0x881100u));  /* 00877e9d MOV dword ptr [0x9e5128],0x881100 */
    c->eip = 0x877e9du; recomp_jump(c, 0x877ea7u); return;
}

void fn_00877ea7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ea7 RET */
}

void fn_00877ea8(X86 *RECOMP_CTX c) {
    wr32(0x9e47c8u, (uint32_t)(0x881100u));  /* 00877ea8 MOV dword ptr [0x9e47c8],0x881100 */
    c->eip = 0x877ea8u; recomp_jump(c, 0x877eb2u); return;
}

void fn_00877eb2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877eb2 RET */
}

void fn_00877eb3(X86 *RECOMP_CTX c) {
    wr32(0x9e3b20u, (uint32_t)(0x881100u));  /* 00877eb3 MOV dword ptr [0x9e3b20],0x881100 */
    c->eip = 0x877eb3u; recomp_jump(c, 0x877ebdu); return;
}

void fn_00877ebd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ebd RET */
}

void fn_00877ebe(X86 *RECOMP_CTX c) {
    wr32(0x9e4918u, (uint32_t)(0x881100u));  /* 00877ebe MOV dword ptr [0x9e4918],0x881100 */
    c->eip = 0x877ebeu; recomp_jump(c, 0x877ec8u); return;
}

void fn_00877ec8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ec8 RET */
}

void fn_00877ec9(X86 *RECOMP_CTX c) {
    wr32(0x9e3920u, (uint32_t)(0x881100u));  /* 00877ec9 MOV dword ptr [0x9e3920],0x881100 */
    c->eip = 0x877ec9u; recomp_jump(c, 0x877ed3u); return;
}

void fn_00877ed3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ed3 RET */
}

void fn_00877ed4(X86 *RECOMP_CTX c) {
    wr32(0x9e4678u, (uint32_t)(0x881100u));  /* 00877ed4 MOV dword ptr [0x9e4678],0x881100 */
    c->eip = 0x877ed4u; recomp_jump(c, 0x877edeu); return;
}

void fn_00877ede(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ede RET */
}

void fn_00877edf(X86 *RECOMP_CTX c) {
    wr32(0x9e4bd0u, (uint32_t)(0x881100u));  /* 00877edf MOV dword ptr [0x9e4bd0],0x881100 */
    c->eip = 0x877edfu; recomp_jump(c, 0x877ee9u); return;
}

void fn_00877ee9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ee9 RET */
}

void fn_00877eea(X86 *RECOMP_CTX c) {
    wr32(0x9e4870u, (uint32_t)(0x881100u));  /* 00877eea MOV dword ptr [0x9e4870],0x881100 */
    c->eip = 0x877eeau; recomp_jump(c, 0x877ef4u); return;
}

void fn_00877ef4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ef4 RET */
}

void fn_00877ef5(X86 *RECOMP_CTX c) {
    wr32(0x9e3dc0u, (uint32_t)(0x881100u));  /* 00877ef5 MOV dword ptr [0x9e3dc0],0x881100 */
    c->eip = 0x877ef5u; recomp_jump(c, 0x877effu); return;
}

void fn_00877eff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877eff RET */
}

void fn_00877f00(X86 *RECOMP_CTX c) {
    wr32(0x9e4108u, (uint32_t)(0x881100u));  /* 00877f00 MOV dword ptr [0x9e4108],0x881100 */
    c->eip = 0x877f00u; recomp_jump(c, 0x877f0au); return;
}

void fn_00877f0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f0a RET */
}

void fn_00877f0b(X86 *RECOMP_CTX c) {
    wr32(0x9e3878u, (uint32_t)(0x881100u));  /* 00877f0b MOV dword ptr [0x9e3878],0x881100 */
    c->eip = 0x877f0bu; recomp_jump(c, 0x877f15u); return;
}

void fn_00877f15(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f15 RET */
}

void fn_00877f16(X86 *RECOMP_CTX c) {
    wr32(0x9e4a80u, (uint32_t)(0x881100u));  /* 00877f16 MOV dword ptr [0x9e4a80],0x881100 */
    c->eip = 0x877f16u; recomp_jump(c, 0x877f20u); return;
}

void fn_00877f20(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f20 RET */
}

void fn_00877f21(X86 *RECOMP_CTX c) {
    wr32(0x9e3a78u, (uint32_t)(0x881100u));  /* 00877f21 MOV dword ptr [0x9e3a78],0x881100 */
    c->eip = 0x877f21u; recomp_jump(c, 0x877f2bu); return;
}

void fn_00877f2b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f2b RET */
}

void fn_00877f2c(X86 *RECOMP_CTX c) {
    wr32(0x9e4060u, (uint32_t)(0x881100u));  /* 00877f2c MOV dword ptr [0x9e4060],0x881100 */
    c->eip = 0x877f2cu; recomp_jump(c, 0x877f36u); return;
}

void fn_00877f36(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f36 RET */
}

void fn_00877f37(X86 *RECOMP_CTX c) {
    wr32(0x9e4b28u, (uint32_t)(0x881100u));  /* 00877f37 MOV dword ptr [0x9e4b28],0x881100 */
    c->eip = 0x877f37u; recomp_jump(c, 0x877f41u); return;
}

void fn_00877f41(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f41 RET */
}

void fn_00877f42(X86 *RECOMP_CTX c) {
    wr32(0x9e3530u, (uint32_t)(0x881100u));  /* 00877f42 MOV dword ptr [0x9e3530],0x881100 */
    c->eip = 0x877f42u; recomp_jump(c, 0x877f4cu); return;
}

void fn_00877f4c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f4c RET */
}

void fn_00877f4d(X86 *RECOMP_CTX c) {
    wr32(0x9e3728u, (uint32_t)(0x881100u));  /* 00877f4d MOV dword ptr [0x9e3728],0x881100 */
    c->eip = 0x877f4du; recomp_jump(c, 0x877f57u); return;
}

void fn_00877f57(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f57 RET */
}

void fn_00877f58(X86 *RECOMP_CTX c) {
    wr32(0x9e39d0u, (uint32_t)(0x881100u));  /* 00877f58 MOV dword ptr [0x9e39d0],0x881100 */
    c->eip = 0x877f58u; recomp_jump(c, 0x877f62u); return;
}

void fn_00877f62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f62 RET */
}

void fn_00877f63(X86 *RECOMP_CTX c) {
    wr32(0x9e3f10u, (uint32_t)(0x881100u));  /* 00877f63 MOV dword ptr [0x9e3f10],0x881100 */
    c->eip = 0x877f63u; recomp_jump(c, 0x877f6du); return;
}

void fn_00877f6d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f6d RET */
}

void fn_00877f6e(X86 *RECOMP_CTX c) {
    wr32(0x9e5530u, (uint32_t)(0x881100u));  /* 00877f6e MOV dword ptr [0x9e5530],0x881100 */
    c->eip = 0x877f6eu; recomp_jump(c, 0x877f78u); return;
}

void fn_00877f78(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f78 RET */
}

void fn_00877f79(X86 *RECOMP_CTX c) {
    wr32(0x9e37d0u, (uint32_t)(0x881100u));  /* 00877f79 MOV dword ptr [0x9e37d0],0x881100 */
    c->eip = 0x877f79u; recomp_jump(c, 0x877f83u); return;
}

void fn_00877f83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f83 RET */
}

void fn_00877f84(X86 *RECOMP_CTX c) {
    wr32(0x9e3fb8u, (uint32_t)(0x881100u));  /* 00877f84 MOV dword ptr [0x9e3fb8],0x881100 */
    c->eip = 0x877f84u; recomp_jump(c, 0x877f8eu); return;
}

void fn_00877f8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f8e RET */
}

void fn_00877f8f(X86 *RECOMP_CTX c) {
    wr32(0x9e41b0u, (uint32_t)(0x881100u));  /* 00877f8f MOV dword ptr [0x9e41b0],0x881100 */
    c->eip = 0x877f8fu; recomp_jump(c, 0x877f99u); return;
}

void fn_00877f99(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877f99 RET */
}

void fn_00877f9a(X86 *RECOMP_CTX c) {
    wr32(0x9e55d8u, (uint32_t)(0x881100u));  /* 00877f9a MOV dword ptr [0x9e55d8],0x881100 */
    c->eip = 0x877f9au; recomp_jump(c, 0x877fa4u); return;
}

void fn_00877fa4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877fa4 RET */
}

void fn_00877fa5(X86 *RECOMP_CTX c) {
    wr32(0x9e4d38u, (uint32_t)(0x881100u));  /* 00877fa5 MOV dword ptr [0x9e4d38],0x881100 */
    c->eip = 0x877fa5u; recomp_jump(c, 0x877fafu); return;
}

void fn_00877faf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877faf RET */
}

void fn_00877fb0(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e33d8u;  /* 00877fb0 MOV ECX,0x9e33d8 */
    c->eip = 0x877fb0u; recomp_jump(c, 0x877fb5u); return;
}

void fn_00877fb5(X86 *RECOMP_CTX c) {
L_00877fb5: ;
    {   /* 00877fb5 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877fb5u && t_ < 0x877fbbu) {
        switch (t_) {
        case 0x877fb5u: RECOMP_BACKEDGE(c); goto L_00877fb5;
        default: break;
        }
        }
        c->eip = 0x877fb5u; recomp_jump(c, t_); return;
    }
}

void fn_00877fbb(X86 *RECOMP_CTX c) {
    wr32(0x9e5320u, (uint32_t)(0x881100u));  /* 00877fbb MOV dword ptr [0x9e5320],0x881100 */
    c->eip = 0x877fbbu; recomp_jump(c, 0x877fc5u); return;
}

void fn_00877fc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877fc5 RET */
}

void fn_00877fc6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e3414u;  /* 00877fc6 MOV ECX,0x9e3414 */
    c->eip = 0x877fc6u; recomp_jump(c, 0x877fcbu); return;
}

void fn_00877fcb(X86 *RECOMP_CTX c) {
L_00877fcb: ;
    {   /* 00877fcb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877fcbu && t_ < 0x877fd1u) {
        switch (t_) {
        case 0x877fcbu: RECOMP_BACKEDGE(c); goto L_00877fcb;
        default: break;
        }
        }
        c->eip = 0x877fcbu; recomp_jump(c, t_); return;
    }
}

void fn_00877fd1(X86 *RECOMP_CTX c) {
    wr32(0x9e3680u, (uint32_t)(0x881100u));  /* 00877fd1 MOV dword ptr [0x9e3680],0x881100 */
    c->eip = 0x877fd1u; recomp_jump(c, 0x877fdbu); return;
}

void fn_00877fdb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877fdb RET */
}

void fn_00877fdc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e3450u;  /* 00877fdc MOV ECX,0x9e3450 */
    c->eip = 0x877fdcu; recomp_jump(c, 0x877fe1u); return;
}

void fn_00877fe1(X86 *RECOMP_CTX c) {
L_00877fe1: ;
    {   /* 00877fe1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x877fe1u && t_ < 0x877fe7u) {
        switch (t_) {
        case 0x877fe1u: RECOMP_BACKEDGE(c); goto L_00877fe1;
        default: break;
        }
        }
        c->eip = 0x877fe1u; recomp_jump(c, t_); return;
    }
}

void fn_00877fe7(X86 *RECOMP_CTX c) {
    wr32(0x9e5278u, (uint32_t)(0x881100u));  /* 00877fe7 MOV dword ptr [0x9e5278],0x881100 */
    c->eip = 0x877fe7u; recomp_jump(c, 0x877ff1u); return;
}

void fn_00877ff1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ff1 RET */
}

void fn_00877ff2(X86 *RECOMP_CTX c) {
    wr32(0x9e4480u, (uint32_t)(0x881100u));  /* 00877ff2 MOV dword ptr [0x9e4480],0x881100 */
    c->eip = 0x877ff2u; recomp_jump(c, 0x877ffcu); return;
}

void fn_00877ffc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00877ffc RET */
}

void fn_00877ffd(X86 *RECOMP_CTX c) {
    wr32(0x9e4528u, (uint32_t)(0x881100u));  /* 00877ffd MOV dword ptr [0x9e4528],0x881100 */
    c->eip = 0x877ffdu; recomp_jump(c, 0x878007u); return;
}

void fn_00878007(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878007 RET */
}

void fn_00878008(X86 *RECOMP_CTX c) {
    wr32(0x9e3c70u, (uint32_t)(0x881100u));  /* 00878008 MOV dword ptr [0x9e3c70],0x881100 */
    c->eip = 0x878008u; recomp_jump(c, 0x878012u); return;
}

void fn_00878012(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878012 RET */
}

void fn_00878013(X86 *RECOMP_CTX c) {
    wr32(0x9e4258u, (uint32_t)(0x881100u));  /* 00878013 MOV dword ptr [0x9e4258],0x881100 */
    c->eip = 0x878013u; recomp_jump(c, 0x87801du); return;
}

void fn_0087801d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087801d RET */
}

void fn_0087801e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e347cu;  /* 0087801e MOV ECX,0x9e347c */
    c->eip = 0x87801eu; recomp_jump(c, 0x878023u); return;
}

void fn_00878023(X86 *RECOMP_CTX c) {
L_00878023: ;
    {   /* 00878023 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878023u && t_ < 0x878029u) {
        switch (t_) {
        case 0x878023u: RECOMP_BACKEDGE(c); goto L_00878023;
        default: break;
        }
        }
        c->eip = 0x878023u; recomp_jump(c, t_); return;
    }
}

void fn_00878029(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e4300u;  /* 00878029 MOV ECX,0x9e4300 */
    c->eip = 0x878029u; recomp_jump(c, 0x87802eu); return;
}

void fn_0087802e(X86 *RECOMP_CTX c) {
    c->eip = 0x87802eu; recomp_jump(c, 0x68f7f8u); return;  /* 0087802e JMP 0x68f7f8 */
}

void fn_00878033(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e349cu;  /* 00878033 MOV ECX,0x9e349c */
    c->eip = 0x878033u; recomp_jump(c, 0x878038u); return;
}

void fn_00878038(X86 *RECOMP_CTX c) {
L_00878038: ;
    {   /* 00878038 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878038u && t_ < 0x87803eu) {
        switch (t_) {
        case 0x878038u: RECOMP_BACKEDGE(c); goto L_00878038;
        default: break;
        }
        }
        c->eip = 0x878038u; recomp_jump(c, t_); return;
    }
}

void fn_0087803e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e53c8u;  /* 0087803e MOV ECX,0x9e53c8 */
    c->eip = 0x87803eu; recomp_jump(c, 0x878043u); return;
}

void fn_00878043(X86 *RECOMP_CTX c) {
    c->eip = 0x878043u; recomp_jump(c, 0x68f7f8u); return;  /* 00878043 JMP 0x68f7f8 */
}

void fn_00878048(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e34bcu;  /* 00878048 MOV ECX,0x9e34bc */
    c->eip = 0x878048u; recomp_jump(c, 0x87804du); return;
}

void fn_0087804d(X86 *RECOMP_CTX c) {
L_0087804d: ;
    {   /* 0087804d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87804du && t_ < 0x878053u) {
        switch (t_) {
        case 0x87804du: RECOMP_BACKEDGE(c); goto L_0087804d;
        default: break;
        }
        }
        c->eip = 0x87804du; recomp_jump(c, t_); return;
    }
}

void fn_00878053(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e4c78u;  /* 00878053 MOV ECX,0x9e4c78 */
    c->eip = 0x878053u; recomp_jump(c, 0x878058u); return;
}

void fn_00878058(X86 *RECOMP_CTX c) {
    c->eip = 0x878058u; recomp_jump(c, 0x68f7f8u); return;  /* 00878058 JMP 0x68f7f8 */
}

void fn_0087805d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e34dcu;  /* 0087805d MOV ECX,0x9e34dc */
    c->eip = 0x87805du; recomp_jump(c, 0x878062u); return;
}

void fn_00878062(X86 *RECOMP_CTX c) {
L_00878062: ;
    {   /* 00878062 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878062u && t_ < 0x878068u) {
        switch (t_) {
        case 0x878062u: RECOMP_BACKEDGE(c); goto L_00878062;
        default: break;
        }
        }
        c->eip = 0x878062u; recomp_jump(c, t_); return;
    }
}

void fn_00878068(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e43c0u;  /* 00878068 MOV ECX,0x9e43c0 */
    c->eip = 0x878068u; recomp_jump(c, 0x87806du); return;
}

void fn_0087806d(X86 *RECOMP_CTX c) {
    c->eip = 0x87806du; recomp_jump(c, 0x68f7f8u); return;  /* 0087806d JMP 0x68f7f8 */
}

void fn_00878072(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e34fcu;  /* 00878072 MOV ECX,0x9e34fc */
    c->eip = 0x878072u; recomp_jump(c, 0x878077u); return;
}

void fn_00878077(X86 *RECOMP_CTX c) {
L_00878077: ;
    {   /* 00878077 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878077u && t_ < 0x87807du) {
        switch (t_) {
        case 0x878077u: RECOMP_BACKEDGE(c); goto L_00878077;
        default: break;
        }
        }
        c->eip = 0x878077u; recomp_jump(c, t_); return;
    }
}

void fn_0087807d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e49c0u;  /* 0087807d MOV ECX,0x9e49c0 */
    c->eip = 0x87807du; recomp_jump(c, 0x878082u); return;
}

void fn_00878082(X86 *RECOMP_CTX c) {
    c->eip = 0x878082u; recomp_jump(c, 0x68f7f8u); return;  /* 00878082 JMP 0x68f7f8 */
}

void fn_00878087(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e3520u;  /* 00878087 MOV ECX,0x9e3520 */
    c->eip = 0x878087u; recomp_jump(c, 0x87808cu); return;
}

void fn_0087808c(X86 *RECOMP_CTX c) {
    c->eip = 0x87808cu; recomp_jump(c, 0x6ac0c2u); return;  /* 0087808c JMP 0x6ac0c2 */
}

void fn_00878091(X86 *RECOMP_CTX c) {
    wr32(0x9e5fc8u, (uint32_t)(0x881100u));  /* 00878091 MOV dword ptr [0x9e5fc8],0x881100 */
    c->eip = 0x878091u; recomp_jump(c, 0x87809bu); return;
}

void fn_0087809b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087809b RET */
}

void fn_0087809c(X86 *RECOMP_CTX c) {
    wr32(0x9e57d8u, (uint32_t)(0x881100u));  /* 0087809c MOV dword ptr [0x9e57d8],0x881100 */
    c->eip = 0x87809cu; recomp_jump(c, 0x8780a6u); return;
}

void fn_008780a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780a6 RET */
}

void fn_008780a7(X86 *RECOMP_CTX c) {
    wr32(0x9e5b20u, (uint32_t)(0x881100u));  /* 008780a7 MOV dword ptr [0x9e5b20],0x881100 */
    c->eip = 0x8780a7u; recomp_jump(c, 0x8780b1u); return;
}

void fn_008780b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780b1 RET */
}

void fn_008780b2(X86 *RECOMP_CTX c) {
    wr32(0x9e5a78u, (uint32_t)(0x881100u));  /* 008780b2 MOV dword ptr [0x9e5a78],0x881100 */
    c->eip = 0x8780b2u; recomp_jump(c, 0x8780bcu); return;
}

void fn_008780bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780bc RET */
}

void fn_008780bd(X86 *RECOMP_CTX c) {
    wr32(0x9e5880u, (uint32_t)(0x881100u));  /* 008780bd MOV dword ptr [0x9e5880],0x881100 */
    c->eip = 0x8780bdu; recomp_jump(c, 0x8780c7u); return;
}

void fn_008780c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780c7 RET */
}

void fn_008780c8(X86 *RECOMP_CTX c) {
    wr32(0x9e5f10u, (uint32_t)(0x881100u));  /* 008780c8 MOV dword ptr [0x9e5f10],0x881100 */
    c->eip = 0x8780c8u; recomp_jump(c, 0x8780d2u); return;
}

void fn_008780d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780d2 RET */
}

void fn_008780d3(X86 *RECOMP_CTX c) {
    wr32(0x9e5d18u, (uint32_t)(0x881100u));  /* 008780d3 MOV dword ptr [0x9e5d18],0x881100 */
    c->eip = 0x8780d3u; recomp_jump(c, 0x8780ddu); return;
}

void fn_008780dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780dd RET */
}

void fn_008780de(X86 *RECOMP_CTX c) {
    wr32(0x9e59d0u, (uint32_t)(0x881100u));  /* 008780de MOV dword ptr [0x9e59d0],0x881100 */
    c->eip = 0x8780deu; recomp_jump(c, 0x8780e8u); return;
}

void fn_008780e8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780e8 RET */
}

void fn_008780e9(X86 *RECOMP_CTX c) {
    wr32(0x9e5688u, (uint32_t)(0x881100u));  /* 008780e9 MOV dword ptr [0x9e5688],0x881100 */
    c->eip = 0x8780e9u; recomp_jump(c, 0x8780f3u); return;
}

void fn_008780f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780f3 RET */
}

void fn_008780f4(X86 *RECOMP_CTX c) {
    wr32(0x9e5730u, (uint32_t)(0x881100u));  /* 008780f4 MOV dword ptr [0x9e5730],0x881100 */
    c->eip = 0x8780f4u; recomp_jump(c, 0x8780feu); return;
}

void fn_008780fe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008780fe RET */
}

void fn_008780ff(X86 *RECOMP_CTX c) {
    wr32(0x9e5c70u, (uint32_t)(0x881100u));  /* 008780ff MOV dword ptr [0x9e5c70],0x881100 */
    c->eip = 0x8780ffu; recomp_jump(c, 0x878109u); return;
}

void fn_00878109(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878109 RET */
}

void fn_0087810a(X86 *RECOMP_CTX c) {
    wr32(0x9e5bc8u, (uint32_t)(0x881100u));  /* 0087810a MOV dword ptr [0x9e5bc8],0x881100 */
    c->eip = 0x87810au; recomp_jump(c, 0x878114u); return;
}

void fn_00878114(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878114 RET */
}

void fn_00878115(X86 *RECOMP_CTX c) {
    wr32(0x9e5e68u, (uint32_t)(0x881100u));  /* 00878115 MOV dword ptr [0x9e5e68],0x881100 */
    c->eip = 0x878115u; recomp_jump(c, 0x87811fu); return;
}

void fn_0087811f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087811f RET */
}

void fn_00878120(X86 *RECOMP_CTX c) {
    wr32(0x9e5dc0u, (uint32_t)(0x881100u));  /* 00878120 MOV dword ptr [0x9e5dc0],0x881100 */
    c->eip = 0x878120u; recomp_jump(c, 0x87812au); return;
}

void fn_0087812a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087812a RET */
}

void fn_0087812b(X86 *RECOMP_CTX c) {
    wr32(0x9e5928u, (uint32_t)(0x881100u));  /* 0087812b MOV dword ptr [0x9e5928],0x881100 */
    c->eip = 0x87812bu; recomp_jump(c, 0x878135u); return;
}

void fn_00878135(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878135 RET */
}

void fn_00878136(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e5fbcu;  /* 00878136 MOV ECX,0x9e5fbc */
    c->eip = 0x878136u; recomp_jump(c, 0x87813bu); return;
}

void fn_0087813b(X86 *RECOMP_CTX c) {
    c->eip = 0x87813bu; recomp_jump(c, 0x6ac0c2u); return;  /* 0087813b JMP 0x6ac0c2 */
}

void fn_00878140(X86 *RECOMP_CTX c) {
    wr32(0x9ea570u, (uint32_t)(0x881100u));  /* 00878140 MOV dword ptr [0x9ea570],0x881100 */
    c->eip = 0x878140u; recomp_jump(c, 0x87814au); return;
}

void fn_0087814a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087814a RET */
}

void fn_0087814b(X86 *RECOMP_CTX c) {
    wr32(0x9ea4c8u, (uint32_t)(0x881100u));  /* 0087814b MOV dword ptr [0x9ea4c8],0x881100 */
    c->eip = 0x87814bu; recomp_jump(c, 0x878155u); return;
}

void fn_00878155(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878155 RET */
}

void fn_00878156(X86 *RECOMP_CTX c) {
    wr32(0x9eaa20u, (uint32_t)(0x881100u));  /* 00878156 MOV dword ptr [0x9eaa20],0x881100 */
    c->eip = 0x878156u; recomp_jump(c, 0x878160u); return;
}

void fn_00878160(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878160 RET */
}

void fn_00878161(X86 *RECOMP_CTX c) {
    wr32(0x9e79c8u, (uint32_t)(0x881100u));  /* 00878161 MOV dword ptr [0x9e79c8],0x881100 */
    c->eip = 0x878161u; recomp_jump(c, 0x87816bu); return;
}

void fn_0087816b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087816b RET */
}

void fn_0087816c(X86 *RECOMP_CTX c) {
    wr32(0x9e9fb8u, (uint32_t)(0x881100u));  /* 0087816c MOV dword ptr [0x9e9fb8],0x881100 */
    c->eip = 0x87816cu; recomp_jump(c, 0x878176u); return;
}

void fn_00878176(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878176 RET */
}

void fn_00878177(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e60bcu;  /* 00878177 MOV ECX,0x9e60bc */
    c->eip = 0x878177u; recomp_jump(c, 0x87817cu); return;
}

void fn_0087817c(X86 *RECOMP_CTX c) {
L_0087817c: ;
    {   /* 0087817c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87817cu && t_ < 0x878182u) {
        switch (t_) {
        case 0x87817cu: RECOMP_BACKEDGE(c); goto L_0087817c;
        default: break;
        }
        }
        c->eip = 0x87817cu; recomp_jump(c, t_); return;
    }
}

void fn_00878182(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e8508u;  /* 00878182 MOV ECX,0x9e8508 */
    c->eip = 0x878182u; recomp_jump(c, 0x878187u); return;
}

void fn_00878187(X86 *RECOMP_CTX c) {
    c->eip = 0x878187u; recomp_jump(c, 0x68f7f8u); return;  /* 00878187 JMP 0x68f7f8 */
}

void fn_0087818c(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e60dcu;  /* 0087818c MOV ECX,0x9e60dc */
    c->eip = 0x87818cu; recomp_jump(c, 0x878191u); return;
}

void fn_00878191(X86 *RECOMP_CTX c) {
L_00878191: ;
    {   /* 00878191 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878191u && t_ < 0x878197u) {
        switch (t_) {
        case 0x878191u: RECOMP_BACKEDGE(c); goto L_00878191;
        default: break;
        }
        }
        c->eip = 0x878191u; recomp_jump(c, t_); return;
    }
}

void fn_00878197(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e92f8u;  /* 00878197 MOV ECX,0x9e92f8 */
    c->eip = 0x878197u; recomp_jump(c, 0x87819cu); return;
}

void fn_0087819c(X86 *RECOMP_CTX c) {
    c->eip = 0x87819cu; recomp_jump(c, 0x68f7f8u); return;  /* 0087819c JMP 0x68f7f8 */
}

void fn_008781a1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e60fcu;  /* 008781a1 MOV ECX,0x9e60fc */
    c->eip = 0x8781a1u; recomp_jump(c, 0x8781a6u); return;
}

void fn_008781a6(X86 *RECOMP_CTX c) {
L_008781a6: ;
    {   /* 008781a6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8781a6u && t_ < 0x8781acu) {
        switch (t_) {
        case 0x8781a6u: RECOMP_BACKEDGE(c); goto L_008781a6;
        default: break;
        }
        }
        c->eip = 0x8781a6u; recomp_jump(c, t_); return;
    }
}

void fn_008781ac(X86 *RECOMP_CTX c) {
    wr32(0x9e77b8u, (uint32_t)(0x881100u));  /* 008781ac MOV dword ptr [0x9e77b8],0x881100 */
    c->eip = 0x8781acu; recomp_jump(c, 0x8781b6u); return;
}

void fn_008781b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008781b6 RET */
}

void fn_008781b7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e611cu;  /* 008781b7 MOV ECX,0x9e611c */
    c->eip = 0x8781b7u; recomp_jump(c, 0x8781bcu); return;
}

void fn_008781bc(X86 *RECOMP_CTX c) {
L_008781bc: ;
    {   /* 008781bc JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8781bcu && t_ < 0x8781c2u) {
        switch (t_) {
        case 0x8781bcu: RECOMP_BACKEDGE(c); goto L_008781bc;
        default: break;
        }
        }
        c->eip = 0x8781bcu; recomp_jump(c, t_); return;
    }
}

void fn_008781c2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9748u;  /* 008781c2 MOV ECX,0x9e9748 */
    c->eip = 0x8781c2u; recomp_jump(c, 0x8781c7u); return;
}

void fn_008781c7(X86 *RECOMP_CTX c) {
    c->eip = 0x8781c7u; recomp_jump(c, 0x68f7f8u); return;  /* 008781c7 JMP 0x68f7f8 */
}

void fn_008781cc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e613cu;  /* 008781cc MOV ECX,0x9e613c */
    c->eip = 0x8781ccu; recomp_jump(c, 0x8781d1u); return;
}

void fn_008781d1(X86 *RECOMP_CTX c) {
L_008781d1: ;
    {   /* 008781d1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8781d1u && t_ < 0x8781d7u) {
        switch (t_) {
        case 0x8781d1u: RECOMP_BACKEDGE(c); goto L_008781d1;
        default: break;
        }
        }
        c->eip = 0x8781d1u; recomp_jump(c, t_); return;
    }
}

void fn_008781d7(X86 *RECOMP_CTX c) {
    wr32(0x9e8ed8u, (uint32_t)(0x881100u));  /* 008781d7 MOV dword ptr [0x9e8ed8],0x881100 */
    c->eip = 0x8781d7u; recomp_jump(c, 0x8781e1u); return;
}

void fn_008781e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008781e1 RET */
}

void fn_008781e2(X86 *RECOMP_CTX c) {
    wr32(0x9e6a38u, (uint32_t)(0x881100u));  /* 008781e2 MOV dword ptr [0x9e6a38],0x881100 */
    c->eip = 0x8781e2u; recomp_jump(c, 0x8781ecu); return;
}

void fn_008781ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008781ec RET */
}

void fn_008781ed(X86 *RECOMP_CTX c) {
    wr32(0x9ea120u, (uint32_t)(0x881100u));  /* 008781ed MOV dword ptr [0x9ea120],0x881100 */
    c->eip = 0x8781edu; recomp_jump(c, 0x8781f7u); return;
}

void fn_008781f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008781f7 RET */
}

void fn_008781f8(X86 *RECOMP_CTX c) {
    wr32(0x9e8238u, (uint32_t)(0x881100u));  /* 008781f8 MOV dword ptr [0x9e8238],0x881100 */
    c->eip = 0x8781f8u; recomp_jump(c, 0x878202u); return;
}

void fn_00878202(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878202 RET */
}

void fn_00878203(X86 *RECOMP_CTX c) {
    wr32(0x9e9190u, (uint32_t)(0x881100u));  /* 00878203 MOV dword ptr [0x9e9190],0x881100 */
    c->eip = 0x878203u; recomp_jump(c, 0x87820du); return;
}

void fn_0087820d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087820d RET */
}

void fn_0087820e(X86 *RECOMP_CTX c) {
    wr32(0x9e7920u, (uint32_t)(0x881100u));  /* 0087820e MOV dword ptr [0x9e7920],0x881100 */
    c->eip = 0x87820eu; recomp_jump(c, 0x878218u); return;
}

void fn_00878218(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878218 RET */
}

void fn_00878219(X86 *RECOMP_CTX c) {
    wr32(0x9ea6c0u, (uint32_t)(0x881100u));  /* 00878219 MOV dword ptr [0x9ea6c0],0x881100 */
    c->eip = 0x878219u; recomp_jump(c, 0x878223u); return;
}

void fn_00878223(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878223 RET */
}

void fn_00878224(X86 *RECOMP_CTX c) {
    wr32(0x9e6f50u, (uint32_t)(0x881100u));  /* 00878224 MOV dword ptr [0x9e6f50],0x881100 */
    c->eip = 0x878224u; recomp_jump(c, 0x87822eu); return;
}

void fn_0087822e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087822e RET */
}

void fn_0087822f(X86 *RECOMP_CTX c) {
    wr32(0x9e9a30u, (uint32_t)(0x881100u));  /* 0087822f MOV dword ptr [0x9e9a30],0x881100 */
    c->eip = 0x87822fu; recomp_jump(c, 0x878239u); return;
}

void fn_00878239(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878239 RET */
}

void fn_0087823a(X86 *RECOMP_CTX c) {
    wr32(0x9eaac8u, (uint32_t)(0x881100u));  /* 0087823a MOV dword ptr [0x9eaac8],0x881100 */
    c->eip = 0x87823au; recomp_jump(c, 0x878244u); return;
}

void fn_00878244(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878244 RET */
}

void fn_00878245(X86 *RECOMP_CTX c) {
    wr32(0x9e98c8u, (uint32_t)(0x881100u));  /* 00878245 MOV dword ptr [0x9e98c8],0x881100 */
    c->eip = 0x878245u; recomp_jump(c, 0x87824fu); return;
}

void fn_0087824f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087824f RET */
}

void fn_00878250(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6174u;  /* 00878250 MOV ECX,0x9e6174 */
    c->eip = 0x878250u; recomp_jump(c, 0x878255u); return;
}

void fn_00878255(X86 *RECOMP_CTX c) {
L_00878255: ;
    {   /* 00878255 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878255u && t_ < 0x87825bu) {
        switch (t_) {
        case 0x878255u: RECOMP_BACKEDGE(c); goto L_00878255;
        default: break;
        }
        }
        c->eip = 0x878255u; recomp_jump(c, t_); return;
    }
}

void fn_0087825b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6d10u;  /* 0087825b MOV ECX,0x9e6d10 */
    c->eip = 0x87825bu; recomp_jump(c, 0x878260u); return;
}

void fn_00878260(X86 *RECOMP_CTX c) {
    c->eip = 0x878260u; recomp_jump(c, 0x68f7f8u); return;  /* 00878260 JMP 0x68f7f8 */
}

void fn_00878265(X86 *RECOMP_CTX c) {
    wr32(0x9e7650u, (uint32_t)(0x881100u));  /* 00878265 MOV dword ptr [0x9e7650],0x881100 */
    c->eip = 0x878265u; recomp_jump(c, 0x87826fu); return;
}

void fn_0087826f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087826f RET */
}

void fn_00878270(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6198u;  /* 00878270 MOV ECX,0x9e6198 */
    c->eip = 0x878270u; recomp_jump(c, 0x878275u); return;
}

void fn_00878275(X86 *RECOMP_CTX c) {
L_00878275: ;
    {   /* 00878275 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878275u && t_ < 0x87827bu) {
        switch (t_) {
        case 0x878275u: RECOMP_BACKEDGE(c); goto L_00878275;
        default: break;
        }
        }
        c->eip = 0x878275u; recomp_jump(c, t_); return;
    }
}

void fn_0087827b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e93b8u;  /* 0087827b MOV ECX,0x9e93b8 */
    c->eip = 0x87827bu; recomp_jump(c, 0x878280u); return;
}

void fn_00878280(X86 *RECOMP_CTX c) {
    c->eip = 0x878280u; recomp_jump(c, 0x68f7f8u); return;  /* 00878280 JMP 0x68f7f8 */
}

void fn_00878285(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e61b8u;  /* 00878285 MOV ECX,0x9e61b8 */
    c->eip = 0x878285u; recomp_jump(c, 0x87828au); return;
}

void fn_0087828a(X86 *RECOMP_CTX c) {
L_0087828a: ;
    {   /* 0087828a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87828au && t_ < 0x878290u) {
        switch (t_) {
        case 0x87828au: RECOMP_BACKEDGE(c); goto L_0087828a;
        default: break;
        }
        }
        c->eip = 0x87828au; recomp_jump(c, t_); return;
    }
}

void fn_00878290(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e8d70u;  /* 00878290 MOV ECX,0x9e8d70 */
    c->eip = 0x878290u; recomp_jump(c, 0x878295u); return;
}

void fn_00878295(X86 *RECOMP_CTX c) {
    c->eip = 0x878295u; recomp_jump(c, 0x68f7f8u); return;  /* 00878295 JMP 0x68f7f8 */
}

void fn_0087829a(X86 *RECOMP_CTX c) {
    wr32(0x9e70a0u, (uint32_t)(0x881100u));  /* 0087829a MOV dword ptr [0x9e70a0],0x881100 */
    c->eip = 0x87829au; recomp_jump(c, 0x8782a4u); return;
}

void fn_008782a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008782a4 RET */
}

void fn_008782a5(X86 *RECOMP_CTX c) {
    wr32(0x9e9c40u, (uint32_t)(0x881100u));  /* 008782a5 MOV dword ptr [0x9e9c40],0x881100 */
    c->eip = 0x8782a5u; recomp_jump(c, 0x8782afu); return;
}

void fn_008782af(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008782af RET */
}

void fn_008782b0(X86 *RECOMP_CTX c) {
    wr32(0x9e87d8u, (uint32_t)(0x881100u));  /* 008782b0 MOV dword ptr [0x9e87d8],0x881100 */
    c->eip = 0x8782b0u; recomp_jump(c, 0x8782bau); return;
}

void fn_008782ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008782ba RET */
}

void fn_008782bb(X86 *RECOMP_CTX c) {
    wr32(0x9eab70u, (uint32_t)(0x881100u));  /* 008782bb MOV dword ptr [0x9eab70],0x881100 */
    c->eip = 0x8782bbu; recomp_jump(c, 0x8782c5u); return;
}

void fn_008782c5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008782c5 RET */
}

void fn_008782c6(X86 *RECOMP_CTX c) {
    wr32(0x9e8f80u, (uint32_t)(0x881100u));  /* 008782c6 MOV dword ptr [0x9e8f80],0x881100 */
    c->eip = 0x8782c6u; recomp_jump(c, 0x8782d0u); return;
}

void fn_008782d0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008782d0 RET */
}

void fn_008782d1(X86 *RECOMP_CTX c) {
    wr32(0x9e8040u, (uint32_t)(0x881100u));  /* 008782d1 MOV dword ptr [0x9e8040],0x881100 */
    c->eip = 0x8782d1u; recomp_jump(c, 0x8782dbu); return;
}

void fn_008782db(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008782db RET */
}

void fn_008782dc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e61f0u;  /* 008782dc MOV ECX,0x9e61f0 */
    c->eip = 0x8782dcu; recomp_jump(c, 0x8782e1u); return;
}

void fn_008782e1(X86 *RECOMP_CTX c) {
L_008782e1: ;
    {   /* 008782e1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8782e1u && t_ < 0x8782e7u) {
        switch (t_) {
        case 0x8782e1u: RECOMP_BACKEDGE(c); goto L_008782e1;
        default: break;
        }
        }
        c->eip = 0x8782e1u; recomp_jump(c, t_); return;
    }
}

void fn_008782e7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e7ec0u;  /* 008782e7 MOV ECX,0x9e7ec0 */
    c->eip = 0x8782e7u; recomp_jump(c, 0x8782ecu); return;
}

void fn_008782ec(X86 *RECOMP_CTX c) {
    c->eip = 0x8782ecu; recomp_jump(c, 0x68f7f8u); return;  /* 008782ec JMP 0x68f7f8 */
}

void fn_008782f1(X86 *RECOMP_CTX c) {
    wr32(0x9ea768u, (uint32_t)(0x881100u));  /* 008782f1 MOV dword ptr [0x9ea768],0x881100 */
    c->eip = 0x8782f1u; recomp_jump(c, 0x8782fbu); return;
}

void fn_008782fb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008782fb RET */
}

void fn_008782fc(X86 *RECOMP_CTX c) {
    wr32(0x9e8730u, (uint32_t)(0x881100u));  /* 008782fc MOV dword ptr [0x9e8730],0x881100 */
    c->eip = 0x8782fcu; recomp_jump(c, 0x878306u); return;
}

void fn_00878306(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878306 RET */
}

void fn_00878307(X86 *RECOMP_CTX c) {
    wr32(0x9e89f8u, (uint32_t)(0x881100u));  /* 00878307 MOV dword ptr [0x9e89f8],0x881100 */
    c->eip = 0x878307u; recomp_jump(c, 0x878311u); return;
}

void fn_00878311(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878311 RET */
}

void fn_00878312(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6214u;  /* 00878312 MOV ECX,0x9e6214 */
    c->eip = 0x878312u; recomp_jump(c, 0x878317u); return;
}

void fn_00878317(X86 *RECOMP_CTX c) {
L_00878317: ;
    {   /* 00878317 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878317u && t_ < 0x87831du) {
        switch (t_) {
        case 0x878317u: RECOMP_BACKEDGE(c); goto L_00878317;
        default: break;
        }
        }
        c->eip = 0x878317u; recomp_jump(c, t_); return;
    }
}

void fn_0087831d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6810u;  /* 0087831d MOV ECX,0x9e6810 */
    c->eip = 0x87831du; recomp_jump(c, 0x878322u); return;
}

void fn_00878322(X86 *RECOMP_CTX c) {
    c->eip = 0x878322u; recomp_jump(c, 0x68f7f8u); return;  /* 00878322 JMP 0x68f7f8 */
}

void fn_00878327(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6234u;  /* 00878327 MOV ECX,0x9e6234 */
    c->eip = 0x878327u; recomp_jump(c, 0x87832cu); return;
}

void fn_0087832c(X86 *RECOMP_CTX c) {
L_0087832c: ;
    {   /* 0087832c JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87832cu && t_ < 0x878332u) {
        switch (t_) {
        case 0x87832cu: RECOMP_BACKEDGE(c); goto L_0087832c;
        default: break;
        }
        }
        c->eip = 0x87832cu; recomp_jump(c, t_); return;
    }
}

void fn_00878332(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e7f80u;  /* 00878332 MOV ECX,0x9e7f80 */
    c->eip = 0x878332u; recomp_jump(c, 0x878337u); return;
}

void fn_00878337(X86 *RECOMP_CTX c) {
    c->eip = 0x878337u; recomp_jump(c, 0x68f7f8u); return;  /* 00878337 JMP 0x68f7f8 */
}

void fn_0087833c(X86 *RECOMP_CTX c) {
    wr32(0x9eacd8u, (uint32_t)(0x881100u));  /* 0087833c MOV dword ptr [0x9eacd8],0x881100 */
    c->eip = 0x87833cu; recomp_jump(c, 0x878346u); return;
}

void fn_00878346(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878346 RET */
}

void fn_00878347(X86 *RECOMP_CTX c) {
    wr32(0x9ea978u, (uint32_t)(0x881100u));  /* 00878347 MOV dword ptr [0x9ea978],0x881100 */
    c->eip = 0x878347u; recomp_jump(c, 0x878351u); return;
}

void fn_00878351(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878351 RET */
}

void fn_00878352(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e625cu;  /* 00878352 MOV ECX,0x9e625c */
    c->eip = 0x878352u; recomp_jump(c, 0x878357u); return;
}

void fn_00878357(X86 *RECOMP_CTX c) {
L_00878357: ;
    {   /* 00878357 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878357u && t_ < 0x87835du) {
        switch (t_) {
        case 0x878357u: RECOMP_BACKEDGE(c); goto L_00878357;
        default: break;
        }
        }
        c->eip = 0x878357u; recomp_jump(c, t_); return;
    }
}

void fn_0087835d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9e38u;  /* 0087835d MOV ECX,0x9e9e38 */
    c->eip = 0x87835du; recomp_jump(c, 0x878362u); return;
}

void fn_00878362(X86 *RECOMP_CTX c) {
    c->eip = 0x878362u; recomp_jump(c, 0x68f7f8u); return;  /* 00878362 JMP 0x68f7f8 */
}

void fn_00878367(X86 *RECOMP_CTX c) {
    wr32(0x9e7500u, (uint32_t)(0x881100u));  /* 00878367 MOV dword ptr [0x9e7500],0x881100 */
    c->eip = 0x878367u; recomp_jump(c, 0x878371u); return;
}

void fn_00878371(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878371 RET */
}

void fn_00878372(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6280u;  /* 00878372 MOV ECX,0x9e6280 */
    c->eip = 0x878372u; recomp_jump(c, 0x878377u); return;
}

void fn_00878377(X86 *RECOMP_CTX c) {
L_00878377: ;
    {   /* 00878377 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878377u && t_ < 0x87837du) {
        switch (t_) {
        case 0x878377u: RECOMP_BACKEDGE(c); goto L_00878377;
        default: break;
        }
        }
        c->eip = 0x878377u; recomp_jump(c, t_); return;
    }
}

void fn_0087837d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6c50u;  /* 0087837d MOV ECX,0x9e6c50 */
    c->eip = 0x87837du; recomp_jump(c, 0x878382u); return;
}

void fn_00878382(X86 *RECOMP_CTX c) {
    c->eip = 0x878382u; recomp_jump(c, 0x68f7f8u); return;  /* 00878382 JMP 0x68f7f8 */
}

void fn_00878387(X86 *RECOMP_CTX c) {
    wr32(0x9e6990u, (uint32_t)(0x881100u));  /* 00878387 MOV dword ptr [0x9e6990],0x881100 */
    c->eip = 0x878387u; recomp_jump(c, 0x878391u); return;
}

void fn_00878391(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878391 RET */
}

void fn_00878392(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e62a4u;  /* 00878392 MOV ECX,0x9e62a4 */
    c->eip = 0x878392u; recomp_jump(c, 0x878397u); return;
}

void fn_00878397(X86 *RECOMP_CTX c) {
L_00878397: ;
    {   /* 00878397 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878397u && t_ < 0x87839du) {
        switch (t_) {
        case 0x878397u: RECOMP_BACKEDGE(c); goto L_00878397;
        default: break;
        }
        }
        c->eip = 0x878397u; recomp_jump(c, t_); return;
    }
}

void fn_0087839d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ea348u;  /* 0087839d MOV ECX,0x9ea348 */
    c->eip = 0x87839du; recomp_jump(c, 0x8783a2u); return;
}

void fn_008783a2(X86 *RECOMP_CTX c) {
    c->eip = 0x8783a2u; recomp_jump(c, 0x68f7f8u); return;  /* 008783a2 JMP 0x68f7f8 */
}

void fn_008783a7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e62c4u;  /* 008783a7 MOV ECX,0x9e62c4 */
    c->eip = 0x8783a7u; recomp_jump(c, 0x8783acu); return;
}

void fn_008783ac(X86 *RECOMP_CTX c) {
L_008783ac: ;
    {   /* 008783ac JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8783acu && t_ < 0x8783b2u) {
        switch (t_) {
        case 0x8783acu: RECOMP_BACKEDGE(c); goto L_008783ac;
        default: break;
        }
        }
        c->eip = 0x8783acu; recomp_jump(c, t_); return;
    }
}

void fn_008783b2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e8cb0u;  /* 008783b2 MOV ECX,0x9e8cb0 */
    c->eip = 0x8783b2u; recomp_jump(c, 0x8783b7u); return;
}

void fn_008783b7(X86 *RECOMP_CTX c) {
    c->eip = 0x8783b7u; recomp_jump(c, 0x68f7f8u); return;  /* 008783b7 JMP 0x68f7f8 */
}

void fn_008783bc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e62e4u;  /* 008783bc MOV ECX,0x9e62e4 */
    c->eip = 0x8783bcu; recomp_jump(c, 0x8783c1u); return;
}

void fn_008783c1(X86 *RECOMP_CTX c) {
L_008783c1: ;
    {   /* 008783c1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8783c1u && t_ < 0x8783c7u) {
        switch (t_) {
        case 0x8783c1u: RECOMP_BACKEDGE(c); goto L_008783c1;
        default: break;
        }
        }
        c->eip = 0x8783c1u; recomp_jump(c, t_); return;
    }
}

void fn_008783c7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9238u;  /* 008783c7 MOV ECX,0x9e9238 */
    c->eip = 0x8783c7u; recomp_jump(c, 0x8783ccu); return;
}

void fn_008783cc(X86 *RECOMP_CTX c) {
    c->eip = 0x8783ccu; recomp_jump(c, 0x68f7f8u); return;  /* 008783cc JMP 0x68f7f8 */
}

void fn_008783d1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6304u;  /* 008783d1 MOV ECX,0x9e6304 */
    c->eip = 0x8783d1u; recomp_jump(c, 0x8783d6u); return;
}

void fn_008783d6(X86 *RECOMP_CTX c) {
L_008783d6: ;
    {   /* 008783d6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8783d6u && t_ < 0x8783dcu) {
        switch (t_) {
        case 0x8783d6u: RECOMP_BACKEDGE(c); goto L_008783d6;
        default: break;
        }
        }
        c->eip = 0x8783d6u; recomp_jump(c, t_); return;
    }
}

void fn_008783dc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6ae8u;  /* 008783dc MOV ECX,0x9e6ae8 */
    c->eip = 0x8783dcu; recomp_jump(c, 0x8783e1u); return;
}

void fn_008783e1(X86 *RECOMP_CTX c) {
    c->eip = 0x8783e1u; recomp_jump(c, 0x68f7f8u); return;  /* 008783e1 JMP 0x68f7f8 */
}

void fn_008783e6(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6324u;  /* 008783e6 MOV ECX,0x9e6324 */
    c->eip = 0x8783e6u; recomp_jump(c, 0x8783ebu); return;
}

void fn_008783eb(X86 *RECOMP_CTX c) {
L_008783eb: ;
    {   /* 008783eb JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8783ebu && t_ < 0x8783f1u) {
        switch (t_) {
        case 0x8783ebu: RECOMP_BACKEDGE(c); goto L_008783eb;
        default: break;
        }
        }
        c->eip = 0x8783ebu; recomp_jump(c, t_); return;
    }
}

void fn_008783f1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e7e00u;  /* 008783f1 MOV ECX,0x9e7e00 */
    c->eip = 0x8783f1u; recomp_jump(c, 0x8783f6u); return;
}

void fn_008783f6(X86 *RECOMP_CTX c) {
    c->eip = 0x8783f6u; recomp_jump(c, 0x68f7f8u); return;  /* 008783f6 JMP 0x68f7f8 */
}

void fn_008783fb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6344u;  /* 008783fb MOV ECX,0x9e6344 */
    c->eip = 0x8783fbu; recomp_jump(c, 0x878400u); return;
}

void fn_00878400(X86 *RECOMP_CTX c) {
L_00878400: ;
    {   /* 00878400 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878400u && t_ < 0x878406u) {
        switch (t_) {
        case 0x878400u: RECOMP_BACKEDGE(c); goto L_00878400;
        default: break;
        }
        }
        c->eip = 0x878400u; recomp_jump(c, t_); return;
    }
}

void fn_00878406(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e7148u;  /* 00878406 MOV ECX,0x9e7148 */
    c->eip = 0x878406u; recomp_jump(c, 0x87840bu); return;
}

void fn_0087840b(X86 *RECOMP_CTX c) {
    c->eip = 0x87840bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087840b JMP 0x68f7f8 */
}

void fn_00878410(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6364u;  /* 00878410 MOV ECX,0x9e6364 */
    c->eip = 0x878410u; recomp_jump(c, 0x878415u); return;
}

void fn_00878415(X86 *RECOMP_CTX c) {
L_00878415: ;
    {   /* 00878415 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878415u && t_ < 0x87841bu) {
        switch (t_) {
        case 0x878415u: RECOMP_BACKEDGE(c); goto L_00878415;
        default: break;
        }
        }
        c->eip = 0x878415u; recomp_jump(c, t_); return;
    }
}

void fn_0087841b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ead80u;  /* 0087841b MOV ECX,0x9ead80 */
    c->eip = 0x87841bu; recomp_jump(c, 0x878420u); return;
}

void fn_00878420(X86 *RECOMP_CTX c) {
    c->eip = 0x878420u; recomp_jump(c, 0x68f7f8u); return;  /* 00878420 JMP 0x68f7f8 */
}

void fn_00878425(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6384u;  /* 00878425 MOV ECX,0x9e6384 */
    c->eip = 0x878425u; recomp_jump(c, 0x87842au); return;
}

void fn_0087842a(X86 *RECOMP_CTX c) {
L_0087842a: ;
    {   /* 0087842a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87842au && t_ < 0x878430u) {
        switch (t_) {
        case 0x87842au: RECOMP_BACKEDGE(c); goto L_0087842a;
        default: break;
        }
        }
        c->eip = 0x87842au; recomp_jump(c, t_); return;
    }
}

void fn_00878430(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e8880u;  /* 00878430 MOV ECX,0x9e8880 */
    c->eip = 0x878430u; recomp_jump(c, 0x878435u); return;
}

void fn_00878435(X86 *RECOMP_CTX c) {
    c->eip = 0x878435u; recomp_jump(c, 0x68f7f8u); return;  /* 00878435 JMP 0x68f7f8 */
}

void fn_0087843a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e63a4u;  /* 0087843a MOV ECX,0x9e63a4 */
    c->eip = 0x87843au; recomp_jump(c, 0x87843fu); return;
}

void fn_0087843f(X86 *RECOMP_CTX c) {
L_0087843f: ;
    {   /* 0087843f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87843fu && t_ < 0x878445u) {
        switch (t_) {
        case 0x87843fu: RECOMP_BACKEDGE(c); goto L_0087843f;
        default: break;
        }
        }
        c->eip = 0x87843fu; recomp_jump(c, t_); return;
    }
}

void fn_00878445(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e7d40u;  /* 00878445 MOV ECX,0x9e7d40 */
    c->eip = 0x878445u; recomp_jump(c, 0x87844au); return;
}

void fn_0087844a(X86 *RECOMP_CTX c) {
    c->eip = 0x87844au; recomp_jump(c, 0x68f7f8u); return;  /* 0087844a JMP 0x68f7f8 */
}

void fn_0087844f(X86 *RECOMP_CTX c) {
    wr32(0x9e8950u, (uint32_t)(0x881100u));  /* 0087844f MOV dword ptr [0x9e8950],0x881100 */
    c->eip = 0x87844fu; recomp_jump(c, 0x878459u); return;
}

void fn_00878459(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878459 RET */
}

void fn_0087845a(X86 *RECOMP_CTX c) {
    wr32(0x9e8190u, (uint32_t)(0x881100u));  /* 0087845a MOV dword ptr [0x9e8190],0x881100 */
    c->eip = 0x87845au; recomp_jump(c, 0x878464u); return;
}

void fn_00878464(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878464 RET */
}

void fn_00878465(X86 *RECOMP_CTX c) {
    wr32(0x9e7b18u, (uint32_t)(0x881100u));  /* 00878465 MOV dword ptr [0x9e7b18],0x881100 */
    c->eip = 0x878465u; recomp_jump(c, 0x87846fu); return;
}

void fn_0087846f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087846f RET */
}

void fn_00878470(X86 *RECOMP_CTX c) {
    wr32(0x9e95e0u, (uint32_t)(0x881100u));  /* 00878470 MOV dword ptr [0x9e95e0],0x881100 */
    c->eip = 0x878470u; recomp_jump(c, 0x87847au); return;
}

void fn_0087847a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087847a RET */
}

void fn_0087847b(X86 *RECOMP_CTX c) {
    wr32(0x9ea810u, (uint32_t)(0x881100u));  /* 0087847b MOV dword ptr [0x9ea810],0x881100 */
    c->eip = 0x87847bu; recomp_jump(c, 0x878485u); return;
}

void fn_00878485(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878485 RET */
}

void fn_00878486(X86 *RECOMP_CTX c) {
    wr32(0x9e9ce8u, (uint32_t)(0x881100u));  /* 00878486 MOV dword ptr [0x9e9ce8],0x881100 */
    c->eip = 0x878486u; recomp_jump(c, 0x878490u); return;
}

void fn_00878490(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878490 RET */
}

void fn_00878491(X86 *RECOMP_CTX c) {
    wr32(0x9e8688u, (uint32_t)(0x881100u));  /* 00878491 MOV dword ptr [0x9e8688],0x881100 */
    c->eip = 0x878491u; recomp_jump(c, 0x87849bu); return;
}

void fn_0087849b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087849b RET */
}

void fn_0087849c(X86 *RECOMP_CTX c) {
    wr32(0x9ea618u, (uint32_t)(0x881100u));  /* 0087849c MOV dword ptr [0x9ea618],0x881100 */
    c->eip = 0x87849cu; recomp_jump(c, 0x8784a6u); return;
}

void fn_008784a6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008784a6 RET */
}

void fn_008784a7(X86 *RECOMP_CTX c) {
    wr32(0x9e8460u, (uint32_t)(0x881100u));  /* 008784a7 MOV dword ptr [0x9e8460],0x881100 */
    c->eip = 0x8784a7u; recomp_jump(c, 0x8784b1u); return;
}

void fn_008784b1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008784b1 RET */
}

void fn_008784b2(X86 *RECOMP_CTX c) {
    wr32(0x9e8b48u, (uint32_t)(0x881100u));  /* 008784b2 MOV dword ptr [0x9e8b48],0x881100 */
    c->eip = 0x8784b2u; recomp_jump(c, 0x8784bcu); return;
}

void fn_008784bc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008784bc RET */
}

void fn_008784bd(X86 *RECOMP_CTX c) {
    wr32(0x9e8e30u, (uint32_t)(0x881100u));  /* 008784bd MOV dword ptr [0x9e8e30],0x881100 */
    c->eip = 0x8784bdu; recomp_jump(c, 0x8784c7u); return;
}

void fn_008784c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008784c7 RET */
}

void fn_008784c8(X86 *RECOMP_CTX c) {
    wr32(0x9e6ff8u, (uint32_t)(0x881100u));  /* 008784c8 MOV dword ptr [0x9e6ff8],0x881100 */
    c->eip = 0x8784c8u; recomp_jump(c, 0x8784d2u); return;
}

void fn_008784d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008784d2 RET */
}

void fn_008784d3(X86 *RECOMP_CTX c) {
    wr32(0x9e9d90u, (uint32_t)(0x881100u));  /* 008784d3 MOV dword ptr [0x9e9d90],0x881100 */
    c->eip = 0x8784d3u; recomp_jump(c, 0x8784ddu); return;
}

void fn_008784dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008784dd RET */
}

void fn_008784de(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e63e0u;  /* 008784de MOV ECX,0x9e63e0 */
    c->eip = 0x8784deu; recomp_jump(c, 0x8784e3u); return;
}

void fn_008784e3(X86 *RECOMP_CTX c) {
L_008784e3: ;
    {   /* 008784e3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8784e3u && t_ < 0x8784e9u) {
        switch (t_) {
        case 0x8784e3u: RECOMP_BACKEDGE(c); goto L_008784e3;
        default: break;
        }
        }
        c->eip = 0x8784e3u; recomp_jump(c, t_); return;
    }
}

void fn_008784e9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9b80u;  /* 008784e9 MOV ECX,0x9e9b80 */
    c->eip = 0x8784e9u; recomp_jump(c, 0x8784eeu); return;
}

void fn_008784ee(X86 *RECOMP_CTX c) {
    c->eip = 0x8784eeu; recomp_jump(c, 0x68f7f8u); return;  /* 008784ee JMP 0x68f7f8 */
}

void fn_008784f3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6400u;  /* 008784f3 MOV ECX,0x9e6400 */
    c->eip = 0x8784f3u; recomp_jump(c, 0x8784f8u); return;
}

void fn_008784f8(X86 *RECOMP_CTX c) {
L_008784f8: ;
    {   /* 008784f8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8784f8u && t_ < 0x8784feu) {
        switch (t_) {
        case 0x8784f8u: RECOMP_BACKEDGE(c); goto L_008784f8;
        default: break;
        }
        }
        c->eip = 0x8784f8u; recomp_jump(c, t_); return;
    }
}

void fn_008784fe(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6dd0u;  /* 008784fe MOV ECX,0x9e6dd0 */
    c->eip = 0x8784feu; recomp_jump(c, 0x878503u); return;
}

void fn_00878503(X86 *RECOMP_CTX c) {
    c->eip = 0x878503u; recomp_jump(c, 0x68f7f8u); return;  /* 00878503 JMP 0x68f7f8 */
}

void fn_00878508(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6420u;  /* 00878508 MOV ECX,0x9e6420 */
    c->eip = 0x878508u; recomp_jump(c, 0x87850du); return;
}

void fn_0087850d(X86 *RECOMP_CTX c) {
L_0087850d: ;
    {   /* 0087850d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87850du && t_ < 0x878513u) {
        switch (t_) {
        case 0x87850du: RECOMP_BACKEDGE(c); goto L_0087850d;
        default: break;
        }
        }
        c->eip = 0x87850du; recomp_jump(c, t_); return;
    }
}

void fn_00878513(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e68d0u;  /* 00878513 MOV ECX,0x9e68d0 */
    c->eip = 0x878513u; recomp_jump(c, 0x878518u); return;
}

void fn_00878518(X86 *RECOMP_CTX c) {
    c->eip = 0x878518u; recomp_jump(c, 0x68f7f8u); return;  /* 00878518 JMP 0x68f7f8 */
}

void fn_0087851d(X86 *RECOMP_CTX c) {
    wr32(0x9e7a70u, (uint32_t)(0x881100u));  /* 0087851d MOV dword ptr [0x9e7a70],0x881100 */
    c->eip = 0x87851du; recomp_jump(c, 0x878527u); return;
}

void fn_00878527(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878527 RET */
}

void fn_00878528(X86 *RECOMP_CTX c) {
    wr32(0x9e80e8u, (uint32_t)(0x881100u));  /* 00878528 MOV dword ptr [0x9e80e8],0x881100 */
    c->eip = 0x878528u; recomp_jump(c, 0x878532u); return;
}

void fn_00878532(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878532 RET */
}

void fn_00878533(X86 *RECOMP_CTX c) {
    wr32(0x9e9478u, (uint32_t)(0x881100u));  /* 00878533 MOV dword ptr [0x9e9478],0x881100 */
    c->eip = 0x878533u; recomp_jump(c, 0x87853du); return;
}

void fn_0087853d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087853d RET */
}

void fn_0087853e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e644cu;  /* 0087853e MOV ECX,0x9e644c */
    c->eip = 0x87853eu; recomp_jump(c, 0x878543u); return;
}

void fn_00878543(X86 *RECOMP_CTX c) {
L_00878543: ;
    {   /* 00878543 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878543u && t_ < 0x878549u) {
        switch (t_) {
        case 0x878543u: RECOMP_BACKEDGE(c); goto L_00878543;
        default: break;
        }
        }
        c->eip = 0x878543u; recomp_jump(c, t_); return;
    }
}

void fn_00878549(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e8bf0u;  /* 00878549 MOV ECX,0x9e8bf0 */
    c->eip = 0x878549u; recomp_jump(c, 0x87854eu); return;
}

void fn_0087854e(X86 *RECOMP_CTX c) {
    c->eip = 0x87854eu; recomp_jump(c, 0x68f7f8u); return;  /* 0087854e JMP 0x68f7f8 */
}

void fn_00878553(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e646cu;  /* 00878553 MOV ECX,0x9e646c */
    c->eip = 0x878553u; recomp_jump(c, 0x878558u); return;
}

void fn_00878558(X86 *RECOMP_CTX c) {
L_00878558: ;
    {   /* 00878558 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878558u && t_ < 0x87855eu) {
        switch (t_) {
        case 0x878558u: RECOMP_BACKEDGE(c); goto L_00878558;
        default: break;
        }
        }
        c->eip = 0x878558u; recomp_jump(c, t_); return;
    }
}

void fn_0087855e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ea8b8u;  /* 0087855e MOV ECX,0x9ea8b8 */
    c->eip = 0x87855eu; recomp_jump(c, 0x878563u); return;
}

void fn_00878563(X86 *RECOMP_CTX c) {
    c->eip = 0x878563u; recomp_jump(c, 0x68f7f8u); return;  /* 00878563 JMP 0x68f7f8 */
}

void fn_00878568(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e648cu;  /* 00878568 MOV ECX,0x9e648c */
    c->eip = 0x878568u; recomp_jump(c, 0x87856du); return;
}

void fn_0087856d(X86 *RECOMP_CTX c) {
L_0087856d: ;
    {   /* 0087856d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87856du && t_ < 0x878573u) {
        switch (t_) {
        case 0x87856du: RECOMP_BACKEDGE(c); goto L_0087856d;
        default: break;
        }
        }
        c->eip = 0x87856du; recomp_jump(c, t_); return;
    }
}

void fn_00878573(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ea060u;  /* 00878573 MOV ECX,0x9ea060 */
    c->eip = 0x878573u; recomp_jump(c, 0x878578u); return;
}

void fn_00878578(X86 *RECOMP_CTX c) {
    c->eip = 0x878578u; recomp_jump(c, 0x68f7f8u); return;  /* 00878578 JMP 0x68f7f8 */
}

void fn_0087857d(X86 *RECOMP_CTX c) {
    wr32(0x9e8aa0u, (uint32_t)(0x881100u));  /* 0087857d MOV dword ptr [0x9e8aa0],0x881100 */
    c->eip = 0x87857du; recomp_jump(c, 0x878587u); return;
}

void fn_00878587(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878587 RET */
}

void fn_00878588(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e64b0u;  /* 00878588 MOV ECX,0x9e64b0 */
    c->eip = 0x878588u; recomp_jump(c, 0x87858du); return;
}

void fn_0087858d(X86 *RECOMP_CTX c) {
L_0087858d: ;
    {   /* 0087858d JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87858du && t_ < 0x878593u) {
        switch (t_) {
        case 0x87858du: RECOMP_BACKEDGE(c); goto L_0087858d;
        default: break;
        }
        }
        c->eip = 0x87858du; recomp_jump(c, t_); return;
    }
}

void fn_00878593(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9ef8u;  /* 00878593 MOV ECX,0x9e9ef8 */
    c->eip = 0x878593u; recomp_jump(c, 0x878598u); return;
}

void fn_00878598(X86 *RECOMP_CTX c) {
    c->eip = 0x878598u; recomp_jump(c, 0x68f7f8u); return;  /* 00878598 JMP 0x68f7f8 */
}

void fn_0087859d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e64d0u;  /* 0087859d MOV ECX,0x9e64d0 */
    c->eip = 0x87859du; recomp_jump(c, 0x8785a2u); return;
}

void fn_008785a2(X86 *RECOMP_CTX c) {
L_008785a2: ;
    {   /* 008785a2 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8785a2u && t_ < 0x8785a8u) {
        switch (t_) {
        case 0x8785a2u: RECOMP_BACKEDGE(c); goto L_008785a2;
        default: break;
        }
        }
        c->eip = 0x8785a2u; recomp_jump(c, t_); return;
    }
}

void fn_008785a8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9970u;  /* 008785a8 MOV ECX,0x9e9970 */
    c->eip = 0x8785a8u; recomp_jump(c, 0x8785adu); return;
}

void fn_008785ad(X86 *RECOMP_CTX c) {
    c->eip = 0x8785adu; recomp_jump(c, 0x68f7f8u); return;  /* 008785ad JMP 0x68f7f8 */
}

void fn_008785b2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e64f0u;  /* 008785b2 MOV ECX,0x9e64f0 */
    c->eip = 0x8785b2u; recomp_jump(c, 0x8785b7u); return;
}

void fn_008785b7(X86 *RECOMP_CTX c) {
L_008785b7: ;
    {   /* 008785b7 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8785b7u && t_ < 0x8785bdu) {
        switch (t_) {
        case 0x8785b7u: RECOMP_BACKEDGE(c); goto L_008785b7;
        default: break;
        }
        }
        c->eip = 0x8785b7u; recomp_jump(c, t_); return;
    }
}

void fn_008785bd(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9688u;  /* 008785bd MOV ECX,0x9e9688 */
    c->eip = 0x8785bdu; recomp_jump(c, 0x8785c2u); return;
}

void fn_008785c2(X86 *RECOMP_CTX c) {
    c->eip = 0x8785c2u; recomp_jump(c, 0x68f7f8u); return;  /* 008785c2 JMP 0x68f7f8 */
}

void fn_008785c7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6510u;  /* 008785c7 MOV ECX,0x9e6510 */
    c->eip = 0x8785c7u; recomp_jump(c, 0x8785ccu); return;
}

void fn_008785cc(X86 *RECOMP_CTX c) {
L_008785cc: ;
    {   /* 008785cc JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8785ccu && t_ < 0x8785d2u) {
        switch (t_) {
        case 0x8785ccu: RECOMP_BACKEDGE(c); goto L_008785cc;
        default: break;
        }
        }
        c->eip = 0x8785ccu; recomp_jump(c, t_); return;
    }
}

void fn_008785d2(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6750u;  /* 008785d2 MOV ECX,0x9e6750 */
    c->eip = 0x8785d2u; recomp_jump(c, 0x8785d7u); return;
}

void fn_008785d7(X86 *RECOMP_CTX c) {
    c->eip = 0x8785d7u; recomp_jump(c, 0x68f7f8u); return;  /* 008785d7 JMP 0x68f7f8 */
}

void fn_008785dc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6530u;  /* 008785dc MOV ECX,0x9e6530 */
    c->eip = 0x8785dcu; recomp_jump(c, 0x8785e1u); return;
}

void fn_008785e1(X86 *RECOMP_CTX c) {
L_008785e1: ;
    {   /* 008785e1 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8785e1u && t_ < 0x8785e7u) {
        switch (t_) {
        case 0x8785e1u: RECOMP_BACKEDGE(c); goto L_008785e1;
        default: break;
        }
        }
        c->eip = 0x8785e1u; recomp_jump(c, t_); return;
    }
}

void fn_008785e7(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9eae40u;  /* 008785e7 MOV ECX,0x9eae40 */
    c->eip = 0x8785e7u; recomp_jump(c, 0x8785ecu); return;
}

void fn_008785ec(X86 *RECOMP_CTX c) {
    c->eip = 0x8785ecu; recomp_jump(c, 0x68f7f8u); return;  /* 008785ec JMP 0x68f7f8 */
}

void fn_008785f1(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6550u;  /* 008785f1 MOV ECX,0x9e6550 */
    c->eip = 0x8785f1u; recomp_jump(c, 0x8785f6u); return;
}

void fn_008785f6(X86 *RECOMP_CTX c) {
L_008785f6: ;
    {   /* 008785f6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8785f6u && t_ < 0x8785fcu) {
        switch (t_) {
        case 0x8785f6u: RECOMP_BACKEDGE(c); goto L_008785f6;
        default: break;
        }
        }
        c->eip = 0x8785f6u; recomp_jump(c, t_); return;
    }
}

void fn_008785fc(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9028u;  /* 008785fc MOV ECX,0x9e9028 */
    c->eip = 0x8785fcu; recomp_jump(c, 0x878601u); return;
}

void fn_00878601(X86 *RECOMP_CTX c) {
    c->eip = 0x878601u; recomp_jump(c, 0x68f7f8u); return;  /* 00878601 JMP 0x68f7f8 */
}

void fn_00878606(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6570u;  /* 00878606 MOV ECX,0x9e6570 */
    c->eip = 0x878606u; recomp_jump(c, 0x87860bu); return;
}

void fn_0087860b(X86 *RECOMP_CTX c) {
L_0087860b: ;
    {   /* 0087860b JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87860bu && t_ < 0x878611u) {
        switch (t_) {
        case 0x87860bu: RECOMP_BACKEDGE(c); goto L_0087860b;
        default: break;
        }
        }
        c->eip = 0x87860bu; recomp_jump(c, t_); return;
    }
}

void fn_00878611(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e7c80u;  /* 00878611 MOV ECX,0x9e7c80 */
    c->eip = 0x878611u; recomp_jump(c, 0x878616u); return;
}

void fn_00878616(X86 *RECOMP_CTX c) {
    c->eip = 0x878616u; recomp_jump(c, 0x68f7f8u); return;  /* 00878616 JMP 0x68f7f8 */
}

void fn_0087861b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6590u;  /* 0087861b MOV ECX,0x9e6590 */
    c->eip = 0x87861bu; recomp_jump(c, 0x878620u); return;
}

void fn_00878620(X86 *RECOMP_CTX c) {
L_00878620: ;
    {   /* 00878620 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878620u && t_ < 0x878626u) {
        switch (t_) {
        case 0x878620u: RECOMP_BACKEDGE(c); goto L_00878620;
        default: break;
        }
        }
        c->eip = 0x878620u; recomp_jump(c, t_); return;
    }
}

void fn_00878626(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6e90u;  /* 00878626 MOV ECX,0x9e6e90 */
    c->eip = 0x878626u; recomp_jump(c, 0x87862bu); return;
}

void fn_0087862b(X86 *RECOMP_CTX c) {
    c->eip = 0x87862bu; recomp_jump(c, 0x68f7f8u); return;  /* 0087862b JMP 0x68f7f8 */
}

void fn_00878630(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e65b0u;  /* 00878630 MOV ECX,0x9e65b0 */
    c->eip = 0x878630u; recomp_jump(c, 0x878635u); return;
}

void fn_00878635(X86 *RECOMP_CTX c) {
L_00878635: ;
    {   /* 00878635 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878635u && t_ < 0x87863bu) {
        switch (t_) {
        case 0x878635u: RECOMP_BACKEDGE(c); goto L_00878635;
        default: break;
        }
        }
        c->eip = 0x878635u; recomp_jump(c, t_); return;
    }
}

void fn_0087863b(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9eac18u;  /* 0087863b MOV ECX,0x9eac18 */
    c->eip = 0x87863bu; recomp_jump(c, 0x878640u); return;
}

void fn_00878640(X86 *RECOMP_CTX c) {
    c->eip = 0x878640u; recomp_jump(c, 0x68f7f8u); return;  /* 00878640 JMP 0x68f7f8 */
}

void fn_00878645(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e65d0u;  /* 00878645 MOV ECX,0x9e65d0 */
    c->eip = 0x878645u; recomp_jump(c, 0x87864au); return;
}

void fn_0087864a(X86 *RECOMP_CTX c) {
L_0087864a: ;
    {   /* 0087864a JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87864au && t_ < 0x878650u) {
        switch (t_) {
        case 0x87864au: RECOMP_BACKEDGE(c); goto L_0087864a;
        default: break;
        }
        }
        c->eip = 0x87864au; recomp_jump(c, t_); return;
    }
}

void fn_00878650(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e7bc0u;  /* 00878650 MOV ECX,0x9e7bc0 */
    c->eip = 0x878650u; recomp_jump(c, 0x878655u); return;
}

void fn_00878655(X86 *RECOMP_CTX c) {
    c->eip = 0x878655u; recomp_jump(c, 0x68f7f8u); return;  /* 00878655 JMP 0x68f7f8 */
}

void fn_0087865a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e65f0u;  /* 0087865a MOV ECX,0x9e65f0 */
    c->eip = 0x87865au; recomp_jump(c, 0x87865fu); return;
}

void fn_0087865f(X86 *RECOMP_CTX c) {
L_0087865f: ;
    {   /* 0087865f JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87865fu && t_ < 0x878665u) {
        switch (t_) {
        case 0x87865fu: RECOMP_BACKEDGE(c); goto L_0087865f;
        default: break;
        }
        }
        c->eip = 0x87865fu; recomp_jump(c, t_); return;
    }
}

void fn_00878665(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e85c8u;  /* 00878665 MOV ECX,0x9e85c8 */
    c->eip = 0x878665u; recomp_jump(c, 0x87866au); return;
}

void fn_0087866a(X86 *RECOMP_CTX c) {
    c->eip = 0x87866au; recomp_jump(c, 0x68f7f8u); return;  /* 0087866a JMP 0x68f7f8 */
}

void fn_0087866f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6610u;  /* 0087866f MOV ECX,0x9e6610 */
    c->eip = 0x87866fu; recomp_jump(c, 0x878674u); return;
}

void fn_00878674(X86 *RECOMP_CTX c) {
L_00878674: ;
    {   /* 00878674 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878674u && t_ < 0x87867au) {
        switch (t_) {
        case 0x878674u: RECOMP_BACKEDGE(c); goto L_00878674;
        default: break;
        }
        }
        c->eip = 0x878674u; recomp_jump(c, t_); return;
    }
}

void fn_0087867a(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9520u;  /* 0087867a MOV ECX,0x9e9520 */
    c->eip = 0x87867au; recomp_jump(c, 0x87867fu); return;
}

void fn_0087867f(X86 *RECOMP_CTX c) {
    c->eip = 0x87867fu; recomp_jump(c, 0x68f7f8u); return;  /* 0087867f JMP 0x68f7f8 */
}

void fn_00878684(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6630u;  /* 00878684 MOV ECX,0x9e6630 */
    c->eip = 0x878684u; recomp_jump(c, 0x878689u); return;
}

void fn_00878689(X86 *RECOMP_CTX c) {
L_00878689: ;
    {   /* 00878689 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878689u && t_ < 0x87868fu) {
        switch (t_) {
        case 0x878689u: RECOMP_BACKEDGE(c); goto L_00878689;
        default: break;
        }
        }
        c->eip = 0x878689u; recomp_jump(c, t_); return;
    }
}

void fn_0087868f(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e82e0u;  /* 0087868f MOV ECX,0x9e82e0 */
    c->eip = 0x87868fu; recomp_jump(c, 0x878694u); return;
}

void fn_00878694(X86 *RECOMP_CTX c) {
    c->eip = 0x878694u; recomp_jump(c, 0x68f7f8u); return;  /* 00878694 JMP 0x68f7f8 */
}

void fn_00878699(X86 *RECOMP_CTX c) {
    wr32(0x9e75a8u, (uint32_t)(0x881100u));  /* 00878699 MOV dword ptr [0x9e75a8],0x881100 */
    c->eip = 0x878699u; recomp_jump(c, 0x8786a3u); return;
}

void fn_008786a3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008786a3 RET */
}

void fn_008786a4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6654u;  /* 008786a4 MOV ECX,0x9e6654 */
    c->eip = 0x8786a4u; recomp_jump(c, 0x8786a9u); return;
}

void fn_008786a9(X86 *RECOMP_CTX c) {
L_008786a9: ;
    {   /* 008786a9 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8786a9u && t_ < 0x8786afu) {
        switch (t_) {
        case 0x8786a9u: RECOMP_BACKEDGE(c); goto L_008786a9;
        default: break;
        }
        }
        c->eip = 0x8786a9u; recomp_jump(c, t_); return;
    }
}

void fn_008786af(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ea408u;  /* 008786af MOV ECX,0x9ea408 */
    c->eip = 0x8786afu; recomp_jump(c, 0x8786b4u); return;
}

void fn_008786b4(X86 *RECOMP_CTX c) {
    c->eip = 0x8786b4u; recomp_jump(c, 0x68f7f8u); return;  /* 008786b4 JMP 0x68f7f8 */
}

void fn_008786b9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6674u;  /* 008786b9 MOV ECX,0x9e6674 */
    c->eip = 0x8786b9u; recomp_jump(c, 0x8786beu); return;
}

void fn_008786be(X86 *RECOMP_CTX c) {
L_008786be: ;
    {   /* 008786be JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8786beu && t_ < 0x8786c4u) {
        switch (t_) {
        case 0x8786beu: RECOMP_BACKEDGE(c); goto L_008786be;
        default: break;
        }
        }
        c->eip = 0x8786beu; recomp_jump(c, t_); return;
    }
}

void fn_008786c4(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e83a0u;  /* 008786c4 MOV ECX,0x9e83a0 */
    c->eip = 0x8786c4u; recomp_jump(c, 0x8786c9u); return;
}

void fn_008786c9(X86 *RECOMP_CTX c) {
    c->eip = 0x8786c9u; recomp_jump(c, 0x68f7f8u); return;  /* 008786c9 JMP 0x68f7f8 */
}

void fn_008786ce(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6694u;  /* 008786ce MOV ECX,0x9e6694 */
    c->eip = 0x8786ceu; recomp_jump(c, 0x8786d3u); return;
}

void fn_008786d3(X86 *RECOMP_CTX c) {
L_008786d3: ;
    {   /* 008786d3 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8786d3u && t_ < 0x8786d9u) {
        switch (t_) {
        case 0x8786d3u: RECOMP_BACKEDGE(c); goto L_008786d3;
        default: break;
        }
        }
        c->eip = 0x8786d3u; recomp_jump(c, t_); return;
    }
}

void fn_008786d9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ea288u;  /* 008786d9 MOV ECX,0x9ea288 */
    c->eip = 0x8786d9u; recomp_jump(c, 0x8786deu); return;
}

void fn_008786de(X86 *RECOMP_CTX c) {
    c->eip = 0x8786deu; recomp_jump(c, 0x68f7f8u); return;  /* 008786de JMP 0x68f7f8 */
}

void fn_008786e3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e66b4u;  /* 008786e3 MOV ECX,0x9e66b4 */
    c->eip = 0x8786e3u; recomp_jump(c, 0x8786e8u); return;
}

void fn_008786e8(X86 *RECOMP_CTX c) {
L_008786e8: ;
    {   /* 008786e8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8786e8u && t_ < 0x8786eeu) {
        switch (t_) {
        case 0x8786e8u: RECOMP_BACKEDGE(c); goto L_008786e8;
        default: break;
        }
        }
        c->eip = 0x8786e8u; recomp_jump(c, t_); return;
    }
}

void fn_008786ee(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e7860u;  /* 008786ee MOV ECX,0x9e7860 */
    c->eip = 0x8786eeu; recomp_jump(c, 0x8786f3u); return;
}

void fn_008786f3(X86 *RECOMP_CTX c) {
    c->eip = 0x8786f3u; recomp_jump(c, 0x68f7f8u); return;  /* 008786f3 JMP 0x68f7f8 */
}

void fn_008786f8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e66d4u;  /* 008786f8 MOV ECX,0x9e66d4 */
    c->eip = 0x8786f8u; recomp_jump(c, 0x8786fdu); return;
}

void fn_008786fd(X86 *RECOMP_CTX c) {
L_008786fd: ;
    {   /* 008786fd JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8786fdu && t_ < 0x878703u) {
        switch (t_) {
        case 0x8786fdu: RECOMP_BACKEDGE(c); goto L_008786fd;
        default: break;
        }
        }
        c->eip = 0x8786fdu; recomp_jump(c, t_); return;
    }
}

void fn_00878703(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e76f8u;  /* 00878703 MOV ECX,0x9e76f8 */
    c->eip = 0x878703u; recomp_jump(c, 0x878708u); return;
}

void fn_00878708(X86 *RECOMP_CTX c) {
    c->eip = 0x878708u; recomp_jump(c, 0x68f7f8u); return;  /* 00878708 JMP 0x68f7f8 */
}

void fn_0087870d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e66f4u;  /* 0087870d MOV ECX,0x9e66f4 */
    c->eip = 0x87870du; recomp_jump(c, 0x878712u); return;
}

void fn_00878712(X86 *RECOMP_CTX c) {
L_00878712: ;
    {   /* 00878712 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878712u && t_ < 0x878718u) {
        switch (t_) {
        case 0x878712u: RECOMP_BACKEDGE(c); goto L_00878712;
        default: break;
        }
        }
        c->eip = 0x878712u; recomp_jump(c, t_); return;
    }
}

void fn_00878718(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ea1c8u;  /* 00878718 MOV ECX,0x9ea1c8 */
    c->eip = 0x878718u; recomp_jump(c, 0x87871du); return;
}

void fn_0087871d(X86 *RECOMP_CTX c) {
    c->eip = 0x87871du; recomp_jump(c, 0x68f7f8u); return;  /* 0087871d JMP 0x68f7f8 */
}

void fn_00878722(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e6714u;  /* 00878722 MOV ECX,0x9e6714 */
    c->eip = 0x878722u; recomp_jump(c, 0x878727u); return;
}

void fn_00878727(X86 *RECOMP_CTX c) {
L_00878727: ;
    {   /* 00878727 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878727u && t_ < 0x87872du) {
        switch (t_) {
        case 0x878727u: RECOMP_BACKEDGE(c); goto L_00878727;
        default: break;
        }
        }
        c->eip = 0x878727u; recomp_jump(c, t_); return;
    }
}

void fn_0087872d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e9808u;  /* 0087872d MOV ECX,0x9e9808 */
    c->eip = 0x87872du; recomp_jump(c, 0x878732u); return;
}

void fn_00878732(X86 *RECOMP_CTX c) {
    c->eip = 0x878732u; recomp_jump(c, 0x68f7f8u); return;  /* 00878732 JMP 0x68f7f8 */
}

void fn_00878737(X86 *RECOMP_CTX c) {
    wr32(0x9e6ba8u, (uint32_t)(0x881100u));  /* 00878737 MOV dword ptr [0x9e6ba8],0x881100 */
    c->eip = 0x878737u; recomp_jump(c, 0x878741u); return;
}

void fn_00878741(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878741 RET */
}

void fn_00878742(X86 *RECOMP_CTX c) {
    wr32(0x9e90e8u, (uint32_t)(0x881100u));  /* 00878742 MOV dword ptr [0x9e90e8],0x881100 */
    c->eip = 0x878742u; recomp_jump(c, 0x87874cu); return;
}

void fn_0087874c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087874c RET */
}

void fn_0087874d(X86 *RECOMP_CTX c) {
    wr32(0x9e9ad8u, (uint32_t)(0x881100u));  /* 0087874d MOV dword ptr [0x9e9ad8],0x881100 */
    c->eip = 0x87874du; recomp_jump(c, 0x878757u); return;
}

void fn_00878757(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878757 RET */
}

void fn_00878758(X86 *RECOMP_CTX c) {
    {   /* 00878758 PUSH dword ptr [0x87f228] */
        uint32_t v_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878758u; recomp_jump(c, 0x87875eu); return;
}

void fn_0087875e(X86 *RECOMP_CTX c) {
    {   /* 0087875e PUSH 0x1b */
        uint32_t v_ = 0x1bu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87875eu; recomp_jump(c, 0x878760u); return;
}

void fn_00878760(X86 *RECOMP_CTX c) {
    {   /* 00878760 PUSH 0x1c */
        uint32_t v_ = 0x1cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878760u; recomp_jump(c, 0x878762u); return;
}

void fn_00878762(X86 *RECOMP_CTX c) {
    {   /* 00878762 PUSH 0x9e7208 */
        uint32_t v_ = 0x9e7208u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878762u; recomp_jump(c, 0x878767u); return;
}

void fn_00878767(X86 *RECOMP_CTX c) {
    {   /* 00878767 CALL 0x402f30 */
        c->r[4] -= 4; wr32(c->r[4], 0x87876cu);
        recomp_call(c, 0x402f30u);
    }
    c->eip = 0x878767u; recomp_jump(c, 0x87876cu); return;
}

void fn_0087876c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087876c RET */
}

void fn_0087876d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9e8940u;  /* 0087876d MOV ECX,0x9e8940 */
    c->eip = 0x87876du; recomp_jump(c, 0x878772u); return;
}

void fn_00878772(X86 *RECOMP_CTX c) {
    c->eip = 0x878772u; recomp_jump(c, 0x6ac0c2u); return;  /* 00878772 JMP 0x6ac0c2 */
}

void fn_00878780(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9eb064u);  /* 00878780 MOV EAX,dword ptr [0x9eb064] */
    c->eip = 0x878780u; recomp_jump(c, 0x878785u); return;
}

void fn_00878785(X86 *RECOMP_CTX c) {
    {   /* 00878785 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878785u; recomp_jump(c, 0x878787u); return;
}

void fn_00878787(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878787u; recomp_jump(c, 0x878792u); return; }  /* 00878787 JE 0x878792 */
    c->eip = 0x878787u; recomp_jump(c, 0x878789u); return;
}

void fn_00878789(X86 *RECOMP_CTX c) {
    {   /* 00878789 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878789u; recomp_jump(c, 0x87878au); return;
}

void fn_0087878a(X86 *RECOMP_CTX c) {
    {   /* 0087878a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87878fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87878au; recomp_jump(c, 0x87878fu); return;
}

void fn_0087878f(X86 *RECOMP_CTX c) {
    {   /* 0087878f ADD ESP,0x4 */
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
    c->eip = 0x87878fu; recomp_jump(c, 0x878792u); return;
}

void fn_00878792(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9eb000u;  /* 00878792 MOV ECX,0x9eb000 */
    c->eip = 0x878792u; recomp_jump(c, 0x878797u); return;
}

void fn_00878797(X86 *RECOMP_CTX c) {
    wr32(0x9eb064u, (uint32_t)(0x0u));  /* 00878797 MOV dword ptr [0x9eb064],0x0 */
    c->eip = 0x878797u; recomp_jump(c, 0x8787a1u); return;
}

void fn_008787a1(X86 *RECOMP_CTX c) {
    wr32(0x9eb068u, (uint32_t)(0x0u));  /* 008787a1 MOV dword ptr [0x9eb068],0x0 */
    c->eip = 0x8787a1u; recomp_jump(c, 0x8787abu); return;
}

void fn_008787ab(X86 *RECOMP_CTX c) {
    wr32(0x9eb06cu, (uint32_t)(0x0u));  /* 008787ab MOV dword ptr [0x9eb06c],0x0 */
    c->eip = 0x8787abu; recomp_jump(c, 0x8787b5u); return;
}

void fn_008787b5(X86 *RECOMP_CTX c) {
    {   /* 008787b5 CALL 0x445e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x8787bau);
        recomp_call(c, 0x445e70u);
    }
    c->eip = 0x8787b5u; recomp_jump(c, 0x8787bau); return;
}

void fn_008787ba(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9eafe4u;  /* 008787ba MOV ECX,0x9eafe4 */
    c->eip = 0x8787bau; recomp_jump(c, 0x8787bfu); return;
}

void fn_008787bf(X86 *RECOMP_CTX c) {
L_008787bf: ;
    {   /* 008787bf JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x8787bfu && t_ < 0x8787c5u) {
        switch (t_) {
        case 0x8787bfu: RECOMP_BACKEDGE(c); goto L_008787bf;
        default: break;
        }
        }
        c->eip = 0x8787bfu; recomp_jump(c, t_); return;
    }
}

void fn_008787d0(X86 *RECOMP_CTX c) {
    {   /* 008787d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8787d0u; recomp_jump(c, 0x8787d1u); return;
}

void fn_008787d1(X86 *RECOMP_CTX c) {
    {   /* 008787d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8787d1u; recomp_jump(c, 0x8787d2u); return;
}

void fn_008787d2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9eb384u;  /* 008787d2 MOV ESI,0x9eb384 */
    c->eip = 0x8787d2u; recomp_jump(c, 0x8787d7u); return;
}

void fn_008787d7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008787d7 MOV EDI,0x1b */
    c->eip = 0x8787d7u; recomp_jump(c, 0x8787dcu); return;
}

void fn_008787dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008787dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x8787dcu; recomp_jump(c, 0x8787e0u); return;
}

void fn_008787e0(X86 *RECOMP_CTX c) {
    {   /* 008787e0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8787e0u; recomp_jump(c, 0x8787e3u); return;
}

void fn_008787e3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008787e3 MOV ECX,ESI */
    c->eip = 0x8787e3u; recomp_jump(c, 0x8787e5u); return;
}

void fn_008787e5(X86 *RECOMP_CTX c) {
    {   /* 008787e5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8787ebu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8787e5u; recomp_jump(c, 0x8787ebu); return;
}

void fn_008787eb(X86 *RECOMP_CTX c) {
    {   /* 008787eb SUB EDI,0x1 */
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
    c->eip = 0x8787ebu; recomp_jump(c, 0x8787eeu); return;
}

void fn_008787ee(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8787eeu; recomp_jump(c, 0x8787e0u); return; }  /* 008787ee JNE 0x8787e0 */
    c->eip = 0x8787eeu; recomp_jump(c, 0x8787f0u); return;
}

void fn_008787f0(X86 *RECOMP_CTX c) {
    {   /* 008787f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8787f0u; recomp_jump(c, 0x8787f1u); return;
}

void fn_008787f1(X86 *RECOMP_CTX c) {
    {   /* 008787f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8787f1u; recomp_jump(c, 0x8787f2u); return;
}

void fn_008787f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008787f2 RET */
}

void fn_00878800(X86 *RECOMP_CTX c) {
    {   /* 00878800 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878800u; recomp_jump(c, 0x878801u); return;
}

void fn_00878801(X86 *RECOMP_CTX c) {
    {   /* 00878801 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878801u; recomp_jump(c, 0x878802u); return;
}

void fn_00878802(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9eb69cu;  /* 00878802 MOV ESI,0x9eb69c */
    c->eip = 0x878802u; recomp_jump(c, 0x878807u); return;
}

void fn_00878807(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878807 MOV EDI,0x1b */
    c->eip = 0x878807u; recomp_jump(c, 0x87880cu); return;
}

void fn_0087880c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087880c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87880cu; recomp_jump(c, 0x878810u); return;
}

void fn_00878810(X86 *RECOMP_CTX c) {
    {   /* 00878810 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878810u; recomp_jump(c, 0x878813u); return;
}

void fn_00878813(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878813 MOV ECX,ESI */
    c->eip = 0x878813u; recomp_jump(c, 0x878815u); return;
}

void fn_00878815(X86 *RECOMP_CTX c) {
    {   /* 00878815 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87881bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878815u; recomp_jump(c, 0x87881bu); return;
}

void fn_0087881b(X86 *RECOMP_CTX c) {
    {   /* 0087881b SUB EDI,0x1 */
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
    c->eip = 0x87881bu; recomp_jump(c, 0x87881eu); return;
}

void fn_0087881e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87881eu; recomp_jump(c, 0x878810u); return; }  /* 0087881e JNE 0x878810 */
    c->eip = 0x87881eu; recomp_jump(c, 0x878820u); return;
}

void fn_00878820(X86 *RECOMP_CTX c) {
    {   /* 00878820 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878820u; recomp_jump(c, 0x878821u); return;
}

void fn_00878821(X86 *RECOMP_CTX c) {
    {   /* 00878821 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878821u; recomp_jump(c, 0x878822u); return;
}

void fn_00878822(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878822 RET */
}

void fn_00878830(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ebbccu;  /* 00878830 MOV ECX,0x9ebbcc */
    c->eip = 0x878830u; recomp_jump(c, 0x878835u); return;
}

void fn_00878835(X86 *RECOMP_CTX c) {
L_00878835: ;
    {   /* 00878835 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878835u && t_ < 0x87883bu) {
        switch (t_) {
        case 0x878835u: RECOMP_BACKEDGE(c); goto L_00878835;
        default: break;
        }
        }
        c->eip = 0x878835u; recomp_jump(c, t_); return;
    }
}

void fn_00878840(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9ebdf8u;  /* 00878840 MOV ECX,0x9ebdf8 */
    c->eip = 0x878840u; recomp_jump(c, 0x878845u); return;
}

void fn_00878845(X86 *RECOMP_CTX c) {
L_00878845: ;
    {   /* 00878845 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x878845u && t_ < 0x87884bu) {
        switch (t_) {
        case 0x878845u: RECOMP_BACKEDGE(c); goto L_00878845;
        default: break;
        }
        }
        c->eip = 0x878845u; recomp_jump(c, t_); return;
    }
}

void fn_00878850(X86 *RECOMP_CTX c) {
    {   /* 00878850 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878850u; recomp_jump(c, 0x878851u); return;
}

void fn_00878851(X86 *RECOMP_CTX c) {
    {   /* 00878851 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878851u; recomp_jump(c, 0x878852u); return;
}

void fn_00878852(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ebe88u;  /* 00878852 MOV ESI,0x9ebe88 */
    c->eip = 0x878852u; recomp_jump(c, 0x878857u); return;
}

void fn_00878857(X86 *RECOMP_CTX c) {
    c->r[7] = 0x4u;  /* 00878857 MOV EDI,0x4 */
    c->eip = 0x878857u; recomp_jump(c, 0x87885cu); return;
}

void fn_0087885c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087885c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87885cu; recomp_jump(c, 0x878860u); return;
}

void fn_00878860(X86 *RECOMP_CTX c) {
    {   /* 00878860 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878860u; recomp_jump(c, 0x878863u); return;
}

void fn_00878863(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878863 MOV ECX,ESI */
    c->eip = 0x878863u; recomp_jump(c, 0x878865u); return;
}

void fn_00878865(X86 *RECOMP_CTX c) {
    {   /* 00878865 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87886bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878865u; recomp_jump(c, 0x87886bu); return;
}

void fn_0087886b(X86 *RECOMP_CTX c) {
    {   /* 0087886b SUB EDI,0x1 */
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
    c->eip = 0x87886bu; recomp_jump(c, 0x87886eu); return;
}

void fn_0087886e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87886eu; recomp_jump(c, 0x878860u); return; }  /* 0087886e JNE 0x878860 */
    c->eip = 0x87886eu; recomp_jump(c, 0x878870u); return;
}

void fn_00878870(X86 *RECOMP_CTX c) {
    {   /* 00878870 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878870u; recomp_jump(c, 0x878871u); return;
}

void fn_00878871(X86 *RECOMP_CTX c) {
    {   /* 00878871 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878871u; recomp_jump(c, 0x878872u); return;
}

void fn_00878872(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878872 RET */
}

void fn_00878880(X86 *RECOMP_CTX c) {
    {   /* 00878880 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878880u; recomp_jump(c, 0x878881u); return;
}

void fn_00878881(X86 *RECOMP_CTX c) {
    {   /* 00878881 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878881u; recomp_jump(c, 0x878882u); return;
}

void fn_00878882(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ec214u;  /* 00878882 MOV ESI,0x9ec214 */
    c->eip = 0x878882u; recomp_jump(c, 0x878887u); return;
}

void fn_00878887(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878887 MOV EDI,0x1b */
    c->eip = 0x878887u; recomp_jump(c, 0x87888cu); return;
}

void fn_0087888c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087888c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87888cu; recomp_jump(c, 0x878890u); return;
}

void fn_00878890(X86 *RECOMP_CTX c) {
    {   /* 00878890 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878890u; recomp_jump(c, 0x878893u); return;
}

void fn_00878893(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878893 MOV ECX,ESI */
    c->eip = 0x878893u; recomp_jump(c, 0x878895u); return;
}

void fn_00878895(X86 *RECOMP_CTX c) {
    {   /* 00878895 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87889bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878895u; recomp_jump(c, 0x87889bu); return;
}

void fn_0087889b(X86 *RECOMP_CTX c) {
    {   /* 0087889b SUB EDI,0x1 */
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
    c->eip = 0x87889bu; recomp_jump(c, 0x87889eu); return;
}

void fn_0087889e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87889eu; recomp_jump(c, 0x878890u); return; }  /* 0087889e JNE 0x878890 */
    c->eip = 0x87889eu; recomp_jump(c, 0x8788a0u); return;
}

void fn_008788a0(X86 *RECOMP_CTX c) {
    {   /* 008788a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8788a0u; recomp_jump(c, 0x8788a1u); return;
}

void fn_008788a1(X86 *RECOMP_CTX c) {
    {   /* 008788a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8788a1u; recomp_jump(c, 0x8788a2u); return;
}

void fn_008788a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008788a2 RET */
}

void fn_008788b0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ec530u);  /* 008788b0 MOV EAX,dword ptr [0x9ec530] */
    c->eip = 0x8788b0u; recomp_jump(c, 0x8788b5u); return;
}

void fn_008788b5(X86 *RECOMP_CTX c) {
    {   /* 008788b5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8788b5u; recomp_jump(c, 0x8788b7u); return;
}

void fn_008788b7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x8788b7u; recomp_jump(c, 0x8788c2u); return; }  /* 008788b7 JE 0x8788c2 */
    c->eip = 0x8788b7u; recomp_jump(c, 0x8788b9u); return;
}

void fn_008788b9(X86 *RECOMP_CTX c) {
    {   /* 008788b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8788b9u; recomp_jump(c, 0x8788bau); return;
}

void fn_008788ba(X86 *RECOMP_CTX c) {
    {   /* 008788ba CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x8788bfu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x8788bau; recomp_jump(c, 0x8788bfu); return;
}

void fn_008788bf(X86 *RECOMP_CTX c) {
    {   /* 008788bf ADD ESP,0x4 */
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
    c->eip = 0x8788bfu; recomp_jump(c, 0x8788c2u); return;
}

void fn_008788c2(X86 *RECOMP_CTX c) {
    wr32(0x9ec530u, (uint32_t)(0x0u));  /* 008788c2 MOV dword ptr [0x9ec530],0x0 */
    c->eip = 0x8788c2u; recomp_jump(c, 0x8788ccu); return;
}

void fn_008788cc(X86 *RECOMP_CTX c) {
    wr32(0x9ec534u, (uint32_t)(0x0u));  /* 008788cc MOV dword ptr [0x9ec534],0x0 */
    c->eip = 0x8788ccu; recomp_jump(c, 0x8788d6u); return;
}

void fn_008788d6(X86 *RECOMP_CTX c) {
    wr32(0x9ec538u, (uint32_t)(0x0u));  /* 008788d6 MOV dword ptr [0x9ec538],0x0 */
    c->eip = 0x8788d6u; recomp_jump(c, 0x8788e0u); return;
}

void fn_008788e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008788e0 RET */
}

void fn_008788f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ec544u);  /* 008788f0 MOV EAX,dword ptr [0x9ec544] */
    c->eip = 0x8788f0u; recomp_jump(c, 0x8788f5u); return;
}

void fn_008788f5(X86 *RECOMP_CTX c) {
    {   /* 008788f5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8788f5u; recomp_jump(c, 0x8788f7u); return;
}

void fn_008788f7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x8788f7u; recomp_jump(c, 0x878902u); return; }  /* 008788f7 JE 0x878902 */
    c->eip = 0x8788f7u; recomp_jump(c, 0x8788f9u); return;
}

void fn_008788f9(X86 *RECOMP_CTX c) {
    {   /* 008788f9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8788f9u; recomp_jump(c, 0x8788fau); return;
}

void fn_008788fa(X86 *RECOMP_CTX c) {
    {   /* 008788fa CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x8788ffu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x8788fau; recomp_jump(c, 0x8788ffu); return;
}

void fn_008788ff(X86 *RECOMP_CTX c) {
    {   /* 008788ff ADD ESP,0x4 */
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
    c->eip = 0x8788ffu; recomp_jump(c, 0x878902u); return;
}

void fn_00878902(X86 *RECOMP_CTX c) {
    wr32(0x9ec544u, (uint32_t)(0x0u));  /* 00878902 MOV dword ptr [0x9ec544],0x0 */
    c->eip = 0x878902u; recomp_jump(c, 0x87890cu); return;
}

void fn_0087890c(X86 *RECOMP_CTX c) {
    wr32(0x9ec548u, (uint32_t)(0x0u));  /* 0087890c MOV dword ptr [0x9ec548],0x0 */
    c->eip = 0x87890cu; recomp_jump(c, 0x878916u); return;
}

void fn_00878916(X86 *RECOMP_CTX c) {
    wr32(0x9ec54cu, (uint32_t)(0x0u));  /* 00878916 MOV dword ptr [0x9ec54c],0x0 */
    c->eip = 0x878916u; recomp_jump(c, 0x878920u); return;
}

void fn_00878920(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878920 RET */
}

void fn_00878930(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9ec554u);  /* 00878930 MOV EAX,dword ptr [0x9ec554] */
    c->eip = 0x878930u; recomp_jump(c, 0x878935u); return;
}

void fn_00878935(X86 *RECOMP_CTX c) {
    {   /* 00878935 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878935u; recomp_jump(c, 0x878937u); return;
}

void fn_00878937(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x878937u; recomp_jump(c, 0x878942u); return; }  /* 00878937 JE 0x878942 */
    c->eip = 0x878937u; recomp_jump(c, 0x878939u); return;
}

void fn_00878939(X86 *RECOMP_CTX c) {
    {   /* 00878939 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878939u; recomp_jump(c, 0x87893au); return;
}

void fn_0087893a(X86 *RECOMP_CTX c) {
    {   /* 0087893a CALL 0x402d10 */
        c->r[4] -= 4; wr32(c->r[4], 0x87893fu);
        recomp_call(c, 0x402d10u);
    }
    c->eip = 0x87893au; recomp_jump(c, 0x87893fu); return;
}

void fn_0087893f(X86 *RECOMP_CTX c) {
    {   /* 0087893f ADD ESP,0x4 */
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
    c->eip = 0x87893fu; recomp_jump(c, 0x878942u); return;
}

void fn_00878942(X86 *RECOMP_CTX c) {
    wr32(0x9ec554u, (uint32_t)(0x0u));  /* 00878942 MOV dword ptr [0x9ec554],0x0 */
    c->eip = 0x878942u; recomp_jump(c, 0x87894cu); return;
}

void fn_0087894c(X86 *RECOMP_CTX c) {
    wr32(0x9ec558u, (uint32_t)(0x0u));  /* 0087894c MOV dword ptr [0x9ec558],0x0 */
    c->eip = 0x87894cu; recomp_jump(c, 0x878956u); return;
}

void fn_00878956(X86 *RECOMP_CTX c) {
    wr32(0x9ec55cu, (uint32_t)(0x0u));  /* 00878956 MOV dword ptr [0x9ec55c],0x0 */
    c->eip = 0x878956u; recomp_jump(c, 0x878960u); return;
}

void fn_00878960(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878960 RET */
}

void fn_00878970(X86 *RECOMP_CTX c) {
    {   /* 00878970 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878970u; recomp_jump(c, 0x878971u); return;
}

void fn_00878971(X86 *RECOMP_CTX c) {
    {   /* 00878971 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x878971u; recomp_jump(c, 0x878972u); return;
}

void fn_00878972(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ec86cu;  /* 00878972 MOV ESI,0x9ec86c */
    c->eip = 0x878972u; recomp_jump(c, 0x878977u); return;
}

void fn_00878977(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 00878977 MOV EDI,0x1b */
    c->eip = 0x878977u; recomp_jump(c, 0x87897cu); return;
}

void fn_0087897c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087897c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87897cu; recomp_jump(c, 0x878980u); return;
}

void fn_00878980(X86 *RECOMP_CTX c) {
    {   /* 00878980 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x878980u; recomp_jump(c, 0x878983u); return;
}

void fn_00878983(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00878983 MOV ECX,ESI */
    c->eip = 0x878983u; recomp_jump(c, 0x878985u); return;
}

void fn_00878985(X86 *RECOMP_CTX c) {
    {   /* 00878985 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87898bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x878985u; recomp_jump(c, 0x87898bu); return;
}

void fn_0087898b(X86 *RECOMP_CTX c) {
    {   /* 0087898b SUB EDI,0x1 */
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
    c->eip = 0x87898bu; recomp_jump(c, 0x87898eu); return;
}

void fn_0087898e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87898eu; recomp_jump(c, 0x878980u); return; }  /* 0087898e JNE 0x878980 */
    c->eip = 0x87898eu; recomp_jump(c, 0x878990u); return;
}

void fn_00878990(X86 *RECOMP_CTX c) {
    {   /* 00878990 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x878990u; recomp_jump(c, 0x878991u); return;
}

void fn_00878991(X86 *RECOMP_CTX c) {
    {   /* 00878991 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x878991u; recomp_jump(c, 0x878992u); return;
}

void fn_00878992(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00878992 RET */
}

void fn_008789a0(X86 *RECOMP_CTX c) {
    {   /* 008789a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8789a0u; recomp_jump(c, 0x8789a1u); return;
}

void fn_008789a1(X86 *RECOMP_CTX c) {
    {   /* 008789a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8789a1u; recomp_jump(c, 0x8789a2u); return;
}

void fn_008789a2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ecb74u;  /* 008789a2 MOV ESI,0x9ecb74 */
    c->eip = 0x8789a2u; recomp_jump(c, 0x8789a7u); return;
}

void fn_008789a7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 008789a7 MOV EDI,0x1b */
    c->eip = 0x8789a7u; recomp_jump(c, 0x8789acu); return;
}

void fn_008789ac(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 008789ac LEA ESP,dword ptr [ESP] */
    c->eip = 0x8789acu; recomp_jump(c, 0x8789b0u); return;
}

void fn_008789b0(X86 *RECOMP_CTX c) {
    {   /* 008789b0 SUB ESI,0x1c */
        uint32_t a_ = c->r[6], b_ = 0x1cu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8789b0u; recomp_jump(c, 0x8789b3u); return;
}

void fn_008789b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 008789b3 MOV ECX,ESI */
    c->eip = 0x8789b3u; recomp_jump(c, 0x8789b5u); return;
}

void fn_008789b5(X86 *RECOMP_CTX c) {
    {   /* 008789b5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x8789bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x8789b5u; recomp_jump(c, 0x8789bbu); return;
}

void fn_008789bb(X86 *RECOMP_CTX c) {
    {   /* 008789bb SUB EDI,0x1 */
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
    c->eip = 0x8789bbu; recomp_jump(c, 0x8789beu); return;
}

void fn_008789be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x8789beu; recomp_jump(c, 0x8789b0u); return; }  /* 008789be JNE 0x8789b0 */
    c->eip = 0x8789beu; recomp_jump(c, 0x8789c0u); return;
}

void fn_008789c0(X86 *RECOMP_CTX c) {
    {   /* 008789c0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8789c0u; recomp_jump(c, 0x8789c1u); return;
}

void fn_008789c1(X86 *RECOMP_CTX c) {
    {   /* 008789c1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8789c1u; recomp_jump(c, 0x8789c2u); return;
}

void fn_008789c2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 008789c2 RET */
}

void fn_008789d0(X86 *RECOMP_CTX c) {
    {   /* 008789d0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8789d0u; recomp_jump(c, 0x8789d1u); return;
}

void fn_008789d1(X86 *RECOMP_CTX c) {
    {   /* 008789d1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8789d1u; recomp_jump(c, 0x8789d2u); return;
}

void fn_008789d2(X86 *RECOMP_CTX c) {
    c->r[6] = 0x9ed4f4u;  /* 008789d2 MOV ESI,0x9ed4f4 */
    c->eip = 0x8789d2u; recomp_jump(c, 0x8789d7u); return;
}
