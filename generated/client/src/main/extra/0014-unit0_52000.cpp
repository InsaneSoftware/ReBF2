#include "x86.h"
#include "intrinsics.h"
void fn_0087d88b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d88b RET */
}

void fn_0087d88c(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa38510u;  /* 0087d88c MOV ECX,0xa38510 */
    c->eip = 0x87d88cu; recomp_jump(c, 0x87d891u); return;
}

void fn_0087d891(X86 *RECOMP_CTX c) {
L_0087d891: ;
    {   /* 0087d891 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d891u && t_ < 0x87d897u) {
        switch (t_) {
        case 0x87d891u: RECOMP_BACKEDGE(c); goto L_0087d891;
        default: break;
        }
        }
        c->eip = 0x87d891u; recomp_jump(c, t_); return;
    }
}

void fn_0087d897(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa37d88u;  /* 0087d897 MOV ECX,0xa37d88 */
    c->eip = 0x87d897u; recomp_jump(c, 0x87d89cu); return;
}

void fn_0087d89c(X86 *RECOMP_CTX c) {
    c->eip = 0x87d89cu; recomp_jump(c, 0x68f7f8u); return;  /* 0087d89c JMP 0x68f7f8 */
}

void fn_0087d8a1(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa38530u;  /* 0087d8a1 MOV ECX,0xa38530 */
    c->eip = 0x87d8a1u; recomp_jump(c, 0x87d8a6u); return;
}

void fn_0087d8a6(X86 *RECOMP_CTX c) {
L_0087d8a6: ;
    {   /* 0087d8a6 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d8a6u && t_ < 0x87d8acu) {
        switch (t_) {
        case 0x87d8a6u: RECOMP_BACKEDGE(c); goto L_0087d8a6;
        default: break;
        }
        }
        c->eip = 0x87d8a6u; recomp_jump(c, t_); return;
    }
}

void fn_0087d8ac(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa34e00u;  /* 0087d8ac MOV ECX,0xa34e00 */
    c->eip = 0x87d8acu; recomp_jump(c, 0x87d8b1u); return;
}

void fn_0087d8b1(X86 *RECOMP_CTX c) {
    c->eip = 0x87d8b1u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d8b1 JMP 0x68f7f8 */
}

void fn_0087d8b6(X86 *RECOMP_CTX c) {
    wr32(0xa35430u, (uint32_t)(0x881100u));  /* 0087d8b6 MOV dword ptr [0xa35430],0x881100 */
    c->eip = 0x87d8b6u; recomp_jump(c, 0x87d8c0u); return;
}

void fn_0087d8c0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d8c0 RET */
}

void fn_0087d8c1(X86 *RECOMP_CTX c) {
    wr32(0xa372c0u, (uint32_t)(0x881100u));  /* 0087d8c1 MOV dword ptr [0xa372c0],0x881100 */
    c->eip = 0x87d8c1u; recomp_jump(c, 0x87d8cbu); return;
}

void fn_0087d8cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d8cb RET */
}

void fn_0087d8cc(X86 *RECOMP_CTX c) {
    wr32(0xa34ab0u, (uint32_t)(0x881100u));  /* 0087d8cc MOV dword ptr [0xa34ab0],0x881100 */
    c->eip = 0x87d8ccu; recomp_jump(c, 0x87d8d6u); return;
}

void fn_0087d8d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d8d6 RET */
}

void fn_0087d8d7(X86 *RECOMP_CTX c) {
    wr32(0xa36640u, (uint32_t)(0x881100u));  /* 0087d8d7 MOV dword ptr [0xa36640],0x881100 */
    c->eip = 0x87d8d7u; recomp_jump(c, 0x87d8e1u); return;
}

void fn_0087d8e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d8e1 RET */
}

void fn_0087d8e2(X86 *RECOMP_CTX c) {
    wr32(0xa34cb0u, (uint32_t)(0x881100u));  /* 0087d8e2 MOV dword ptr [0xa34cb0],0x881100 */
    c->eip = 0x87d8e2u; recomp_jump(c, 0x87d8ecu); return;
}

void fn_0087d8ec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d8ec RET */
}

void fn_0087d8ed(X86 *RECOMP_CTX c) {
    wr32(0xa35580u, (uint32_t)(0x881100u));  /* 0087d8ed MOV dword ptr [0xa35580],0x881100 */
    c->eip = 0x87d8edu; recomp_jump(c, 0x87d8f7u); return;
}

void fn_0087d8f7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d8f7 RET */
}

void fn_0087d8f8(X86 *RECOMP_CTX c) {
    wr32(0xa38250u, (uint32_t)(0x881100u));  /* 0087d8f8 MOV dword ptr [0xa38250],0x881100 */
    c->eip = 0x87d8f8u; recomp_jump(c, 0x87d902u); return;
}

void fn_0087d902(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d902 RET */
}

void fn_0087d903(X86 *RECOMP_CTX c) {
    wr32(0xa35e48u, (uint32_t)(0x881100u));  /* 0087d903 MOV dword ptr [0xa35e48],0x881100 */
    c->eip = 0x87d903u; recomp_jump(c, 0x87d90du); return;
}

void fn_0087d90d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d90d RET */
}

void fn_0087d90e(X86 *RECOMP_CTX c) {
    wr32(0xa378d0u, (uint32_t)(0x881100u));  /* 0087d90e MOV dword ptr [0xa378d0],0x881100 */
    c->eip = 0x87d90eu; recomp_jump(c, 0x87d918u); return;
}

void fn_0087d918(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d918 RET */
}

void fn_0087d919(X86 *RECOMP_CTX c) {
    wr32(0xa33cc8u, (uint32_t)(0x881100u));  /* 0087d919 MOV dword ptr [0xa33cc8],0x881100 */
    c->eip = 0x87d919u; recomp_jump(c, 0x87d923u); return;
}

void fn_0087d923(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d923 RET */
}

void fn_0087d924(X86 *RECOMP_CTX c) {
    wr32(0xa34f68u, (uint32_t)(0x881100u));  /* 0087d924 MOV dword ptr [0xa34f68],0x881100 */
    c->eip = 0x87d924u; recomp_jump(c, 0x87d92eu); return;
}

void fn_0087d92e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d92e RET */
}

void fn_0087d92f(X86 *RECOMP_CTX c) {
    wr32(0xa37ae0u, (uint32_t)(0x881100u));  /* 0087d92f MOV dword ptr [0xa37ae0],0x881100 */
    c->eip = 0x87d92fu; recomp_jump(c, 0x87d939u); return;
}

void fn_0087d939(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d939 RET */
}

void fn_0087d93a(X86 *RECOMP_CTX c) {
    wr32(0xa34208u, (uint32_t)(0x881100u));  /* 0087d93a MOV dword ptr [0xa34208],0x881100 */
    c->eip = 0x87d93au; recomp_jump(c, 0x87d944u); return;
}

void fn_0087d944(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d944 RET */
}

void fn_0087d945(X86 *RECOMP_CTX c) {
    wr32(0xa36448u, (uint32_t)(0x881100u));  /* 0087d945 MOV dword ptr [0xa36448],0x881100 */
    c->eip = 0x87d945u; recomp_jump(c, 0x87d94fu); return;
}

void fn_0087d94f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d94f RET */
}

void fn_0087d950(X86 *RECOMP_CTX c) {
    wr32(0xa34ec0u, (uint32_t)(0x881100u));  /* 0087d950 MOV dword ptr [0xa34ec0],0x881100 */
    c->eip = 0x87d950u; recomp_jump(c, 0x87d95au); return;
}

void fn_0087d95a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d95a RET */
}

void fn_0087d95b(X86 *RECOMP_CTX c) {
    wr32(0xa381a8u, (uint32_t)(0x881100u));  /* 0087d95b MOV dword ptr [0xa381a8],0x881100 */
    c->eip = 0x87d95bu; recomp_jump(c, 0x87d965u); return;
}

void fn_0087d965(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d965 RET */
}

void fn_0087d966(X86 *RECOMP_CTX c) {
    wr32(0xa354d8u, (uint32_t)(0x881100u));  /* 0087d966 MOV dword ptr [0xa354d8],0x881100 */
    c->eip = 0x87d966u; recomp_jump(c, 0x87d970u); return;
}

void fn_0087d970(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d970 RET */
}

void fn_0087d971(X86 *RECOMP_CTX c) {
    wr32(0xa363a0u, (uint32_t)(0x881100u));  /* 0087d971 MOV dword ptr [0xa363a0],0x881100 */
    c->eip = 0x87d971u; recomp_jump(c, 0x87d97bu); return;
}

void fn_0087d97b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d97b RET */
}

void fn_0087d97c(X86 *RECOMP_CTX c) {
    wr32(0xa364f0u, (uint32_t)(0x881100u));  /* 0087d97c MOV dword ptr [0xa364f0],0x881100 */
    c->eip = 0x87d97cu; recomp_jump(c, 0x87d986u); return;
}

void fn_0087d986(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d986 RET */
}

void fn_0087d987(X86 *RECOMP_CTX c) {
    wr32(0xa34358u, (uint32_t)(0x881100u));  /* 0087d987 MOV dword ptr [0xa34358],0x881100 */
    c->eip = 0x87d987u; recomp_jump(c, 0x87d991u); return;
}

void fn_0087d991(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d991 RET */
}

void fn_0087d992(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa385a4u;  /* 0087d992 MOV ECX,0xa385a4 */
    c->eip = 0x87d992u; recomp_jump(c, 0x87d997u); return;
}

void fn_0087d997(X86 *RECOMP_CTX c) {
L_0087d997: ;
    {   /* 0087d997 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d997u && t_ < 0x87d99du) {
        switch (t_) {
        case 0x87d997u: RECOMP_BACKEDGE(c); goto L_0087d997;
        default: break;
        }
        }
        c->eip = 0x87d997u; recomp_jump(c, t_); return;
    }
}

void fn_0087d99d(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa35b88u;  /* 0087d99d MOV ECX,0xa35b88 */
    c->eip = 0x87d99du; recomp_jump(c, 0x87d9a2u); return;
}

void fn_0087d9a2(X86 *RECOMP_CTX c) {
    c->eip = 0x87d9a2u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d9a2 JMP 0x68f7f8 */
}

void fn_0087d9a7(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa385c4u;  /* 0087d9a7 MOV ECX,0xa385c4 */
    c->eip = 0x87d9a7u; recomp_jump(c, 0x87d9acu); return;
}

void fn_0087d9ac(X86 *RECOMP_CTX c) {
L_0087d9ac: ;
    {   /* 0087d9ac JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d9acu && t_ < 0x87d9b2u) {
        switch (t_) {
        case 0x87d9acu: RECOMP_BACKEDGE(c); goto L_0087d9ac;
        default: break;
        }
        }
        c->eip = 0x87d9acu; recomp_jump(c, t_); return;
    }
}

void fn_0087d9b2(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa37760u;  /* 0087d9b2 MOV ECX,0xa37760 */
    c->eip = 0x87d9b2u; recomp_jump(c, 0x87d9b7u); return;
}

void fn_0087d9b7(X86 *RECOMP_CTX c) {
    c->eip = 0x87d9b7u; recomp_jump(c, 0x68f7f8u); return;  /* 0087d9b7 JMP 0x68f7f8 */
}

void fn_0087d9bc(X86 *RECOMP_CTX c) {
    wr32(0xa366e8u, (uint32_t)(0x881100u));  /* 0087d9bc MOV dword ptr [0xa366e8],0x881100 */
    c->eip = 0x87d9bcu; recomp_jump(c, 0x87d9c6u); return;
}

void fn_0087d9c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d9c6 RET */
}

void fn_0087d9c7(X86 *RECOMP_CTX c) {
    wr32(0xa340b8u, (uint32_t)(0x881100u));  /* 0087d9c7 MOV dword ptr [0xa340b8],0x881100 */
    c->eip = 0x87d9c7u; recomp_jump(c, 0x87d9d1u); return;
}

void fn_0087d9d1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d9d1 RET */
}

void fn_0087d9d2(X86 *RECOMP_CTX c) {
    wr32(0xa35828u, (uint32_t)(0x881100u));  /* 0087d9d2 MOV dword ptr [0xa35828],0x881100 */
    c->eip = 0x87d9d2u; recomp_jump(c, 0x87d9dcu); return;
}

void fn_0087d9dc(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d9dc RET */
}

void fn_0087d9dd(X86 *RECOMP_CTX c) {
    wr32(0xa37c38u, (uint32_t)(0x881100u));  /* 0087d9dd MOV dword ptr [0xa37c38],0x881100 */
    c->eip = 0x87d9ddu; recomp_jump(c, 0x87d9e7u); return;
}

void fn_0087d9e7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d9e7 RET */
}

void fn_0087d9e8(X86 *RECOMP_CTX c) {
    wr32(0xa34550u, (uint32_t)(0x881100u));  /* 0087d9e8 MOV dword ptr [0xa34550],0x881100 */
    c->eip = 0x87d9e8u; recomp_jump(c, 0x87d9f2u); return;
}

void fn_0087d9f2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087d9f2 RET */
}

void fn_0087d9f3(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa38608u;  /* 0087d9f3 MOV ECX,0xa38608 */
    c->eip = 0x87d9f3u; recomp_jump(c, 0x87d9f8u); return;
}

void fn_0087d9f8(X86 *RECOMP_CTX c) {
L_0087d9f8: ;
    {   /* 0087d9f8 JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87d9f8u && t_ < 0x87d9feu) {
        switch (t_) {
        case 0x87d9f8u: RECOMP_BACKEDGE(c); goto L_0087d9f8;
        default: break;
        }
        }
        c->eip = 0x87d9f8u; recomp_jump(c, t_); return;
    }
}

void fn_0087d9fe(X86 *RECOMP_CTX c) {
    wr32(0xa370c8u, (uint32_t)(0x881100u));  /* 0087d9fe MOV dword ptr [0xa370c8],0x881100 */
    c->eip = 0x87d9feu; recomp_jump(c, 0x87da08u); return;
}

void fn_0087da08(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087da08 RET */
}

void fn_0087da09(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa38628u;  /* 0087da09 MOV ECX,0xa38628 */
    c->eip = 0x87da09u; recomp_jump(c, 0x87da0eu); return;
}

void fn_0087da0e(X86 *RECOMP_CTX c) {
L_0087da0e: ;
    {   /* 0087da0e JMP dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        if (t_ >= 0x87da0eu && t_ < 0x87da14u) {
        switch (t_) {
        case 0x87da0eu: RECOMP_BACKEDGE(c); goto L_0087da0e;
        default: break;
        }
        }
        c->eip = 0x87da0eu; recomp_jump(c, t_); return;
    }
}

void fn_0087da14(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa380e8u;  /* 0087da14 MOV ECX,0xa380e8 */
    c->eip = 0x87da14u; recomp_jump(c, 0x87da19u); return;
}

void fn_0087da19(X86 *RECOMP_CTX c) {
    c->eip = 0x87da19u; recomp_jump(c, 0x68f7f8u); return;  /* 0087da19 JMP 0x68f7f8 */
}

void fn_0087da1e(X86 *RECOMP_CTX c) {
    c->r[1] = 0xa376acu;  /* 0087da1e MOV ECX,0xa376ac */
    c->eip = 0x87da1eu; recomp_jump(c, 0x87da23u); return;
}

void fn_0087da23(X86 *RECOMP_CTX c) {
    c->eip = 0x87da23u; recomp_jump(c, 0x6ac0c2u); return;  /* 0087da23 JMP 0x6ac0c2 */
}

void fn_0087da30(X86 *RECOMP_CTX c) {
    {   /* 0087da30 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87da30u; recomp_jump(c, 0x87da31u); return;
}

void fn_0087da31(X86 *RECOMP_CTX c) {
    {   /* 0087da31 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87da31u; recomp_jump(c, 0x87da32u); return;
}

void fn_0087da32(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa389e4u;  /* 0087da32 MOV ESI,0xa389e4 */
    c->eip = 0x87da32u; recomp_jump(c, 0x87da37u); return;
}

void fn_0087da37(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087da37 MOV EDI,0x1b */
    c->eip = 0x87da37u; recomp_jump(c, 0x87da3cu); return;
}

void fn_0087da3c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087da3c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87da3cu; recomp_jump(c, 0x87da40u); return;
}

void fn_0087da40(X86 *RECOMP_CTX c) {
    {   /* 0087da40 SUB ESI,0x1c */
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
    c->eip = 0x87da40u; recomp_jump(c, 0x87da43u); return;
}

void fn_0087da43(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087da43 MOV ECX,ESI */
    c->eip = 0x87da43u; recomp_jump(c, 0x87da45u); return;
}

void fn_0087da45(X86 *RECOMP_CTX c) {
    {   /* 0087da45 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87da4bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87da45u; recomp_jump(c, 0x87da4bu); return;
}

void fn_0087da4b(X86 *RECOMP_CTX c) {
    {   /* 0087da4b SUB EDI,0x1 */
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
    c->eip = 0x87da4bu; recomp_jump(c, 0x87da4eu); return;
}

void fn_0087da4e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87da4eu; recomp_jump(c, 0x87da40u); return; }  /* 0087da4e JNE 0x87da40 */
    c->eip = 0x87da4eu; recomp_jump(c, 0x87da50u); return;
}

void fn_0087da50(X86 *RECOMP_CTX c) {
    {   /* 0087da50 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87da50u; recomp_jump(c, 0x87da51u); return;
}

void fn_0087da51(X86 *RECOMP_CTX c) {
    {   /* 0087da51 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87da51u; recomp_jump(c, 0x87da52u); return;
}

void fn_0087da52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087da52 RET */
}

void fn_0087da60(X86 *RECOMP_CTX c) {
    {   /* 0087da60 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87da60u; recomp_jump(c, 0x87da61u); return;
}

void fn_0087da61(X86 *RECOMP_CTX c) {
    {   /* 0087da61 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87da61u; recomp_jump(c, 0x87da62u); return;
}

void fn_0087da62(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa38d04u;  /* 0087da62 MOV ESI,0xa38d04 */
    c->eip = 0x87da62u; recomp_jump(c, 0x87da67u); return;
}

void fn_0087da67(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087da67 MOV EDI,0x1b */
    c->eip = 0x87da67u; recomp_jump(c, 0x87da6cu); return;
}

void fn_0087da6c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087da6c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87da6cu; recomp_jump(c, 0x87da70u); return;
}

void fn_0087da70(X86 *RECOMP_CTX c) {
    {   /* 0087da70 SUB ESI,0x1c */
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
    c->eip = 0x87da70u; recomp_jump(c, 0x87da73u); return;
}

void fn_0087da73(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087da73 MOV ECX,ESI */
    c->eip = 0x87da73u; recomp_jump(c, 0x87da75u); return;
}

void fn_0087da75(X86 *RECOMP_CTX c) {
    {   /* 0087da75 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87da7bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87da75u; recomp_jump(c, 0x87da7bu); return;
}

void fn_0087da7b(X86 *RECOMP_CTX c) {
    {   /* 0087da7b SUB EDI,0x1 */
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
    c->eip = 0x87da7bu; recomp_jump(c, 0x87da7eu); return;
}

void fn_0087da7e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87da7eu; recomp_jump(c, 0x87da70u); return; }  /* 0087da7e JNE 0x87da70 */
    c->eip = 0x87da7eu; recomp_jump(c, 0x87da80u); return;
}

void fn_0087da80(X86 *RECOMP_CTX c) {
    {   /* 0087da80 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87da80u; recomp_jump(c, 0x87da81u); return;
}

void fn_0087da81(X86 *RECOMP_CTX c) {
    {   /* 0087da81 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87da81u; recomp_jump(c, 0x87da82u); return;
}

void fn_0087da82(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087da82 RET */
}

void fn_0087da90(X86 *RECOMP_CTX c) {
    {   /* 0087da90 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87da90u; recomp_jump(c, 0x87da91u); return;
}

void fn_0087da91(X86 *RECOMP_CTX c) {
    {   /* 0087da91 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87da91u; recomp_jump(c, 0x87da92u); return;
}

void fn_0087da92(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa38ffcu;  /* 0087da92 MOV ESI,0xa38ffc */
    c->eip = 0x87da92u; recomp_jump(c, 0x87da97u); return;
}

void fn_0087da97(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087da97 MOV EDI,0x1b */
    c->eip = 0x87da97u; recomp_jump(c, 0x87da9cu); return;
}

void fn_0087da9c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087da9c LEA ESP,dword ptr [ESP] */
    c->eip = 0x87da9cu; recomp_jump(c, 0x87daa0u); return;
}

void fn_0087daa0(X86 *RECOMP_CTX c) {
    {   /* 0087daa0 SUB ESI,0x1c */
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
    c->eip = 0x87daa0u; recomp_jump(c, 0x87daa3u); return;
}

void fn_0087daa3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087daa3 MOV ECX,ESI */
    c->eip = 0x87daa3u; recomp_jump(c, 0x87daa5u); return;
}

void fn_0087daa5(X86 *RECOMP_CTX c) {
    {   /* 0087daa5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87daabu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87daa5u; recomp_jump(c, 0x87daabu); return;
}

void fn_0087daab(X86 *RECOMP_CTX c) {
    {   /* 0087daab SUB EDI,0x1 */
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
    c->eip = 0x87daabu; recomp_jump(c, 0x87daaeu); return;
}

void fn_0087daae(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87daaeu; recomp_jump(c, 0x87daa0u); return; }  /* 0087daae JNE 0x87daa0 */
    c->eip = 0x87daaeu; recomp_jump(c, 0x87dab0u); return;
}

void fn_0087dab0(X86 *RECOMP_CTX c) {
    {   /* 0087dab0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87dab0u; recomp_jump(c, 0x87dab1u); return;
}

void fn_0087dab1(X86 *RECOMP_CTX c) {
    {   /* 0087dab1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87dab1u; recomp_jump(c, 0x87dab2u); return;
}

void fn_0087dab2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dab2 RET */
}

void fn_0087dac0(X86 *RECOMP_CTX c) {
    {   /* 0087dac0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87dac0u; recomp_jump(c, 0x87dac1u); return;
}

void fn_0087dac1(X86 *RECOMP_CTX c) {
    {   /* 0087dac1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87dac1u; recomp_jump(c, 0x87dac2u); return;
}

void fn_0087dac2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa392f4u;  /* 0087dac2 MOV ESI,0xa392f4 */
    c->eip = 0x87dac2u; recomp_jump(c, 0x87dac7u); return;
}

void fn_0087dac7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087dac7 MOV EDI,0x1b */
    c->eip = 0x87dac7u; recomp_jump(c, 0x87daccu); return;
}

void fn_0087dacc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087dacc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87daccu; recomp_jump(c, 0x87dad0u); return;
}

void fn_0087dad0(X86 *RECOMP_CTX c) {
    {   /* 0087dad0 SUB ESI,0x1c */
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
    c->eip = 0x87dad0u; recomp_jump(c, 0x87dad3u); return;
}

void fn_0087dad3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087dad3 MOV ECX,ESI */
    c->eip = 0x87dad3u; recomp_jump(c, 0x87dad5u); return;
}

void fn_0087dad5(X86 *RECOMP_CTX c) {
    {   /* 0087dad5 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87dadbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87dad5u; recomp_jump(c, 0x87dadbu); return;
}

void fn_0087dadb(X86 *RECOMP_CTX c) {
    {   /* 0087dadb SUB EDI,0x1 */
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
    c->eip = 0x87dadbu; recomp_jump(c, 0x87dadeu); return;
}

void fn_0087dade(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87dadeu; recomp_jump(c, 0x87dad0u); return; }  /* 0087dade JNE 0x87dad0 */
    c->eip = 0x87dadeu; recomp_jump(c, 0x87dae0u); return;
}

void fn_0087dae0(X86 *RECOMP_CTX c) {
    {   /* 0087dae0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87dae0u; recomp_jump(c, 0x87dae1u); return;
}

void fn_0087dae1(X86 *RECOMP_CTX c) {
    {   /* 0087dae1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87dae1u; recomp_jump(c, 0x87dae2u); return;
}

void fn_0087dae2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dae2 RET */
}

void fn_0087daf0(X86 *RECOMP_CTX c) {
    {   /* 0087daf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87daf0u; recomp_jump(c, 0x87daf1u); return;
}

void fn_0087daf1(X86 *RECOMP_CTX c) {
    {   /* 0087daf1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x87daf1u; recomp_jump(c, 0x87daf2u); return;
}

void fn_0087daf2(X86 *RECOMP_CTX c) {
    c->r[6] = 0xa395ecu;  /* 0087daf2 MOV ESI,0xa395ec */
    c->eip = 0x87daf2u; recomp_jump(c, 0x87daf7u); return;
}

void fn_0087daf7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x1bu;  /* 0087daf7 MOV EDI,0x1b */
    c->eip = 0x87daf7u; recomp_jump(c, 0x87dafcu); return;
}

void fn_0087dafc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0087dafc LEA ESP,dword ptr [ESP] */
    c->eip = 0x87dafcu; recomp_jump(c, 0x87db00u); return;
}

void fn_0087db00(X86 *RECOMP_CTX c) {
    {   /* 0087db00 SUB ESI,0x1c */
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
    c->eip = 0x87db00u; recomp_jump(c, 0x87db03u); return;
}

void fn_0087db03(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0087db03 MOV ECX,ESI */
    c->eip = 0x87db03u; recomp_jump(c, 0x87db05u); return;
}

void fn_0087db05(X86 *RECOMP_CTX c) {
    {   /* 0087db05 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x87db0bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x87db05u; recomp_jump(c, 0x87db0bu); return;
}

void fn_0087db0b(X86 *RECOMP_CTX c) {
    {   /* 0087db0b SUB EDI,0x1 */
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
    c->eip = 0x87db0bu; recomp_jump(c, 0x87db0eu); return;
}

void fn_0087db0e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x87db0eu; recomp_jump(c, 0x87db00u); return; }  /* 0087db0e JNE 0x87db00 */
    c->eip = 0x87db0eu; recomp_jump(c, 0x87db10u); return;
}

void fn_0087db10(X86 *RECOMP_CTX c) {
    {   /* 0087db10 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x87db10u; recomp_jump(c, 0x87db11u); return;
}

void fn_0087db11(X86 *RECOMP_CTX c) {
    {   /* 0087db11 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x87db11u; recomp_jump(c, 0x87db12u); return;
}

void fn_0087db12(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db12 RET */
}

void fn_0087db20(X86 *RECOMP_CTX c) {
    wr32(0xa39654u, (uint32_t)(0x92ff18u));  /* 0087db20 MOV dword ptr [0xa39654],0x92ff18 */
    c->eip = 0x87db20u; recomp_jump(c, 0x87db2au); return;
}

void fn_0087db2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db2a RET */
}

void fn_0087db30(X86 *RECOMP_CTX c) {
    wr32(0xa3967cu, (uint32_t)(0x92ff18u));  /* 0087db30 MOV dword ptr [0xa3967c],0x92ff18 */
    c->eip = 0x87db30u; recomp_jump(c, 0x87db3au); return;
}

void fn_0087db3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db3a RET */
}

void fn_0087db40(X86 *RECOMP_CTX c) {
    wr32(0xa39690u, (uint32_t)(0x92ff18u));  /* 0087db40 MOV dword ptr [0xa39690],0x92ff18 */
    c->eip = 0x87db40u; recomp_jump(c, 0x87db4au); return;
}

void fn_0087db4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db4a RET */
}

void fn_0087db50(X86 *RECOMP_CTX c) {
    wr32(0xa396a4u, (uint32_t)(0x92ff18u));  /* 0087db50 MOV dword ptr [0xa396a4],0x92ff18 */
    c->eip = 0x87db50u; recomp_jump(c, 0x87db5au); return;
}

void fn_0087db5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db5a RET */
}

void fn_0087db60(X86 *RECOMP_CTX c) {
    wr32(0xa396b8u, (uint32_t)(0x92ff18u));  /* 0087db60 MOV dword ptr [0xa396b8],0x92ff18 */
    c->eip = 0x87db60u; recomp_jump(c, 0x87db6au); return;
}

void fn_0087db6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db6a RET */
}

void fn_0087db70(X86 *RECOMP_CTX c) {
    wr32(0xa396e0u, (uint32_t)(0x92ff18u));  /* 0087db70 MOV dword ptr [0xa396e0],0x92ff18 */
    c->eip = 0x87db70u; recomp_jump(c, 0x87db7au); return;
}

void fn_0087db7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db7a RET */
}

void fn_0087db80(X86 *RECOMP_CTX c) {
    wr32(0xa396fcu, (uint32_t)(0x92ff18u));  /* 0087db80 MOV dword ptr [0xa396fc],0x92ff18 */
    c->eip = 0x87db80u; recomp_jump(c, 0x87db8au); return;
}

void fn_0087db8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db8a RET */
}

void fn_0087db90(X86 *RECOMP_CTX c) {
    wr32(0xa39718u, (uint32_t)(0x92ff18u));  /* 0087db90 MOV dword ptr [0xa39718],0x92ff18 */
    c->eip = 0x87db90u; recomp_jump(c, 0x87db9au); return;
}

void fn_0087db9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087db9a RET */
}

void fn_0087dba0(X86 *RECOMP_CTX c) {
    wr32(0xa39734u, (uint32_t)(0x92ff18u));  /* 0087dba0 MOV dword ptr [0xa39734],0x92ff18 */
    c->eip = 0x87dba0u; recomp_jump(c, 0x87dbaau); return;
}

void fn_0087dbaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dbaa RET */
}

void fn_0087dbb0(X86 *RECOMP_CTX c) {
    wr32(0xa39750u, (uint32_t)(0x92ff18u));  /* 0087dbb0 MOV dword ptr [0xa39750],0x92ff18 */
    c->eip = 0x87dbb0u; recomp_jump(c, 0x87dbbau); return;
}

void fn_0087dbba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dbba RET */
}

void fn_0087dbc0(X86 *RECOMP_CTX c) {
    wr32(0xa3976cu, (uint32_t)(0x92ff18u));  /* 0087dbc0 MOV dword ptr [0xa3976c],0x92ff18 */
    c->eip = 0x87dbc0u; recomp_jump(c, 0x87dbcau); return;
}

void fn_0087dbca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dbca RET */
}

void fn_0087dbd0(X86 *RECOMP_CTX c) {
    wr32(0xa397b4u, (uint32_t)(0x92ff18u));  /* 0087dbd0 MOV dword ptr [0xa397b4],0x92ff18 */
    c->eip = 0x87dbd0u; recomp_jump(c, 0x87dbdau); return;
}

void fn_0087dbda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dbda RET */
}

void fn_0087dbe0(X86 *RECOMP_CTX c) {
    wr32(0xa397c8u, (uint32_t)(0x92ff18u));  /* 0087dbe0 MOV dword ptr [0xa397c8],0x92ff18 */
    c->eip = 0x87dbe0u; recomp_jump(c, 0x87dbeau); return;
}

void fn_0087dbea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dbea RET */
}

void fn_0087dbf0(X86 *RECOMP_CTX c) {
    wr32(0xa397dcu, (uint32_t)(0x92ff18u));  /* 0087dbf0 MOV dword ptr [0xa397dc],0x92ff18 */
    c->eip = 0x87dbf0u; recomp_jump(c, 0x87dbfau); return;
}

void fn_0087dbfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dbfa RET */
}

void fn_0087dc00(X86 *RECOMP_CTX c) {
    wr32(0xa397f0u, (uint32_t)(0x92ff18u));  /* 0087dc00 MOV dword ptr [0xa397f0],0x92ff18 */
    c->eip = 0x87dc00u; recomp_jump(c, 0x87dc0au); return;
}

void fn_0087dc0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc0a RET */
}

void fn_0087dc10(X86 *RECOMP_CTX c) {
    wr32(0xa39804u, (uint32_t)(0x92ff18u));  /* 0087dc10 MOV dword ptr [0xa39804],0x92ff18 */
    c->eip = 0x87dc10u; recomp_jump(c, 0x87dc1au); return;
}

void fn_0087dc1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc1a RET */
}

void fn_0087dc20(X86 *RECOMP_CTX c) {
    wr32(0xa39818u, (uint32_t)(0x92ff18u));  /* 0087dc20 MOV dword ptr [0xa39818],0x92ff18 */
    c->eip = 0x87dc20u; recomp_jump(c, 0x87dc2au); return;
}

void fn_0087dc2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc2a RET */
}

void fn_0087dc30(X86 *RECOMP_CTX c) {
    wr32(0xa3982cu, (uint32_t)(0x92ff18u));  /* 0087dc30 MOV dword ptr [0xa3982c],0x92ff18 */
    c->eip = 0x87dc30u; recomp_jump(c, 0x87dc3au); return;
}

void fn_0087dc3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc3a RET */
}

void fn_0087dc40(X86 *RECOMP_CTX c) {
    wr32(0xa39840u, (uint32_t)(0x92ff18u));  /* 0087dc40 MOV dword ptr [0xa39840],0x92ff18 */
    c->eip = 0x87dc40u; recomp_jump(c, 0x87dc4au); return;
}

void fn_0087dc4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc4a RET */
}

void fn_0087dc50(X86 *RECOMP_CTX c) {
    wr32(0xa39854u, (uint32_t)(0x92ff18u));  /* 0087dc50 MOV dword ptr [0xa39854],0x92ff18 */
    c->eip = 0x87dc50u; recomp_jump(c, 0x87dc5au); return;
}

void fn_0087dc5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc5a RET */
}

void fn_0087dc60(X86 *RECOMP_CTX c) {
    wr32(0xa39868u, (uint32_t)(0x92ff18u));  /* 0087dc60 MOV dword ptr [0xa39868],0x92ff18 */
    c->eip = 0x87dc60u; recomp_jump(c, 0x87dc6au); return;
}

void fn_0087dc6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc6a RET */
}

void fn_0087dc70(X86 *RECOMP_CTX c) {
    wr32(0xa3987cu, (uint32_t)(0x92ff18u));  /* 0087dc70 MOV dword ptr [0xa3987c],0x92ff18 */
    c->eip = 0x87dc70u; recomp_jump(c, 0x87dc7au); return;
}

void fn_0087dc7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc7a RET */
}

void fn_0087dc80(X86 *RECOMP_CTX c) {
    wr32(0xa39890u, (uint32_t)(0x92ff18u));  /* 0087dc80 MOV dword ptr [0xa39890],0x92ff18 */
    c->eip = 0x87dc80u; recomp_jump(c, 0x87dc8au); return;
}

void fn_0087dc8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc8a RET */
}

void fn_0087dc90(X86 *RECOMP_CTX c) {
    wr32(0xa398d8u, (uint32_t)(0x92ff18u));  /* 0087dc90 MOV dword ptr [0xa398d8],0x92ff18 */
    c->eip = 0x87dc90u; recomp_jump(c, 0x87dc9au); return;
}

void fn_0087dc9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dc9a RET */
}

void fn_0087dca0(X86 *RECOMP_CTX c) {
    wr32(0xa398f4u, (uint32_t)(0x92ff18u));  /* 0087dca0 MOV dword ptr [0xa398f4],0x92ff18 */
    c->eip = 0x87dca0u; recomp_jump(c, 0x87dcaau); return;
}

void fn_0087dcaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dcaa RET */
}

void fn_0087dcb0(X86 *RECOMP_CTX c) {
    wr32(0xa39910u, (uint32_t)(0x92ff18u));  /* 0087dcb0 MOV dword ptr [0xa39910],0x92ff18 */
    c->eip = 0x87dcb0u; recomp_jump(c, 0x87dcbau); return;
}

void fn_0087dcba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dcba RET */
}

void fn_0087dcc0(X86 *RECOMP_CTX c) {
    wr32(0xa3992cu, (uint32_t)(0x92ff18u));  /* 0087dcc0 MOV dword ptr [0xa3992c],0x92ff18 */
    c->eip = 0x87dcc0u; recomp_jump(c, 0x87dccau); return;
}

void fn_0087dcca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dcca RET */
}

void fn_0087dcd0(X86 *RECOMP_CTX c) {
    wr32(0xa3994cu, (uint32_t)(0x92ff18u));  /* 0087dcd0 MOV dword ptr [0xa3994c],0x92ff18 */
    c->eip = 0x87dcd0u; recomp_jump(c, 0x87dcdau); return;
}

void fn_0087dcda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dcda RET */
}

void fn_0087dce0(X86 *RECOMP_CTX c) {
    wr32(0xa39960u, (uint32_t)(0x92ff18u));  /* 0087dce0 MOV dword ptr [0xa39960],0x92ff18 */
    c->eip = 0x87dce0u; recomp_jump(c, 0x87dceau); return;
}

void fn_0087dcea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dcea RET */
}

void fn_0087dcf0(X86 *RECOMP_CTX c) {
    wr32(0xa39980u, (uint32_t)(0x92ff18u));  /* 0087dcf0 MOV dword ptr [0xa39980],0x92ff18 */
    c->eip = 0x87dcf0u; recomp_jump(c, 0x87dcfau); return;
}

void fn_0087dcfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dcfa RET */
}

void fn_0087dd00(X86 *RECOMP_CTX c) {
    wr32(0xa399bcu, (uint32_t)(0x92ff18u));  /* 0087dd00 MOV dword ptr [0xa399bc],0x92ff18 */
    c->eip = 0x87dd00u; recomp_jump(c, 0x87dd0au); return;
}

void fn_0087dd0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd0a RET */
}

void fn_0087dd10(X86 *RECOMP_CTX c) {
    wr32(0xa399d0u, (uint32_t)(0x92ff18u));  /* 0087dd10 MOV dword ptr [0xa399d0],0x92ff18 */
    c->eip = 0x87dd10u; recomp_jump(c, 0x87dd1au); return;
}

void fn_0087dd1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd1a RET */
}

void fn_0087dd20(X86 *RECOMP_CTX c) {
    wr32(0xa399e4u, (uint32_t)(0x92ff18u));  /* 0087dd20 MOV dword ptr [0xa399e4],0x92ff18 */
    c->eip = 0x87dd20u; recomp_jump(c, 0x87dd2au); return;
}

void fn_0087dd2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd2a RET */
}

void fn_0087dd30(X86 *RECOMP_CTX c) {
    wr32(0xa399f8u, (uint32_t)(0x92ff18u));  /* 0087dd30 MOV dword ptr [0xa399f8],0x92ff18 */
    c->eip = 0x87dd30u; recomp_jump(c, 0x87dd3au); return;
}

void fn_0087dd3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd3a RET */
}

void fn_0087dd40(X86 *RECOMP_CTX c) {
    wr32(0xa39a0cu, (uint32_t)(0x92ff18u));  /* 0087dd40 MOV dword ptr [0xa39a0c],0x92ff18 */
    c->eip = 0x87dd40u; recomp_jump(c, 0x87dd4au); return;
}

void fn_0087dd4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd4a RET */
}

void fn_0087dd50(X86 *RECOMP_CTX c) {
    wr32(0xa39a20u, (uint32_t)(0x92ff18u));  /* 0087dd50 MOV dword ptr [0xa39a20],0x92ff18 */
    c->eip = 0x87dd50u; recomp_jump(c, 0x87dd5au); return;
}

void fn_0087dd5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd5a RET */
}

void fn_0087dd60(X86 *RECOMP_CTX c) {
    wr32(0xa39a34u, (uint32_t)(0x92ff18u));  /* 0087dd60 MOV dword ptr [0xa39a34],0x92ff18 */
    c->eip = 0x87dd60u; recomp_jump(c, 0x87dd6au); return;
}

void fn_0087dd6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd6a RET */
}

void fn_0087dd70(X86 *RECOMP_CTX c) {
    wr32(0xa39a48u, (uint32_t)(0x92ff18u));  /* 0087dd70 MOV dword ptr [0xa39a48],0x92ff18 */
    c->eip = 0x87dd70u; recomp_jump(c, 0x87dd7au); return;
}

void fn_0087dd7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd7a RET */
}

void fn_0087dd80(X86 *RECOMP_CTX c) {
    wr32(0xa39a5cu, (uint32_t)(0x92ff18u));  /* 0087dd80 MOV dword ptr [0xa39a5c],0x92ff18 */
    c->eip = 0x87dd80u; recomp_jump(c, 0x87dd8au); return;
}

void fn_0087dd8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd8a RET */
}

void fn_0087dd90(X86 *RECOMP_CTX c) {
    wr32(0xa39a98u, (uint32_t)(0x92ff18u));  /* 0087dd90 MOV dword ptr [0xa39a98],0x92ff18 */
    c->eip = 0x87dd90u; recomp_jump(c, 0x87dd9au); return;
}

void fn_0087dd9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dd9a RET */
}

void fn_0087dda0(X86 *RECOMP_CTX c) {
    wr32(0xa39ab4u, (uint32_t)(0x92ff18u));  /* 0087dda0 MOV dword ptr [0xa39ab4],0x92ff18 */
    c->eip = 0x87dda0u; recomp_jump(c, 0x87ddaau); return;
}

void fn_0087ddaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ddaa RET */
}

void fn_0087ddb0(X86 *RECOMP_CTX c) {
    wr32(0xa39ad0u, (uint32_t)(0x92ff18u));  /* 0087ddb0 MOV dword ptr [0xa39ad0],0x92ff18 */
    c->eip = 0x87ddb0u; recomp_jump(c, 0x87ddbau); return;
}

void fn_0087ddba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ddba RET */
}

void fn_0087ddc0(X86 *RECOMP_CTX c) {
    wr32(0xa39aecu, (uint32_t)(0x92ff18u));  /* 0087ddc0 MOV dword ptr [0xa39aec],0x92ff18 */
    c->eip = 0x87ddc0u; recomp_jump(c, 0x87ddcau); return;
}

void fn_0087ddca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ddca RET */
}

void fn_0087ddd0(X86 *RECOMP_CTX c) {
    wr32(0xa39b08u, (uint32_t)(0x92ff18u));  /* 0087ddd0 MOV dword ptr [0xa39b08],0x92ff18 */
    c->eip = 0x87ddd0u; recomp_jump(c, 0x87dddau); return;
}

void fn_0087ddda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ddda RET */
}

void fn_0087dde0(X86 *RECOMP_CTX c) {
    wr32(0xa39b28u, (uint32_t)(0x92ff18u));  /* 0087dde0 MOV dword ptr [0xa39b28],0x92ff18 */
    c->eip = 0x87dde0u; recomp_jump(c, 0x87ddeau); return;
}

void fn_0087ddea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ddea RET */
}

void fn_0087ddf0(X86 *RECOMP_CTX c) {
    wr32(0xa39b3cu, (uint32_t)(0x92ff18u));  /* 0087ddf0 MOV dword ptr [0xa39b3c],0x92ff18 */
    c->eip = 0x87ddf0u; recomp_jump(c, 0x87ddfau); return;
}

void fn_0087ddfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087ddfa RET */
}

void fn_0087de00(X86 *RECOMP_CTX c) {
    wr32(0xa39b5cu, (uint32_t)(0x92ff18u));  /* 0087de00 MOV dword ptr [0xa39b5c],0x92ff18 */
    c->eip = 0x87de00u; recomp_jump(c, 0x87de0au); return;
}

void fn_0087de0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de0a RET */
}

void fn_0087de10(X86 *RECOMP_CTX c) {
    wr32(0xa39b94u, (uint32_t)(0x92ff18u));  /* 0087de10 MOV dword ptr [0xa39b94],0x92ff18 */
    c->eip = 0x87de10u; recomp_jump(c, 0x87de1au); return;
}

void fn_0087de1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de1a RET */
}

void fn_0087de20(X86 *RECOMP_CTX c) {
    wr32(0xa39ba8u, (uint32_t)(0x92ff18u));  /* 0087de20 MOV dword ptr [0xa39ba8],0x92ff18 */
    c->eip = 0x87de20u; recomp_jump(c, 0x87de2au); return;
}

void fn_0087de2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de2a RET */
}

void fn_0087de30(X86 *RECOMP_CTX c) {
    wr32(0xa39bbcu, (uint32_t)(0x92ff18u));  /* 0087de30 MOV dword ptr [0xa39bbc],0x92ff18 */
    c->eip = 0x87de30u; recomp_jump(c, 0x87de3au); return;
}

void fn_0087de3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de3a RET */
}

void fn_0087de40(X86 *RECOMP_CTX c) {
    wr32(0xa39bd0u, (uint32_t)(0x92ff18u));  /* 0087de40 MOV dword ptr [0xa39bd0],0x92ff18 */
    c->eip = 0x87de40u; recomp_jump(c, 0x87de4au); return;
}

void fn_0087de4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de4a RET */
}

void fn_0087de50(X86 *RECOMP_CTX c) {
    wr32(0xa39be4u, (uint32_t)(0x92ff18u));  /* 0087de50 MOV dword ptr [0xa39be4],0x92ff18 */
    c->eip = 0x87de50u; recomp_jump(c, 0x87de5au); return;
}

void fn_0087de5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de5a RET */
}

void fn_0087de60(X86 *RECOMP_CTX c) {
    wr32(0xa39bf8u, (uint32_t)(0x92ff18u));  /* 0087de60 MOV dword ptr [0xa39bf8],0x92ff18 */
    c->eip = 0x87de60u; recomp_jump(c, 0x87de6au); return;
}

void fn_0087de6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de6a RET */
}

void fn_0087de70(X86 *RECOMP_CTX c) {
    wr32(0xa39c0cu, (uint32_t)(0x92ff18u));  /* 0087de70 MOV dword ptr [0xa39c0c],0x92ff18 */
    c->eip = 0x87de70u; recomp_jump(c, 0x87de7au); return;
}

void fn_0087de7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de7a RET */
}

void fn_0087de80(X86 *RECOMP_CTX c) {
    wr32(0xa39c20u, (uint32_t)(0x92ff18u));  /* 0087de80 MOV dword ptr [0xa39c20],0x92ff18 */
    c->eip = 0x87de80u; recomp_jump(c, 0x87de8au); return;
}

void fn_0087de8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de8a RET */
}

void fn_0087de90(X86 *RECOMP_CTX c) {
    wr32(0xa39c60u, (uint32_t)(0x92ff18u));  /* 0087de90 MOV dword ptr [0xa39c60],0x92ff18 */
    c->eip = 0x87de90u; recomp_jump(c, 0x87de9au); return;
}

void fn_0087de9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087de9a RET */
}

void fn_0087dea0(X86 *RECOMP_CTX c) {
    wr32(0xa39c74u, (uint32_t)(0x92ff18u));  /* 0087dea0 MOV dword ptr [0xa39c74],0x92ff18 */
    c->eip = 0x87dea0u; recomp_jump(c, 0x87deaau); return;
}

void fn_0087deaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087deaa RET */
}

void fn_0087deb0(X86 *RECOMP_CTX c) {
    wr32(0xa39c88u, (uint32_t)(0x92ff18u));  /* 0087deb0 MOV dword ptr [0xa39c88],0x92ff18 */
    c->eip = 0x87deb0u; recomp_jump(c, 0x87debau); return;
}

void fn_0087deba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087deba RET */
}

void fn_0087dec0(X86 *RECOMP_CTX c) {
    wr32(0xa39cb4u, (uint32_t)(0x92ff18u));  /* 0087dec0 MOV dword ptr [0xa39cb4],0x92ff18 */
    c->eip = 0x87dec0u; recomp_jump(c, 0x87decau); return;
}

void fn_0087deca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087deca RET */
}

void fn_0087ded0(X86 *RECOMP_CTX c) {
    wr32(0xa39cc8u, (uint32_t)(0x92ff18u));  /* 0087ded0 MOV dword ptr [0xa39cc8],0x92ff18 */
    c->eip = 0x87ded0u; recomp_jump(c, 0x87dedau); return;
}

void fn_0087deda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087deda RET */
}

void fn_0087dee0(X86 *RECOMP_CTX c) {
    wr32(0xa39cdcu, (uint32_t)(0x92ff18u));  /* 0087dee0 MOV dword ptr [0xa39cdc],0x92ff18 */
    c->eip = 0x87dee0u; recomp_jump(c, 0x87deeau); return;
}

void fn_0087deea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087deea RET */
}

void fn_0087def0(X86 *RECOMP_CTX c) {
    wr32(0xa39d04u, (uint32_t)(0x92ff18u));  /* 0087def0 MOV dword ptr [0xa39d04],0x92ff18 */
    c->eip = 0x87def0u; recomp_jump(c, 0x87defau); return;
}

void fn_0087defa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087defa RET */
}

void fn_0087df00(X86 *RECOMP_CTX c) {
    wr32(0xa39d18u, (uint32_t)(0x92ff18u));  /* 0087df00 MOV dword ptr [0xa39d18],0x92ff18 */
    c->eip = 0x87df00u; recomp_jump(c, 0x87df0au); return;
}

void fn_0087df0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df0a RET */
}

void fn_0087df10(X86 *RECOMP_CTX c) {
    wr32(0xa39d54u, (uint32_t)(0x92ff18u));  /* 0087df10 MOV dword ptr [0xa39d54],0x92ff18 */
    c->eip = 0x87df10u; recomp_jump(c, 0x87df1au); return;
}

void fn_0087df1a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df1a RET */
}

void fn_0087df20(X86 *RECOMP_CTX c) {
    wr32(0xa39d68u, (uint32_t)(0x92ff18u));  /* 0087df20 MOV dword ptr [0xa39d68],0x92ff18 */
    c->eip = 0x87df20u; recomp_jump(c, 0x87df2au); return;
}

void fn_0087df2a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df2a RET */
}

void fn_0087df30(X86 *RECOMP_CTX c) {
    wr32(0xa39d7cu, (uint32_t)(0x92ff18u));  /* 0087df30 MOV dword ptr [0xa39d7c],0x92ff18 */
    c->eip = 0x87df30u; recomp_jump(c, 0x87df3au); return;
}

void fn_0087df3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df3a RET */
}

void fn_0087df40(X86 *RECOMP_CTX c) {
    wr32(0xa39d90u, (uint32_t)(0x92ff18u));  /* 0087df40 MOV dword ptr [0xa39d90],0x92ff18 */
    c->eip = 0x87df40u; recomp_jump(c, 0x87df4au); return;
}

void fn_0087df4a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df4a RET */
}

void fn_0087df50(X86 *RECOMP_CTX c) {
    wr32(0xa39da4u, (uint32_t)(0x92ff18u));  /* 0087df50 MOV dword ptr [0xa39da4],0x92ff18 */
    c->eip = 0x87df50u; recomp_jump(c, 0x87df5au); return;
}

void fn_0087df5a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df5a RET */
}

void fn_0087df60(X86 *RECOMP_CTX c) {
    wr32(0xa39db8u, (uint32_t)(0x92ff18u));  /* 0087df60 MOV dword ptr [0xa39db8],0x92ff18 */
    c->eip = 0x87df60u; recomp_jump(c, 0x87df6au); return;
}

void fn_0087df6a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df6a RET */
}

void fn_0087df70(X86 *RECOMP_CTX c) {
    wr32(0xa39dccu, (uint32_t)(0x92ff18u));  /* 0087df70 MOV dword ptr [0xa39dcc],0x92ff18 */
    c->eip = 0x87df70u; recomp_jump(c, 0x87df7au); return;
}

void fn_0087df7a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df7a RET */
}

void fn_0087df80(X86 *RECOMP_CTX c) {
    wr32(0xa39de0u, (uint32_t)(0x92ff18u));  /* 0087df80 MOV dword ptr [0xa39de0],0x92ff18 */
    c->eip = 0x87df80u; recomp_jump(c, 0x87df8au); return;
}

void fn_0087df8a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df8a RET */
}

void fn_0087df90(X86 *RECOMP_CTX c) {
    wr32(0xa39e18u, (uint32_t)(0x92ff18u));  /* 0087df90 MOV dword ptr [0xa39e18],0x92ff18 */
    c->eip = 0x87df90u; recomp_jump(c, 0x87df9au); return;
}

void fn_0087df9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087df9a RET */
}

void fn_0087dfa0(X86 *RECOMP_CTX c) {
    wr32(0xa39e34u, (uint32_t)(0x92ff18u));  /* 0087dfa0 MOV dword ptr [0xa39e34],0x92ff18 */
    c->eip = 0x87dfa0u; recomp_jump(c, 0x87dfaau); return;
}

void fn_0087dfaa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dfaa RET */
}

void fn_0087dfb0(X86 *RECOMP_CTX c) {
    wr32(0xa39e50u, (uint32_t)(0x92ff18u));  /* 0087dfb0 MOV dword ptr [0xa39e50],0x92ff18 */
    c->eip = 0x87dfb0u; recomp_jump(c, 0x87dfbau); return;
}

void fn_0087dfba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dfba RET */
}

void fn_0087dfc0(X86 *RECOMP_CTX c) {
    wr32(0xa39e7cu, (uint32_t)(0x92ff18u));  /* 0087dfc0 MOV dword ptr [0xa39e7c],0x92ff18 */
    c->eip = 0x87dfc0u; recomp_jump(c, 0x87dfcau); return;
}

void fn_0087dfca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dfca RET */
}

void fn_0087dfd0(X86 *RECOMP_CTX c) {
    wr32(0xa39e90u, (uint32_t)(0x92ff18u));  /* 0087dfd0 MOV dword ptr [0xa39e90],0x92ff18 */
    c->eip = 0x87dfd0u; recomp_jump(c, 0x87dfdau); return;
}

void fn_0087dfda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dfda RET */
}

void fn_0087dfe0(X86 *RECOMP_CTX c) {
    wr32(0xa39ea4u, (uint32_t)(0x92ff18u));  /* 0087dfe0 MOV dword ptr [0xa39ea4],0x92ff18 */
    c->eip = 0x87dfe0u; recomp_jump(c, 0x87dfeau); return;
}

void fn_0087dfea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dfea RET */
}

void fn_0087dff0(X86 *RECOMP_CTX c) {
    wr32(0xa39eb8u, (uint32_t)(0x92ff18u));  /* 0087dff0 MOV dword ptr [0xa39eb8],0x92ff18 */
    c->eip = 0x87dff0u; recomp_jump(c, 0x87dffau); return;
}

void fn_0087dffa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087dffa RET */
}

void fn_0087e000(X86 *RECOMP_CTX c) {
    wr32(0xa39eccu, (uint32_t)(0x92ff18u));  /* 0087e000 MOV dword ptr [0xa39ecc],0x92ff18 */
    c->eip = 0x87e000u; recomp_jump(c, 0x87e00au); return;
}

void fn_0087e00a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e00a RET */
}

void fn_0087e010(X86 *RECOMP_CTX c) {
    wr32(0xa39efcu, (uint32_t)(0x92ff18u));  /* 0087e010 MOV dword ptr [0xa39efc],0x92ff18 */
    c->eip = 0x87e010u; recomp_jump(c, 0x87e01au); return;
}

void fn_0087e01a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e01a RET */
}

void fn_0087e020(X86 *RECOMP_CTX c) {
    wr32(0xa39f10u, (uint32_t)(0x92ff18u));  /* 0087e020 MOV dword ptr [0xa39f10],0x92ff18 */
    c->eip = 0x87e020u; recomp_jump(c, 0x87e02au); return;
}

void fn_0087e02a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e02a RET */
}

void fn_0087e030(X86 *RECOMP_CTX c) {
    wr32(0xa39f30u, (uint32_t)(0x92ff18u));  /* 0087e030 MOV dword ptr [0xa39f30],0x92ff18 */
    c->eip = 0x87e030u; recomp_jump(c, 0x87e03au); return;
}

void fn_0087e03a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e03a RET */
}

void fn_0087e040(X86 *RECOMP_CTX c) {
    wr32(0xa39f50u, (uint32_t)(0x92ff18u));  /* 0087e040 MOV dword ptr [0xa39f50],0x92ff18 */
    c->eip = 0x87e040u; recomp_jump(c, 0x87e04au); return;
}

void fn_0087e04a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e04a RET */
}

void fn_0087e050(X86 *RECOMP_CTX c) {
    wr32(0xa39f64u, (uint32_t)(0x92ff18u));  /* 0087e050 MOV dword ptr [0xa39f64],0x92ff18 */
    c->eip = 0x87e050u; recomp_jump(c, 0x87e05au); return;
}

void fn_0087e05a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e05a RET */
}

void fn_0087e060(X86 *RECOMP_CTX c) {
    wr32(0xa39f84u, (uint32_t)(0x92ff18u));  /* 0087e060 MOV dword ptr [0xa39f84],0x92ff18 */
    c->eip = 0x87e060u; recomp_jump(c, 0x87e06au); return;
}

void fn_0087e06a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e06a RET */
}

void fn_0087e070(X86 *RECOMP_CTX c) {
    wr32(0xa39fa0u, (uint32_t)(0x92ff18u));  /* 0087e070 MOV dword ptr [0xa39fa0],0x92ff18 */
    c->eip = 0x87e070u; recomp_jump(c, 0x87e07au); return;
}

void fn_0087e07a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e07a RET */
}

void fn_0087e080(X86 *RECOMP_CTX c) {
    wr32(0xa39fccu, (uint32_t)(0x92ff18u));  /* 0087e080 MOV dword ptr [0xa39fcc],0x92ff18 */
    c->eip = 0x87e080u; recomp_jump(c, 0x87e08au); return;
}

void fn_0087e08a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e08a RET */
}

void fn_0087e090(X86 *RECOMP_CTX c) {
    wr32(0xa39fe0u, (uint32_t)(0x92ff18u));  /* 0087e090 MOV dword ptr [0xa39fe0],0x92ff18 */
    c->eip = 0x87e090u; recomp_jump(c, 0x87e09au); return;
}

void fn_0087e09a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e09a RET */
}

void fn_0087e0a0(X86 *RECOMP_CTX c) {
    wr32(0xa39ff4u, (uint32_t)(0x92ff18u));  /* 0087e0a0 MOV dword ptr [0xa39ff4],0x92ff18 */
    c->eip = 0x87e0a0u; recomp_jump(c, 0x87e0aau); return;
}

void fn_0087e0aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e0aa RET */
}

void fn_0087e0b0(X86 *RECOMP_CTX c) {
    wr32(0xa3a008u, (uint32_t)(0x92ff18u));  /* 0087e0b0 MOV dword ptr [0xa3a008],0x92ff18 */
    c->eip = 0x87e0b0u; recomp_jump(c, 0x87e0bau); return;
}

void fn_0087e0ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e0ba RET */
}

void fn_0087e0c0(X86 *RECOMP_CTX c) {
    wr32(0xa3a01cu, (uint32_t)(0x92ff18u));  /* 0087e0c0 MOV dword ptr [0xa3a01c],0x92ff18 */
    c->eip = 0x87e0c0u; recomp_jump(c, 0x87e0cau); return;
}

void fn_0087e0ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e0ca RET */
}

void fn_0087e0d0(X86 *RECOMP_CTX c) {
    wr32(0xa3a048u, (uint32_t)(0x92ff18u));  /* 0087e0d0 MOV dword ptr [0xa3a048],0x92ff18 */
    c->eip = 0x87e0d0u; recomp_jump(c, 0x87e0dau); return;
}

void fn_0087e0da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e0da RET */
}

void fn_0087e0e0(X86 *RECOMP_CTX c) {
    wr32(0xa3a064u, (uint32_t)(0x92ff18u));  /* 0087e0e0 MOV dword ptr [0xa3a064],0x92ff18 */
    c->eip = 0x87e0e0u; recomp_jump(c, 0x87e0eau); return;
}

void fn_0087e0ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e0ea RET */
}

void fn_0087e0f0(X86 *RECOMP_CTX c) {
    wr32(0xa3a080u, (uint32_t)(0x92ff18u));  /* 0087e0f0 MOV dword ptr [0xa3a080],0x92ff18 */
    c->eip = 0x87e0f0u; recomp_jump(c, 0x87e0fau); return;
}

void fn_0087e0fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e0fa RET */
}

void fn_0087e100(X86 *RECOMP_CTX c) {
    wr32(0xa3a09cu, (uint32_t)(0x92ff18u));  /* 0087e100 MOV dword ptr [0xa3a09c],0x92ff18 */
    c->eip = 0x87e100u; recomp_jump(c, 0x87e10au); return;
}

void fn_0087e10a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e10a RET */
}

void fn_0087e110(X86 *RECOMP_CTX c) {
    wr32(0xa3a0b8u, (uint32_t)(0x92ff18u));  /* 0087e110 MOV dword ptr [0xa3a0b8],0x92ff18 */
    c->eip = 0x87e110u; recomp_jump(c, 0x87e11au); return;
}

void fn_0087e11a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e11a RET */
}

void fn_0087e120(X86 *RECOMP_CTX c) {
    wr32(0xa3a0d8u, (uint32_t)(0x92ff18u));  /* 0087e120 MOV dword ptr [0xa3a0d8],0x92ff18 */
    c->eip = 0x87e120u; recomp_jump(c, 0x87e12au); return;
}

void fn_0087e12a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e12a RET */
}

void fn_0087e130(X86 *RECOMP_CTX c) {
    wr32(0xa3a0ecu, (uint32_t)(0x92ff18u));  /* 0087e130 MOV dword ptr [0xa3a0ec],0x92ff18 */
    c->eip = 0x87e130u; recomp_jump(c, 0x87e13au); return;
}

void fn_0087e13a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e13a RET */
}

void fn_0087e140(X86 *RECOMP_CTX c) {
    wr32(0xa3a10cu, (uint32_t)(0x92ff18u));  /* 0087e140 MOV dword ptr [0xa3a10c],0x92ff18 */
    c->eip = 0x87e140u; recomp_jump(c, 0x87e14au); return;
}

void fn_0087e14a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e14a RET */
}

void fn_0087e150(X86 *RECOMP_CTX c) {
    wr32(0xa3a134u, (uint32_t)(0x92ff18u));  /* 0087e150 MOV dword ptr [0xa3a134],0x92ff18 */
    c->eip = 0x87e150u; recomp_jump(c, 0x87e15au); return;
}

void fn_0087e15a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e15a RET */
}

void fn_0087e160(X86 *RECOMP_CTX c) {
    wr32(0xa3a148u, (uint32_t)(0x92ff18u));  /* 0087e160 MOV dword ptr [0xa3a148],0x92ff18 */
    c->eip = 0x87e160u; recomp_jump(c, 0x87e16au); return;
}

void fn_0087e16a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e16a RET */
}

void fn_0087e170(X86 *RECOMP_CTX c) {
    wr32(0xa3a15cu, (uint32_t)(0x92ff18u));  /* 0087e170 MOV dword ptr [0xa3a15c],0x92ff18 */
    c->eip = 0x87e170u; recomp_jump(c, 0x87e17au); return;
}

void fn_0087e17a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e17a RET */
}

void fn_0087e180(X86 *RECOMP_CTX c) {
    wr32(0xa3a170u, (uint32_t)(0x92ff18u));  /* 0087e180 MOV dword ptr [0xa3a170],0x92ff18 */
    c->eip = 0x87e180u; recomp_jump(c, 0x87e18au); return;
}

void fn_0087e18a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e18a RET */
}

void fn_0087e190(X86 *RECOMP_CTX c) {
    wr32(0xa3a198u, (uint32_t)(0x92ff18u));  /* 0087e190 MOV dword ptr [0xa3a198],0x92ff18 */
    c->eip = 0x87e190u; recomp_jump(c, 0x87e19au); return;
}

void fn_0087e19a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e19a RET */
}

void fn_0087e1a0(X86 *RECOMP_CTX c) {
    wr32(0xa3a1b8u, (uint32_t)(0x92ff18u));  /* 0087e1a0 MOV dword ptr [0xa3a1b8],0x92ff18 */
    c->eip = 0x87e1a0u; recomp_jump(c, 0x87e1aau); return;
}

void fn_0087e1aa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e1aa RET */
}

void fn_0087e1b0(X86 *RECOMP_CTX c) {
    wr32(0xa3a1ccu, (uint32_t)(0x92ff18u));  /* 0087e1b0 MOV dword ptr [0xa3a1cc],0x92ff18 */
    c->eip = 0x87e1b0u; recomp_jump(c, 0x87e1bau); return;
}

void fn_0087e1ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e1ba RET */
}

void fn_0087e1c0(X86 *RECOMP_CTX c) {
    wr32(0xa3a1ecu, (uint32_t)(0x92ff18u));  /* 0087e1c0 MOV dword ptr [0xa3a1ec],0x92ff18 */
    c->eip = 0x87e1c0u; recomp_jump(c, 0x87e1cau); return;
}

void fn_0087e1ca(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e1ca RET */
}

void fn_0087e1d0(X86 *RECOMP_CTX c) {
    wr32(0xa3a208u, (uint32_t)(0x92ff18u));  /* 0087e1d0 MOV dword ptr [0xa3a208],0x92ff18 */
    c->eip = 0x87e1d0u; recomp_jump(c, 0x87e1dau); return;
}

void fn_0087e1da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e1da RET */
}

void fn_0087e1e0(X86 *RECOMP_CTX c) {
    wr32(0xa3a224u, (uint32_t)(0x92ff18u));  /* 0087e1e0 MOV dword ptr [0xa3a224],0x92ff18 */
    c->eip = 0x87e1e0u; recomp_jump(c, 0x87e1eau); return;
}

void fn_0087e1ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e1ea RET */
}

void fn_0087e1f0(X86 *RECOMP_CTX c) {
    wr32(0xa3a240u, (uint32_t)(0x92ff18u));  /* 0087e1f0 MOV dword ptr [0xa3a240],0x92ff18 */
    c->eip = 0x87e1f0u; recomp_jump(c, 0x87e1fau); return;
}

void fn_0087e1fa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e1fa RET */
}

void fn_0087e200(X86 *RECOMP_CTX c) {
    wr32(0xa3a25cu, (uint32_t)(0x92ff18u));  /* 0087e200 MOV dword ptr [0xa3a25c],0x92ff18 */
    c->eip = 0x87e200u; recomp_jump(c, 0x87e20au); return;
}

void fn_0087e20a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e20a RET */
}

void fn_0087e210(X86 *RECOMP_CTX c) {
    wr32(0xa3a278u, (uint32_t)(0x92ff18u));  /* 0087e210 MOV dword ptr [0xa3a278],0x92ff18 */
    c->eip = 0x87e210u; recomp_jump(c, 0x87e21au); return;
}

void fn_0087e21a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0087e21a RET */
}
