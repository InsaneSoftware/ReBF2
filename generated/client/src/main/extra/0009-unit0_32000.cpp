#include "x86.h"
#include "intrinsics.h"
void fn_0064fa4e(X86 *RECOMP_CTX c) {
    {   /* 0064fa4e CALL 0x64e7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64fa53u);
        recomp_call(c, 0x64e7e0u);
    }
    c->eip = 0x64fa4eu; recomp_jump(c, 0x64fa53u); return;
}

void fn_0064fa53(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0064fa53 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x64fa53u; recomp_jump(c, 0x64fa56u); return;
}

void fn_0064fa56(X86 *RECOMP_CTX c) {
    {   /* 0064fa56 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x64fa5cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x64fa56u; recomp_jump(c, 0x64fa5cu); return;
}

void fn_0064fa5c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064fa5c MOV EAX,ESI */
    c->eip = 0x64fa5cu; recomp_jump(c, 0x64fa5eu); return;
}

void fn_0064fa5e(X86 *RECOMP_CTX c) {
    {   /* 0064fa5e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64fa5eu; recomp_jump(c, 0x64fa5fu); return;
}

void fn_0064fa5f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0064fa5f MOV ESP,EBP */
    c->eip = 0x64fa5fu; recomp_jump(c, 0x64fa61u); return;
}

void fn_0064fa61(X86 *RECOMP_CTX c) {
    {   /* 0064fa61 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x64fa61u; recomp_jump(c, 0x64fa62u); return;
}

void fn_0064fa62(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064fa62 RET */
}

void fn_0064fb10(X86 *RECOMP_CTX c) {
    {   /* 0064fb10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x64fb10u; recomp_jump(c, 0x64fb11u); return;
}

void fn_0064fb11(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0064fb11 MOV ESI,ECX */
    c->eip = 0x64fb11u; recomp_jump(c, 0x64fb13u); return;
}

void fn_0064fb13(X86 *RECOMP_CTX c) {
    {   /* 0064fb13 CALL 0x64f9d0 */
        c->r[4] -= 4; wr32(c->r[4], 0x64fb18u);
        recomp_call(c, 0x64f9d0u);
    }
    c->eip = 0x64fb13u; recomp_jump(c, 0x64fb18u); return;
}

void fn_0064fb18(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9027b0u));  /* 0064fb18 MOV dword ptr [ESI],0x9027b0 */
    c->eip = 0x64fb18u; recomp_jump(c, 0x64fb1eu); return;
}

void fn_0064fb1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x90279cu));  /* 0064fb1e MOV dword ptr [ESI + 0x8],0x90279c */
    c->eip = 0x64fb1eu; recomp_jump(c, 0x64fb25u); return;
}

void fn_0064fb25(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0064fb25 MOV EAX,ESI */
    c->eip = 0x64fb25u; recomp_jump(c, 0x64fb27u); return;
}

void fn_0064fb27(X86 *RECOMP_CTX c) {
    {   /* 0064fb27 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x64fb27u; recomp_jump(c, 0x64fb28u); return;
}

void fn_0064fb28(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0064fb28 RET */
}

void fn_00651fe0(X86 *RECOMP_CTX c) {
    {   /* 00651fe0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x651fe0u; recomp_jump(c, 0x651fe1u); return;
}

void fn_00651fe1(X86 *RECOMP_CTX c) {
    {   /* 00651fe1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x651fe1u; recomp_jump(c, 0x651fe2u); return;
}

void fn_00651fe2(X86 *RECOMP_CTX c) {
    {   /* 00651fe2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x651fe2u; recomp_jump(c, 0x651fe3u); return;
}

void fn_00651fe3(X86 *RECOMP_CTX c) {
    {   /* 00651fe3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x651fe3u; recomp_jump(c, 0x651fe4u); return;
}

void fn_00651fe4(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00651fe4 MOV ESI,ECX */
    c->eip = 0x651fe4u; recomp_jump(c, 0x651fe6u); return;
}

void fn_00651fe6(X86 *RECOMP_CTX c) {
    {   /* 00651fe6 CALL 0x63cb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x651febu);
        recomp_call(c, 0x63cb90u);
    }
    c->eip = 0x651fe6u; recomp_jump(c, 0x651febu); return;
}

void fn_00651feb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(0x8eaf40u));  /* 00651feb MOV dword ptr [ESI + 0x2c4],0x8eaf40 */
    c->eip = 0x651febu; recomp_jump(c, 0x651ff5u); return;
}

void fn_00651ff5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2ccu);  /* 00651ff5 LEA EDI,dword ptr [ESI + 0x2cc] */
    c->eip = 0x651ff5u; recomp_jump(c, 0x651ffbu); return;
}

void fn_00651ffb(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3f800000u;  /* 00651ffb MOV EBX,0x3f800000 */
    c->eip = 0x651ffbu; recomp_jump(c, 0x652000u); return;
}

void fn_00652000(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x902f18u));  /* 00652000 MOV dword ptr [ESI],0x902f18 */
    c->eip = 0x652000u; recomp_jump(c, 0x652006u); return;
}

void fn_00652006(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x902f04u));  /* 00652006 MOV dword ptr [ESI + 0x8],0x902f04 */
    c->eip = 0x652006u; recomp_jump(c, 0x65200du); return;
}

void fn_0065200d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x902eccu));  /* 0065200d MOV dword ptr [ESI + 0x60],0x902ecc */
    c->eip = 0x65200du; recomp_jump(c, 0x652014u); return;
}

void fn_00652014(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x902ea0u));  /* 00652014 MOV dword ptr [ESI + 0x210],0x902ea0 */
    c->eip = 0x652014u; recomp_jump(c, 0x65201eu); return;
}

void fn_0065201e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(0x902e58u));  /* 0065201e MOV dword ptr [ESI + 0x2c4],0x902e58 */
    c->eip = 0x65201eu; recomp_jump(c, 0x652028u); return;
}

void fn_00652028(X86 *RECOMP_CTX c) {
    c->r[5] = 0x1u;  /* 00652028 MOV EBP,0x1 */
    c->eip = 0x652028u; recomp_jump(c, 0x65202du); return;
}

void fn_0065202d(X86 *RECOMP_CTX c) {
    {   /* 0065202d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65202du; recomp_jump(c, 0x65202eu); return;
}

void fn_0065202e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065202e MOV ECX,EDI */
    c->eip = 0x65202eu; recomp_jump(c, 0x652030u); return;
}

void fn_00652030(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[5]));  /* 00652030 MOV dword ptr [ESI + 0x2c8],EBP */
    c->eip = 0x652030u; recomp_jump(c, 0x652036u); return;
}

void fn_00652036(X86 *RECOMP_CTX c) {
    {   /* 00652036 CALL 0x55f1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65203bu);
        recomp_call(c, 0x55f1f0u);
    }
    c->eip = 0x652036u; recomp_jump(c, 0x65203bu); return;
}

void fn_0065203b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x478u), (uint32_t)(c->r[5]));  /* 0065203b MOV dword ptr [ESI + 0x478],EBP */
    c->eip = 0x65203bu; recomp_jump(c, 0x652041u); return;
}

void fn_00652041(X86 *RECOMP_CTX c) {
    c->r[5] = (c->r[6] + 0x490u);  /* 00652041 LEA EBP,dword ptr [ESI + 0x490] */
    c->eip = 0x652041u; recomp_jump(c, 0x652047u); return;
}

void fn_00652047(X86 *RECOMP_CTX c) {
    {   /* 00652047 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x652047u; recomp_jump(c, 0x652048u); return;
}

void fn_00652048(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[5];  /* 00652048 MOV ECX,EBP */
    c->eip = 0x652048u; recomp_jump(c, 0x65204au); return;
}

void fn_0065204a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x47cu), (uint32_t)(0x41200000u));  /* 0065204a MOV dword ptr [ESI + 0x47c],0x41200000 */
    c->eip = 0x65204au; recomp_jump(c, 0x652054u); return;
}

void fn_00652054(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x480u), (uint32_t)(0x42700000u));  /* 00652054 MOV dword ptr [ESI + 0x480],0x42700000 */
    c->eip = 0x652054u; recomp_jump(c, 0x65205eu); return;
}

void fn_0065205e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x484u), (uint32_t)(0x3f333333u));  /* 0065205e MOV dword ptr [ESI + 0x484],0x3f333333 */
    c->eip = 0x65205eu; recomp_jump(c, 0x652068u); return;
}

void fn_00652068(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x488u), (uint32_t)(0x3e99999au));  /* 00652068 MOV dword ptr [ESI + 0x488],0x3e99999a */
    c->eip = 0x652068u; recomp_jump(c, 0x652072u); return;
}

void fn_00652072(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48cu), (uint32_t)(c->r[3]));  /* 00652072 MOV dword ptr [ESI + 0x48c],EBX */
    c->eip = 0x652072u; recomp_jump(c, 0x652078u); return;
}

void fn_00652078(X86 *RECOMP_CTX c) {
    {   /* 00652078 CALL 0x55f1f0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65207du);
        recomp_call(c, 0x55f1f0u);
    }
    c->eip = 0x652078u; recomp_jump(c, 0x65207du); return;
}

void fn_0065207d(X86 *RECOMP_CTX c) {
    {   /* 0065207d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65207du; recomp_jump(c, 0x65207fu); return;
}

void fn_0065207f(X86 *RECOMP_CTX c) {
    c->r[2] = 0x42c80000u;  /* 0065207f MOV EDX,0x42c80000 */
    c->eip = 0x65207fu; recomp_jump(c, 0x652084u); return;
}

void fn_00652084(X86 *RECOMP_CTX c) {
    c->r[1] = 0xbf800000u;  /* 00652084 MOV ECX,0xbf800000 */
    c->eip = 0x652084u; recomp_jump(c, 0x652089u); return;
}

void fn_00652089(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x63cu), (uint32_t)(c->r[2]));  /* 00652089 MOV dword ptr [ESI + 0x63c],EDX */
    c->eip = 0x652089u; recomp_jump(c, 0x65208fu); return;
}

void fn_0065208f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x640u), (uint32_t)(c->r[0]));  /* 0065208f MOV dword ptr [ESI + 0x640],EAX */
    c->eip = 0x65208fu; recomp_jump(c, 0x652095u); return;
}

void fn_00652095(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x644u), (uint32_t)(c->r[1]));  /* 00652095 MOV dword ptr [ESI + 0x644],ECX */
    c->eip = 0x652095u; recomp_jump(c, 0x65209bu); return;
}

void fn_0065209b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x648u), (uint32_t)(c->r[0]));  /* 0065209b MOV dword ptr [ESI + 0x648],EAX */
    c->eip = 0x65209bu; recomp_jump(c, 0x6520a1u); return;
}

void fn_006520a1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x650u), (uint8_t)((uint8_t)c->r[0]));  /* 006520a1 MOV byte ptr [ESI + 0x650],AL */
    c->eip = 0x6520a1u; recomp_jump(c, 0x6520a7u); return;
}

void fn_006520a7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x658u), (uint8_t)((uint8_t)c->r[0]));  /* 006520a7 MOV byte ptr [ESI + 0x658],AL */
    c->eip = 0x6520a7u; recomp_jump(c, 0x6520adu); return;
}

void fn_006520ad(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x659u), (uint8_t)((uint8_t)c->r[0]));  /* 006520ad MOV byte ptr [ESI + 0x659],AL */
    c->eip = 0x6520adu; recomp_jump(c, 0x6520b3u); return;
}

void fn_006520b3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x664u), (uint32_t)(c->r[0]));  /* 006520b3 MOV dword ptr [ESI + 0x664],EAX */
    c->eip = 0x6520b3u; recomp_jump(c, 0x6520b9u); return;
}

void fn_006520b9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x668u), (uint32_t)(c->r[0]));  /* 006520b9 MOV dword ptr [ESI + 0x668],EAX */
    c->eip = 0x6520b9u; recomp_jump(c, 0x6520bfu); return;
}

void fn_006520bf(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x670u), (uint8_t)((uint8_t)c->r[0]));  /* 006520bf MOV byte ptr [ESI + 0x670],AL */
    c->eip = 0x6520bfu; recomp_jump(c, 0x6520c5u); return;
}

void fn_006520c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x674u), (uint32_t)(c->r[0]));  /* 006520c5 MOV dword ptr [ESI + 0x674],EAX */
    c->eip = 0x6520c5u; recomp_jump(c, 0x6520cbu); return;
}

void fn_006520cb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x678u), (uint8_t)((uint8_t)c->r[0]));  /* 006520cb MOV byte ptr [ESI + 0x678],AL */
    c->eip = 0x6520cbu; recomp_jump(c, 0x6520d1u); return;
}

void fn_006520d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x67cu), (uint32_t)(c->r[1]));  /* 006520d1 MOV dword ptr [ESI + 0x67c],ECX */
    c->eip = 0x6520d1u; recomp_jump(c, 0x6520d7u); return;
}

void fn_006520d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x684u), (uint32_t)(c->r[0]));  /* 006520d7 MOV dword ptr [ESI + 0x684],EAX */
    c->eip = 0x6520d7u; recomp_jump(c, 0x6520ddu); return;
}

void fn_006520dd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x688u), (uint32_t)(c->r[0]));  /* 006520dd MOV dword ptr [ESI + 0x688],EAX */
    c->eip = 0x6520ddu; recomp_jump(c, 0x6520e3u); return;
}

void fn_006520e3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68cu), (uint32_t)(c->r[0]));  /* 006520e3 MOV dword ptr [ESI + 0x68c],EAX */
    c->eip = 0x6520e3u; recomp_jump(c, 0x6520e9u); return;
}

void fn_006520e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x690u), (uint32_t)(c->r[0]));  /* 006520e9 MOV dword ptr [ESI + 0x690],EAX */
    c->eip = 0x6520e9u; recomp_jump(c, 0x6520efu); return;
}

void fn_006520ef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x694u), (uint32_t)(c->r[0]));  /* 006520ef MOV dword ptr [ESI + 0x694],EAX */
    c->eip = 0x6520efu; recomp_jump(c, 0x6520f5u); return;
}

void fn_006520f5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x6d8u), (uint8_t)((uint8_t)c->r[0]));  /* 006520f5 MOV byte ptr [ESI + 0x6d8],AL */
    c->eip = 0x6520f5u; recomp_jump(c, 0x6520fbu); return;
}

void fn_006520fb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6e8u), (uint32_t)(c->r[0]));  /* 006520fb MOV dword ptr [ESI + 0x6e8],EAX */
    c->eip = 0x6520fbu; recomp_jump(c, 0x652101u); return;
}

void fn_00652101(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6ecu), (uint32_t)(c->r[2]));  /* 00652101 MOV dword ptr [ESI + 0x6ec],EDX */
    c->eip = 0x652101u; recomp_jump(c, 0x652107u); return;
}

void fn_00652107(X86 *RECOMP_CTX c) {
    c->r[1] = 0x40000000u;  /* 00652107 MOV ECX,0x40000000 */
    c->eip = 0x652107u; recomp_jump(c, 0x65210cu); return;
}

void fn_0065210c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3dcccccdu;  /* 0065210c MOV EAX,0x3dcccccd */
    c->eip = 0x65210cu; recomp_jump(c, 0x652111u); return;
}

void fn_00652111(X86 *RECOMP_CTX c) {
    c->r[2] = 0x3f333333u;  /* 00652111 MOV EDX,0x3f333333 */
    c->eip = 0x652111u; recomp_jump(c, 0x652116u); return;
}

void fn_00652116(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64cu), (uint32_t)(0x4u));  /* 00652116 MOV dword ptr [ESI + 0x64c],0x4 */
    c->eip = 0x652116u; recomp_jump(c, 0x652120u); return;
}

void fn_00652120(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x654u), (uint32_t)(0x2u));  /* 00652120 MOV dword ptr [ESI + 0x654],0x2 */
    c->eip = 0x652120u; recomp_jump(c, 0x65212au); return;
}

void fn_0065212a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x65cu), (uint32_t)(c->r[3]));  /* 0065212a MOV dword ptr [ESI + 0x65c],EBX */
    c->eip = 0x65212au; recomp_jump(c, 0x652130u); return;
}

void fn_00652130(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x660u), (uint32_t)(0x41a00000u));  /* 00652130 MOV dword ptr [ESI + 0x660],0x41a00000 */
    c->eip = 0x652130u; recomp_jump(c, 0x65213au); return;
}

void fn_0065213a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x66cu), (uint32_t)(0x40u));  /* 0065213a MOV dword ptr [ESI + 0x66c],0x40 */
    c->eip = 0x65213au; recomp_jump(c, 0x652144u); return;
}

void fn_00652144(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x680u), (uint32_t)(c->r[3]));  /* 00652144 MOV dword ptr [ESI + 0x680],EBX */
    c->eip = 0x652144u; recomp_jump(c, 0x65214au); return;
}

void fn_0065214a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x698u), (uint32_t)(0x461c4000u));  /* 0065214a MOV dword ptr [ESI + 0x698],0x461c4000 */
    c->eip = 0x65214au; recomp_jump(c, 0x652154u); return;
}

void fn_00652154(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x69cu), (uint8_t)(0x1u));  /* 00652154 MOV byte ptr [ESI + 0x69c],0x1 */
    c->eip = 0x652154u; recomp_jump(c, 0x65215bu); return;
}

void fn_0065215b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6a0u), (uint32_t)(c->r[1]));  /* 0065215b MOV dword ptr [ESI + 0x6a0],ECX */
    c->eip = 0x65215bu; recomp_jump(c, 0x652161u); return;
}

void fn_00652161(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6a4u), (uint32_t)(0xbfc00000u));  /* 00652161 MOV dword ptr [ESI + 0x6a4],0xbfc00000 */
    c->eip = 0x652161u; recomp_jump(c, 0x65216bu); return;
}

void fn_0065216b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6a8u), (uint32_t)(0x3fa66666u));  /* 0065216b MOV dword ptr [ESI + 0x6a8],0x3fa66666 */
    c->eip = 0x65216bu; recomp_jump(c, 0x652175u); return;
}

void fn_00652175(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6acu), (uint32_t)(0x3ee66666u));  /* 00652175 MOV dword ptr [ESI + 0x6ac],0x3ee66666 */
    c->eip = 0x652175u; recomp_jump(c, 0x65217fu); return;
}

void fn_0065217f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6b0u), (uint32_t)(0x42f00000u));  /* 0065217f MOV dword ptr [ESI + 0x6b0],0x42f00000 */
    c->eip = 0x65217fu; recomp_jump(c, 0x652189u); return;
}

void fn_00652189(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6b4u), (uint32_t)(0x3fc00000u));  /* 00652189 MOV dword ptr [ESI + 0x6b4],0x3fc00000 */
    c->eip = 0x652189u; recomp_jump(c, 0x652193u); return;
}

void fn_00652193(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6d0u), (uint32_t)(0x447a0000u));  /* 00652193 MOV dword ptr [ESI + 0x6d0],0x447a0000 */
    c->eip = 0x652193u; recomp_jump(c, 0x65219du); return;
}

void fn_0065219d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6d4u), (uint32_t)(0x457a0000u));  /* 0065219d MOV dword ptr [ESI + 0x6d4],0x457a0000 */
    c->eip = 0x65219du; recomp_jump(c, 0x6521a7u); return;
}

void fn_006521a7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6dcu), (uint32_t)(0x41440520u));  /* 006521a7 MOV dword ptr [ESI + 0x6dc],0x41440520 */
    c->eip = 0x6521a7u; recomp_jump(c, 0x6521b1u); return;
}

void fn_006521b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6e0u), (uint32_t)(0x3e4ccccdu));  /* 006521b1 MOV dword ptr [ESI + 0x6e0],0x3e4ccccd */
    c->eip = 0x6521b1u; recomp_jump(c, 0x6521bbu); return;
}

void fn_006521bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6e4u), (uint32_t)(0x44fa0000u));  /* 006521bb MOV dword ptr [ESI + 0x6e4],0x44fa0000 */
    c->eip = 0x6521bbu; recomp_jump(c, 0x6521c5u); return;
}

void fn_006521c5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6f0u), (uint32_t)(c->r[3]));  /* 006521c5 MOV dword ptr [ESI + 0x6f0],EBX */
    c->eip = 0x6521c5u; recomp_jump(c, 0x6521cbu); return;
}

void fn_006521cb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6f4u), (uint32_t)(c->r[3]));  /* 006521cb MOV dword ptr [ESI + 0x6f4],EBX */
    c->eip = 0x6521cbu; recomp_jump(c, 0x6521d1u); return;
}

void fn_006521d1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6f8u), (uint32_t)(c->r[3]));  /* 006521d1 MOV dword ptr [ESI + 0x6f8],EBX */
    c->eip = 0x6521d1u; recomp_jump(c, 0x6521d7u); return;
}

void fn_006521d7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6fcu), (uint32_t)(0x3fc00000u));  /* 006521d7 MOV dword ptr [ESI + 0x6fc],0x3fc00000 */
    c->eip = 0x6521d7u; recomp_jump(c, 0x6521e1u); return;
}

void fn_006521e1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x700u), (uint32_t)(c->r[0]));  /* 006521e1 MOV dword ptr [ESI + 0x700],EAX */
    c->eip = 0x6521e1u; recomp_jump(c, 0x6521e7u); return;
}

void fn_006521e7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x704u), (uint32_t)(c->r[2]));  /* 006521e7 MOV dword ptr [ESI + 0x704],EDX */
    c->eip = 0x6521e7u; recomp_jump(c, 0x6521edu); return;
}

void fn_006521ed(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70cu), (uint32_t)(c->r[1]));  /* 006521ed MOV dword ptr [ESI + 0x70c],ECX */
    c->eip = 0x6521edu; recomp_jump(c, 0x6521f3u); return;
}

void fn_006521f3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x720u);  /* 006521f3 LEA ECX,dword ptr [ESI + 0x720] */
    c->eip = 0x6521f3u; recomp_jump(c, 0x6521f9u); return;
}

void fn_006521f9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x708u), (uint32_t)(c->r[0]));  /* 006521f9 MOV dword ptr [ESI + 0x708],EAX */
    c->eip = 0x6521f9u; recomp_jump(c, 0x6521ffu); return;
}

void fn_006521ff(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x710u), (uint32_t)(0x3f000000u));  /* 006521ff MOV dword ptr [ESI + 0x710],0x3f000000 */
    c->eip = 0x6521ffu; recomp_jump(c, 0x652209u); return;
}

void fn_00652209(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x714u), (uint32_t)(c->r[0]));  /* 00652209 MOV dword ptr [ESI + 0x714],EAX */
    c->eip = 0x652209u; recomp_jump(c, 0x65220fu); return;
}

void fn_0065220f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x718u), (uint32_t)(c->r[2]));  /* 0065220f MOV dword ptr [ESI + 0x718],EDX */
    c->eip = 0x65220fu; recomp_jump(c, 0x652215u); return;
}

void fn_00652215(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x71cu), (uint32_t)(c->r[0]));  /* 00652215 MOV dword ptr [ESI + 0x71c],EAX */
    c->eip = 0x652215u; recomp_jump(c, 0x65221bu); return;
}

void fn_0065221b(X86 *RECOMP_CTX c) {
    {   /* 0065221b CALL 0x7e2650 */
        c->r[4] -= 4; wr32(c->r[4], 0x652220u);
        recomp_call(c, 0x7e2650u);
    }
    c->eip = 0x65221bu; recomp_jump(c, 0x652220u); return;
}

void fn_00652220(X86 *RECOMP_CTX c) {
    {   /* 00652220 OR byte ptr [ESI + 0xdc],0x2 */
        uint32_t ad_ = (c->r[6] + 0xdcu);
        uint32_t r_ = (rd8(ad_) | 0x2u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x652220u; recomp_jump(c, 0x652227u); return;
}

void fn_00652227(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(0x3f333333u));  /* 00652227 MOV dword ptr [EDI + 0x4],0x3f333333 */
    c->eip = 0x652227u; recomp_jump(c, 0x65222eu); return;
}

void fn_0065222e(X86 *RECOMP_CTX c) {
    {   /* 0065222e OR dword ptr [EDI + 0x19c],0x1 */
        uint32_t ad_ = (c->r[7] + 0x19cu);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65222eu; recomp_jump(c, 0x652235u); return;
}

void fn_00652235(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00652235 MOV ECX,EDI */
    c->eip = 0x652235u; recomp_jump(c, 0x652237u); return;
}

void fn_00652237(X86 *RECOMP_CTX c) {
    {   /* 00652237 CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x65223cu);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x652237u; recomp_jump(c, 0x65223cu); return;
}

void fn_0065223c(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x2cu), (uint32_t)(0x3f4ccccdu));  /* 0065223c MOV dword ptr [EDI + 0x2c],0x3f4ccccd */
    c->eip = 0x65223cu; recomp_jump(c, 0x652243u); return;
}

void fn_00652243(X86 *RECOMP_CTX c) {
    {   /* 00652243 OR byte ptr [EDI + 0x19d],0x4 */
        uint32_t ad_ = (c->r[7] + 0x19du);
        uint32_t r_ = (rd8(ad_) | 0x4u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x652243u; recomp_jump(c, 0x65224au); return;
}

void fn_0065224a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065224a MOV ECX,EDI */
    c->eip = 0x65224au; recomp_jump(c, 0x65224cu); return;
}

void fn_0065224c(X86 *RECOMP_CTX c) {
    {   /* 0065224c CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x652251u);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x65224cu; recomp_jump(c, 0x652251u); return;
}

void fn_00652251(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x7cu), (uint32_t)(0x3f666666u));  /* 00652251 MOV dword ptr [EDI + 0x7c],0x3f666666 */
    c->eip = 0x652251u; recomp_jump(c, 0x652258u); return;
}

void fn_00652258(X86 *RECOMP_CTX c) {
    {   /* 00652258 OR byte ptr [EDI + 0x19f],0x40 */
        uint32_t ad_ = (c->r[7] + 0x19fu);
        uint32_t r_ = (rd8(ad_) | 0x40u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x652258u; recomp_jump(c, 0x65225fu); return;
}

void fn_0065225f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065225f MOV ECX,EDI */
    c->eip = 0x65225fu; recomp_jump(c, 0x652261u); return;
}

void fn_00652261(X86 *RECOMP_CTX c) {
    {   /* 00652261 CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x652266u);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x652261u; recomp_jump(c, 0x652266u); return;
}

void fn_00652266(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xf4u), (uint32_t)(c->r[3]));  /* 00652266 MOV dword ptr [EDI + 0xf4],EBX */
    c->eip = 0x652266u; recomp_jump(c, 0x65226cu); return;
}

void fn_0065226c(X86 *RECOMP_CTX c) {
    {   /* 0065226c OR byte ptr [EDI + 0x1a3],0x10 */
        uint32_t ad_ = (c->r[7] + 0x1a3u);
        uint32_t r_ = (rd8(ad_) | 0x10u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65226cu; recomp_jump(c, 0x652273u); return;
}

void fn_00652273(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00652273 MOV ECX,EDI */
    c->eip = 0x652273u; recomp_jump(c, 0x652275u); return;
}

void fn_00652275(X86 *RECOMP_CTX c) {
    {   /* 00652275 CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x65227au);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x652275u; recomp_jump(c, 0x65227au); return;
}

void fn_0065227a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x158u), (uint32_t)(0x3f59999au));  /* 0065227a MOV dword ptr [EDI + 0x158],0x3f59999a */
    c->eip = 0x65227au; recomp_jump(c, 0x652284u); return;
}

void fn_00652284(X86 *RECOMP_CTX c) {
    {   /* 00652284 OR byte ptr [EDI + 0x1a6],0x20 */
        uint32_t ad_ = (c->r[7] + 0x1a6u);
        uint32_t r_ = (rd8(ad_) | 0x20u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x652284u; recomp_jump(c, 0x65228bu); return;
}

void fn_0065228b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065228b MOV ECX,EDI */
    c->eip = 0x65228bu; recomp_jump(c, 0x65228du); return;
}

void fn_0065228d(X86 *RECOMP_CTX c) {
    {   /* 0065228d CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x652292u);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x65228du; recomp_jump(c, 0x652292u); return;
}

void fn_00652292(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x194u), (uint32_t)(0x3f333333u));  /* 00652292 MOV dword ptr [EDI + 0x194],0x3f333333 */
    c->eip = 0x652292u; recomp_jump(c, 0x65229cu); return;
}

void fn_0065229c(X86 *RECOMP_CTX c) {
    {   /* 0065229c OR dword ptr [EDI + 0x1a8],0x10 */
        uint32_t ad_ = (c->r[7] + 0x1a8u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65229cu; recomp_jump(c, 0x6522a3u); return;
}

void fn_006522a3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006522a3 MOV ECX,EDI */
    c->eip = 0x6522a3u; recomp_jump(c, 0x6522a5u); return;
}

void fn_006522a5(X86 *RECOMP_CTX c) {
    {   /* 006522a5 CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x6522aau);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x6522a5u; recomp_jump(c, 0x6522aau); return;
}

void fn_006522aa(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x54u), (uint32_t)(0x40600000u));  /* 006522aa MOV dword ptr [EBP + 0x54],0x40600000 */
    c->eip = 0x6522aau; recomp_jump(c, 0x6522b1u); return;
}

void fn_006522b1(X86 *RECOMP_CTX c) {
    {   /* 006522b1 OR byte ptr [EBP + 0x19e],0x10 */
        uint32_t ad_ = (c->r[5] + 0x19eu);
        uint32_t r_ = (rd8(ad_) | 0x10u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6522b1u; recomp_jump(c, 0x6522b8u); return;
}

void fn_006522b8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[5];  /* 006522b8 MOV ECX,EBP */
    c->eip = 0x6522b8u; recomp_jump(c, 0x6522bau); return;
}

void fn_006522ba(X86 *RECOMP_CTX c) {
    {   /* 006522ba CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x6522bfu);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x6522bau; recomp_jump(c, 0x6522bfu); return;
}

void fn_006522bf(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xa4u), (uint32_t)(0x400ccccdu));  /* 006522bf MOV dword ptr [EBP + 0xa4],0x400ccccd */
    c->eip = 0x6522bfu; recomp_jump(c, 0x6522c9u); return;
}

void fn_006522c9(X86 *RECOMP_CTX c) {
    {   /* 006522c9 OR byte ptr [EBP + 0x1a1],0x1 */
        uint32_t ad_ = (c->r[5] + 0x1a1u);
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6522c9u; recomp_jump(c, 0x6522d0u); return;
}

void fn_006522d0(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[5];  /* 006522d0 MOV ECX,EBP */
    c->eip = 0x6522d0u; recomp_jump(c, 0x6522d2u); return;
}

void fn_006522d2(X86 *RECOMP_CTX c) {
    {   /* 006522d2 CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x6522d7u);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x6522d2u; recomp_jump(c, 0x6522d7u); return;
}

void fn_006522d7(X86 *RECOMP_CTX c) {
    c->r[7] = 0x3fc00000u;  /* 006522d7 MOV EDI,0x3fc00000 */
    c->eip = 0x6522d7u; recomp_jump(c, 0x6522dcu); return;
}

void fn_006522dc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xf4u), (uint32_t)(c->r[7]));  /* 006522dc MOV dword ptr [EBP + 0xf4],EDI */
    c->eip = 0x6522dcu; recomp_jump(c, 0x6522e2u); return;
}

void fn_006522e2(X86 *RECOMP_CTX c) {
    {   /* 006522e2 OR byte ptr [EBP + 0x1a3],0x10 */
        uint32_t ad_ = (c->r[5] + 0x1a3u);
        uint32_t r_ = (rd8(ad_) | 0x10u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6522e2u; recomp_jump(c, 0x6522e9u); return;
}

void fn_006522e9(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[5];  /* 006522e9 MOV ECX,EBP */
    c->eip = 0x6522e9u; recomp_jump(c, 0x6522ebu); return;
}

void fn_006522eb(X86 *RECOMP_CTX c) {
    {   /* 006522eb CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x6522f0u);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x6522ebu; recomp_jump(c, 0x6522f0u); return;
}

void fn_006522f0(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x144u), (uint32_t)(0x3f8ccccdu));  /* 006522f0 MOV dword ptr [EBP + 0x144],0x3f8ccccd */
    c->eip = 0x6522f0u; recomp_jump(c, 0x6522fau); return;
}

void fn_006522fa(X86 *RECOMP_CTX c) {
    {   /* 006522fa OR byte ptr [EBP + 0x1a6],0x1 */
        uint32_t ad_ = (c->r[5] + 0x1a6u);
        uint32_t r_ = (rd8(ad_) | 0x1u) & 0xffu;
        wr8(ad_, (uint8_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6522fau; recomp_jump(c, 0x652301u); return;
}

void fn_00652301(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[5];  /* 00652301 MOV ECX,EBP */
    c->eip = 0x652301u; recomp_jump(c, 0x652303u); return;
}

void fn_00652303(X86 *RECOMP_CTX c) {
    {   /* 00652303 CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x652308u);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x652303u; recomp_jump(c, 0x652308u); return;
}

void fn_00652308(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x194u), (uint32_t)(0x3f70a3d7u));  /* 00652308 MOV dword ptr [EBP + 0x194],0x3f70a3d7 */
    c->eip = 0x652308u; recomp_jump(c, 0x652312u); return;
}

void fn_00652312(X86 *RECOMP_CTX c) {
    {   /* 00652312 OR dword ptr [EBP + 0x1a8],0x10 */
        uint32_t ad_ = (c->r[5] + 0x1a8u);
        uint32_t r_ = (rd32(ad_) | 0x10u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x652312u; recomp_jump(c, 0x652319u); return;
}

void fn_00652319(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[5];  /* 00652319 MOV ECX,EBP */
    c->eip = 0x652319u; recomp_jump(c, 0x65231bu); return;
}

void fn_0065231b(X86 *RECOMP_CTX c) {
    {   /* 0065231b CALL 0x561f8a */
        c->r[4] -= 4; wr32(c->r[4], 0x652320u);
        recomp_call(c, 0x561f8au);
    }
    c->eip = 0x65231bu; recomp_jump(c, 0x652320u); return;
}

void fn_00652320(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c0u), (uint32_t)(c->r[7]));  /* 00652320 MOV dword ptr [ESI + 0x6c0],EDI */
    c->eip = 0x652320u; recomp_jump(c, 0x652326u); return;
}

void fn_00652326(X86 *RECOMP_CTX c) {
    {   /* 00652326 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x652326u; recomp_jump(c, 0x652327u); return;
}

void fn_00652327(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6b8u), (uint32_t)(c->r[3]));  /* 00652327 MOV dword ptr [ESI + 0x6b8],EBX */
    c->eip = 0x652327u; recomp_jump(c, 0x65232du); return;
}

void fn_0065232d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6ccu), (uint32_t)(c->r[3]));  /* 0065232d MOV dword ptr [ESI + 0x6cc],EBX */
    c->eip = 0x65232du; recomp_jump(c, 0x652333u); return;
}

void fn_00652333(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6bcu), (uint32_t)(0x3f99999au));  /* 00652333 MOV dword ptr [ESI + 0x6bc],0x3f99999a */
    c->eip = 0x652333u; recomp_jump(c, 0x65233du); return;
}

void fn_0065233d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c4u), (uint32_t)(0x40000000u));  /* 0065233d MOV dword ptr [ESI + 0x6c4],0x40000000 */
    c->eip = 0x65233du; recomp_jump(c, 0x652347u); return;
}

void fn_00652347(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6c8u), (uint32_t)(0x40800000u));  /* 00652347 MOV dword ptr [ESI + 0x6c8],0x40800000 */
    c->eip = 0x652347u; recomp_jump(c, 0x652351u); return;
}

void fn_00652351(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00652351 MOV EAX,ESI */
    c->eip = 0x652351u; recomp_jump(c, 0x652353u); return;
}

void fn_00652353(X86 *RECOMP_CTX c) {
    {   /* 00652353 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x652353u; recomp_jump(c, 0x652354u); return;
}

void fn_00652354(X86 *RECOMP_CTX c) {
    {   /* 00652354 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x652354u; recomp_jump(c, 0x652355u); return;
}

void fn_00652355(X86 *RECOMP_CTX c) {
    {   /* 00652355 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x652355u; recomp_jump(c, 0x652356u); return;
}

void fn_00652356(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00652356 RET */
}

void fn_00652380(X86 *RECOMP_CTX c) {
    {   /* 00652380 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x652380u; recomp_jump(c, 0x652381u); return;
}

void fn_00652381(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00652381 MOV ESI,ECX */
    c->eip = 0x652381u; recomp_jump(c, 0x652383u); return;
}

void fn_00652383(X86 *RECOMP_CTX c) {
    {   /* 00652383 CALL 0x63cb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x652388u);
        recomp_call(c, 0x63cb90u);
    }
    c->eip = 0x652383u; recomp_jump(c, 0x652388u); return;
}

void fn_00652388(X86 *RECOMP_CTX c) {
    c->r[0] = 0x41200000u;  /* 00652388 MOV EAX,0x41200000 */
    c->eip = 0x652388u; recomp_jump(c, 0x65238du); return;
}

void fn_0065238d(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 0065238d MOV ECX,0x3f800000 */
    c->eip = 0x65238du; recomp_jump(c, 0x652392u); return;
}

void fn_00652392(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[0]));  /* 00652392 MOV dword ptr [ESI + 0x2cc],EAX */
    c->eip = 0x652392u; recomp_jump(c, 0x652398u); return;
}

void fn_00652398(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d0u), (uint32_t)(c->r[0]));  /* 00652398 MOV dword ptr [ESI + 0x2d0],EAX */
    c->eip = 0x652398u; recomp_jump(c, 0x65239eu); return;
}

void fn_0065239e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x903748u));  /* 0065239e MOV dword ptr [ESI],0x903748 */
    c->eip = 0x65239eu; recomp_jump(c, 0x6523a4u); return;
}

void fn_006523a4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x903730u));  /* 006523a4 MOV dword ptr [ESI + 0x8],0x903730 */
    c->eip = 0x6523a4u; recomp_jump(c, 0x6523abu); return;
}

void fn_006523ab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 006523ab MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x6523abu; recomp_jump(c, 0x6523b2u); return;
}

void fn_006523b2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 006523b2 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x6523b2u; recomp_jump(c, 0x6523bcu); return;
}

void fn_006523bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(0x0u));  /* 006523bc MOV dword ptr [ESI + 0x2c4],0x0 */
    c->eip = 0x6523bcu; recomp_jump(c, 0x6523c6u); return;
}

void fn_006523c6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(c->r[1]));  /* 006523c6 MOV dword ptr [ESI + 0x2c8],ECX */
    c->eip = 0x6523c6u; recomp_jump(c, 0x6523ccu); return;
}

void fn_006523cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d4u), (uint32_t)(0x43c80000u));  /* 006523cc MOV dword ptr [ESI + 0x2d4],0x43c80000 */
    c->eip = 0x6523ccu; recomp_jump(c, 0x6523d6u); return;
}

void fn_006523d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[1]));  /* 006523d6 MOV dword ptr [ESI + 0x2d8],ECX */
    c->eip = 0x6523d6u; recomp_jump(c, 0x6523dcu); return;
}

void fn_006523dc(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006523dc MOV EAX,ESI */
    c->eip = 0x6523dcu; recomp_jump(c, 0x6523deu); return;
}

void fn_006523de(X86 *RECOMP_CTX c) {
    {   /* 006523de POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6523deu; recomp_jump(c, 0x6523dfu); return;
}

void fn_006523df(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006523df RET */
}

void fn_006529f0(X86 *RECOMP_CTX c) {
    {   /* 006529f0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6529f0u; recomp_jump(c, 0x6529f1u); return;
}

void fn_006529f1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006529f1 MOV ESI,ECX */
    c->eip = 0x6529f1u; recomp_jump(c, 0x6529f3u); return;
}

void fn_006529f3(X86 *RECOMP_CTX c) {
    {   /* 006529f3 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x6529f8u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x6529f3u; recomp_jump(c, 0x6529f8u); return;
}

void fn_006529f8(X86 *RECOMP_CTX c) {
    {   /* 006529f8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6529f8u; recomp_jump(c, 0x6529fau); return;
}

void fn_006529fa(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x903a00u));  /* 006529fa MOV dword ptr [ESI],0x903a00 */
    c->eip = 0x6529fau; recomp_jump(c, 0x652a00u); return;
}

void fn_00652a00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x9039ecu));  /* 00652a00 MOV dword ptr [ESI + 0x8],0x9039ec */
    c->eip = 0x652a00u; recomp_jump(c, 0x652a07u); return;
}

void fn_00652a07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 00652a07 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x652a07u; recomp_jump(c, 0x652a0eu); return;
}

void fn_00652a0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 00652a0e MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x652a0eu; recomp_jump(c, 0x652a18u); return;
}

void fn_00652a18(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[0]));  /* 00652a18 MOV dword ptr [ESI + 0x22c],EAX */
    c->eip = 0x652a18u; recomp_jump(c, 0x652a1eu); return;
}

void fn_00652a1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(c->r[0]));  /* 00652a1e MOV dword ptr [ESI + 0x230],EAX */
    c->eip = 0x652a1eu; recomp_jump(c, 0x652a24u); return;
}

void fn_00652a24(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x234u), (uint32_t)(c->r[0]));  /* 00652a24 MOV dword ptr [ESI + 0x234],EAX */
    c->eip = 0x652a24u; recomp_jump(c, 0x652a2au); return;
}

void fn_00652a2a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x238u), (uint32_t)(c->r[0]));  /* 00652a2a MOV dword ptr [ESI + 0x238],EAX */
    c->eip = 0x652a2au; recomp_jump(c, 0x652a30u); return;
}

void fn_00652a30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x240u), (uint32_t)(c->r[0]));  /* 00652a30 MOV dword ptr [ESI + 0x240],EAX */
    c->eip = 0x652a30u; recomp_jump(c, 0x652a36u); return;
}

void fn_00652a36(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 00652a36 MOV ECX,0x3f800000 */
    c->eip = 0x652a36u; recomp_jump(c, 0x652a3bu); return;
}

void fn_00652a3b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x23cu), (uint32_t)(c->r[1]));  /* 00652a3b MOV dword ptr [ESI + 0x23c],ECX */
    c->eip = 0x652a3bu; recomp_jump(c, 0x652a41u); return;
}

void fn_00652a41(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x24cu), (uint8_t)((uint8_t)c->r[0]));  /* 00652a41 MOV byte ptr [ESI + 0x24c],AL */
    c->eip = 0x652a41u; recomp_jump(c, 0x652a47u); return;
}

void fn_00652a47(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x24du), (uint8_t)((uint8_t)c->r[0]));  /* 00652a47 MOV byte ptr [ESI + 0x24d],AL */
    c->eip = 0x652a47u; recomp_jump(c, 0x652a4du); return;
}

void fn_00652a4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x244u), (uint32_t)(0x3f000000u));  /* 00652a4d MOV dword ptr [ESI + 0x244],0x3f000000 */
    c->eip = 0x652a4du; recomp_jump(c, 0x652a57u); return;
}

void fn_00652a57(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x248u), (uint32_t)(c->r[1]));  /* 00652a57 MOV dword ptr [ESI + 0x248],ECX */
    c->eip = 0x652a57u; recomp_jump(c, 0x652a5du); return;
}

void fn_00652a5d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00652a5d MOV EAX,ESI */
    c->eip = 0x652a5du; recomp_jump(c, 0x652a5fu); return;
}

void fn_00652a5f(X86 *RECOMP_CTX c) {
    {   /* 00652a5f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x652a5fu; recomp_jump(c, 0x652a60u); return;
}

void fn_00652a60(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00652a60 RET */
}

void fn_00652e40(X86 *RECOMP_CTX c) {
    {   /* 00652e40 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x652e40u; recomp_jump(c, 0x652e41u); return;
}

void fn_00652e41(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00652e41 MOV ESI,ECX */
    c->eip = 0x652e41u; recomp_jump(c, 0x652e43u); return;
}

void fn_00652e43(X86 *RECOMP_CTX c) {
    {   /* 00652e43 CALL 0x63cb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x652e48u);
        recomp_call(c, 0x63cb90u);
    }
    c->eip = 0x652e43u; recomp_jump(c, 0x652e48u); return;
}

void fn_00652e48(X86 *RECOMP_CTX c) {
    {   /* 00652e48 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x652e48u; recomp_jump(c, 0x652e4au); return;
}

void fn_00652e4a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(c->r[0]));  /* 00652e4a MOV dword ptr [ESI + 0x2cc],EAX */
    c->eip = 0x652e4au; recomp_jump(c, 0x652e50u); return;
}

void fn_00652e50(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x903c28u));  /* 00652e50 MOV dword ptr [ESI],0x903c28 */
    c->eip = 0x652e50u; recomp_jump(c, 0x652e56u); return;
}

void fn_00652e56(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x903c10u));  /* 00652e56 MOV dword ptr [ESI + 0x8],0x903c10 */
    c->eip = 0x652e56u; recomp_jump(c, 0x652e5du); return;
}

void fn_00652e5d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 00652e5d MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x652e5du; recomp_jump(c, 0x652e64u); return;
}

void fn_00652e64(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 00652e64 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x652e64u; recomp_jump(c, 0x652e6eu); return;
}

void fn_00652e6e(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 00652e6e MOV ECX,0x3f800000 */
    c->eip = 0x652e6eu; recomp_jump(c, 0x652e73u); return;
}

void fn_00652e73(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(c->r[1]));  /* 00652e73 MOV dword ptr [ESI + 0x2c4],ECX */
    c->eip = 0x652e73u; recomp_jump(c, 0x652e79u); return;
}

void fn_00652e79(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(0x3dcccccdu));  /* 00652e79 MOV dword ptr [ESI + 0x2c8],0x3dcccccd */
    c->eip = 0x652e79u; recomp_jump(c, 0x652e83u); return;
}

void fn_00652e83(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d0u), (uint32_t)(c->r[0]));  /* 00652e83 MOV dword ptr [ESI + 0x2d0],EAX */
    c->eip = 0x652e83u; recomp_jump(c, 0x652e89u); return;
}

void fn_00652e89(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d4u), (uint32_t)(c->r[0]));  /* 00652e89 MOV dword ptr [ESI + 0x2d4],EAX */
    c->eip = 0x652e89u; recomp_jump(c, 0x652e8fu); return;
}

void fn_00652e8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[0]));  /* 00652e8f MOV dword ptr [ESI + 0x2d8],EAX */
    c->eip = 0x652e8fu; recomp_jump(c, 0x652e95u); return;
}

void fn_00652e95(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2dcu), (uint8_t)((uint8_t)c->r[0]));  /* 00652e95 MOV byte ptr [ESI + 0x2dc],AL */
    c->eip = 0x652e95u; recomp_jump(c, 0x652e9bu); return;
}

void fn_00652e9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e8u), (uint32_t)(c->r[0]));  /* 00652e9b MOV dword ptr [ESI + 0x2e8],EAX */
    c->eip = 0x652e9bu; recomp_jump(c, 0x652ea1u); return;
}

void fn_00652ea1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e0u), (uint32_t)(0x409d1eb8u));  /* 00652ea1 MOV dword ptr [ESI + 0x2e0],0x409d1eb8 */
    c->eip = 0x652ea1u; recomp_jump(c, 0x652eabu); return;
}

void fn_00652eab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2e4u), (uint32_t)(c->r[1]));  /* 00652eab MOV dword ptr [ESI + 0x2e4],ECX */
    c->eip = 0x652eabu; recomp_jump(c, 0x652eb1u); return;
}

void fn_00652eb1(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00652eb1 MOV EAX,ESI */
    c->eip = 0x652eb1u; recomp_jump(c, 0x652eb3u); return;
}

void fn_00652eb3(X86 *RECOMP_CTX c) {
    {   /* 00652eb3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x652eb3u; recomp_jump(c, 0x652eb4u); return;
}

void fn_00652eb4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00652eb4 RET */
}

void fn_00652f80(X86 *RECOMP_CTX c) {
    {   /* 00652f80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x652f80u; recomp_jump(c, 0x652f81u); return;
}

void fn_00652f81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00652f81 MOV ESI,ECX */
    c->eip = 0x652f81u; recomp_jump(c, 0x652f83u); return;
}

void fn_00652f83(X86 *RECOMP_CTX c) {
    {   /* 00652f83 CALL 0x63cb90 */
        c->r[4] -= 4; wr32(c->r[4], 0x652f88u);
        recomp_call(c, 0x63cb90u);
    }
    c->eip = 0x652f83u; recomp_jump(c, 0x652f88u); return;
}

void fn_00652f88(X86 *RECOMP_CTX c) {
    {   /* 00652f88 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x652f88u; recomp_jump(c, 0x652f8au); return;
}

void fn_00652f8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d4u), (uint32_t)(c->r[0]));  /* 00652f8a MOV dword ptr [ESI + 0x2d4],EAX */
    c->eip = 0x652f8au; recomp_jump(c, 0x652f90u); return;
}

void fn_00652f90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d8u), (uint32_t)(c->r[0]));  /* 00652f90 MOV dword ptr [ESI + 0x2d8],EAX */
    c->eip = 0x652f90u; recomp_jump(c, 0x652f96u); return;
}

void fn_00652f96(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x2dcu), (uint8_t)((uint8_t)c->r[0]));  /* 00652f96 MOV byte ptr [ESI + 0x2dc],AL */
    c->eip = 0x652f96u; recomp_jump(c, 0x652f9cu); return;
}

void fn_00652f9c(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x903d60u));  /* 00652f9c MOV dword ptr [ESI],0x903d60 */
    c->eip = 0x652f9cu; recomp_jump(c, 0x652fa2u); return;
}

void fn_00652fa2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x903d48u));  /* 00652fa2 MOV dword ptr [ESI + 0x8],0x903d48 */
    c->eip = 0x652fa2u; recomp_jump(c, 0x652fa9u); return;
}

void fn_00652fa9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 00652fa9 MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x652fa9u; recomp_jump(c, 0x652fb0u); return;
}

void fn_00652fb0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 00652fb0 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x652fb0u; recomp_jump(c, 0x652fbau); return;
}

void fn_00652fba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c4u), (uint32_t)(0x41f00000u));  /* 00652fba MOV dword ptr [ESI + 0x2c4],0x41f00000 */
    c->eip = 0x652fbau; recomp_jump(c, 0x652fc4u); return;
}

void fn_00652fc4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2c8u), (uint32_t)(0x41a00000u));  /* 00652fc4 MOV dword ptr [ESI + 0x2c8],0x41a00000 */
    c->eip = 0x652fc4u; recomp_jump(c, 0x652fceu); return;
}

void fn_00652fce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2ccu), (uint32_t)(0x42700000u));  /* 00652fce MOV dword ptr [ESI + 0x2cc],0x42700000 */
    c->eip = 0x652fceu; recomp_jump(c, 0x652fd8u); return;
}

void fn_00652fd8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2d0u), (uint32_t)(0x428c0000u));  /* 00652fd8 MOV dword ptr [ESI + 0x2d0],0x428c0000 */
    c->eip = 0x652fd8u; recomp_jump(c, 0x652fe2u); return;
}

void fn_00652fe2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00652fe2 MOV EAX,ESI */
    c->eip = 0x652fe2u; recomp_jump(c, 0x652fe4u); return;
}

void fn_00652fe4(X86 *RECOMP_CTX c) {
    {   /* 00652fe4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x652fe4u; recomp_jump(c, 0x652fe5u); return;
}

void fn_00652fe5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00652fe5 RET */
}

void fn_006532a0(X86 *RECOMP_CTX c) {
    {   /* 006532a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6532a0u; recomp_jump(c, 0x6532a1u); return;
}

void fn_006532a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006532a1 MOV ESI,ECX */
    c->eip = 0x6532a1u; recomp_jump(c, 0x6532a3u); return;
}

void fn_006532a3(X86 *RECOMP_CTX c) {
    {   /* 006532a3 CALL 0x629860 */
        c->r[4] -= 4; wr32(c->r[4], 0x6532a8u);
        recomp_call(c, 0x629860u);
    }
    c->eip = 0x6532a3u; recomp_jump(c, 0x6532a8u); return;
}

void fn_006532a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x234u);  /* 006532a8 LEA ECX,dword ptr [ESI + 0x234] */
    c->eip = 0x6532a8u; recomp_jump(c, 0x6532aeu); return;
}

void fn_006532ae(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x903f80u));  /* 006532ae MOV dword ptr [ESI],0x903f80 */
    c->eip = 0x6532aeu; recomp_jump(c, 0x6532b4u); return;
}

void fn_006532b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x903f68u));  /* 006532b4 MOV dword ptr [ESI + 0x8],0x903f68 */
    c->eip = 0x6532b4u; recomp_jump(c, 0x6532bbu); return;
}

void fn_006532bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8fc7ccu));  /* 006532bb MOV dword ptr [ESI + 0x60],0x8fc7cc */
    c->eip = 0x6532bbu; recomp_jump(c, 0x6532c2u); return;
}

void fn_006532c2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x8ff80cu));  /* 006532c2 MOV dword ptr [ESI + 0x210],0x8ff80c */
    c->eip = 0x6532c2u; recomp_jump(c, 0x6532ccu); return;
}

void fn_006532cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(0x3e4ccccdu));  /* 006532cc MOV dword ptr [ESI + 0x22c],0x3e4ccccd */
    c->eip = 0x6532ccu; recomp_jump(c, 0x6532d6u); return;
}

void fn_006532d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x230u), (uint32_t)(0x3ccccccdu));  /* 006532d6 MOV dword ptr [ESI + 0x230],0x3ccccccd */
    c->eip = 0x6532d6u; recomp_jump(c, 0x6532e0u); return;
}

void fn_006532e0(X86 *RECOMP_CTX c) {
    {   /* 006532e0 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6532e6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6532e0u; recomp_jump(c, 0x6532e6u); return;
}

void fn_006532e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x250u), (uint32_t)(0x3f800000u));  /* 006532e6 MOV dword ptr [ESI + 0x250],0x3f800000 */
    c->eip = 0x6532e6u; recomp_jump(c, 0x6532f0u); return;
}

void fn_006532f0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x254u), (uint32_t)(0x3dcccccdu));  /* 006532f0 MOV dword ptr [ESI + 0x254],0x3dcccccd */
    c->eip = 0x6532f0u; recomp_jump(c, 0x6532fau); return;
}

void fn_006532fa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x258u), (uint32_t)(0x2u));  /* 006532fa MOV dword ptr [ESI + 0x258],0x2 */
    c->eip = 0x6532fau; recomp_jump(c, 0x653304u); return;
}

void fn_00653304(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00653304 MOV EAX,ESI */
    c->eip = 0x653304u; recomp_jump(c, 0x653306u); return;
}

void fn_00653306(X86 *RECOMP_CTX c) {
    {   /* 00653306 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x653306u; recomp_jump(c, 0x653307u); return;
}

void fn_00653307(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00653307 RET */
}

void fn_00653dc0(X86 *RECOMP_CTX c) {
    {   /* 00653dc0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x653dc0u; recomp_jump(c, 0x653dc1u); return;
}

void fn_00653dc1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00653dc1 MOV ESI,ECX */
    c->eip = 0x653dc1u; recomp_jump(c, 0x653dc3u); return;
}

void fn_00653dc3(X86 *RECOMP_CTX c) {
    {   /* 00653dc3 CALL 0x625e70 */
        c->r[4] -= 4; wr32(c->r[4], 0x653dc8u);
        recomp_call(c, 0x625e70u);
    }
    c->eip = 0x653dc3u; recomp_jump(c, 0x653dc8u); return;
}

void fn_00653dc8(X86 *RECOMP_CTX c) {
    {   /* 00653dc8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x653dc8u; recomp_jump(c, 0x653dcau); return;
}

void fn_00653dca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x214u), (uint32_t)(c->r[0]));  /* 00653dca MOV dword ptr [ESI + 0x214],EAX */
    c->eip = 0x653dcau; recomp_jump(c, 0x653dd0u); return;
}

void fn_00653dd0(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9043b0u));  /* 00653dd0 MOV dword ptr [ESI],0x9043b0 */
    c->eip = 0x653dd0u; recomp_jump(c, 0x653dd6u); return;
}

void fn_00653dd6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x90439cu));  /* 00653dd6 MOV dword ptr [ESI + 0x8],0x90439c */
    c->eip = 0x653dd6u; recomp_jump(c, 0x653dddu); return;
}

void fn_00653ddd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x8c333cu));  /* 00653ddd MOV dword ptr [ESI + 0x60],0x8c333c */
    c->eip = 0x653dddu; recomp_jump(c, 0x653de4u); return;
}

void fn_00653de4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x210u), (uint32_t)(0x40u));  /* 00653de4 MOV dword ptr [ESI + 0x210],0x40 */
    c->eip = 0x653de4u; recomp_jump(c, 0x653deeu); return;
}

void fn_00653dee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x218u), (uint32_t)(c->r[0]));  /* 00653dee MOV dword ptr [ESI + 0x218],EAX */
    c->eip = 0x653deeu; recomp_jump(c, 0x653df4u); return;
}

void fn_00653df4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x21cu), (uint32_t)(c->r[0]));  /* 00653df4 MOV dword ptr [ESI + 0x21c],EAX */
    c->eip = 0x653df4u; recomp_jump(c, 0x653dfau); return;
}

void fn_00653dfa(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x220u), (uint32_t)(c->r[0]));  /* 00653dfa MOV dword ptr [ESI + 0x220],EAX */
    c->eip = 0x653dfau; recomp_jump(c, 0x653e00u); return;
}

void fn_00653e00(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x224u), (uint32_t)(c->r[0]));  /* 00653e00 MOV dword ptr [ESI + 0x224],EAX */
    c->eip = 0x653e00u; recomp_jump(c, 0x653e06u); return;
}

void fn_00653e06(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x228u), (uint8_t)((uint8_t)c->r[0]));  /* 00653e06 MOV byte ptr [ESI + 0x228],AL */
    c->eip = 0x653e06u; recomp_jump(c, 0x653e0cu); return;
}

void fn_00653e0c(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x229u), (uint8_t)((uint8_t)c->r[0]));  /* 00653e0c MOV byte ptr [ESI + 0x229],AL */
    c->eip = 0x653e0cu; recomp_jump(c, 0x653e12u); return;
}

void fn_00653e12(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x22cu), (uint32_t)(c->r[0]));  /* 00653e12 MOV dword ptr [ESI + 0x22c],EAX */
    c->eip = 0x653e12u; recomp_jump(c, 0x653e18u); return;
}

void fn_00653e18(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x230u), (uint8_t)((uint8_t)c->r[0]));  /* 00653e18 MOV byte ptr [ESI + 0x230],AL */
    c->eip = 0x653e18u; recomp_jump(c, 0x653e1eu); return;
}

void fn_00653e1e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00653e1e MOV EAX,ESI */
    c->eip = 0x653e1eu; recomp_jump(c, 0x653e20u); return;
}

void fn_00653e20(X86 *RECOMP_CTX c) {
    {   /* 00653e20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x653e20u; recomp_jump(c, 0x653e21u); return;
}

void fn_00653e21(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00653e21 RET */
}

void fn_00654060(X86 *RECOMP_CTX c) {
    {   /* 00654060 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x654060u; recomp_jump(c, 0x654061u); return;
}

void fn_00654061(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00654061 MOV EBP,ESP */
    c->eip = 0x654061u; recomp_jump(c, 0x654063u); return;
}

void fn_00654063(X86 *RECOMP_CTX c) {
    {   /* 00654063 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x654063u; recomp_jump(c, 0x654065u); return;
}

void fn_00654065(X86 *RECOMP_CTX c) {
    {   /* 00654065 PUSH 0x83fb30 */
        uint32_t v_ = 0x83fb30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x654065u; recomp_jump(c, 0x65406au); return;
}

void fn_0065406a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 0065406a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x65406au; recomp_jump(c, 0x654070u); return;
}

void fn_00654070(X86 *RECOMP_CTX c) {
    {   /* 00654070 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x654070u; recomp_jump(c, 0x654071u); return;
}

void fn_00654071(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00654071 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x654071u; recomp_jump(c, 0x654078u); return;
}

void fn_00654078(X86 *RECOMP_CTX c) {
    {   /* 00654078 SUB ESP,0x24 */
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
    c->eip = 0x654078u; recomp_jump(c, 0x65407bu); return;
}

void fn_0065407b(X86 *RECOMP_CTX c) {
    {   /* 0065407b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65407bu; recomp_jump(c, 0x65407cu); return;
}

void fn_0065407c(X86 *RECOMP_CTX c) {
    {   /* 0065407c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65407cu; recomp_jump(c, 0x65407du); return;
}

void fn_0065407d(X86 *RECOMP_CTX c) {
    {   /* 0065407d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65407du; recomp_jump(c, 0x65407eu); return;
}

void fn_0065407e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 0065407e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x65407eu; recomp_jump(c, 0x654081u); return;
}

void fn_00654081(X86 *RECOMP_CTX c) {
    {   /* 00654081 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x654081u; recomp_jump(c, 0x654083u); return;
}

void fn_00654083(X86 *RECOMP_CTX c) {
    {   /* 00654083 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x654088u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x654083u; recomp_jump(c, 0x654088u); return;
}

void fn_00654088(X86 *RECOMP_CTX c) {
    {   /* 00654088 ADD ESP,0x4 */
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
    c->eip = 0x654088u; recomp_jump(c, 0x65408bu); return;
}

void fn_0065408b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 0065408b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x65408bu; recomp_jump(c, 0x65408eu); return;
}

void fn_0065408e(X86 *RECOMP_CTX c) {
    {   /* 0065408e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65408eu; recomp_jump(c, 0x654090u); return;
}

void fn_00654090(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00654090 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x654090u; recomp_jump(c, 0x654093u); return;
}

void fn_00654093(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00654093 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x654093u; recomp_jump(c, 0x654096u); return;
}

void fn_00654096(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00654096 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x654096u; recomp_jump(c, 0x654099u); return;
}

void fn_00654099(X86 *RECOMP_CTX c) {
    {   /* 00654099 CMP EAX,EDX */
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
    c->eip = 0x654099u; recomp_jump(c, 0x65409bu); return;
}

void fn_0065409b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65409bu; recomp_jump(c, 0x65409fu); return; }  /* 0065409b JE 0x65409f */
    c->eip = 0x65409bu; recomp_jump(c, 0x65409du); return;
}

void fn_0065409d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 0065409d MOV dword ptr [EAX],EDX */
    c->eip = 0x65409du; recomp_jump(c, 0x65409fu); return;
}

void fn_0065409f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 0065409f MOV EBX,0x1 */
    c->eip = 0x65409fu; recomp_jump(c, 0x6540a4u); return;
}

void fn_006540a4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 006540a4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x6540a4u; recomp_jump(c, 0x6540a7u); return;
}

void fn_006540a7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 006540a7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x6540a7u; recomp_jump(c, 0x6540aau); return;
}

void fn_006540aa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 006540aa LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x6540aau; recomp_jump(c, 0x6540adu); return;
}

void fn_006540ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 006540ad MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x6540adu; recomp_jump(c, 0x6540b0u); return;
}

void fn_006540b0(X86 *RECOMP_CTX c) {
    {   /* 006540b0 CMP ECX,EDX */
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
    c->eip = 0x6540b0u; recomp_jump(c, 0x6540b2u); return;
}

void fn_006540b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6540b2u; recomp_jump(c, 0x6540b6u); return; }  /* 006540b2 JE 0x6540b6 */
    c->eip = 0x6540b2u; recomp_jump(c, 0x6540b4u); return;
}

void fn_006540b4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006540b4 MOV dword ptr [ECX],EDX */
    c->eip = 0x6540b4u; recomp_jump(c, 0x6540b6u); return;
}

void fn_006540b6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 006540b6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x6540b6u; recomp_jump(c, 0x6540bdu); return;
}

void fn_006540bd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 006540bd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x6540bdu; recomp_jump(c, 0x6540c0u); return;
}

void fn_006540c0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 006540c0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6540c0u; recomp_jump(c, 0x6540c3u); return;
}

void fn_006540c3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 006540c3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x6540c3u; recomp_jump(c, 0x6540c6u); return;
}

void fn_006540c6(X86 *RECOMP_CTX c) {
    {   /* 006540c6 CMP ECX,EDX */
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
    c->eip = 0x6540c6u; recomp_jump(c, 0x6540c8u); return;
}

void fn_006540c8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6540c8u; recomp_jump(c, 0x6540ccu); return; }  /* 006540c8 JE 0x6540cc */
    c->eip = 0x6540c8u; recomp_jump(c, 0x6540cau); return;
}

void fn_006540ca(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 006540ca MOV dword ptr [ECX],EDX */
    c->eip = 0x6540cau; recomp_jump(c, 0x6540ccu); return;
}

void fn_006540cc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 006540cc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x6540ccu; recomp_jump(c, 0x6540d3u); return;
}

void fn_006540d3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 006540d3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x6540d3u; recomp_jump(c, 0x6540d6u); return;
}

void fn_006540d6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 006540d6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x6540d6u; recomp_jump(c, 0x6540d9u); return;
}

void fn_006540d9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 006540d9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x6540d9u; recomp_jump(c, 0x6540dcu); return;
}

void fn_006540dc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 006540dc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x6540dcu; recomp_jump(c, 0x6540e3u); return;
}

void fn_006540e3(X86 *RECOMP_CTX c) {
    {   /* 006540e3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6540e3u; recomp_jump(c, 0x6540e4u); return;
}

void fn_006540e4(X86 *RECOMP_CTX c) {
    {   /* 006540e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6540e4u; recomp_jump(c, 0x6540e5u); return;
}

void fn_006540e5(X86 *RECOMP_CTX c) {
    {   /* 006540e5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x6540e5u; recomp_jump(c, 0x6540e6u); return;
}

void fn_006540e6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006540e6 MOV ESP,EBP */
    c->eip = 0x6540e6u; recomp_jump(c, 0x6540e8u); return;
}

void fn_006540e8(X86 *RECOMP_CTX c) {
    {   /* 006540e8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6540e8u; recomp_jump(c, 0x6540e9u); return;
}

void fn_006540e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006540e9 RET */
}

void fn_006559f0(X86 *RECOMP_CTX c) {
    {   /* 006559f0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6559f0u; recomp_jump(c, 0x6559f1u); return;
}

void fn_006559f1(X86 *RECOMP_CTX c) {
    {   /* 006559f1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6559f1u; recomp_jump(c, 0x6559f2u); return;
}

void fn_006559f2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006559f2 MOV ESI,ECX */
    c->eip = 0x6559f2u; recomp_jump(c, 0x6559f4u); return;
}

void fn_006559f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 006559f4 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x6559f4u; recomp_jump(c, 0x6559fbu); return;
}

void fn_006559fb(X86 *RECOMP_CTX c) {
    {   /* 006559fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6559fbu; recomp_jump(c, 0x6559fcu); return;
}

void fn_006559fc(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x904c20u));  /* 006559fc MOV dword ptr [ESI],0x904c20 */
    c->eip = 0x6559fcu; recomp_jump(c, 0x655a02u); return;
}

void fn_00655a02(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x904c0cu));  /* 00655a02 MOV dword ptr [ESI + 0x4],0x904c0c */
    c->eip = 0x655a02u; recomp_jump(c, 0x655a09u); return;
}

void fn_00655a09(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 00655a09 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x655a09u; recomp_jump(c, 0x655a10u); return;
}

void fn_00655a10(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 00655a10 LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x655a10u; recomp_jump(c, 0x655a13u); return;
}

void fn_00655a13(X86 *RECOMP_CTX c) {
    {   /* 00655a13 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x655a13u; recomp_jump(c, 0x655a15u); return;
}

void fn_00655a15(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00655a15 MOV ECX,EDI */
    c->eip = 0x655a15u; recomp_jump(c, 0x655a17u); return;
}

void fn_00655a17(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)(0x1u));  /* 00655a17 MOV byte ptr [ESI + 0xc],0x1 */
    c->eip = 0x655a17u; recomp_jump(c, 0x655a1bu); return;
}

void fn_00655a1b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdu), (uint8_t)((uint8_t)c->r[3]));  /* 00655a1b MOV byte ptr [ESI + 0xd],BL */
    c->eip = 0x655a1bu; recomp_jump(c, 0x655a1eu); return;
}

void fn_00655a1e(X86 *RECOMP_CTX c) {
    {   /* 00655a1e CALL 0x654060 */
        c->r[4] -= 4; wr32(c->r[4], 0x655a23u);
        recomp_call(c, 0x654060u);
    }
    c->eip = 0x655a1eu; recomp_jump(c, 0x655a23u); return;
}

void fn_00655a23(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00655a23 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x655a23u; recomp_jump(c, 0x655a26u); return;
}

void fn_00655a26(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00655a26 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x655a26u; recomp_jump(c, 0x655a2au); return;
}

void fn_00655a2a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00655a2a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x655a2au; recomp_jump(c, 0x655a2du); return;
}

void fn_00655a2d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00655a2d MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x655a2du; recomp_jump(c, 0x655a30u); return;
}

void fn_00655a30(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00655a30 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x655a30u; recomp_jump(c, 0x655a33u); return;
}

void fn_00655a33(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00655a33 MOV dword ptr [EAX],EAX */
    c->eip = 0x655a33u; recomp_jump(c, 0x655a35u); return;
}

void fn_00655a35(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00655a35 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x655a35u; recomp_jump(c, 0x655a38u); return;
}

void fn_00655a38(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00655a38 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x655a38u; recomp_jump(c, 0x655a3bu); return;
}

void fn_00655a3b(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00655a3b MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x655a3bu; recomp_jump(c, 0x655a3eu); return;
}

void fn_00655a3e(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x1cu);  /* 00655a3e LEA EDI,dword ptr [ESI + 0x1c] */
    c->eip = 0x655a3eu; recomp_jump(c, 0x655a41u); return;
}

void fn_00655a41(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00655a41 MOV ECX,EDI */
    c->eip = 0x655a41u; recomp_jump(c, 0x655a43u); return;
}

void fn_00655a43(X86 *RECOMP_CTX c) {
    {   /* 00655a43 CALL 0x654060 */
        c->r[4] -= 4; wr32(c->r[4], 0x655a48u);
        recomp_call(c, 0x654060u);
    }
    c->eip = 0x655a43u; recomp_jump(c, 0x655a48u); return;
}

void fn_00655a48(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00655a48 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x655a48u; recomp_jump(c, 0x655a4bu); return;
}

void fn_00655a4b(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 00655a4b MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x655a4bu; recomp_jump(c, 0x655a4fu); return;
}

void fn_00655a4f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00655a4f MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x655a4fu; recomp_jump(c, 0x655a52u); return;
}

void fn_00655a52(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00655a52 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x655a52u; recomp_jump(c, 0x655a55u); return;
}

void fn_00655a55(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00655a55 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x655a55u; recomp_jump(c, 0x655a58u); return;
}

void fn_00655a58(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00655a58 MOV dword ptr [EAX],EAX */
    c->eip = 0x655a58u; recomp_jump(c, 0x655a5au); return;
}

void fn_00655a5a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00655a5a MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x655a5au; recomp_jump(c, 0x655a5du); return;
}

void fn_00655a5d(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00655a5d MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x655a5du; recomp_jump(c, 0x655a60u); return;
}

void fn_00655a60(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00655a60 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x655a60u; recomp_jump(c, 0x655a63u); return;
}

void fn_00655a63(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x2cu), (uint32_t)(c->r[3]));  /* 00655a63 MOV dword ptr [ESI + 0x2c],EBX */
    c->eip = 0x655a63u; recomp_jump(c, 0x655a66u); return;
}

void fn_00655a66(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x30u), (uint32_t)(c->r[3]));  /* 00655a66 MOV dword ptr [ESI + 0x30],EBX */
    c->eip = 0x655a66u; recomp_jump(c, 0x655a69u); return;
}

void fn_00655a69(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[3]));  /* 00655a69 MOV dword ptr [ESI + 0x34],EBX */
    c->eip = 0x655a69u; recomp_jump(c, 0x655a6cu); return;
}

void fn_00655a6c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x38u), (uint32_t)(c->r[3]));  /* 00655a6c MOV dword ptr [ESI + 0x38],EBX */
    c->eip = 0x655a6cu; recomp_jump(c, 0x655a6fu); return;
}

void fn_00655a6f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 00655a6f MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x655a6fu; recomp_jump(c, 0x655a72u); return;
}

void fn_00655a72(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x44u), (uint32_t)(c->r[3]));  /* 00655a72 MOV dword ptr [ESI + 0x44],EBX */
    c->eip = 0x655a72u; recomp_jump(c, 0x655a75u); return;
}

void fn_00655a75(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(c->r[3]));  /* 00655a75 MOV dword ptr [ESI + 0x48],EBX */
    c->eip = 0x655a75u; recomp_jump(c, 0x655a78u); return;
}

void fn_00655a78(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[3]));  /* 00655a78 MOV dword ptr [ESI + 0x50],EBX */
    c->eip = 0x655a78u; recomp_jump(c, 0x655a7bu); return;
}

void fn_00655a7b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[3]));  /* 00655a7b MOV dword ptr [ESI + 0x54],EBX */
    c->eip = 0x655a7bu; recomp_jump(c, 0x655a7eu); return;
}

void fn_00655a7e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x58u), (uint32_t)(c->r[3]));  /* 00655a7e MOV dword ptr [ESI + 0x58],EBX */
    c->eip = 0x655a7eu; recomp_jump(c, 0x655a81u); return;
}

void fn_00655a81(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 00655a81 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x655a81u; recomp_jump(c, 0x655a84u); return;
}

void fn_00655a84(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 00655a84 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x655a84u; recomp_jump(c, 0x655a87u); return;
}

void fn_00655a87(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 00655a87 MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x655a87u; recomp_jump(c, 0x655a8au); return;
}

void fn_00655a8a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[3]));  /* 00655a8a MOV dword ptr [ESI + 0x70],EBX */
    c->eip = 0x655a8au; recomp_jump(c, 0x655a8du); return;
}

void fn_00655a8d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[3]));  /* 00655a8d MOV dword ptr [ESI + 0x74],EBX */
    c->eip = 0x655a8du; recomp_jump(c, 0x655a90u); return;
}

void fn_00655a90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[3]));  /* 00655a90 MOV dword ptr [ESI + 0x78],EBX */
    c->eip = 0x655a90u; recomp_jump(c, 0x655a93u); return;
}

void fn_00655a93(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[3]));  /* 00655a93 MOV dword ptr [ESI + 0x80],EBX */
    c->eip = 0x655a93u; recomp_jump(c, 0x655a99u); return;
}

void fn_00655a99(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(c->r[3]));  /* 00655a99 MOV dword ptr [ESI + 0x84],EBX */
    c->eip = 0x655a99u; recomp_jump(c, 0x655a9fu); return;
}

void fn_00655a9f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[3]));  /* 00655a9f MOV dword ptr [ESI + 0x88],EBX */
    c->eip = 0x655a9fu; recomp_jump(c, 0x655aa5u); return;
}

void fn_00655aa5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[3]));  /* 00655aa5 MOV dword ptr [ESI + 0x90],EBX */
    c->eip = 0x655aa5u; recomp_jump(c, 0x655aabu); return;
}

void fn_00655aab(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x94u), (uint32_t)(c->r[3]));  /* 00655aab MOV dword ptr [ESI + 0x94],EBX */
    c->eip = 0x655aabu; recomp_jump(c, 0x655ab1u); return;
}

void fn_00655ab1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x98u), (uint32_t)(c->r[3]));  /* 00655ab1 MOV dword ptr [ESI + 0x98],EBX */
    c->eip = 0x655ab1u; recomp_jump(c, 0x655ab7u); return;
}

void fn_00655ab7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[3]));  /* 00655ab7 MOV dword ptr [ESI + 0xa0],EBX */
    c->eip = 0x655ab7u; recomp_jump(c, 0x655abdu); return;
}

void fn_00655abd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[3]));  /* 00655abd MOV dword ptr [ESI + 0xa4],EBX */
    c->eip = 0x655abdu; recomp_jump(c, 0x655ac3u); return;
}

void fn_00655ac3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[3]));  /* 00655ac3 MOV dword ptr [ESI + 0xa8],EBX */
    c->eip = 0x655ac3u; recomp_jump(c, 0x655ac9u); return;
}

void fn_00655ac9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb0u), (uint32_t)(c->r[3]));  /* 00655ac9 MOV dword ptr [ESI + 0xb0],EBX */
    c->eip = 0x655ac9u; recomp_jump(c, 0x655acfu); return;
}

void fn_00655acf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb4u), (uint32_t)(c->r[3]));  /* 00655acf MOV dword ptr [ESI + 0xb4],EBX */
    c->eip = 0x655acfu; recomp_jump(c, 0x655ad5u); return;
}

void fn_00655ad5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xb8u), (uint32_t)(c->r[3]));  /* 00655ad5 MOV dword ptr [ESI + 0xb8],EBX */
    c->eip = 0x655ad5u; recomp_jump(c, 0x655adbu); return;
}

void fn_00655adb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x41200000u;  /* 00655adb MOV ECX,0x41200000 */
    c->eip = 0x655adbu; recomp_jump(c, 0x655ae0u); return;
}

void fn_00655ae0(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f800000u;  /* 00655ae0 MOV EAX,0x3f800000 */
    c->eip = 0x655ae0u; recomp_jump(c, 0x655ae5u); return;
}

void fn_00655ae5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xbcu), (uint32_t)(0xbf800000u));  /* 00655ae5 MOV dword ptr [ESI + 0xbc],0xbf800000 */
    c->eip = 0x655ae5u; recomp_jump(c, 0x655aefu); return;
}

void fn_00655aef(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc0u), (uint32_t)(c->r[1]));  /* 00655aef MOV dword ptr [ESI + 0xc0],ECX */
    c->eip = 0x655aefu; recomp_jump(c, 0x655af5u); return;
}

void fn_00655af5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[1]));  /* 00655af5 MOV dword ptr [ESI + 0xc4],ECX */
    c->eip = 0x655af5u; recomp_jump(c, 0x655afbu); return;
}

void fn_00655afb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[1]));  /* 00655afb MOV dword ptr [ESI + 0xc8],ECX */
    c->eip = 0x655afbu; recomp_jump(c, 0x655b01u); return;
}

void fn_00655b01(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xccu), (uint32_t)(c->r[1]));  /* 00655b01 MOV dword ptr [ESI + 0xcc],ECX */
    c->eip = 0x655b01u; recomp_jump(c, 0x655b07u); return;
}

void fn_00655b07(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd0u), (uint32_t)(c->r[0]));  /* 00655b07 MOV dword ptr [ESI + 0xd0],EAX */
    c->eip = 0x655b07u; recomp_jump(c, 0x655b0du); return;
}

void fn_00655b0d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(c->r[3]));  /* 00655b0d MOV dword ptr [ESI + 0xd4],EBX */
    c->eip = 0x655b0du; recomp_jump(c, 0x655b13u); return;
}

void fn_00655b13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 00655b13 MOV dword ptr [ESI + 0xd8],EAX */
    c->eip = 0x655b13u; recomp_jump(c, 0x655b19u); return;
}

void fn_00655b19(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(0xffffffffu));  /* 00655b19 MOV dword ptr [ESI + 0xdc],0xffffffff */
    c->eip = 0x655b19u; recomp_jump(c, 0x655b23u); return;
}

void fn_00655b23(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(c->r[3]));  /* 00655b23 MOV dword ptr [ESI + 0xe0],EBX */
    c->eip = 0x655b23u; recomp_jump(c, 0x655b29u); return;
}

void fn_00655b29(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(c->r[3]));  /* 00655b29 MOV dword ptr [ESI + 0xe4],EBX */
    c->eip = 0x655b29u; recomp_jump(c, 0x655b2fu); return;
}

void fn_00655b2f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(c->r[3]));  /* 00655b2f MOV dword ptr [ESI + 0xe8],EBX */
    c->eip = 0x655b2fu; recomp_jump(c, 0x655b35u); return;
}

void fn_00655b35(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xecu), (uint32_t)(c->r[3]));  /* 00655b35 MOV dword ptr [ESI + 0xec],EBX */
    c->eip = 0x655b35u; recomp_jump(c, 0x655b3bu); return;
}

void fn_00655b3b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf0u), (uint32_t)(c->r[0]));  /* 00655b3b MOV dword ptr [ESI + 0xf0],EAX */
    c->eip = 0x655b3bu; recomp_jump(c, 0x655b41u); return;
}

void fn_00655b41(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(c->r[1]));  /* 00655b41 MOV dword ptr [ESI + 0xf4],ECX */
    c->eip = 0x655b41u; recomp_jump(c, 0x655b47u); return;
}

void fn_00655b47(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[3]));  /* 00655b47 MOV dword ptr [ESI + 0xf8],EBX */
    c->eip = 0x655b47u; recomp_jump(c, 0x655b4du); return;
}

void fn_00655b4d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[3]));  /* 00655b4d MOV dword ptr [ESI + 0xfc],EBX */
    c->eip = 0x655b4du; recomp_jump(c, 0x655b53u); return;
}

void fn_00655b53(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[3]));  /* 00655b53 MOV dword ptr [ESI + 0x100],EBX */
    c->eip = 0x655b53u; recomp_jump(c, 0x655b59u); return;
}

void fn_00655b59(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(c->r[3]));  /* 00655b59 MOV dword ptr [ESI + 0x104],EBX */
    c->eip = 0x655b59u; recomp_jump(c, 0x655b5fu); return;
}

void fn_00655b5f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 00655b5f MOV dword ptr [ESI + 0x108],EAX */
    c->eip = 0x655b5fu; recomp_jump(c, 0x655b65u); return;
}

void fn_00655b65(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[0]));  /* 00655b65 MOV dword ptr [ESI + 0x110],EAX */
    c->eip = 0x655b65u; recomp_jump(c, 0x655b6bu); return;
}

void fn_00655b6b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x114u), (uint32_t)(c->r[3]));  /* 00655b6b MOV dword ptr [ESI + 0x114],EBX */
    c->eip = 0x655b6bu; recomp_jump(c, 0x655b71u); return;
}

void fn_00655b71(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x118u), (uint32_t)(c->r[3]));  /* 00655b71 MOV dword ptr [ESI + 0x118],EBX */
    c->eip = 0x655b71u; recomp_jump(c, 0x655b77u); return;
}

void fn_00655b77(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x11cu), (uint32_t)(c->r[3]));  /* 00655b77 MOV dword ptr [ESI + 0x11c],EBX */
    c->eip = 0x655b77u; recomp_jump(c, 0x655b7du); return;
}

void fn_00655b7d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x124u), (uint32_t)(c->r[0]));  /* 00655b7d MOV dword ptr [ESI + 0x124],EAX */
    c->eip = 0x655b7du; recomp_jump(c, 0x655b83u); return;
}

void fn_00655b83(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x12cu), (uint32_t)(c->r[0]));  /* 00655b83 MOV dword ptr [ESI + 0x12c],EAX */
    c->eip = 0x655b83u; recomp_jump(c, 0x655b89u); return;
}

void fn_00655b89(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x130u), (uint8_t)((uint8_t)c->r[3]));  /* 00655b89 MOV byte ptr [ESI + 0x130],BL */
    c->eip = 0x655b89u; recomp_jump(c, 0x655b8fu); return;
}

void fn_00655b8f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x134u), (uint32_t)(c->r[3]));  /* 00655b8f MOV dword ptr [ESI + 0x134],EBX */
    c->eip = 0x655b8fu; recomp_jump(c, 0x655b95u); return;
}

void fn_00655b95(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x140u), (uint32_t)(c->r[3]));  /* 00655b95 MOV dword ptr [ESI + 0x140],EBX */
    c->eip = 0x655b95u; recomp_jump(c, 0x655b9bu); return;
}

void fn_00655b9b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x144u), (uint32_t)(c->r[3]));  /* 00655b9b MOV dword ptr [ESI + 0x144],EBX */
    c->eip = 0x655b9bu; recomp_jump(c, 0x655ba1u); return;
}

void fn_00655ba1(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x148u), (uint8_t)((uint8_t)c->r[3]));  /* 00655ba1 MOV byte ptr [ESI + 0x148],BL */
    c->eip = 0x655ba1u; recomp_jump(c, 0x655ba7u); return;
}

void fn_00655ba7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x149u), (uint8_t)((uint8_t)c->r[3]));  /* 00655ba7 MOV byte ptr [ESI + 0x149],BL */
    c->eip = 0x655ba7u; recomp_jump(c, 0x655badu); return;
}

void fn_00655bad(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(0x42c80000u));  /* 00655bad MOV dword ptr [ESI + 0x10c],0x42c80000 */
    c->eip = 0x655badu; recomp_jump(c, 0x655bb7u); return;
}

void fn_00655bb7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x120u), (uint32_t)(0x40400000u));  /* 00655bb7 MOV dword ptr [ESI + 0x120],0x40400000 */
    c->eip = 0x655bb7u; recomp_jump(c, 0x655bc1u); return;
}

void fn_00655bc1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x128u), (uint32_t)(0xbe99999au));  /* 00655bc1 MOV dword ptr [ESI + 0x128],0xbe99999a */
    c->eip = 0x655bc1u; recomp_jump(c, 0x655bcbu); return;
}

void fn_00655bcb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x13cu), (uint32_t)(0x41a00000u));  /* 00655bcb MOV dword ptr [ESI + 0x13c],0x41a00000 */
    c->eip = 0x655bcbu; recomp_jump(c, 0x655bd5u); return;
}

void fn_00655bd5(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x14au), (uint8_t)(0x1u));  /* 00655bd5 MOV byte ptr [ESI + 0x14a],0x1 */
    c->eip = 0x655bd5u; recomp_jump(c, 0x655bdcu); return;
}

void fn_00655bdc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x14bu), (uint8_t)(0x1u));  /* 00655bdc MOV byte ptr [ESI + 0x14b],0x1 */
    c->eip = 0x655bdcu; recomp_jump(c, 0x655be3u); return;
}

void fn_00655be3(X86 *RECOMP_CTX c) {
    {   /* 00655be3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x655be3u; recomp_jump(c, 0x655be4u); return;
}

void fn_00655be4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x150u), (uint32_t)(c->r[3]));  /* 00655be4 MOV dword ptr [ESI + 0x150],EBX */
    c->eip = 0x655be4u; recomp_jump(c, 0x655beau); return;
}

void fn_00655bea(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x154u), (uint32_t)(c->r[3]));  /* 00655bea MOV dword ptr [ESI + 0x154],EBX */
    c->eip = 0x655beau; recomp_jump(c, 0x655bf0u); return;
}

void fn_00655bf0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x158u), (uint32_t)(c->r[3]));  /* 00655bf0 MOV dword ptr [ESI + 0x158],EBX */
    c->eip = 0x655bf0u; recomp_jump(c, 0x655bf6u); return;
}

void fn_00655bf6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00655bf6 MOV EAX,ESI */
    c->eip = 0x655bf6u; recomp_jump(c, 0x655bf8u); return;
}

void fn_00655bf8(X86 *RECOMP_CTX c) {
    {   /* 00655bf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x655bf8u; recomp_jump(c, 0x655bf9u); return;
}

void fn_00655bf9(X86 *RECOMP_CTX c) {
    {   /* 00655bf9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x655bf9u; recomp_jump(c, 0x655bfau); return;
}

void fn_00655bfa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00655bfa RET */
}

void fn_006569a0(X86 *RECOMP_CTX c) {
    {   /* 006569a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6569a0u; recomp_jump(c, 0x6569a1u); return;
}

void fn_006569a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006569a1 MOV ESI,ECX */
    c->eip = 0x6569a1u; recomp_jump(c, 0x6569a3u); return;
}

void fn_006569a3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 006569a3 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x6569a3u; recomp_jump(c, 0x6569aau); return;
}

void fn_006569aa(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 006569aa MOV EAX,0x1 */
    c->eip = 0x6569aau; recomp_jump(c, 0x6569afu); return;
}

void fn_006569af(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x904dc8u));  /* 006569af MOV dword ptr [ESI],0x904dc8 */
    c->eip = 0x6569afu; recomp_jump(c, 0x6569b5u); return;
}

void fn_006569b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x904db0u));  /* 006569b5 MOV dword ptr [ESI + 0x4],0x904db0 */
    c->eip = 0x6569b5u; recomp_jump(c, 0x6569bcu); return;
}

void fn_006569bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 006569bc MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x6569bcu; recomp_jump(c, 0x6569bfu); return;
}

void fn_006569bf(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 006569bf LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x6569bfu; recomp_jump(c, 0x6569c2u); return;
}

void fn_006569c2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 006569c2 MOV byte ptr [ESI + 0xc],AL */
    c->eip = 0x6569c2u; recomp_jump(c, 0x6569c5u); return;
}

void fn_006569c5(X86 *RECOMP_CTX c) {
    {   /* 006569c5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6569cbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6569c5u; recomp_jump(c, 0x6569cbu); return;
}

void fn_006569cb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x34u);  /* 006569cb LEA ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x6569cbu; recomp_jump(c, 0x6569ceu); return;
}

void fn_006569ce(X86 *RECOMP_CTX c) {
    {   /* 006569ce CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x6569d4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6569ceu; recomp_jump(c, 0x6569d4u); return;
}

void fn_006569d4(X86 *RECOMP_CTX c) {
    {   /* 006569d4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6569d4u; recomp_jump(c, 0x6569d6u); return;
}

void fn_006569d6(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x10u), (uint8_t)((uint8_t)c->r[0]));  /* 006569d6 MOV byte ptr [ESI + 0x10],AL */
    c->eip = 0x6569d6u; recomp_jump(c, 0x6569d9u); return;
}

void fn_006569d9(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x11u), (uint8_t)((uint8_t)c->r[0]));  /* 006569d9 MOV byte ptr [ESI + 0x11],AL */
    c->eip = 0x6569d9u; recomp_jump(c, 0x6569dcu); return;
}

void fn_006569dc(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x12u), (uint8_t)((uint8_t)c->r[0]));  /* 006569dc MOV byte ptr [ESI + 0x12],AL */
    c->eip = 0x6569dcu; recomp_jump(c, 0x6569dfu); return;
}

void fn_006569df(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 006569df MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x6569dfu; recomp_jump(c, 0x6569e2u); return;
}

void fn_006569e2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 006569e2 MOV EAX,ESI */
    c->eip = 0x6569e2u; recomp_jump(c, 0x6569e4u); return;
}

void fn_006569e4(X86 *RECOMP_CTX c) {
    {   /* 006569e4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6569e4u; recomp_jump(c, 0x6569e5u); return;
}

void fn_006569e5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006569e5 RET */
}

void fn_00656d70(X86 *RECOMP_CTX c) {
    {   /* 00656d70 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x656d70u; recomp_jump(c, 0x656d71u); return;
}

void fn_00656d71(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00656d71 MOV ESI,ECX */
    c->eip = 0x656d71u; recomp_jump(c, 0x656d73u); return;
}

void fn_00656d73(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 00656d73 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x656d73u; recomp_jump(c, 0x656d7au); return;
}

void fn_00656d7a(X86 *RECOMP_CTX c) {
    {   /* 00656d7a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x656d7au; recomp_jump(c, 0x656d7bu); return;
}

void fn_00656d7b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00656d7b MOV EAX,0x1 */
    c->eip = 0x656d7bu; recomp_jump(c, 0x656d80u); return;
}

void fn_00656d80(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x904ef8u));  /* 00656d80 MOV dword ptr [ESI],0x904ef8 */
    c->eip = 0x656d80u; recomp_jump(c, 0x656d86u); return;
}

void fn_00656d86(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x904ee0u));  /* 00656d86 MOV dword ptr [ESI + 0x4],0x904ee0 */
    c->eip = 0x656d86u; recomp_jump(c, 0x656d8du); return;
}

void fn_00656d8d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 00656d8d LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x656d8du; recomp_jump(c, 0x656d90u); return;
}

void fn_00656d90(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 00656d90 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x656d90u; recomp_jump(c, 0x656d93u); return;
}

void fn_00656d93(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00656d93 MOV ECX,EDI */
    c->eip = 0x656d93u; recomp_jump(c, 0x656d95u); return;
}

void fn_00656d95(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 00656d95 MOV byte ptr [ESI + 0xc],AL */
    c->eip = 0x656d95u; recomp_jump(c, 0x656d98u); return;
}

void fn_00656d98(X86 *RECOMP_CTX c) {
    {   /* 00656d98 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x656d9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656d98u; recomp_jump(c, 0x656d9eu); return;
}

void fn_00656d9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1cu);  /* 00656d9e LEA ECX,dword ptr [EDI + 0x1c] */
    c->eip = 0x656d9eu; recomp_jump(c, 0x656da1u); return;
}

void fn_00656da1(X86 *RECOMP_CTX c) {
    {   /* 00656da1 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x656da7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656da1u; recomp_jump(c, 0x656da7u); return;
}

void fn_00656da7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x38u);  /* 00656da7 LEA ECX,dword ptr [EDI + 0x38] */
    c->eip = 0x656da7u; recomp_jump(c, 0x656daau); return;
}

void fn_00656daa(X86 *RECOMP_CTX c) {
    {   /* 00656daa CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x656db0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656daau; recomp_jump(c, 0x656db0u); return;
}

void fn_00656db0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x54u);  /* 00656db0 LEA ECX,dword ptr [EDI + 0x54] */
    c->eip = 0x656db0u; recomp_jump(c, 0x656db3u); return;
}

void fn_00656db3(X86 *RECOMP_CTX c) {
    {   /* 00656db3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x656db9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656db3u; recomp_jump(c, 0x656db9u); return;
}

void fn_00656db9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x70u);  /* 00656db9 LEA ECX,dword ptr [EDI + 0x70] */
    c->eip = 0x656db9u; recomp_jump(c, 0x656dbcu); return;
}

void fn_00656dbc(X86 *RECOMP_CTX c) {
    {   /* 00656dbc CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x656dc2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656dbcu; recomp_jump(c, 0x656dc2u); return;
}

void fn_00656dc2(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x9cu);  /* 00656dc2 LEA ECX,dword ptr [ESI + 0x9c] */
    c->eip = 0x656dc2u; recomp_jump(c, 0x656dc8u); return;
}

void fn_00656dc8(X86 *RECOMP_CTX c) {
    {   /* 00656dc8 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x656dceu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656dc8u; recomp_jump(c, 0x656dceu); return;
}

void fn_00656dce(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xb8u);  /* 00656dce LEA ECX,dword ptr [ESI + 0xb8] */
    c->eip = 0x656dceu; recomp_jump(c, 0x656dd4u); return;
}

void fn_00656dd4(X86 *RECOMP_CTX c) {
    {   /* 00656dd4 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x656ddau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656dd4u; recomp_jump(c, 0x656ddau); return;
}

void fn_00656dda(X86 *RECOMP_CTX c) {
    {   /* 00656dda PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x656ddau; recomp_jump(c, 0x656ddfu); return;
}

void fn_00656ddf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00656ddf MOV ECX,EDI */
    c->eip = 0x656ddfu; recomp_jump(c, 0x656de1u); return;
}

void fn_00656de1(X86 *RECOMP_CTX c) {
    {   /* 00656de1 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x656de7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656de1u; recomp_jump(c, 0x656de7u); return;
}

void fn_00656de7(X86 *RECOMP_CTX c) {
    {   /* 00656de7 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x656de7u; recomp_jump(c, 0x656decu); return;
}

void fn_00656dec(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 00656dec LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x656decu; recomp_jump(c, 0x656defu); return;
}

void fn_00656def(X86 *RECOMP_CTX c) {
    {   /* 00656def CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x656df5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656defu; recomp_jump(c, 0x656df5u); return;
}

void fn_00656df5(X86 *RECOMP_CTX c) {
    {   /* 00656df5 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x656df5u; recomp_jump(c, 0x656dfau); return;
}

void fn_00656dfa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 00656dfa LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x656dfau; recomp_jump(c, 0x656dfdu); return;
}

void fn_00656dfd(X86 *RECOMP_CTX c) {
    {   /* 00656dfd CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x656e03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656dfdu; recomp_jump(c, 0x656e03u); return;
}

void fn_00656e03(X86 *RECOMP_CTX c) {
    {   /* 00656e03 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x656e03u; recomp_jump(c, 0x656e08u); return;
}

void fn_00656e08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x64u);  /* 00656e08 LEA ECX,dword ptr [ESI + 0x64] */
    c->eip = 0x656e08u; recomp_jump(c, 0x656e0bu); return;
}

void fn_00656e0b(X86 *RECOMP_CTX c) {
    {   /* 00656e0b CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x656e11u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656e0bu; recomp_jump(c, 0x656e11u); return;
}

void fn_00656e11(X86 *RECOMP_CTX c) {
    {   /* 00656e11 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x656e11u; recomp_jump(c, 0x656e16u); return;
}

void fn_00656e16(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 00656e16 LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x656e16u; recomp_jump(c, 0x656e1cu); return;
}

void fn_00656e1c(X86 *RECOMP_CTX c) {
    {   /* 00656e1c CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x656e22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x656e1cu; recomp_jump(c, 0x656e22u); return;
}

void fn_00656e22(X86 *RECOMP_CTX c) {
    {   /* 00656e22 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x656e22u; recomp_jump(c, 0x656e23u); return;
}

void fn_00656e23(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00656e23 MOV EAX,ESI */
    c->eip = 0x656e23u; recomp_jump(c, 0x656e25u); return;
}

void fn_00656e25(X86 *RECOMP_CTX c) {
    {   /* 00656e25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x656e25u; recomp_jump(c, 0x656e26u); return;
}

void fn_00656e26(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00656e26 RET */
}

void fn_00657ac0(X86 *RECOMP_CTX c) {
    {   /* 00657ac0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657ac0u; recomp_jump(c, 0x657ac1u); return;
}

void fn_00657ac1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00657ac1 MOV EBP,ESP */
    c->eip = 0x657ac1u; recomp_jump(c, 0x657ac3u); return;
}

void fn_00657ac3(X86 *RECOMP_CTX c) {
    {   /* 00657ac3 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657ac3u; recomp_jump(c, 0x657ac5u); return;
}

void fn_00657ac5(X86 *RECOMP_CTX c) {
    {   /* 00657ac5 PUSH 0x83fb40 */
        uint32_t v_ = 0x83fb40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657ac5u; recomp_jump(c, 0x657acau); return;
}

void fn_00657aca(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00657aca MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x657acau; recomp_jump(c, 0x657ad0u); return;
}

void fn_00657ad0(X86 *RECOMP_CTX c) {
    {   /* 00657ad0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657ad0u; recomp_jump(c, 0x657ad1u); return;
}

void fn_00657ad1(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00657ad1 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x657ad1u; recomp_jump(c, 0x657ad8u); return;
}

void fn_00657ad8(X86 *RECOMP_CTX c) {
    {   /* 00657ad8 SUB ESP,0x1c */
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
    c->eip = 0x657ad8u; recomp_jump(c, 0x657adbu); return;
}

void fn_00657adb(X86 *RECOMP_CTX c) {
    {   /* 00657adb PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657adbu; recomp_jump(c, 0x657adcu); return;
}

void fn_00657adc(X86 *RECOMP_CTX c) {
    {   /* 00657adc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657adcu; recomp_jump(c, 0x657addu); return;
}

void fn_00657add(X86 *RECOMP_CTX c) {
    {   /* 00657add PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657addu; recomp_jump(c, 0x657adeu); return;
}

void fn_00657ade(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00657ade MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x657adeu; recomp_jump(c, 0x657ae1u); return;
}

void fn_00657ae1(X86 *RECOMP_CTX c) {
    {   /* 00657ae1 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657ae1u; recomp_jump(c, 0x657ae3u); return;
}

void fn_00657ae3(X86 *RECOMP_CTX c) {
    {   /* 00657ae3 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x657ae8u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x657ae3u; recomp_jump(c, 0x657ae8u); return;
}

void fn_00657ae8(X86 *RECOMP_CTX c) {
    {   /* 00657ae8 ADD ESP,0x4 */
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
    c->eip = 0x657ae8u; recomp_jump(c, 0x657aebu); return;
}

void fn_00657aeb(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 00657aeb MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x657aebu; recomp_jump(c, 0x657aeeu); return;
}

void fn_00657aee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 00657aee MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x657aeeu; recomp_jump(c, 0x657af5u); return;
}

void fn_00657af5(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00657af5 MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x657af5u; recomp_jump(c, 0x657af8u); return;
}

void fn_00657af8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 00657af8 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x657af8u; recomp_jump(c, 0x657afbu); return;
}

void fn_00657afb(X86 *RECOMP_CTX c) {
    {   /* 00657afb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x657afbu; recomp_jump(c, 0x657afdu); return;
}

void fn_00657afd(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x657afdu; recomp_jump(c, 0x657b01u); return; }  /* 00657afd JE 0x657b01 */
    c->eip = 0x657afdu; recomp_jump(c, 0x657affu); return;
}

void fn_00657aff(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00657aff MOV dword ptr [EAX],EAX */
    c->eip = 0x657affu; recomp_jump(c, 0x657b01u); return;
}

void fn_00657b01(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(0x1u));  /* 00657b01 MOV dword ptr [EBP + -0x20],0x1 */
    c->eip = 0x657b01u; recomp_jump(c, 0x657b08u); return;
}

void fn_00657b08(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 00657b08 LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x657b08u; recomp_jump(c, 0x657b0bu); return;
}

void fn_00657b0b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 00657b0b MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x657b0bu; recomp_jump(c, 0x657b0eu); return;
}

void fn_00657b0e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00657b0e MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x657b0eu; recomp_jump(c, 0x657b11u); return;
}

void fn_00657b11(X86 *RECOMP_CTX c) {
    {   /* 00657b11 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x657b11u; recomp_jump(c, 0x657b13u); return;
}

void fn_00657b13(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x657b13u; recomp_jump(c, 0x657b17u); return; }  /* 00657b13 JE 0x657b17 */
    c->eip = 0x657b13u; recomp_jump(c, 0x657b15u); return;
}

void fn_00657b15(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 00657b15 MOV dword ptr [ECX],EAX */
    c->eip = 0x657b15u; recomp_jump(c, 0x657b17u); return;
}

void fn_00657b17(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00657b17 MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x657b17u; recomp_jump(c, 0x657b1eu); return;
}

void fn_00657b1e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00657b1e MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x657b1eu; recomp_jump(c, 0x657b21u); return;
}

void fn_00657b21(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00657b21 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x657b21u; recomp_jump(c, 0x657b28u); return;
}

void fn_00657b28(X86 *RECOMP_CTX c) {
    {   /* 00657b28 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x657b28u; recomp_jump(c, 0x657b29u); return;
}

void fn_00657b29(X86 *RECOMP_CTX c) {
    {   /* 00657b29 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x657b29u; recomp_jump(c, 0x657b2au); return;
}

void fn_00657b2a(X86 *RECOMP_CTX c) {
    {   /* 00657b2a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x657b2au; recomp_jump(c, 0x657b2bu); return;
}

void fn_00657b2b(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00657b2b MOV ESP,EBP */
    c->eip = 0x657b2bu; recomp_jump(c, 0x657b2du); return;
}

void fn_00657b2d(X86 *RECOMP_CTX c) {
    {   /* 00657b2d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x657b2du; recomp_jump(c, 0x657b2eu); return;
}

void fn_00657b2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00657b2e RET */
}

void fn_00657c60(X86 *RECOMP_CTX c) {
    {   /* 00657c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657c60u; recomp_jump(c, 0x657c61u); return;
}

void fn_00657c61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00657c61 MOV EBP,ESP */
    c->eip = 0x657c61u; recomp_jump(c, 0x657c63u); return;
}

void fn_00657c63(X86 *RECOMP_CTX c) {
    {   /* 00657c63 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657c63u; recomp_jump(c, 0x657c65u); return;
}

void fn_00657c65(X86 *RECOMP_CTX c) {
    {   /* 00657c65 PUSH 0x83fb70 */
        uint32_t v_ = 0x83fb70u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657c65u; recomp_jump(c, 0x657c6au); return;
}

void fn_00657c6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->fs_base);  /* 00657c6a MOV EAX,dword ptr FS:[0x0] */
    c->eip = 0x657c6au; recomp_jump(c, 0x657c70u); return;
}

void fn_00657c70(X86 *RECOMP_CTX c) {
    {   /* 00657c70 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657c70u; recomp_jump(c, 0x657c71u); return;
}

void fn_00657c71(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[4]));  /* 00657c71 MOV dword ptr FS:[0x0],ESP */
    c->eip = 0x657c71u; recomp_jump(c, 0x657c78u); return;
}

void fn_00657c78(X86 *RECOMP_CTX c) {
    {   /* 00657c78 SUB ESP,0x24 */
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
    c->eip = 0x657c78u; recomp_jump(c, 0x657c7bu); return;
}

void fn_00657c7b(X86 *RECOMP_CTX c) {
    {   /* 00657c7b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657c7bu; recomp_jump(c, 0x657c7cu); return;
}

void fn_00657c7c(X86 *RECOMP_CTX c) {
    {   /* 00657c7c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657c7cu; recomp_jump(c, 0x657c7du); return;
}

void fn_00657c7d(X86 *RECOMP_CTX c) {
    {   /* 00657c7d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657c7du; recomp_jump(c, 0x657c7eu); return;
}

void fn_00657c7e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[4]));  /* 00657c7e MOV dword ptr [EBP + -0x10],ESP */
    c->eip = 0x657c7eu; recomp_jump(c, 0x657c81u); return;
}

void fn_00657c81(X86 *RECOMP_CTX c) {
    {   /* 00657c81 PUSH 0x18 */
        uint32_t v_ = 0x18u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x657c81u; recomp_jump(c, 0x657c83u); return;
}

void fn_00657c83(X86 *RECOMP_CTX c) {
    {   /* 00657c83 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x657c88u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x657c83u; recomp_jump(c, 0x657c88u); return;
}

void fn_00657c88(X86 *RECOMP_CTX c) {
    {   /* 00657c88 ADD ESP,0x4 */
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
    c->eip = 0x657c88u; recomp_jump(c, 0x657c8bu); return;
}

void fn_00657c8b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 00657c8b MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x657c8bu; recomp_jump(c, 0x657c8eu); return;
}

void fn_00657c8e(X86 *RECOMP_CTX c) {
    {   /* 00657c8e XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x657c8eu; recomp_jump(c, 0x657c90u); return;
}

void fn_00657c90(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00657c90 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x657c90u; recomp_jump(c, 0x657c93u); return;
}

void fn_00657c93(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[2]));  /* 00657c93 MOV dword ptr [EBP + -0x1c],EDX */
    c->eip = 0x657c93u; recomp_jump(c, 0x657c96u); return;
}

void fn_00657c96(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[0]));  /* 00657c96 MOV dword ptr [EBP + -0x20],EAX */
    c->eip = 0x657c96u; recomp_jump(c, 0x657c99u); return;
}

void fn_00657c99(X86 *RECOMP_CTX c) {
    {   /* 00657c99 CMP EAX,EDX */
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
    c->eip = 0x657c99u; recomp_jump(c, 0x657c9bu); return;
}

void fn_00657c9b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x657c9bu; recomp_jump(c, 0x657c9fu); return; }  /* 00657c9b JE 0x657c9f */
    c->eip = 0x657c9bu; recomp_jump(c, 0x657c9du); return;
}

void fn_00657c9d(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[2]));  /* 00657c9d MOV dword ptr [EAX],EDX */
    c->eip = 0x657c9du; recomp_jump(c, 0x657c9fu); return;
}

void fn_00657c9f(X86 *RECOMP_CTX c) {
    c->r[3] = 0x1u;  /* 00657c9f MOV EBX,0x1 */
    c->eip = 0x657c9fu; recomp_jump(c, 0x657ca4u); return;
}

void fn_00657ca4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[3]));  /* 00657ca4 MOV dword ptr [EBP + -0x14],EBX */
    c->eip = 0x657ca4u; recomp_jump(c, 0x657ca7u); return;
}

void fn_00657ca7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[2]));  /* 00657ca7 MOV dword ptr [EBP + -0x24],EDX */
    c->eip = 0x657ca7u; recomp_jump(c, 0x657caau); return;
}

void fn_00657caa(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x4u);  /* 00657caa LEA ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x657caau; recomp_jump(c, 0x657cadu); return;
}

void fn_00657cad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[1]));  /* 00657cad MOV dword ptr [EBP + -0x28],ECX */
    c->eip = 0x657cadu; recomp_jump(c, 0x657cb0u); return;
}

void fn_00657cb0(X86 *RECOMP_CTX c) {
    {   /* 00657cb0 CMP ECX,EDX */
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
    c->eip = 0x657cb0u; recomp_jump(c, 0x657cb2u); return;
}

void fn_00657cb2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x657cb2u; recomp_jump(c, 0x657cb6u); return; }  /* 00657cb2 JE 0x657cb6 */
    c->eip = 0x657cb2u; recomp_jump(c, 0x657cb4u); return;
}

void fn_00657cb4(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00657cb4 MOV dword ptr [ECX],EDX */
    c->eip = 0x657cb4u; recomp_jump(c, 0x657cb6u); return;
}

void fn_00657cb6(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(0x2u));  /* 00657cb6 MOV dword ptr [EBP + -0x14],0x2 */
    c->eip = 0x657cb6u; recomp_jump(c, 0x657cbdu); return;
}

void fn_00657cbd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 00657cbd MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x657cbdu; recomp_jump(c, 0x657cc0u); return;
}

void fn_00657cc0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x8u);  /* 00657cc0 LEA ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x657cc0u; recomp_jump(c, 0x657cc3u); return;
}

void fn_00657cc3(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 00657cc3 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x657cc3u; recomp_jump(c, 0x657cc6u); return;
}

void fn_00657cc6(X86 *RECOMP_CTX c) {
    {   /* 00657cc6 CMP ECX,EDX */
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
    c->eip = 0x657cc6u; recomp_jump(c, 0x657cc8u); return;
}

void fn_00657cc8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x657cc8u; recomp_jump(c, 0x657cccu); return; }  /* 00657cc8 JE 0x657ccc */
    c->eip = 0x657cc8u; recomp_jump(c, 0x657ccau); return;
}

void fn_00657cca(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[2]));  /* 00657cca MOV dword ptr [ECX],EDX */
    c->eip = 0x657ccau; recomp_jump(c, 0x657cccu); return;
}

void fn_00657ccc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0xffffffffu));  /* 00657ccc MOV dword ptr [EBP + -0x4],0xffffffff */
    c->eip = 0x657cccu; recomp_jump(c, 0x657cd3u); return;
}

void fn_00657cd3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 00657cd3 MOV byte ptr [EAX + 0x14],BL */
    c->eip = 0x657cd3u; recomp_jump(c, 0x657cd6u); return;
}

void fn_00657cd6(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)((uint8_t)c->r[2]));  /* 00657cd6 MOV byte ptr [EAX + 0x15],DL */
    c->eip = 0x657cd6u; recomp_jump(c, 0x657cd9u); return;
}

void fn_00657cd9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 00657cd9 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x657cd9u; recomp_jump(c, 0x657cdcu); return;
}

void fn_00657cdc(X86 *RECOMP_CTX c) {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 00657cdc MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x657cdcu; recomp_jump(c, 0x657ce3u); return;
}

void fn_00657ce3(X86 *RECOMP_CTX c) {
    {   /* 00657ce3 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x657ce3u; recomp_jump(c, 0x657ce4u); return;
}

void fn_00657ce4(X86 *RECOMP_CTX c) {
    {   /* 00657ce4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x657ce4u; recomp_jump(c, 0x657ce5u); return;
}

void fn_00657ce5(X86 *RECOMP_CTX c) {
    {   /* 00657ce5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x657ce5u; recomp_jump(c, 0x657ce6u); return;
}

void fn_00657ce6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00657ce6 MOV ESP,EBP */
    c->eip = 0x657ce6u; recomp_jump(c, 0x657ce8u); return;
}

void fn_00657ce8(X86 *RECOMP_CTX c) {
    {   /* 00657ce8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x657ce8u; recomp_jump(c, 0x657ce9u); return;
}

void fn_00657ce9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00657ce9 RET */
}

void fn_006599a0(X86 *RECOMP_CTX c) {
    {   /* 006599a0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6599a0u; recomp_jump(c, 0x6599a1u); return;
}

void fn_006599a1(X86 *RECOMP_CTX c) {
    {   /* 006599a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6599a1u; recomp_jump(c, 0x6599a2u); return;
}

void fn_006599a2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006599a2 MOV ESI,ECX */
    c->eip = 0x6599a2u; recomp_jump(c, 0x6599a4u); return;
}

void fn_006599a4(X86 *RECOMP_CTX c) {
    {   /* 006599a4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6599a4u; recomp_jump(c, 0x6599a5u); return;
}

void fn_006599a5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x8u);  /* 006599a5 LEA EDI,dword ptr [ESI + 0x8] */
    c->eip = 0x6599a5u; recomp_jump(c, 0x6599a8u); return;
}

void fn_006599a8(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9051f0u));  /* 006599a8 MOV dword ptr [ESI],0x9051f0 */
    c->eip = 0x6599a8u; recomp_jump(c, 0x6599aeu); return;
}

void fn_006599ae(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006599ae MOV ECX,EDI */
    c->eip = 0x6599aeu; recomp_jump(c, 0x6599b0u); return;
}

void fn_006599b0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x1u));  /* 006599b0 MOV dword ptr [ESI + 0x4],0x1 */
    c->eip = 0x6599b0u; recomp_jump(c, 0x6599b7u); return;
}

void fn_006599b7(X86 *RECOMP_CTX c) {
    {   /* 006599b7 CALL 0x657ac0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6599bcu);
        recomp_call(c, 0x657ac0u);
    }
    c->eip = 0x6599b7u; recomp_jump(c, 0x6599bcu); return;
}

void fn_006599bc(X86 *RECOMP_CTX c) {
    {   /* 006599bc XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6599bcu; recomp_jump(c, 0x6599beu); return;
}

void fn_006599be(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006599be MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6599beu; recomp_jump(c, 0x6599c1u); return;
}

void fn_006599c1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 006599c1 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x6599c1u; recomp_jump(c, 0x6599c4u); return;
}

void fn_006599c4(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x14u);  /* 006599c4 LEA EDI,dword ptr [ESI + 0x14] */
    c->eip = 0x6599c4u; recomp_jump(c, 0x6599c7u); return;
}

void fn_006599c7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006599c7 MOV ECX,EDI */
    c->eip = 0x6599c7u; recomp_jump(c, 0x6599c9u); return;
}

void fn_006599c9(X86 *RECOMP_CTX c) {
    {   /* 006599c9 CALL 0x657c60 */
        c->r[4] -= 4; wr32(c->r[4], 0x6599ceu);
        recomp_call(c, 0x657c60u);
    }
    c->eip = 0x6599c9u; recomp_jump(c, 0x6599ceu); return;
}

void fn_006599ce(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006599ce MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6599ceu; recomp_jump(c, 0x6599d1u); return;
}

void fn_006599d1(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x15u), (uint8_t)(0x1u));  /* 006599d1 MOV byte ptr [EAX + 0x15],0x1 */
    c->eip = 0x6599d1u; recomp_jump(c, 0x6599d5u); return;
}

void fn_006599d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006599d5 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6599d5u; recomp_jump(c, 0x6599d8u); return;
}

void fn_006599d8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 006599d8 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x6599d8u; recomp_jump(c, 0x6599dbu); return;
}

void fn_006599db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006599db MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6599dbu; recomp_jump(c, 0x6599deu); return;
}

void fn_006599de(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 006599de MOV dword ptr [EAX],EAX */
    c->eip = 0x6599deu; recomp_jump(c, 0x6599e0u); return;
}

void fn_006599e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 006599e0 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x6599e0u; recomp_jump(c, 0x6599e3u); return;
}

void fn_006599e3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 006599e3 MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x6599e3u; recomp_jump(c, 0x6599e6u); return;
}

void fn_006599e6(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 006599e6 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x6599e6u; recomp_jump(c, 0x6599e9u); return;
}

void fn_006599e9(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x24u);  /* 006599e9 LEA EDI,dword ptr [ESI + 0x24] */
    c->eip = 0x6599e9u; recomp_jump(c, 0x6599ecu); return;
}

void fn_006599ec(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 006599ec MOV ECX,EDI */
    c->eip = 0x6599ecu; recomp_jump(c, 0x6599eeu); return;
}

void fn_006599ee(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(0x1u));  /* 006599ee MOV dword ptr [ESI + 0x20],0x1 */
    c->eip = 0x6599eeu; recomp_jump(c, 0x6599f5u); return;
}

void fn_006599f5(X86 *RECOMP_CTX c) {
    {   /* 006599f5 CALL 0x509da4 */
        c->r[4] -= 4; wr32(c->r[4], 0x6599fau);
        recomp_call(c, 0x509da4u);
    }
    c->eip = 0x6599f5u; recomp_jump(c, 0x6599fau); return;
}

void fn_006599fa(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 006599fa MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x6599fau; recomp_jump(c, 0x6599fdu); return;
}

void fn_006599fd(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x19u), (uint8_t)(0x1u));  /* 006599fd MOV byte ptr [EAX + 0x19],0x1 */
    c->eip = 0x6599fdu; recomp_jump(c, 0x659a01u); return;
}

void fn_00659a01(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00659a01 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x659a01u; recomp_jump(c, 0x659a04u); return;
}

void fn_00659a04(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 00659a04 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x659a04u; recomp_jump(c, 0x659a07u); return;
}

void fn_00659a07(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00659a07 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x659a07u; recomp_jump(c, 0x659a0au); return;
}

void fn_00659a0a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 00659a0a MOV dword ptr [EAX],EAX */
    c->eip = 0x659a0au; recomp_jump(c, 0x659a0cu); return;
}

void fn_00659a0c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 00659a0c MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x659a0cu; recomp_jump(c, 0x659a0fu); return;
}

void fn_00659a0f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 00659a0f MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x659a0fu; recomp_jump(c, 0x659a12u); return;
}

void fn_00659a12(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00659a12 MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x659a12u; recomp_jump(c, 0x659a15u); return;
}

void fn_00659a15(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x30u);  /* 00659a15 LEA EDI,dword ptr [ESI + 0x30] */
    c->eip = 0x659a15u; recomp_jump(c, 0x659a18u); return;
}

void fn_00659a18(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00659a18 MOV ECX,EDI */
    c->eip = 0x659a18u; recomp_jump(c, 0x659a1au); return;
}

void fn_00659a1a(X86 *RECOMP_CTX c) {
    {   /* 00659a1a CALL 0x594b70 */
        c->r[4] -= 4; wr32(c->r[4], 0x659a1fu);
        recomp_call(c, 0x594b70u);
    }
    c->eip = 0x659a1au; recomp_jump(c, 0x659a1fu); return;
}

void fn_00659a1f(X86 *RECOMP_CTX c) {
    {   /* 00659a1f PUSH 0x905250 */
        uint32_t v_ = 0x905250u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x659a1fu; recomp_jump(c, 0x659a24u); return;
}

void fn_00659a24(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 00659a24 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x659a24u; recomp_jump(c, 0x659a27u); return;
}

void fn_00659a27(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[0]));  /* 00659a27 MOV dword ptr [EDI + 0x4],EAX */
    c->eip = 0x659a27u; recomp_jump(c, 0x659a2au); return;
}

void fn_00659a2a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[3]));  /* 00659a2a MOV dword ptr [EDI + 0x8],EBX */
    c->eip = 0x659a2au; recomp_jump(c, 0x659a2du); return;
}

void fn_00659a2d(X86 *RECOMP_CTX c) {
    {   /* 00659a2d CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x659a33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x659a2du; recomp_jump(c, 0x659a33u); return;
}

void fn_00659a33(X86 *RECOMP_CTX c) {
    {   /* 00659a33 PUSH 0x905240 */
        uint32_t v_ = 0x905240u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x659a33u; recomp_jump(c, 0x659a38u); return;
}

void fn_00659a38(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x58u);  /* 00659a38 LEA ECX,dword ptr [ESI + 0x58] */
    c->eip = 0x659a38u; recomp_jump(c, 0x659a3bu); return;
}

void fn_00659a3b(X86 *RECOMP_CTX c) {
    {   /* 00659a3b CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x659a41u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x659a3bu; recomp_jump(c, 0x659a41u); return;
}

void fn_00659a41(X86 *RECOMP_CTX c) {
    {   /* 00659a41 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x659a41u; recomp_jump(c, 0x659a42u); return;
}

void fn_00659a42(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00659a42 MOV EAX,ESI */
    c->eip = 0x659a42u; recomp_jump(c, 0x659a44u); return;
}

void fn_00659a44(X86 *RECOMP_CTX c) {
    {   /* 00659a44 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x659a44u; recomp_jump(c, 0x659a45u); return;
}

void fn_00659a45(X86 *RECOMP_CTX c) {
    {   /* 00659a45 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x659a45u; recomp_jump(c, 0x659a46u); return;
}

void fn_00659a46(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00659a46 RET */
}

void fn_00659da0(X86 *RECOMP_CTX c) {
    {   /* 00659da0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x659da0u; recomp_jump(c, 0x659da1u); return;
}

void fn_00659da1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00659da1 MOV ESI,ECX */
    c->eip = 0x659da1u; recomp_jump(c, 0x659da3u); return;
}

void fn_00659da3(X86 *RECOMP_CTX c) {
    {   /* 00659da3 CALL 0x71d040 */
        c->r[4] -= 4; wr32(c->r[4], 0x659da8u);
        recomp_call(c, 0x71d040u);
    }
    c->eip = 0x659da3u; recomp_jump(c, 0x659da8u); return;
}

void fn_00659da8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x905290u));  /* 00659da8 MOV dword ptr [ESI + 0x60],0x905290 */
    c->eip = 0x659da8u; recomp_jump(c, 0x659dafu); return;
}

void fn_00659daf(X86 *RECOMP_CTX c) {
    {   /* 00659daf XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x659dafu; recomp_jump(c, 0x659db1u); return;
}

void fn_00659db1(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x905540u));  /* 00659db1 MOV dword ptr [ESI],0x905540 */
    c->eip = 0x659db1u; recomp_jump(c, 0x659db7u); return;
}

void fn_00659db7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x905528u));  /* 00659db7 MOV dword ptr [ESI + 0x8],0x905528 */
    c->eip = 0x659db7u; recomp_jump(c, 0x659dbeu); return;
}

void fn_00659dbe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(0x9054a8u));  /* 00659dbe MOV dword ptr [ESI + 0x60],0x9054a8 */
    c->eip = 0x659dbeu; recomp_jump(c, 0x659dc5u); return;
}

void fn_00659dc5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 00659dc5 MOV ECX,0x1 */
    c->eip = 0x659dc5u; recomp_jump(c, 0x659dcau); return;
}

void fn_00659dca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[1]));  /* 00659dca MOV dword ptr [ESI + 0x64],ECX */
    c->eip = 0x659dcau; recomp_jump(c, 0x659dcdu); return;
}

void fn_00659dcd(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[0]));  /* 00659dcd MOV dword ptr [ESI + 0x68],EAX */
    c->eip = 0x659dcdu; recomp_jump(c, 0x659dd0u); return;
}

void fn_00659dd0(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(0x3f828f5cu));  /* 00659dd0 MOV dword ptr [ESI + 0x6c],0x3f828f5c */
    c->eip = 0x659dd0u; recomp_jump(c, 0x659dd7u); return;
}

void fn_00659dd7(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(c->r[0]));  /* 00659dd7 MOV dword ptr [ESI + 0x70],EAX */
    c->eip = 0x659dd7u; recomp_jump(c, 0x659ddau); return;
}

void fn_00659dda(X86 *RECOMP_CTX c) {
    {   /* 00659dda PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x659ddau; recomp_jump(c, 0x659ddbu); return;
}

void fn_00659ddb(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x80u), (uint8_t)((uint8_t)c->r[1]));  /* 00659ddb MOV byte ptr [ESI + 0x80],CL */
    c->eip = 0x659ddbu; recomp_jump(c, 0x659de1u); return;
}

void fn_00659de1(X86 *RECOMP_CTX c) {
    {   /* 00659de1 PUSH 0x50 */
        uint32_t v_ = 0x50u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x659de1u; recomp_jump(c, 0x659de3u); return;
}

void fn_00659de3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00659de3 MOV ECX,ESI */
    c->eip = 0x659de3u; recomp_jump(c, 0x659de5u); return;
}

void fn_00659de5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(c->r[0]));  /* 00659de5 MOV dword ptr [ESI + 0x74],EAX */
    c->eip = 0x659de5u; recomp_jump(c, 0x659de8u); return;
}

void fn_00659de8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[0]));  /* 00659de8 MOV dword ptr [ESI + 0x78],EAX */
    c->eip = 0x659de8u; recomp_jump(c, 0x659debu); return;
}

void fn_00659deb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(0xffffffffu));  /* 00659deb MOV dword ptr [ESI + 0x7c],0xffffffff */
    c->eip = 0x659debu; recomp_jump(c, 0x659df2u); return;
}

void fn_00659df2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x81u), (uint8_t)((uint8_t)c->r[0]));  /* 00659df2 MOV byte ptr [ESI + 0x81],AL */
    c->eip = 0x659df2u; recomp_jump(c, 0x659df8u); return;
}

void fn_00659df8(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x82u), (uint8_t)((uint8_t)c->r[0]));  /* 00659df8 MOV byte ptr [ESI + 0x82],AL */
    c->eip = 0x659df8u; recomp_jump(c, 0x659dfeu); return;
}

void fn_00659dfe(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x83u), (uint8_t)((uint8_t)c->r[0]));  /* 00659dfe MOV byte ptr [ESI + 0x83],AL */
    c->eip = 0x659dfeu; recomp_jump(c, 0x659e04u); return;
}

void fn_00659e04(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x84u), (uint32_t)(0xbf800000u));  /* 00659e04 MOV dword ptr [ESI + 0x84],0xbf800000 */
    c->eip = 0x659e04u; recomp_jump(c, 0x659e0eu); return;
}

void fn_00659e0e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x88u), (uint8_t)((uint8_t)c->r[0]));  /* 00659e0e MOV byte ptr [ESI + 0x88],AL */
    c->eip = 0x659e0eu; recomp_jump(c, 0x659e14u); return;
}

void fn_00659e14(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x89u), (uint8_t)((uint8_t)c->r[0]));  /* 00659e14 MOV byte ptr [ESI + 0x89],AL */
    c->eip = 0x659e14u; recomp_jump(c, 0x659e1au); return;
}

void fn_00659e1a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8au), (uint8_t)((uint8_t)c->r[0]));  /* 00659e1a MOV byte ptr [ESI + 0x8a],AL */
    c->eip = 0x659e1au; recomp_jump(c, 0x659e20u); return;
}

void fn_00659e20(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x8bu), (uint8_t)((uint8_t)c->r[0]));  /* 00659e20 MOV byte ptr [ESI + 0x8b],AL */
    c->eip = 0x659e20u; recomp_jump(c, 0x659e26u); return;
}

void fn_00659e26(X86 *RECOMP_CTX c) {
    {   /* 00659e26 CALL 0x71bd50 */
        c->r[4] -= 4; wr32(c->r[4], 0x659e2bu);
        recomp_call(c, 0x71bd50u);
    }
    c->eip = 0x659e26u; recomp_jump(c, 0x659e2bu); return;
}

void fn_00659e2b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 00659e2b MOV EAX,ESI */
    c->eip = 0x659e2bu; recomp_jump(c, 0x659e2du); return;
}

void fn_00659e2d(X86 *RECOMP_CTX c) {
    {   /* 00659e2d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x659e2du; recomp_jump(c, 0x659e2eu); return;
}

void fn_00659e2e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00659e2e RET */
}

void fn_0065a290(X86 *RECOMP_CTX c) {
    {   /* 0065a290 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65a290u; recomp_jump(c, 0x65a291u); return;
}

void fn_0065a291(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065a291 MOV ESI,ECX */
    c->eip = 0x65a291u; recomp_jump(c, 0x65a293u); return;
}

void fn_0065a293(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 0065a293 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x65a293u; recomp_jump(c, 0x65a29au); return;
}

void fn_0065a29a(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0065a29a MOV EAX,0x1 */
    c->eip = 0x65a29au; recomp_jump(c, 0x65a29fu); return;
}

void fn_0065a29f(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9056d8u));  /* 0065a29f MOV dword ptr [ESI],0x9056d8 */
    c->eip = 0x65a29fu; recomp_jump(c, 0x65a2a5u); return;
}

void fn_0065a2a5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x9056c0u));  /* 0065a2a5 MOV dword ptr [ESI + 0x4],0x9056c0 */
    c->eip = 0x65a2a5u; recomp_jump(c, 0x65a2acu); return;
}

void fn_0065a2ac(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0065a2ac MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x65a2acu; recomp_jump(c, 0x65a2afu); return;
}

void fn_0065a2af(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 0065a2af LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x65a2afu; recomp_jump(c, 0x65a2b2u); return;
}

void fn_0065a2b2(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 0065a2b2 MOV byte ptr [ESI + 0xc],AL */
    c->eip = 0x65a2b2u; recomp_jump(c, 0x65a2b5u); return;
}

void fn_0065a2b5(X86 *RECOMP_CTX c) {
    {   /* 0065a2b5 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65a2bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65a2b5u; recomp_jump(c, 0x65a2bbu); return;
}

void fn_0065a2bb(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0065a2bb LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65a2bbu; recomp_jump(c, 0x65a2beu); return;
}

void fn_0065a2be(X86 *RECOMP_CTX c) {
    {   /* 0065a2be CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65a2c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65a2beu; recomp_jump(c, 0x65a2c4u); return;
}

void fn_0065a2c4(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3f000000u;  /* 0065a2c4 MOV EAX,0x3f000000 */
    c->eip = 0x65a2c4u; recomp_jump(c, 0x65a2c9u); return;
}

void fn_0065a2c9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x50u), (uint32_t)(c->r[0]));  /* 0065a2c9 MOV dword ptr [ESI + 0x50],EAX */
    c->eip = 0x65a2c9u; recomp_jump(c, 0x65a2ccu); return;
}

void fn_0065a2cc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x54u), (uint32_t)(c->r[0]));  /* 0065a2cc MOV dword ptr [ESI + 0x54],EAX */
    c->eip = 0x65a2ccu; recomp_jump(c, 0x65a2cfu); return;
}

void fn_0065a2cf(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(0x3d4ccccdu));  /* 0065a2cf MOV dword ptr [ESI + 0x48],0x3d4ccccd */
    c->eip = 0x65a2cfu; recomp_jump(c, 0x65a2d6u); return;
}

void fn_0065a2d6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4cu), (uint32_t)(0x3dcccccdu));  /* 0065a2d6 MOV dword ptr [ESI + 0x4c],0x3dcccccd */
    c->eip = 0x65a2d6u; recomp_jump(c, 0x65a2ddu); return;
}

void fn_0065a2dd(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065a2dd MOV EAX,ESI */
    c->eip = 0x65a2ddu; recomp_jump(c, 0x65a2dfu); return;
}

void fn_0065a2df(X86 *RECOMP_CTX c) {
    {   /* 0065a2df POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65a2dfu; recomp_jump(c, 0x65a2e0u); return;
}

void fn_0065a2e0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065a2e0 RET */
}

void fn_0065ae80(X86 *RECOMP_CTX c) {
    {   /* 0065ae80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ae80u; recomp_jump(c, 0x65ae81u); return;
}

void fn_0065ae81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065ae81 MOV ESI,ECX */
    c->eip = 0x65ae81u; recomp_jump(c, 0x65ae83u); return;
}

void fn_0065ae83(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4u);  /* 0065ae83 LEA ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x65ae83u; recomp_jump(c, 0x65ae86u); return;
}

void fn_0065ae86(X86 *RECOMP_CTX c) {
    {   /* 0065ae86 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ae8cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ae86u; recomp_jump(c, 0x65ae8cu); return;
}

void fn_0065ae8c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 0065ae8c LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x65ae8cu; recomp_jump(c, 0x65ae8fu); return;
}

void fn_0065ae8f(X86 *RECOMP_CTX c) {
    {   /* 0065ae8f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ae95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ae8fu; recomp_jump(c, 0x65ae95u); return;
}

void fn_0065ae95(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0065ae95 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x65ae95u; recomp_jump(c, 0x65ae98u); return;
}

void fn_0065ae98(X86 *RECOMP_CTX c) {
    {   /* 0065ae98 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ae9eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ae98u; recomp_jump(c, 0x65ae9eu); return;
}

void fn_0065ae9e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x58u);  /* 0065ae9e LEA ECX,dword ptr [ESI + 0x58] */
    c->eip = 0x65ae9eu; recomp_jump(c, 0x65aea1u); return;
}

void fn_0065aea1(X86 *RECOMP_CTX c) {
    {   /* 0065aea1 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65aea7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65aea1u; recomp_jump(c, 0x65aea7u); return;
}

void fn_0065aea7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x74u);  /* 0065aea7 LEA ECX,dword ptr [ESI + 0x74] */
    c->eip = 0x65aea7u; recomp_jump(c, 0x65aeaau); return;
}

void fn_0065aeaa(X86 *RECOMP_CTX c) {
    {   /* 0065aeaa CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65aeb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65aeaau; recomp_jump(c, 0x65aeb0u); return;
}

void fn_0065aeb0(X86 *RECOMP_CTX c) {
    {   /* 0065aeb0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65aeb0u; recomp_jump(c, 0x65aeb2u); return;
}

void fn_0065aeb2(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa0u), (uint32_t)(c->r[0]));  /* 0065aeb2 MOV dword ptr [ESI + 0xa0],EAX */
    c->eip = 0x65aeb2u; recomp_jump(c, 0x65aeb8u); return;
}

void fn_0065aeb8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa4u), (uint32_t)(c->r[0]));  /* 0065aeb8 MOV dword ptr [ESI + 0xa4],EAX */
    c->eip = 0x65aeb8u; recomp_jump(c, 0x65aebeu); return;
}

void fn_0065aebe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xa8u), (uint32_t)(c->r[0]));  /* 0065aebe MOV dword ptr [ESI + 0xa8],EAX */
    c->eip = 0x65aebeu; recomp_jump(c, 0x65aec4u); return;
}

void fn_0065aec4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc4u), (uint32_t)(c->r[0]));  /* 0065aec4 MOV dword ptr [ESI + 0xc4],EAX */
    c->eip = 0x65aec4u; recomp_jump(c, 0x65aecau); return;
}

void fn_0065aeca(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xc8u), (uint32_t)(c->r[0]));  /* 0065aeca MOV dword ptr [ESI + 0xc8],EAX */
    c->eip = 0x65aecau; recomp_jump(c, 0x65aed0u); return;
}

void fn_0065aed0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065aed0 MOV EAX,ESI */
    c->eip = 0x65aed0u; recomp_jump(c, 0x65aed2u); return;
}

void fn_0065aed2(X86 *RECOMP_CTX c) {
    {   /* 0065aed2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65aed2u; recomp_jump(c, 0x65aed3u); return;
}

void fn_0065aed3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065aed3 RET */
}

void fn_0065b020(X86 *RECOMP_CTX c) {
    {   /* 0065b020 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b020u; recomp_jump(c, 0x65b021u); return;
}

void fn_0065b021(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065b021 MOV ESI,ECX */
    c->eip = 0x65b021u; recomp_jump(c, 0x65b023u); return;
}

void fn_0065b023(X86 *RECOMP_CTX c) {
    {   /* 0065b023 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b023u; recomp_jump(c, 0x65b024u); return;
}

void fn_0065b024(X86 *RECOMP_CTX c) {
    {   /* 0065b024 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65b024u; recomp_jump(c, 0x65b026u); return;
}

void fn_0065b026(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[7]));  /* 0065b026 MOV dword ptr [ESI + 0x4],EDI */
    c->eip = 0x65b026u; recomp_jump(c, 0x65b029u); return;
}

void fn_0065b029(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 0065b029 MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x65b029u; recomp_jump(c, 0x65b02cu); return;
}

void fn_0065b02c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[7]));  /* 0065b02c MOV dword ptr [ESI + 0xc],EDI */
    c->eip = 0x65b02cu; recomp_jump(c, 0x65b02fu); return;
}

void fn_0065b02f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 0065b02f LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x65b02fu; recomp_jump(c, 0x65b032u); return;
}

void fn_0065b032(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[7]));  /* 0065b032 MOV dword ptr [ESI + 0x14],EDI */
    c->eip = 0x65b032u; recomp_jump(c, 0x65b035u); return;
}

void fn_0065b035(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 0065b035 MOV dword ptr [ESI + 0x18],EDI */
    c->eip = 0x65b035u; recomp_jump(c, 0x65b038u); return;
}

void fn_0065b038(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[7]));  /* 0065b038 MOV dword ptr [ESI + 0x1c],EDI */
    c->eip = 0x65b038u; recomp_jump(c, 0x65b03bu); return;
}

void fn_0065b03b(X86 *RECOMP_CTX c) {
    {   /* 0065b03b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65b041u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b03bu; recomp_jump(c, 0x65b041u); return;
}

void fn_0065b041(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x3cu);  /* 0065b041 LEA ECX,dword ptr [ESI + 0x3c] */
    c->eip = 0x65b041u; recomp_jump(c, 0x65b044u); return;
}

void fn_0065b044(X86 *RECOMP_CTX c) {
    {   /* 0065b044 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65b04au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b044u; recomp_jump(c, 0x65b04au); return;
}

void fn_0065b04a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x58u);  /* 0065b04a LEA ECX,dword ptr [ESI + 0x58] */
    c->eip = 0x65b04au; recomp_jump(c, 0x65b04du); return;
}

void fn_0065b04d(X86 *RECOMP_CTX c) {
    {   /* 0065b04d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65b053u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b04du; recomp_jump(c, 0x65b053u); return;
}

void fn_0065b053(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(c->r[7]));  /* 0065b053 MOV dword ptr [ESI + 0x78],EDI */
    c->eip = 0x65b053u; recomp_jump(c, 0x65b056u); return;
}

void fn_0065b056(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x7cu), (uint32_t)(c->r[7]));  /* 0065b056 MOV dword ptr [ESI + 0x7c],EDI */
    c->eip = 0x65b056u; recomp_jump(c, 0x65b059u); return;
}

void fn_0065b059(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(c->r[7]));  /* 0065b059 MOV dword ptr [ESI + 0x80],EDI */
    c->eip = 0x65b059u; recomp_jump(c, 0x65b05fu); return;
}

void fn_0065b05f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x88u), (uint32_t)(c->r[7]));  /* 0065b05f MOV dword ptr [ESI + 0x88],EDI */
    c->eip = 0x65b05fu; recomp_jump(c, 0x65b065u); return;
}

void fn_0065b065(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8cu), (uint32_t)(c->r[7]));  /* 0065b065 MOV dword ptr [ESI + 0x8c],EDI */
    c->eip = 0x65b065u; recomp_jump(c, 0x65b06bu); return;
}

void fn_0065b06b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x90u), (uint32_t)(c->r[7]));  /* 0065b06b MOV dword ptr [ESI + 0x90],EDI */
    c->eip = 0x65b06bu; recomp_jump(c, 0x65b071u); return;
}

void fn_0065b071(X86 *RECOMP_CTX c) {
    {   /* 0065b071 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65b071u; recomp_jump(c, 0x65b072u); return;
}

void fn_0065b072(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065b072 MOV EAX,ESI */
    c->eip = 0x65b072u; recomp_jump(c, 0x65b074u); return;
}

void fn_0065b074(X86 *RECOMP_CTX c) {
    {   /* 0065b074 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65b074u; recomp_jump(c, 0x65b075u); return;
}

void fn_0065b075(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065b075 RET */
}

void fn_0065b650(X86 *RECOMP_CTX c) {
    {   /* 0065b650 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b650u; recomp_jump(c, 0x65b651u); return;
}

void fn_0065b651(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065b651 MOV EBP,ESP */
    c->eip = 0x65b651u; recomp_jump(c, 0x65b653u); return;
}

void fn_0065b653(X86 *RECOMP_CTX c) {
    {   /* 0065b653 SUB ESP,0x20 */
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
    c->eip = 0x65b653u; recomp_jump(c, 0x65b656u); return;
}

void fn_0065b656(X86 *RECOMP_CTX c) {
    {   /* 0065b656 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b656u; recomp_jump(c, 0x65b657u); return;
}

void fn_0065b657(X86 *RECOMP_CTX c) {
    {   /* 0065b657 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b657u; recomp_jump(c, 0x65b658u); return;
}

void fn_0065b658(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065b658 MOV ESI,ECX */
    c->eip = 0x65b658u; recomp_jump(c, 0x65b65au); return;
}

void fn_0065b65a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 0065b65a MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x65b65au; recomp_jump(c, 0x65b661u); return;
}

void fn_0065b661(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x905dc8u));  /* 0065b661 MOV dword ptr [ESI],0x905dc8 */
    c->eip = 0x65b661u; recomp_jump(c, 0x65b667u); return;
}

void fn_0065b667(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x905db0u));  /* 0065b667 MOV dword ptr [ESI + 0x4],0x905db0 */
    c->eip = 0x65b667u; recomp_jump(c, 0x65b66eu); return;
}

void fn_0065b66e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0065b66e MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x65b66eu; recomp_jump(c, 0x65b675u); return;
}

void fn_0065b675(X86 *RECOMP_CTX c) {
    {   /* 0065b675 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b675u; recomp_jump(c, 0x65b676u); return;
}

void fn_0065b676(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 0065b676 LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x65b676u; recomp_jump(c, 0x65b679u); return;
}

void fn_0065b679(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)(0x1u));  /* 0065b679 MOV byte ptr [ESI + 0xc],0x1 */
    c->eip = 0x65b679u; recomp_jump(c, 0x65b67du); return;
}

void fn_0065b67d(X86 *RECOMP_CTX c) {
    {   /* 0065b67d CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65b683u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b67du; recomp_jump(c, 0x65b683u); return;
}

void fn_0065b683(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0065b683 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65b683u; recomp_jump(c, 0x65b686u); return;
}

void fn_0065b686(X86 *RECOMP_CTX c) {
    {   /* 0065b686 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65b68cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b686u; recomp_jump(c, 0x65b68cu); return;
}

void fn_0065b68c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 0065b68c LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x65b68cu; recomp_jump(c, 0x65b68fu); return;
}

void fn_0065b68f(X86 *RECOMP_CTX c) {
    {   /* 0065b68f CALL 0x65ae80 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b694u);
        recomp_call(c, 0x65ae80u);
    }
    c->eip = 0x65b68fu; recomp_jump(c, 0x65b694u); return;
}

void fn_0065b694(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x114u);  /* 0065b694 LEA EBX,dword ptr [ESI + 0x114] */
    c->eip = 0x65b694u; recomp_jump(c, 0x65b69au); return;
}

void fn_0065b69a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0065b69a MOV ECX,EBX */
    c->eip = 0x65b69au; recomp_jump(c, 0x65b69cu); return;
}

void fn_0065b69c(X86 *RECOMP_CTX c) {
    {   /* 0065b69c CALL 0x65b020 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b6a1u);
        recomp_call(c, 0x65b020u);
    }
    c->eip = 0x65b69cu; recomp_jump(c, 0x65b6a1u); return;
}

void fn_0065b6a1(X86 *RECOMP_CTX c) {
    {   /* 0065b6a1 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b6a1u; recomp_jump(c, 0x65b6a6u); return;
}

void fn_0065b6a6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0065b6a6 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x65b6a6u; recomp_jump(c, 0x65b6a9u); return;
}

void fn_0065b6a9(X86 *RECOMP_CTX c) {
    {   /* 0065b6a9 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65b6afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b6a9u; recomp_jump(c, 0x65b6afu); return;
}

void fn_0065b6af(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0065b6af LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x65b6afu; recomp_jump(c, 0x65b6b2u); return;
}

void fn_0065b6b2(X86 *RECOMP_CTX c) {
    {   /* 0065b6b2 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b6b2u; recomp_jump(c, 0x65b6b3u); return;
}

void fn_0065b6b3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0065b6b3 MOV ECX,EBX */
    c->eip = 0x65b6b3u; recomp_jump(c, 0x65b6b5u); return;
}

void fn_0065b6b5(X86 *RECOMP_CTX c) {
    {   /* 0065b6b5 CALL 0x450c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b6bau);
        recomp_call(c, 0x450c10u);
    }
    c->eip = 0x65b6b5u; recomp_jump(c, 0x65b6bau); return;
}

void fn_0065b6ba(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0065b6ba LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x65b6bau; recomp_jump(c, 0x65b6bdu); return;
}

void fn_0065b6bd(X86 *RECOMP_CTX c) {
    {   /* 0065b6bd CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x65b6c3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b6bdu; recomp_jump(c, 0x65b6c3u); return;
}

void fn_0065b6c3(X86 *RECOMP_CTX c) {
    {   /* 0065b6c3 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b6c3u; recomp_jump(c, 0x65b6c8u); return;
}

void fn_0065b6c8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0065b6c8 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x65b6c8u; recomp_jump(c, 0x65b6cbu); return;
}

void fn_0065b6cb(X86 *RECOMP_CTX c) {
    {   /* 0065b6cb CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65b6d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b6cbu; recomp_jump(c, 0x65b6d1u); return;
}

void fn_0065b6d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0065b6d1 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x65b6d1u; recomp_jump(c, 0x65b6d4u); return;
}

void fn_0065b6d4(X86 *RECOMP_CTX c) {
    {   /* 0065b6d4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b6d4u; recomp_jump(c, 0x65b6d5u); return;
}

void fn_0065b6d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x124u);  /* 0065b6d5 LEA ECX,dword ptr [ESI + 0x124] */
    c->eip = 0x65b6d5u; recomp_jump(c, 0x65b6dbu); return;
}

void fn_0065b6db(X86 *RECOMP_CTX c) {
    {   /* 0065b6db CALL 0x450c10 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b6e0u);
        recomp_call(c, 0x450c10u);
    }
    c->eip = 0x65b6dbu; recomp_jump(c, 0x65b6e0u); return;
}

void fn_0065b6e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe0u);  /* 0065b6e0 LEA ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x65b6e0u; recomp_jump(c, 0x65b6e3u); return;
}

void fn_0065b6e3(X86 *RECOMP_CTX c) {
    {   /* 0065b6e3 CALL dword ptr [0x87f228] */
        uint32_t t_ = rd32(0x87f228u);
        c->r[4] -= 4; wr32(c->r[4], 0x65b6e9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b6e3u; recomp_jump(c, 0x65b6e9u); return;
}

void fn_0065b6e9(X86 *RECOMP_CTX c) {
    {   /* 0065b6e9 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b6e9u; recomp_jump(c, 0x65b6eeu); return;
}

void fn_0065b6ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x134u);  /* 0065b6ee LEA ECX,dword ptr [ESI + 0x134] */
    c->eip = 0x65b6eeu; recomp_jump(c, 0x65b6f4u); return;
}

void fn_0065b6f4(X86 *RECOMP_CTX c) {
    {   /* 0065b6f4 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65b6fau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b6f4u; recomp_jump(c, 0x65b6fau); return;
}

void fn_0065b6fa(X86 *RECOMP_CTX c) {
    {   /* 0065b6fa PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b6fau; recomp_jump(c, 0x65b6ffu); return;
}

void fn_0065b6ff(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x150u);  /* 0065b6ff LEA ECX,dword ptr [ESI + 0x150] */
    c->eip = 0x65b6ffu; recomp_jump(c, 0x65b705u); return;
}

void fn_0065b705(X86 *RECOMP_CTX c) {
    {   /* 0065b705 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65b70bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b705u; recomp_jump(c, 0x65b70bu); return;
}

void fn_0065b70b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x18cu));  /* 0065b70b MOV EAX,dword ptr [ESI + 0x18c] */
    c->eip = 0x65b70bu; recomp_jump(c, 0x65b711u); return;
}

void fn_0065b711(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x188u);  /* 0065b711 LEA ECX,dword ptr [ESI + 0x188] */
    c->eip = 0x65b711u; recomp_jump(c, 0x65b717u); return;
}

void fn_0065b717(X86 *RECOMP_CTX c) {
    {   /* 0065b717 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65b717u; recomp_jump(c, 0x65b719u); return;
}

void fn_0065b719(X86 *RECOMP_CTX c) {
    {   /* 0065b719 CMP EAX,EBX */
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
    c->eip = 0x65b719u; recomp_jump(c, 0x65b71bu); return;
}

void fn_0065b71b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0065b71b MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x65b71bu; recomp_jump(c, 0x65b71eu); return;
}

void fn_0065b71e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65b71eu; recomp_jump(c, 0x65b724u); return; }  /* 0065b71e JNE 0x65b724 */
    c->eip = 0x65b71eu; recomp_jump(c, 0x65b720u); return;
}

void fn_0065b720(X86 *RECOMP_CTX c) {
    {   /* 0065b720 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65b720u; recomp_jump(c, 0x65b722u); return;
}

void fn_0065b722(X86 *RECOMP_CTX c) {
    c->eip = 0x65b722u; recomp_jump(c, 0x65b72cu); return;  /* 0065b722 JMP 0x65b72c */
}

void fn_0065b724(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 0065b724 MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x65b724u; recomp_jump(c, 0x65b727u); return;
}

void fn_0065b727(X86 *RECOMP_CTX c) {
    {   /* 0065b727 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    c->eip = 0x65b727u; recomp_jump(c, 0x65b729u); return;
}

void fn_0065b729(X86 *RECOMP_CTX c) {
    c->r[7] = sar32_f(c, c->r[7], 0x2u);  /* 0065b729 SAR EDI,0x2 */
    c->eip = 0x65b729u; recomp_jump(c, 0x65b72cu); return;
}

void fn_0065b72c(X86 *RECOMP_CTX c) {
    {   /* 0065b72c CMP EAX,EBX */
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
    c->eip = 0x65b72cu; recomp_jump(c, 0x65b72eu); return;
}

void fn_0065b72e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65b72eu; recomp_jump(c, 0x65b749u); return; }  /* 0065b72e JE 0x65b749 */
    c->eip = 0x65b72eu; recomp_jump(c, 0x65b730u); return;
}

void fn_0065b730(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 0065b730 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x65b730u; recomp_jump(c, 0x65b733u); return;
}

void fn_0065b733(X86 *RECOMP_CTX c) {
    {   /* 0065b733 SUB EDX,EAX */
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
    c->eip = 0x65b733u; recomp_jump(c, 0x65b735u); return;
}

void fn_0065b735(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 0065b735 SAR EDX,0x2 */
    c->eip = 0x65b735u; recomp_jump(c, 0x65b738u); return;
}

void fn_0065b738(X86 *RECOMP_CTX c) {
    {   /* 0065b738 CMP EDI,EDX */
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
    c->eip = 0x65b738u; recomp_jump(c, 0x65b73au); return;
}

void fn_0065b73a(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x65b73au; recomp_jump(c, 0x65b749u); return; }  /* 0065b73a JAE 0x65b749 */
    c->eip = 0x65b73au; recomp_jump(c, 0x65b73cu); return;
}

void fn_0065b73c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065b73c MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65b73cu; recomp_jump(c, 0x65b73fu); return;
}

void fn_0065b73f(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0065b73f MOV dword ptr [EAX],EBX */
    c->eip = 0x65b73fu; recomp_jump(c, 0x65b741u); return;
}

void fn_0065b741(X86 *RECOMP_CTX c) {
    {   /* 0065b741 ADD EAX,0x4 */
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
    c->eip = 0x65b741u; recomp_jump(c, 0x65b744u); return;
}

void fn_0065b744(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0065b744 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x65b744u; recomp_jump(c, 0x65b747u); return;
}

void fn_0065b747(X86 *RECOMP_CTX c) {
    c->eip = 0x65b747u; recomp_jump(c, 0x65b758u); return;  /* 0065b747 JMP 0x65b758 */
}

void fn_0065b749(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065b749 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65b749u; recomp_jump(c, 0x65b74cu); return;
}

void fn_0065b74c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0065b74c LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65b74cu; recomp_jump(c, 0x65b74fu); return;
}

void fn_0065b74f(X86 *RECOMP_CTX c) {
    {   /* 0065b74f PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b74fu; recomp_jump(c, 0x65b750u); return;
}

void fn_0065b750(X86 *RECOMP_CTX c) {
    {   /* 0065b750 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b750u; recomp_jump(c, 0x65b752u); return;
}

void fn_0065b752(X86 *RECOMP_CTX c) {
    {   /* 0065b752 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b752u; recomp_jump(c, 0x65b753u); return;
}

void fn_0065b753(X86 *RECOMP_CTX c) {
    {   /* 0065b753 CALL 0x4751a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b758u);
        recomp_call(c, 0x4751a0u);
    }
    c->eip = 0x65b753u; recomp_jump(c, 0x65b758u); return;
}

void fn_0065b758(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x19cu));  /* 0065b758 MOV EDI,dword ptr [ESI + 0x19c] */
    c->eip = 0x65b758u; recomp_jump(c, 0x65b75eu); return;
}

void fn_0065b75e(X86 *RECOMP_CTX c) {
    {   /* 0065b75e CMP EDI,EBX */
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
    c->eip = 0x65b75eu; recomp_jump(c, 0x65b760u); return;
}

void fn_0065b760(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x198u);  /* 0065b760 LEA ECX,dword ptr [ESI + 0x198] */
    c->eip = 0x65b760u; recomp_jump(c, 0x65b766u); return;
}

void fn_0065b766(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0065b766 MOV dword ptr [EBP + -0x4],EBX */
    c->eip = 0x65b766u; recomp_jump(c, 0x65b769u); return;
}

void fn_0065b769(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65b769u; recomp_jump(c, 0x65b76fu); return; }  /* 0065b769 JNE 0x65b76f */
    c->eip = 0x65b769u; recomp_jump(c, 0x65b76bu); return;
}

void fn_0065b76b(X86 *RECOMP_CTX c) {
    {   /* 0065b76b XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65b76bu; recomp_jump(c, 0x65b76du); return;
}

void fn_0065b76d(X86 *RECOMP_CTX c) {
    c->eip = 0x65b76du; recomp_jump(c, 0x65b777u); return;  /* 0065b76d JMP 0x65b777 */
}

void fn_0065b76f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x8u));  /* 0065b76f MOV EDX,dword ptr [ECX + 0x8] */
    c->eip = 0x65b76fu; recomp_jump(c, 0x65b772u); return;
}

void fn_0065b772(X86 *RECOMP_CTX c) {
    {   /* 0065b772 SUB EDX,EDI */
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
    c->eip = 0x65b772u; recomp_jump(c, 0x65b774u); return;
}

void fn_0065b774(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 0065b774 SAR EDX,0x2 */
    c->eip = 0x65b774u; recomp_jump(c, 0x65b777u); return;
}

void fn_0065b777(X86 *RECOMP_CTX c) {
    {   /* 0065b777 CMP EDI,EBX */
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
    c->eip = 0x65b777u; recomp_jump(c, 0x65b779u); return;
}

void fn_0065b779(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65b779u; recomp_jump(c, 0x65b794u); return; }  /* 0065b779 JE 0x65b794 */
    c->eip = 0x65b779u; recomp_jump(c, 0x65b77bu); return;
}

void fn_0065b77b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 0065b77b MOV EAX,dword ptr [ECX + 0xc] */
    c->eip = 0x65b77bu; recomp_jump(c, 0x65b77eu); return;
}

void fn_0065b77e(X86 *RECOMP_CTX c) {
    {   /* 0065b77e SUB EAX,EDI */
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
    c->eip = 0x65b77eu; recomp_jump(c, 0x65b780u); return;
}

void fn_0065b780(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0065b780 SAR EAX,0x2 */
    c->eip = 0x65b780u; recomp_jump(c, 0x65b783u); return;
}

void fn_0065b783(X86 *RECOMP_CTX c) {
    {   /* 0065b783 CMP EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65b783u; recomp_jump(c, 0x65b785u); return;
}

void fn_0065b785(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x65b785u; recomp_jump(c, 0x65b794u); return; }  /* 0065b785 JAE 0x65b794 */
    c->eip = 0x65b785u; recomp_jump(c, 0x65b787u); return;
}

void fn_0065b787(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065b787 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65b787u; recomp_jump(c, 0x65b78au); return;
}

void fn_0065b78a(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0065b78a MOV dword ptr [EAX],EBX */
    c->eip = 0x65b78au; recomp_jump(c, 0x65b78cu); return;
}

void fn_0065b78c(X86 *RECOMP_CTX c) {
    {   /* 0065b78c ADD EAX,0x4 */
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
    c->eip = 0x65b78cu; recomp_jump(c, 0x65b78fu); return;
}

void fn_0065b78f(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0065b78f MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x65b78fu; recomp_jump(c, 0x65b792u); return;
}

void fn_0065b792(X86 *RECOMP_CTX c) {
    c->eip = 0x65b792u; recomp_jump(c, 0x65b7a3u); return;  /* 0065b792 JMP 0x65b7a3 */
}

void fn_0065b794(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065b794 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65b794u; recomp_jump(c, 0x65b797u); return;
}

void fn_0065b797(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0065b797 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65b797u; recomp_jump(c, 0x65b79au); return;
}

void fn_0065b79a(X86 *RECOMP_CTX c) {
    {   /* 0065b79a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b79au; recomp_jump(c, 0x65b79bu); return;
}

void fn_0065b79b(X86 *RECOMP_CTX c) {
    {   /* 0065b79b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b79bu; recomp_jump(c, 0x65b79du); return;
}

void fn_0065b79d(X86 *RECOMP_CTX c) {
    {   /* 0065b79d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b79du; recomp_jump(c, 0x65b79eu); return;
}

void fn_0065b79e(X86 *RECOMP_CTX c) {
    {   /* 0065b79e CALL 0x4751a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b7a3u);
        recomp_call(c, 0x4751a0u);
    }
    c->eip = 0x65b79eu; recomp_jump(c, 0x65b7a3u); return;
}

void fn_0065b7a3(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe4u);  /* 0065b7a3 LEA ECX,dword ptr [ESI + 0xe4] */
    c->eip = 0x65b7a3u; recomp_jump(c, 0x65b7a9u); return;
}

void fn_0065b7a9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1acu), (uint32_t)(c->r[3]));  /* 0065b7a9 MOV dword ptr [ESI + 0x1ac],EBX */
    c->eip = 0x65b7a9u; recomp_jump(c, 0x65b7afu); return;
}

void fn_0065b7af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a8u), (uint32_t)(c->r[3]));  /* 0065b7af MOV dword ptr [ESI + 0x1a8],EBX */
    c->eip = 0x65b7afu; recomp_jump(c, 0x65b7b5u); return;
}

void fn_0065b7b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1b0u), (uint32_t)(c->r[3]));  /* 0065b7b5 MOV dword ptr [ESI + 0x1b0],EBX */
    c->eip = 0x65b7b5u; recomp_jump(c, 0x65b7bbu); return;
}

void fn_0065b7bb(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(0xffffffffu));  /* 0065b7bb MOV dword ptr [ESI + 0x108],0xffffffff */
    c->eip = 0x65b7bbu; recomp_jump(c, 0x65b7c5u); return;
}

void fn_0065b7c5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 0065b7c5 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x65b7c5u; recomp_jump(c, 0x65b7c8u); return;
}

void fn_0065b7c8(X86 *RECOMP_CTX c) {
    {   /* 0065b7c8 CMP EDX,EBX */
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
    c->eip = 0x65b7c8u; recomp_jump(c, 0x65b7cau); return;
}

void fn_0065b7ca(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0065b7ca MOV dword ptr [EBP + -0x4],0x1 */
    c->eip = 0x65b7cau; recomp_jump(c, 0x65b7d1u); return;
}

void fn_0065b7d1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65b7d1u; recomp_jump(c, 0x65b7d7u); return; }  /* 0065b7d1 JNE 0x65b7d7 */
    c->eip = 0x65b7d1u; recomp_jump(c, 0x65b7d3u); return;
}

void fn_0065b7d3(X86 *RECOMP_CTX c) {
    {   /* 0065b7d3 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65b7d3u; recomp_jump(c, 0x65b7d5u); return;
}

void fn_0065b7d5(X86 *RECOMP_CTX c) {
    c->eip = 0x65b7d5u; recomp_jump(c, 0x65b7dfu); return;  /* 0065b7d5 JMP 0x65b7df */
}

void fn_0065b7d7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x8u));  /* 0065b7d7 MOV EDI,dword ptr [ECX + 0x8] */
    c->eip = 0x65b7d7u; recomp_jump(c, 0x65b7dau); return;
}

void fn_0065b7da(X86 *RECOMP_CTX c) {
    {   /* 0065b7da SUB EDI,EDX */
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
    c->eip = 0x65b7dau; recomp_jump(c, 0x65b7dcu); return;
}

void fn_0065b7dc(X86 *RECOMP_CTX c) {
    c->r[7] = sar32_f(c, c->r[7], 0x2u);  /* 0065b7dc SAR EDI,0x2 */
    c->eip = 0x65b7dcu; recomp_jump(c, 0x65b7dfu); return;
}

void fn_0065b7df(X86 *RECOMP_CTX c) {
    {   /* 0065b7df CMP EDX,EBX */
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
    c->eip = 0x65b7dfu; recomp_jump(c, 0x65b7e1u); return;
}

void fn_0065b7e1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65b7e1u; recomp_jump(c, 0x65b800u); return; }  /* 0065b7e1 JE 0x65b800 */
    c->eip = 0x65b7e1u; recomp_jump(c, 0x65b7e3u); return;
}

void fn_0065b7e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0xcu));  /* 0065b7e3 MOV EAX,dword ptr [ECX + 0xc] */
    c->eip = 0x65b7e3u; recomp_jump(c, 0x65b7e6u); return;
}

void fn_0065b7e6(X86 *RECOMP_CTX c) {
    {   /* 0065b7e6 SUB EAX,EDX */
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
    c->eip = 0x65b7e6u; recomp_jump(c, 0x65b7e8u); return;
}

void fn_0065b7e8(X86 *RECOMP_CTX c) {
    c->r[0] = sar32_f(c, c->r[0], 0x2u);  /* 0065b7e8 SAR EAX,0x2 */
    c->eip = 0x65b7e8u; recomp_jump(c, 0x65b7ebu); return;
}

void fn_0065b7eb(X86 *RECOMP_CTX c) {
    {   /* 0065b7eb CMP EDI,EAX */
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
    c->eip = 0x65b7ebu; recomp_jump(c, 0x65b7edu); return;
}

void fn_0065b7ed(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x65b7edu; recomp_jump(c, 0x65b800u); return; }  /* 0065b7ed JAE 0x65b800 */
    c->eip = 0x65b7edu; recomp_jump(c, 0x65b7efu); return;
}

void fn_0065b7ef(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065b7ef MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65b7efu; recomp_jump(c, 0x65b7f2u); return;
}

void fn_0065b7f2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x1u));  /* 0065b7f2 MOV dword ptr [EAX],0x1 */
    c->eip = 0x65b7f2u; recomp_jump(c, 0x65b7f8u); return;
}

void fn_0065b7f8(X86 *RECOMP_CTX c) {
    {   /* 0065b7f8 ADD EAX,0x4 */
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
    c->eip = 0x65b7f8u; recomp_jump(c, 0x65b7fbu); return;
}

void fn_0065b7fb(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0065b7fb MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x65b7fbu; recomp_jump(c, 0x65b7feu); return;
}

void fn_0065b7fe(X86 *RECOMP_CTX c) {
    c->eip = 0x65b7feu; recomp_jump(c, 0x65b80fu); return;  /* 0065b7fe JMP 0x65b80f */
}

void fn_0065b800(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065b800 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65b800u; recomp_jump(c, 0x65b803u); return;
}

void fn_0065b803(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0065b803 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65b803u; recomp_jump(c, 0x65b806u); return;
}

void fn_0065b806(X86 *RECOMP_CTX c) {
    {   /* 0065b806 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b806u; recomp_jump(c, 0x65b807u); return;
}

void fn_0065b807(X86 *RECOMP_CTX c) {
    {   /* 0065b807 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b807u; recomp_jump(c, 0x65b809u); return;
}

void fn_0065b809(X86 *RECOMP_CTX c) {
    {   /* 0065b809 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b809u; recomp_jump(c, 0x65b80au); return;
}

void fn_0065b80a(X86 *RECOMP_CTX c) {
    {   /* 0065b80a CALL 0x4751a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65b80fu);
        recomp_call(c, 0x4751a0u);
    }
    c->eip = 0x65b80au; recomp_jump(c, 0x65b80fu); return;
}

void fn_0065b80f(X86 *RECOMP_CTX c) {
    {   /* 0065b80f PUSH 0x8a357c */
        uint32_t v_ = 0x8a357cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b80fu; recomp_jump(c, 0x65b814u); return;
}

void fn_0065b814(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x4cu);  /* 0065b814 LEA ECX,dword ptr [ESI + 0x4c] */
    c->eip = 0x65b814u; recomp_jump(c, 0x65b817u); return;
}

void fn_0065b817(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdau), (uint8_t)(0x1u));  /* 0065b817 MOV byte ptr [ESI + 0xda],0x1 */
    c->eip = 0x65b817u; recomp_jump(c, 0x65b81eu); return;
}

void fn_0065b81e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xe2u), (uint8_t)((uint8_t)c->r[3]));  /* 0065b81e MOV byte ptr [ESI + 0xe2],BL */
    c->eip = 0x65b81eu; recomp_jump(c, 0x65b824u); return;
}

void fn_0065b824(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x48u), (uint32_t)(0x1u));  /* 0065b824 MOV dword ptr [ESI + 0x48],0x1 */
    c->eip = 0x65b824u; recomp_jump(c, 0x65b82bu); return;
}

void fn_0065b82b(X86 *RECOMP_CTX c) {
    {   /* 0065b82b CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65b831u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b82bu; recomp_jump(c, 0x65b831u); return;
}

void fn_0065b831(X86 *RECOMP_CTX c) {
    {   /* 0065b831 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b831u; recomp_jump(c, 0x65b836u); return;
}

void fn_0065b836(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x68u);  /* 0065b836 LEA ECX,dword ptr [ESI + 0x68] */
    c->eip = 0x65b836u; recomp_jump(c, 0x65b839u); return;
}

void fn_0065b839(X86 *RECOMP_CTX c) {
    {   /* 0065b839 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65b83fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b839u; recomp_jump(c, 0x65b83fu); return;
}

void fn_0065b83f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x10u;  /* 0065b83f MOV EAX,0x10 */
    c->eip = 0x65b83fu; recomp_jump(c, 0x65b844u); return;
}

void fn_0065b844(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xd8u), (uint8_t)((uint8_t)c->r[3]));  /* 0065b844 MOV byte ptr [ESI + 0xd8],BL */
    c->eip = 0x65b844u; recomp_jump(c, 0x65b84au); return;
}

void fn_0065b84a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdcu), (uint8_t)((uint8_t)c->r[3]));  /* 0065b84a MOV byte ptr [ESI + 0xdc],BL */
    c->eip = 0x65b84au; recomp_jump(c, 0x65b850u); return;
}

void fn_0065b850(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xddu), (uint8_t)((uint8_t)c->r[3]));  /* 0065b850 MOV byte ptr [ESI + 0xdd],BL */
    c->eip = 0x65b850u; recomp_jump(c, 0x65b856u); return;
}

void fn_0065b856(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdeu), (uint8_t)(0x1u));  /* 0065b856 MOV byte ptr [ESI + 0xde],0x1 */
    c->eip = 0x65b856u; recomp_jump(c, 0x65b85du); return;
}

void fn_0065b85d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xd9u), (uint8_t)(0x1u));  /* 0065b85d MOV byte ptr [ESI + 0xd9],0x1 */
    c->eip = 0x65b85du; recomp_jump(c, 0x65b864u); return;
}

void fn_0065b864(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdbu), (uint8_t)((uint8_t)c->r[3]));  /* 0065b864 MOV byte ptr [ESI + 0xdb],BL */
    c->eip = 0x65b864u; recomp_jump(c, 0x65b86au); return;
}

void fn_0065b86a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf4u), (uint32_t)(0xffffffffu));  /* 0065b86a MOV dword ptr [ESI + 0xf4],0xffffffff */
    c->eip = 0x65b86au; recomp_jump(c, 0x65b874u); return;
}

void fn_0065b874(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xf8u), (uint32_t)(c->r[0]));  /* 0065b874 MOV dword ptr [ESI + 0xf8],EAX */
    c->eip = 0x65b874u; recomp_jump(c, 0x65b87au); return;
}

void fn_0065b87a(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xfcu), (uint32_t)(c->r[0]));  /* 0065b87a MOV dword ptr [ESI + 0xfc],EAX */
    c->eip = 0x65b87au; recomp_jump(c, 0x65b880u); return;
}

void fn_0065b880(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x100u), (uint32_t)(c->r[3]));  /* 0065b880 MOV dword ptr [ESI + 0x100],EBX */
    c->eip = 0x65b880u; recomp_jump(c, 0x65b886u); return;
}

void fn_0065b886(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10cu), (uint32_t)(c->r[3]));  /* 0065b886 MOV dword ptr [ESI + 0x10c],EBX */
    c->eip = 0x65b886u; recomp_jump(c, 0x65b88cu); return;
}

void fn_0065b88c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x110u), (uint32_t)(c->r[3]));  /* 0065b88c MOV dword ptr [ESI + 0x110],EBX */
    c->eip = 0x65b88cu; recomp_jump(c, 0x65b892u); return;
}

void fn_0065b892(X86 *RECOMP_CTX c) {
    {   /* 0065b892 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b892u; recomp_jump(c, 0x65b897u); return;
}

void fn_0065b897(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa0u);  /* 0065b897 LEA ECX,dword ptr [ESI + 0xa0] */
    c->eip = 0x65b897u; recomp_jump(c, 0x65b89du); return;
}

void fn_0065b89d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x104u), (uint32_t)(0xau));  /* 0065b89d MOV dword ptr [ESI + 0x104],0xa */
    c->eip = 0x65b89du; recomp_jump(c, 0x65b8a7u); return;
}

void fn_0065b8a7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xdfu), (uint8_t)(0x1u));  /* 0065b8a7 MOV byte ptr [ESI + 0xdf],0x1 */
    c->eip = 0x65b8a7u; recomp_jump(c, 0x65b8aeu); return;
}

void fn_0065b8ae(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xe0u), (uint8_t)((uint8_t)c->r[3]));  /* 0065b8ae MOV byte ptr [ESI + 0xe0],BL */
    c->eip = 0x65b8aeu; recomp_jump(c, 0x65b8b4u); return;
}

void fn_0065b8b4(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xe1u), (uint8_t)(0x1u));  /* 0065b8b4 MOV byte ptr [ESI + 0xe1],0x1 */
    c->eip = 0x65b8b4u; recomp_jump(c, 0x65b8bbu); return;
}

void fn_0065b8bb(X86 *RECOMP_CTX c) {
    {   /* 0065b8bb CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65b8c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b8bbu; recomp_jump(c, 0x65b8c1u); return;
}

void fn_0065b8c1(X86 *RECOMP_CTX c) {
    {   /* 0065b8c1 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65b8c1u; recomp_jump(c, 0x65b8c6u); return;
}

void fn_0065b8c6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xbcu);  /* 0065b8c6 LEA ECX,dword ptr [ESI + 0xbc] */
    c->eip = 0x65b8c6u; recomp_jump(c, 0x65b8ccu); return;
}

void fn_0065b8cc(X86 *RECOMP_CTX c) {
    {   /* 0065b8cc CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65b8d2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65b8ccu; recomp_jump(c, 0x65b8d2u); return;
}

void fn_0065b8d2(X86 *RECOMP_CTX c) {
    {   /* 0065b8d2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65b8d2u; recomp_jump(c, 0x65b8d3u); return;
}

void fn_0065b8d3(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065b8d3 MOV EAX,ESI */
    c->eip = 0x65b8d3u; recomp_jump(c, 0x65b8d5u); return;
}

void fn_0065b8d5(X86 *RECOMP_CTX c) {
    {   /* 0065b8d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65b8d5u; recomp_jump(c, 0x65b8d6u); return;
}

void fn_0065b8d6(X86 *RECOMP_CTX c) {
    {   /* 0065b8d6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65b8d6u; recomp_jump(c, 0x65b8d7u); return;
}

void fn_0065b8d7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065b8d7 MOV ESP,EBP */
    c->eip = 0x65b8d7u; recomp_jump(c, 0x65b8d9u); return;
}

void fn_0065b8d9(X86 *RECOMP_CTX c) {
    {   /* 0065b8d9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65b8d9u; recomp_jump(c, 0x65b8dau); return;
}

void fn_0065b8da(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065b8da RET */
}

void fn_0065ba80(X86 *RECOMP_CTX c) {
    {   /* 0065ba80 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ba80u; recomp_jump(c, 0x65ba81u); return;
}

void fn_0065ba81(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065ba81 MOV ESI,ECX */
    c->eip = 0x65ba81u; recomp_jump(c, 0x65ba83u); return;
}

void fn_0065ba83(X86 *RECOMP_CTX c) {
    {   /* 0065ba83 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ba89u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ba83u; recomp_jump(c, 0x65ba89u); return;
}

void fn_0065ba89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 0065ba89 LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x65ba89u; recomp_jump(c, 0x65ba8cu); return;
}

void fn_0065ba8c(X86 *RECOMP_CTX c) {
    {   /* 0065ba8c CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ba92u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ba8cu; recomp_jump(c, 0x65ba92u); return;
}

void fn_0065ba92(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 0065ba92 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x65ba92u; recomp_jump(c, 0x65ba95u); return;
}

void fn_0065ba95(X86 *RECOMP_CTX c) {
    {   /* 0065ba95 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ba9bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ba95u; recomp_jump(c, 0x65ba9bu); return;
}

void fn_0065ba9b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x54u);  /* 0065ba9b LEA ECX,dword ptr [ESI + 0x54] */
    c->eip = 0x65ba9bu; recomp_jump(c, 0x65ba9eu); return;
}

void fn_0065ba9e(X86 *RECOMP_CTX c) {
    {   /* 0065ba9e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65baa4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ba9eu; recomp_jump(c, 0x65baa4u); return;
}

void fn_0065baa4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x70u);  /* 0065baa4 LEA ECX,dword ptr [ESI + 0x70] */
    c->eip = 0x65baa4u; recomp_jump(c, 0x65baa7u); return;
}

void fn_0065baa7(X86 *RECOMP_CTX c) {
    {   /* 0065baa7 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65baadu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65baa7u; recomp_jump(c, 0x65baadu); return;
}

void fn_0065baad(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x8cu);  /* 0065baad LEA ECX,dword ptr [ESI + 0x8c] */
    c->eip = 0x65baadu; recomp_jump(c, 0x65bab3u); return;
}

void fn_0065bab3(X86 *RECOMP_CTX c) {
    {   /* 0065bab3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65bab9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65bab3u; recomp_jump(c, 0x65bab9u); return;
}

void fn_0065bab9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xa8u);  /* 0065bab9 LEA ECX,dword ptr [ESI + 0xa8] */
    c->eip = 0x65bab9u; recomp_jump(c, 0x65babfu); return;
}

void fn_0065babf(X86 *RECOMP_CTX c) {
    {   /* 0065babf CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65bac5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65babfu; recomp_jump(c, 0x65bac5u); return;
}

void fn_0065bac5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xc4u);  /* 0065bac5 LEA ECX,dword ptr [ESI + 0xc4] */
    c->eip = 0x65bac5u; recomp_jump(c, 0x65bacbu); return;
}

void fn_0065bacb(X86 *RECOMP_CTX c) {
    {   /* 0065bacb CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65bad1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65bacbu; recomp_jump(c, 0x65bad1u); return;
}

void fn_0065bad1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xe0u);  /* 0065bad1 LEA ECX,dword ptr [ESI + 0xe0] */
    c->eip = 0x65bad1u; recomp_jump(c, 0x65bad7u); return;
}

void fn_0065bad7(X86 *RECOMP_CTX c) {
    {   /* 0065bad7 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65baddu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65bad7u; recomp_jump(c, 0x65baddu); return;
}

void fn_0065badd(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xfcu);  /* 0065badd LEA ECX,dword ptr [ESI + 0xfc] */
    c->eip = 0x65baddu; recomp_jump(c, 0x65bae3u); return;
}

void fn_0065bae3(X86 *RECOMP_CTX c) {
    {   /* 0065bae3 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65bae9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65bae3u; recomp_jump(c, 0x65bae9u); return;
}

void fn_0065bae9(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065bae9 MOV EAX,ESI */
    c->eip = 0x65bae9u; recomp_jump(c, 0x65baebu); return;
}

void fn_0065baeb(X86 *RECOMP_CTX c) {
    {   /* 0065baeb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65baebu; recomp_jump(c, 0x65baecu); return;
}

void fn_0065baec(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065baec RET */
}

void fn_0065c8a0(X86 *RECOMP_CTX c) {
    {   /* 0065c8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c8a0u; recomp_jump(c, 0x65c8a1u); return;
}

void fn_0065c8a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065c8a1 MOV EBP,ESP */
    c->eip = 0x65c8a1u; recomp_jump(c, 0x65c8a3u); return;
}

void fn_0065c8a3(X86 *RECOMP_CTX c) {
    {   /* 0065c8a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c8a3u; recomp_jump(c, 0x65c8a4u); return;
}

void fn_0065c8a4(X86 *RECOMP_CTX c) {
    {   /* 0065c8a4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c8a4u; recomp_jump(c, 0x65c8a5u); return;
}

void fn_0065c8a5(X86 *RECOMP_CTX c) {
    {   /* 0065c8a5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c8a5u; recomp_jump(c, 0x65c8a6u); return;
}

void fn_0065c8a6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065c8a6 MOV ESI,ECX */
    c->eip = 0x65c8a6u; recomp_jump(c, 0x65c8a8u); return;
}

void fn_0065c8a8(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 0065c8a8 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x65c8a8u; recomp_jump(c, 0x65c8afu); return;
}

void fn_0065c8af(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x9063a0u));  /* 0065c8af MOV dword ptr [ESI],0x9063a0 */
    c->eip = 0x65c8afu; recomp_jump(c, 0x65c8b5u); return;
}

void fn_0065c8b5(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x906388u));  /* 0065c8b5 MOV dword ptr [ESI + 0x4],0x906388 */
    c->eip = 0x65c8b5u; recomp_jump(c, 0x65c8bcu); return;
}

void fn_0065c8bc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0065c8bc MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x65c8bcu; recomp_jump(c, 0x65c8c3u); return;
}

void fn_0065c8c3(X86 *RECOMP_CTX c) {
    {   /* 0065c8c3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c8c3u; recomp_jump(c, 0x65c8c4u); return;
}

void fn_0065c8c4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 0065c8c4 LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x65c8c4u; recomp_jump(c, 0x65c8c7u); return;
}

void fn_0065c8c7(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)(0x1u));  /* 0065c8c7 MOV byte ptr [ESI + 0xc],0x1 */
    c->eip = 0x65c8c7u; recomp_jump(c, 0x65c8cbu); return;
}

void fn_0065c8cb(X86 *RECOMP_CTX c) {
    {   /* 0065c8cb CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65c8d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c8cbu; recomp_jump(c, 0x65c8d1u); return;
}

void fn_0065c8d1(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0065c8d1 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65c8d1u; recomp_jump(c, 0x65c8d4u); return;
}

void fn_0065c8d4(X86 *RECOMP_CTX c) {
    {   /* 0065c8d4 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65c8dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c8d4u; recomp_jump(c, 0x65c8dau); return;
}

void fn_0065c8da(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 0065c8da LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x65c8dau; recomp_jump(c, 0x65c8ddu); return;
}

void fn_0065c8dd(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065c8dd MOV ECX,EDI */
    c->eip = 0x65c8ddu; recomp_jump(c, 0x65c8dfu); return;
}

void fn_0065c8df(X86 *RECOMP_CTX c) {
    {   /* 0065c8df CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65c8e5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c8dfu; recomp_jump(c, 0x65c8e5u); return;
}

void fn_0065c8e5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1cu);  /* 0065c8e5 LEA ECX,dword ptr [EDI + 0x1c] */
    c->eip = 0x65c8e5u; recomp_jump(c, 0x65c8e8u); return;
}

void fn_0065c8e8(X86 *RECOMP_CTX c) {
    {   /* 0065c8e8 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65c8eeu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c8e8u; recomp_jump(c, 0x65c8eeu); return;
}

void fn_0065c8ee(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x38u);  /* 0065c8ee LEA ECX,dword ptr [EDI + 0x38] */
    c->eip = 0x65c8eeu; recomp_jump(c, 0x65c8f1u); return;
}

void fn_0065c8f1(X86 *RECOMP_CTX c) {
    {   /* 0065c8f1 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65c8f7u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c8f1u; recomp_jump(c, 0x65c8f7u); return;
}

void fn_0065c8f7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x54u);  /* 0065c8f7 LEA ECX,dword ptr [EDI + 0x54] */
    c->eip = 0x65c8f7u; recomp_jump(c, 0x65c8fau); return;
}

void fn_0065c8fa(X86 *RECOMP_CTX c) {
    {   /* 0065c8fa CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65c900u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c8fau; recomp_jump(c, 0x65c900u); return;
}

void fn_0065c900(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x70u);  /* 0065c900 LEA ECX,dword ptr [EDI + 0x70] */
    c->eip = 0x65c900u; recomp_jump(c, 0x65c903u); return;
}

void fn_0065c903(X86 *RECOMP_CTX c) {
    {   /* 0065c903 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65c909u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c903u; recomp_jump(c, 0x65c909u); return;
}

void fn_0065c909(X86 *RECOMP_CTX c) {
    {   /* 0065c909 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65c909u; recomp_jump(c, 0x65c90bu); return;
}

void fn_0065c90b(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x10cu);  /* 0065c90b LEA EBX,dword ptr [ESI + 0x10c] */
    c->eip = 0x65c90bu; recomp_jump(c, 0x65c911u); return;
}

void fn_0065c911(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0065c911 MOV ECX,EBX */
    c->eip = 0x65c911u; recomp_jump(c, 0x65c913u); return;
}

void fn_0065c913(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xa8u), (uint32_t)(c->r[0]));  /* 0065c913 MOV dword ptr [EDI + 0xa8],EAX */
    c->eip = 0x65c913u; recomp_jump(c, 0x65c919u); return;
}

void fn_0065c919(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xacu), (uint32_t)(c->r[0]));  /* 0065c919 MOV dword ptr [EDI + 0xac],EAX */
    c->eip = 0x65c919u; recomp_jump(c, 0x65c91fu); return;
}

void fn_0065c91f(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xb0u), (uint32_t)(c->r[0]));  /* 0065c91f MOV dword ptr [EDI + 0xb0],EAX */
    c->eip = 0x65c91fu; recomp_jump(c, 0x65c925u); return;
}

void fn_0065c925(X86 *RECOMP_CTX c) {
    {   /* 0065c925 CALL 0x65ba80 */
        c->r[4] -= 4; wr32(c->r[4], 0x65c92au);
        recomp_call(c, 0x65ba80u);
    }
    c->eip = 0x65c925u; recomp_jump(c, 0x65c92au); return;
}

void fn_0065c92a(X86 *RECOMP_CTX c) {
    {   /* 0065c92a PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c92au; recomp_jump(c, 0x65c92fu); return;
}

void fn_0065c92f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0065c92f MOV ECX,EBX */
    c->eip = 0x65c92fu; recomp_jump(c, 0x65c931u); return;
}

void fn_0065c931(X86 *RECOMP_CTX c) {
    {   /* 0065c931 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65c937u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c931u; recomp_jump(c, 0x65c937u); return;
}

void fn_0065c937(X86 *RECOMP_CTX c) {
    {   /* 0065c937 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c937u; recomp_jump(c, 0x65c93cu); return;
}

void fn_0065c93c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x128u);  /* 0065c93c LEA ECX,dword ptr [ESI + 0x128] */
    c->eip = 0x65c93cu; recomp_jump(c, 0x65c942u); return;
}

void fn_0065c942(X86 *RECOMP_CTX c) {
    {   /* 0065c942 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65c948u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c942u; recomp_jump(c, 0x65c948u); return;
}

void fn_0065c948(X86 *RECOMP_CTX c) {
    {   /* 0065c948 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c948u; recomp_jump(c, 0x65c94du); return;
}

void fn_0065c94d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x160u);  /* 0065c94d LEA ECX,dword ptr [ESI + 0x160] */
    c->eip = 0x65c94du; recomp_jump(c, 0x65c953u); return;
}

void fn_0065c953(X86 *RECOMP_CTX c) {
    {   /* 0065c953 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65c959u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c953u; recomp_jump(c, 0x65c959u); return;
}

void fn_0065c959(X86 *RECOMP_CTX c) {
    {   /* 0065c959 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c959u; recomp_jump(c, 0x65c95eu); return;
}

void fn_0065c95e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x144u);  /* 0065c95e LEA ECX,dword ptr [ESI + 0x144] */
    c->eip = 0x65c95eu; recomp_jump(c, 0x65c964u); return;
}

void fn_0065c964(X86 *RECOMP_CTX c) {
    {   /* 0065c964 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65c96au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c964u; recomp_jump(c, 0x65c96au); return;
}

void fn_0065c96a(X86 *RECOMP_CTX c) {
    {   /* 0065c96a PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c96au; recomp_jump(c, 0x65c96fu); return;
}

void fn_0065c96f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x17cu);  /* 0065c96f LEA ECX,dword ptr [ESI + 0x17c] */
    c->eip = 0x65c96fu; recomp_jump(c, 0x65c975u); return;
}

void fn_0065c975(X86 *RECOMP_CTX c) {
    {   /* 0065c975 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65c97bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c975u; recomp_jump(c, 0x65c97bu); return;
}

void fn_0065c97b(X86 *RECOMP_CTX c) {
    {   /* 0065c97b PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c97bu; recomp_jump(c, 0x65c980u); return;
}

void fn_0065c980(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x198u);  /* 0065c980 LEA ECX,dword ptr [ESI + 0x198] */
    c->eip = 0x65c980u; recomp_jump(c, 0x65c986u); return;
}

void fn_0065c986(X86 *RECOMP_CTX c) {
    {   /* 0065c986 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65c98cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c986u; recomp_jump(c, 0x65c98cu); return;
}

void fn_0065c98c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xf0u));  /* 0065c98c MOV EAX,dword ptr [ESI + 0xf0] */
    c->eip = 0x65c98cu; recomp_jump(c, 0x65c992u); return;
}

void fn_0065c992(X86 *RECOMP_CTX c) {
    {   /* 0065c992 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65c992u; recomp_jump(c, 0x65c994u); return;
}

void fn_0065c994(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xecu);  /* 0065c994 LEA ECX,dword ptr [ESI + 0xec] */
    c->eip = 0x65c994u; recomp_jump(c, 0x65c99au); return;
}

void fn_0065c99a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0065c99a MOV dword ptr [EBP + -0x4],0x1 */
    c->eip = 0x65c99au; recomp_jump(c, 0x65c9a1u); return;
}

void fn_0065c9a1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65c9a1u; recomp_jump(c, 0x65c9a7u); return; }  /* 0065c9a1 JNE 0x65c9a7 */
    c->eip = 0x65c9a1u; recomp_jump(c, 0x65c9a3u); return;
}

void fn_0065c9a3(X86 *RECOMP_CTX c) {
    {   /* 0065c9a3 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65c9a3u; recomp_jump(c, 0x65c9a5u); return;
}

void fn_0065c9a5(X86 *RECOMP_CTX c) {
    c->eip = 0x65c9a5u; recomp_jump(c, 0x65c9afu); return;  /* 0065c9a5 JMP 0x65c9af */
}

void fn_0065c9a7(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x8u));  /* 0065c9a7 MOV EBX,dword ptr [ECX + 0x8] */
    c->eip = 0x65c9a7u; recomp_jump(c, 0x65c9aau); return;
}

void fn_0065c9aa(X86 *RECOMP_CTX c) {
    {   /* 0065c9aa SUB EBX,EAX */
        uint32_t a_ = c->r[3], b_ = c->r[0];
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
    c->eip = 0x65c9aau; recomp_jump(c, 0x65c9acu); return;
}

void fn_0065c9ac(X86 *RECOMP_CTX c) {
    c->r[3] = sar32_f(c, c->r[3], 0x2u);  /* 0065c9ac SAR EBX,0x2 */
    c->eip = 0x65c9acu; recomp_jump(c, 0x65c9afu); return;
}

void fn_0065c9af(X86 *RECOMP_CTX c) {
    {   /* 0065c9af TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65c9afu; recomp_jump(c, 0x65c9b1u); return;
}

void fn_0065c9b1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65c9b1u; recomp_jump(c, 0x65c9d0u); return; }  /* 0065c9b1 JE 0x65c9d0 */
    c->eip = 0x65c9b1u; recomp_jump(c, 0x65c9b3u); return;
}

void fn_0065c9b3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xcu));  /* 0065c9b3 MOV EDX,dword ptr [ECX + 0xc] */
    c->eip = 0x65c9b3u; recomp_jump(c, 0x65c9b6u); return;
}

void fn_0065c9b6(X86 *RECOMP_CTX c) {
    {   /* 0065c9b6 SUB EDX,EAX */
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
    c->eip = 0x65c9b6u; recomp_jump(c, 0x65c9b8u); return;
}

void fn_0065c9b8(X86 *RECOMP_CTX c) {
    c->r[2] = sar32_f(c, c->r[2], 0x2u);  /* 0065c9b8 SAR EDX,0x2 */
    c->eip = 0x65c9b8u; recomp_jump(c, 0x65c9bbu); return;
}

void fn_0065c9bb(X86 *RECOMP_CTX c) {
    {   /* 0065c9bb CMP EBX,EDX */
        uint32_t a_ = c->r[3], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65c9bbu; recomp_jump(c, 0x65c9bdu); return;
}

void fn_0065c9bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_cf) { c->eip = 0x65c9bdu; recomp_jump(c, 0x65c9d0u); return; }  /* 0065c9bd JAE 0x65c9d0 */
    c->eip = 0x65c9bdu; recomp_jump(c, 0x65c9bfu); return;
}

void fn_0065c9bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065c9bf MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65c9bfu; recomp_jump(c, 0x65c9c2u); return;
}

void fn_0065c9c2(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x1u));  /* 0065c9c2 MOV dword ptr [EAX],0x1 */
    c->eip = 0x65c9c2u; recomp_jump(c, 0x65c9c8u); return;
}

void fn_0065c9c8(X86 *RECOMP_CTX c) {
    {   /* 0065c9c8 ADD EAX,0x4 */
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
    c->eip = 0x65c9c8u; recomp_jump(c, 0x65c9cbu); return;
}

void fn_0065c9cb(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 0065c9cb MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x65c9cbu; recomp_jump(c, 0x65c9ceu); return;
}

void fn_0065c9ce(X86 *RECOMP_CTX c) {
    c->eip = 0x65c9ceu; recomp_jump(c, 0x65c9dfu); return;  /* 0065c9ce JMP 0x65c9df */
}

void fn_0065c9d0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065c9d0 MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65c9d0u; recomp_jump(c, 0x65c9d3u); return;
}

void fn_0065c9d3(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0065c9d3 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65c9d3u; recomp_jump(c, 0x65c9d6u); return;
}

void fn_0065c9d6(X86 *RECOMP_CTX c) {
    {   /* 0065c9d6 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c9d6u; recomp_jump(c, 0x65c9d7u); return;
}

void fn_0065c9d7(X86 *RECOMP_CTX c) {
    {   /* 0065c9d7 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c9d7u; recomp_jump(c, 0x65c9d9u); return;
}

void fn_0065c9d9(X86 *RECOMP_CTX c) {
    {   /* 0065c9d9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c9d9u; recomp_jump(c, 0x65c9dau); return;
}

void fn_0065c9da(X86 *RECOMP_CTX c) {
    {   /* 0065c9da CALL 0x4751a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65c9dfu);
        recomp_call(c, 0x4751a0u);
    }
    c->eip = 0x65c9dau; recomp_jump(c, 0x65c9dfu); return;
}

void fn_0065c9df(X86 *RECOMP_CTX c) {
    {   /* 0065c9df PUSH 0x87ff0c */
        uint32_t v_ = 0x87ff0cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c9dfu; recomp_jump(c, 0x65c9e4u); return;
}

void fn_0065c9e4(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065c9e4 MOV ECX,EDI */
    c->eip = 0x65c9e4u; recomp_jump(c, 0x65c9e6u); return;
}

void fn_0065c9e6(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe8u), (uint32_t)(0x20u));  /* 0065c9e6 MOV dword ptr [ESI + 0xe8],0x20 */
    c->eip = 0x65c9e6u; recomp_jump(c, 0x65c9f0u); return;
}

void fn_0065c9f0(X86 *RECOMP_CTX c) {
    {   /* 0065c9f0 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65c9f6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65c9f0u; recomp_jump(c, 0x65c9f6u); return;
}

void fn_0065c9f6(X86 *RECOMP_CTX c) {
    {   /* 0065c9f6 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65c9f6u; recomp_jump(c, 0x65c9f9u); return;
}

void fn_0065c9f9(X86 *RECOMP_CTX c) {
    {   /* 0065c9f9 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65c9f9u; recomp_jump(c, 0x65c9feu); return;
}

void fn_0065c9fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 0065c9fe LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x65c9feu; recomp_jump(c, 0x65ca04u); return;
}

void fn_0065ca04(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd4u), (uint32_t)(0x5u));  /* 0065ca04 MOV dword ptr [ESI + 0xd4],0x5 */
    c->eip = 0x65ca04u; recomp_jump(c, 0x65ca0eu); return;
}

void fn_0065ca0e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xd8u), (uint32_t)(c->r[0]));  /* 0065ca0e MOV dword ptr [ESI + 0xd8],EAX */
    c->eip = 0x65ca0eu; recomp_jump(c, 0x65ca14u); return;
}

void fn_0065ca14(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xdcu), (uint32_t)(0xau));  /* 0065ca14 MOV dword ptr [ESI + 0xdc],0xa */
    c->eip = 0x65ca14u; recomp_jump(c, 0x65ca1eu); return;
}

void fn_0065ca1e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe0u), (uint32_t)(0x3e8u));  /* 0065ca1e MOV dword ptr [ESI + 0xe0],0x3e8 */
    c->eip = 0x65ca1eu; recomp_jump(c, 0x65ca28u); return;
}

void fn_0065ca28(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0xe4u), (uint32_t)(0x0u));  /* 0065ca28 MOV dword ptr [ESI + 0xe4],0x0 */
    c->eip = 0x65ca28u; recomp_jump(c, 0x65ca32u); return;
}

void fn_0065ca32(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x108u), (uint32_t)(c->r[0]));  /* 0065ca32 MOV dword ptr [ESI + 0x108],EAX */
    c->eip = 0x65ca32u; recomp_jump(c, 0x65ca38u); return;
}

void fn_0065ca38(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xffu), (uint8_t)(0x1u));  /* 0065ca38 MOV byte ptr [ESI + 0xff],0x1 */
    c->eip = 0x65ca38u; recomp_jump(c, 0x65ca3fu); return;
}

void fn_0065ca3f(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfeu), (uint8_t)(0x1u));  /* 0065ca3f MOV byte ptr [ESI + 0xfe],0x1 */
    c->eip = 0x65ca3fu; recomp_jump(c, 0x65ca46u); return;
}

void fn_0065ca46(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x100u), (uint8_t)(0x0u));  /* 0065ca46 MOV byte ptr [ESI + 0x100],0x0 */
    c->eip = 0x65ca46u; recomp_jump(c, 0x65ca4du); return;
}

void fn_0065ca4d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x101u), (uint8_t)(0x0u));  /* 0065ca4d MOV byte ptr [ESI + 0x101],0x0 */
    c->eip = 0x65ca4du; recomp_jump(c, 0x65ca54u); return;
}

void fn_0065ca54(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfdu), (uint8_t)(0x0u));  /* 0065ca54 MOV byte ptr [ESI + 0xfd],0x0 */
    c->eip = 0x65ca54u; recomp_jump(c, 0x65ca5bu); return;
}

void fn_0065ca5b(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x103u), (uint8_t)(0x1u));  /* 0065ca5b MOV byte ptr [ESI + 0x103],0x1 */
    c->eip = 0x65ca5bu; recomp_jump(c, 0x65ca62u); return;
}

void fn_0065ca62(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x102u), (uint8_t)(0x1u));  /* 0065ca62 MOV byte ptr [ESI + 0x102],0x1 */
    c->eip = 0x65ca62u; recomp_jump(c, 0x65ca69u); return;
}

void fn_0065ca69(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xfcu), (uint8_t)(0x1u));  /* 0065ca69 MOV byte ptr [ESI + 0xfc],0x1 */
    c->eip = 0x65ca69u; recomp_jump(c, 0x65ca70u); return;
}

void fn_0065ca70(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x104u), (uint8_t)(0x0u));  /* 0065ca70 MOV byte ptr [ESI + 0x104],0x0 */
    c->eip = 0x65ca70u; recomp_jump(c, 0x65ca77u); return;
}

void fn_0065ca77(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x105u), (uint8_t)(0x0u));  /* 0065ca77 MOV byte ptr [ESI + 0x105],0x0 */
    c->eip = 0x65ca77u; recomp_jump(c, 0x65ca7eu); return;
}

void fn_0065ca7e(X86 *RECOMP_CTX c) {
    {   /* 0065ca7e CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65ca84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ca7eu; recomp_jump(c, 0x65ca84u); return;
}

void fn_0065ca84(X86 *RECOMP_CTX c) {
    {   /* 0065ca84 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ca84u; recomp_jump(c, 0x65ca89u); return;
}

void fn_0065ca89(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x9cu);  /* 0065ca89 LEA ECX,dword ptr [ESI + 0x9c] */
    c->eip = 0x65ca89u; recomp_jump(c, 0x65ca8fu); return;
}

void fn_0065ca8f(X86 *RECOMP_CTX c) {
    {   /* 0065ca8f CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65ca95u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ca8fu; recomp_jump(c, 0x65ca95u); return;
}

void fn_0065ca95(X86 *RECOMP_CTX c) {
    {   /* 0065ca95 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ca95u; recomp_jump(c, 0x65ca9au); return;
}

void fn_0065ca9a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xb8u);  /* 0065ca9a LEA ECX,dword ptr [ESI + 0xb8] */
    c->eip = 0x65ca9au; recomp_jump(c, 0x65caa0u); return;
}

void fn_0065caa0(X86 *RECOMP_CTX c) {
    {   /* 0065caa0 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65caa6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65caa0u; recomp_jump(c, 0x65caa6u); return;
}

void fn_0065caa6(X86 *RECOMP_CTX c) {
    {   /* 0065caa6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65caa6u; recomp_jump(c, 0x65caa7u); return;
}

void fn_0065caa7(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065caa7 MOV EAX,ESI */
    c->eip = 0x65caa7u; recomp_jump(c, 0x65caa9u); return;
}

void fn_0065caa9(X86 *RECOMP_CTX c) {
    {   /* 0065caa9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65caa9u; recomp_jump(c, 0x65caaau); return;
}

void fn_0065caaa(X86 *RECOMP_CTX c) {
    {   /* 0065caaa POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65caaau; recomp_jump(c, 0x65caabu); return;
}

void fn_0065caab(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065caab MOV ESP,EBP */
    c->eip = 0x65caabu; recomp_jump(c, 0x65caadu); return;
}

void fn_0065caad(X86 *RECOMP_CTX c) {
    {   /* 0065caad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65caadu; recomp_jump(c, 0x65caaeu); return;
}

void fn_0065caae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065caae RET */
}

void fn_0065ce10(X86 *RECOMP_CTX c) {
    {   /* 0065ce10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ce10u; recomp_jump(c, 0x65ce11u); return;
}

void fn_0065ce11(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065ce11 MOV ESI,ECX */
    c->eip = 0x65ce11u; recomp_jump(c, 0x65ce13u); return;
}

void fn_0065ce13(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 0065ce13 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x65ce13u; recomp_jump(c, 0x65ce1au); return;
}

void fn_0065ce1a(X86 *RECOMP_CTX c) {
    {   /* 0065ce1a PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ce1au; recomp_jump(c, 0x65ce1bu); return;
}

void fn_0065ce1b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0065ce1b MOV EAX,0x1 */
    c->eip = 0x65ce1bu; recomp_jump(c, 0x65ce20u); return;
}

void fn_0065ce20(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x906518u));  /* 0065ce20 MOV dword ptr [ESI],0x906518 */
    c->eip = 0x65ce20u; recomp_jump(c, 0x65ce26u); return;
}

void fn_0065ce26(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x906500u));  /* 0065ce26 MOV dword ptr [ESI + 0x4],0x906500 */
    c->eip = 0x65ce26u; recomp_jump(c, 0x65ce2du); return;
}

void fn_0065ce2d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 0065ce2d LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x65ce2du; recomp_jump(c, 0x65ce30u); return;
}

void fn_0065ce30(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0065ce30 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x65ce30u; recomp_jump(c, 0x65ce33u); return;
}

void fn_0065ce33(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065ce33 MOV ECX,EDI */
    c->eip = 0x65ce33u; recomp_jump(c, 0x65ce35u); return;
}

void fn_0065ce35(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 0065ce35 MOV byte ptr [ESI + 0xc],AL */
    c->eip = 0x65ce35u; recomp_jump(c, 0x65ce38u); return;
}

void fn_0065ce38(X86 *RECOMP_CTX c) {
    {   /* 0065ce38 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ce3eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ce38u; recomp_jump(c, 0x65ce3eu); return;
}

void fn_0065ce3e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1cu);  /* 0065ce3e LEA ECX,dword ptr [EDI + 0x1c] */
    c->eip = 0x65ce3eu; recomp_jump(c, 0x65ce41u); return;
}

void fn_0065ce41(X86 *RECOMP_CTX c) {
    {   /* 0065ce41 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ce47u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ce41u; recomp_jump(c, 0x65ce47u); return;
}

void fn_0065ce47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x38u);  /* 0065ce47 LEA ECX,dword ptr [EDI + 0x38] */
    c->eip = 0x65ce47u; recomp_jump(c, 0x65ce4au); return;
}

void fn_0065ce4a(X86 *RECOMP_CTX c) {
    {   /* 0065ce4a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ce50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ce4au; recomp_jump(c, 0x65ce50u); return;
}

void fn_0065ce50(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x64u);  /* 0065ce50 LEA ECX,dword ptr [ESI + 0x64] */
    c->eip = 0x65ce50u; recomp_jump(c, 0x65ce53u); return;
}

void fn_0065ce53(X86 *RECOMP_CTX c) {
    {   /* 0065ce53 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ce59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ce53u; recomp_jump(c, 0x65ce59u); return;
}

void fn_0065ce59(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 0065ce59 LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x65ce59u; recomp_jump(c, 0x65ce5fu); return;
}

void fn_0065ce5f(X86 *RECOMP_CTX c) {
    {   /* 0065ce5f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65ce65u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ce5fu; recomp_jump(c, 0x65ce65u); return;
}

void fn_0065ce65(X86 *RECOMP_CTX c) {
    {   /* 0065ce65 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ce65u; recomp_jump(c, 0x65ce6au); return;
}

void fn_0065ce6a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065ce6a MOV ECX,EDI */
    c->eip = 0x65ce6au; recomp_jump(c, 0x65ce6cu); return;
}

void fn_0065ce6c(X86 *RECOMP_CTX c) {
    {   /* 0065ce6c CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65ce72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ce6cu; recomp_jump(c, 0x65ce72u); return;
}

void fn_0065ce72(X86 *RECOMP_CTX c) {
    {   /* 0065ce72 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ce72u; recomp_jump(c, 0x65ce77u); return;
}

void fn_0065ce77(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0065ce77 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65ce77u; recomp_jump(c, 0x65ce7au); return;
}

void fn_0065ce7a(X86 *RECOMP_CTX c) {
    {   /* 0065ce7a CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65ce80u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ce7au; recomp_jump(c, 0x65ce80u); return;
}

void fn_0065ce80(X86 *RECOMP_CTX c) {
    {   /* 0065ce80 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ce80u; recomp_jump(c, 0x65ce85u); return;
}

void fn_0065ce85(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 0065ce85 LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x65ce85u; recomp_jump(c, 0x65ce88u); return;
}

void fn_0065ce88(X86 *RECOMP_CTX c) {
    {   /* 0065ce88 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65ce8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ce88u; recomp_jump(c, 0x65ce8eu); return;
}

void fn_0065ce8e(X86 *RECOMP_CTX c) {
    {   /* 0065ce8e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65ce8eu; recomp_jump(c, 0x65ce8fu); return;
}

void fn_0065ce8f(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065ce8f MOV EAX,ESI */
    c->eip = 0x65ce8fu; recomp_jump(c, 0x65ce91u); return;
}

void fn_0065ce91(X86 *RECOMP_CTX c) {
    {   /* 0065ce91 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65ce91u; recomp_jump(c, 0x65ce92u); return;
}

void fn_0065ce92(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065ce92 RET */
}

void fn_0065d140(X86 *RECOMP_CTX c) {
    {   /* 0065d140 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d140u; recomp_jump(c, 0x65d141u); return;
}

void fn_0065d141(X86 *RECOMP_CTX c) {
    {   /* 0065d141 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d141u; recomp_jump(c, 0x65d142u); return;
}

void fn_0065d142(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065d142 MOV ESI,ECX */
    c->eip = 0x65d142u; recomp_jump(c, 0x65d144u); return;
}

void fn_0065d144(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 0065d144 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x65d144u; recomp_jump(c, 0x65d14bu); return;
}

void fn_0065d14b(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x906618u));  /* 0065d14b MOV dword ptr [ESI],0x906618 */
    c->eip = 0x65d14bu; recomp_jump(c, 0x65d151u); return;
}

void fn_0065d151(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x906600u));  /* 0065d151 MOV dword ptr [ESI + 0x4],0x906600 */
    c->eip = 0x65d151u; recomp_jump(c, 0x65d158u); return;
}

void fn_0065d158(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0065d158 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x65d158u; recomp_jump(c, 0x65d15fu); return;
}

void fn_0065d15f(X86 *RECOMP_CTX c) {
    {   /* 0065d15f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d15fu; recomp_jump(c, 0x65d160u); return;
}

void fn_0065d160(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10u);  /* 0065d160 LEA ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x65d160u; recomp_jump(c, 0x65d163u); return;
}

void fn_0065d163(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)(0x1u));  /* 0065d163 MOV byte ptr [ESI + 0xc],0x1 */
    c->eip = 0x65d163u; recomp_jump(c, 0x65d167u); return;
}

void fn_0065d167(X86 *RECOMP_CTX c) {
    {   /* 0065d167 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d16du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d167u; recomp_jump(c, 0x65d16du); return;
}

void fn_0065d16d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0065d16d LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65d16du; recomp_jump(c, 0x65d170u); return;
}

void fn_0065d170(X86 *RECOMP_CTX c) {
    {   /* 0065d170 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d176u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d170u; recomp_jump(c, 0x65d176u); return;
}

void fn_0065d176(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x48u);  /* 0065d176 LEA EDI,dword ptr [ESI + 0x48] */
    c->eip = 0x65d176u; recomp_jump(c, 0x65d179u); return;
}

void fn_0065d179(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065d179 MOV ECX,EDI */
    c->eip = 0x65d179u; recomp_jump(c, 0x65d17bu); return;
}

void fn_0065d17b(X86 *RECOMP_CTX c) {
    {   /* 0065d17b CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d181u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d17bu; recomp_jump(c, 0x65d181u); return;
}

void fn_0065d181(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1cu);  /* 0065d181 LEA ECX,dword ptr [EDI + 0x1c] */
    c->eip = 0x65d181u; recomp_jump(c, 0x65d184u); return;
}

void fn_0065d184(X86 *RECOMP_CTX c) {
    {   /* 0065d184 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d18au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d184u; recomp_jump(c, 0x65d18au); return;
}

void fn_0065d18a(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0x84u);  /* 0065d18a LEA EBX,dword ptr [ESI + 0x84] */
    c->eip = 0x65d18au; recomp_jump(c, 0x65d190u); return;
}

void fn_0065d190(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0065d190 MOV ECX,EBX */
    c->eip = 0x65d190u; recomp_jump(c, 0x65d192u); return;
}

void fn_0065d192(X86 *RECOMP_CTX c) {
    {   /* 0065d192 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d198u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d192u; recomp_jump(c, 0x65d198u); return;
}

void fn_0065d198(X86 *RECOMP_CTX c) {
    {   /* 0065d198 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d198u; recomp_jump(c, 0x65d19du); return;
}

void fn_0065d19d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065d19d MOV ECX,EDI */
    c->eip = 0x65d19du; recomp_jump(c, 0x65d19fu); return;
}

void fn_0065d19f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x80u), (uint32_t)(0x1u));  /* 0065d19f MOV dword ptr [ESI + 0x80],0x1 */
    c->eip = 0x65d19fu; recomp_jump(c, 0x65d1a9u); return;
}

void fn_0065d1a9(X86 *RECOMP_CTX c) {
    {   /* 0065d1a9 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65d1afu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d1a9u; recomp_jump(c, 0x65d1afu); return;
}

void fn_0065d1af(X86 *RECOMP_CTX c) {
    {   /* 0065d1af PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d1afu; recomp_jump(c, 0x65d1b4u); return;
}

void fn_0065d1b4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x64u);  /* 0065d1b4 LEA ECX,dword ptr [ESI + 0x64] */
    c->eip = 0x65d1b4u; recomp_jump(c, 0x65d1b7u); return;
}

void fn_0065d1b7(X86 *RECOMP_CTX c) {
    {   /* 0065d1b7 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65d1bdu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d1b7u; recomp_jump(c, 0x65d1bdu); return;
}

void fn_0065d1bd(X86 *RECOMP_CTX c) {
    {   /* 0065d1bd PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d1bdu; recomp_jump(c, 0x65d1c2u); return;
}

void fn_0065d1c2(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0065d1c2 MOV ECX,EBX */
    c->eip = 0x65d1c2u; recomp_jump(c, 0x65d1c4u); return;
}

void fn_0065d1c4(X86 *RECOMP_CTX c) {
    {   /* 0065d1c4 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65d1cau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d1c4u; recomp_jump(c, 0x65d1cau); return;
}

void fn_0065d1ca(X86 *RECOMP_CTX c) {
    {   /* 0065d1ca POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65d1cau; recomp_jump(c, 0x65d1cbu); return;
}

void fn_0065d1cb(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065d1cb MOV EAX,ESI */
    c->eip = 0x65d1cbu; recomp_jump(c, 0x65d1cdu); return;
}

void fn_0065d1cd(X86 *RECOMP_CTX c) {
    {   /* 0065d1cd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65d1cdu; recomp_jump(c, 0x65d1ceu); return;
}

void fn_0065d1ce(X86 *RECOMP_CTX c) {
    {   /* 0065d1ce POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65d1ceu; recomp_jump(c, 0x65d1cfu); return;
}

void fn_0065d1cf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065d1cf RET */
}

void fn_0065d200(X86 *RECOMP_CTX c) {
    {   /* 0065d200 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d200u; recomp_jump(c, 0x65d201u); return;
}

void fn_0065d201(X86 *RECOMP_CTX c) {
    {   /* 0065d201 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d201u; recomp_jump(c, 0x65d202u); return;
}

void fn_0065d202(X86 *RECOMP_CTX c) {
    {   /* 0065d202 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65d202u; recomp_jump(c, 0x65d203u); return;
}

void fn_0065d203(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065d203 MOV ESI,ECX */
    c->eip = 0x65d203u; recomp_jump(c, 0x65d205u); return;
}

void fn_0065d205(X86 *RECOMP_CTX c) {
    {   /* 0065d205 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d20bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d205u; recomp_jump(c, 0x65d20bu); return;
}

void fn_0065d20b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1cu);  /* 0065d20b LEA ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x65d20bu; recomp_jump(c, 0x65d20eu); return;
}

void fn_0065d20e(X86 *RECOMP_CTX c) {
    {   /* 0065d20e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d214u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d20eu; recomp_jump(c, 0x65d214u); return;
}

void fn_0065d214(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x38u);  /* 0065d214 LEA ECX,dword ptr [ESI + 0x38] */
    c->eip = 0x65d214u; recomp_jump(c, 0x65d217u); return;
}

void fn_0065d217(X86 *RECOMP_CTX c) {
    {   /* 0065d217 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d21du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d217u; recomp_jump(c, 0x65d21du); return;
}

void fn_0065d21d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x54u);  /* 0065d21d LEA ECX,dword ptr [ESI + 0x54] */
    c->eip = 0x65d21du; recomp_jump(c, 0x65d220u); return;
}

void fn_0065d220(X86 *RECOMP_CTX c) {
    {   /* 0065d220 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d226u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d220u; recomp_jump(c, 0x65d226u); return;
}

void fn_0065d226(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x70u);  /* 0065d226 LEA EDI,dword ptr [ESI + 0x70] */
    c->eip = 0x65d226u; recomp_jump(c, 0x65d229u); return;
}

void fn_0065d229(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3u;  /* 0065d229 MOV EBX,0x3 */
    c->eip = 0x65d229u; recomp_jump(c, 0x65d22eu); return;
}

void fn_0065d22e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0065d22e MOV EDI,EDI */
    c->eip = 0x65d22eu; recomp_jump(c, 0x65d230u); return;
}

void fn_0065d230(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065d230 MOV ECX,EDI */
    c->eip = 0x65d230u; recomp_jump(c, 0x65d232u); return;
}

void fn_0065d232(X86 *RECOMP_CTX c) {
    {   /* 0065d232 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d238u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d232u; recomp_jump(c, 0x65d238u); return;
}

void fn_0065d238(X86 *RECOMP_CTX c) {
    {   /* 0065d238 ADD EDI,0x1c */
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
    c->eip = 0x65d238u; recomp_jump(c, 0x65d23bu); return;
}

void fn_0065d23b(X86 *RECOMP_CTX c) {
    {   /* 0065d23b SUB EBX,0x1 */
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
    c->eip = 0x65d23bu; recomp_jump(c, 0x65d23eu); return;
}

void fn_0065d23e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65d23eu; recomp_jump(c, 0x65d230u); return; }  /* 0065d23e JNE 0x65d230 */
    c->eip = 0x65d23eu; recomp_jump(c, 0x65d240u); return;
}

void fn_0065d240(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0xc4u);  /* 0065d240 LEA EDI,dword ptr [ESI + 0xc4] */
    c->eip = 0x65d240u; recomp_jump(c, 0x65d246u); return;
}

void fn_0065d246(X86 *RECOMP_CTX c) {
    c->r[3] = 0x3u;  /* 0065d246 MOV EBX,0x3 */
    c->eip = 0x65d246u; recomp_jump(c, 0x65d24bu); return;
}

void fn_0065d24b(X86 *RECOMP_CTX c) {
    c->eip = 0x65d24bu; recomp_jump(c, 0x65d250u); return;  /* 0065d24b JMP 0x65d250 */
}

void fn_0065d250(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065d250 MOV ECX,EDI */
    c->eip = 0x65d250u; recomp_jump(c, 0x65d252u); return;
}

void fn_0065d252(X86 *RECOMP_CTX c) {
    {   /* 0065d252 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d258u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d252u; recomp_jump(c, 0x65d258u); return;
}

void fn_0065d258(X86 *RECOMP_CTX c) {
    {   /* 0065d258 ADD EDI,0x1c */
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
    c->eip = 0x65d258u; recomp_jump(c, 0x65d25bu); return;
}

void fn_0065d25b(X86 *RECOMP_CTX c) {
    {   /* 0065d25b SUB EBX,0x1 */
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
    c->eip = 0x65d25bu; recomp_jump(c, 0x65d25eu); return;
}

void fn_0065d25e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65d25eu; recomp_jump(c, 0x65d250u); return; }  /* 0065d25e JNE 0x65d250 */
    c->eip = 0x65d25eu; recomp_jump(c, 0x65d260u); return;
}

void fn_0065d260(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x118u);  /* 0065d260 LEA ECX,dword ptr [ESI + 0x118] */
    c->eip = 0x65d260u; recomp_jump(c, 0x65d266u); return;
}

void fn_0065d266(X86 *RECOMP_CTX c) {
    {   /* 0065d266 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d26cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d266u; recomp_jump(c, 0x65d26cu); return;
}

void fn_0065d26c(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x134u);  /* 0065d26c LEA ECX,dword ptr [ESI + 0x134] */
    c->eip = 0x65d26cu; recomp_jump(c, 0x65d272u); return;
}

void fn_0065d272(X86 *RECOMP_CTX c) {
    {   /* 0065d272 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d278u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d272u; recomp_jump(c, 0x65d278u); return;
}

void fn_0065d278(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x150u);  /* 0065d278 LEA ECX,dword ptr [ESI + 0x150] */
    c->eip = 0x65d278u; recomp_jump(c, 0x65d27eu); return;
}

void fn_0065d27e(X86 *RECOMP_CTX c) {
    {   /* 0065d27e CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d284u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d27eu; recomp_jump(c, 0x65d284u); return;
}

void fn_0065d284(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x16cu);  /* 0065d284 LEA ECX,dword ptr [ESI + 0x16c] */
    c->eip = 0x65d284u; recomp_jump(c, 0x65d28au); return;
}

void fn_0065d28a(X86 *RECOMP_CTX c) {
    {   /* 0065d28a CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65d290u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65d28au; recomp_jump(c, 0x65d290u); return;
}

void fn_0065d290(X86 *RECOMP_CTX c) {
    {   /* 0065d290 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65d290u; recomp_jump(c, 0x65d291u); return;
}

void fn_0065d291(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065d291 MOV EAX,ESI */
    c->eip = 0x65d291u; recomp_jump(c, 0x65d293u); return;
}

void fn_0065d293(X86 *RECOMP_CTX c) {
    {   /* 0065d293 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65d293u; recomp_jump(c, 0x65d294u); return;
}

void fn_0065d294(X86 *RECOMP_CTX c) {
    {   /* 0065d294 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65d294u; recomp_jump(c, 0x65d295u); return;
}

void fn_0065d295(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065d295 RET */
}

void fn_0065dbf0(X86 *RECOMP_CTX c) {
    {   /* 0065dbf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dbf0u; recomp_jump(c, 0x65dbf1u); return;
}

void fn_0065dbf1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065dbf1 MOV ESI,ECX */
    c->eip = 0x65dbf1u; recomp_jump(c, 0x65dbf3u); return;
}

void fn_0065dbf3(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 0065dbf3 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x65dbf3u; recomp_jump(c, 0x65dbfau); return;
}

void fn_0065dbfa(X86 *RECOMP_CTX c) {
    {   /* 0065dbfa PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dbfau; recomp_jump(c, 0x65dbfbu); return;
}

void fn_0065dbfb(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0065dbfb MOV EAX,0x1 */
    c->eip = 0x65dbfbu; recomp_jump(c, 0x65dc00u); return;
}

void fn_0065dc00(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x906750u));  /* 0065dc00 MOV dword ptr [ESI],0x906750 */
    c->eip = 0x65dc00u; recomp_jump(c, 0x65dc06u); return;
}

void fn_0065dc06(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x906738u));  /* 0065dc06 MOV dword ptr [ESI + 0x4],0x906738 */
    c->eip = 0x65dc06u; recomp_jump(c, 0x65dc0du); return;
}

void fn_0065dc0d(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x10u);  /* 0065dc0d LEA EDI,dword ptr [ESI + 0x10] */
    c->eip = 0x65dc0du; recomp_jump(c, 0x65dc10u); return;
}

void fn_0065dc10(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0065dc10 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x65dc10u; recomp_jump(c, 0x65dc13u); return;
}

void fn_0065dc13(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065dc13 MOV ECX,EDI */
    c->eip = 0x65dc13u; recomp_jump(c, 0x65dc15u); return;
}

void fn_0065dc15(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[0]));  /* 0065dc15 MOV byte ptr [ESI + 0xc],AL */
    c->eip = 0x65dc15u; recomp_jump(c, 0x65dc18u); return;
}

void fn_0065dc18(X86 *RECOMP_CTX c) {
    {   /* 0065dc18 CALL 0x65d200 */
        c->r[4] -= 4; wr32(c->r[4], 0x65dc1du);
        recomp_call(c, 0x65d200u);
    }
    c->eip = 0x65dc18u; recomp_jump(c, 0x65dc1du); return;
}

void fn_0065dc1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1a4u);  /* 0065dc1d LEA ECX,dword ptr [ESI + 0x1a4] */
    c->eip = 0x65dc1du; recomp_jump(c, 0x65dc23u); return;
}

void fn_0065dc23(X86 *RECOMP_CTX c) {
    {   /* 0065dc23 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc29u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc23u; recomp_jump(c, 0x65dc29u); return;
}

void fn_0065dc29(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x1c0u);  /* 0065dc29 LEA ECX,dword ptr [ESI + 0x1c0] */
    c->eip = 0x65dc29u; recomp_jump(c, 0x65dc2fu); return;
}

void fn_0065dc2f(X86 *RECOMP_CTX c) {
    {   /* 0065dc2f CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc35u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc2fu; recomp_jump(c, 0x65dc35u); return;
}

void fn_0065dc35(X86 *RECOMP_CTX c) {
    {   /* 0065dc35 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dc35u; recomp_jump(c, 0x65dc3au); return;
}

void fn_0065dc3a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065dc3a MOV ECX,EDI */
    c->eip = 0x65dc3au; recomp_jump(c, 0x65dc3cu); return;
}

void fn_0065dc3c(X86 *RECOMP_CTX c) {
    {   /* 0065dc3c CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc42u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc3cu; recomp_jump(c, 0x65dc42u); return;
}

void fn_0065dc42(X86 *RECOMP_CTX c) {
    {   /* 0065dc42 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dc42u; recomp_jump(c, 0x65dc47u); return;
}

void fn_0065dc47(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x2cu);  /* 0065dc47 LEA ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65dc47u; recomp_jump(c, 0x65dc4au); return;
}

void fn_0065dc4a(X86 *RECOMP_CTX c) {
    {   /* 0065dc4a CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc50u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc4au; recomp_jump(c, 0x65dc50u); return;
}

void fn_0065dc50(X86 *RECOMP_CTX c) {
    {   /* 0065dc50 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dc50u; recomp_jump(c, 0x65dc55u); return;
}

void fn_0065dc55(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 0065dc55 LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x65dc55u; recomp_jump(c, 0x65dc58u); return;
}

void fn_0065dc58(X86 *RECOMP_CTX c) {
    {   /* 0065dc58 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc5eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc58u; recomp_jump(c, 0x65dc5eu); return;
}

void fn_0065dc5e(X86 *RECOMP_CTX c) {
    {   /* 0065dc5e PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dc5eu; recomp_jump(c, 0x65dc63u); return;
}

void fn_0065dc63(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x64u);  /* 0065dc63 LEA ECX,dword ptr [ESI + 0x64] */
    c->eip = 0x65dc63u; recomp_jump(c, 0x65dc66u); return;
}

void fn_0065dc66(X86 *RECOMP_CTX c) {
    {   /* 0065dc66 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc6cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc66u; recomp_jump(c, 0x65dc6cu); return;
}

void fn_0065dc6c(X86 *RECOMP_CTX c) {
    {   /* 0065dc6c PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dc6cu; recomp_jump(c, 0x65dc71u); return;
}

void fn_0065dc71(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x128u);  /* 0065dc71 LEA ECX,dword ptr [ESI + 0x128] */
    c->eip = 0x65dc71u; recomp_jump(c, 0x65dc77u); return;
}

void fn_0065dc77(X86 *RECOMP_CTX c) {
    {   /* 0065dc77 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc7du);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc77u; recomp_jump(c, 0x65dc7du); return;
}

void fn_0065dc7d(X86 *RECOMP_CTX c) {
    {   /* 0065dc7d PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dc7du; recomp_jump(c, 0x65dc82u); return;
}

void fn_0065dc82(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x144u);  /* 0065dc82 LEA ECX,dword ptr [ESI + 0x144] */
    c->eip = 0x65dc82u; recomp_jump(c, 0x65dc88u); return;
}

void fn_0065dc88(X86 *RECOMP_CTX c) {
    {   /* 0065dc88 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc8eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc88u; recomp_jump(c, 0x65dc8eu); return;
}

void fn_0065dc8e(X86 *RECOMP_CTX c) {
    {   /* 0065dc8e PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dc8eu; recomp_jump(c, 0x65dc93u); return;
}

void fn_0065dc93(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x160u);  /* 0065dc93 LEA ECX,dword ptr [ESI + 0x160] */
    c->eip = 0x65dc93u; recomp_jump(c, 0x65dc99u); return;
}

void fn_0065dc99(X86 *RECOMP_CTX c) {
    {   /* 0065dc99 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dc9fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dc99u; recomp_jump(c, 0x65dc9fu); return;
}

void fn_0065dc9f(X86 *RECOMP_CTX c) {
    {   /* 0065dc9f PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dc9fu; recomp_jump(c, 0x65dca4u); return;
}

void fn_0065dca4(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x17cu);  /* 0065dca4 LEA ECX,dword ptr [ESI + 0x17c] */
    c->eip = 0x65dca4u; recomp_jump(c, 0x65dcaau); return;
}

void fn_0065dcaa(X86 *RECOMP_CTX c) {
    {   /* 0065dcaa CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dcb0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dcaau; recomp_jump(c, 0x65dcb0u); return;
}

void fn_0065dcb0(X86 *RECOMP_CTX c) {
    {   /* 0065dcb0 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dcb0u; recomp_jump(c, 0x65dcb5u); return;
}

void fn_0065dcb5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x80u);  /* 0065dcb5 LEA ECX,dword ptr [ESI + 0x80] */
    c->eip = 0x65dcb5u; recomp_jump(c, 0x65dcbbu); return;
}

void fn_0065dcbb(X86 *RECOMP_CTX c) {
    {   /* 0065dcbb CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dcc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dcbbu; recomp_jump(c, 0x65dcc1u); return;
}

void fn_0065dcc1(X86 *RECOMP_CTX c) {
    {   /* 0065dcc1 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dcc1u; recomp_jump(c, 0x65dcc6u); return;
}

void fn_0065dcc6(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x9cu);  /* 0065dcc6 LEA ECX,dword ptr [ESI + 0x9c] */
    c->eip = 0x65dcc6u; recomp_jump(c, 0x65dcccu); return;
}

void fn_0065dccc(X86 *RECOMP_CTX c) {
    {   /* 0065dccc CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dcd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dcccu; recomp_jump(c, 0x65dcd2u); return;
}

void fn_0065dcd2(X86 *RECOMP_CTX c) {
    {   /* 0065dcd2 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dcd2u; recomp_jump(c, 0x65dcd7u); return;
}

void fn_0065dcd7(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xb8u);  /* 0065dcd7 LEA ECX,dword ptr [ESI + 0xb8] */
    c->eip = 0x65dcd7u; recomp_jump(c, 0x65dcddu); return;
}

void fn_0065dcdd(X86 *RECOMP_CTX c) {
    {   /* 0065dcdd CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dce3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dcddu; recomp_jump(c, 0x65dce3u); return;
}

void fn_0065dce3(X86 *RECOMP_CTX c) {
    {   /* 0065dce3 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dce3u; recomp_jump(c, 0x65dce8u); return;
}

void fn_0065dce8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xd4u);  /* 0065dce8 LEA ECX,dword ptr [ESI + 0xd4] */
    c->eip = 0x65dce8u; recomp_jump(c, 0x65dceeu); return;
}

void fn_0065dcee(X86 *RECOMP_CTX c) {
    {   /* 0065dcee CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dcf4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dceeu; recomp_jump(c, 0x65dcf4u); return;
}

void fn_0065dcf4(X86 *RECOMP_CTX c) {
    {   /* 0065dcf4 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dcf4u; recomp_jump(c, 0x65dcf9u); return;
}

void fn_0065dcf9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xf0u);  /* 0065dcf9 LEA ECX,dword ptr [ESI + 0xf0] */
    c->eip = 0x65dcf9u; recomp_jump(c, 0x65dcffu); return;
}

void fn_0065dcff(X86 *RECOMP_CTX c) {
    {   /* 0065dcff CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dd05u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dcffu; recomp_jump(c, 0x65dd05u); return;
}

void fn_0065dd05(X86 *RECOMP_CTX c) {
    {   /* 0065dd05 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65dd05u; recomp_jump(c, 0x65dd0au); return;
}

void fn_0065dd0a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x10cu);  /* 0065dd0a LEA ECX,dword ptr [ESI + 0x10c] */
    c->eip = 0x65dd0au; recomp_jump(c, 0x65dd10u); return;
}

void fn_0065dd10(X86 *RECOMP_CTX c) {
    {   /* 0065dd10 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65dd16u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65dd10u; recomp_jump(c, 0x65dd16u); return;
}

void fn_0065dd16(X86 *RECOMP_CTX c) {
    {   /* 0065dd16 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65dd16u; recomp_jump(c, 0x65dd18u); return;
}

void fn_0065dd18(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x198u), (uint8_t)((uint8_t)c->r[0]));  /* 0065dd18 MOV byte ptr [ESI + 0x198],AL */
    c->eip = 0x65dd18u; recomp_jump(c, 0x65dd1eu); return;
}

void fn_0065dd1e(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x199u), (uint8_t)((uint8_t)c->r[0]));  /* 0065dd1e MOV byte ptr [ESI + 0x199],AL */
    c->eip = 0x65dd1eu; recomp_jump(c, 0x65dd24u); return;
}

void fn_0065dd24(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x19au), (uint8_t)((uint8_t)c->r[0]));  /* 0065dd24 MOV byte ptr [ESI + 0x19a],AL */
    c->eip = 0x65dd24u; recomp_jump(c, 0x65dd2au); return;
}

void fn_0065dd2a(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x19bu), (uint8_t)((uint8_t)c->r[0]));  /* 0065dd2a MOV byte ptr [ESI + 0x19b],AL */
    c->eip = 0x65dd2au; recomp_jump(c, 0x65dd30u); return;
}

void fn_0065dd30(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[6] + 0x19cu);  /* 0065dd30 LEA EDX,dword ptr [ESI + 0x19c] */
    c->eip = 0x65dd30u; recomp_jump(c, 0x65dd36u); return;
}

void fn_0065dd36(X86 *RECOMP_CTX c) {
    {   /* 0065dd36 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65dd36u; recomp_jump(c, 0x65dd38u); return;
}

void fn_0065dd38(X86 *RECOMP_CTX c) {
    wr16(c->r[2], (uint16_t)((uint16_t)c->r[1]));  /* 0065dd38 MOV word ptr [EDX],CX */
    c->eip = 0x65dd38u; recomp_jump(c, 0x65dd3bu); return;
}

void fn_0065dd3b(X86 *RECOMP_CTX c) {
    wr8((c->r[2] + 0x2u), (uint8_t)((uint8_t)c->r[1]));  /* 0065dd3b MOV byte ptr [EDX + 0x2],CL */
    c->eip = 0x65dd3bu; recomp_jump(c, 0x65dd3eu); return;
}

void fn_0065dd3e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1a0u), (uint32_t)(c->r[0]));  /* 0065dd3e MOV dword ptr [ESI + 0x1a0],EAX */
    c->eip = 0x65dd3eu; recomp_jump(c, 0x65dd44u); return;
}

void fn_0065dd44(X86 *RECOMP_CTX c) {
    {   /* 0065dd44 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65dd44u; recomp_jump(c, 0x65dd45u); return;
}

void fn_0065dd45(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065dd45 MOV EAX,ESI */
    c->eip = 0x65dd45u; recomp_jump(c, 0x65dd47u); return;
}

void fn_0065dd47(X86 *RECOMP_CTX c) {
    {   /* 0065dd47 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65dd47u; recomp_jump(c, 0x65dd48u); return;
}

void fn_0065dd48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065dd48 RET */
}

void fn_0065e0e0(X86 *RECOMP_CTX c) {
    {   /* 0065e0e0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e0e0u; recomp_jump(c, 0x65e0e1u); return;
}

void fn_0065e0e1(X86 *RECOMP_CTX c) {
    {   /* 0065e0e1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e0e1u; recomp_jump(c, 0x65e0e2u); return;
}

void fn_0065e0e2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065e0e2 MOV ESI,ECX */
    c->eip = 0x65e0e2u; recomp_jump(c, 0x65e0e4u); return;
}

void fn_0065e0e4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x8ac144u));  /* 0065e0e4 MOV dword ptr [ESI + 0x4],0x8ac144 */
    c->eip = 0x65e0e4u; recomp_jump(c, 0x65e0ebu); return;
}

void fn_0065e0eb(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[6] + 0xcu);  /* 0065e0eb LEA EBX,dword ptr [ESI + 0xc] */
    c->eip = 0x65e0ebu; recomp_jump(c, 0x65e0eeu); return;
}

void fn_0065e0ee(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x906b88u));  /* 0065e0ee MOV dword ptr [ESI],0x906b88 */
    c->eip = 0x65e0eeu; recomp_jump(c, 0x65e0f4u); return;
}

void fn_0065e0f4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x906b70u));  /* 0065e0f4 MOV dword ptr [ESI + 0x4],0x906b70 */
    c->eip = 0x65e0f4u; recomp_jump(c, 0x65e0fbu); return;
}

void fn_0065e0fb(X86 *RECOMP_CTX c) {
    {   /* 0065e0fb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e0fbu; recomp_jump(c, 0x65e0fcu); return;
}

void fn_0065e0fc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0065e0fc MOV ECX,EBX */
    c->eip = 0x65e0fcu; recomp_jump(c, 0x65e0feu); return;
}

void fn_0065e0fe(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0065e0fe MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x65e0feu; recomp_jump(c, 0x65e105u); return;
}

void fn_0065e105(X86 *RECOMP_CTX c) {
    {   /* 0065e105 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65e10bu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e105u; recomp_jump(c, 0x65e10bu); return;
}

void fn_0065e10b(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x2cu);  /* 0065e10b LEA EDI,dword ptr [ESI + 0x2c] */
    c->eip = 0x65e10bu; recomp_jump(c, 0x65e10eu); return;
}

void fn_0065e10e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065e10e MOV ECX,EDI */
    c->eip = 0x65e10eu; recomp_jump(c, 0x65e110u); return;
}

void fn_0065e110(X86 *RECOMP_CTX c) {
    {   /* 0065e110 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65e116u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e110u; recomp_jump(c, 0x65e116u); return;
}

void fn_0065e116(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[7] + 0x1cu);  /* 0065e116 LEA ECX,dword ptr [EDI + 0x1c] */
    c->eip = 0x65e116u; recomp_jump(c, 0x65e119u); return;
}

void fn_0065e119(X86 *RECOMP_CTX c) {
    {   /* 0065e119 CALL dword ptr [0x87f31c] */
        uint32_t t_ = rd32(0x87f31cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65e11fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e119u; recomp_jump(c, 0x65e11fu); return;
}

void fn_0065e11f(X86 *RECOMP_CTX c) {
    {   /* 0065e11f PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e11fu; recomp_jump(c, 0x65e124u); return;
}

void fn_0065e124(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 0065e124 MOV ECX,EBX */
    c->eip = 0x65e124u; recomp_jump(c, 0x65e126u); return;
}

void fn_0065e126(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(0xffffffffu));  /* 0065e126 MOV dword ptr [ESI + 0x6c],0xffffffff */
    c->eip = 0x65e126u; recomp_jump(c, 0x65e12du); return;
}

void fn_0065e12d(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0x70u), (uint8_t)(0x0u));  /* 0065e12d MOV byte ptr [ESI + 0x70],0x0 */
    c->eip = 0x65e12du; recomp_jump(c, 0x65e131u); return;
}

void fn_0065e131(X86 *RECOMP_CTX c) {
    {   /* 0065e131 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65e137u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e131u; recomp_jump(c, 0x65e137u); return;
}

void fn_0065e137(X86 *RECOMP_CTX c) {
    {   /* 0065e137 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e137u; recomp_jump(c, 0x65e139u); return;
}

void fn_0065e139(X86 *RECOMP_CTX c) {
    {   /* 0065e139 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e139u; recomp_jump(c, 0x65e13eu); return;
}

void fn_0065e13e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065e13e MOV ECX,EDI */
    c->eip = 0x65e13eu; recomp_jump(c, 0x65e140u); return;
}

void fn_0065e140(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x28u), (uint32_t)(c->r[3]));  /* 0065e140 MOV dword ptr [ESI + 0x28],EBX */
    c->eip = 0x65e140u; recomp_jump(c, 0x65e143u); return;
}

void fn_0065e143(X86 *RECOMP_CTX c) {
    {   /* 0065e143 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65e149u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e143u; recomp_jump(c, 0x65e149u); return;
}

void fn_0065e149(X86 *RECOMP_CTX c) {
    {   /* 0065e149 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e149u; recomp_jump(c, 0x65e14eu); return;
}

void fn_0065e14e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x48u);  /* 0065e14e LEA ECX,dword ptr [ESI + 0x48] */
    c->eip = 0x65e14eu; recomp_jump(c, 0x65e151u); return;
}

void fn_0065e151(X86 *RECOMP_CTX c) {
    {   /* 0065e151 CALL dword ptr [0x87f388] */
        uint32_t t_ = rd32(0x87f388u);
        c->r[4] -= 4; wr32(c->r[4], 0x65e157u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e151u; recomp_jump(c, 0x65e157u); return;
}

void fn_0065e157(X86 *RECOMP_CTX c) {
    {   /* 0065e157 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65e157u; recomp_jump(c, 0x65e158u); return;
}

void fn_0065e158(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 0065e158 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x65e158u; recomp_jump(c, 0x65e15bu); return;
}

void fn_0065e15b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 0065e15b MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x65e15bu; recomp_jump(c, 0x65e15eu); return;
}

void fn_0065e15e(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0065e15e MOV EAX,ESI */
    c->eip = 0x65e15eu; recomp_jump(c, 0x65e160u); return;
}

void fn_0065e160(X86 *RECOMP_CTX c) {
    {   /* 0065e160 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e160u; recomp_jump(c, 0x65e161u); return;
}

void fn_0065e161(X86 *RECOMP_CTX c) {
    {   /* 0065e161 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65e161u; recomp_jump(c, 0x65e162u); return;
}

void fn_0065e162(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e162 RET */
}

void fn_0065e170(X86 *RECOMP_CTX c) {
    {   /* 0065e170 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e170u; recomp_jump(c, 0x65e171u); return;
}

void fn_0065e171(X86 *RECOMP_CTX c) {
    {   /* 0065e171 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e171u; recomp_jump(c, 0x65e172u); return;
}

void fn_0065e172(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[1]);  /* 0065e172 MOV EDI,dword ptr [ECX] */
    c->eip = 0x65e172u; recomp_jump(c, 0x65e174u); return;
}

void fn_0065e174(X86 *RECOMP_CTX c) {
    {   /* 0065e174 CMP dword ptr [EDI + 0x14],0x2 */
        uint32_t ad_ = (c->r[7] + 0x14u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e174u; recomp_jump(c, 0x65e178u); return;
}

void fn_0065e178(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x58u));  /* 0065e178 MOV ESI,dword ptr [EDI + 0x58] */
    c->eip = 0x65e178u; recomp_jump(c, 0x65e17bu); return;
}

void fn_0065e17b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e17bu; recomp_jump(c, 0x65e1aeu); return; }  /* 0065e17b JNE 0x65e1ae */
    c->eip = 0x65e17bu; recomp_jump(c, 0x65e17du); return;
}

void fn_0065e17d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 0065e17d MOV ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x65e17du; recomp_jump(c, 0x65e180u); return;
}

void fn_0065e180(X86 *RECOMP_CTX c) {
    {   /* 0065e180 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e180u; recomp_jump(c, 0x65e182u); return;
}

void fn_0065e182(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65e182u; recomp_jump(c, 0x65e189u); return; }  /* 0065e182 JE 0x65e189 */
    c->eip = 0x65e182u; recomp_jump(c, 0x65e184u); return;
}

void fn_0065e184(X86 *RECOMP_CTX c) {
    {   /* 0065e184 CALL 0x68b650 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e189u);
        recomp_call(c, 0x68b650u);
    }
    c->eip = 0x65e184u; recomp_jump(c, 0x65e189u); return;
}

void fn_0065e189(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e189 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e189u; recomp_jump(c, 0x65e18cu); return;
}

void fn_0065e18c(X86 *RECOMP_CTX c) {
    {   /* 0065e18c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e18cu; recomp_jump(c, 0x65e18eu); return;
}

void fn_0065e18e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65e18eu; recomp_jump(c, 0x65e196u); return; }  /* 0065e18e JE 0x65e196 */
    c->eip = 0x65e18eu; recomp_jump(c, 0x65e190u); return;
}

void fn_0065e190(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e190 MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e190u; recomp_jump(c, 0x65e192u); return;
}

void fn_0065e192(X86 *RECOMP_CTX c) {
    {   /* 0065e192 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e192u; recomp_jump(c, 0x65e193u); return;
}

void fn_0065e193(X86 *RECOMP_CTX c) {
    {   /* 0065e193 CALL dword ptr [ECX + 0x8] */
        uint32_t t_ = rd32((c->r[1] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e196u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e193u; recomp_jump(c, 0x65e196u); return;
}

void fn_0065e196(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0065e196 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x65e196u; recomp_jump(c, 0x65e199u); return;
}

void fn_0065e199(X86 *RECOMP_CTX c) {
    {   /* 0065e199 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e199u; recomp_jump(c, 0x65e19bu); return;
}

void fn_0065e19b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65e19bu; recomp_jump(c, 0x65e1d3u); return; }  /* 0065e19b JE 0x65e1d3 */
    c->eip = 0x65e19bu; recomp_jump(c, 0x65e19du); return;
}

void fn_0065e19d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0065e19d MOV ESI,EAX */
    c->eip = 0x65e19du; recomp_jump(c, 0x65e19fu); return;
}

void fn_0065e19f(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[6]);  /* 0065e19f MOV EDX,dword ptr [ESI] */
    c->eip = 0x65e19fu; recomp_jump(c, 0x65e1a1u); return;
}

void fn_0065e1a1(X86 *RECOMP_CTX c) {
    {   /* 0065e1a1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e1a1u; recomp_jump(c, 0x65e1a2u); return;
}

void fn_0065e1a2(X86 *RECOMP_CTX c) {
    {   /* 0065e1a2 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e1a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e1a2u; recomp_jump(c, 0x65e1a5u); return;
}

void fn_0065e1a5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065e1a5 MOV ECX,EDI */
    c->eip = 0x65e1a5u; recomp_jump(c, 0x65e1a7u); return;
}

void fn_0065e1a7(X86 *RECOMP_CTX c) {
    {   /* 0065e1a7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65e1a7u; recomp_jump(c, 0x65e1a8u); return;
}

void fn_0065e1a8(X86 *RECOMP_CTX c) {
    {   /* 0065e1a8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e1a8u; recomp_jump(c, 0x65e1a9u); return;
}

void fn_0065e1a9(X86 *RECOMP_CTX c) {
    c->eip = 0x65e1a9u; recomp_jump(c, 0x68afe0u); return;  /* 0065e1a9 JMP 0x68afe0 */
}

void fn_0065e1ae(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0065e1ae MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65e1aeu; recomp_jump(c, 0x65e1b1u); return;
}

void fn_0065e1b1(X86 *RECOMP_CTX c) {
    {   /* 0065e1b1 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e1b1u; recomp_jump(c, 0x65e1b3u); return;
}

void fn_0065e1b3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65e1b3u; recomp_jump(c, 0x65e1c4u); return; }  /* 0065e1b3 JE 0x65e1c4 */
    c->eip = 0x65e1b3u; recomp_jump(c, 0x65e1b5u); return;
}

void fn_0065e1b5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e1b5 MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e1b5u; recomp_jump(c, 0x65e1b7u); return;
}

void fn_0065e1b7(X86 *RECOMP_CTX c) {
    {   /* 0065e1b7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e1b7u; recomp_jump(c, 0x65e1b8u); return;
}

void fn_0065e1b8(X86 *RECOMP_CTX c) {
    {   /* 0065e1b8 CALL dword ptr [ECX + 0x28] */
        uint32_t t_ = rd32((c->r[1] + 0x28u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e1bbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e1b8u; recomp_jump(c, 0x65e1bbu); return;
}

void fn_0065e1bb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0065e1bb MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65e1bbu; recomp_jump(c, 0x65e1beu); return;
}

void fn_0065e1be(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0065e1be MOV EDX,dword ptr [EAX] */
    c->eip = 0x65e1beu; recomp_jump(c, 0x65e1c0u); return;
}

void fn_0065e1c0(X86 *RECOMP_CTX c) {
    {   /* 0065e1c0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e1c0u; recomp_jump(c, 0x65e1c1u); return;
}

void fn_0065e1c1(X86 *RECOMP_CTX c) {
    {   /* 0065e1c1 CALL dword ptr [EDX + 0x8] */
        uint32_t t_ = rd32((c->r[2] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e1c4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e1c1u; recomp_jump(c, 0x65e1c4u); return;
}

void fn_0065e1c4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x28u));  /* 0065e1c4 MOV EAX,dword ptr [ESI + 0x28] */
    c->eip = 0x65e1c4u; recomp_jump(c, 0x65e1c7u); return;
}

void fn_0065e1c7(X86 *RECOMP_CTX c) {
    {   /* 0065e1c7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e1c7u; recomp_jump(c, 0x65e1c9u); return;
}

void fn_0065e1c9(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65e1c9u; recomp_jump(c, 0x65e1d3u); return; }  /* 0065e1c9 JE 0x65e1d3 */
    c->eip = 0x65e1c9u; recomp_jump(c, 0x65e1cbu); return;
}

void fn_0065e1cb(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0065e1cb MOV ESI,EAX */
    c->eip = 0x65e1cbu; recomp_jump(c, 0x65e1cdu); return;
}

void fn_0065e1cd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0065e1cd MOV EAX,dword ptr [ESI] */
    c->eip = 0x65e1cdu; recomp_jump(c, 0x65e1cfu); return;
}

void fn_0065e1cf(X86 *RECOMP_CTX c) {
    {   /* 0065e1cf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e1cfu; recomp_jump(c, 0x65e1d0u); return;
}

void fn_0065e1d0(X86 *RECOMP_CTX c) {
    {   /* 0065e1d0 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e1d3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e1d0u; recomp_jump(c, 0x65e1d3u); return;
}

void fn_0065e1d3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065e1d3 MOV ECX,EDI */
    c->eip = 0x65e1d3u; recomp_jump(c, 0x65e1d5u); return;
}

void fn_0065e1d5(X86 *RECOMP_CTX c) {
    {   /* 0065e1d5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65e1d5u; recomp_jump(c, 0x65e1d6u); return;
}

void fn_0065e1d6(X86 *RECOMP_CTX c) {
    {   /* 0065e1d6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e1d6u; recomp_jump(c, 0x65e1d7u); return;
}

void fn_0065e1d7(X86 *RECOMP_CTX c) {
    c->eip = 0x65e1d7u; recomp_jump(c, 0x68afe0u); return;  /* 0065e1d7 JMP 0x68afe0 */
}

void fn_0065e550(X86 *RECOMP_CTX c) {
    {   /* 0065e550 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e550u; recomp_jump(c, 0x65e551u); return;
}

void fn_0065e551(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e551 MOV EBP,ESP */
    c->eip = 0x65e551u; recomp_jump(c, 0x65e553u); return;
}

void fn_0065e553(X86 *RECOMP_CTX c) {
    {   /* 0065e553 SUB ESP,0x8 */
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
    c->eip = 0x65e553u; recomp_jump(c, 0x65e556u); return;
}

void fn_0065e556(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0065e556 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x65e556u; recomp_jump(c, 0x65e559u); return;
}

void fn_0065e559(X86 *RECOMP_CTX c) {
    {   /* 0065e559 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e559u; recomp_jump(c, 0x65e55bu); return;
}

void fn_0065e55b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65e55bu; recomp_jump(c, 0x65e619u); return; }  /* 0065e55b JE 0x65e619 */
    c->eip = 0x65e55bu; recomp_jump(c, 0x65e561u); return;
}

void fn_0065e561(X86 *RECOMP_CTX c) {
    {   /* 0065e561 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e561u; recomp_jump(c, 0x65e562u); return;
}

void fn_0065e562(X86 *RECOMP_CTX c) {
    {   /* 0065e562 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e562u; recomp_jump(c, 0x65e563u); return;
}

void fn_0065e563(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 0065e563 MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x65e563u; recomp_jump(c, 0x65e566u); return;
}

void fn_0065e566(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e566 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e566u; recomp_jump(c, 0x65e569u); return;
}

void fn_0065e569(X86 *RECOMP_CTX c) {
    {   /* 0065e569 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e569u; recomp_jump(c, 0x65e56bu); return;
}

void fn_0065e56b(X86 *RECOMP_CTX c) {
    {   /* 0065e56b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e56bu; recomp_jump(c, 0x65e56du); return;
}

void fn_0065e56d(X86 *RECOMP_CTX c) {
    {   /* 0065e56d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e56du; recomp_jump(c, 0x65e56eu); return;
}

void fn_0065e56e(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0065e56e MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x65e56eu; recomp_jump(c, 0x65e571u); return;
}

void fn_0065e571(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x65e571u; recomp_jump(c, 0x65e5aau); return; }  /* 0065e571 JLE 0x65e5aa */
    c->eip = 0x65e571u; recomp_jump(c, 0x65e573u); return;
}

void fn_0065e573(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0065e573 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e573u; recomp_jump(c, 0x65e576u); return;
}

void fn_0065e576(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0065e576 MOV EAX,dword ptr [ESI] */
    c->eip = 0x65e576u; recomp_jump(c, 0x65e578u); return;
}

void fn_0065e578(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0065e578 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x65e578u; recomp_jump(c, 0x65e57bu); return;
}

void fn_0065e57b(X86 *RECOMP_CTX c) {
    c->eip = 0x65e57bu; recomp_jump(c, 0x65e580u); return;  /* 0065e57b JMP 0x65e580 */
}

void fn_0065e57d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0065e57d MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x65e57du; recomp_jump(c, 0x65e580u); return;
}

void fn_0065e580(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 0065e580 MOV EDI,EDX */
    c->eip = 0x65e580u; recomp_jump(c, 0x65e582u); return;
}

void fn_0065e582(X86 *RECOMP_CTX c) {
    c->r[1] = 0x4u;  /* 0065e582 MOV ECX,0x4 */
    c->eip = 0x65e582u; recomp_jump(c, 0x65e587u); return;
}

void fn_0065e587(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0065e587 MOV ESI,EAX */
    c->eip = 0x65e587u; recomp_jump(c, 0x65e589u); return;
}

void fn_0065e589(X86 *RECOMP_CTX c) {
    {   /* 0065e589 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e589u; recomp_jump(c, 0x65e58bu); return;
}

void fn_0065e58b(X86 *RECOMP_CTX c) {
    repe_cmpsd(c);  /* 0065e58b CMPSD.REPE */
    c->eip = 0x65e58bu; recomp_jump(c, 0x65e58du); return;
}

void fn_0065e58d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e58du; recomp_jump(c, 0x65e591u); return; }  /* 0065e58d JNE 0x65e591 */
    c->eip = 0x65e58du; recomp_jump(c, 0x65e58fu); return;
}

void fn_0065e58f(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0065e58f MOV EBX,EAX */
    c->eip = 0x65e58fu; recomp_jump(c, 0x65e591u); return;
}

void fn_0065e591(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0065e591 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x65e591u; recomp_jump(c, 0x65e594u); return;
}

void fn_0065e594(X86 *RECOMP_CTX c) {
    {   /* 0065e594 ADD EAX,0x5c */
        uint32_t a_ = c->r[0], b_ = 0x5cu;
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
    c->eip = 0x65e594u; recomp_jump(c, 0x65e597u); return;
}

void fn_0065e597(X86 *RECOMP_CTX c) {
    {   /* 0065e597 DEC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e597u; recomp_jump(c, 0x65e598u); return;
}

void fn_0065e598(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 0065e598 MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x65e598u; recomp_jump(c, 0x65e59bu); return;
}

void fn_0065e59b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e59bu; recomp_jump(c, 0x65e57du); return; }  /* 0065e59b JNE 0x65e57d */
    c->eip = 0x65e59bu; recomp_jump(c, 0x65e59du); return;
}

void fn_0065e59d(X86 *RECOMP_CTX c) {
    {   /* 0065e59d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e59du; recomp_jump(c, 0x65e59fu); return;
}

void fn_0065e59f(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x14u));  /* 0065e59f MOV ESI,dword ptr [EBP + 0x14] */
    c->eip = 0x65e59fu; recomp_jump(c, 0x65e5a2u); return;
}

void fn_0065e5a2(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e5a2u; recomp_jump(c, 0x65e5f1u); return; }  /* 0065e5a2 JNE 0x65e5f1 */
    c->eip = 0x65e5a2u; recomp_jump(c, 0x65e5a4u); return;
}

void fn_0065e5a4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0065e5a4 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x65e5a4u; recomp_jump(c, 0x65e5a7u); return;
}

void fn_0065e5a7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0065e5a7 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x65e5a7u; recomp_jump(c, 0x65e5aau); return;
}

void fn_0065e5aa(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0065e5aa MOV ECX,dword ptr [ESI] */
    c->eip = 0x65e5aau; recomp_jump(c, 0x65e5acu); return;
}

void fn_0065e5ac(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0065e5ac MOV EBX,EAX */
    c->eip = 0x65e5acu; recomp_jump(c, 0x65e5aeu); return;
}

void fn_0065e5ae(X86 *RECOMP_CTX c) {
    c->r[3] = imul2_32_f(c, c->r[3], 0x5cu);  /* 0065e5ae IMUL EBX,EBX,0x5c */
    c->eip = 0x65e5aeu; recomp_jump(c, 0x65e5b1u); return;
}

void fn_0065e5b1(X86 *RECOMP_CTX c) {
    {   /* 0065e5b1 ADD EBX,ECX */
        uint32_t a_ = c->r[3], b_ = c->r[1];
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
    c->eip = 0x65e5b1u; recomp_jump(c, 0x65e5b3u); return;
}

void fn_0065e5b3(X86 *RECOMP_CTX c) {
    {   /* 0065e5b3 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e5b3u; recomp_jump(c, 0x65e5b4u); return;
}

void fn_0065e5b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 0065e5b4 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x65e5b4u; recomp_jump(c, 0x65e5b7u); return;
}

void fn_0065e5b7(X86 *RECOMP_CTX c) {
    {   /* 0065e5b7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e5b7u; recomp_jump(c, 0x65e5b9u); return;
}

void fn_0065e5b9(X86 *RECOMP_CTX c) {
    c->r[1] = 0x17u;  /* 0065e5b9 MOV ECX,0x17 */
    c->eip = 0x65e5b9u; recomp_jump(c, 0x65e5beu); return;
}

void fn_0065e5be(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[3];  /* 0065e5be MOV EDI,EBX */
    c->eip = 0x65e5beu; recomp_jump(c, 0x65e5c0u); return;
}

void fn_0065e5c0(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 0065e5c0 STOSD.REP */
    c->eip = 0x65e5c0u; recomp_jump(c, 0x65e5c2u); return;
}

void fn_0065e5c2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[2]);  /* 0065e5c2 MOV ECX,dword ptr [EDX] */
    c->eip = 0x65e5c2u; recomp_jump(c, 0x65e5c4u); return;
}

void fn_0065e5c4(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 0065e5c4 MOV EAX,EBX */
    c->eip = 0x65e5c4u; recomp_jump(c, 0x65e5c6u); return;
}

void fn_0065e5c6(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0065e5c6 MOV dword ptr [EAX],ECX */
    c->eip = 0x65e5c6u; recomp_jump(c, 0x65e5c8u); return;
}

void fn_0065e5c8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x4u));  /* 0065e5c8 MOV ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x65e5c8u; recomp_jump(c, 0x65e5cbu); return;
}

void fn_0065e5cb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0065e5cb MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x65e5cbu; recomp_jump(c, 0x65e5ceu); return;
}

void fn_0065e5ce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x8u));  /* 0065e5ce MOV ECX,dword ptr [EDX + 0x8] */
    c->eip = 0x65e5ceu; recomp_jump(c, 0x65e5d1u); return;
}

void fn_0065e5d1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 0065e5d1 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x65e5d1u; recomp_jump(c, 0x65e5d4u); return;
}

void fn_0065e5d4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[2] + 0xcu));  /* 0065e5d4 MOV EDX,dword ptr [EDX + 0xc] */
    c->eip = 0x65e5d4u; recomp_jump(c, 0x65e5d7u); return;
}

void fn_0065e5d7(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 0065e5d7 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x65e5d7u; recomp_jump(c, 0x65e5dau); return;
}

void fn_0065e5da(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0065e5da MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x65e5dau; recomp_jump(c, 0x65e5ddu); return;
}

void fn_0065e5dd(X86 *RECOMP_CTX c) {
    {   /* 0065e5dd PUSH 0x40 */
        uint32_t v_ = 0x40u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e5ddu; recomp_jump(c, 0x65e5dfu); return;
}

void fn_0065e5df(X86 *RECOMP_CTX c) {
    {   /* 0065e5df PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e5dfu; recomp_jump(c, 0x65e5e0u); return;
}

void fn_0065e5e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[3] + 0x10u);  /* 0065e5e0 LEA ECX,dword ptr [EBX + 0x10] */
    c->eip = 0x65e5e0u; recomp_jump(c, 0x65e5e3u); return;
}

void fn_0065e5e3(X86 *RECOMP_CTX c) {
    {   /* 0065e5e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e5e3u; recomp_jump(c, 0x65e5e4u); return;
}

void fn_0065e5e4(X86 *RECOMP_CTX c) {
    {   /* 0065e5e4 CALL dword ptr [0x87f614] */
        uint32_t t_ = rd32(0x87f614u);
        c->r[4] -= 4; wr32(c->r[4], 0x65e5eau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e5e4u; recomp_jump(c, 0x65e5eau); return;
}

void fn_0065e5ea(X86 *RECOMP_CTX c) {
    {   /* 0065e5ea ADD ESP,0xc */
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
    c->eip = 0x65e5eau; recomp_jump(c, 0x65e5edu); return;
}

void fn_0065e5ed(X86 *RECOMP_CTX c) {
    wr8((c->r[3] + 0x4fu), (uint8_t)(0x0u));  /* 0065e5ed MOV byte ptr [EBX + 0x4f],0x0 */
    c->eip = 0x65e5edu; recomp_jump(c, 0x65e5f1u); return;
}

void fn_0065e5f1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0xcu));  /* 0065e5f1 MOV EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x65e5f1u; recomp_jump(c, 0x65e5f4u); return;
}

void fn_0065e5f4(X86 *RECOMP_CTX c) {
    {   /* 0065e5f4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e5f4u; recomp_jump(c, 0x65e5f6u); return;
}

void fn_0065e5f6(X86 *RECOMP_CTX c) {
    {   /* 0065e5f6 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e5f6u; recomp_jump(c, 0x65e5f8u); return;
}

void fn_0065e5f8(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0065e5f8 SETE DL */
    c->eip = 0x65e5f8u; recomp_jump(c, 0x65e5fbu); return;
}

void fn_0065e5fb(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x58u), (uint32_t)(0x0u));  /* 0065e5fb MOV dword ptr [EBX + 0x58],0x0 */
    c->eip = 0x65e5fbu; recomp_jump(c, 0x65e602u); return;
}

void fn_0065e602(X86 *RECOMP_CTX c) {
    {   /* 0065e602 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65e602u; recomp_jump(c, 0x65e603u); return;
}

void fn_0065e603(X86 *RECOMP_CTX c) {
    {   /* 0065e603 INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e603u; recomp_jump(c, 0x65e604u); return;
}

void fn_0065e604(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x50u), (uint32_t)(c->r[2]));  /* 0065e604 MOV dword ptr [EBX + 0x50],EDX */
    c->eip = 0x65e604u; recomp_jump(c, 0x65e607u); return;
}

void fn_0065e607(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e607 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e607u; recomp_jump(c, 0x65e60au); return;
}

void fn_0065e60a(X86 *RECOMP_CTX c) {
    {   /* 0065e60a CMP EAX,dword ptr [ESI + 0x4] */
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
    c->eip = 0x65e60au; recomp_jump(c, 0x65e60du); return;
}

void fn_0065e60d(X86 *RECOMP_CTX c) {
    {   /* 0065e60d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e60du; recomp_jump(c, 0x65e60eu); return;
}

void fn_0065e60e(X86 *RECOMP_CTX c) {
    {   /* 0065e60e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65e60eu; recomp_jump(c, 0x65e60fu); return;
}

void fn_0065e60f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e60fu; recomp_jump(c, 0x65e619u); return; }  /* 0065e60f JNE 0x65e619 */
    c->eip = 0x65e60fu; recomp_jump(c, 0x65e611u); return;
}

void fn_0065e611(X86 *RECOMP_CTX c) {
    {   /* 0065e611 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e611u; recomp_jump(c, 0x65e613u); return;
}

void fn_0065e613(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e613 MOV ESP,EBP */
    c->eip = 0x65e613u; recomp_jump(c, 0x65e615u); return;
}

void fn_0065e615(X86 *RECOMP_CTX c) {
    {   /* 0065e615 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e615u; recomp_jump(c, 0x65e616u); return;
}

void fn_0065e616(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0065e616 RET 0x10 */
}

void fn_0065e619(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0065e619 MOV EAX,0x1 */
    c->eip = 0x65e619u; recomp_jump(c, 0x65e61eu); return;
}

void fn_0065e61e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e61e MOV ESP,EBP */
    c->eip = 0x65e61eu; recomp_jump(c, 0x65e620u); return;
}

void fn_0065e620(X86 *RECOMP_CTX c) {
    {   /* 0065e620 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e620u; recomp_jump(c, 0x65e621u); return;
}

void fn_0065e621(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0065e621 RET 0x10 */
}

void fn_0065e710(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0065e710 MOV EDX,ECX */
    c->eip = 0x65e710u; recomp_jump(c, 0x65e712u); return;
}

void fn_0065e712(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9f7d70u);  /* 0065e712 MOV ECX,dword ptr [0x9f7d70] */
    c->eip = 0x65e712u; recomp_jump(c, 0x65e718u); return;
}

void fn_0065e718(X86 *RECOMP_CTX c) {
    c->eip = 0x65e718u; recomp_jump(c, 0x68b0d0u); return;  /* 0065e718 JMP 0x68b0d0 */
}

void fn_0065e720(X86 *RECOMP_CTX c) {
    {   /* 0065e720 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e720u; recomp_jump(c, 0x65e721u); return;
}

void fn_0065e721(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e721 MOV EBP,ESP */
    c->eip = 0x65e721u; recomp_jump(c, 0x65e723u); return;
}

void fn_0065e723(X86 *RECOMP_CTX c) {
    {   /* 0065e723 SUB ESP,0x10 */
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
    c->eip = 0x65e723u; recomp_jump(c, 0x65e726u); return;
}

void fn_0065e726(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e726 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e726u; recomp_jump(c, 0x65e729u); return;
}

void fn_0065e729(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e729 MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e729u; recomp_jump(c, 0x65e72bu); return;
}

void fn_0065e72b(X86 *RECOMP_CTX c) {
    {   /* 0065e72b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e72bu; recomp_jump(c, 0x65e72cu); return;
}

void fn_0065e72c(X86 *RECOMP_CTX c) {
    {   /* 0065e72c CALL dword ptr [ECX + 0x48] */
        uint32_t t_ = rd32((c->r[1] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e72fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e72cu; recomp_jump(c, 0x65e72fu); return;
}

void fn_0065e72f(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e72f MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e72fu; recomp_jump(c, 0x65e732u); return;
}

void fn_0065e732(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0065e732 MOV EDX,dword ptr [EAX] */
    c->eip = 0x65e732u; recomp_jump(c, 0x65e734u); return;
}

void fn_0065e734(X86 *RECOMP_CTX c) {
    {   /* 0065e734 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e734u; recomp_jump(c, 0x65e736u); return;
}

void fn_0065e736(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff4u);  /* 0065e736 LEA ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x65e736u; recomp_jump(c, 0x65e739u); return;
}

void fn_0065e739(X86 *RECOMP_CTX c) {
    {   /* 0065e739 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e739u; recomp_jump(c, 0x65e73au); return;
}

void fn_0065e73a(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff0u);  /* 0065e73a LEA ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x65e73au; recomp_jump(c, 0x65e73du); return;
}

void fn_0065e73d(X86 *RECOMP_CTX c) {
    {   /* 0065e73d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e73du; recomp_jump(c, 0x65e73eu); return;
}

void fn_0065e73e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0065e73e LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x65e73eu; recomp_jump(c, 0x65e741u); return;
}

void fn_0065e741(X86 *RECOMP_CTX c) {
    {   /* 0065e741 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e741u; recomp_jump(c, 0x65e742u); return;
}

void fn_0065e742(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffff8u);  /* 0065e742 LEA ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x65e742u; recomp_jump(c, 0x65e745u); return;
}

void fn_0065e745(X86 *RECOMP_CTX c) {
    {   /* 0065e745 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e745u; recomp_jump(c, 0x65e746u); return;
}

void fn_0065e746(X86 *RECOMP_CTX c) {
    {   /* 0065e746 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e746u; recomp_jump(c, 0x65e748u); return;
}

void fn_0065e748(X86 *RECOMP_CTX c) {
    {   /* 0065e748 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e748u; recomp_jump(c, 0x65e74au); return;
}

void fn_0065e74a(X86 *RECOMP_CTX c) {
    {   /* 0065e74a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e74au; recomp_jump(c, 0x65e74bu); return;
}

void fn_0065e74b(X86 *RECOMP_CTX c) {
    {   /* 0065e74b CALL dword ptr [EDX + 0x2c] */
        uint32_t t_ = rd32((c->r[2] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x65e74eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e74bu; recomp_jump(c, 0x65e74eu); return;
}

void fn_0065e74e(X86 *RECOMP_CTX c) {
    {   /* 0065e74e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e74eu; recomp_jump(c, 0x65e750u); return;
}

void fn_0065e750(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x65e750u; recomp_jump(c, 0x65e7a9u); return; }  /* 0065e750 JL 0x65e7a9 */
    c->eip = 0x65e750u; recomp_jump(c, 0x65e752u); return;
}

void fn_0065e752(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0065e752 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x65e752u; recomp_jump(c, 0x65e755u); return;
}

void fn_0065e755(X86 *RECOMP_CTX c) {
    {   /* 0065e755 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e755u; recomp_jump(c, 0x65e756u); return;
}

void fn_0065e756(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff8u));  /* 0065e756 MOV EDI,dword ptr [EBP + -0x8] */
    c->eip = 0x65e756u; recomp_jump(c, 0x65e759u); return;
}

void fn_0065e759(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0065e759 MOV EDX,ECX */
    c->eip = 0x65e759u; recomp_jump(c, 0x65e75bu); return;
}

void fn_0065e75b(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 0065e75b SHR ECX,0x2 */
    c->eip = 0x65e75bu; recomp_jump(c, 0x65e75eu); return;
}

void fn_0065e75e(X86 *RECOMP_CTX c) {
    {   /* 0065e75e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e75eu; recomp_jump(c, 0x65e760u); return;
}

void fn_0065e760(X86 *RECOMP_CTX c) {
    rep_stosd(c);  /* 0065e760 STOSD.REP */
    c->eip = 0x65e760u; recomp_jump(c, 0x65e762u); return;
}

void fn_0065e762(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 0065e762 MOV ECX,EDX */
    c->eip = 0x65e762u; recomp_jump(c, 0x65e764u); return;
}

void fn_0065e764(X86 *RECOMP_CTX c) {
    {   /* 0065e764 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e764u; recomp_jump(c, 0x65e767u); return;
}

void fn_0065e767(X86 *RECOMP_CTX c) {
    rep_stosb(c);  /* 0065e767 STOSB.REP */
    c->eip = 0x65e767u; recomp_jump(c, 0x65e769u); return;
}

void fn_0065e769(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0065e769 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x65e769u; recomp_jump(c, 0x65e76cu); return;
}

void fn_0065e76c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e76c MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e76cu; recomp_jump(c, 0x65e76fu); return;
}

void fn_0065e76f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e76f MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e76fu; recomp_jump(c, 0x65e771u); return;
}

void fn_0065e771(X86 *RECOMP_CTX c) {
    {   /* 0065e771 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e771u; recomp_jump(c, 0x65e772u); return;
}

void fn_0065e772(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0065e772 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x65e772u; recomp_jump(c, 0x65e775u); return;
}

void fn_0065e775(X86 *RECOMP_CTX c) {
    {   /* 0065e775 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e775u; recomp_jump(c, 0x65e776u); return;
}

void fn_0065e776(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0065e776 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65e776u; recomp_jump(c, 0x65e779u); return;
}

void fn_0065e779(X86 *RECOMP_CTX c) {
    {   /* 0065e779 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e779u; recomp_jump(c, 0x65e77au); return;
}

void fn_0065e77a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff8u));  /* 0065e77a MOV EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x65e77au; recomp_jump(c, 0x65e77du); return;
}

void fn_0065e77d(X86 *RECOMP_CTX c) {
    {   /* 0065e77d PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e77du; recomp_jump(c, 0x65e77eu); return;
}

void fn_0065e77e(X86 *RECOMP_CTX c) {
    {   /* 0065e77e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e77eu; recomp_jump(c, 0x65e77fu); return;
}

void fn_0065e77f(X86 *RECOMP_CTX c) {
    {   /* 0065e77f CALL dword ptr [ECX + 0x4c] */
        uint32_t t_ = rd32((c->r[1] + 0x4cu));
        c->r[4] -= 4; wr32(c->r[4], 0x65e782u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e77fu; recomp_jump(c, 0x65e782u); return;
}

void fn_0065e782(X86 *RECOMP_CTX c) {
    {   /* 0065e782 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e782u; recomp_jump(c, 0x65e784u); return;
}

void fn_0065e784(X86 *RECOMP_CTX c) {
    {   /* 0065e784 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65e784u; recomp_jump(c, 0x65e785u); return;
}

void fn_0065e785(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x65e785u; recomp_jump(c, 0x65e7a9u); return; }  /* 0065e785 JL 0x65e7a9 */
    c->eip = 0x65e785u; recomp_jump(c, 0x65e787u); return;
}

void fn_0065e787(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e787 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e787u; recomp_jump(c, 0x65e78au); return;
}

void fn_0065e78a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e78a MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e78au; recomp_jump(c, 0x65e78cu); return;
}

void fn_0065e78c(X86 *RECOMP_CTX c) {
    {   /* 0065e78c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e78cu; recomp_jump(c, 0x65e78eu); return;
}

void fn_0065e78e(X86 *RECOMP_CTX c) {
    {   /* 0065e78e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e78eu; recomp_jump(c, 0x65e78fu); return;
}

void fn_0065e78f(X86 *RECOMP_CTX c) {
    {   /* 0065e78f CALL dword ptr [ECX + 0x34] */
        uint32_t t_ = rd32((c->r[1] + 0x34u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e792u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e78fu; recomp_jump(c, 0x65e792u); return;
}

void fn_0065e792(X86 *RECOMP_CTX c) {
    {   /* 0065e792 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e792u; recomp_jump(c, 0x65e794u); return;
}

void fn_0065e794(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x65e794u; recomp_jump(c, 0x65e7a9u); return; }  /* 0065e794 JL 0x65e7a9 */
    c->eip = 0x65e794u; recomp_jump(c, 0x65e796u); return;
}

void fn_0065e796(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e796 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e796u; recomp_jump(c, 0x65e799u); return;
}

void fn_0065e799(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0065e799 MOV EDX,dword ptr [EAX] */
    c->eip = 0x65e799u; recomp_jump(c, 0x65e79bu); return;
}

void fn_0065e79b(X86 *RECOMP_CTX c) {
    {   /* 0065e79b PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e79bu; recomp_jump(c, 0x65e79du); return;
}

void fn_0065e79d(X86 *RECOMP_CTX c) {
    {   /* 0065e79d PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e79du; recomp_jump(c, 0x65e79fu); return;
}

void fn_0065e79f(X86 *RECOMP_CTX c) {
    {   /* 0065e79f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e79fu; recomp_jump(c, 0x65e7a1u); return;
}

void fn_0065e7a1(X86 *RECOMP_CTX c) {
    {   /* 0065e7a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e7a1u; recomp_jump(c, 0x65e7a2u); return;
}

void fn_0065e7a2(X86 *RECOMP_CTX c) {
    {   /* 0065e7a2 CALL dword ptr [EDX + 0x30] */
        uint32_t t_ = rd32((c->r[2] + 0x30u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e7a5u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e7a2u; recomp_jump(c, 0x65e7a5u); return;
}

void fn_0065e7a5(X86 *RECOMP_CTX c) {
    {   /* 0065e7a5 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e7a5u; recomp_jump(c, 0x65e7a7u); return;
}

void fn_0065e7a7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x65e7a7u; recomp_jump(c, 0x65e7afu); return; }  /* 0065e7a7 JGE 0x65e7af */
    c->eip = 0x65e7a7u; recomp_jump(c, 0x65e7a9u); return;
}

void fn_0065e7a9(X86 *RECOMP_CTX c) {
    {   /* 0065e7a9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e7a9u; recomp_jump(c, 0x65e7abu); return;
}

void fn_0065e7ab(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e7ab MOV ESP,EBP */
    c->eip = 0x65e7abu; recomp_jump(c, 0x65e7adu); return;
}

void fn_0065e7ad(X86 *RECOMP_CTX c) {
    {   /* 0065e7ad POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e7adu; recomp_jump(c, 0x65e7aeu); return;
}

void fn_0065e7ae(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e7ae RET */
}

void fn_0065e7af(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x18u), (uint16_t)(0x0u));  /* 0065e7af MOV word ptr [ESI + 0x18],0x0 */
    c->eip = 0x65e7afu; recomp_jump(c, 0x65e7b5u); return;
}

void fn_0065e7b5(X86 *RECOMP_CTX c) {
    {   /* 0065e7b5 CALL 0x67cc40 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7bau);
        recomp_call(c, 0x67cc40u);
    }
    c->eip = 0x65e7b5u; recomp_jump(c, 0x65e7bau); return;
}

void fn_0065e7ba(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x20u), (uint32_t)(c->r[0]));  /* 0065e7ba MOV dword ptr [ESI + 0x20],EAX */
    c->eip = 0x65e7bau; recomp_jump(c, 0x65e7bdu); return;
}

void fn_0065e7bd(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x1u));  /* 0065e7bd MOV dword ptr [ESI],0x1 */
    c->eip = 0x65e7bdu; recomp_jump(c, 0x65e7c3u); return;
}

void fn_0065e7c3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0065e7c3 MOV EAX,0x1 */
    c->eip = 0x65e7c3u; recomp_jump(c, 0x65e7c8u); return;
}

void fn_0065e7c8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e7c8 MOV ESP,EBP */
    c->eip = 0x65e7c8u; recomp_jump(c, 0x65e7cau); return;
}

void fn_0065e7ca(X86 *RECOMP_CTX c) {
    {   /* 0065e7ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e7cau; recomp_jump(c, 0x65e7cbu); return;
}

void fn_0065e7cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e7cb RET */
}

void fn_0065e7d0(X86 *RECOMP_CTX c) {
    {   /* 0065e7d0 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e7d0u; recomp_jump(c, 0x65e7d3u); return;
}

void fn_0065e7d3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x58u));  /* 0065e7d3 MOV ECX,dword ptr [ECX + 0x58] */
    c->eip = 0x65e7d3u; recomp_jump(c, 0x65e7d6u); return;
}

void fn_0065e7d6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e7d6u; recomp_jump(c, 0x65e7e2u); return; }  /* 0065e7d6 JNE 0x65e7e2 */
    c->eip = 0x65e7d6u; recomp_jump(c, 0x65e7d8u); return;
}

void fn_0065e7d8(X86 *RECOMP_CTX c) {
    {   /* 0065e7d8 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e7d8u; recomp_jump(c, 0x65e7d9u); return;
}

void fn_0065e7d9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065e7d9 MOV ESI,ECX */
    c->eip = 0x65e7d9u; recomp_jump(c, 0x65e7dbu); return;
}

void fn_0065e7db(X86 *RECOMP_CTX c) {
    {   /* 0065e7db CALL 0x65e720 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e7e0u);
        recomp_call(c, 0x65e720u);
    }
    c->eip = 0x65e7dbu; recomp_jump(c, 0x65e7e0u); return;
}

void fn_0065e7e0(X86 *RECOMP_CTX c) {
    {   /* 0065e7e0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e7e0u; recomp_jump(c, 0x65e7e1u); return;
}

void fn_0065e7e1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e7e1 RET */
}

void fn_0065e7e2(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0065e7e2 MOV EAX,0x1 */
    c->eip = 0x65e7e2u; recomp_jump(c, 0x65e7e7u); return;
}

void fn_0065e7e7(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x24u), (uint32_t)(c->r[0]));  /* 0065e7e7 MOV dword ptr [ECX + 0x24],EAX */
    c->eip = 0x65e7e7u; recomp_jump(c, 0x65e7eau); return;
}

void fn_0065e7ea(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e7ea RET */
}

void fn_0065e7f0(X86 *RECOMP_CTX c) {
    {   /* 0065e7f0 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e7f0u; recomp_jump(c, 0x65e7f3u); return;
}

void fn_0065e7f3(X86 *RECOMP_CTX c) {
    {   /* 0065e7f3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e7f3u; recomp_jump(c, 0x65e7f4u); return;
}

void fn_0065e7f4(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x58u));  /* 0065e7f4 MOV ESI,dword ptr [ECX + 0x58] */
    c->eip = 0x65e7f4u; recomp_jump(c, 0x65e7f7u); return;
}

void fn_0065e7f7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e7f7u; recomp_jump(c, 0x65e811u); return; }  /* 0065e7f7 JNE 0x65e811 */
    c->eip = 0x65e7f7u; recomp_jump(c, 0x65e7f9u); return;
}

void fn_0065e7f9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065e7f9 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65e7f9u; recomp_jump(c, 0x65e7fcu); return;
}

void fn_0065e7fc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e7fc MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e7fcu; recomp_jump(c, 0x65e7feu); return;
}

void fn_0065e7fe(X86 *RECOMP_CTX c) {
    {   /* 0065e7fe PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e7feu; recomp_jump(c, 0x65e7ffu); return;
}

void fn_0065e7ff(X86 *RECOMP_CTX c) {
    {   /* 0065e7ff CALL dword ptr [ECX + 0x48] */
        uint32_t t_ = rd32((c->r[1] + 0x48u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e802u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e7ffu; recomp_jump(c, 0x65e802u); return;
}

void fn_0065e802(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 0065e802 MOV ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x65e802u; recomp_jump(c, 0x65e805u); return;
}

void fn_0065e805(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 0065e805 MOV dword ptr [ESI],0x0 */
    c->eip = 0x65e805u; recomp_jump(c, 0x65e80bu); return;
}

void fn_0065e80b(X86 *RECOMP_CTX c) {
    {   /* 0065e80b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e80bu; recomp_jump(c, 0x65e80cu); return;
}

void fn_0065e80c(X86 *RECOMP_CTX c) {
    c->eip = 0x65e80cu; recomp_jump(c, 0x68b140u); return;  /* 0065e80c JMP 0x68b140 */
}

void fn_0065e811(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x24u), (uint32_t)(0x0u));  /* 0065e811 MOV dword ptr [ESI + 0x24],0x0 */
    c->eip = 0x65e811u; recomp_jump(c, 0x65e818u); return;
}

void fn_0065e818(X86 *RECOMP_CTX c) {
    {   /* 0065e818 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e818u; recomp_jump(c, 0x65e819u); return;
}

void fn_0065e819(X86 *RECOMP_CTX c) {
    c->eip = 0x65e819u; recomp_jump(c, 0x65f070u); return;  /* 0065e819 JMP 0x65f070 */
}

void fn_0065e820(X86 *RECOMP_CTX c) {
    {   /* 0065e820 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e820u; recomp_jump(c, 0x65e821u); return;
}

void fn_0065e821(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e821 MOV EBP,ESP */
    c->eip = 0x65e821u; recomp_jump(c, 0x65e823u); return;
}

void fn_0065e823(X86 *RECOMP_CTX c) {
    {   /* 0065e823 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e823u; recomp_jump(c, 0x65e824u); return;
}

void fn_0065e824(X86 *RECOMP_CTX c) {
    {   /* 0065e824 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e824u; recomp_jump(c, 0x65e827u); return;
}

void fn_0065e827(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x58u));  /* 0065e827 MOV ECX,dword ptr [ECX + 0x58] */
    c->eip = 0x65e827u; recomp_jump(c, 0x65e82au); return;
}

void fn_0065e82a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e82au; recomp_jump(c, 0x65e84eu); return; }  /* 0065e82a JNE 0x65e84e */
    c->eip = 0x65e82au; recomp_jump(c, 0x65e82cu); return;
}

void fn_0065e82c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065e82c MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65e82cu; recomp_jump(c, 0x65e82fu); return;
}

void fn_0065e82f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e82f MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e82fu; recomp_jump(c, 0x65e831u); return;
}

void fn_0065e831(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0065e831 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65e831u; recomp_jump(c, 0x65e834u); return;
}

void fn_0065e834(X86 *RECOMP_CTX c) {
    {   /* 0065e834 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e834u; recomp_jump(c, 0x65e835u); return;
}

void fn_0065e835(X86 *RECOMP_CTX c) {
    {   /* 0065e835 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e835u; recomp_jump(c, 0x65e836u); return;
}

void fn_0065e836(X86 *RECOMP_CTX c) {
    {   /* 0065e836 CALL dword ptr [ECX + 0x24] */
        uint32_t t_ = rd32((c->r[1] + 0x24u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e839u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e836u; recomp_jump(c, 0x65e839u); return;
}

void fn_0065e839(X86 *RECOMP_CTX c) {
    {   /* 0065e839 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e839u; recomp_jump(c, 0x65e83bu); return;
}

void fn_0065e83b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x65e83bu; recomp_jump(c, 0x65e843u); return; }  /* 0065e83b JGE 0x65e843 */
    c->eip = 0x65e83bu; recomp_jump(c, 0x65e83du); return;
}

void fn_0065e83d(X86 *RECOMP_CTX c) {
    {   /* 0065e83d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e83du; recomp_jump(c, 0x65e83fu); return;
}

void fn_0065e83f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e83f MOV ESP,EBP */
    c->eip = 0x65e83fu; recomp_jump(c, 0x65e841u); return;
}

void fn_0065e841(X86 *RECOMP_CTX c) {
    {   /* 0065e841 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e841u; recomp_jump(c, 0x65e842u); return;
}

void fn_0065e842(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e842 RET */
}

void fn_0065e843(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd8((c->r[5] + 0xfffffffcu)));  /* 0065e843 MOVZX EAX,byte ptr [EBP + -0x4] */
    c->eip = 0x65e843u; recomp_jump(c, 0x65e847u); return;
}

void fn_0065e847(X86 *RECOMP_CTX c) {
    {   /* 0065e847 AND EAX,0x1 */
        uint32_t r_ = (c->r[0] & 0x1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e847u; recomp_jump(c, 0x65e84au); return;
}

void fn_0065e84a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e84a MOV ESP,EBP */
    c->eip = 0x65e84au; recomp_jump(c, 0x65e84cu); return;
}

void fn_0065e84c(X86 *RECOMP_CTX c) {
    {   /* 0065e84c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e84cu; recomp_jump(c, 0x65e84du); return;
}

void fn_0065e84d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e84d RET */
}

void fn_0065e84e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x24u));  /* 0065e84e MOV EAX,dword ptr [ECX + 0x24] */
    c->eip = 0x65e84eu; recomp_jump(c, 0x65e851u); return;
}

void fn_0065e851(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e851 MOV ESP,EBP */
    c->eip = 0x65e851u; recomp_jump(c, 0x65e853u); return;
}

void fn_0065e853(X86 *RECOMP_CTX c) {
    {   /* 0065e853 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e853u; recomp_jump(c, 0x65e854u); return;
}

void fn_0065e854(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e854 RET */
}

void fn_0065e860(X86 *RECOMP_CTX c) {
    {   /* 0065e860 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e860u; recomp_jump(c, 0x65e861u); return;
}

void fn_0065e861(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e861 MOV EBP,ESP */
    c->eip = 0x65e861u; recomp_jump(c, 0x65e863u); return;
}

void fn_0065e863(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 0065e863 FLD double ptr [0x880f08] */
    c->eip = 0x65e863u; recomp_jump(c, 0x65e869u); return;
}

void fn_0065e869(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 0065e869 FLD double ptr [EBP + 0xc] */
    c->eip = 0x65e869u; recomp_jump(c, 0x65e86cu); return;
}

void fn_0065e86c(X86 *RECOMP_CTX c) {
    {   /* 0065e86c FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x65e86cu; recomp_jump(c, 0x65e86eu); return;
}

void fn_0065e86e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0065e86e FNSTSW AX */
    c->eip = 0x65e86eu; recomp_jump(c, 0x65e870u); return;
}

void fn_0065e870(X86 *RECOMP_CTX c) {
    {   /* 0065e870 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e870u; recomp_jump(c, 0x65e873u); return;
}

void fn_0065e873(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x65e873u; recomp_jump(c, 0x65e88bu); return; }  /* 0065e873 JP 0x65e88b */
    c->eip = 0x65e873u; recomp_jump(c, 0x65e875u); return;
}

void fn_0065e875(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0065e875 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x65e875u; recomp_jump(c, 0x65e878u); return;
}

void fn_0065e878(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 0065e878 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x65e878u; recomp_jump(c, 0x65e87bu); return;
}

void fn_0065e87b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0065e87b MOV EDX,dword ptr [ECX] */
    c->eip = 0x65e87bu; recomp_jump(c, 0x65e87du); return;
}

void fn_0065e87d(X86 *RECOMP_CTX c) {
    c->r[0] = 0xffffd8f0u;  /* 0065e87d MOV EAX,0xffffd8f0 */
    c->eip = 0x65e87du; recomp_jump(c, 0x65e882u); return;
}

void fn_0065e882(X86 *RECOMP_CTX c) {
    {   /* 0065e882 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e882u; recomp_jump(c, 0x65e883u); return;
}

void fn_0065e883(X86 *RECOMP_CTX c) {
    {   /* 0065e883 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e883u; recomp_jump(c, 0x65e884u); return;
}

void fn_0065e884(X86 *RECOMP_CTX c) {
    {   /* 0065e884 CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x65e887u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e884u; recomp_jump(c, 0x65e887u); return;
}

void fn_0065e887(X86 *RECOMP_CTX c) {
    {   /* 0065e887 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e887u; recomp_jump(c, 0x65e888u); return;
}

void fn_0065e888(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0065e888 RET 0xc */
}

void fn_0065e88b(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xcu)));  /* 0065e88b FLD double ptr [EBP + 0xc] */
    c->eip = 0x65e88bu; recomp_jump(c, 0x65e88eu); return;
}

void fn_0065e88e(X86 *RECOMP_CTX c) {
    fpush(c, 0.69314718055994530942);  /* 0065e88e FLDLN2 */
    c->eip = 0x65e88eu; recomp_jump(c, 0x65e890u); return;
}

void fn_0065e890(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 0065e890 FXCH ST0,ST1 */
    c->eip = 0x65e890u; recomp_jump(c, 0x65e892u); return;
}

void fn_0065e892(X86 *RECOMP_CTX c) {
    {   /* 0065e892 FYL2X */
        fset(c, 1, fx87_exact(c, ST(c, 1) * log2(ST(c, 0))));
        fdrop(c);
    }
    c->eip = 0x65e892u; recomp_jump(c, 0x65e894u); return;
}

void fn_0065e894(X86 *RECOMP_CTX c) {
    {   /* 0065e894 FMUL double ptr [0x906d28] */
        double v_ = rdf64(0x906d28u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x65e894u; recomp_jump(c, 0x65e89au); return;
}

void fn_0065e89a(X86 *RECOMP_CTX c) {
    {   /* 0065e89a CALL 0x83d84c */
        c->r[4] -= 4; wr32(c->r[4], 0x65e89fu);
        recomp_call(c, 0x83d84cu);
    }
    c->eip = 0x65e89au; recomp_jump(c, 0x65e89fu); return;
}

void fn_0065e89f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0065e89f MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x65e89fu; recomp_jump(c, 0x65e8a2u); return;
}

void fn_0065e8a2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 0065e8a2 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x65e8a2u; recomp_jump(c, 0x65e8a5u); return;
}

void fn_0065e8a5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[1]);  /* 0065e8a5 MOV EDX,dword ptr [ECX] */
    c->eip = 0x65e8a5u; recomp_jump(c, 0x65e8a7u); return;
}

void fn_0065e8a7(X86 *RECOMP_CTX c) {
    {   /* 0065e8a7 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e8a7u; recomp_jump(c, 0x65e8a8u); return;
}

void fn_0065e8a8(X86 *RECOMP_CTX c) {
    {   /* 0065e8a8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e8a8u; recomp_jump(c, 0x65e8a9u); return;
}

void fn_0065e8a9(X86 *RECOMP_CTX c) {
    {   /* 0065e8a9 CALL dword ptr [EDX + 0x3c] */
        uint32_t t_ = rd32((c->r[2] + 0x3cu));
        c->r[4] -= 4; wr32(c->r[4], 0x65e8acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e8a9u; recomp_jump(c, 0x65e8acu); return;
}

void fn_0065e8ac(X86 *RECOMP_CTX c) {
    {   /* 0065e8ac POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e8acu; recomp_jump(c, 0x65e8adu); return;
}

void fn_0065e8ad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0065e8ad RET 0xc */
}

void fn_0065e8b0(X86 *RECOMP_CTX c) {
    {   /* 0065e8b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e8b0u; recomp_jump(c, 0x65e8b1u); return;
}

void fn_0065e8b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e8b1 MOV EBP,ESP */
    c->eip = 0x65e8b1u; recomp_jump(c, 0x65e8b3u); return;
}

void fn_0065e8b3(X86 *RECOMP_CTX c) {
    {   /* 0065e8b3 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e8b3u; recomp_jump(c, 0x65e8b6u); return;
}

void fn_0065e8b6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 0065e8b6 FLD double ptr [EBP + 0x8] */
    c->eip = 0x65e8b6u; recomp_jump(c, 0x65e8b9u); return;
}

void fn_0065e8b9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x58u));  /* 0065e8b9 MOV ECX,dword ptr [ECX + 0x58] */
    c->eip = 0x65e8b9u; recomp_jump(c, 0x65e8bcu); return;
}

void fn_0065e8bc(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e8bcu; recomp_jump(c, 0x65e8ceu); return; }  /* 0065e8bc JNE 0x65e8ce */
    c->eip = 0x65e8bcu; recomp_jump(c, 0x65e8beu); return;
}

void fn_0065e8be(X86 *RECOMP_CTX c) {
    {   /* 0065e8be SUB ESP,0x8 */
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
    c->eip = 0x65e8beu; recomp_jump(c, 0x65e8c1u); return;
}

void fn_0065e8c1(X86 *RECOMP_CTX c) {
    {   /* 0065e8c1 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x65e8c1u; recomp_jump(c, 0x65e8c4u); return;
}

void fn_0065e8c4(X86 *RECOMP_CTX c) {
    {   /* 0065e8c4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e8c4u; recomp_jump(c, 0x65e8c5u); return;
}

void fn_0065e8c5(X86 *RECOMP_CTX c) {
    {   /* 0065e8c5 CALL 0x65e860 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e8cau);
        recomp_call(c, 0x65e860u);
    }
    c->eip = 0x65e8c5u; recomp_jump(c, 0x65e8cau); return;
}

void fn_0065e8ca(X86 *RECOMP_CTX c) {
    {   /* 0065e8ca POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e8cau; recomp_jump(c, 0x65e8cbu); return;
}

void fn_0065e8cb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0065e8cb RET 0x8 */
}

void fn_0065e8ce(X86 *RECOMP_CTX c) {
    {   /* 0065e8ce FSTP double ptr [ECX + 0x38] */
        wrf64((c->r[1] + 0x38u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x65e8ceu; recomp_jump(c, 0x65e8d1u); return;
}

void fn_0065e8d1(X86 *RECOMP_CTX c) {
    {   /* 0065e8d1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e8d1u; recomp_jump(c, 0x65e8d2u); return;
}

void fn_0065e8d2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0065e8d2 RET 0x8 */
}

void fn_0065e8e0(X86 *RECOMP_CTX c) {
    {   /* 0065e8e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e8e0u; recomp_jump(c, 0x65e8e1u); return;
}

void fn_0065e8e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e8e1 MOV EBP,ESP */
    c->eip = 0x65e8e1u; recomp_jump(c, 0x65e8e3u); return;
}

void fn_0065e8e3(X86 *RECOMP_CTX c) {
    {   /* 0065e8e3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e8e3u; recomp_jump(c, 0x65e8e4u); return;
}

void fn_0065e8e4(X86 *RECOMP_CTX c) {
    {   /* 0065e8e4 CMP EDX,0x2 */
        uint32_t a_ = c->r[2], b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e8e4u; recomp_jump(c, 0x65e8e7u); return;
}

void fn_0065e8e7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0x58u));  /* 0065e8e7 MOV ECX,dword ptr [ECX + 0x58] */
    c->eip = 0x65e8e7u; recomp_jump(c, 0x65e8eau); return;
}

void fn_0065e8ea(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65e8eau; recomp_jump(c, 0x65e92au); return; }  /* 0065e8ea JNE 0x65e92a */
    c->eip = 0x65e8eau; recomp_jump(c, 0x65e8ecu); return;
}

void fn_0065e8ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x8u));  /* 0065e8ec MOV EAX,dword ptr [ECX + 0x8] */
    c->eip = 0x65e8ecu; recomp_jump(c, 0x65e8efu); return;
}

void fn_0065e8ef(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e8ef MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e8efu; recomp_jump(c, 0x65e8f1u); return;
}

void fn_0065e8f1(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0065e8f1 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65e8f1u; recomp_jump(c, 0x65e8f4u); return;
}

void fn_0065e8f4(X86 *RECOMP_CTX c) {
    {   /* 0065e8f4 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e8f4u; recomp_jump(c, 0x65e8f5u); return;
}

void fn_0065e8f5(X86 *RECOMP_CTX c) {
    {   /* 0065e8f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e8f5u; recomp_jump(c, 0x65e8f6u); return;
}

void fn_0065e8f6(X86 *RECOMP_CTX c) {
    {   /* 0065e8f6 CALL dword ptr [ECX + 0x18] */
        uint32_t t_ = rd32((c->r[1] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e8f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e8f6u; recomp_jump(c, 0x65e8f9u); return;
}

void fn_0065e8f9(X86 *RECOMP_CTX c) {
    {   /* 0065e8f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e8f9u; recomp_jump(c, 0x65e8fbu); return;
}

void fn_0065e8fb(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x65e8fbu; recomp_jump(c, 0x65e907u); return; }  /* 0065e8fb JGE 0x65e907 */
    c->eip = 0x65e8fbu; recomp_jump(c, 0x65e8fdu); return;
}

void fn_0065e8fd(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 0065e8fd FLD double ptr [0x880f08] */
    c->eip = 0x65e8fdu; recomp_jump(c, 0x65e903u); return;
}

void fn_0065e903(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e903 MOV ESP,EBP */
    c->eip = 0x65e903u; recomp_jump(c, 0x65e905u); return;
}

void fn_0065e905(X86 *RECOMP_CTX c) {
    {   /* 0065e905 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e905u; recomp_jump(c, 0x65e906u); return;
}

void fn_0065e906(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e906 RET */
}

void fn_0065e907(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0065e907 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x65e907u; recomp_jump(c, 0x65e90au); return;
}

void fn_0065e90a(X86 *RECOMP_CTX c) {
    {   /* 0065e90a FMUL double ptr [0x906d30] */
        double v_ = rdf64(0x906d30u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x65e90au; recomp_jump(c, 0x65e910u); return;
}

void fn_0065e910(X86 *RECOMP_CTX c) {
    fpush(c, 1.44269504088896340736);  /* 0065e910 FLDL2E */
    c->eip = 0x65e910u; recomp_jump(c, 0x65e912u); return;
}

void fn_0065e912(X86 *RECOMP_CTX c) {
    {   /* 0065e912 FMULP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) * ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x65e912u; recomp_jump(c, 0x65e914u); return;
}

void fn_0065e914(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 0065e914 FLD ST0 */
    c->eip = 0x65e914u; recomp_jump(c, 0x65e916u); return;
}

void fn_0065e916(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87_exact(c, fround_cw(c, ST(c, 0))));  /* 0065e916 FRNDINT */
    c->eip = 0x65e916u; recomp_jump(c, 0x65e918u); return;
}

void fn_0065e918(X86 *RECOMP_CTX c) {
    fxch(c, 1);  /* 0065e918 FXCH ST0,ST1 */
    c->eip = 0x65e918u; recomp_jump(c, 0x65e91au); return;
}

void fn_0065e91a(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87(c, ST(c, 0) - ST(c, 1)));  /* 0065e91a FSUB ST1 */
    c->eip = 0x65e91au; recomp_jump(c, 0x65e91cu); return;
}

void fn_0065e91c(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87_exact(c, expm1(ST(c, 0) * M_LN2)));  /* 0065e91c F2XM1 */
    c->eip = 0x65e91cu; recomp_jump(c, 0x65e91eu); return;
}

void fn_0065e91e(X86 *RECOMP_CTX c) {
    fpush(c, 1.0);  /* 0065e91e FLD1 */
    c->eip = 0x65e91eu; recomp_jump(c, 0x65e920u); return;
}

void fn_0065e920(X86 *RECOMP_CTX c) {
    {   /* 0065e920 FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x65e920u; recomp_jump(c, 0x65e922u); return;
}

void fn_0065e922(X86 *RECOMP_CTX c) {
    fset(c, 0, fx87_exact(c, fscale(ST(c, 0), ST(c, 1))));  /* 0065e922 FSCALE */
    c->eip = 0x65e922u; recomp_jump(c, 0x65e924u); return;
}

void fn_0065e924(X86 *RECOMP_CTX c) {
    {   /* 0065e924 FSTP ST1 */
        fcopy(c, 1, 0);
        fdrop(c);
    }
    c->eip = 0x65e924u; recomp_jump(c, 0x65e926u); return;
}

void fn_0065e926(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e926 MOV ESP,EBP */
    c->eip = 0x65e926u; recomp_jump(c, 0x65e928u); return;
}

void fn_0065e928(X86 *RECOMP_CTX c) {
    {   /* 0065e928 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e928u; recomp_jump(c, 0x65e929u); return;
}

void fn_0065e929(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e929 RET */
}

void fn_0065e92a(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[1] + 0x38u)));  /* 0065e92a FLD double ptr [ECX + 0x38] */
    c->eip = 0x65e92au; recomp_jump(c, 0x65e92du); return;
}

void fn_0065e92d(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e92d MOV ESP,EBP */
    c->eip = 0x65e92du; recomp_jump(c, 0x65e92fu); return;
}

void fn_0065e92f(X86 *RECOMP_CTX c) {
    {   /* 0065e92f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e92fu; recomp_jump(c, 0x65e930u); return;
}

void fn_0065e930(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e930 RET */
}

void fn_0065e940(X86 *RECOMP_CTX c) {
    {   /* 0065e940 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e940u; recomp_jump(c, 0x65e941u); return;
}

void fn_0065e941(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e941 MOV EBP,ESP */
    c->eip = 0x65e941u; recomp_jump(c, 0x65e943u); return;
}

void fn_0065e943(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x58u));  /* 0065e943 MOV EAX,dword ptr [ECX + 0x58] */
    c->eip = 0x65e943u; recomp_jump(c, 0x65e946u); return;
}

void fn_0065e946(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 0065e946 FLD double ptr [EBP + 0x8] */
    c->eip = 0x65e946u; recomp_jump(c, 0x65e949u); return;
}

void fn_0065e949(X86 *RECOMP_CTX c) {
    {   /* 0065e949 FSTP double ptr [EAX + 0x48] */
        wrf64((c->r[0] + 0x48u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x65e949u; recomp_jump(c, 0x65e94cu); return;
}

void fn_0065e94c(X86 *RECOMP_CTX c) {
    {   /* 0065e94c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e94cu; recomp_jump(c, 0x65e94du); return;
}

void fn_0065e94d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0065e94d RET 0x8 */
}

void fn_0065e950(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x58u));  /* 0065e950 MOV EAX,dword ptr [ECX + 0x58] */
    c->eip = 0x65e950u; recomp_jump(c, 0x65e953u); return;
}

void fn_0065e953(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[0] + 0x48u)));  /* 0065e953 FLD double ptr [EAX + 0x48] */
    c->eip = 0x65e953u; recomp_jump(c, 0x65e956u); return;
}

void fn_0065e956(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e956 RET */
}

void fn_0065e960(X86 *RECOMP_CTX c) {
    {   /* 0065e960 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e960u; recomp_jump(c, 0x65e961u); return;
}

void fn_0065e961(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e961 MOV EBP,ESP */
    c->eip = 0x65e961u; recomp_jump(c, 0x65e963u); return;
}

void fn_0065e963(X86 *RECOMP_CTX c) {
    {   /* 0065e963 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e963u; recomp_jump(c, 0x65e964u); return;
}

void fn_0065e964(X86 *RECOMP_CTX c) {
    {   /* 0065e964 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e964u; recomp_jump(c, 0x65e965u); return;
}

void fn_0065e965(X86 *RECOMP_CTX c) {
    {   /* 0065e965 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e965u; recomp_jump(c, 0x65e966u); return;
}

void fn_0065e966(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0065e966 MOV EDI,ECX */
    c->eip = 0x65e966u; recomp_jump(c, 0x65e968u); return;
}

void fn_0065e968(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x58u));  /* 0065e968 MOV ESI,dword ptr [EDI + 0x58] */
    c->eip = 0x65e968u; recomp_jump(c, 0x65e96bu); return;
}

void fn_0065e96b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0065e96b MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65e96bu; recomp_jump(c, 0x65e96eu); return;
}

void fn_0065e96e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e96e MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e96eu; recomp_jump(c, 0x65e970u); return;
}

void fn_0065e970(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffffcu);  /* 0065e970 LEA EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65e970u; recomp_jump(c, 0x65e973u); return;
}

void fn_0065e973(X86 *RECOMP_CTX c) {
    {   /* 0065e973 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e973u; recomp_jump(c, 0x65e974u); return;
}

void fn_0065e974(X86 *RECOMP_CTX c) {
    {   /* 0065e974 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e974u; recomp_jump(c, 0x65e976u); return;
}

void fn_0065e976(X86 *RECOMP_CTX c) {
    {   /* 0065e976 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e976u; recomp_jump(c, 0x65e977u); return;
}

void fn_0065e977(X86 *RECOMP_CTX c) {
    {   /* 0065e977 CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e97au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e977u; recomp_jump(c, 0x65e97au); return;
}

void fn_0065e97a(X86 *RECOMP_CTX c) {
    {   /* 0065e97a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e97au; recomp_jump(c, 0x65e97cu); return;
}

void fn_0065e97c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x65e97cu; recomp_jump(c, 0x65e98du); return; }  /* 0065e97c JGE 0x65e98d */
    c->eip = 0x65e97cu; recomp_jump(c, 0x65e97eu); return;
}

void fn_0065e97e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0065e97e MOV ECX,EDI */
    c->eip = 0x65e97eu; recomp_jump(c, 0x65e980u); return;
}

void fn_0065e980(X86 *RECOMP_CTX c) {
    {   /* 0065e980 CALL 0x68b000 */
        c->r[4] -= 4; wr32(c->r[4], 0x65e985u);
        recomp_call(c, 0x68b000u);
    }
    c->eip = 0x65e980u; recomp_jump(c, 0x65e985u); return;
}

void fn_0065e985(X86 *RECOMP_CTX c) {
    {   /* 0065e985 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65e985u; recomp_jump(c, 0x65e986u); return;
}

void fn_0065e986(X86 *RECOMP_CTX c) {
    {   /* 0065e986 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e986u; recomp_jump(c, 0x65e988u); return;
}

void fn_0065e988(X86 *RECOMP_CTX c) {
    {   /* 0065e988 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e988u; recomp_jump(c, 0x65e989u); return;
}

void fn_0065e989(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e989 MOV ESP,EBP */
    c->eip = 0x65e989u; recomp_jump(c, 0x65e98bu); return;
}

void fn_0065e98b(X86 *RECOMP_CTX c) {
    {   /* 0065e98b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e98bu; recomp_jump(c, 0x65e98cu); return;
}

void fn_0065e98c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e98c RET */
}

void fn_0065e98d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 0065e98d MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x65e98du; recomp_jump(c, 0x65e990u); return;
}

void fn_0065e990(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[6] + 0x34u));  /* 0065e990 MOV EDI,dword ptr [ESI + 0x34] */
    c->eip = 0x65e990u; recomp_jump(c, 0x65e993u); return;
}

void fn_0065e993(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0065e993 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65e993u; recomp_jump(c, 0x65e996u); return;
}

void fn_0065e996(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0065e996 MOV EAX,ECX */
    c->eip = 0x65e996u; recomp_jump(c, 0x65e998u); return;
}

void fn_0065e998(X86 *RECOMP_CTX c) {
    {   /* 0065e998 SUB EAX,EDI */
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
    c->eip = 0x65e998u; recomp_jump(c, 0x65e99au); return;
}

void fn_0065e99a(X86 *RECOMP_CTX c) {
    {   /* 0065e99a ADD EAX,EDX */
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
    c->eip = 0x65e99au; recomp_jump(c, 0x65e99cu); return;
}

void fn_0065e99c(X86 *RECOMP_CTX c) {
    {   /* 0065e99c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e99cu; recomp_jump(c, 0x65e99eu); return;
}

void fn_0065e99e(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(c->r[1]), 0x65e99eu);  /* 0065e99e DIV ECX */
    c->eip = 0x65e99eu; recomp_jump(c, 0x65e9a0u); return;
}

void fn_0065e9a0(X86 *RECOMP_CTX c) {
    {   /* 0065e9a0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65e9a0u; recomp_jump(c, 0x65e9a1u); return;
}

void fn_0065e9a1(X86 *RECOMP_CTX c) {
    {   /* 0065e9a1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65e9a1u; recomp_jump(c, 0x65e9a2u); return;
}

void fn_0065e9a2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0065e9a2 MOV EAX,EDX */
    c->eip = 0x65e9a2u; recomp_jump(c, 0x65e9a4u); return;
}

void fn_0065e9a4(X86 *RECOMP_CTX c) {
    {   /* 0065e9a4 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e9a4u; recomp_jump(c, 0x65e9a6u); return;
}

void fn_0065e9a6(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(rd32(0xa3a2ecu)), 0x65e9a6u);  /* 0065e9a6 DIV dword ptr [0xa3a2ec] */
    c->eip = 0x65e9a6u; recomp_jump(c, 0x65e9acu); return;
}

void fn_0065e9ac(X86 *RECOMP_CTX c) {
    c->r[0] = imul2_32_f(c, c->r[0], rd32(0xa3a2f0u));  /* 0065e9ac IMUL EAX,dword ptr [0xa3a2f0] */
    c->eip = 0x65e9acu; recomp_jump(c, 0x65e9b3u); return;
}

void fn_0065e9b3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065e9b3 MOV ESP,EBP */
    c->eip = 0x65e9b3u; recomp_jump(c, 0x65e9b5u); return;
}

void fn_0065e9b5(X86 *RECOMP_CTX c) {
    {   /* 0065e9b5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65e9b5u; recomp_jump(c, 0x65e9b6u); return;
}

void fn_0065e9b6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065e9b6 RET */
}

void fn_0065e9c0(X86 *RECOMP_CTX c) {
    {   /* 0065e9c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e9c0u; recomp_jump(c, 0x65e9c1u); return;
}

void fn_0065e9c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065e9c1 MOV EBP,ESP */
    c->eip = 0x65e9c1u; recomp_jump(c, 0x65e9c3u); return;
}

void fn_0065e9c3(X86 *RECOMP_CTX c) {
    {   /* 0065e9c3 SUB ESP,0x30 */
        uint32_t a_ = c->r[4], b_ = 0x30u;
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
    c->eip = 0x65e9c3u; recomp_jump(c, 0x65e9c6u); return;
}

void fn_0065e9c6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0065e9c6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x65e9c6u; recomp_jump(c, 0x65e9c9u); return;
}

void fn_0065e9c9(X86 *RECOMP_CTX c) {
    {   /* 0065e9c9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e9c9u; recomp_jump(c, 0x65e9cau); return;
}

void fn_0065e9ca(X86 *RECOMP_CTX c) {
    {   /* 0065e9ca PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e9cau; recomp_jump(c, 0x65e9cbu); return;
}

void fn_0065e9cb(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[1] + 0x58u));  /* 0065e9cb MOV ESI,dword ptr [ECX + 0x58] */
    c->eip = 0x65e9cbu; recomp_jump(c, 0x65e9ceu); return;
}

void fn_0065e9ce(X86 *RECOMP_CTX c) {
    {   /* 0065e9ce XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e9ceu; recomp_jump(c, 0x65e9d0u); return;
}

void fn_0065e9d0(X86 *RECOMP_CTX c) {
    {   /* 0065e9d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e9d0u; recomp_jump(c, 0x65e9d1u); return;
}

void fn_0065e9d1(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 0065e9d1 MOV EDI,dword ptr [EAX] */
    c->eip = 0x65e9d1u; recomp_jump(c, 0x65e9d3u); return;
}

void fn_0065e9d3(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[3]));  /* 0065e9d3 MOV dword ptr [EAX],EBX */
    c->eip = 0x65e9d3u; recomp_jump(c, 0x65e9d5u); return;
}

void fn_0065e9d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0065e9d5 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x65e9d5u; recomp_jump(c, 0x65e9d8u); return;
}

void fn_0065e9d8(X86 *RECOMP_CTX c) {
    {   /* 0065e9d8 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e9d8u; recomp_jump(c, 0x65e9dau); return;
}

void fn_0065e9da(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[2]));  /* 0065e9da MOV dword ptr [EBP + -0x2c],EDX */
    c->eip = 0x65e9dau; recomp_jump(c, 0x65e9ddu); return;
}

void fn_0065e9dd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[1]));  /* 0065e9dd MOV dword ptr [EBP + -0x1c],ECX */
    c->eip = 0x65e9ddu; recomp_jump(c, 0x65e9e0u); return;
}

void fn_0065e9e0(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65e9e0u; recomp_jump(c, 0x65e9eau); return; }  /* 0065e9e0 JE 0x65e9ea */
    c->eip = 0x65e9e0u; recomp_jump(c, 0x65e9e2u); return;
}

void fn_0065e9e2(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 0065e9e2 FLD double ptr [0x880f08] */
    c->eip = 0x65e9e2u; recomp_jump(c, 0x65e9e8u); return;
}

void fn_0065e9e8(X86 *RECOMP_CTX c) {
    {   /* 0065e9e8 FSTP double ptr [EAX] */
        wrf64(c->r[0], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x65e9e8u; recomp_jump(c, 0x65e9eau); return;
}

void fn_0065e9ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0065e9ea MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65e9eau; recomp_jump(c, 0x65e9edu); return;
}

void fn_0065e9ed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065e9ed MOV ECX,dword ptr [EAX] */
    c->eip = 0x65e9edu; recomp_jump(c, 0x65e9efu); return;
}

void fn_0065e9ef(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe0u);  /* 0065e9ef LEA EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x65e9efu; recomp_jump(c, 0x65e9f2u); return;
}

void fn_0065e9f2(X86 *RECOMP_CTX c) {
    {   /* 0065e9f2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e9f2u; recomp_jump(c, 0x65e9f3u); return;
}

void fn_0065e9f3(X86 *RECOMP_CTX c) {
    {   /* 0065e9f3 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e9f3u; recomp_jump(c, 0x65e9f5u); return;
}

void fn_0065e9f5(X86 *RECOMP_CTX c) {
    {   /* 0065e9f5 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65e9f5u; recomp_jump(c, 0x65e9f6u); return;
}

void fn_0065e9f6(X86 *RECOMP_CTX c) {
    {   /* 0065e9f6 CALL dword ptr [ECX + 0x10] */
        uint32_t t_ = rd32((c->r[1] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x65e9f9u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65e9f6u; recomp_jump(c, 0x65e9f9u); return;
}

void fn_0065e9f9(X86 *RECOMP_CTX c) {
    {   /* 0065e9f9 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65e9f9u; recomp_jump(c, 0x65e9fbu); return;
}

void fn_0065e9fb(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x65e9fbu; recomp_jump(c, 0x65ea10u); return; }  /* 0065e9fb JGE 0x65ea10 */
    c->eip = 0x65e9fbu; recomp_jump(c, 0x65e9fdu); return;
}

void fn_0065e9fd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0065e9fd MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x65e9fdu; recomp_jump(c, 0x65ea00u); return;
}

void fn_0065ea00(X86 *RECOMP_CTX c) {
    {   /* 0065ea00 CALL 0x68b000 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ea05u);
        recomp_call(c, 0x68b000u);
    }
    c->eip = 0x65ea00u; recomp_jump(c, 0x65ea05u); return;
}

void fn_0065ea05(X86 *RECOMP_CTX c) {
    {   /* 0065ea05 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65ea05u; recomp_jump(c, 0x65ea06u); return;
}

void fn_0065ea06(X86 *RECOMP_CTX c) {
    {   /* 0065ea06 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65ea06u; recomp_jump(c, 0x65ea07u); return;
}

void fn_0065ea07(X86 *RECOMP_CTX c) {
    {   /* 0065ea07 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ea07u; recomp_jump(c, 0x65ea09u); return;
}

void fn_0065ea09(X86 *RECOMP_CTX c) {
    {   /* 0065ea09 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65ea09u; recomp_jump(c, 0x65ea0au); return;
}

void fn_0065ea0a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065ea0a MOV ESP,EBP */
    c->eip = 0x65ea0au; recomp_jump(c, 0x65ea0cu); return;
}

void fn_0065ea0c(X86 *RECOMP_CTX c) {
    {   /* 0065ea0c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65ea0cu; recomp_jump(c, 0x65ea0du); return;
}

void fn_0065ea0d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0065ea0d RET 0xc */
}

void fn_0065ea10(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x30u));  /* 0065ea10 MOV ECX,dword ptr [ESI + 0x30] */
    c->eip = 0x65ea10u; recomp_jump(c, 0x65ea13u); return;
}

void fn_0065ea13(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x34u));  /* 0065ea13 MOV EDX,dword ptr [ESI + 0x34] */
    c->eip = 0x65ea13u; recomp_jump(c, 0x65ea16u); return;
}

void fn_0065ea16(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0065ea16 MOV EAX,ECX */
    c->eip = 0x65ea16u; recomp_jump(c, 0x65ea18u); return;
}

void fn_0065ea18(X86 *RECOMP_CTX c) {
    {   /* 0065ea18 SUB EAX,EDX */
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
    c->eip = 0x65ea18u; recomp_jump(c, 0x65ea1au); return;
}

void fn_0065ea1a(X86 *RECOMP_CTX c) {
    {   /* 0065ea1a ADD EAX,dword ptr [EBP + -0x20] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xffffffe0u));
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
    c->eip = 0x65ea1au; recomp_jump(c, 0x65ea1du); return;
}

void fn_0065ea1d(X86 *RECOMP_CTX c) {
    {   /* 0065ea1d XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ea1du; recomp_jump(c, 0x65ea1fu); return;
}

void fn_0065ea1f(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(c->r[1]), 0x65ea1fu);  /* 0065ea1f DIV ECX */
    c->eip = 0x65ea1fu; recomp_jump(c, 0x65ea21u); return;
}

void fn_0065ea21(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa3a2ecu);  /* 0065ea21 MOV ECX,dword ptr [0xa3a2ec] */
    c->eip = 0x65ea21u; recomp_jump(c, 0x65ea27u); return;
}

void fn_0065ea27(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0065ea27 MOV EAX,EDX */
    c->eip = 0x65ea27u; recomp_jump(c, 0x65ea29u); return;
}

void fn_0065ea29(X86 *RECOMP_CTX c) {
    {   /* 0065ea29 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ea29u; recomp_jump(c, 0x65ea2bu); return;
}

void fn_0065ea2b(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(c->r[1]), 0x65ea2bu);  /* 0065ea2b DIV ECX */
    c->eip = 0x65ea2bu; recomp_jump(c, 0x65ea2du); return;
}

void fn_0065ea2d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0065ea2d MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x65ea2du; recomp_jump(c, 0x65ea30u); return;
}

void fn_0065ea30(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0065ea30 MOV EAX,EDI */
    c->eip = 0x65ea30u; recomp_jump(c, 0x65ea32u); return;
}

void fn_0065ea32(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0065ea32 CDQ */
    c->eip = 0x65ea32u; recomp_jump(c, 0x65ea33u); return;
}

void fn_0065ea33(X86 *RECOMP_CTX c) {
    idiv32(c, (uint32_t)(rd32(0xa3a2f0u)), 0x65ea33u);  /* 0065ea33 IDIV dword ptr [0xa3a2f0] */
    c->eip = 0x65ea33u; recomp_jump(c, 0x65ea39u); return;
}

void fn_0065ea39(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0065ea39 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x65ea39u; recomp_jump(c, 0x65ea3cu); return;
}

void fn_0065ea3c(X86 *RECOMP_CTX c) {
    {   /* 0065ea3c CMP EDI,EAX */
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
    c->eip = 0x65ea3cu; recomp_jump(c, 0x65ea3eu); return;
}

void fn_0065ea3e(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x65ea3eu; recomp_jump(c, 0x65ea45u); return; }  /* 0065ea3e JL 0x65ea45 */
    c->eip = 0x65ea3eu; recomp_jump(c, 0x65ea40u); return;
}

void fn_0065ea40(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0065ea40 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x65ea40u; recomp_jump(c, 0x65ea43u); return;
}

void fn_0065ea43(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0065ea43 MOV EDI,EAX */
    c->eip = 0x65ea43u; recomp_jump(c, 0x65ea45u); return;
}

void fn_0065ea45(X86 *RECOMP_CTX c) {
    {   /* 0065ea45 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ea45u; recomp_jump(c, 0x65ea47u); return;
}

void fn_0065ea47(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65ea47u; recomp_jump(c, 0x65ea05u); return; }  /* 0065ea47 JE 0x65ea05 */
    c->eip = 0x65ea47u; recomp_jump(c, 0x65ea49u); return;
}

void fn_0065ea49(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x24u));  /* 0065ea49 MOV EAX,dword ptr [ESI + 0x24] */
    c->eip = 0x65ea49u; recomp_jump(c, 0x65ea4cu); return;
}

void fn_0065ea4c(X86 *RECOMP_CTX c) {
    c->r[1] = imul2_32_f(c, c->r[1], c->r[7]);  /* 0065ea4c IMUL ECX,EDI */
    c->eip = 0x65ea4cu; recomp_jump(c, 0x65ea4fu); return;
}

void fn_0065ea4f(X86 *RECOMP_CTX c) {
    {   /* 0065ea4f TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ea4fu; recomp_jump(c, 0x65ea51u); return;
}

void fn_0065ea51(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffd0u), (uint32_t)(c->r[1]));  /* 0065ea51 MOV dword ptr [EBP + -0x30],ECX */
    c->eip = 0x65ea51u; recomp_jump(c, 0x65ea54u); return;
}

void fn_0065ea54(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65ea54u; recomp_jump(c, 0x65ec27u); return; }  /* 0065ea54 JE 0x65ec27 */
    c->eip = 0x65ea54u; recomp_jump(c, 0x65ea5au); return;
}

void fn_0065ea5a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0065ea5a MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65ea5au; recomp_jump(c, 0x65ea5du); return;
}

void fn_0065ea5d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(c->r[0]);  /* 0065ea5d MOV EDX,dword ptr [EAX] */
    c->eip = 0x65ea5du; recomp_jump(c, 0x65ea5fu); return;
}

void fn_0065ea5f(X86 *RECOMP_CTX c) {
    {   /* 0065ea5f PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ea5fu; recomp_jump(c, 0x65ea61u); return;
}

void fn_0065ea61(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffffff4u);  /* 0065ea61 LEA EBX,dword ptr [EBP + -0xc] */
    c->eip = 0x65ea61u; recomp_jump(c, 0x65ea64u); return;
}

void fn_0065ea64(X86 *RECOMP_CTX c) {
    {   /* 0065ea64 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ea64u; recomp_jump(c, 0x65ea65u); return;
}

void fn_0065ea65(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xfffffff0u);  /* 0065ea65 LEA EBX,dword ptr [EBP + -0x10] */
    c->eip = 0x65ea65u; recomp_jump(c, 0x65ea68u); return;
}

void fn_0065ea68(X86 *RECOMP_CTX c) {
    {   /* 0065ea68 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ea68u; recomp_jump(c, 0x65ea69u); return;
}

void fn_0065ea69(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffffecu);  /* 0065ea69 LEA EBX,dword ptr [EBP + -0x14] */
    c->eip = 0x65ea69u; recomp_jump(c, 0x65ea6cu); return;
}

void fn_0065ea6c(X86 *RECOMP_CTX c) {
    {   /* 0065ea6c PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ea6cu; recomp_jump(c, 0x65ea6du); return;
}

void fn_0065ea6d(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[5] + 0xffffffe8u);  /* 0065ea6d LEA EBX,dword ptr [EBP + -0x18] */
    c->eip = 0x65ea6du; recomp_jump(c, 0x65ea70u); return;
}

void fn_0065ea70(X86 *RECOMP_CTX c) {
    {   /* 0065ea70 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ea70u; recomp_jump(c, 0x65ea71u); return;
}

void fn_0065ea71(X86 *RECOMP_CTX c) {
    {   /* 0065ea71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ea71u; recomp_jump(c, 0x65ea72u); return;
}

void fn_0065ea72(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x34u));  /* 0065ea72 MOV ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x65ea72u; recomp_jump(c, 0x65ea75u); return;
}

void fn_0065ea75(X86 *RECOMP_CTX c) {
    {   /* 0065ea75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ea75u; recomp_jump(c, 0x65ea76u); return;
}

void fn_0065ea76(X86 *RECOMP_CTX c) {
    {   /* 0065ea76 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ea76u; recomp_jump(c, 0x65ea77u); return;
}

void fn_0065ea77(X86 *RECOMP_CTX c) {
    {   /* 0065ea77 CALL dword ptr [EDX + 0x20] */
        uint32_t t_ = rd32((c->r[2] + 0x20u));
        c->r[4] -= 4; wr32(c->r[4], 0x65ea7au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ea77u; recomp_jump(c, 0x65ea7au); return;
}

void fn_0065ea7a(X86 *RECOMP_CTX c) {
    {   /* 0065ea7a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ea7au; recomp_jump(c, 0x65ea7cu); return;
}

void fn_0065ea7c(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x65ea7cu; recomp_jump(c, 0x65e9fdu); return; }  /* 0065ea7c JL 0x65e9fd */
    c->eip = 0x65ea7cu; recomp_jump(c, 0x65ea82u); return;
}

void fn_0065ea82(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0065ea82 MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x65ea82u; recomp_jump(c, 0x65ea85u); return;
}

void fn_0065ea85(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0065ea85 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x65ea85u; recomp_jump(c, 0x65ea88u); return;
}

void fn_0065ea88(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe8u));  /* 0065ea88 MOV ECX,dword ptr [EBP + -0x18] */
    c->eip = 0x65ea88u; recomp_jump(c, 0x65ea8bu); return;
}

void fn_0065ea8b(X86 *RECOMP_CTX c) {
    c->r[2] = shr32_f(c, c->r[2], 0x1u);  /* 0065ea8b SHR EDX,0x1 */
    c->eip = 0x65ea8bu; recomp_jump(c, 0x65ea8du); return;
}

void fn_0065ea8d(X86 *RECOMP_CTX c) {
    {   /* 0065ea8d TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ea8du; recomp_jump(c, 0x65ea8fu); return;
}

void fn_0065ea8f(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65ea8fu; recomp_jump(c, 0x65ead4u); return; }  /* 0065ea8f JE 0x65ead4 */
    c->eip = 0x65ea8fu; recomp_jump(c, 0x65ea91u); return;
}

void fn_0065ea91(X86 *RECOMP_CTX c) {
    {   /* 0065ea91 CALL 0x68b660 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ea96u);
        recomp_call(c, 0x68b660u);
    }
    c->eip = 0x65ea91u; recomp_jump(c, 0x65ea96u); return;
}

void fn_0065ea96(X86 *RECOMP_CTX c) {
    {   /* 0065ea96 FSTP double ptr [EBP + -0x28] */
        wrf64((c->r[5] + 0xffffffd8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x65ea96u; recomp_jump(c, 0x65ea99u); return;
}

void fn_0065ea99(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0065ea99 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x65ea99u; recomp_jump(c, 0x65ea9cu); return;
}

void fn_0065ea9c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0065ea9c MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x65ea9cu; recomp_jump(c, 0x65ea9fu); return;
}

void fn_0065ea9f(X86 *RECOMP_CTX c) {
    c->r[2] = shr32_f(c, c->r[2], 0x1u);  /* 0065ea9f SHR EDX,0x1 */
    c->eip = 0x65ea9fu; recomp_jump(c, 0x65eaa1u); return;
}

void fn_0065eaa1(X86 *RECOMP_CTX c) {
    {   /* 0065eaa1 CALL 0x68b660 */
        c->r[4] -= 4; wr32(c->r[4], 0x65eaa6u);
        recomp_call(c, 0x68b660u);
    }
    c->eip = 0x65eaa1u; recomp_jump(c, 0x65eaa6u); return;
}

void fn_0065eaa6(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 0065eaa6 FLD double ptr [EBP + -0x28] */
    c->eip = 0x65eaa6u; recomp_jump(c, 0x65eaa9u); return;
}

void fn_0065eaa9(X86 *RECOMP_CTX c) {
    {   /* 0065eaa9 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x65eaa9u; recomp_jump(c, 0x65eaabu); return;
}

void fn_0065eaab(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0065eaab FNSTSW AX */
    c->eip = 0x65eaabu; recomp_jump(c, 0x65eaadu); return;
}

void fn_0065eaad(X86 *RECOMP_CTX c) {
    {   /* 0065eaad TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eaadu; recomp_jump(c, 0x65eab0u); return;
}

void fn_0065eab0(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65eab0u; recomp_jump(c, 0x65eab7u); return; }  /* 0065eab0 JNE 0x65eab7 */
    c->eip = 0x65eab0u; recomp_jump(c, 0x65eab2u); return;
}

void fn_0065eab2(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0065eab2 FSTP ST0 */
    c->eip = 0x65eab2u; recomp_jump(c, 0x65eab4u); return;
}

void fn_0065eab4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0xffffffd8u)));  /* 0065eab4 FLD double ptr [EBP + -0x28] */
    c->eip = 0x65eab4u; recomp_jump(c, 0x65eab7u); return;
}

void fn_0065eab7(X86 *RECOMP_CTX c) {
    wrf64(c->r[3], ST(c, 0));  /* 0065eab7 FST double ptr [EBX] */
    c->eip = 0x65eab7u; recomp_jump(c, 0x65eab9u); return;
}

void fn_0065eab9(X86 *RECOMP_CTX c) {
    {   /* 0065eab9 FCOMP double ptr [ESI + 0x48] */
        fcom(c, ST(c, 0), rdf64((c->r[6] + 0x48u)));
        fdrop(c);
    }
    c->eip = 0x65eab9u; recomp_jump(c, 0x65eabcu); return;
}

void fn_0065eabc(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0065eabc FNSTSW AX */
    c->eip = 0x65eabcu; recomp_jump(c, 0x65eabeu); return;
}

void fn_0065eabe(X86 *RECOMP_CTX c) {
    {   /* 0065eabe TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eabeu; recomp_jump(c, 0x65eac1u); return;
}

void fn_0065eac1(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65eac1u; recomp_jump(c, 0x65eb17u); return; }  /* 0065eac1 JNE 0x65eb17 */
    c->eip = 0x65eac1u; recomp_jump(c, 0x65eac3u); return;
}

void fn_0065eac3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x40u))) & 0xffffu);  /* 0065eac3 MOV AX,word ptr [ESI + 0x40] */
    c->eip = 0x65eac3u; recomp_jump(c, 0x65eac7u); return;
}

void fn_0065eac7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(0x1u));  /* 0065eac7 MOV dword ptr [EBP + 0x10],0x1 */
    c->eip = 0x65eac7u; recomp_jump(c, 0x65eaceu); return;
}

void fn_0065eace(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x50u), (uint16_t)((uint16_t)c->r[0]));  /* 0065eace MOV word ptr [ESI + 0x50],AX */
    c->eip = 0x65eaceu; recomp_jump(c, 0x65ead2u); return;
}

void fn_0065ead2(X86 *RECOMP_CTX c) {
    c->eip = 0x65ead2u; recomp_jump(c, 0x65eb2du); return;  /* 0065ead2 JMP 0x65eb2d */
}

void fn_0065ead4(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[6] + 0x48u)));  /* 0065ead4 FLD double ptr [ESI + 0x48] */
    c->eip = 0x65ead4u; recomp_jump(c, 0x65ead7u); return;
}

void fn_0065ead7(X86 *RECOMP_CTX c) {
    {   /* 0065ead7 SUB ESP,0x8 */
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
    c->eip = 0x65ead7u; recomp_jump(c, 0x65eadau); return;
}

void fn_0065eada(X86 *RECOMP_CTX c) {
    {   /* 0065eada FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x65eadau; recomp_jump(c, 0x65eaddu); return;
}

void fn_0065eadd(X86 *RECOMP_CTX c) {
    {   /* 0065eadd CALL 0x68b6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65eae2u);
        recomp_call(c, 0x68b6a0u);
    }
    c->eip = 0x65eaddu; recomp_jump(c, 0x65eae2u); return;
}

void fn_0065eae2(X86 *RECOMP_CTX c) {
    {   /* 0065eae2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eae2u; recomp_jump(c, 0x65eae4u); return;
}

void fn_0065eae4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0065eae4 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x65eae4u; recomp_jump(c, 0x65eae7u); return;
}

void fn_0065eae7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65eae7u; recomp_jump(c, 0x65eb0du); return; }  /* 0065eae7 JNE 0x65eb0d */
    c->eip = 0x65eae7u; recomp_jump(c, 0x65eae9u); return;
}

void fn_0065eae9(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff0u));  /* 0065eae9 MOV ECX,dword ptr [EBP + -0x10] */
    c->eip = 0x65eae9u; recomp_jump(c, 0x65eaecu); return;
}

void fn_0065eaec(X86 *RECOMP_CTX c) {
    {   /* 0065eaec TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eaecu; recomp_jump(c, 0x65eaeeu); return;
}

void fn_0065eaee(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65eaeeu; recomp_jump(c, 0x65eb06u); return; }  /* 0065eaee JE 0x65eb06 */
    c->eip = 0x65eaeeu; recomp_jump(c, 0x65eaf0u); return;
}

void fn_0065eaf0(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0065eaf0 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x65eaf0u; recomp_jump(c, 0x65eaf3u); return;
}

void fn_0065eaf3(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[6] + 0x48u)));  /* 0065eaf3 FLD double ptr [ESI + 0x48] */
    c->eip = 0x65eaf3u; recomp_jump(c, 0x65eaf6u); return;
}

void fn_0065eaf6(X86 *RECOMP_CTX c) {
    {   /* 0065eaf6 SUB ESP,0x8 */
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
    c->eip = 0x65eaf6u; recomp_jump(c, 0x65eaf9u); return;
}

void fn_0065eaf9(X86 *RECOMP_CTX c) {
    c->r[2] = shr32_f(c, c->r[2], 0x1u);  /* 0065eaf9 SHR EDX,0x1 */
    c->eip = 0x65eaf9u; recomp_jump(c, 0x65eafbu); return;
}

void fn_0065eafb(X86 *RECOMP_CTX c) {
    {   /* 0065eafb FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x65eafbu; recomp_jump(c, 0x65eafeu); return;
}

void fn_0065eafe(X86 *RECOMP_CTX c) {
    {   /* 0065eafe CALL 0x68b6a0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65eb03u);
        recomp_call(c, 0x68b6a0u);
    }
    c->eip = 0x65eafeu; recomp_jump(c, 0x65eb03u); return;
}

void fn_0065eb03(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 0065eb03 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x65eb03u; recomp_jump(c, 0x65eb06u); return;
}

void fn_0065eb06(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0065eb06 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x65eb06u; recomp_jump(c, 0x65eb09u); return;
}

void fn_0065eb09(X86 *RECOMP_CTX c) {
    {   /* 0065eb09 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb09u; recomp_jump(c, 0x65eb0bu); return;
}

void fn_0065eb0b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65eb0bu; recomp_jump(c, 0x65eb17u); return; }  /* 0065eb0b JE 0x65eb17 */
    c->eip = 0x65eb0bu; recomp_jump(c, 0x65eb0du); return;
}

void fn_0065eb0d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x40u))) & 0xffffu);  /* 0065eb0d MOV AX,word ptr [ESI + 0x40] */
    c->eip = 0x65eb0du; recomp_jump(c, 0x65eb11u); return;
}

void fn_0065eb11(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0x50u), (uint16_t)((uint16_t)c->r[0]));  /* 0065eb11 MOV word ptr [ESI + 0x50],AX */
    c->eip = 0x65eb11u; recomp_jump(c, 0x65eb15u); return;
}

void fn_0065eb15(X86 *RECOMP_CTX c) {
    c->eip = 0x65eb15u; recomp_jump(c, 0x65eb2du); return;  /* 0065eb15 JMP 0x65eb2d */
}

void fn_0065eb17(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[6] + 0x40u))) & 0xffffu);  /* 0065eb17 MOV AX,word ptr [ESI + 0x40] */
    c->eip = 0x65eb17u; recomp_jump(c, 0x65eb1bu); return;
}

void fn_0065eb1b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint16_t)c->r[0]) & 0xffffu);  /* 0065eb1b MOV DX,AX */
    c->eip = 0x65eb1bu; recomp_jump(c, 0x65eb1eu); return;
}

void fn_0065eb1e(X86 *RECOMP_CTX c) {
    {   /* 0065eb1e SUB DX,word ptr [ESI + 0x50] */
        uint32_t a_ = (uint16_t)c->r[2], b_ = rd16((c->r[6] + 0x50u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->r[2] = (c->r[2] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb1eu; recomp_jump(c, 0x65eb22u); return;
}

void fn_0065eb22(X86 *RECOMP_CTX c) {
    {   /* 0065eb22 CMP DX,0x14 */
        uint32_t a_ = (uint16_t)c->r[2], b_ = 0x14u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb22u; recomp_jump(c, 0x65eb26u); return;
}

void fn_0065eb26(X86 *RECOMP_CTX c) {
    {   /* 0065eb26 SBB ECX,ECX */
        uint32_t a_ = c->r[1], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb26u; recomp_jump(c, 0x65eb28u); return;
}

void fn_0065eb28(X86 *RECOMP_CTX c) {
    {   /* 0065eb28 NEG ECX */
        uint32_t b_ = c->r[1], a_ = 0u;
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
    c->eip = 0x65eb28u; recomp_jump(c, 0x65eb2au); return;
}

void fn_0065eb2a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[1]));  /* 0065eb2a MOV dword ptr [EBP + 0x10],ECX */
    c->eip = 0x65eb2au; recomp_jump(c, 0x65eb2du); return;
}

void fn_0065eb2d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0065eb2d MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x65eb2du; recomp_jump(c, 0x65eb30u); return;
}

void fn_0065eb30(X86 *RECOMP_CTX c) {
    {   /* 0065eb30 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb30u; recomp_jump(c, 0x65eb32u); return;
}

void fn_0065eb32(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65eb32u; recomp_jump(c, 0x65ec00u); return; }  /* 0065eb32 JE 0x65ec00 */
    c->eip = 0x65eb32u; recomp_jump(c, 0x65eb38u); return;
}

void fn_0065eb38(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0065eb38 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x65eb38u; recomp_jump(c, 0x65eb3bu); return;
}

void fn_0065eb3b(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0065eb3b MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x65eb3bu; recomp_jump(c, 0x65eb3eu); return;
}

void fn_0065eb3e(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xffffffe8u));  /* 0065eb3e MOV EDI,dword ptr [EBP + -0x18] */
    c->eip = 0x65eb3eu; recomp_jump(c, 0x65eb41u); return;
}

void fn_0065eb41(X86 *RECOMP_CTX c) {
    wr16(c->r[1], (uint16_t)((uint16_t)c->r[0]));  /* 0065eb41 MOV word ptr [ECX],AX */
    c->eip = 0x65eb41u; recomp_jump(c, 0x65eb44u); return;
}

void fn_0065eb44(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0065eb44 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x65eb44u; recomp_jump(c, 0x65eb47u); return;
}

void fn_0065eb47(X86 *RECOMP_CTX c) {
    {   /* 0065eb47 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb47u; recomp_jump(c, 0x65eb49u); return;
}

void fn_0065eb49(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 0065eb49 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x65eb49u; recomp_jump(c, 0x65eb4cu); return;
}

void fn_0065eb4c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(0x0u));  /* 0065eb4c MOV dword ptr [EBP + -0x8],0x0 */
    c->eip = 0x65eb4cu; recomp_jump(c, 0x65eb53u); return;
}

void fn_0065eb53(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x65eb53u; recomp_jump(c, 0x65ebfdu); return; }  /* 0065eb53 JLE 0x65ebfd */
    c->eip = 0x65eb53u; recomp_jump(c, 0x65eb59u); return;
}

void fn_0065eb59(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa3a2f4u);  /* 0065eb59 MOV ECX,dword ptr [0xa3a2f4] */
    c->eip = 0x65eb59u; recomp_jump(c, 0x65eb5fu); return;
}

void fn_0065eb5f(X86 *RECOMP_CTX c) {
    ;  /* 0065eb5f NOP */
    c->eip = 0x65eb5fu; recomp_jump(c, 0x65eb60u); return;
}

void fn_0065eb60(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[6] + 0x38u)));  /* 0065eb60 FLD double ptr [ESI + 0x38] */
    c->eip = 0x65eb60u; recomp_jump(c, 0x65eb63u); return;
}

void fn_0065eb63(X86 *RECOMP_CTX c) {
    {   /* 0065eb63 FCOMP double ptr [0x87fe70] */
        fcom(c, ST(c, 0), rdf64(0x87fe70u));
        fdrop(c);
    }
    c->eip = 0x65eb63u; recomp_jump(c, 0x65eb69u); return;
}

void fn_0065eb69(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0065eb69 FNSTSW AX */
    c->eip = 0x65eb69u; recomp_jump(c, 0x65eb6bu); return;
}

void fn_0065eb6b(X86 *RECOMP_CTX c) {
    {   /* 0065eb6b TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb6bu; recomp_jump(c, 0x65eb6eu); return;
}

void fn_0065eb6e(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x65eb6eu; recomp_jump(c, 0x65eb96u); return; }  /* 0065eb6e JP 0x65eb96 */
    c->eip = 0x65eb6eu; recomp_jump(c, 0x65eb70u); return;
}

void fn_0065eb70(X86 *RECOMP_CTX c) {
    {   /* 0065eb70 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb70u; recomp_jump(c, 0x65eb72u); return;
}

void fn_0065eb72(X86 *RECOMP_CTX c) {
    {   /* 0065eb72 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb72u; recomp_jump(c, 0x65eb74u); return;
}

void fn_0065eb74(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x65eb74u; recomp_jump(c, 0x65eb96u); return; }  /* 0065eb74 JLE 0x65eb96 */
    c->eip = 0x65eb74u; recomp_jump(c, 0x65eb76u); return;
}

void fn_0065eb76(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[7] + c->r[3] * 2u)));  /* 0065eb76 MOVSX EAX,word ptr [EDI + EBX*0x2] */
    c->eip = 0x65eb76u; recomp_jump(c, 0x65eb7au); return;
}

void fn_0065eb7a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[0]));  /* 0065eb7a MOV dword ptr [EBP + -0x24],EAX */
    c->eip = 0x65eb7au; recomp_jump(c, 0x65eb7du); return;
}

void fn_0065eb7d(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xffffffdcu)));  /* 0065eb7d FILD dword ptr [EBP + -0x24] */
    c->eip = 0x65eb7du; recomp_jump(c, 0x65eb80u); return;
}

void fn_0065eb80(X86 *RECOMP_CTX c) {
    {   /* 0065eb80 FMUL double ptr [ESI + 0x38] */
        double v_ = rdf64((c->r[6] + 0x38u));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x65eb80u; recomp_jump(c, 0x65eb83u); return;
}

void fn_0065eb83(X86 *RECOMP_CTX c) {
    {   /* 0065eb83 CALL 0x83d84c */
        c->r[4] -= 4; wr32(c->r[4], 0x65eb88u);
        recomp_call(c, 0x83d84cu);
    }
    c->eip = 0x65eb83u; recomp_jump(c, 0x65eb88u); return;
}

void fn_0065eb88(X86 *RECOMP_CTX c) {
    wr16((c->r[7] + c->r[3] * 2u), (uint16_t)((uint16_t)c->r[0]));  /* 0065eb88 MOV word ptr [EDI + EBX*0x2],AX */
    c->eip = 0x65eb88u; recomp_jump(c, 0x65eb8cu); return;
}

void fn_0065eb8c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa3a2f4u);  /* 0065eb8c MOV EAX,dword ptr [0xa3a2f4] */
    c->eip = 0x65eb8cu; recomp_jump(c, 0x65eb91u); return;
}

void fn_0065eb91(X86 *RECOMP_CTX c) {
    {   /* 0065eb91 INC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb91u; recomp_jump(c, 0x65eb92u); return;
}

void fn_0065eb92(X86 *RECOMP_CTX c) {
    {   /* 0065eb92 CMP EBX,EAX */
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
    c->eip = 0x65eb92u; recomp_jump(c, 0x65eb94u); return;
}

void fn_0065eb94(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x65eb94u; recomp_jump(c, 0x65eb76u); return; }  /* 0065eb94 JL 0x65eb76 */
    c->eip = 0x65eb94u; recomp_jump(c, 0x65eb96u); return;
}

void fn_0065eb96(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 0065eb96 MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x65eb96u; recomp_jump(c, 0x65eb99u); return;
}

void fn_0065eb99(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x50u));  /* 0065eb99 MOV EAX,dword ptr [ECX + 0x50] */
    c->eip = 0x65eb99u; recomp_jump(c, 0x65eb9cu); return;
}

void fn_0065eb9c(X86 *RECOMP_CTX c) {
    {   /* 0065eb9c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eb9cu; recomp_jump(c, 0x65eb9eu); return;
}

void fn_0065eb9e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65eb9eu; recomp_jump(c, 0x65ebafu); return; }  /* 0065eb9e JE 0x65ebaf */
    c->eip = 0x65eb9eu; recomp_jump(c, 0x65eba0u); return;
}

void fn_0065eba0(X86 *RECOMP_CTX c) {
    {   /* 0065eba0 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eba0u; recomp_jump(c, 0x65eba2u); return;
}

void fn_0065eba2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + 0x40u))) & 0xffffu);  /* 0065eba2 MOV DX,word ptr [ESI + 0x40] */
    c->eip = 0x65eba2u; recomp_jump(c, 0x65eba6u); return;
}

void fn_0065eba6(X86 *RECOMP_CTX c) {
    {   /* 0065eba6 ADD DX,word ptr [EBP + -0x8] */
        uint32_t a_ = (uint16_t)c->r[2], b_ = rd16((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->r[2] = (c->r[2] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65eba6u; recomp_jump(c, 0x65ebaau); return;
}

void fn_0065ebaa(X86 *RECOMP_CTX c) {
    {   /* 0065ebaa PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ebaau; recomp_jump(c, 0x65ebabu); return;
}

void fn_0065ebab(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 0065ebab MOV EDX,EDI */
    c->eip = 0x65ebabu; recomp_jump(c, 0x65ebadu); return;
}

void fn_0065ebad(X86 *RECOMP_CTX c) {
    {   /* 0065ebad CALL EAX */
        uint32_t t_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], 0x65ebafu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ebadu; recomp_jump(c, 0x65ebafu); return;
}

void fn_0065ebaf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa3a2f0u);  /* 0065ebaf MOV ECX,dword ptr [0xa3a2f0] */
    c->eip = 0x65ebafu; recomp_jump(c, 0x65ebb5u); return;
}

void fn_0065ebb5(X86 *RECOMP_CTX c) {
    c->r[1] = imul2_32_f(c, c->r[1], rd32((c->r[5] + 0xfffffff8u)));  /* 0065ebb5 IMUL ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x65ebb5u; recomp_jump(c, 0x65ebb9u); return;
}

void fn_0065ebb9(X86 *RECOMP_CTX c) {
    {   /* 0065ebb9 ADD ECX,dword ptr [EBP + -0x2c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffd4u));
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
    c->eip = 0x65ebb9u; recomp_jump(c, 0x65ebbcu); return;
}

void fn_0065ebbc(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 0065ebbc MOV EDX,EDI */
    c->eip = 0x65ebbcu; recomp_jump(c, 0x65ebbeu); return;
}

void fn_0065ebbe(X86 *RECOMP_CTX c) {
    {   /* 0065ebbe CALL 0x65f050 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ebc3u);
        recomp_call(c, 0x65f050u);
    }
    c->eip = 0x65ebbeu; recomp_jump(c, 0x65ebc3u); return;
}

void fn_0065ebc3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0065ebc3 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x65ebc3u; recomp_jump(c, 0x65ebc6u); return;
}

void fn_0065ebc6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa3a2ecu);  /* 0065ebc6 MOV EAX,dword ptr [0xa3a2ec] */
    c->eip = 0x65ebc6u; recomp_jump(c, 0x65ebcbu); return;
}

void fn_0065ebcb(X86 *RECOMP_CTX c) {
    {   /* 0065ebcb CMP ECX,EAX */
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
    c->eip = 0x65ebcbu; recomp_jump(c, 0x65ebcdu); return;
}

void fn_0065ebcd(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa3a2f4u);  /* 0065ebcd MOV ECX,dword ptr [0xa3a2f4] */
    c->eip = 0x65ebcdu; recomp_jump(c, 0x65ebd3u); return;
}

void fn_0065ebd3(X86 *RECOMP_CTX c) {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x65ebd3u; recomp_jump(c, 0x65ebe2u); return; }  /* 0065ebd3 JBE 0x65ebe2 */
    c->eip = 0x65ebd3u; recomp_jump(c, 0x65ebd5u); return;
}

void fn_0065ebd5(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0065ebd5 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x65ebd5u; recomp_jump(c, 0x65ebd8u); return;
}

void fn_0065ebd8(X86 *RECOMP_CTX c) {
    {   /* 0065ebd8 SUB EDX,EAX */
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
    c->eip = 0x65ebd8u; recomp_jump(c, 0x65ebdau); return;
}

void fn_0065ebda(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[7] + c->r[1] * 2u);  /* 0065ebda LEA EDI,dword ptr [EDI + ECX*0x2] */
    c->eip = 0x65ebdau; recomp_jump(c, 0x65ebddu); return;
}

void fn_0065ebdd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 0065ebdd MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x65ebddu; recomp_jump(c, 0x65ebe0u); return;
}

void fn_0065ebe0(X86 *RECOMP_CTX c) {
    c->eip = 0x65ebe0u; recomp_jump(c, 0x65ebebu); return;  /* 0065ebe0 JMP 0x65ebeb */
}

void fn_0065ebe2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 0065ebe2 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x65ebe2u; recomp_jump(c, 0x65ebe5u); return;
}

void fn_0065ebe5(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffff0u));  /* 0065ebe5 MOV EDI,dword ptr [EBP + -0x10] */
    c->eip = 0x65ebe5u; recomp_jump(c, 0x65ebe8u); return;
}

void fn_0065ebe8(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0065ebe8 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x65ebe8u; recomp_jump(c, 0x65ebebu); return;
}

void fn_0065ebeb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0065ebeb MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x65ebebu; recomp_jump(c, 0x65ebeeu); return;
}

void fn_0065ebee(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0065ebee MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x65ebeeu; recomp_jump(c, 0x65ebf1u); return;
}

void fn_0065ebf1(X86 *RECOMP_CTX c) {
    {   /* 0065ebf1 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ebf1u; recomp_jump(c, 0x65ebf2u); return;
}

void fn_0065ebf2(X86 *RECOMP_CTX c) {
    {   /* 0065ebf2 CMP EAX,EDX */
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
    c->eip = 0x65ebf2u; recomp_jump(c, 0x65ebf4u); return;
}

void fn_0065ebf4(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0065ebf4 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x65ebf4u; recomp_jump(c, 0x65ebf7u); return;
}

void fn_0065ebf7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x65ebf7u; recomp_jump(c, 0x65eb60u); return; }  /* 0065ebf7 JL 0x65eb60 */
    c->eip = 0x65ebf7u; recomp_jump(c, 0x65ebfdu); return;
}

void fn_0065ebfd(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 0065ebfd MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x65ebfdu; recomp_jump(c, 0x65ec00u); return;
}

void fn_0065ec00(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff4u));  /* 0065ec00 MOV EDX,dword ptr [EBP + -0xc] */
    c->eip = 0x65ec00u; recomp_jump(c, 0x65ec03u); return;
}

void fn_0065ec03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x2cu));  /* 0065ec03 MOV EAX,dword ptr [ESI + 0x2c] */
    c->eip = 0x65ec03u; recomp_jump(c, 0x65ec06u); return;
}

void fn_0065ec06(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065ec06 MOV ECX,dword ptr [EAX] */
    c->eip = 0x65ec06u; recomp_jump(c, 0x65ec08u); return;
}

void fn_0065ec08(X86 *RECOMP_CTX c) {
    {   /* 0065ec08 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec08u; recomp_jump(c, 0x65ec09u); return;
}

void fn_0065ec09(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffff0u));  /* 0065ec09 MOV EDX,dword ptr [EBP + -0x10] */
    c->eip = 0x65ec09u; recomp_jump(c, 0x65ec0cu); return;
}

void fn_0065ec0c(X86 *RECOMP_CTX c) {
    {   /* 0065ec0c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec0cu; recomp_jump(c, 0x65ec0du); return;
}

void fn_0065ec0d(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffecu));  /* 0065ec0d MOV EDX,dword ptr [EBP + -0x14] */
    c->eip = 0x65ec0du; recomp_jump(c, 0x65ec10u); return;
}

void fn_0065ec10(X86 *RECOMP_CTX c) {
    {   /* 0065ec10 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec10u; recomp_jump(c, 0x65ec11u); return;
}

void fn_0065ec11(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xffffffe8u));  /* 0065ec11 MOV EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x65ec11u; recomp_jump(c, 0x65ec14u); return;
}

void fn_0065ec14(X86 *RECOMP_CTX c) {
    {   /* 0065ec14 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec14u; recomp_jump(c, 0x65ec15u); return;
}

void fn_0065ec15(X86 *RECOMP_CTX c) {
    {   /* 0065ec15 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec15u; recomp_jump(c, 0x65ec16u); return;
}

void fn_0065ec16(X86 *RECOMP_CTX c) {
    {   /* 0065ec16 CALL dword ptr [ECX + 0x2c] */
        uint32_t t_ = rd32((c->r[1] + 0x2cu));
        c->r[4] -= 4; wr32(c->r[4], 0x65ec19u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65ec16u; recomp_jump(c, 0x65ec19u); return;
}

void fn_0065ec19(X86 *RECOMP_CTX c) {
    {   /* 0065ec19 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ec19u; recomp_jump(c, 0x65ec1bu); return;
}

void fn_0065ec1b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x65ec1bu; recomp_jump(c, 0x65e9fdu); return; }  /* 0065ec1b JL 0x65e9fd */
    c->eip = 0x65ec1bu; recomp_jump(c, 0x65ec21u); return;
}

void fn_0065ec21(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0065ec21 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x65ec21u; recomp_jump(c, 0x65ec24u); return;
}

void fn_0065ec24(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xffffffd0u));  /* 0065ec24 MOV ECX,dword ptr [EBP + -0x30] */
    c->eip = 0x65ec24u; recomp_jump(c, 0x65ec27u); return;
}

void fn_0065ec27(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x34u));  /* 0065ec27 MOV EAX,dword ptr [ESI + 0x34] */
    c->eip = 0x65ec27u; recomp_jump(c, 0x65ec2au); return;
}

void fn_0065ec2a(X86 *RECOMP_CTX c) {
    {   /* 0065ec2a ADD EAX,ECX */
        uint32_t a_ = c->r[0], b_ = c->r[1];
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
    c->eip = 0x65ec2au; recomp_jump(c, 0x65ec2cu); return;
}

void fn_0065ec2c(X86 *RECOMP_CTX c) {
    {   /* 0065ec2c XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ec2cu; recomp_jump(c, 0x65ec2eu); return;
}

void fn_0065ec2e(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(rd32((c->r[6] + 0x30u))), 0x65ec2eu);  /* 0065ec2e DIV dword ptr [ESI + 0x30] */
    c->eip = 0x65ec2eu; recomp_jump(c, 0x65ec31u); return;
}

void fn_0065ec31(X86 *RECOMP_CTX c) {
    {   /* 0065ec31 ADD word ptr [ESI + 0x40],DI */
        uint32_t ad_ = (c->r[6] + 0x40u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ec31u; recomp_jump(c, 0x65ec35u); return;
}

void fn_0065ec35(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0065ec35 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x65ec35u; recomp_jump(c, 0x65ec38u); return;
}

void fn_0065ec38(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(c->r[2]));  /* 0065ec38 MOV dword ptr [ESI + 0x34],EDX */
    c->eip = 0x65ec38u; recomp_jump(c, 0x65ec3bu); return;
}

void fn_0065ec3b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa3a2f0u);  /* 0065ec3b MOV EAX,dword ptr [0xa3a2f0] */
    c->eip = 0x65ec3bu; recomp_jump(c, 0x65ec40u); return;
}

void fn_0065ec40(X86 *RECOMP_CTX c) {
    c->r[0] = imul2_32_f(c, c->r[0], c->r[7]);  /* 0065ec40 IMUL EAX,EDI */
    c->eip = 0x65ec40u; recomp_jump(c, 0x65ec43u); return;
}

void fn_0065ec43(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0065ec43 MOV dword ptr [ECX],EAX */
    c->eip = 0x65ec43u; recomp_jump(c, 0x65ec45u); return;
}

void fn_0065ec45(X86 *RECOMP_CTX c) {
    {   /* 0065ec45 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65ec45u; recomp_jump(c, 0x65ec46u); return;
}

void fn_0065ec46(X86 *RECOMP_CTX c) {
    {   /* 0065ec46 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ec46u; recomp_jump(c, 0x65ec48u); return;
}

void fn_0065ec48(X86 *RECOMP_CTX c) {
    {   /* 0065ec48 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ec48u; recomp_jump(c, 0x65ec4au); return;
}

void fn_0065ec4a(X86 *RECOMP_CTX c) {
    {   /* 0065ec4a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65ec4au; recomp_jump(c, 0x65ec4bu); return;
}

void fn_0065ec4b(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 0065ec4b SETNE AL */
    c->eip = 0x65ec4bu; recomp_jump(c, 0x65ec4eu); return;
}

void fn_0065ec4e(X86 *RECOMP_CTX c) {
    {   /* 0065ec4e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65ec4eu; recomp_jump(c, 0x65ec4fu); return;
}

void fn_0065ec4f(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065ec4f MOV ESP,EBP */
    c->eip = 0x65ec4fu; recomp_jump(c, 0x65ec51u); return;
}

void fn_0065ec51(X86 *RECOMP_CTX c) {
    {   /* 0065ec51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65ec51u; recomp_jump(c, 0x65ec52u); return;
}

void fn_0065ec52(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0065ec52 RET 0xc */
}

void fn_0065ec60(X86 *RECOMP_CTX c) {
    {   /* 0065ec60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec60u; recomp_jump(c, 0x65ec61u); return;
}

void fn_0065ec61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065ec61 MOV EBP,ESP */
    c->eip = 0x65ec61u; recomp_jump(c, 0x65ec63u); return;
}

void fn_0065ec63(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x58u));  /* 0065ec63 MOV EAX,dword ptr [ECX + 0x58] */
    c->eip = 0x65ec63u; recomp_jump(c, 0x65ec66u); return;
}

void fn_0065ec66(X86 *RECOMP_CTX c) {
    {   /* 0065ec66 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x65ec66u; recomp_jump(c, 0x65ec69u); return;
}

void fn_0065ec69(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65ec69u; recomp_jump(c, 0x65ec86u); return; }  /* 0065ec69 JE 0x65ec86 */
    c->eip = 0x65ec69u; recomp_jump(c, 0x65ec6bu); return;
}

void fn_0065ec6b(X86 *RECOMP_CTX c) {
    {   /* 0065ec6b XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ec6bu; recomp_jump(c, 0x65ec6du); return;
}

void fn_0065ec6d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffff0000u) | ((rd16((c->r[0] + 0x18u))) & 0xffffu);  /* 0065ec6d MOV CX,word ptr [EAX + 0x18] */
    c->eip = 0x65ec6du; recomp_jump(c, 0x65ec71u); return;
}

void fn_0065ec71(X86 *RECOMP_CTX c) {
    {   /* 0065ec71 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec71u; recomp_jump(c, 0x65ec72u); return;
}

void fn_0065ec72(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0065ec72 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x65ec72u; recomp_jump(c, 0x65ec75u); return;
}

void fn_0065ec75(X86 *RECOMP_CTX c) {
    {   /* 0065ec75 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec75u; recomp_jump(c, 0x65ec76u); return;
}

void fn_0065ec76(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0065ec76 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x65ec76u; recomp_jump(c, 0x65ec79u); return;
}

void fn_0065ec79(X86 *RECOMP_CTX c) {
    {   /* 0065ec79 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec79u; recomp_jump(c, 0x65ec7au); return;
}

void fn_0065ec7a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0065ec7a MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x65ec7au; recomp_jump(c, 0x65ec7du); return;
}

void fn_0065ec7d(X86 *RECOMP_CTX c) {
    {   /* 0065ec7d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ec7du; recomp_jump(c, 0x65ec7eu); return;
}

void fn_0065ec7e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 0065ec7e MOV ECX,dword ptr [EAX + 0x1c] */
    c->eip = 0x65ec7eu; recomp_jump(c, 0x65ec81u); return;
}

void fn_0065ec81(X86 *RECOMP_CTX c) {
    {   /* 0065ec81 CALL 0x68b390 */
        c->r[4] -= 4; wr32(c->r[4], 0x65ec86u);
        recomp_call(c, 0x68b390u);
    }
    c->eip = 0x65ec81u; recomp_jump(c, 0x65ec86u); return;
}

void fn_0065ec86(X86 *RECOMP_CTX c) {
    {   /* 0065ec86 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65ec86u; recomp_jump(c, 0x65ec87u); return;
}

void fn_0065ec87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0065ec87 RET 0xc */
}

void fn_0065ec90(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x58u));  /* 0065ec90 MOV EAX,dword ptr [ECX + 0x58] */
    c->eip = 0x65ec90u; recomp_jump(c, 0x65ec93u); return;
}

void fn_0065ec93(X86 *RECOMP_CTX c) {
    {   /* 0065ec93 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x65ec93u; recomp_jump(c, 0x65ec96u); return;
}

void fn_0065ec96(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65ec96u; recomp_jump(c, 0x65ec9bu); return; }  /* 0065ec96 JNE 0x65ec9b */
    c->eip = 0x65ec96u; recomp_jump(c, 0x65ec98u); return;
}

void fn_0065ec98(X86 *RECOMP_CTX c) {
    {   /* 0065ec98 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ec98u; recomp_jump(c, 0x65ec9au); return;
}

void fn_0065ec9a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065ec9a RET */
}

void fn_0065ec9b(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 0065ec9b MOV ECX,dword ptr [EAX + 0x1c] */
    c->eip = 0x65ec9bu; recomp_jump(c, 0x65ec9eu); return;
}

void fn_0065ec9e(X86 *RECOMP_CTX c) {
    c->eip = 0x65ec9eu; recomp_jump(c, 0x68b190u); return;  /* 0065ec9e JMP 0x68b190 */
}

void fn_0065ecb0(X86 *RECOMP_CTX c) {
    {   /* 0065ecb0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65ecb0u; recomp_jump(c, 0x65ecb1u); return;
}

void fn_0065ecb1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065ecb1 MOV EBP,ESP */
    c->eip = 0x65ecb1u; recomp_jump(c, 0x65ecb3u); return;
}

void fn_0065ecb3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x58u));  /* 0065ecb3 MOV EAX,dword ptr [ECX + 0x58] */
    c->eip = 0x65ecb3u; recomp_jump(c, 0x65ecb6u); return;
}

void fn_0065ecb6(X86 *RECOMP_CTX c) {
    {   /* 0065ecb6 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x65ecb6u; recomp_jump(c, 0x65ecb9u); return;
}

void fn_0065ecb9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65ecb9u; recomp_jump(c, 0x65ecc1u); return; }  /* 0065ecb9 JNE 0x65ecc1 */
    c->eip = 0x65ecb9u; recomp_jump(c, 0x65ecbbu); return;
}

void fn_0065ecbb(X86 *RECOMP_CTX c) {
    {   /* 0065ecbb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65ecbbu; recomp_jump(c, 0x65ecbdu); return;
}

void fn_0065ecbd(X86 *RECOMP_CTX c) {
    {   /* 0065ecbd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65ecbdu; recomp_jump(c, 0x65ecbeu); return;
}

void fn_0065ecbe(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0065ecbe RET 0x4 */
}

void fn_0065ecc1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x1cu));  /* 0065ecc1 MOV ECX,dword ptr [EAX + 0x1c] */
    c->eip = 0x65ecc1u; recomp_jump(c, 0x65ecc4u); return;
}

void fn_0065ecc4(X86 *RECOMP_CTX c) {
    {   /* 0065ecc4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65ecc4u; recomp_jump(c, 0x65ecc5u); return;
}

void fn_0065ecc5(X86 *RECOMP_CTX c) {
    c->eip = 0x65ecc5u; recomp_jump(c, 0x68b1d0u); return;  /* 0065ecc5 JMP 0x68b1d0 */
}

void fn_0065f020(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f7d90u);  /* 0065f020 MOV EAX,dword ptr [0x9f7d90] */
    c->eip = 0x65f020u; recomp_jump(c, 0x65f025u); return;
}

void fn_0065f025(X86 *RECOMP_CTX c) {
    {   /* 0065f025 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f025u; recomp_jump(c, 0x65f027u); return;
}

void fn_0065f027(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65f027u; recomp_jump(c, 0x65f031u); return; }  /* 0065f027 JNE 0x65f031 */
    c->eip = 0x65f027u; recomp_jump(c, 0x65f029u); return;
}

void fn_0065f029(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 0065f029 MOV dword ptr [ECX],EAX */
    c->eip = 0x65f029u; recomp_jump(c, 0x65f02bu); return;
}

void fn_0065f02b(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0065f02b MOV EAX,0x1 */
    c->eip = 0x65f02bu; recomp_jump(c, 0x65f030u); return;
}

void fn_0065f030(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065f030 RET */
}

void fn_0065f031(X86 *RECOMP_CTX c) {
L_0065f031: ;
    {   /* 0065f031 JMP EAX */
        uint32_t t_ = c->r[0];
        if (t_ >= 0x65f031u && t_ < 0x65f033u) {
        switch (t_) {
        case 0x65f031u: RECOMP_BACKEDGE(c); goto L_0065f031;
        default: break;
        }
        }
        c->eip = 0x65f031u; recomp_jump(c, t_); return;
    }
}

void fn_0065f050(X86 *RECOMP_CTX c) {
L_0065f050: ;
    {   /* 0065f050 JMP dword ptr [0x9f7d98] */
        uint32_t t_ = rd32(0x9f7d98u);
        if (t_ >= 0x65f050u && t_ < 0x65f056u) {
        switch (t_) {
        case 0x65f050u: RECOMP_BACKEDGE(c); goto L_0065f050;
        default: break;
        }
        }
        c->eip = 0x65f050u; recomp_jump(c, t_); return;
    }
}

void fn_0065f070(X86 *RECOMP_CTX c) {
    c->eip = 0x65f070u; recomp_jump(c, 0x68ba60u); return;  /* 0065f070 JMP 0x68ba60 */
}

void fn_0065f150(X86 *RECOMP_CTX c) {
    {   /* 0065f150 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f150u; recomp_jump(c, 0x65f152u); return;
}

void fn_0065f152(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((0x7fffu) & 0xffffu);  /* 0065f152 MOV AX,0x7fff */
    c->eip = 0x65f152u; recomp_jump(c, 0x65f156u); return;
}

void fn_0065f156(X86 *RECOMP_CTX c) {
    {   /* 0065f156 SUB EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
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
    c->eip = 0x65f156u; recomp_jump(c, 0x65f158u); return;
}

void fn_0065f158(X86 *RECOMP_CTX c) {
    {   /* 0065f158 CMP AX,DX */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f158u; recomp_jump(c, 0x65f15bu); return;
}

void fn_0065f15b(X86 *RECOMP_CTX c) {
    {   /* 0065f15b SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f15bu; recomp_jump(c, 0x65f15du); return;
}

void fn_0065f15d(X86 *RECOMP_CTX c) {
    {   /* 0065f15d NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    c->eip = 0x65f15du; recomp_jump(c, 0x65f15fu); return;
}

void fn_0065f15f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065f15f RET */
}

void fn_0065f190(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f7da4u);  /* 0065f190 MOV EAX,dword ptr [0x9f7da4] */
    c->eip = 0x65f190u; recomp_jump(c, 0x65f195u); return;
}

void fn_0065f195(X86 *RECOMP_CTX c) {
    {   /* 0065f195 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f195u; recomp_jump(c, 0x65f197u); return;
}

void fn_0065f197(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65f197u; recomp_jump(c, 0x65f1a3u); return; }  /* 0065f197 JE 0x65f1a3 */
    c->eip = 0x65f197u; recomp_jump(c, 0x65f199u); return;
}

void fn_0065f199(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 0065f199 MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x65f199u; recomp_jump(c, 0x65f19cu); return;
}

void fn_0065f19c(X86 *RECOMP_CTX c) {
    wr32(0x9f7da4u, (uint32_t)(c->r[1]));  /* 0065f19c MOV dword ptr [0x9f7da4],ECX */
    c->eip = 0x65f19cu; recomp_jump(c, 0x65f1a2u); return;
}

void fn_0065f1a2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065f1a2 RET */
}

void fn_0065f1a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa3a2f0u);  /* 0065f1a3 MOV ECX,dword ptr [0xa3a2f0] */
    c->eip = 0x65f1a3u; recomp_jump(c, 0x65f1a9u); return;
}

void fn_0065f1a9(X86 *RECOMP_CTX c) {
    {   /* 0065f1a9 ADD ECX,0xb */
        uint32_t a_ = c->r[1], b_ = 0xbu;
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
    c->eip = 0x65f1a9u; recomp_jump(c, 0x65f1acu); return;
}

void fn_0065f1ac(X86 *RECOMP_CTX c) {
    c->eip = 0x65f1acu; recomp_jump(c, 0x6605a0u); return;  /* 0065f1ac JMP 0x6605a0 */
}

void fn_0065f2d0(X86 *RECOMP_CTX c) {
    {   /* 0065f2d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f2d0u; recomp_jump(c, 0x65f2d1u); return;
}

void fn_0065f2d1(X86 *RECOMP_CTX c) {
    {   /* 0065f2d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f2d1u; recomp_jump(c, 0x65f2d2u); return;
}

void fn_0065f2d2(X86 *RECOMP_CTX c) {
    {   /* 0065f2d2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f2d2u; recomp_jump(c, 0x65f2d3u); return;
}

void fn_0065f2d3(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0065f2d3 MOV EDI,ECX */
    c->eip = 0x65f2d3u; recomp_jump(c, 0x65f2d5u); return;
}

void fn_0065f2d5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0065f2d5 MOV EAX,dword ptr [EDI] */
    c->eip = 0x65f2d5u; recomp_jump(c, 0x65f2d7u); return;
}

void fn_0065f2d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 0065f2d7 MOV ESI,EDX */
    c->eip = 0x65f2d7u; recomp_jump(c, 0x65f2d9u); return;
}

void fn_0065f2d9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x1u);  /* 0065f2d9 LEA EDX,dword ptr [EAX + 0x1] */
    c->eip = 0x65f2d9u; recomp_jump(c, 0x65f2dcu); return;
}

void fn_0065f2dc(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0065f2dc LEA ESP,dword ptr [ESP] */
    c->eip = 0x65f2dcu; recomp_jump(c, 0x65f2e0u); return;
}

void fn_0065f2e0(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0065f2e0 MOV CL,byte ptr [EAX] */
    c->eip = 0x65f2e0u; recomp_jump(c, 0x65f2e2u); return;
}

void fn_0065f2e2(X86 *RECOMP_CTX c) {
    {   /* 0065f2e2 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f2e2u; recomp_jump(c, 0x65f2e3u); return;
}

void fn_0065f2e3(X86 *RECOMP_CTX c) {
    {   /* 0065f2e3 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f2e3u; recomp_jump(c, 0x65f2e5u); return;
}

void fn_0065f2e5(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65f2e5u; recomp_jump(c, 0x65f2e0u); return; }  /* 0065f2e5 JNE 0x65f2e0 */
    c->eip = 0x65f2e5u; recomp_jump(c, 0x65f2e7u); return;
}

void fn_0065f2e7(X86 *RECOMP_CTX c) {
    {   /* 0065f2e7 SUB EAX,EDX */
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
    c->eip = 0x65f2e7u; recomp_jump(c, 0x65f2e9u); return;
}

void fn_0065f2e9(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x3u);  /* 0065f2e9 LEA ECX,dword ptr [EAX + 0x3] */
    c->eip = 0x65f2e9u; recomp_jump(c, 0x65f2ecu); return;
}

void fn_0065f2ec(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0065f2ec MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x65f2ecu; recomp_jump(c, 0x65f2efu); return;
}

void fn_0065f2ef(X86 *RECOMP_CTX c) {
    {   /* 0065f2ef TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f2efu; recomp_jump(c, 0x65f2f1u); return;
}

void fn_0065f2f1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65f2f1u; recomp_jump(c, 0x65f315u); return; }  /* 0065f2f1 JE 0x65f315 */
    c->eip = 0x65f2f1u; recomp_jump(c, 0x65f2f3u); return;
}

void fn_0065f2f3(X86 *RECOMP_CTX c) {
    {   /* 0065f2f3 CMP EAX,0x1 */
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
    c->eip = 0x65f2f3u; recomp_jump(c, 0x65f2f6u); return;
}

void fn_0065f2f6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65f2f6u; recomp_jump(c, 0x65f315u); return; }  /* 0065f2f6 JE 0x65f315 */
    c->eip = 0x65f2f6u; recomp_jump(c, 0x65f2f8u); return;
}

void fn_0065f2f8(X86 *RECOMP_CTX c) {
    {   /* 0065f2f8 CMP EAX,0x2 */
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
    c->eip = 0x65f2f8u; recomp_jump(c, 0x65f2fbu); return;
}

void fn_0065f2fb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65f2fbu; recomp_jump(c, 0x65f31cu); return; }  /* 0065f2fb JNE 0x65f31c */
    c->eip = 0x65f2fbu; recomp_jump(c, 0x65f2fdu); return;
}

void fn_0065f2fd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 0065f2fd MOV EAX,dword ptr [EDI + 0x10] */
    c->eip = 0x65f2fdu; recomp_jump(c, 0x65f300u); return;
}

void fn_0065f300(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[0] + 0x1u);  /* 0065f300 LEA EBX,dword ptr [EAX + 0x1] */
    c->eip = 0x65f300u; recomp_jump(c, 0x65f303u); return;
}

void fn_0065f303(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0065f303 MOV DL,byte ptr [EAX] */
    c->eip = 0x65f303u; recomp_jump(c, 0x65f305u); return;
}

void fn_0065f305(X86 *RECOMP_CTX c) {
    {   /* 0065f305 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f305u; recomp_jump(c, 0x65f306u); return;
}

void fn_0065f306(X86 *RECOMP_CTX c) {
    {   /* 0065f306 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f306u; recomp_jump(c, 0x65f308u); return;
}

void fn_0065f308(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65f308u; recomp_jump(c, 0x65f303u); return; }  /* 0065f308 JNE 0x65f303 */
    c->eip = 0x65f308u; recomp_jump(c, 0x65f30au); return;
}

void fn_0065f30a(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0065f30a MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x65f30au; recomp_jump(c, 0x65f30du); return;
}

void fn_0065f30d(X86 *RECOMP_CTX c) {
    {   /* 0065f30d SUB EAX,EBX */
        uint32_t a_ = c->r[0], b_ = c->r[3];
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
    c->eip = 0x65f30du; recomp_jump(c, 0x65f30fu); return;
}

void fn_0065f30f(X86 *RECOMP_CTX c) {
    {   /* 0065f30f ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    c->eip = 0x65f30fu; recomp_jump(c, 0x65f311u); return;
}

void fn_0065f311(X86 *RECOMP_CTX c) {
    {   /* 0065f311 ADD ECX,EDX */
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
    c->eip = 0x65f311u; recomp_jump(c, 0x65f313u); return;
}

void fn_0065f313(X86 *RECOMP_CTX c) {
    c->eip = 0x65f313u; recomp_jump(c, 0x65f31cu); return;  /* 0065f313 JMP 0x65f31c */
}

void fn_0065f315(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 0065f315 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x65f315u; recomp_jump(c, 0x65f318u); return;
}

void fn_0065f318(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] + c->r[0] + 0x10u);  /* 0065f318 LEA ECX,dword ptr [ECX + EAX*0x1 + 0x10] */
    c->eip = 0x65f318u; recomp_jump(c, 0x65f31cu); return;
}

void fn_0065f31c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0065f31c MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x65f31cu; recomp_jump(c, 0x65f31fu); return;
}

void fn_0065f31f(X86 *RECOMP_CTX c) {
    {   /* 0065f31f CMP EAX,ECX */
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
    c->eip = 0x65f31fu; recomp_jump(c, 0x65f321u); return;
}

void fn_0065f321(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x65f321u; recomp_jump(c, 0x65f340u); return; }  /* 0065f321 JA 0x65f340 */
    c->eip = 0x65f321u; recomp_jump(c, 0x65f323u); return;
}

void fn_0065f323(X86 *RECOMP_CTX c) {
    {   /* 0065f323 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f323u; recomp_jump(c, 0x65f325u); return;
}

void fn_0065f325(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65f325u; recomp_jump(c, 0x65f32eu); return; }  /* 0065f325 JNE 0x65f32e */
    c->eip = 0x65f325u; recomp_jump(c, 0x65f327u); return;
}

void fn_0065f327(X86 *RECOMP_CTX c) {
    {   /* 0065f327 ADD ECX,ECX */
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
    c->eip = 0x65f327u; recomp_jump(c, 0x65f329u); return;
}

void fn_0065f329(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0065f329 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x65f329u; recomp_jump(c, 0x65f32cu); return;
}

void fn_0065f32c(X86 *RECOMP_CTX c) {
    c->eip = 0x65f32cu; recomp_jump(c, 0x65f334u); return;  /* 0065f32c JMP 0x65f334 */
}

void fn_0065f32e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + c->r[0]);  /* 0065f32e LEA EDX,dword ptr [EAX + EAX*0x1] */
    c->eip = 0x65f32eu; recomp_jump(c, 0x65f331u); return;
}

void fn_0065f331(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[2]));  /* 0065f331 MOV dword ptr [ESI + 0x4],EDX */
    c->eip = 0x65f331u; recomp_jump(c, 0x65f334u); return;
}

void fn_0065f334(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x4u));  /* 0065f334 MOV EDX,dword ptr [ESI + 0x4] */
    c->eip = 0x65f334u; recomp_jump(c, 0x65f337u); return;
}

void fn_0065f337(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0065f337 MOV ECX,dword ptr [ESI] */
    c->eip = 0x65f337u; recomp_jump(c, 0x65f339u); return;
}

void fn_0065f339(X86 *RECOMP_CTX c) {
    {   /* 0065f339 CALL 0x6605b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65f33eu);
        recomp_call(c, 0x6605b0u);
    }
    c->eip = 0x65f339u; recomp_jump(c, 0x65f33eu); return;
}

void fn_0065f33e(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0065f33e MOV dword ptr [ESI],EAX */
    c->eip = 0x65f33eu; recomp_jump(c, 0x65f340u); return;
}

void fn_0065f340(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0065f340 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x65f340u; recomp_jump(c, 0x65f343u); return;
}

void fn_0065f343(X86 *RECOMP_CTX c) {
    {   /* 0065f343 SUB EAX,0x0 */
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
    c->eip = 0x65f343u; recomp_jump(c, 0x65f346u); return;
}

void fn_0065f346(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65f346u; recomp_jump(c, 0x65f392u); return; }  /* 0065f346 JE 0x65f392 */
    c->eip = 0x65f346u; recomp_jump(c, 0x65f348u); return;
}

void fn_0065f348(X86 *RECOMP_CTX c) {
    {   /* 0065f348 DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f348u; recomp_jump(c, 0x65f349u); return;
}

void fn_0065f349(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65f349u; recomp_jump(c, 0x65f364u); return; }  /* 0065f349 JE 0x65f364 */
    c->eip = 0x65f349u; recomp_jump(c, 0x65f34bu); return;
}

void fn_0065f34b(X86 *RECOMP_CTX c) {
    {   /* 0065f34b DEC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f34bu; recomp_jump(c, 0x65f34cu); return;
}

void fn_0065f34c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65f34cu; recomp_jump(c, 0x65f3b7u); return; }  /* 0065f34c JNE 0x65f3b7 */
    c->eip = 0x65f34cu; recomp_jump(c, 0x65f34eu); return;
}

void fn_0065f34e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x10u));  /* 0065f34e MOV EAX,dword ptr [EDI + 0x10] */
    c->eip = 0x65f34eu; recomp_jump(c, 0x65f351u); return;
}

void fn_0065f351(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 0065f351 MOV ECX,dword ptr [EDI] */
    c->eip = 0x65f351u; recomp_jump(c, 0x65f353u); return;
}

void fn_0065f353(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 0065f353 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x65f353u; recomp_jump(c, 0x65f356u); return;
}

void fn_0065f356(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[6]);  /* 0065f356 MOV EBX,dword ptr [ESI] */
    c->eip = 0x65f356u; recomp_jump(c, 0x65f358u); return;
}

void fn_0065f358(X86 *RECOMP_CTX c) {
    {   /* 0065f358 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f358u; recomp_jump(c, 0x65f359u); return;
}

void fn_0065f359(X86 *RECOMP_CTX c) {
    {   /* 0065f359 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f359u; recomp_jump(c, 0x65f35au); return;
}

void fn_0065f35a(X86 *RECOMP_CTX c) {
    {   /* 0065f35a PUSH 0x906d84 */
        uint32_t v_ = 0x906d84u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f35au; recomp_jump(c, 0x65f35fu); return;
}

void fn_0065f35f(X86 *RECOMP_CTX c) {
    {   /* 0065f35f ADD EDX,EBX */
        uint32_t a_ = c->r[2], b_ = c->r[3];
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
    c->eip = 0x65f35fu; recomp_jump(c, 0x65f361u); return;
}

void fn_0065f361(X86 *RECOMP_CTX c) {
    {   /* 0065f361 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f361u; recomp_jump(c, 0x65f362u); return;
}

void fn_0065f362(X86 *RECOMP_CTX c) {
    c->eip = 0x65f362u; recomp_jump(c, 0x65f3a6u); return;  /* 0065f362 JMP 0x65f3a6 */
}

void fn_0065f364(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[7] + 0x10u)));  /* 0065f364 FLD double ptr [EDI + 0x10] */
    c->eip = 0x65f364u; recomp_jump(c, 0x65f367u); return;
}

void fn_0065f367(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0065f367 MOV EAX,dword ptr [EDI] */
    c->eip = 0x65f367u; recomp_jump(c, 0x65f369u); return;
}

void fn_0065f369(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0065f369 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x65f369u; recomp_jump(c, 0x65f36cu); return;
}

void fn_0065f36c(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[6]);  /* 0065f36c MOV EBX,dword ptr [ESI] */
    c->eip = 0x65f36cu; recomp_jump(c, 0x65f36eu); return;
}

void fn_0065f36e(X86 *RECOMP_CTX c) {
    {   /* 0065f36e SUB ESP,0x8 */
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
    c->eip = 0x65f36eu; recomp_jump(c, 0x65f371u); return;
}

void fn_0065f371(X86 *RECOMP_CTX c) {
    {   /* 0065f371 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x65f371u; recomp_jump(c, 0x65f374u); return;
}

void fn_0065f374(X86 *RECOMP_CTX c) {
    {   /* 0065f374 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f374u; recomp_jump(c, 0x65f375u); return;
}

void fn_0065f375(X86 *RECOMP_CTX c) {
    {   /* 0065f375 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    c->eip = 0x65f375u; recomp_jump(c, 0x65f377u); return;
}

void fn_0065f377(X86 *RECOMP_CTX c) {
    {   /* 0065f377 PUSH 0x906d7c */
        uint32_t v_ = 0x906d7cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f377u; recomp_jump(c, 0x65f37cu); return;
}

void fn_0065f37c(X86 *RECOMP_CTX c) {
    {   /* 0065f37c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f37cu; recomp_jump(c, 0x65f37du); return;
}

void fn_0065f37d(X86 *RECOMP_CTX c) {
    {   /* 0065f37d CALL dword ptr [0x87f59c] */
        uint32_t t_ = rd32(0x87f59cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65f383u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65f37du; recomp_jump(c, 0x65f383u); return;
}

void fn_0065f383(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0065f383 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x65f383u; recomp_jump(c, 0x65f386u); return;
}

void fn_0065f386(X86 *RECOMP_CTX c) {
    {   /* 0065f386 ADD ESP,0x14 */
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
    c->eip = 0x65f386u; recomp_jump(c, 0x65f389u); return;
}

void fn_0065f389(X86 *RECOMP_CTX c) {
    {   /* 0065f389 ADD ECX,EAX */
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
    c->eip = 0x65f389u; recomp_jump(c, 0x65f38bu); return;
}

void fn_0065f38b(X86 *RECOMP_CTX c) {
    {   /* 0065f38b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65f38bu; recomp_jump(c, 0x65f38cu); return;
}

void fn_0065f38c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 0065f38c MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x65f38cu; recomp_jump(c, 0x65f38fu); return;
}

void fn_0065f38f(X86 *RECOMP_CTX c) {
    {   /* 0065f38f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65f38fu; recomp_jump(c, 0x65f390u); return;
}

void fn_0065f390(X86 *RECOMP_CTX c) {
    {   /* 0065f390 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65f390u; recomp_jump(c, 0x65f391u); return;
}

void fn_0065f391(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065f391 RET */
}

void fn_0065f392(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0x10u));  /* 0065f392 MOV EDX,dword ptr [EDI + 0x10] */
    c->eip = 0x65f392u; recomp_jump(c, 0x65f395u); return;
}

void fn_0065f395(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[7]);  /* 0065f395 MOV EAX,dword ptr [EDI] */
    c->eip = 0x65f395u; recomp_jump(c, 0x65f397u); return;
}

void fn_0065f397(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0065f397 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x65f397u; recomp_jump(c, 0x65f39au); return;
}

void fn_0065f39a(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[6]);  /* 0065f39a MOV EBX,dword ptr [ESI] */
    c->eip = 0x65f39au; recomp_jump(c, 0x65f39cu); return;
}

void fn_0065f39c(X86 *RECOMP_CTX c) {
    {   /* 0065f39c PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f39cu; recomp_jump(c, 0x65f39du); return;
}

void fn_0065f39d(X86 *RECOMP_CTX c) {
    {   /* 0065f39d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f39du; recomp_jump(c, 0x65f39eu); return;
}

void fn_0065f39e(X86 *RECOMP_CTX c) {
    {   /* 0065f39e PUSH 0x906d74 */
        uint32_t v_ = 0x906d74u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f39eu; recomp_jump(c, 0x65f3a3u); return;
}

void fn_0065f3a3(X86 *RECOMP_CTX c) {
    {   /* 0065f3a3 ADD ECX,EBX */
        uint32_t a_ = c->r[1], b_ = c->r[3];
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
    c->eip = 0x65f3a3u; recomp_jump(c, 0x65f3a5u); return;
}

void fn_0065f3a5(X86 *RECOMP_CTX c) {
    {   /* 0065f3a5 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f3a5u; recomp_jump(c, 0x65f3a6u); return;
}

void fn_0065f3a6(X86 *RECOMP_CTX c) {
    {   /* 0065f3a6 CALL dword ptr [0x87f59c] */
        uint32_t t_ = rd32(0x87f59cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65f3acu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65f3a6u; recomp_jump(c, 0x65f3acu); return;
}

void fn_0065f3ac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0065f3ac MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x65f3acu; recomp_jump(c, 0x65f3afu); return;
}

void fn_0065f3af(X86 *RECOMP_CTX c) {
    {   /* 0065f3af ADD ESP,0x10 */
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
    c->eip = 0x65f3afu; recomp_jump(c, 0x65f3b2u); return;
}

void fn_0065f3b2(X86 *RECOMP_CTX c) {
    {   /* 0065f3b2 ADD ECX,EAX */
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
    c->eip = 0x65f3b2u; recomp_jump(c, 0x65f3b4u); return;
}

void fn_0065f3b4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[1]));  /* 0065f3b4 MOV dword ptr [ESI + 0x8],ECX */
    c->eip = 0x65f3b4u; recomp_jump(c, 0x65f3b7u); return;
}

void fn_0065f3b7(X86 *RECOMP_CTX c) {
    {   /* 0065f3b7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65f3b7u; recomp_jump(c, 0x65f3b8u); return;
}

void fn_0065f3b8(X86 *RECOMP_CTX c) {
    {   /* 0065f3b8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65f3b8u; recomp_jump(c, 0x65f3b9u); return;
}

void fn_0065f3b9(X86 *RECOMP_CTX c) {
    {   /* 0065f3b9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65f3b9u; recomp_jump(c, 0x65f3bau); return;
}

void fn_0065f3ba(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065f3ba RET */
}

void fn_0065f3c0(X86 *RECOMP_CTX c) {
    {   /* 0065f3c0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f3c0u; recomp_jump(c, 0x65f3c1u); return;
}

void fn_0065f3c1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065f3c1 MOV EBP,ESP */
    c->eip = 0x65f3c1u; recomp_jump(c, 0x65f3c3u); return;
}

void fn_0065f3c3(X86 *RECOMP_CTX c) {
    {   /* 0065f3c3 SUB ESP,0x8 */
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
    c->eip = 0x65f3c3u; recomp_jump(c, 0x65f3c6u); return;
}

void fn_0065f3c6(X86 *RECOMP_CTX c) {
    {   /* 0065f3c6 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f3c6u; recomp_jump(c, 0x65f3c7u); return;
}

void fn_0065f3c7(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[1]);  /* 0065f3c7 MOV EBX,dword ptr [ECX] */
    c->eip = 0x65f3c7u; recomp_jump(c, 0x65f3c9u); return;
}

void fn_0065f3c9(X86 *RECOMP_CTX c) {
    {   /* 0065f3c9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f3c9u; recomp_jump(c, 0x65f3cau); return;
}

void fn_0065f3ca(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 0065f3ca MOV EAX,EBX */
    c->eip = 0x65f3cau; recomp_jump(c, 0x65f3ccu); return;
}

void fn_0065f3cc(X86 *RECOMP_CTX c) {
    {   /* 0065f3cc PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f3ccu; recomp_jump(c, 0x65f3cdu); return;
}

void fn_0065f3cd(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 0065f3cd MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x65f3cdu; recomp_jump(c, 0x65f3d0u); return;
}

void fn_0065f3d0(X86 *RECOMP_CTX c) {
    {   /* 0065f3d0 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f3d0u; recomp_jump(c, 0x65f3d2u); return;
}

void fn_0065f3d2(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x1u);  /* 0065f3d2 LEA EDX,dword ptr [EAX + 0x1] */
    c->eip = 0x65f3d2u; recomp_jump(c, 0x65f3d5u); return;
}

void fn_0065f3d5(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0065f3d5 MOV CL,byte ptr [EAX] */
    c->eip = 0x65f3d5u; recomp_jump(c, 0x65f3d7u); return;
}

void fn_0065f3d7(X86 *RECOMP_CTX c) {
    {   /* 0065f3d7 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f3d7u; recomp_jump(c, 0x65f3d8u); return;
}

void fn_0065f3d8(X86 *RECOMP_CTX c) {
    {   /* 0065f3d8 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f3d8u; recomp_jump(c, 0x65f3dau); return;
}

void fn_0065f3da(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65f3dau; recomp_jump(c, 0x65f3d5u); return; }  /* 0065f3da JNE 0x65f3d5 */
    c->eip = 0x65f3dau; recomp_jump(c, 0x65f3dcu); return;
}

void fn_0065f3dc(X86 *RECOMP_CTX c) {
    {   /* 0065f3dc SUB EAX,EDX */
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
    c->eip = 0x65f3dcu; recomp_jump(c, 0x65f3deu); return;
}

void fn_0065f3de(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0065f3de MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x65f3deu; recomp_jump(c, 0x65f3e1u); return;
}

void fn_0065f3e1(X86 *RECOMP_CTX c) {
    c->r[6] = 0x0u;  /* 0065f3e1 MOV ESI,0x0 */
    c->eip = 0x65f3e1u; recomp_jump(c, 0x65f3e6u); return;
}

void fn_0065f3e6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65f3e6u; recomp_jump(c, 0x65f410u); return; }  /* 0065f3e6 JE 0x65f410 */
    c->eip = 0x65f3e6u; recomp_jump(c, 0x65f3e8u); return;
}

void fn_0065f3e8(X86 *RECOMP_CTX c) {
    c->eip = 0x65f3e8u; recomp_jump(c, 0x65f3f0u); return;  /* 0065f3e8 JMP 0x65f3f0 */
}

void fn_0065f3f0(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int8_t)(rd8((c->r[6] + c->r[3])));  /* 0065f3f0 MOVSX EAX,byte ptr [ESI + EBX*0x1] */
    c->eip = 0x65f3f0u; recomp_jump(c, 0x65f3f4u); return;
}

void fn_0065f3f4(X86 *RECOMP_CTX c) {
    {   /* 0065f3f4 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f3f4u; recomp_jump(c, 0x65f3f5u); return;
}

void fn_0065f3f5(X86 *RECOMP_CTX c) {
    {   /* 0065f3f5 CALL dword ptr [0x87f58c] */
        uint32_t t_ = rd32(0x87f58cu);
        c->r[4] -= 4; wr32(c->r[4], 0x65f3fbu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65f3f5u; recomp_jump(c, 0x65f3fbu); return;
}

void fn_0065f3fb(X86 *RECOMP_CTX c) {
    c->r[7] = imul2_32_f(c, c->r[7], 0x63306ce7u);  /* 0065f3fb IMUL EDI,EDI,0x63306ce7 */
    c->eip = 0x65f3fbu; recomp_jump(c, 0x65f401u); return;
}

void fn_0065f401(X86 *RECOMP_CTX c) {
    {   /* 0065f401 SUB EAX,EDI */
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
    c->eip = 0x65f401u; recomp_jump(c, 0x65f403u); return;
}

void fn_0065f403(X86 *RECOMP_CTX c) {
    {   /* 0065f403 ADD ESP,0x4 */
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
    c->eip = 0x65f403u; recomp_jump(c, 0x65f406u); return;
}

void fn_0065f406(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0065f406 MOV EDI,EAX */
    c->eip = 0x65f406u; recomp_jump(c, 0x65f408u); return;
}

void fn_0065f408(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0065f408 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x65f408u; recomp_jump(c, 0x65f40bu); return;
}

void fn_0065f40b(X86 *RECOMP_CTX c) {
    {   /* 0065f40b INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f40bu; recomp_jump(c, 0x65f40cu); return;
}

void fn_0065f40c(X86 *RECOMP_CTX c) {
    {   /* 0065f40c CMP ESI,EAX */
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
    c->eip = 0x65f40cu; recomp_jump(c, 0x65f40eu); return;
}

void fn_0065f40e(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x65f40eu; recomp_jump(c, 0x65f3f0u); return; }  /* 0065f40e JB 0x65f3f0 */
    c->eip = 0x65f40eu; recomp_jump(c, 0x65f410u); return;
}

void fn_0065f410(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0065f410 MOV EAX,EDI */
    c->eip = 0x65f410u; recomp_jump(c, 0x65f412u); return;
}

void fn_0065f412(X86 *RECOMP_CTX c) {
    {   /* 0065f412 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f412u; recomp_jump(c, 0x65f414u); return;
}

void fn_0065f414(X86 *RECOMP_CTX c) {
    div32(c, (uint32_t)(rd32((c->r[5] + 0xfffffff8u))), 0x65f414u);  /* 0065f414 DIV dword ptr [EBP + -0x8] */
    c->eip = 0x65f414u; recomp_jump(c, 0x65f417u); return;
}

void fn_0065f417(X86 *RECOMP_CTX c) {
    {   /* 0065f417 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x65f417u; recomp_jump(c, 0x65f418u); return;
}

void fn_0065f418(X86 *RECOMP_CTX c) {
    {   /* 0065f418 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65f418u; recomp_jump(c, 0x65f419u); return;
}

void fn_0065f419(X86 *RECOMP_CTX c) {
    {   /* 0065f419 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x65f419u; recomp_jump(c, 0x65f41au); return;
}

void fn_0065f41a(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0065f41a MOV EAX,EDX */
    c->eip = 0x65f41au; recomp_jump(c, 0x65f41cu); return;
}

void fn_0065f41c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0065f41c MOV ESP,EBP */
    c->eip = 0x65f41cu; recomp_jump(c, 0x65f41eu); return;
}

void fn_0065f41e(X86 *RECOMP_CTX c) {
    {   /* 0065f41e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65f41eu; recomp_jump(c, 0x65f41fu); return;
}

void fn_0065f41f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065f41f RET */
}

void fn_0065f420(X86 *RECOMP_CTX c) {
    {   /* 0065f420 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f420u; recomp_jump(c, 0x65f421u); return;
}

void fn_0065f421(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0065f421 MOV EBP,ESP */
    c->eip = 0x65f421u; recomp_jump(c, 0x65f423u); return;
}

void fn_0065f423(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0065f423 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x65f423u; recomp_jump(c, 0x65f426u); return;
}

void fn_0065f426(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 0065f426 MOV ECX,dword ptr [EAX] */
    c->eip = 0x65f426u; recomp_jump(c, 0x65f428u); return;
}

void fn_0065f428(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0065f428 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x65f428u; recomp_jump(c, 0x65f42bu); return;
}

void fn_0065f42b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0065f42b MOV EAX,dword ptr [EDX] */
    c->eip = 0x65f42bu; recomp_jump(c, 0x65f42du); return;
}

void fn_0065f42d(X86 *RECOMP_CTX c) {
    {   /* 0065f42d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f42du; recomp_jump(c, 0x65f42eu); return;
}

void fn_0065f42e(X86 *RECOMP_CTX c) {
    {   /* 0065f42e PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f42eu; recomp_jump(c, 0x65f42fu); return;
}

void fn_0065f42f(X86 *RECOMP_CTX c) {
    {   /* 0065f42f CALL dword ptr [0x87f5c0] */
        uint32_t t_ = rd32(0x87f5c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x65f435u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x65f42fu; recomp_jump(c, 0x65f435u); return;
}

void fn_0065f435(X86 *RECOMP_CTX c) {
    {   /* 0065f435 ADD ESP,0x8 */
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
    c->eip = 0x65f435u; recomp_jump(c, 0x65f438u); return;
}

void fn_0065f438(X86 *RECOMP_CTX c) {
    {   /* 0065f438 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x65f438u; recomp_jump(c, 0x65f439u); return;
}

void fn_0065f439(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065f439 RET */
}

void fn_0065f440(X86 *RECOMP_CTX c) {
    {   /* 0065f440 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x65f440u; recomp_jump(c, 0x65f441u); return;
}

void fn_0065f441(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0065f441 MOV ESI,ECX */
    c->eip = 0x65f441u; recomp_jump(c, 0x65f443u); return;
}

void fn_0065f443(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 0065f443 MOV ECX,dword ptr [ESI] */
    c->eip = 0x65f443u; recomp_jump(c, 0x65f445u); return;
}

void fn_0065f445(X86 *RECOMP_CTX c) {
    {   /* 0065f445 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x65f44au);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x65f445u; recomp_jump(c, 0x65f44au); return;
}

void fn_0065f44a(X86 *RECOMP_CTX c) {
    {   /* 0065f44a CMP dword ptr [ESI + 0x4],0x2 */
        uint32_t ad_ = (c->r[6] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0x2u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f44au; recomp_jump(c, 0x65f44eu); return;
}

void fn_0065f44e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x65f44eu; recomp_jump(c, 0x65f45du); return; }  /* 0065f44e JNE 0x65f45d */
    c->eip = 0x65f44eu; recomp_jump(c, 0x65f450u); return;
}

void fn_0065f450(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 0065f450 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x65f450u; recomp_jump(c, 0x65f453u); return;
}

void fn_0065f453(X86 *RECOMP_CTX c) {
    {   /* 0065f453 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x65f453u; recomp_jump(c, 0x65f455u); return;
}

void fn_0065f455(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x65f455u; recomp_jump(c, 0x65f45du); return; }  /* 0065f455 JE 0x65f45d */
    c->eip = 0x65f455u; recomp_jump(c, 0x65f457u); return;
}

void fn_0065f457(X86 *RECOMP_CTX c) {
    {   /* 0065f457 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65f457u; recomp_jump(c, 0x65f458u); return;
}

void fn_0065f458(X86 *RECOMP_CTX c) {
    c->eip = 0x65f458u; recomp_jump(c, 0x6605c0u); return;  /* 0065f458 JMP 0x6605c0 */
}

void fn_0065f45d(X86 *RECOMP_CTX c) {
    {   /* 0065f45d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x65f45du; recomp_jump(c, 0x65f45eu); return;
}

void fn_0065f45e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0065f45e RET */
}

void fn_00662bb0(X86 *RECOMP_CTX c) {
    {   /* 00662bb0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x662bb0u; recomp_jump(c, 0x662bb1u); return;
}

void fn_00662bb1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00662bb1 MOV ESI,ECX */
    c->eip = 0x662bb1u; recomp_jump(c, 0x662bb3u); return;
}

void fn_00662bb3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 00662bb3 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x662bb3u; recomp_jump(c, 0x662bb6u); return;
}

void fn_00662bb6(X86 *RECOMP_CTX c) {
    {   /* 00662bb6 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x662bbbu);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x662bb6u; recomp_jump(c, 0x662bbbu); return;
}

void fn_00662bbb(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 00662bbb MOV EAX,dword ptr [ESI] */
    c->eip = 0x662bbbu; recomp_jump(c, 0x662bbdu); return;
}

void fn_00662bbd(X86 *RECOMP_CTX c) {
    {   /* 00662bbd TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x662bbdu; recomp_jump(c, 0x662bbfu); return;
}

void fn_00662bbf(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x662bbfu; recomp_jump(c, 0x662bcau); return; }  /* 00662bbf JNE 0x662bca */
    c->eip = 0x662bbfu; recomp_jump(c, 0x662bc1u); return;
}

void fn_00662bc1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 00662bc1 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x662bc1u; recomp_jump(c, 0x662bc4u); return;
}

void fn_00662bc4(X86 *RECOMP_CTX c) {
    {   /* 00662bc4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x662bc4u; recomp_jump(c, 0x662bc5u); return;
}

void fn_00662bc5(X86 *RECOMP_CTX c) {
    c->eip = 0x662bc5u; recomp_jump(c, 0x6605c0u); return;  /* 00662bc5 JMP 0x6605c0 */
}

void fn_00662bca(X86 *RECOMP_CTX c) {
    {   /* 00662bca CMP EAX,0x1 */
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
    c->eip = 0x662bcau; recomp_jump(c, 0x662bcdu); return;
}

void fn_00662bcd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x662bcdu; recomp_jump(c, 0x662be8u); return; }  /* 00662bcd JNE 0x662be8 */
    c->eip = 0x662bcdu; recomp_jump(c, 0x662bcfu); return;
}

void fn_00662bcf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 00662bcf MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x662bcfu; recomp_jump(c, 0x662bd2u); return;
}

void fn_00662bd2(X86 *RECOMP_CTX c) {
    {   /* 00662bd2 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x662bd7u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x662bd2u; recomp_jump(c, 0x662bd7u); return;
}

void fn_00662bd7(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00662bd7 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x662bd7u; recomp_jump(c, 0x662bdau); return;
}

void fn_00662bda(X86 *RECOMP_CTX c) {
    {   /* 00662bda CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x662bdfu);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x662bdau; recomp_jump(c, 0x662bdfu); return;
}

void fn_00662bdf(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00662bdf MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x662bdfu; recomp_jump(c, 0x662be2u); return;
}

void fn_00662be2(X86 *RECOMP_CTX c) {
    {   /* 00662be2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x662be2u; recomp_jump(c, 0x662be3u); return;
}

void fn_00662be3(X86 *RECOMP_CTX c) {
    c->eip = 0x662be3u; recomp_jump(c, 0x6605c0u); return;  /* 00662be3 JMP 0x6605c0 */
}

void fn_00662be8(X86 *RECOMP_CTX c) {
    {   /* 00662be8 CMP EAX,0x2 */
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
    c->eip = 0x662be8u; recomp_jump(c, 0x662bebu); return;
}

void fn_00662beb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x662bebu; recomp_jump(c, 0x662bfeu); return; }  /* 00662beb JNE 0x662bfe */
    c->eip = 0x662bebu; recomp_jump(c, 0x662bedu); return;
}

void fn_00662bed(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00662bed MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x662bedu; recomp_jump(c, 0x662bf0u); return;
}

void fn_00662bf0(X86 *RECOMP_CTX c) {
    {   /* 00662bf0 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x662bf5u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x662bf0u; recomp_jump(c, 0x662bf5u); return;
}

void fn_00662bf5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 00662bf5 MOV ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x662bf5u; recomp_jump(c, 0x662bf8u); return;
}

void fn_00662bf8(X86 *RECOMP_CTX c) {
    {   /* 00662bf8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x662bf8u; recomp_jump(c, 0x662bf9u); return;
}

void fn_00662bf9(X86 *RECOMP_CTX c) {
    c->eip = 0x662bf9u; recomp_jump(c, 0x6605c0u); return;  /* 00662bf9 JMP 0x6605c0 */
}

void fn_00662bfe(X86 *RECOMP_CTX c) {
    {   /* 00662bfe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x662bfeu; recomp_jump(c, 0x662bffu); return;
}

void fn_00662bff(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00662bff RET */
}

void fn_006674d0(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x28u), (uint32_t)(c->r[2]));  /* 006674d0 MOV dword ptr [ECX + 0x28],EDX */
    c->eip = 0x6674d0u; recomp_jump(c, 0x6674d3u); return;
}

void fn_006674d3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006674d3 RET */
}

void fn_00667a80(X86 *RECOMP_CTX c) {
    {   /* 00667a80 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667a80u; recomp_jump(c, 0x667a81u); return;
}

void fn_00667a81(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00667a81 MOV EBP,ESP */
    c->eip = 0x667a81u; recomp_jump(c, 0x667a83u); return;
}

void fn_00667a83(X86 *RECOMP_CTX c) {
    {   /* 00667a83 SUB ESP,0x8 */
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
    c->eip = 0x667a83u; recomp_jump(c, 0x667a86u); return;
}

void fn_00667a86(X86 *RECOMP_CTX c) {
    {   /* 00667a86 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667a86u; recomp_jump(c, 0x667a87u); return;
}

void fn_00667a87(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 00667a87 MOV EBX,EAX */
    c->eip = 0x667a87u; recomp_jump(c, 0x667a89u); return;
}

void fn_00667a89(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f7de8u);  /* 00667a89 MOV EAX,dword ptr [0x9f7de8] */
    c->eip = 0x667a89u; recomp_jump(c, 0x667a8eu); return;
}

void fn_00667a8e(X86 *RECOMP_CTX c) {
    {   /* 00667a8e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667a8eu; recomp_jump(c, 0x667a8fu); return;
}

void fn_00667a8f(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x59cu);  /* 00667a8f LEA ESI,dword ptr [EAX + 0x59c] */
    c->eip = 0x667a8fu; recomp_jump(c, 0x667a95u); return;
}

void fn_00667a95(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x69cu));  /* 00667a95 MOV EAX,dword ptr [EAX + 0x69c] */
    c->eip = 0x667a95u; recomp_jump(c, 0x667a9bu); return;
}

void fn_00667a9b(X86 *RECOMP_CTX c) {
    {   /* 00667a9b CMP EAX,0x3 */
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
    c->eip = 0x667a9bu; recomp_jump(c, 0x667a9eu); return;
}

void fn_00667a9e(X86 *RECOMP_CTX c) {
    {   /* 00667a9e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667a9eu; recomp_jump(c, 0x667a9fu); return;
}

void fn_00667a9f(X86 *RECOMP_CTX c) {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x667a9fu; recomp_jump(c, 0x667be5u); return; }  /* 00667a9f JA 0x667be5 */
    c->eip = 0x667a9fu; recomp_jump(c, 0x667aa5u); return;
}

void fn_00667aa5(X86 *RECOMP_CTX c) {
    {   /* 00667aa5 JMP dword ptr [EAX*0x4 + 0x667bf0] */
        uint32_t t_ = rd32((c->r[0] * 4u + 0x667bf0u));
        switch (t_) {
        case 0x667aacu: recomp_jump(c,0x00667aacu); return;
        case 0x667accu: recomp_jump(c,0x00667accu); return;
        case 0x667b4au: recomp_jump(c,0x00667b4au); return;
        case 0x667b9fu: recomp_jump(c,0x00667b9fu); return;
        default: c->eip = 0x667aa5u; recomp_jump(c, t_); return;
        }
    }
}

void fn_00667aac(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00667aac MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x667aacu; recomp_jump(c, 0x667aafu); return;
}

void fn_00667aaf(X86 *RECOMP_CTX c) {
    {   /* 00667aaf PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667aafu; recomp_jump(c, 0x667ab1u); return;
}

void fn_00667ab1(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667ab1 MOV EDX,ESI */
    c->eip = 0x667ab1u; recomp_jump(c, 0x667ab3u); return;
}

void fn_00667ab3(X86 *RECOMP_CTX c) {
    {   /* 00667ab3 CALL 0x5a0230 */
        c->r[4] -= 4; wr32(c->r[4], 0x667ab8u);
        recomp_call(c, 0x5a0230u);
    }
    c->eip = 0x667ab3u; recomp_jump(c, 0x667ab8u); return;
}

void fn_00667ab8(X86 *RECOMP_CTX c) {
    {   /* 00667ab8 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667ab8u; recomp_jump(c, 0x667abau); return;
}

void fn_00667aba(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667aba MOV EDX,ESI */
    c->eip = 0x667abau; recomp_jump(c, 0x667abcu); return;
}

void fn_00667abc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00667abc MOV ECX,EBX */
    c->eip = 0x667abcu; recomp_jump(c, 0x667abeu); return;
}

void fn_00667abe(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00667abe MOV EDI,EAX */
    c->eip = 0x667abeu; recomp_jump(c, 0x667ac0u); return;
}

void fn_00667ac0(X86 *RECOMP_CTX c) {
    {   /* 00667ac0 CALL 0x5a0230 */
        c->r[4] -= 4; wr32(c->r[4], 0x667ac5u);
        recomp_call(c, 0x5a0230u);
    }
    c->eip = 0x667ac0u; recomp_jump(c, 0x667ac5u); return;
}

void fn_00667ac5(X86 *RECOMP_CTX c) {
    {   /* 00667ac5 SUB EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    c->eip = 0x667ac5u; recomp_jump(c, 0x667ac7u); return;
}

void fn_00667ac7(X86 *RECOMP_CTX c) {
    c->eip = 0x667ac7u; recomp_jump(c, 0x667bc9u); return;  /* 00667ac7 JMP 0x667bc9 */
}

void fn_00667acc(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00667acc FLD double ptr [0x880f08] */
    c->eip = 0x667accu; recomp_jump(c, 0x667ad2u); return;
}

void fn_00667ad2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00667ad2 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x667ad2u; recomp_jump(c, 0x667ad5u); return;
}

void fn_00667ad5(X86 *RECOMP_CTX c) {
    {   /* 00667ad5 SUB ESP,0x8 */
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
    c->eip = 0x667ad5u; recomp_jump(c, 0x667ad8u); return;
}

void fn_00667ad8(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667ad8 MOV EDX,ESI */
    c->eip = 0x667ad8u; recomp_jump(c, 0x667adau); return;
}

void fn_00667ada(X86 *RECOMP_CTX c) {
    {   /* 00667ada FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x667adau; recomp_jump(c, 0x667addu); return;
}

void fn_00667add(X86 *RECOMP_CTX c) {
    {   /* 00667add CALL 0x59f980 */
        c->r[4] -= 4; wr32(c->r[4], 0x667ae2u);
        recomp_call(c, 0x59f980u);
    }
    c->eip = 0x667addu; recomp_jump(c, 0x667ae2u); return;
}

void fn_00667ae2(X86 *RECOMP_CTX c) {
    {   /* 00667ae2 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x667ae2u; recomp_jump(c, 0x667ae5u); return;
}

void fn_00667ae5(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00667ae5 FLD double ptr [0x880f08] */
    c->eip = 0x667ae5u; recomp_jump(c, 0x667aebu); return;
}

void fn_00667aeb(X86 *RECOMP_CTX c) {
    {   /* 00667aeb SUB ESP,0x8 */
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
    c->eip = 0x667aebu; recomp_jump(c, 0x667aeeu); return;
}

void fn_00667aee(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667aee MOV EDX,ESI */
    c->eip = 0x667aeeu; recomp_jump(c, 0x667af0u); return;
}

void fn_00667af0(X86 *RECOMP_CTX c) {
    {   /* 00667af0 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x667af0u; recomp_jump(c, 0x667af3u); return;
}

void fn_00667af3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00667af3 MOV ECX,EBX */
    c->eip = 0x667af3u; recomp_jump(c, 0x667af5u); return;
}

void fn_00667af5(X86 *RECOMP_CTX c) {
    {   /* 00667af5 CALL 0x59f980 */
        c->r[4] -= 4; wr32(c->r[4], 0x667afau);
        recomp_call(c, 0x59f980u);
    }
    c->eip = 0x667af5u; recomp_jump(c, 0x667afau); return;
}

void fn_00667afa(X86 *RECOMP_CTX c) {
    {   /* 00667afa FSUBR double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x667afau; recomp_jump(c, 0x667afdu); return;
}

void fn_00667afd(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f7de8u);  /* 00667afd MOV EAX,dword ptr [0x9f7de8] */
    c->eip = 0x667afdu; recomp_jump(c, 0x667b02u); return;
}

void fn_00667b02(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x6a0u));  /* 00667b02 MOV ECX,dword ptr [EAX + 0x6a0] */
    c->eip = 0x667b02u; recomp_jump(c, 0x667b08u); return;
}

void fn_00667b08(X86 *RECOMP_CTX c) {
    {   /* 00667b08 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b08u; recomp_jump(c, 0x667b0au); return;
}

void fn_00667b0a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667b0au; recomp_jump(c, 0x667b0eu); return; }  /* 00667b0a JNE 0x667b0e */
    c->eip = 0x667b0au; recomp_jump(c, 0x667b0cu); return;
}

void fn_00667b0c(X86 *RECOMP_CTX c) {
    fset(c, 0, -(ST(c, 0)));  /* 00667b0c FCHS */
    c->eip = 0x667b0cu; recomp_jump(c, 0x667b0eu); return;
}

void fn_00667b0e(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), (double)rdf32(0x93c850u));  /* 00667b0e FCOM float ptr [0x93c850] */
    c->eip = 0x667b0eu; recomp_jump(c, 0x667b14u); return;
}

void fn_00667b14(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00667b14 FNSTSW AX */
    c->eip = 0x667b14u; recomp_jump(c, 0x667b16u); return;
}

void fn_00667b16(X86 *RECOMP_CTX c) {
    {   /* 00667b16 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b16u; recomp_jump(c, 0x667b19u); return;
}

void fn_00667b19(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667b19u; recomp_jump(c, 0x667b2bu); return; }  /* 00667b19 JNE 0x667b2b */
    c->eip = 0x667b19u; recomp_jump(c, 0x667b1bu); return;
}

void fn_00667b1b(X86 *RECOMP_CTX c) {
    {   /* 00667b1b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667b1bu; recomp_jump(c, 0x667b1cu); return;
}

void fn_00667b1c(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 00667b1c FSTP ST0 */
    c->eip = 0x667b1cu; recomp_jump(c, 0x667b1eu); return;
}

void fn_00667b1e(X86 *RECOMP_CTX c) {
    {   /* 00667b1e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667b1eu; recomp_jump(c, 0x667b1fu); return;
}

void fn_00667b1f(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00667b1f MOV EAX,0x1 */
    c->eip = 0x667b1fu; recomp_jump(c, 0x667b24u); return;
}

void fn_00667b24(X86 *RECOMP_CTX c) {
    {   /* 00667b24 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667b24u; recomp_jump(c, 0x667b25u); return;
}

void fn_00667b25(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00667b25 MOV ESP,EBP */
    c->eip = 0x667b25u; recomp_jump(c, 0x667b27u); return;
}

void fn_00667b27(X86 *RECOMP_CTX c) {
    {   /* 00667b27 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667b27u; recomp_jump(c, 0x667b28u); return;
}

void fn_00667b28(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00667b28 RET 0x4 */
}

void fn_00667b2b(X86 *RECOMP_CTX c) {
    {   /* 00667b2b FCOMP float ptr [0x93c850] */
        fcom(c, ST(c, 0), (double)rdf32(0x93c850u));
        fdrop(c);
    }
    c->eip = 0x667b2bu; recomp_jump(c, 0x667b31u); return;
}

void fn_00667b31(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00667b31 FNSTSW AX */
    c->eip = 0x667b31u; recomp_jump(c, 0x667b33u); return;
}

void fn_00667b33(X86 *RECOMP_CTX c) {
    {   /* 00667b33 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b33u; recomp_jump(c, 0x667b36u); return;
}

void fn_00667b36(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x667b36u; recomp_jump(c, 0x667be5u); return; }  /* 00667b36 JP 0x667be5 */
    c->eip = 0x667b36u; recomp_jump(c, 0x667b3cu); return;
}

void fn_00667b3c(X86 *RECOMP_CTX c) {
    {   /* 00667b3c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667b3cu; recomp_jump(c, 0x667b3du); return;
}

void fn_00667b3d(X86 *RECOMP_CTX c) {
    {   /* 00667b3d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667b3du; recomp_jump(c, 0x667b3eu); return;
}

void fn_00667b3e(X86 *RECOMP_CTX c) {
    c->r[0] = 0xffffffffu;  /* 00667b3e MOV EAX,0xffffffff */
    c->eip = 0x667b3eu; recomp_jump(c, 0x667b43u); return;
}

void fn_00667b43(X86 *RECOMP_CTX c) {
    {   /* 00667b43 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667b43u; recomp_jump(c, 0x667b44u); return;
}

void fn_00667b44(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00667b44 MOV ESP,EBP */
    c->eip = 0x667b44u; recomp_jump(c, 0x667b46u); return;
}

void fn_00667b46(X86 *RECOMP_CTX c) {
    {   /* 00667b46 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667b46u; recomp_jump(c, 0x667b47u); return;
}

void fn_00667b47(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00667b47 RET 0x4 */
}

void fn_00667b4a(X86 *RECOMP_CTX c) {
    {   /* 00667b4a PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667b4au; recomp_jump(c, 0x667b4fu); return;
}

void fn_00667b4f(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667b4f MOV EDX,ESI */
    c->eip = 0x667b4fu; recomp_jump(c, 0x667b51u); return;
}

void fn_00667b51(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00667b51 MOV ECX,EBX */
    c->eip = 0x667b51u; recomp_jump(c, 0x667b53u); return;
}

void fn_00667b53(X86 *RECOMP_CTX c) {
    {   /* 00667b53 CALL 0x59f940 */
        c->r[4] -= 4; wr32(c->r[4], 0x667b58u);
        recomp_call(c, 0x59f940u);
    }
    c->eip = 0x667b53u; recomp_jump(c, 0x667b58u); return;
}

void fn_00667b58(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00667b58 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x667b58u; recomp_jump(c, 0x667b5bu); return;
}

void fn_00667b5b(X86 *RECOMP_CTX c) {
    {   /* 00667b5b PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667b5bu; recomp_jump(c, 0x667b60u); return;
}

void fn_00667b60(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667b60 MOV EDX,ESI */
    c->eip = 0x667b60u; recomp_jump(c, 0x667b62u); return;
}

void fn_00667b62(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00667b62 MOV EDI,EAX */
    c->eip = 0x667b62u; recomp_jump(c, 0x667b64u); return;
}

void fn_00667b64(X86 *RECOMP_CTX c) {
    {   /* 00667b64 CALL 0x59f940 */
        c->r[4] -= 4; wr32(c->r[4], 0x667b69u);
        recomp_call(c, 0x59f940u);
    }
    c->eip = 0x667b64u; recomp_jump(c, 0x667b69u); return;
}

void fn_00667b69(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00667b69 LEA ESP,dword ptr [ESP] */
    c->eip = 0x667b69u; recomp_jump(c, 0x667b70u); return;
}

void fn_00667b70(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00667b70 MOV DL,byte ptr [EAX] */
    c->eip = 0x667b70u; recomp_jump(c, 0x667b72u); return;
}

void fn_00667b72(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8(c->r[7])) & 0xffu);  /* 00667b72 MOV BL,byte ptr [EDI] */
    c->eip = 0x667b72u; recomp_jump(c, 0x667b74u); return;
}

void fn_00667b74(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 00667b74 MOV CL,DL */
    c->eip = 0x667b74u; recomp_jump(c, 0x667b76u); return;
}

void fn_00667b76(X86 *RECOMP_CTX c) {
    {   /* 00667b76 CMP DL,BL */
        uint32_t a_ = (uint8_t)c->r[2], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b76u; recomp_jump(c, 0x667b78u); return;
}

void fn_00667b78(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667b78u; recomp_jump(c, 0x667b98u); return; }  /* 00667b78 JNE 0x667b98 */
    c->eip = 0x667b78u; recomp_jump(c, 0x667b7au); return;
}

void fn_00667b7a(X86 *RECOMP_CTX c) {
    {   /* 00667b7a TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b7au; recomp_jump(c, 0x667b7cu); return;
}

void fn_00667b7c(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x667b7cu; recomp_jump(c, 0x667b94u); return; }  /* 00667b7c JE 0x667b94 */
    c->eip = 0x667b7cu; recomp_jump(c, 0x667b7eu); return;
}

void fn_00667b7e(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00667b7e MOV DL,byte ptr [EAX + 0x1] */
    c->eip = 0x667b7eu; recomp_jump(c, 0x667b81u); return;
}

void fn_00667b81(X86 *RECOMP_CTX c) {
    c->r[3] = (c->r[3] & 0xffffff00u) | ((rd8((c->r[7] + 0x1u))) & 0xffu);  /* 00667b81 MOV BL,byte ptr [EDI + 0x1] */
    c->eip = 0x667b81u; recomp_jump(c, 0x667b84u); return;
}

void fn_00667b84(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 00667b84 MOV CL,DL */
    c->eip = 0x667b84u; recomp_jump(c, 0x667b86u); return;
}

void fn_00667b86(X86 *RECOMP_CTX c) {
    {   /* 00667b86 CMP DL,BL */
        uint32_t a_ = (uint8_t)c->r[2], b_ = (uint8_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b86u; recomp_jump(c, 0x667b88u); return;
}

void fn_00667b88(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667b88u; recomp_jump(c, 0x667b98u); return; }  /* 00667b88 JNE 0x667b98 */
    c->eip = 0x667b88u; recomp_jump(c, 0x667b8au); return;
}

void fn_00667b8a(X86 *RECOMP_CTX c) {
    {   /* 00667b8a ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    c->eip = 0x667b8au; recomp_jump(c, 0x667b8du); return;
}

void fn_00667b8d(X86 *RECOMP_CTX c) {
    {   /* 00667b8d ADD EDI,0x2 */
        uint32_t a_ = c->r[7], b_ = 0x2u;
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
    c->eip = 0x667b8du; recomp_jump(c, 0x667b90u); return;
}

void fn_00667b90(X86 *RECOMP_CTX c) {
    {   /* 00667b90 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b90u; recomp_jump(c, 0x667b92u); return;
}

void fn_00667b92(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667b92u; recomp_jump(c, 0x667b70u); return; }  /* 00667b92 JNE 0x667b70 */
    c->eip = 0x667b92u; recomp_jump(c, 0x667b94u); return;
}

void fn_00667b94(X86 *RECOMP_CTX c) {
    {   /* 00667b94 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b94u; recomp_jump(c, 0x667b96u); return;
}

void fn_00667b96(X86 *RECOMP_CTX c) {
    c->eip = 0x667b96u; recomp_jump(c, 0x667bc9u); return;  /* 00667b96 JMP 0x667bc9 */
}

void fn_00667b98(X86 *RECOMP_CTX c) {
    {   /* 00667b98 SBB EDI,EDI */
        uint32_t a_ = c->r[7], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b98u; recomp_jump(c, 0x667b9au); return;
}

void fn_00667b9a(X86 *RECOMP_CTX c) {
    {   /* 00667b9a SBB EDI,-0x1 */
        uint32_t a_ = c->r[7], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667b9au; recomp_jump(c, 0x667b9du); return;
}

void fn_00667b9d(X86 *RECOMP_CTX c) {
    c->eip = 0x667b9du; recomp_jump(c, 0x667bc9u); return;  /* 00667b9d JMP 0x667bc9 */
}

void fn_00667b9f(X86 *RECOMP_CTX c) {
    {   /* 00667b9f PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667b9fu; recomp_jump(c, 0x667ba4u); return;
}

void fn_00667ba4(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667ba4 MOV EDX,ESI */
    c->eip = 0x667ba4u; recomp_jump(c, 0x667ba6u); return;
}

void fn_00667ba6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00667ba6 MOV ECX,EBX */
    c->eip = 0x667ba6u; recomp_jump(c, 0x667ba8u); return;
}

void fn_00667ba8(X86 *RECOMP_CTX c) {
    {   /* 00667ba8 CALL 0x59f940 */
        c->r[4] -= 4; wr32(c->r[4], 0x667badu);
        recomp_call(c, 0x59f940u);
    }
    c->eip = 0x667ba8u; recomp_jump(c, 0x667badu); return;
}

void fn_00667bad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00667bad MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x667badu; recomp_jump(c, 0x667bb0u); return;
}

void fn_00667bb0(X86 *RECOMP_CTX c) {
    {   /* 00667bb0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667bb0u; recomp_jump(c, 0x667bb1u); return;
}

void fn_00667bb1(X86 *RECOMP_CTX c) {
    {   /* 00667bb1 PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667bb1u; recomp_jump(c, 0x667bb6u); return;
}

void fn_00667bb6(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667bb6 MOV EDX,ESI */
    c->eip = 0x667bb6u; recomp_jump(c, 0x667bb8u); return;
}

void fn_00667bb8(X86 *RECOMP_CTX c) {
    {   /* 00667bb8 CALL 0x59f940 */
        c->r[4] -= 4; wr32(c->r[4], 0x667bbdu);
        recomp_call(c, 0x59f940u);
    }
    c->eip = 0x667bb8u; recomp_jump(c, 0x667bbdu); return;
}

void fn_00667bbd(X86 *RECOMP_CTX c) {
    {   /* 00667bbd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667bbdu; recomp_jump(c, 0x667bbeu); return;
}

void fn_00667bbe(X86 *RECOMP_CTX c) {
    {   /* 00667bbe CALL dword ptr [0x87f5c0] */
        uint32_t t_ = rd32(0x87f5c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x667bc4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x667bbeu; recomp_jump(c, 0x667bc4u); return;
}

void fn_00667bc4(X86 *RECOMP_CTX c) {
    {   /* 00667bc4 ADD ESP,0x8 */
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
    c->eip = 0x667bc4u; recomp_jump(c, 0x667bc7u); return;
}

void fn_00667bc7(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 00667bc7 MOV EDI,EAX */
    c->eip = 0x667bc7u; recomp_jump(c, 0x667bc9u); return;
}

void fn_00667bc9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9f7de8u);  /* 00667bc9 MOV EAX,dword ptr [0x9f7de8] */
    c->eip = 0x667bc9u; recomp_jump(c, 0x667bceu); return;
}

void fn_00667bce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x6a0u));  /* 00667bce MOV ECX,dword ptr [EAX + 0x6a0] */
    c->eip = 0x667bceu; recomp_jump(c, 0x667bd4u); return;
}

void fn_00667bd4(X86 *RECOMP_CTX c) {
    {   /* 00667bd4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667bd4u; recomp_jump(c, 0x667bd6u); return;
}

void fn_00667bd6(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667bd6u; recomp_jump(c, 0x667bdau); return; }  /* 00667bd6 JNE 0x667bda */
    c->eip = 0x667bd6u; recomp_jump(c, 0x667bd8u); return;
}

void fn_00667bd8(X86 *RECOMP_CTX c) {
    {   /* 00667bd8 NEG EDI */
        uint32_t b_ = c->r[7], a_ = 0u;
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
    c->eip = 0x667bd8u; recomp_jump(c, 0x667bdau); return;
}

void fn_00667bda(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 00667bda MOV EAX,EDI */
    c->eip = 0x667bdau; recomp_jump(c, 0x667bdcu); return;
}

void fn_00667bdc(X86 *RECOMP_CTX c) {
    {   /* 00667bdc POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667bdcu; recomp_jump(c, 0x667bddu); return;
}

void fn_00667bdd(X86 *RECOMP_CTX c) {
    {   /* 00667bdd POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667bddu; recomp_jump(c, 0x667bdeu); return;
}

void fn_00667bde(X86 *RECOMP_CTX c) {
    {   /* 00667bde POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667bdeu; recomp_jump(c, 0x667bdfu); return;
}

void fn_00667bdf(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00667bdf MOV ESP,EBP */
    c->eip = 0x667bdfu; recomp_jump(c, 0x667be1u); return;
}

void fn_00667be1(X86 *RECOMP_CTX c) {
    {   /* 00667be1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667be1u; recomp_jump(c, 0x667be2u); return;
}

void fn_00667be2(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00667be2 RET 0x4 */
}

void fn_00667be5(X86 *RECOMP_CTX c) {
    {   /* 00667be5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667be5u; recomp_jump(c, 0x667be6u); return;
}

void fn_00667be6(X86 *RECOMP_CTX c) {
    {   /* 00667be6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667be6u; recomp_jump(c, 0x667be7u); return;
}

void fn_00667be7(X86 *RECOMP_CTX c) {
    {   /* 00667be7 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667be7u; recomp_jump(c, 0x667be9u); return;
}

void fn_00667be9(X86 *RECOMP_CTX c) {
    {   /* 00667be9 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667be9u; recomp_jump(c, 0x667beau); return;
}

void fn_00667bea(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00667bea MOV ESP,EBP */
    c->eip = 0x667beau; recomp_jump(c, 0x667becu); return;
}

void fn_00667bec(X86 *RECOMP_CTX c) {
    {   /* 00667bec POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667becu; recomp_jump(c, 0x667bedu); return;
}

void fn_00667bed(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00667bed RET 0x4 */
}

void fn_00667c00(X86 *RECOMP_CTX c) {
    {   /* 00667c00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c00u; recomp_jump(c, 0x667c01u); return;
}

void fn_00667c01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00667c01 MOV EBP,ESP */
    c->eip = 0x667c01u; recomp_jump(c, 0x667c03u); return;
}

void fn_00667c03(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00667c03 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x667c03u; recomp_jump(c, 0x667c06u); return;
}

void fn_00667c06(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00667c06 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x667c06u; recomp_jump(c, 0x667c09u); return;
}

void fn_00667c09(X86 *RECOMP_CTX c) {
    {   /* 00667c09 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c09u; recomp_jump(c, 0x667c0au); return;
}

void fn_00667c0a(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[1]);  /* 00667c0a MOV EBX,dword ptr [ECX] */
    c->eip = 0x667c0au; recomp_jump(c, 0x667c0cu); return;
}

void fn_00667c0c(X86 *RECOMP_CTX c) {
    {   /* 00667c0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c0cu; recomp_jump(c, 0x667c0du); return;
}

void fn_00667c0d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x9f7de8u);  /* 00667c0d MOV ESI,dword ptr [0x9f7de8] */
    c->eip = 0x667c0du; recomp_jump(c, 0x667c13u); return;
}

void fn_00667c13(X86 *RECOMP_CTX c) {
    {   /* 00667c13 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c13u; recomp_jump(c, 0x667c14u); return;
}

void fn_00667c14(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 00667c14 MOV EDI,dword ptr [EAX] */
    c->eip = 0x667c14u; recomp_jump(c, 0x667c16u); return;
}

void fn_00667c16(X86 *RECOMP_CTX c) {
    {   /* 00667c16 ADD ESI,0x498 */
        uint32_t a_ = c->r[6], b_ = 0x498u;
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
    c->eip = 0x667c16u; recomp_jump(c, 0x667c1cu); return;
}

void fn_00667c1c(X86 *RECOMP_CTX c) {
    {   /* 00667c1c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c1cu; recomp_jump(c, 0x667c1eu); return;
}

void fn_00667c1e(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667c1e MOV EDX,ESI */
    c->eip = 0x667c1eu; recomp_jump(c, 0x667c20u); return;
}

void fn_00667c20(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00667c20 MOV ECX,EBX */
    c->eip = 0x667c20u; recomp_jump(c, 0x667c22u); return;
}

void fn_00667c22(X86 *RECOMP_CTX c) {
    {   /* 00667c22 CALL 0x5a0230 */
        c->r[4] -= 4; wr32(c->r[4], 0x667c27u);
        recomp_call(c, 0x5a0230u);
    }
    c->eip = 0x667c22u; recomp_jump(c, 0x667c27u); return;
}

void fn_00667c27(X86 *RECOMP_CTX c) {
    {   /* 00667c27 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c27u; recomp_jump(c, 0x667c29u); return;
}

void fn_00667c29(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667c29 MOV EDX,ESI */
    c->eip = 0x667c29u; recomp_jump(c, 0x667c2bu); return;
}

void fn_00667c2b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00667c2b MOV ECX,EDI */
    c->eip = 0x667c2bu; recomp_jump(c, 0x667c2du); return;
}

void fn_00667c2d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 00667c2d MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x667c2du; recomp_jump(c, 0x667c30u); return;
}

void fn_00667c30(X86 *RECOMP_CTX c) {
    {   /* 00667c30 CALL 0x5a0230 */
        c->r[4] -= 4; wr32(c->r[4], 0x667c35u);
        recomp_call(c, 0x5a0230u);
    }
    c->eip = 0x667c30u; recomp_jump(c, 0x667c35u); return;
}

void fn_00667c35(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 00667c35 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x667c35u; recomp_jump(c, 0x667c38u); return;
}

void fn_00667c38(X86 *RECOMP_CTX c) {
    {   /* 00667c38 SUB EAX,ECX */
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
    c->eip = 0x667c38u; recomp_jump(c, 0x667c3au); return;
}

void fn_00667c3a(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667c3au; recomp_jump(c, 0x667c49u); return; }  /* 00667c3a JNE 0x667c49 */
    c->eip = 0x667c3au; recomp_jump(c, 0x667c3cu); return;
}

void fn_00667c3c(X86 *RECOMP_CTX c) {
    {   /* 00667c3c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c3cu; recomp_jump(c, 0x667c3du); return;
}

void fn_00667c3d(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 00667c3d MOV EAX,EBX */
    c->eip = 0x667c3du; recomp_jump(c, 0x667c3fu); return;
}

void fn_00667c3f(X86 *RECOMP_CTX c) {
    {   /* 00667c3f CALL 0x667a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x667c44u);
        recomp_call(c, 0x667a80u);
    }
    c->eip = 0x667c3fu; recomp_jump(c, 0x667c44u); return;
}

void fn_00667c44(X86 *RECOMP_CTX c) {
    {   /* 00667c44 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667c44u; recomp_jump(c, 0x667c45u); return;
}

void fn_00667c45(X86 *RECOMP_CTX c) {
    {   /* 00667c45 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667c45u; recomp_jump(c, 0x667c46u); return;
}

void fn_00667c46(X86 *RECOMP_CTX c) {
    {   /* 00667c46 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667c46u; recomp_jump(c, 0x667c47u); return;
}

void fn_00667c47(X86 *RECOMP_CTX c) {
    {   /* 00667c47 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667c47u; recomp_jump(c, 0x667c48u); return;
}

void fn_00667c48(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667c48 RET */
}

void fn_00667c49(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x9f7de8u);  /* 00667c49 MOV EDX,dword ptr [0x9f7de8] */
    c->eip = 0x667c49u; recomp_jump(c, 0x667c4fu); return;
}

void fn_00667c4f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x6a0u));  /* 00667c4f MOV ECX,dword ptr [EDX + 0x6a0] */
    c->eip = 0x667c4fu; recomp_jump(c, 0x667c55u); return;
}

void fn_00667c55(X86 *RECOMP_CTX c) {
    {   /* 00667c55 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667c55u; recomp_jump(c, 0x667c57u); return;
}

void fn_00667c57(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667c57u; recomp_jump(c, 0x667c5bu); return; }  /* 00667c57 JNE 0x667c5b */
    c->eip = 0x667c57u; recomp_jump(c, 0x667c59u); return;
}

void fn_00667c59(X86 *RECOMP_CTX c) {
    {   /* 00667c59 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    c->eip = 0x667c59u; recomp_jump(c, 0x667c5bu); return;
}

void fn_00667c5b(X86 *RECOMP_CTX c) {
    {   /* 00667c5b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667c5bu; recomp_jump(c, 0x667c5cu); return;
}

void fn_00667c5c(X86 *RECOMP_CTX c) {
    {   /* 00667c5c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667c5cu; recomp_jump(c, 0x667c5du); return;
}

void fn_00667c5d(X86 *RECOMP_CTX c) {
    {   /* 00667c5d POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667c5du; recomp_jump(c, 0x667c5eu); return;
}

void fn_00667c5e(X86 *RECOMP_CTX c) {
    {   /* 00667c5e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667c5eu; recomp_jump(c, 0x667c5fu); return;
}

void fn_00667c5f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667c5f RET */
}

void fn_00667c60(X86 *RECOMP_CTX c) {
    {   /* 00667c60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c60u; recomp_jump(c, 0x667c61u); return;
}

void fn_00667c61(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00667c61 MOV EBP,ESP */
    c->eip = 0x667c61u; recomp_jump(c, 0x667c63u); return;
}

void fn_00667c63(X86 *RECOMP_CTX c) {
    {   /* 00667c63 SUB ESP,0x8 */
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
    c->eip = 0x667c63u; recomp_jump(c, 0x667c66u); return;
}

void fn_00667c66(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00667c66 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x667c66u; recomp_jump(c, 0x667c69u); return;
}

void fn_00667c69(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00667c69 FLD double ptr [0x880f08] */
    c->eip = 0x667c69u; recomp_jump(c, 0x667c6fu); return;
}

void fn_00667c6f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00667c6f MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x667c6fu; recomp_jump(c, 0x667c72u); return;
}

void fn_00667c72(X86 *RECOMP_CTX c) {
    {   /* 00667c72 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c72u; recomp_jump(c, 0x667c73u); return;
}

void fn_00667c73(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[1]);  /* 00667c73 MOV EBX,dword ptr [ECX] */
    c->eip = 0x667c73u; recomp_jump(c, 0x667c75u); return;
}

void fn_00667c75(X86 *RECOMP_CTX c) {
    {   /* 00667c75 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c75u; recomp_jump(c, 0x667c76u); return;
}

void fn_00667c76(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x9f7de8u);  /* 00667c76 MOV ESI,dword ptr [0x9f7de8] */
    c->eip = 0x667c76u; recomp_jump(c, 0x667c7cu); return;
}

void fn_00667c7c(X86 *RECOMP_CTX c) {
    {   /* 00667c7c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667c7cu; recomp_jump(c, 0x667c7du); return;
}

void fn_00667c7d(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 00667c7d MOV EDI,dword ptr [EAX] */
    c->eip = 0x667c7du; recomp_jump(c, 0x667c7fu); return;
}

void fn_00667c7f(X86 *RECOMP_CTX c) {
    {   /* 00667c7f ADD ESI,0x498 */
        uint32_t a_ = c->r[6], b_ = 0x498u;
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
    c->eip = 0x667c7fu; recomp_jump(c, 0x667c85u); return;
}

void fn_00667c85(X86 *RECOMP_CTX c) {
    {   /* 00667c85 SUB ESP,0x8 */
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
    c->eip = 0x667c85u; recomp_jump(c, 0x667c88u); return;
}

void fn_00667c88(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667c88 MOV EDX,ESI */
    c->eip = 0x667c88u; recomp_jump(c, 0x667c8au); return;
}

void fn_00667c8a(X86 *RECOMP_CTX c) {
    {   /* 00667c8a FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x667c8au; recomp_jump(c, 0x667c8du); return;
}

void fn_00667c8d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00667c8d MOV ECX,EDI */
    c->eip = 0x667c8du; recomp_jump(c, 0x667c8fu); return;
}

void fn_00667c8f(X86 *RECOMP_CTX c) {
    {   /* 00667c8f CALL 0x59f980 */
        c->r[4] -= 4; wr32(c->r[4], 0x667c94u);
        recomp_call(c, 0x59f980u);
    }
    c->eip = 0x667c8fu; recomp_jump(c, 0x667c94u); return;
}

void fn_00667c94(X86 *RECOMP_CTX c) {
    {   /* 00667c94 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x667c94u; recomp_jump(c, 0x667c97u); return;
}

void fn_00667c97(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 00667c97 FLD double ptr [0x880f08] */
    c->eip = 0x667c97u; recomp_jump(c, 0x667c9du); return;
}

void fn_00667c9d(X86 *RECOMP_CTX c) {
    {   /* 00667c9d SUB ESP,0x8 */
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
    c->eip = 0x667c9du; recomp_jump(c, 0x667ca0u); return;
}

void fn_00667ca0(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667ca0 MOV EDX,ESI */
    c->eip = 0x667ca0u; recomp_jump(c, 0x667ca2u); return;
}

void fn_00667ca2(X86 *RECOMP_CTX c) {
    {   /* 00667ca2 FSTP double ptr [ESP] */
        wrf64(c->r[4], ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x667ca2u; recomp_jump(c, 0x667ca5u); return;
}

void fn_00667ca5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00667ca5 MOV ECX,EBX */
    c->eip = 0x667ca5u; recomp_jump(c, 0x667ca7u); return;
}

void fn_00667ca7(X86 *RECOMP_CTX c) {
    {   /* 00667ca7 CALL 0x59f980 */
        c->r[4] -= 4; wr32(c->r[4], 0x667cacu);
        recomp_call(c, 0x59f980u);
    }
    c->eip = 0x667ca7u; recomp_jump(c, 0x667cacu); return;
}

void fn_00667cac(X86 *RECOMP_CTX c) {
    {   /* 00667cac FSUBR double ptr [EBP + -0x8] */
        double v_ = rdf64((c->r[5] + 0xfffffff8u));
        fset(c, 0, fx87(c, v_ - ST(c, 0)));
    }
    c->eip = 0x667cacu; recomp_jump(c, 0x667cafu); return;
}

void fn_00667caf(X86 *RECOMP_CTX c) {
    fpush_st(c, 0);  /* 00667caf FLD ST0 */
    c->eip = 0x667cafu; recomp_jump(c, 0x667cb1u); return;
}

void fn_00667cb1(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), (double)rdf32(0x93c850u));  /* 00667cb1 FCOM float ptr [0x93c850] */
    c->eip = 0x667cb1u; recomp_jump(c, 0x667cb7u); return;
}

void fn_00667cb7(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00667cb7 FNSTSW AX */
    c->eip = 0x667cb7u; recomp_jump(c, 0x667cb9u); return;
}

void fn_00667cb9(X86 *RECOMP_CTX c) {
    {   /* 00667cb9 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667cb9u; recomp_jump(c, 0x667cbcu); return;
}

void fn_00667cbc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x667cbcu; recomp_jump(c, 0x667cdcu); return; }  /* 00667cbc JE 0x667cdc */
    c->eip = 0x667cbcu; recomp_jump(c, 0x667cbeu); return;
}

void fn_00667cbe(X86 *RECOMP_CTX c) {
    {   /* 00667cbe FCOMP float ptr [0x93c850] */
        fcom(c, ST(c, 0), (double)rdf32(0x93c850u));
        fdrop(c);
    }
    c->eip = 0x667cbeu; recomp_jump(c, 0x667cc4u); return;
}

void fn_00667cc4(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00667cc4 FNSTSW AX */
    c->eip = 0x667cc4u; recomp_jump(c, 0x667cc6u); return;
}

void fn_00667cc6(X86 *RECOMP_CTX c) {
    {   /* 00667cc6 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667cc6u; recomp_jump(c, 0x667cc9u); return;
}

void fn_00667cc9(X86 *RECOMP_CTX c) {
    if (!c->eflags_pf) { c->eip = 0x667cc9u; recomp_jump(c, 0x667cdeu); return; }  /* 00667cc9 JNP 0x667cde */
    c->eip = 0x667cc9u; recomp_jump(c, 0x667ccbu); return;
}

void fn_00667ccb(X86 *RECOMP_CTX c) {
    {   /* 00667ccb PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667ccbu; recomp_jump(c, 0x667cccu); return;
}

void fn_00667ccc(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 00667ccc FSTP ST0 */
    c->eip = 0x667cccu; recomp_jump(c, 0x667cceu); return;
}

void fn_00667cce(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 00667cce MOV EAX,EBX */
    c->eip = 0x667cceu; recomp_jump(c, 0x667cd0u); return;
}

void fn_00667cd0(X86 *RECOMP_CTX c) {
    {   /* 00667cd0 CALL 0x667a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x667cd5u);
        recomp_call(c, 0x667a80u);
    }
    c->eip = 0x667cd0u; recomp_jump(c, 0x667cd5u); return;
}

void fn_00667cd5(X86 *RECOMP_CTX c) {
    {   /* 00667cd5 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667cd5u; recomp_jump(c, 0x667cd6u); return;
}

void fn_00667cd6(X86 *RECOMP_CTX c) {
    {   /* 00667cd6 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667cd6u; recomp_jump(c, 0x667cd7u); return;
}

void fn_00667cd7(X86 *RECOMP_CTX c) {
    {   /* 00667cd7 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667cd7u; recomp_jump(c, 0x667cd8u); return;
}

void fn_00667cd8(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00667cd8 MOV ESP,EBP */
    c->eip = 0x667cd8u; recomp_jump(c, 0x667cdau); return;
}

void fn_00667cda(X86 *RECOMP_CTX c) {
    {   /* 00667cda POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667cdau; recomp_jump(c, 0x667cdbu); return;
}

void fn_00667cdb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667cdb RET */
}

void fn_00667cdc(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 00667cdc FSTP ST0 */
    c->eip = 0x667cdcu; recomp_jump(c, 0x667cdeu); return;
}

void fn_00667cde(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x9f7de8u);  /* 00667cde MOV EDX,dword ptr [0x9f7de8] */
    c->eip = 0x667cdeu; recomp_jump(c, 0x667ce4u); return;
}

void fn_00667ce4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x6a0u));  /* 00667ce4 MOV EAX,dword ptr [EDX + 0x6a0] */
    c->eip = 0x667ce4u; recomp_jump(c, 0x667ceau); return;
}

void fn_00667cea(X86 *RECOMP_CTX c) {
    {   /* 00667cea TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667ceau; recomp_jump(c, 0x667cecu); return;
}

void fn_00667cec(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667cecu; recomp_jump(c, 0x667cf0u); return; }  /* 00667cec JNE 0x667cf0 */
    c->eip = 0x667cecu; recomp_jump(c, 0x667ceeu); return;
}

void fn_00667cee(X86 *RECOMP_CTX c) {
    fset(c, 0, -(ST(c, 0)));  /* 00667cee FCHS */
    c->eip = 0x667ceeu; recomp_jump(c, 0x667cf0u); return;
}

void fn_00667cf0(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), (double)rdf32(0x93c850u));  /* 00667cf0 FCOM float ptr [0x93c850] */
    c->eip = 0x667cf0u; recomp_jump(c, 0x667cf6u); return;
}

void fn_00667cf6(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00667cf6 FNSTSW AX */
    c->eip = 0x667cf6u; recomp_jump(c, 0x667cf8u); return;
}

void fn_00667cf8(X86 *RECOMP_CTX c) {
    {   /* 00667cf8 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667cf8u; recomp_jump(c, 0x667cfbu); return;
}

void fn_00667cfb(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667cfbu; recomp_jump(c, 0x667d0bu); return; }  /* 00667cfb JNE 0x667d0b */
    c->eip = 0x667cfbu; recomp_jump(c, 0x667cfdu); return;
}

void fn_00667cfd(X86 *RECOMP_CTX c) {
    {   /* 00667cfd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667cfdu; recomp_jump(c, 0x667cfeu); return;
}

void fn_00667cfe(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 00667cfe FSTP ST0 */
    c->eip = 0x667cfeu; recomp_jump(c, 0x667d00u); return;
}

void fn_00667d00(X86 *RECOMP_CTX c) {
    {   /* 00667d00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667d00u; recomp_jump(c, 0x667d01u); return;
}

void fn_00667d01(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00667d01 MOV EAX,0x1 */
    c->eip = 0x667d01u; recomp_jump(c, 0x667d06u); return;
}

void fn_00667d06(X86 *RECOMP_CTX c) {
    {   /* 00667d06 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667d06u; recomp_jump(c, 0x667d07u); return;
}

void fn_00667d07(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00667d07 MOV ESP,EBP */
    c->eip = 0x667d07u; recomp_jump(c, 0x667d09u); return;
}

void fn_00667d09(X86 *RECOMP_CTX c) {
    {   /* 00667d09 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667d09u; recomp_jump(c, 0x667d0au); return;
}

void fn_00667d0a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667d0a RET */
}

void fn_00667d0b(X86 *RECOMP_CTX c) {
    {   /* 00667d0b FCOMP float ptr [0x93c850] */
        fcom(c, ST(c, 0), (double)rdf32(0x93c850u));
        fdrop(c);
    }
    c->eip = 0x667d0bu; recomp_jump(c, 0x667d11u); return;
}

void fn_00667d11(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 00667d11 FNSTSW AX */
    c->eip = 0x667d11u; recomp_jump(c, 0x667d13u); return;
}

void fn_00667d13(X86 *RECOMP_CTX c) {
    {   /* 00667d13 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d13u; recomp_jump(c, 0x667d16u); return;
}

void fn_00667d16(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x667d16u; recomp_jump(c, 0x667d24u); return; }  /* 00667d16 JP 0x667d24 */
    c->eip = 0x667d16u; recomp_jump(c, 0x667d18u); return;
}

void fn_00667d18(X86 *RECOMP_CTX c) {
    {   /* 00667d18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667d18u; recomp_jump(c, 0x667d19u); return;
}

void fn_00667d19(X86 *RECOMP_CTX c) {
    {   /* 00667d19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667d19u; recomp_jump(c, 0x667d1au); return;
}

void fn_00667d1a(X86 *RECOMP_CTX c) {
    c->r[0] = 0xffffffffu;  /* 00667d1a MOV EAX,0xffffffff */
    c->eip = 0x667d1au; recomp_jump(c, 0x667d1fu); return;
}

void fn_00667d1f(X86 *RECOMP_CTX c) {
    {   /* 00667d1f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667d1fu; recomp_jump(c, 0x667d20u); return;
}

void fn_00667d20(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00667d20 MOV ESP,EBP */
    c->eip = 0x667d20u; recomp_jump(c, 0x667d22u); return;
}

void fn_00667d22(X86 *RECOMP_CTX c) {
    {   /* 00667d22 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667d22u; recomp_jump(c, 0x667d23u); return;
}

void fn_00667d23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667d23 RET */
}

void fn_00667d24(X86 *RECOMP_CTX c) {
    {   /* 00667d24 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667d24u; recomp_jump(c, 0x667d25u); return;
}

void fn_00667d25(X86 *RECOMP_CTX c) {
    {   /* 00667d25 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667d25u; recomp_jump(c, 0x667d26u); return;
}

void fn_00667d26(X86 *RECOMP_CTX c) {
    {   /* 00667d26 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d26u; recomp_jump(c, 0x667d28u); return;
}

void fn_00667d28(X86 *RECOMP_CTX c) {
    {   /* 00667d28 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667d28u; recomp_jump(c, 0x667d29u); return;
}

void fn_00667d29(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00667d29 MOV ESP,EBP */
    c->eip = 0x667d29u; recomp_jump(c, 0x667d2bu); return;
}

void fn_00667d2b(X86 *RECOMP_CTX c) {
    {   /* 00667d2b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667d2bu; recomp_jump(c, 0x667d2cu); return;
}

void fn_00667d2c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667d2c RET */
}

void fn_00667d30(X86 *RECOMP_CTX c) {
    {   /* 00667d30 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667d30u; recomp_jump(c, 0x667d31u); return;
}

void fn_00667d31(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00667d31 MOV EBP,ESP */
    c->eip = 0x667d31u; recomp_jump(c, 0x667d33u); return;
}

void fn_00667d33(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00667d33 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x667d33u; recomp_jump(c, 0x667d36u); return;
}

void fn_00667d36(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00667d36 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x667d36u; recomp_jump(c, 0x667d39u); return;
}

void fn_00667d39(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[1]);  /* 00667d39 MOV ECX,dword ptr [ECX] */
    c->eip = 0x667d39u; recomp_jump(c, 0x667d3bu); return;
}

void fn_00667d3b(X86 *RECOMP_CTX c) {
    {   /* 00667d3b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667d3bu; recomp_jump(c, 0x667d3cu); return;
}

void fn_00667d3c(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[0]);  /* 00667d3c MOV EBX,dword ptr [EAX] */
    c->eip = 0x667d3cu; recomp_jump(c, 0x667d3eu); return;
}

void fn_00667d3e(X86 *RECOMP_CTX c) {
    {   /* 00667d3e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667d3eu; recomp_jump(c, 0x667d3fu); return;
}

void fn_00667d3f(X86 *RECOMP_CTX c) {
    {   /* 00667d3f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667d3fu; recomp_jump(c, 0x667d40u); return;
}

void fn_00667d40(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x9f7de8u);  /* 00667d40 MOV EDI,dword ptr [0x9f7de8] */
    c->eip = 0x667d40u; recomp_jump(c, 0x667d46u); return;
}

void fn_00667d46(X86 *RECOMP_CTX c) {
    {   /* 00667d46 ADD EDI,0x498 */
        uint32_t a_ = c->r[7], b_ = 0x498u;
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
    c->eip = 0x667d46u; recomp_jump(c, 0x667d4cu); return;
}

void fn_00667d4c(X86 *RECOMP_CTX c) {
    {   /* 00667d4c PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667d4cu; recomp_jump(c, 0x667d51u); return;
}

void fn_00667d51(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 00667d51 MOV EDX,EDI */
    c->eip = 0x667d51u; recomp_jump(c, 0x667d53u); return;
}

void fn_00667d53(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 00667d53 MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x667d53u; recomp_jump(c, 0x667d56u); return;
}

void fn_00667d56(X86 *RECOMP_CTX c) {
    {   /* 00667d56 CALL 0x59f940 */
        c->r[4] -= 4; wr32(c->r[4], 0x667d5bu);
        recomp_call(c, 0x59f940u);
    }
    c->eip = 0x667d56u; recomp_jump(c, 0x667d5bu); return;
}

void fn_00667d5b(X86 *RECOMP_CTX c) {
    {   /* 00667d5b PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667d5bu; recomp_jump(c, 0x667d60u); return;
}

void fn_00667d60(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 00667d60 MOV EDX,EDI */
    c->eip = 0x667d60u; recomp_jump(c, 0x667d62u); return;
}

void fn_00667d62(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00667d62 MOV ECX,EBX */
    c->eip = 0x667d62u; recomp_jump(c, 0x667d64u); return;
}

void fn_00667d64(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 00667d64 MOV ESI,EAX */
    c->eip = 0x667d64u; recomp_jump(c, 0x667d66u); return;
}

void fn_00667d66(X86 *RECOMP_CTX c) {
    {   /* 00667d66 CALL 0x59f940 */
        c->r[4] -= 4; wr32(c->r[4], 0x667d6bu);
        recomp_call(c, 0x59f940u);
    }
    c->eip = 0x667d66u; recomp_jump(c, 0x667d6bu); return;
}

void fn_00667d6b(X86 *RECOMP_CTX c) {
    c->eip = 0x667d6bu; recomp_jump(c, 0x667d70u); return;  /* 00667d6b JMP 0x667d70 */
}

void fn_00667d70(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00667d70 MOV DL,byte ptr [EAX] */
    c->eip = 0x667d70u; recomp_jump(c, 0x667d72u); return;
}

void fn_00667d72(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 00667d72 MOV CL,DL */
    c->eip = 0x667d72u; recomp_jump(c, 0x667d74u); return;
}

void fn_00667d74(X86 *RECOMP_CTX c) {
    {   /* 00667d74 CMP DL,byte ptr [ESI] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d74u; recomp_jump(c, 0x667d76u); return;
}

void fn_00667d76(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667d76u; recomp_jump(c, 0x667d94u); return; }  /* 00667d76 JNE 0x667d94 */
    c->eip = 0x667d76u; recomp_jump(c, 0x667d78u); return;
}

void fn_00667d78(X86 *RECOMP_CTX c) {
    {   /* 00667d78 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d78u; recomp_jump(c, 0x667d7au); return;
}

void fn_00667d7a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x667d7au; recomp_jump(c, 0x667d90u); return; }  /* 00667d7a JE 0x667d90 */
    c->eip = 0x667d7au; recomp_jump(c, 0x667d7cu); return;
}

void fn_00667d7c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00667d7c MOV DL,byte ptr [EAX + 0x1] */
    c->eip = 0x667d7cu; recomp_jump(c, 0x667d7fu); return;
}

void fn_00667d7f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 00667d7f MOV CL,DL */
    c->eip = 0x667d7fu; recomp_jump(c, 0x667d81u); return;
}

void fn_00667d81(X86 *RECOMP_CTX c) {
    {   /* 00667d81 CMP DL,byte ptr [ESI + 0x1] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[6] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d81u; recomp_jump(c, 0x667d84u); return;
}

void fn_00667d84(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667d84u; recomp_jump(c, 0x667d94u); return; }  /* 00667d84 JNE 0x667d94 */
    c->eip = 0x667d84u; recomp_jump(c, 0x667d86u); return;
}

void fn_00667d86(X86 *RECOMP_CTX c) {
    {   /* 00667d86 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    c->eip = 0x667d86u; recomp_jump(c, 0x667d89u); return;
}

void fn_00667d89(X86 *RECOMP_CTX c) {
    {   /* 00667d89 ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    c->eip = 0x667d89u; recomp_jump(c, 0x667d8cu); return;
}

void fn_00667d8c(X86 *RECOMP_CTX c) {
    {   /* 00667d8c TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d8cu; recomp_jump(c, 0x667d8eu); return;
}

void fn_00667d8e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667d8eu; recomp_jump(c, 0x667d70u); return; }  /* 00667d8e JNE 0x667d70 */
    c->eip = 0x667d8eu; recomp_jump(c, 0x667d90u); return;
}

void fn_00667d90(X86 *RECOMP_CTX c) {
    {   /* 00667d90 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d90u; recomp_jump(c, 0x667d92u); return;
}

void fn_00667d92(X86 *RECOMP_CTX c) {
    c->eip = 0x667d92u; recomp_jump(c, 0x667d99u); return;  /* 00667d92 JMP 0x667d99 */
}

void fn_00667d94(X86 *RECOMP_CTX c) {
    {   /* 00667d94 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d94u; recomp_jump(c, 0x667d96u); return;
}

void fn_00667d96(X86 *RECOMP_CTX c) {
    {   /* 00667d96 SBB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d96u; recomp_jump(c, 0x667d99u); return;
}

void fn_00667d99(X86 *RECOMP_CTX c) {
    {   /* 00667d99 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667d99u; recomp_jump(c, 0x667d9bu); return;
}

void fn_00667d9b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667d9bu; recomp_jump(c, 0x667dabu); return; }  /* 00667d9b JNE 0x667dab */
    c->eip = 0x667d9bu; recomp_jump(c, 0x667d9du); return;
}

void fn_00667d9d(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00667d9d MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x667d9du; recomp_jump(c, 0x667da0u); return;
}

void fn_00667da0(X86 *RECOMP_CTX c) {
    {   /* 00667da0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667da0u; recomp_jump(c, 0x667da1u); return;
}

void fn_00667da1(X86 *RECOMP_CTX c) {
    {   /* 00667da1 CALL 0x667a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x667da6u);
        recomp_call(c, 0x667a80u);
    }
    c->eip = 0x667da1u; recomp_jump(c, 0x667da6u); return;
}

void fn_00667da6(X86 *RECOMP_CTX c) {
    {   /* 00667da6 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667da6u; recomp_jump(c, 0x667da7u); return;
}

void fn_00667da7(X86 *RECOMP_CTX c) {
    {   /* 00667da7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667da7u; recomp_jump(c, 0x667da8u); return;
}

void fn_00667da8(X86 *RECOMP_CTX c) {
    {   /* 00667da8 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667da8u; recomp_jump(c, 0x667da9u); return;
}

void fn_00667da9(X86 *RECOMP_CTX c) {
    {   /* 00667da9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667da9u; recomp_jump(c, 0x667daau); return;
}

void fn_00667daa(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667daa RET */
}

void fn_00667dab(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9f7de8u);  /* 00667dab MOV ECX,dword ptr [0x9f7de8] */
    c->eip = 0x667dabu; recomp_jump(c, 0x667db1u); return;
}

void fn_00667db1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x6a0u));  /* 00667db1 MOV EDX,dword ptr [ECX + 0x6a0] */
    c->eip = 0x667db1u; recomp_jump(c, 0x667db7u); return;
}

void fn_00667db7(X86 *RECOMP_CTX c) {
    {   /* 00667db7 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667db7u; recomp_jump(c, 0x667db9u); return;
}

void fn_00667db9(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667db9u; recomp_jump(c, 0x667dbdu); return; }  /* 00667db9 JNE 0x667dbd */
    c->eip = 0x667db9u; recomp_jump(c, 0x667dbbu); return;
}

void fn_00667dbb(X86 *RECOMP_CTX c) {
    {   /* 00667dbb NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    c->eip = 0x667dbbu; recomp_jump(c, 0x667dbdu); return;
}

void fn_00667dbd(X86 *RECOMP_CTX c) {
    {   /* 00667dbd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667dbdu; recomp_jump(c, 0x667dbeu); return;
}

void fn_00667dbe(X86 *RECOMP_CTX c) {
    {   /* 00667dbe POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667dbeu; recomp_jump(c, 0x667dbfu); return;
}

void fn_00667dbf(X86 *RECOMP_CTX c) {
    {   /* 00667dbf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667dbfu; recomp_jump(c, 0x667dc0u); return;
}

void fn_00667dc0(X86 *RECOMP_CTX c) {
    {   /* 00667dc0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667dc0u; recomp_jump(c, 0x667dc1u); return;
}

void fn_00667dc1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667dc1 RET */
}

void fn_00667dd0(X86 *RECOMP_CTX c) {
    {   /* 00667dd0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667dd0u; recomp_jump(c, 0x667dd1u); return;
}

void fn_00667dd1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00667dd1 MOV EBP,ESP */
    c->eip = 0x667dd1u; recomp_jump(c, 0x667dd3u); return;
}

void fn_00667dd3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00667dd3 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x667dd3u; recomp_jump(c, 0x667dd6u); return;
}

void fn_00667dd6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00667dd6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x667dd6u; recomp_jump(c, 0x667dd9u); return;
}

void fn_00667dd9(X86 *RECOMP_CTX c) {
    {   /* 00667dd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667dd9u; recomp_jump(c, 0x667ddau); return;
}

void fn_00667dda(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[1]);  /* 00667dda MOV EBX,dword ptr [ECX] */
    c->eip = 0x667ddau; recomp_jump(c, 0x667ddcu); return;
}

void fn_00667ddc(X86 *RECOMP_CTX c) {
    {   /* 00667ddc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667ddcu; recomp_jump(c, 0x667dddu); return;
}

void fn_00667ddd(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(0x9f7de8u);  /* 00667ddd MOV ESI,dword ptr [0x9f7de8] */
    c->eip = 0x667dddu; recomp_jump(c, 0x667de3u); return;
}

void fn_00667de3(X86 *RECOMP_CTX c) {
    {   /* 00667de3 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667de3u; recomp_jump(c, 0x667de4u); return;
}

void fn_00667de4(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(c->r[0]);  /* 00667de4 MOV EDI,dword ptr [EAX] */
    c->eip = 0x667de4u; recomp_jump(c, 0x667de6u); return;
}

void fn_00667de6(X86 *RECOMP_CTX c) {
    {   /* 00667de6 ADD ESI,0x498 */
        uint32_t a_ = c->r[6], b_ = 0x498u;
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
    c->eip = 0x667de6u; recomp_jump(c, 0x667decu); return;
}

void fn_00667dec(X86 *RECOMP_CTX c) {
    {   /* 00667dec PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667decu; recomp_jump(c, 0x667df1u); return;
}

void fn_00667df1(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667df1 MOV EDX,ESI */
    c->eip = 0x667df1u; recomp_jump(c, 0x667df3u); return;
}

void fn_00667df3(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[3];  /* 00667df3 MOV ECX,EBX */
    c->eip = 0x667df3u; recomp_jump(c, 0x667df5u); return;
}

void fn_00667df5(X86 *RECOMP_CTX c) {
    {   /* 00667df5 CALL 0x59f940 */
        c->r[4] -= 4; wr32(c->r[4], 0x667dfau);
        recomp_call(c, 0x59f940u);
    }
    c->eip = 0x667df5u; recomp_jump(c, 0x667dfau); return;
}

void fn_00667dfa(X86 *RECOMP_CTX c) {
    {   /* 00667dfa PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667dfau; recomp_jump(c, 0x667dfbu); return;
}

void fn_00667dfb(X86 *RECOMP_CTX c) {
    {   /* 00667dfb PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667dfbu; recomp_jump(c, 0x667e00u); return;
}

void fn_00667e00(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 00667e00 MOV EDX,ESI */
    c->eip = 0x667e00u; recomp_jump(c, 0x667e02u); return;
}

void fn_00667e02(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00667e02 MOV ECX,EDI */
    c->eip = 0x667e02u; recomp_jump(c, 0x667e04u); return;
}

void fn_00667e04(X86 *RECOMP_CTX c) {
    {   /* 00667e04 CALL 0x59f940 */
        c->r[4] -= 4; wr32(c->r[4], 0x667e09u);
        recomp_call(c, 0x59f940u);
    }
    c->eip = 0x667e04u; recomp_jump(c, 0x667e09u); return;
}

void fn_00667e09(X86 *RECOMP_CTX c) {
    {   /* 00667e09 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667e09u; recomp_jump(c, 0x667e0au); return;
}

void fn_00667e0a(X86 *RECOMP_CTX c) {
    {   /* 00667e0a CALL dword ptr [0x87f5c0] */
        uint32_t t_ = rd32(0x87f5c0u);
        c->r[4] -= 4; wr32(c->r[4], 0x667e10u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x667e0au; recomp_jump(c, 0x667e10u); return;
}

void fn_00667e10(X86 *RECOMP_CTX c) {
    {   /* 00667e10 ADD ESP,0x8 */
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
    c->eip = 0x667e10u; recomp_jump(c, 0x667e13u); return;
}

void fn_00667e13(X86 *RECOMP_CTX c) {
    {   /* 00667e13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667e13u; recomp_jump(c, 0x667e15u); return;
}

void fn_00667e15(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667e15u; recomp_jump(c, 0x667e24u); return; }  /* 00667e15 JNE 0x667e24 */
    c->eip = 0x667e15u; recomp_jump(c, 0x667e17u); return;
}

void fn_00667e17(X86 *RECOMP_CTX c) {
    {   /* 00667e17 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x667e17u; recomp_jump(c, 0x667e18u); return;
}

void fn_00667e18(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[3];  /* 00667e18 MOV EAX,EBX */
    c->eip = 0x667e18u; recomp_jump(c, 0x667e1au); return;
}

void fn_00667e1a(X86 *RECOMP_CTX c) {
    {   /* 00667e1a CALL 0x667a80 */
        c->r[4] -= 4; wr32(c->r[4], 0x667e1fu);
        recomp_call(c, 0x667a80u);
    }
    c->eip = 0x667e1au; recomp_jump(c, 0x667e1fu); return;
}

void fn_00667e1f(X86 *RECOMP_CTX c) {
    {   /* 00667e1f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667e1fu; recomp_jump(c, 0x667e20u); return;
}

void fn_00667e20(X86 *RECOMP_CTX c) {
    {   /* 00667e20 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667e20u; recomp_jump(c, 0x667e21u); return;
}

void fn_00667e21(X86 *RECOMP_CTX c) {
    {   /* 00667e21 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667e21u; recomp_jump(c, 0x667e22u); return;
}

void fn_00667e22(X86 *RECOMP_CTX c) {
    {   /* 00667e22 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667e22u; recomp_jump(c, 0x667e23u); return;
}

void fn_00667e23(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667e23 RET */
}

void fn_00667e24(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0x9f7de8u);  /* 00667e24 MOV EDX,dword ptr [0x9f7de8] */
    c->eip = 0x667e24u; recomp_jump(c, 0x667e2au); return;
}

void fn_00667e2a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[2] + 0x6a0u));  /* 00667e2a MOV ECX,dword ptr [EDX + 0x6a0] */
    c->eip = 0x667e2au; recomp_jump(c, 0x667e30u); return;
}

void fn_00667e30(X86 *RECOMP_CTX c) {
    {   /* 00667e30 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x667e30u; recomp_jump(c, 0x667e32u); return;
}

void fn_00667e32(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x667e32u; recomp_jump(c, 0x667e36u); return; }  /* 00667e32 JNE 0x667e36 */
    c->eip = 0x667e32u; recomp_jump(c, 0x667e34u); return;
}

void fn_00667e34(X86 *RECOMP_CTX c) {
    {   /* 00667e34 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    c->eip = 0x667e34u; recomp_jump(c, 0x667e36u); return;
}

void fn_00667e36(X86 *RECOMP_CTX c) {
    {   /* 00667e36 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x667e36u; recomp_jump(c, 0x667e37u); return;
}

void fn_00667e37(X86 *RECOMP_CTX c) {
    {   /* 00667e37 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x667e37u; recomp_jump(c, 0x667e38u); return;
}

void fn_00667e38(X86 *RECOMP_CTX c) {
    {   /* 00667e38 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x667e38u; recomp_jump(c, 0x667e39u); return;
}

void fn_00667e39(X86 *RECOMP_CTX c) {
    {   /* 00667e39 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x667e39u; recomp_jump(c, 0x667e3au); return;
}

void fn_00667e3a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00667e3a RET */
}

void fn_00668170(X86 *RECOMP_CTX c) {
    {   /* 00668170 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x668170u; recomp_jump(c, 0x668171u); return;
}

void fn_00668171(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00668171 MOV EBP,ESP */
    c->eip = 0x668171u; recomp_jump(c, 0x668173u); return;
}

void fn_00668173(X86 *RECOMP_CTX c) {
    {   /* 00668173 SUB ESP,0x8 */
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
    c->eip = 0x668173u; recomp_jump(c, 0x668176u); return;
}

void fn_00668176(X86 *RECOMP_CTX c) {
    {   /* 00668176 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x668176u; recomp_jump(c, 0x668177u); return;
}

void fn_00668177(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00668177 MOV ESI,ECX */
    c->eip = 0x668177u; recomp_jump(c, 0x668179u); return;
}

void fn_00668179(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[2]));  /* 00668179 MOV dword ptr [EBP + -0x8],EDX */
    c->eip = 0x668179u; recomp_jump(c, 0x66817cu); return;
}

void fn_0066817c(X86 *RECOMP_CTX c) {
    {   /* 0066817c CALL 0x5a0200 */
        c->r[4] -= 4; wr32(c->r[4], 0x668181u);
        recomp_call(c, 0x5a0200u);
    }
    c->eip = 0x66817cu; recomp_jump(c, 0x668181u); return;
}

void fn_00668181(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 00668181 LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x668181u; recomp_jump(c, 0x668184u); return;
}

void fn_00668184(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 00668184 MOV ECX,EAX */
    c->eip = 0x668184u; recomp_jump(c, 0x668186u); return;
}

void fn_00668186(X86 *RECOMP_CTX c) {
    {   /* 00668186 CALL 0x669d80 */
        c->r[4] -= 4; wr32(c->r[4], 0x66818bu);
        recomp_call(c, 0x669d80u);
    }
    c->eip = 0x668186u; recomp_jump(c, 0x66818bu); return;
}

void fn_0066818b(X86 *RECOMP_CTX c) {
    {   /* 0066818b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x66818bu; recomp_jump(c, 0x66818du); return;
}

void fn_0066818d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x66818du; recomp_jump(c, 0x6681a5u); return; }  /* 0066818d JE 0x6681a5 */
    c->eip = 0x66818du; recomp_jump(c, 0x66818fu); return;
}

void fn_0066818f(X86 *RECOMP_CTX c) {
    {   /* 0066818f DEC dword ptr [EAX + 0x4] */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x66818fu; recomp_jump(c, 0x668192u); return;
}

void fn_00668192(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x668192u; recomp_jump(c, 0x6681a5u); return; }  /* 00668192 JNE 0x6681a5 */
    c->eip = 0x668192u; recomp_jump(c, 0x668194u); return;
}

void fn_00668194(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 00668194 MOV ECX,ESI */
    c->eip = 0x668194u; recomp_jump(c, 0x668196u); return;
}

void fn_00668196(X86 *RECOMP_CTX c) {
    {   /* 00668196 CALL 0x5a0200 */
        c->r[4] -= 4; wr32(c->r[4], 0x66819bu);
        recomp_call(c, 0x5a0200u);
    }
    c->eip = 0x668196u; recomp_jump(c, 0x66819bu); return;
}

void fn_0066819b(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 0066819b LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x66819bu; recomp_jump(c, 0x66819eu); return;
}

void fn_0066819e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0066819e MOV ECX,EAX */
    c->eip = 0x66819eu; recomp_jump(c, 0x6681a0u); return;
}

void fn_006681a0(X86 *RECOMP_CTX c) {
    {   /* 006681a0 CALL 0x669d30 */
        c->r[4] -= 4; wr32(c->r[4], 0x6681a5u);
        recomp_call(c, 0x669d30u);
    }
    c->eip = 0x6681a0u; recomp_jump(c, 0x6681a5u); return;
}

void fn_006681a5(X86 *RECOMP_CTX c) {
    {   /* 006681a5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6681a5u; recomp_jump(c, 0x6681a6u); return;
}

void fn_006681a6(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 006681a6 MOV ESP,EBP */
    c->eip = 0x6681a6u; recomp_jump(c, 0x6681a8u); return;
}

void fn_006681a8(X86 *RECOMP_CTX c) {
    {   /* 006681a8 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6681a8u; recomp_jump(c, 0x6681a9u); return;
}

void fn_006681a9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006681a9 RET */
}

void fn_00668ab0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x6b0u));  /* 00668ab0 MOV EAX,dword ptr [ECX + 0x6b0] */
    c->eip = 0x668ab0u; recomp_jump(c, 0x668ab6u); return;
}

void fn_00668ab6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00668ab6 RET */
}

void fn_00669e80(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[1] + 0x100u));  /* 00669e80 MOV EAX,dword ptr [ECX + 0x100] */
    c->eip = 0x669e80u; recomp_jump(c, 0x669e86u); return;
}

void fn_00669e86(X86 *RECOMP_CTX c) {
    {   /* 00669e86 CMP EAX,0xfe */
        uint32_t a_ = c->r[0], b_ = 0xfeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x669e86u; recomp_jump(c, 0x669e8bu); return;
}

void fn_00669e8b(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x669e8bu; recomp_jump(c, 0x669ea9u); return; }  /* 00669e8b JGE 0x669ea9 */
    c->eip = 0x669e8bu; recomp_jump(c, 0x669e8du); return;
}

void fn_00669e8d(X86 *RECOMP_CTX c) {
    {   /* 00669e8d CMP EDX,0x1 */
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
    c->eip = 0x669e8du; recomp_jump(c, 0x669e90u); return;
}

void fn_00669e90(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x669e90u; recomp_jump(c, 0x669ea9u); return; }  /* 00669e90 JL 0x669ea9 */
    c->eip = 0x669e90u; recomp_jump(c, 0x669e92u); return;
}

void fn_00669e92(X86 *RECOMP_CTX c) {
    {   /* 00669e92 CMP EDX,0xfe */
        uint32_t a_ = c->r[2], b_ = 0xfeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x669e92u; recomp_jump(c, 0x669e98u); return;
}

void fn_00669e98(X86 *RECOMP_CTX c) {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x669e98u; recomp_jump(c, 0x669ea9u); return; }  /* 00669e98 JG 0x669ea9 */
    c->eip = 0x669e98u; recomp_jump(c, 0x669e9au); return;
}

void fn_00669e9a(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[1]), (uint8_t)((uint8_t)c->r[2]));  /* 00669e9a MOV byte ptr [EAX + ECX*0x1],DL */
    c->eip = 0x669e9au; recomp_jump(c, 0x669e9du); return;
}

void fn_00669e9d(X86 *RECOMP_CTX c) {
    {   /* 00669e9d INC dword ptr [ECX + 0x100] */
        uint32_t ad_ = (c->r[1] + 0x100u);
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x669e9du; recomp_jump(c, 0x669ea3u); return;
}

void fn_00669ea3(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00669ea3 MOV EAX,0x1 */
    c->eip = 0x669ea3u; recomp_jump(c, 0x669ea8u); return;
}

void fn_00669ea8(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00669ea8 RET */
}

void fn_00669ea9(X86 *RECOMP_CTX c) {
    {   /* 00669ea9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x669ea9u; recomp_jump(c, 0x669eabu); return;
}

void fn_00669eab(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00669eab RET */
}

void fn_0066afa0(X86 *RECOMP_CTX c) {
    {   /* 0066afa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66afa0u; recomp_jump(c, 0x66afa1u); return;
}

void fn_0066afa1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0066afa1 MOV EBP,ESP */
    c->eip = 0x66afa1u; recomp_jump(c, 0x66afa3u); return;
}

void fn_0066afa3(X86 *RECOMP_CTX c) {
    {   /* 0066afa3 SUB ESP,0x18 */
        uint32_t a_ = c->r[4], b_ = 0x18u;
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
    c->eip = 0x66afa3u; recomp_jump(c, 0x66afa6u); return;
}

void fn_0066afa6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x986ee0u);  /* 0066afa6 MOV EAX,dword ptr [0x986ee0] */
    c->eip = 0x66afa6u; recomp_jump(c, 0x66afabu); return;
}

void fn_0066afab(X86 *RECOMP_CTX c) {
    {   /* 0066afab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66afabu; recomp_jump(c, 0x66afacu); return;
}

void fn_0066afac(X86 *RECOMP_CTX c) {
    {   /* 0066afac PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66afacu; recomp_jump(c, 0x66afadu); return;
}

void fn_0066afad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0066afad MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x66afadu; recomp_jump(c, 0x66afb0u); return;
}

void fn_0066afb0(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xffffffe8u);  /* 0066afb0 LEA EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x66afb0u; recomp_jump(c, 0x66afb3u); return;
}

void fn_0066afb3(X86 *RECOMP_CTX c) {
    {   /* 0066afb3 PUSH 0x87fdf8 */
        uint32_t v_ = 0x87fdf8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66afb3u; recomp_jump(c, 0x66afb8u); return;
}

void fn_0066afb8(X86 *RECOMP_CTX c) {
    {   /* 0066afb8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66afb8u; recomp_jump(c, 0x66afb9u); return;
}

void fn_0066afb9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0066afb9 MOV ESI,ECX */
    c->eip = 0x66afb9u; recomp_jump(c, 0x66afbbu); return;
}

void fn_0066afbb(X86 *RECOMP_CTX c) {
    {   /* 0066afbb CALL dword ptr [0x87f59c] */
        uint32_t t_ = rd32(0x87f59cu);
        c->r[4] -= 4; wr32(c->r[4], 0x66afc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x66afbbu; recomp_jump(c, 0x66afc1u); return;
}

void fn_0066afc1(X86 *RECOMP_CTX c) {
    {   /* 0066afc1 ADD ESP,0xc */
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
    c->eip = 0x66afc1u; recomp_jump(c, 0x66afc4u); return;
}

void fn_0066afc4(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xffffffe8u);  /* 0066afc4 LEA EDX,dword ptr [EBP + -0x18] */
    c->eip = 0x66afc4u; recomp_jump(c, 0x66afc7u); return;
}

void fn_0066afc7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0066afc7 MOV ECX,ESI */
    c->eip = 0x66afc7u; recomp_jump(c, 0x66afc9u); return;
}

void fn_0066afc9(X86 *RECOMP_CTX c) {
    {   /* 0066afc9 CALL 0x669eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x66afceu);
        recomp_call(c, 0x669eb0u);
    }
    c->eip = 0x66afc9u; recomp_jump(c, 0x66afceu); return;
}

void fn_0066afce(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 0066afce MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x66afceu; recomp_jump(c, 0x66afd1u); return;
}

void fn_0066afd1(X86 *RECOMP_CTX c) {
    {   /* 0066afd1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x66afd1u; recomp_jump(c, 0x66afd2u); return;
}

void fn_0066afd2(X86 *RECOMP_CTX c) {
    {   /* 0066afd2 CALL 0x83d83b */
        c->r[4] -= 4; wr32(c->r[4], 0x66afd7u);
        recomp_call(c, 0x83d83bu);
    }
    c->eip = 0x66afd2u; recomp_jump(c, 0x66afd7u); return;
}

void fn_0066afd7(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0066afd7 MOV ESP,EBP */
    c->eip = 0x66afd7u; recomp_jump(c, 0x66afd9u); return;
}

void fn_0066afd9(X86 *RECOMP_CTX c) {
    {   /* 0066afd9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x66afd9u; recomp_jump(c, 0x66afdau); return;
}

void fn_0066afda(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0066afda RET */
}

void fn_0066c570(X86 *RECOMP_CTX c) {
    {   /* 0066c570 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66c570u; recomp_jump(c, 0x66c571u); return;
}

void fn_0066c571(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0066c571 MOV EBP,ESP */
    c->eip = 0x66c571u; recomp_jump(c, 0x66c573u); return;
}

void fn_0066c573(X86 *RECOMP_CTX c) {
    {   /* 0066c573 CMP dword ptr [EBP + 0x8],0x0 */
        uint32_t ad_ = (c->r[5] + 0x8u);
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
    c->eip = 0x66c573u; recomp_jump(c, 0x66c577u); return;
}

void fn_0066c577(X86 *RECOMP_CTX c) {
    {   /* 0066c577 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66c577u; recomp_jump(c, 0x66c578u); return;
}

void fn_0066c578(X86 *RECOMP_CTX c) {
    {   /* 0066c578 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66c578u; recomp_jump(c, 0x66c579u); return;
}

void fn_0066c579(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 0066c579 MOV EDI,EDX */
    c->eip = 0x66c579u; recomp_jump(c, 0x66c57bu); return;
}

void fn_0066c57b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x66c57bu; recomp_jump(c, 0x66c5e0u); return; }  /* 0066c57b JNE 0x66c5e0 */
    c->eip = 0x66c57bu; recomp_jump(c, 0x66c57du); return;
}

void fn_0066c57d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0066c57d MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x66c57du; recomp_jump(c, 0x66c580u); return;
}

void fn_0066c580(X86 *RECOMP_CTX c) {
    {   /* 0066c580 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x66c580u; recomp_jump(c, 0x66c582u); return;
}

void fn_0066c582(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x66c582u; recomp_jump(c, 0x66c5c7u); return; }  /* 0066c582 JE 0x66c5c7 */
    c->eip = 0x66c582u; recomp_jump(c, 0x66c584u); return;
}

void fn_0066c584(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0066c584 MOV EAX,ECX */
    c->eip = 0x66c584u; recomp_jump(c, 0x66c586u); return;
}

void fn_0066c586(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x1u);  /* 0066c586 LEA ESI,dword ptr [EAX + 0x1] */
    c->eip = 0x66c586u; recomp_jump(c, 0x66c589u); return;
}

void fn_0066c589(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0066c589 LEA ESP,dword ptr [ESP] */
    c->eip = 0x66c589u; recomp_jump(c, 0x66c590u); return;
}

void fn_0066c590(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 0066c590 MOV DL,byte ptr [EAX] */
    c->eip = 0x66c590u; recomp_jump(c, 0x66c592u); return;
}

void fn_0066c592(X86 *RECOMP_CTX c) {
    {   /* 0066c592 ADD EAX,0x1 */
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
    c->eip = 0x66c592u; recomp_jump(c, 0x66c595u); return;
}

void fn_0066c595(X86 *RECOMP_CTX c) {
    {   /* 0066c595 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x66c595u; recomp_jump(c, 0x66c597u); return;
}

void fn_0066c597(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x66c597u; recomp_jump(c, 0x66c590u); return; }  /* 0066c597 JNE 0x66c590 */
    c->eip = 0x66c597u; recomp_jump(c, 0x66c599u); return;
}

void fn_0066c599(X86 *RECOMP_CTX c) {
    {   /* 0066c599 SUB EAX,ESI */
        uint32_t a_ = c->r[0], b_ = c->r[6];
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
    c->eip = 0x66c599u; recomp_jump(c, 0x66c59bu); return;
}

void fn_0066c59b(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 0066c59b MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x66c59bu; recomp_jump(c, 0x66c59eu); return;
}

void fn_0066c59e(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x66c59eu; recomp_jump(c, 0x66c5c7u); return; }  /* 0066c59e JE 0x66c5c7 */
    c->eip = 0x66c59eu; recomp_jump(c, 0x66c5a0u); return;
}

void fn_0066c5a0(X86 *RECOMP_CTX c) {
    c->r[2] = 0x907784u;  /* 0066c5a0 MOV EDX,0x907784 */
    c->eip = 0x66c5a0u; recomp_jump(c, 0x66c5a5u); return;
}

void fn_0066c5a5(X86 *RECOMP_CTX c) {
    {   /* 0066c5a5 CALL 0x737eb0 */
        c->r[4] -= 4; wr32(c->r[4], 0x66c5aau);
        recomp_call(c, 0x737eb0u);
    }
    c->eip = 0x66c5a5u; recomp_jump(c, 0x66c5aau); return;
}

void fn_0066c5aa(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0066c5aa MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x66c5aau; recomp_jump(c, 0x66c5adu); return;
}

void fn_0066c5ad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0066c5ad MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x66c5adu; recomp_jump(c, 0x66c5b0u); return;
}

void fn_0066c5b0(X86 *RECOMP_CTX c) {
    {   /* 0066c5b0 NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    c->eip = 0x66c5b0u; recomp_jump(c, 0x66c5b2u); return;
}

void fn_0066c5b2(X86 *RECOMP_CTX c) {
    {   /* 0066c5b2 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x66c5b2u; recomp_jump(c, 0x66c5b4u); return;
}

void fn_0066c5b4(X86 *RECOMP_CTX c) {
    {   /* 0066c5b4 AND AL,0xfe */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfeu) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x66c5b4u; recomp_jump(c, 0x66c5b6u); return;
}

void fn_0066c5b6(X86 *RECOMP_CTX c) {
    {   /* 0066c5b6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66c5b6u; recomp_jump(c, 0x66c5b7u); return;
}

void fn_0066c5b7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0066c5b7 MOV ECX,EDI */
    c->eip = 0x66c5b7u; recomp_jump(c, 0x66c5b9u); return;
}

void fn_0066c5b9(X86 *RECOMP_CTX c) {
    {   /* 0066c5b9 ADD EAX,0x4 */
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
    c->eip = 0x66c5b9u; recomp_jump(c, 0x66c5bcu); return;
}

void fn_0066c5bc(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0066c5bc MOV EDX,EAX */
    c->eip = 0x66c5bcu; recomp_jump(c, 0x66c5beu); return;
}

void fn_0066c5be(X86 *RECOMP_CTX c) {
    {   /* 0066c5be CALL dword ptr [ESI + 0x4] */
        uint32_t t_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x66c5c1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x66c5beu; recomp_jump(c, 0x66c5c1u); return;
}

void fn_0066c5c1(X86 *RECOMP_CTX c) {
    {   /* 0066c5c1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x66c5c1u; recomp_jump(c, 0x66c5c2u); return;
}

void fn_0066c5c2(X86 *RECOMP_CTX c) {
    {   /* 0066c5c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x66c5c2u; recomp_jump(c, 0x66c5c3u); return;
}

void fn_0066c5c3(X86 *RECOMP_CTX c) {
    {   /* 0066c5c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x66c5c3u; recomp_jump(c, 0x66c5c4u); return;
}

void fn_0066c5c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0066c5c4 RET 0xc */
}

void fn_0066c5c7(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0066c5c7 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x66c5c7u; recomp_jump(c, 0x66c5cau); return;
}

void fn_0066c5ca(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0066c5ca MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x66c5cau; recomp_jump(c, 0x66c5cdu); return;
}

void fn_0066c5cd(X86 *RECOMP_CTX c) {
    c->r[0] = 0x3u;  /* 0066c5cd MOV EAX,0x3 */
    c->eip = 0x66c5cdu; recomp_jump(c, 0x66c5d2u); return;
}

void fn_0066c5d2(X86 *RECOMP_CTX c) {
    {   /* 0066c5d2 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66c5d2u; recomp_jump(c, 0x66c5d3u); return;
}

void fn_0066c5d3(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0066c5d3 MOV EDX,EAX */
    c->eip = 0x66c5d3u; recomp_jump(c, 0x66c5d5u); return;
}

void fn_0066c5d5(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0066c5d5 MOV ECX,EDI */
    c->eip = 0x66c5d5u; recomp_jump(c, 0x66c5d7u); return;
}

void fn_0066c5d7(X86 *RECOMP_CTX c) {
    {   /* 0066c5d7 CALL dword ptr [ESI + 0x4] */
        uint32_t t_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x66c5dau);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x66c5d7u; recomp_jump(c, 0x66c5dau); return;
}

void fn_0066c5da(X86 *RECOMP_CTX c) {
    {   /* 0066c5da POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x66c5dau; recomp_jump(c, 0x66c5dbu); return;
}

void fn_0066c5db(X86 *RECOMP_CTX c) {
    {   /* 0066c5db POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x66c5dbu; recomp_jump(c, 0x66c5dcu); return;
}

void fn_0066c5dc(X86 *RECOMP_CTX c) {
    {   /* 0066c5dc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x66c5dcu; recomp_jump(c, 0x66c5ddu); return;
}

void fn_0066c5dd(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0066c5dd RET 0xc */
}

void fn_0066c5e0(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 0066c5e0 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x66c5e0u; recomp_jump(c, 0x66c5e3u); return;
}

void fn_0066c5e3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 0066c5e3 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x66c5e3u; recomp_jump(c, 0x66c5e6u); return;
}

void fn_0066c5e6(X86 *RECOMP_CTX c) {
    {   /* 0066c5e6 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x66c5e6u; recomp_jump(c, 0x66c5e8u); return;
}

void fn_0066c5e8(X86 *RECOMP_CTX c) {
    {   /* 0066c5e8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x66c5e8u; recomp_jump(c, 0x66c5e9u); return;
}

void fn_0066c5e9(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0066c5e9 MOV EDX,EAX */
    c->eip = 0x66c5e9u; recomp_jump(c, 0x66c5ebu); return;
}

void fn_0066c5eb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0066c5eb MOV ECX,EDI */
    c->eip = 0x66c5ebu; recomp_jump(c, 0x66c5edu); return;
}

void fn_0066c5ed(X86 *RECOMP_CTX c) {
    {   /* 0066c5ed CALL dword ptr [ESI + 0x4] */
        uint32_t t_ = rd32((c->r[6] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x66c5f0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x66c5edu; recomp_jump(c, 0x66c5f0u); return;
}

void fn_0066c5f0(X86 *RECOMP_CTX c) {
    {   /* 0066c5f0 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x66c5f0u; recomp_jump(c, 0x66c5f1u); return;
}

void fn_0066c5f1(X86 *RECOMP_CTX c) {
    {   /* 0066c5f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x66c5f1u; recomp_jump(c, 0x66c5f2u); return;
}

void fn_0066c5f2(X86 *RECOMP_CTX c) {
    {   /* 0066c5f2 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x66c5f2u; recomp_jump(c, 0x66c5f3u); return;
}

void fn_0066c5f3(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0066c5f3 RET 0xc */
}

void fn_0066e9f0(X86 *RECOMP_CTX c) {
    {   /* 0066e9f0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x66e9f0u; recomp_jump(c, 0x66e9f2u); return;
}

void fn_0066e9f2(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 0066e9f2 MOV dword ptr [EDX + 0x8],EAX */
    c->eip = 0x66e9f2u; recomp_jump(c, 0x66e9f5u); return;
}

void fn_0066e9f5(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[0]));  /* 0066e9f5 MOV dword ptr [EDX + 0x10],EAX */
    c->eip = 0x66e9f5u; recomp_jump(c, 0x66e9f8u); return;
}

void fn_0066e9f8(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[0]));  /* 0066e9f8 MOV dword ptr [EDX + 0x14],EAX */
    c->eip = 0x66e9f8u; recomp_jump(c, 0x66e9fbu); return;
}

void fn_0066e9fb(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[0]));  /* 0066e9fb MOV dword ptr [EDX + 0x18],EAX */
    c->eip = 0x66e9fbu; recomp_jump(c, 0x66e9feu); return;
}

void fn_0066e9fe(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0066e9fe MOV EAX,0x1 */
    c->eip = 0x66e9feu; recomp_jump(c, 0x66ea03u); return;
}

void fn_0066ea03(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0066ea03 RET 0x4 */
}

void fn_006701d0(X86 *RECOMP_CTX c) {
    {   /* 006701d0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6701d0u; recomp_jump(c, 0x6701d1u); return;
}

void fn_006701d1(X86 *RECOMP_CTX c) {
    {   /* 006701d1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6701d1u; recomp_jump(c, 0x6701d2u); return;
}

void fn_006701d2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 006701d2 MOV ESI,EDX */
    c->eip = 0x6701d2u; recomp_jump(c, 0x6701d4u); return;
}

void fn_006701d4(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006701d4 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6701d4u; recomp_jump(c, 0x6701d7u); return;
}

void fn_006701d7(X86 *RECOMP_CTX c) {
    {   /* 006701d7 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6701d7u; recomp_jump(c, 0x6701d9u); return;
}

void fn_006701d9(X86 *RECOMP_CTX c) {
    {   /* 006701d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6701d9u; recomp_jump(c, 0x6701dau); return;
}

void fn_006701da(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 006701da MOV EDI,ECX */
    c->eip = 0x6701dau; recomp_jump(c, 0x6701dcu); return;
}

void fn_006701dc(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[7]);  /* 006701dc MOV EBX,dword ptr [EDI] */
    c->eip = 0x6701dcu; recomp_jump(c, 0x6701deu); return;
}

void fn_006701de(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6701deu; recomp_jump(c, 0x670220u); return; }  /* 006701de JE 0x670220 */
    c->eip = 0x6701deu; recomp_jump(c, 0x6701e0u); return;
}

void fn_006701e0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x104u));  /* 006701e0 MOV ECX,dword ptr [EBX + 0x104] */
    c->eip = 0x6701e0u; recomp_jump(c, 0x6701e6u); return;
}

void fn_006701e6(X86 *RECOMP_CTX c) {
    {   /* 006701e6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6701e6u; recomp_jump(c, 0x6701e8u); return;
}

void fn_006701e8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x6701e8u; recomp_jump(c, 0x670220u); return; }  /* 006701e8 JNE 0x670220 */
    c->eip = 0x6701e8u; recomp_jump(c, 0x6701eau); return;
}

void fn_006701ea(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 006701ea MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6701eau; recomp_jump(c, 0x6701edu); return;
}

void fn_006701ed(X86 *RECOMP_CTX c) {
    {   /* 006701ed CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6701f2u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x6701edu; recomp_jump(c, 0x6701f2u); return;
}

void fn_006701f2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006701f2 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6701f2u; recomp_jump(c, 0x6701f5u); return;
}

void fn_006701f5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x0u));  /* 006701f5 MOV dword ptr [EAX + 0x8],0x0 */
    c->eip = 0x6701f5u; recomp_jump(c, 0x6701fcu); return;
}

void fn_006701fc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 006701fc MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6701fcu; recomp_jump(c, 0x6701ffu); return;
}

void fn_006701ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 006701ff MOV ECX,dword ptr [ECX + 0xc] */
    c->eip = 0x6701ffu; recomp_jump(c, 0x670202u); return;
}

void fn_00670202(X86 *RECOMP_CTX c) {
    {   /* 00670202 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x670207u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x670202u; recomp_jump(c, 0x670207u); return;
}

void fn_00670207(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 00670207 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x670207u; recomp_jump(c, 0x67020au); return;
}

void fn_0067020a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(0x0u));  /* 0067020a MOV dword ptr [EDX + 0xc],0x0 */
    c->eip = 0x67020au; recomp_jump(c, 0x670211u); return;
}

void fn_00670211(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 00670211 MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x670211u; recomp_jump(c, 0x670214u); return;
}

void fn_00670214(X86 *RECOMP_CTX c) {
    {   /* 00670214 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x670219u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x670214u; recomp_jump(c, 0x670219u); return;
}

void fn_00670219(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 00670219 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x670219u; recomp_jump(c, 0x670220u); return;
}

void fn_00670220(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 00670220 MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x670220u; recomp_jump(c, 0x670223u); return;
}

void fn_00670223(X86 *RECOMP_CTX c) {
    {   /* 00670223 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x670228u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x670223u; recomp_jump(c, 0x670228u); return;
}

void fn_00670228(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 00670228 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x670228u; recomp_jump(c, 0x67022bu); return;
}

void fn_0067022b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(0x0u));  /* 0067022b MOV dword ptr [ESI + 0x10],0x0 */
    c->eip = 0x67022bu; recomp_jump(c, 0x670232u); return;
}

void fn_00670232(X86 *RECOMP_CTX c) {
    {   /* 00670232 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x670237u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x670232u; recomp_jump(c, 0x670237u); return;
}

void fn_00670237(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0xcu));  /* 00670237 MOV ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x670237u; recomp_jump(c, 0x67023au); return;
}

void fn_0067023a(X86 *RECOMP_CTX c) {
    {   /* 0067023a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x67023au; recomp_jump(c, 0x67023cu); return;
}

void fn_0067023c(X86 *RECOMP_CTX c) {
    {   /* 0067023c CMP ECX,EAX */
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
    c->eip = 0x67023cu; recomp_jump(c, 0x67023eu); return;
}

void fn_0067023e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[0]));  /* 0067023e MOV dword ptr [ESI + 0x18],EAX */
    c->eip = 0x67023eu; recomp_jump(c, 0x670241u); return;
}

void fn_00670241(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[0]));  /* 00670241 MOV dword ptr [ESI + 0x14],EAX */
    c->eip = 0x670241u; recomp_jump(c, 0x670244u); return;
}

void fn_00670244(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x670244u; recomp_jump(c, 0x67025fu); return; }  /* 00670244 JE 0x67025f */
    c->eip = 0x670244u; recomp_jump(c, 0x670246u); return;
}

void fn_00670246(X86 *RECOMP_CTX c) {
    {   /* 00670246 CMP dword ptr [EBX + 0x104],0x1 */
        uint32_t ad_ = (c->r[3] + 0x104u);
        uint32_t a_ = rd32(ad_), b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x670246u; recomp_jump(c, 0x67024du); return;
}

void fn_0067024d(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x67024du; recomp_jump(c, 0x670254u); return; }  /* 0067024d JNE 0x670254 */
    c->eip = 0x67024du; recomp_jump(c, 0x67024fu); return;
}

void fn_0067024f(X86 *RECOMP_CTX c) {
    {   /* 0067024f CMP dword ptr [ESI + 0x8],EAX */
        uint32_t ad_ = (c->r[6] + 0x8u);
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
    c->eip = 0x67024fu; recomp_jump(c, 0x670252u); return;
}

void fn_00670252(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x670252u; recomp_jump(c, 0x67025fu); return; }  /* 00670252 JE 0x67025f */
    c->eip = 0x670252u; recomp_jump(c, 0x670254u); return;
}

void fn_00670254(X86 *RECOMP_CTX c) {
    {   /* 00670254 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x670254u; recomp_jump(c, 0x670255u); return;
}

void fn_00670255(X86 *RECOMP_CTX c) {
    {   /* 00670255 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x670255u; recomp_jump(c, 0x670256u); return;
}

void fn_00670256(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00670256 MOV EAX,0x1 */
    c->eip = 0x670256u; recomp_jump(c, 0x67025bu); return;
}

void fn_0067025b(X86 *RECOMP_CTX c) {
    {   /* 0067025b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x67025bu; recomp_jump(c, 0x67025cu); return;
}

void fn_0067025c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067025c RET 0x4 */
}

void fn_0067025f(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0067025f MOV EDX,ESI */
    c->eip = 0x67025fu; recomp_jump(c, 0x670261u); return;
}

void fn_00670261(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 00670261 MOV ECX,EDI */
    c->eip = 0x670261u; recomp_jump(c, 0x670263u); return;
}

void fn_00670263(X86 *RECOMP_CTX c) {
    {   /* 00670263 CALL 0x672ae0 */
        c->r[4] -= 4; wr32(c->r[4], 0x670268u);
        recomp_call(c, 0x672ae0u);
    }
    c->eip = 0x670263u; recomp_jump(c, 0x670268u); return;
}

void fn_00670268(X86 *RECOMP_CTX c) {
    {   /* 00670268 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x670268u; recomp_jump(c, 0x670269u); return;
}

void fn_00670269(X86 *RECOMP_CTX c) {
    {   /* 00670269 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x670269u; recomp_jump(c, 0x67026au); return;
}

void fn_0067026a(X86 *RECOMP_CTX c) {
    {   /* 0067026a XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x67026au; recomp_jump(c, 0x67026cu); return;
}

void fn_0067026c(X86 *RECOMP_CTX c) {
    {   /* 0067026c POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x67026cu; recomp_jump(c, 0x67026du); return;
}

void fn_0067026d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067026d RET 0x4 */
}

void fn_00672480(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00672480 MOV EAX,dword ptr [ECX] */
    c->eip = 0x672480u; recomp_jump(c, 0x672482u); return;
}

void fn_00672482(X86 *RECOMP_CTX c) {
    {   /* 00672482 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672482u; recomp_jump(c, 0x672483u); return;
}

void fn_00672483(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[2];  /* 00672483 MOV ESI,EDX */
    c->eip = 0x672483u; recomp_jump(c, 0x672485u); return;
}

void fn_00672485(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 00672485 CDQ */
    c->eip = 0x672485u; recomp_jump(c, 0x672486u); return;
}

void fn_00672486(X86 *RECOMP_CTX c) {
    idiv32(c, (uint32_t)(c->r[6]), 0x672486u);  /* 00672486 IDIV ESI */
    c->eip = 0x672486u; recomp_jump(c, 0x672488u); return;
}

void fn_00672488(X86 *RECOMP_CTX c) {
    {   /* 00672488 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x672488u; recomp_jump(c, 0x672489u); return;
}

void fn_00672489(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 00672489 MOV EAX,EDX */
    c->eip = 0x672489u; recomp_jump(c, 0x67248bu); return;
}

void fn_0067248b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067248b RET */
}

void fn_00672490(X86 *RECOMP_CTX c) {
    {   /* 00672490 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672490u; recomp_jump(c, 0x672491u); return;
}

void fn_00672491(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00672491 MOV EBP,ESP */
    c->eip = 0x672491u; recomp_jump(c, 0x672493u); return;
}

void fn_00672493(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 00672493 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x672493u; recomp_jump(c, 0x672496u); return;
}

void fn_00672496(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 00672496 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x672496u; recomp_jump(c, 0x672499u); return;
}

void fn_00672499(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 00672499 MOV EAX,dword ptr [EAX] */
    c->eip = 0x672499u; recomp_jump(c, 0x67249bu); return;
}

void fn_0067249b(X86 *RECOMP_CTX c) {
    {   /* 0067249b SUB EAX,dword ptr [ECX] */
        uint32_t a_ = c->r[0], b_ = rd32(c->r[1]);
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
    c->eip = 0x67249bu; recomp_jump(c, 0x67249du); return;
}

void fn_0067249d(X86 *RECOMP_CTX c) {
    {   /* 0067249d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x67249du; recomp_jump(c, 0x67249eu); return;
}

void fn_0067249e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067249e RET */
}

void fn_006724a0(X86 *RECOMP_CTX c) {
    {   /* 006724a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6724a0u; recomp_jump(c, 0x6724a1u); return;
}

void fn_006724a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006724a1 MOV ESI,ECX */
    c->eip = 0x6724a1u; recomp_jump(c, 0x6724a3u); return;
}

void fn_006724a3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006724a3 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6724a3u; recomp_jump(c, 0x6724a6u); return;
}

void fn_006724a6(X86 *RECOMP_CTX c) {
    {   /* 006724a6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6724a6u; recomp_jump(c, 0x6724a7u); return;
}

void fn_006724a7(X86 *RECOMP_CTX c) {
    {   /* 006724a7 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6724a7u; recomp_jump(c, 0x6724a9u); return;
}

void fn_006724a9(X86 *RECOMP_CTX c) {
    {   /* 006724a9 CMP EAX,EDI */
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
    c->eip = 0x6724a9u; recomp_jump(c, 0x6724abu); return;
}

void fn_006724ab(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6724abu; recomp_jump(c, 0x6724d7u); return; }  /* 006724ab JE 0x6724d7 */
    c->eip = 0x6724abu; recomp_jump(c, 0x6724adu); return;
}

void fn_006724ad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 006724ad MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x6724adu; recomp_jump(c, 0x6724b0u); return;
}

void fn_006724b0(X86 *RECOMP_CTX c) {
    {   /* 006724b0 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6724b5u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x6724b0u; recomp_jump(c, 0x6724b5u); return;
}

void fn_006724b5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x8u));  /* 006724b5 MOV EAX,dword ptr [ESI + 0x8] */
    c->eip = 0x6724b5u; recomp_jump(c, 0x6724b8u); return;
}

void fn_006724b8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[7]));  /* 006724b8 MOV dword ptr [EAX + 0x8],EDI */
    c->eip = 0x6724b8u; recomp_jump(c, 0x6724bbu); return;
}

void fn_006724bb(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 006724bb MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6724bbu; recomp_jump(c, 0x6724beu); return;
}

void fn_006724be(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[1] + 0xcu));  /* 006724be MOV ECX,dword ptr [ECX + 0xc] */
    c->eip = 0x6724beu; recomp_jump(c, 0x6724c1u); return;
}

void fn_006724c1(X86 *RECOMP_CTX c) {
    {   /* 006724c1 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6724c6u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x6724c1u; recomp_jump(c, 0x6724c6u); return;
}

void fn_006724c6(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[6] + 0x8u));  /* 006724c6 MOV EDX,dword ptr [ESI + 0x8] */
    c->eip = 0x6724c6u; recomp_jump(c, 0x6724c9u); return;
}

void fn_006724c9(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[7]));  /* 006724c9 MOV dword ptr [EDX + 0xc],EDI */
    c->eip = 0x6724c9u; recomp_jump(c, 0x6724ccu); return;
}

void fn_006724cc(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x8u));  /* 006724cc MOV ECX,dword ptr [ESI + 0x8] */
    c->eip = 0x6724ccu; recomp_jump(c, 0x6724cfu); return;
}

void fn_006724cf(X86 *RECOMP_CTX c) {
    {   /* 006724cf CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6724d4u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x6724cfu; recomp_jump(c, 0x6724d4u); return;
}

void fn_006724d4(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[7]));  /* 006724d4 MOV dword ptr [ESI + 0x8],EDI */
    c->eip = 0x6724d4u; recomp_jump(c, 0x6724d7u); return;
}

void fn_006724d7(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 006724d7 MOV ECX,ESI */
    c->eip = 0x6724d7u; recomp_jump(c, 0x6724d9u); return;
}

void fn_006724d9(X86 *RECOMP_CTX c) {
    {   /* 006724d9 CALL 0x674a50 */
        c->r[4] -= 4; wr32(c->r[4], 0x6724deu);
        recomp_call(c, 0x674a50u);
    }
    c->eip = 0x6724d9u; recomp_jump(c, 0x6724deu); return;
}

void fn_006724de(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x10u));  /* 006724de MOV ECX,dword ptr [ESI + 0x10] */
    c->eip = 0x6724deu; recomp_jump(c, 0x6724e1u); return;
}

void fn_006724e1(X86 *RECOMP_CTX c) {
    {   /* 006724e1 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6724e6u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x6724e1u; recomp_jump(c, 0x6724e6u); return;
}

void fn_006724e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x18u));  /* 006724e6 MOV ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x6724e6u; recomp_jump(c, 0x6724e9u); return;
}

void fn_006724e9(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[7]));  /* 006724e9 MOV dword ptr [ESI + 0x10],EDI */
    c->eip = 0x6724e9u; recomp_jump(c, 0x6724ecu); return;
}

void fn_006724ec(X86 *RECOMP_CTX c) {
    {   /* 006724ec CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6724f1u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x6724ecu; recomp_jump(c, 0x6724f1u); return;
}

void fn_006724f1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[7]));  /* 006724f1 MOV dword ptr [ESI + 0x18],EDI */
    c->eip = 0x6724f1u; recomp_jump(c, 0x6724f4u); return;
}

void fn_006724f4(X86 *RECOMP_CTX c) {
    {   /* 006724f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x6724f4u; recomp_jump(c, 0x6724f5u); return;
}

void fn_006724f5(X86 *RECOMP_CTX c) {
    {   /* 006724f5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6724f5u; recomp_jump(c, 0x6724f6u); return;
}

void fn_006724f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006724f6 RET */
}

void fn_00672610(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[1]);  /* 00672610 MOV EAX,dword ptr [ECX] */
    c->eip = 0x672610u; recomp_jump(c, 0x672612u); return;
}

void fn_00672612(X86 *RECOMP_CTX c) {
    {   /* 00672612 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672612u; recomp_jump(c, 0x672613u); return;
}

void fn_00672613(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(0x87f550u);  /* 00672613 MOV EBX,dword ptr [0x87f550] */
    c->eip = 0x672613u; recomp_jump(c, 0x672619u); return;
}

void fn_00672619(X86 *RECOMP_CTX c) {
    {   /* 00672619 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672619u; recomp_jump(c, 0x67261au); return;
}

void fn_0067261a(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[0] + 0x438u));  /* 0067261a MOV ESI,dword ptr [EAX + 0x438] */
    c->eip = 0x67261au; recomp_jump(c, 0x672620u); return;
}

void fn_00672620(X86 *RECOMP_CTX c) {
    {   /* 00672620 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672620u; recomp_jump(c, 0x672621u); return;
}

void fn_00672621(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 00672621 MOV EDI,EDX */
    c->eip = 0x672621u; recomp_jump(c, 0x672623u); return;
}

void fn_00672623(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[7]);  /* 00672623 MOV ECX,dword ptr [EDI] */
    c->eip = 0x672623u; recomp_jump(c, 0x672625u); return;
}

void fn_00672625(X86 *RECOMP_CTX c) {
    {   /* 00672625 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672625u; recomp_jump(c, 0x672626u); return;
}

void fn_00672626(X86 *RECOMP_CTX c) {
    {   /* 00672626 PUSH 0x908300 */
        uint32_t v_ = 0x908300u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672626u; recomp_jump(c, 0x67262bu); return;
}

void fn_0067262b(X86 *RECOMP_CTX c) {
    {   /* 0067262b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67262bu; recomp_jump(c, 0x67262cu); return;
}

void fn_0067262c(X86 *RECOMP_CTX c) {
    {   /* 0067262c CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x67262eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x67262cu; recomp_jump(c, 0x67262eu); return;
}

void fn_0067262e(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 0067262e MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x67262eu; recomp_jump(c, 0x672631u); return;
}

void fn_00672631(X86 *RECOMP_CTX c) {
    {   /* 00672631 ADD ESP,0xc */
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
    c->eip = 0x672631u; recomp_jump(c, 0x672634u); return;
}

void fn_00672634(X86 *RECOMP_CTX c) {
    {   /* 00672634 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672634u; recomp_jump(c, 0x672636u); return;
}

void fn_00672636(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x672636u; recomp_jump(c, 0x672644u); return; }  /* 00672636 JE 0x672644 */
    c->eip = 0x672636u; recomp_jump(c, 0x672638u); return;
}

void fn_00672638(X86 *RECOMP_CTX c) {
    {   /* 00672638 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672638u; recomp_jump(c, 0x672639u); return;
}

void fn_00672639(X86 *RECOMP_CTX c) {
    {   /* 00672639 PUSH 0x9082f4 */
        uint32_t v_ = 0x9082f4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672639u; recomp_jump(c, 0x67263eu); return;
}

void fn_0067263e(X86 *RECOMP_CTX c) {
    {   /* 0067263e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67263eu; recomp_jump(c, 0x67263fu); return;
}

void fn_0067263f(X86 *RECOMP_CTX c) {
    {   /* 0067263f CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672641u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x67263fu; recomp_jump(c, 0x672641u); return;
}

void fn_00672641(X86 *RECOMP_CTX c) {
    {   /* 00672641 ADD ESP,0xc */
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
    c->eip = 0x672641u; recomp_jump(c, 0x672644u); return;
}

void fn_00672644(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00672644 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x672644u; recomp_jump(c, 0x672647u); return;
}

void fn_00672647(X86 *RECOMP_CTX c) {
    {   /* 00672647 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672647u; recomp_jump(c, 0x672649u); return;
}

void fn_00672649(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x672649u; recomp_jump(c, 0x672838u); return; }  /* 00672649 JE 0x672838 */
    c->eip = 0x672649u; recomp_jump(c, 0x67264fu); return;
}

void fn_0067264f(X86 *RECOMP_CTX c) {
    {   /* 0067264f PUSH 0x9082e8 */
        uint32_t v_ = 0x9082e8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67264fu; recomp_jump(c, 0x672654u); return;
}

void fn_00672654(X86 *RECOMP_CTX c) {
    {   /* 00672654 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672654u; recomp_jump(c, 0x672655u); return;
}

void fn_00672655(X86 *RECOMP_CTX c) {
    {   /* 00672655 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672657u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672655u; recomp_jump(c, 0x672657u); return;
}

void fn_00672657(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 00672657 MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x672657u; recomp_jump(c, 0x67265au); return;
}

void fn_0067265a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[2]);  /* 0067265a MOV EAX,dword ptr [EDX] */
    c->eip = 0x67265au; recomp_jump(c, 0x67265cu); return;
}

void fn_0067265c(X86 *RECOMP_CTX c) {
    {   /* 0067265c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67265cu; recomp_jump(c, 0x67265du); return;
}

void fn_0067265d(X86 *RECOMP_CTX c) {
    {   /* 0067265d PUSH 0x9082dc */
        uint32_t v_ = 0x9082dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67265du; recomp_jump(c, 0x672662u); return;
}

void fn_00672662(X86 *RECOMP_CTX c) {
    {   /* 00672662 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672662u; recomp_jump(c, 0x672663u); return;
}

void fn_00672663(X86 *RECOMP_CTX c) {
    {   /* 00672663 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672665u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672663u; recomp_jump(c, 0x672665u); return;
}

void fn_00672665(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 00672665 MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x672665u; recomp_jump(c, 0x672668u); return;
}

void fn_00672668(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x4u));  /* 00672668 MOV EDX,dword ptr [ECX + 0x4] */
    c->eip = 0x672668u; recomp_jump(c, 0x67266bu); return;
}

void fn_0067266b(X86 *RECOMP_CTX c) {
    {   /* 0067266b PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67266bu; recomp_jump(c, 0x67266cu); return;
}

void fn_0067266c(X86 *RECOMP_CTX c) {
    {   /* 0067266c PUSH 0x9082cc */
        uint32_t v_ = 0x9082ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67266cu; recomp_jump(c, 0x672671u); return;
}

void fn_00672671(X86 *RECOMP_CTX c) {
    {   /* 00672671 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672671u; recomp_jump(c, 0x672672u); return;
}

void fn_00672672(X86 *RECOMP_CTX c) {
    {   /* 00672672 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672674u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672672u; recomp_jump(c, 0x672674u); return;
}

void fn_00672674(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00672674 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x672674u; recomp_jump(c, 0x672677u); return;
}

void fn_00672677(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x8u));  /* 00672677 MOV ECX,dword ptr [EAX + 0x8] */
    c->eip = 0x672677u; recomp_jump(c, 0x67267au); return;
}

void fn_0067267a(X86 *RECOMP_CTX c) {
    {   /* 0067267a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67267au; recomp_jump(c, 0x67267bu); return;
}

void fn_0067267b(X86 *RECOMP_CTX c) {
    {   /* 0067267b PUSH 0x9082c0 */
        uint32_t v_ = 0x9082c0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67267bu; recomp_jump(c, 0x672680u); return;
}

void fn_00672680(X86 *RECOMP_CTX c) {
    {   /* 00672680 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672680u; recomp_jump(c, 0x672681u); return;
}

void fn_00672681(X86 *RECOMP_CTX c) {
    {   /* 00672681 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672683u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672681u; recomp_jump(c, 0x672683u); return;
}

void fn_00672683(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 00672683 MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x672683u; recomp_jump(c, 0x672686u); return;
}

void fn_00672686(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xcu));  /* 00672686 MOV EAX,dword ptr [EDX + 0xc] */
    c->eip = 0x672686u; recomp_jump(c, 0x672689u); return;
}

void fn_00672689(X86 *RECOMP_CTX c) {
    {   /* 00672689 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672689u; recomp_jump(c, 0x67268au); return;
}

void fn_0067268a(X86 *RECOMP_CTX c) {
    {   /* 0067268a PUSH 0x9082b0 */
        uint32_t v_ = 0x9082b0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67268au; recomp_jump(c, 0x67268fu); return;
}

void fn_0067268f(X86 *RECOMP_CTX c) {
    {   /* 0067268f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67268fu; recomp_jump(c, 0x672690u); return;
}

void fn_00672690(X86 *RECOMP_CTX c) {
    {   /* 00672690 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672692u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672690u; recomp_jump(c, 0x672692u); return;
}

void fn_00672692(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 00672692 MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x672692u; recomp_jump(c, 0x672695u); return;
}

void fn_00672695(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 00672695 MOV EDX,dword ptr [ECX + 0x10] */
    c->eip = 0x672695u; recomp_jump(c, 0x672698u); return;
}

void fn_00672698(X86 *RECOMP_CTX c) {
    {   /* 00672698 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672698u; recomp_jump(c, 0x672699u); return;
}

void fn_00672699(X86 *RECOMP_CTX c) {
    {   /* 00672699 PUSH 0x9082a0 */
        uint32_t v_ = 0x9082a0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672699u; recomp_jump(c, 0x67269eu); return;
}

void fn_0067269e(X86 *RECOMP_CTX c) {
    {   /* 0067269e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67269eu; recomp_jump(c, 0x67269fu); return;
}

void fn_0067269f(X86 *RECOMP_CTX c) {
    {   /* 0067269f CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6726a1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x67269fu; recomp_jump(c, 0x6726a1u); return;
}

void fn_006726a1(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006726a1 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x6726a1u; recomp_jump(c, 0x6726a4u); return;
}

void fn_006726a4(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0x14u));  /* 006726a4 MOV ECX,dword ptr [EAX + 0x14] */
    c->eip = 0x6726a4u; recomp_jump(c, 0x6726a7u); return;
}

void fn_006726a7(X86 *RECOMP_CTX c) {
    {   /* 006726a7 ADD ESP,0x44 */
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
    c->eip = 0x6726a7u; recomp_jump(c, 0x6726aau); return;
}

void fn_006726aa(X86 *RECOMP_CTX c) {
    {   /* 006726aa PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726aau; recomp_jump(c, 0x6726abu); return;
}

void fn_006726ab(X86 *RECOMP_CTX c) {
    {   /* 006726ab PUSH 0x908290 */
        uint32_t v_ = 0x908290u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726abu; recomp_jump(c, 0x6726b0u); return;
}

void fn_006726b0(X86 *RECOMP_CTX c) {
    {   /* 006726b0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726b0u; recomp_jump(c, 0x6726b1u); return;
}

void fn_006726b1(X86 *RECOMP_CTX c) {
    {   /* 006726b1 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6726b3u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6726b1u; recomp_jump(c, 0x6726b3u); return;
}

void fn_006726b3(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 006726b3 MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x6726b3u; recomp_jump(c, 0x6726b6u); return;
}

void fn_006726b6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x18u));  /* 006726b6 MOV EAX,dword ptr [EDX + 0x18] */
    c->eip = 0x6726b6u; recomp_jump(c, 0x6726b9u); return;
}

void fn_006726b9(X86 *RECOMP_CTX c) {
    {   /* 006726b9 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726b9u; recomp_jump(c, 0x6726bau); return;
}

void fn_006726ba(X86 *RECOMP_CTX c) {
    {   /* 006726ba PUSH 0x908284 */
        uint32_t v_ = 0x908284u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726bau; recomp_jump(c, 0x6726bfu); return;
}

void fn_006726bf(X86 *RECOMP_CTX c) {
    {   /* 006726bf PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726bfu; recomp_jump(c, 0x6726c0u); return;
}

void fn_006726c0(X86 *RECOMP_CTX c) {
    {   /* 006726c0 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6726c2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6726c0u; recomp_jump(c, 0x6726c2u); return;
}

void fn_006726c2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 006726c2 MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x6726c2u; recomp_jump(c, 0x6726c5u); return;
}

void fn_006726c5(X86 *RECOMP_CTX c) {
    {   /* 006726c5 ADD ECX,0x1c */
        uint32_t a_ = c->r[1], b_ = 0x1cu;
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
    c->eip = 0x6726c5u; recomp_jump(c, 0x6726c8u); return;
}

void fn_006726c8(X86 *RECOMP_CTX c) {
    {   /* 006726c8 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726c8u; recomp_jump(c, 0x6726c9u); return;
}

void fn_006726c9(X86 *RECOMP_CTX c) {
    {   /* 006726c9 PUSH 0x908278 */
        uint32_t v_ = 0x908278u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726c9u; recomp_jump(c, 0x6726ceu); return;
}

void fn_006726ce(X86 *RECOMP_CTX c) {
    {   /* 006726ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726ceu; recomp_jump(c, 0x6726cfu); return;
}

void fn_006726cf(X86 *RECOMP_CTX c) {
    {   /* 006726cf CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6726d1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6726cfu; recomp_jump(c, 0x6726d1u); return;
}

void fn_006726d1(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 006726d1 MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x6726d1u; recomp_jump(c, 0x6726d4u); return;
}

void fn_006726d4(X86 *RECOMP_CTX c) {
    {   /* 006726d4 ADD EDX,0x27 */
        uint32_t a_ = c->r[2], b_ = 0x27u;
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
    c->eip = 0x6726d4u; recomp_jump(c, 0x6726d7u); return;
}

void fn_006726d7(X86 *RECOMP_CTX c) {
    {   /* 006726d7 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726d7u; recomp_jump(c, 0x6726d8u); return;
}

void fn_006726d8(X86 *RECOMP_CTX c) {
    {   /* 006726d8 PUSH 0x908268 */
        uint32_t v_ = 0x908268u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726d8u; recomp_jump(c, 0x6726ddu); return;
}

void fn_006726dd(X86 *RECOMP_CTX c) {
    {   /* 006726dd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726ddu; recomp_jump(c, 0x6726deu); return;
}

void fn_006726de(X86 *RECOMP_CTX c) {
    {   /* 006726de CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6726e0u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6726deu; recomp_jump(c, 0x6726e0u); return;
}

void fn_006726e0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006726e0 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x6726e0u; recomp_jump(c, 0x6726e3u); return;
}

void fn_006726e3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xb4u));  /* 006726e3 MOV ECX,dword ptr [EAX + 0xb4] */
    c->eip = 0x6726e3u; recomp_jump(c, 0x6726e9u); return;
}

void fn_006726e9(X86 *RECOMP_CTX c) {
    {   /* 006726e9 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726e9u; recomp_jump(c, 0x6726eau); return;
}

void fn_006726ea(X86 *RECOMP_CTX c) {
    {   /* 006726ea PUSH 0x908258 */
        uint32_t v_ = 0x908258u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726eau; recomp_jump(c, 0x6726efu); return;
}

void fn_006726ef(X86 *RECOMP_CTX c) {
    {   /* 006726ef PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726efu; recomp_jump(c, 0x6726f0u); return;
}

void fn_006726f0(X86 *RECOMP_CTX c) {
    {   /* 006726f0 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6726f2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6726f0u; recomp_jump(c, 0x6726f2u); return;
}

void fn_006726f2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 006726f2 MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x6726f2u; recomp_jump(c, 0x6726f5u); return;
}

void fn_006726f5(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xb8u));  /* 006726f5 MOV EAX,dword ptr [EDX + 0xb8] */
    c->eip = 0x6726f5u; recomp_jump(c, 0x6726fbu); return;
}

void fn_006726fb(X86 *RECOMP_CTX c) {
    {   /* 006726fb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726fbu; recomp_jump(c, 0x6726fcu); return;
}

void fn_006726fc(X86 *RECOMP_CTX c) {
    {   /* 006726fc PUSH 0x908248 */
        uint32_t v_ = 0x908248u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6726fcu; recomp_jump(c, 0x672701u); return;
}

void fn_00672701(X86 *RECOMP_CTX c) {
    {   /* 00672701 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672701u; recomp_jump(c, 0x672702u); return;
}

void fn_00672702(X86 *RECOMP_CTX c) {
    {   /* 00672702 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672704u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672702u; recomp_jump(c, 0x672704u); return;
}

void fn_00672704(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 00672704 MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x672704u; recomp_jump(c, 0x672707u); return;
}

void fn_00672707(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xbcu));  /* 00672707 MOV EDX,dword ptr [ECX + 0xbc] */
    c->eip = 0x672707u; recomp_jump(c, 0x67270du); return;
}

void fn_0067270d(X86 *RECOMP_CTX c) {
    {   /* 0067270d ADD ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    c->eip = 0x67270du; recomp_jump(c, 0x672710u); return;
}

void fn_00672710(X86 *RECOMP_CTX c) {
    {   /* 00672710 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672710u; recomp_jump(c, 0x672711u); return;
}

void fn_00672711(X86 *RECOMP_CTX c) {
    {   /* 00672711 PUSH 0x908238 */
        uint32_t v_ = 0x908238u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672711u; recomp_jump(c, 0x672716u); return;
}

void fn_00672716(X86 *RECOMP_CTX c) {
    {   /* 00672716 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672716u; recomp_jump(c, 0x672717u); return;
}

void fn_00672717(X86 *RECOMP_CTX c) {
    {   /* 00672717 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672719u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672717u; recomp_jump(c, 0x672719u); return;
}

void fn_00672719(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00672719 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x672719u; recomp_jump(c, 0x67271cu); return;
}

void fn_0067271c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xc0u));  /* 0067271c MOV ECX,dword ptr [EAX + 0xc0] */
    c->eip = 0x67271cu; recomp_jump(c, 0x672722u); return;
}

void fn_00672722(X86 *RECOMP_CTX c) {
    {   /* 00672722 ADD ESP,0xc */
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
    c->eip = 0x672722u; recomp_jump(c, 0x672725u); return;
}

void fn_00672725(X86 *RECOMP_CTX c) {
    {   /* 00672725 CMP ECX,0x500 */
        uint32_t a_ = c->r[1], b_ = 0x500u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672725u; recomp_jump(c, 0x67272bu); return;
}

void fn_0067272b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x67272bu; recomp_jump(c, 0x672738u); return; }  /* 0067272b JNE 0x672738 */
    c->eip = 0x67272bu; recomp_jump(c, 0x67272du); return;
}

void fn_0067272d(X86 *RECOMP_CTX c) {
    {   /* 0067272d PUSH 0x90822c */
        uint32_t v_ = 0x90822cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67272du; recomp_jump(c, 0x672732u); return;
}

void fn_00672732(X86 *RECOMP_CTX c) {
    {   /* 00672732 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672732u; recomp_jump(c, 0x672733u); return;
}

void fn_00672733(X86 *RECOMP_CTX c) {
    {   /* 00672733 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672735u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672733u; recomp_jump(c, 0x672735u); return;
}

void fn_00672735(X86 *RECOMP_CTX c) {
    {   /* 00672735 ADD ESP,0x8 */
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
    c->eip = 0x672735u; recomp_jump(c, 0x672738u); return;
}

void fn_00672738(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 00672738 MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x672738u; recomp_jump(c, 0x67273bu); return;
}

void fn_0067273b(X86 *RECOMP_CTX c) {
    {   /* 0067273b CMP dword ptr [ECX + 0xc0],0x501 */
        uint32_t ad_ = (c->r[1] + 0xc0u);
        uint32_t a_ = rd32(ad_), b_ = 0x501u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x67273bu; recomp_jump(c, 0x672745u); return;
}

void fn_00672745(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672745u; recomp_jump(c, 0x672752u); return; }  /* 00672745 JNE 0x672752 */
    c->eip = 0x672745u; recomp_jump(c, 0x672747u); return;
}

void fn_00672747(X86 *RECOMP_CTX c) {
    {   /* 00672747 PUSH 0x908220 */
        uint32_t v_ = 0x908220u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672747u; recomp_jump(c, 0x67274cu); return;
}

void fn_0067274c(X86 *RECOMP_CTX c) {
    {   /* 0067274c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67274cu; recomp_jump(c, 0x67274du); return;
}

void fn_0067274d(X86 *RECOMP_CTX c) {
    {   /* 0067274d CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x67274fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x67274du; recomp_jump(c, 0x67274fu); return;
}

void fn_0067274f(X86 *RECOMP_CTX c) {
    {   /* 0067274f ADD ESP,0x8 */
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
    c->eip = 0x67274fu; recomp_jump(c, 0x672752u); return;
}

void fn_00672752(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 00672752 MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x672752u; recomp_jump(c, 0x672755u); return;
}

void fn_00672755(X86 *RECOMP_CTX c) {
    {   /* 00672755 CMP dword ptr [EDX + 0xc0],0x502 */
        uint32_t ad_ = (c->r[2] + 0xc0u);
        uint32_t a_ = rd32(ad_), b_ = 0x502u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672755u; recomp_jump(c, 0x67275fu); return;
}

void fn_0067275f(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x67275fu; recomp_jump(c, 0x67276cu); return; }  /* 0067275f JNE 0x67276c */
    c->eip = 0x67275fu; recomp_jump(c, 0x672761u); return;
}

void fn_00672761(X86 *RECOMP_CTX c) {
    {   /* 00672761 PUSH 0x908214 */
        uint32_t v_ = 0x908214u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672761u; recomp_jump(c, 0x672766u); return;
}

void fn_00672766(X86 *RECOMP_CTX c) {
    {   /* 00672766 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672766u; recomp_jump(c, 0x672767u); return;
}

void fn_00672767(X86 *RECOMP_CTX c) {
    {   /* 00672767 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672769u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672767u; recomp_jump(c, 0x672769u); return;
}

void fn_00672769(X86 *RECOMP_CTX c) {
    {   /* 00672769 ADD ESP,0x8 */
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
    c->eip = 0x672769u; recomp_jump(c, 0x67276cu); return;
}

void fn_0067276c(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 0067276c MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x67276cu; recomp_jump(c, 0x67276fu); return;
}

void fn_0067276f(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xc4u));  /* 0067276f MOV ECX,dword ptr [EAX + 0xc4] */
    c->eip = 0x67276fu; recomp_jump(c, 0x672775u); return;
}

void fn_00672775(X86 *RECOMP_CTX c) {
    {   /* 00672775 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672775u; recomp_jump(c, 0x672776u); return;
}

void fn_00672776(X86 *RECOMP_CTX c) {
    {   /* 00672776 PUSH 0x908204 */
        uint32_t v_ = 0x908204u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672776u; recomp_jump(c, 0x67277bu); return;
}

void fn_0067277b(X86 *RECOMP_CTX c) {
    {   /* 0067277b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67277bu; recomp_jump(c, 0x67277cu); return;
}

void fn_0067277c(X86 *RECOMP_CTX c) {
    {   /* 0067277c CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x67277eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x67277cu; recomp_jump(c, 0x67277eu); return;
}

void fn_0067277e(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 0067277e MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x67277eu; recomp_jump(c, 0x672781u); return;
}

void fn_00672781(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xc8u));  /* 00672781 MOV EAX,dword ptr [EDX + 0xc8] */
    c->eip = 0x672781u; recomp_jump(c, 0x672787u); return;
}

void fn_00672787(X86 *RECOMP_CTX c) {
    {   /* 00672787 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672787u; recomp_jump(c, 0x672788u); return;
}

void fn_00672788(X86 *RECOMP_CTX c) {
    {   /* 00672788 PUSH 0x9081f8 */
        uint32_t v_ = 0x9081f8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672788u; recomp_jump(c, 0x67278du); return;
}

void fn_0067278d(X86 *RECOMP_CTX c) {
    {   /* 0067278d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67278du; recomp_jump(c, 0x67278eu); return;
}

void fn_0067278e(X86 *RECOMP_CTX c) {
    {   /* 0067278e CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672790u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x67278eu; recomp_jump(c, 0x672790u); return;
}

void fn_00672790(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 00672790 MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x672790u; recomp_jump(c, 0x672793u); return;
}

void fn_00672793(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xccu));  /* 00672793 MOV EDX,dword ptr [ECX + 0xcc] */
    c->eip = 0x672793u; recomp_jump(c, 0x672799u); return;
}

void fn_00672799(X86 *RECOMP_CTX c) {
    {   /* 00672799 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672799u; recomp_jump(c, 0x67279au); return;
}

void fn_0067279a(X86 *RECOMP_CTX c) {
    {   /* 0067279a PUSH 0x9081f0 */
        uint32_t v_ = 0x9081f0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67279au; recomp_jump(c, 0x67279fu); return;
}

void fn_0067279f(X86 *RECOMP_CTX c) {
    {   /* 0067279f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67279fu; recomp_jump(c, 0x6727a0u); return;
}

void fn_006727a0(X86 *RECOMP_CTX c) {
    {   /* 006727a0 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6727a2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6727a0u; recomp_jump(c, 0x6727a2u); return;
}

void fn_006727a2(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006727a2 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x6727a2u; recomp_jump(c, 0x6727a5u); return;
}

void fn_006727a5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xd0u));  /* 006727a5 MOV ECX,dword ptr [EAX + 0xd0] */
    c->eip = 0x6727a5u; recomp_jump(c, 0x6727abu); return;
}

void fn_006727ab(X86 *RECOMP_CTX c) {
    {   /* 006727ab PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727abu; recomp_jump(c, 0x6727acu); return;
}

void fn_006727ac(X86 *RECOMP_CTX c) {
    {   /* 006727ac PUSH 0x9081dc */
        uint32_t v_ = 0x9081dcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727acu; recomp_jump(c, 0x6727b1u); return;
}

void fn_006727b1(X86 *RECOMP_CTX c) {
    {   /* 006727b1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727b1u; recomp_jump(c, 0x6727b2u); return;
}

void fn_006727b2(X86 *RECOMP_CTX c) {
    {   /* 006727b2 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6727b4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6727b2u; recomp_jump(c, 0x6727b4u); return;
}

void fn_006727b4(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 006727b4 MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x6727b4u; recomp_jump(c, 0x6727b7u); return;
}

void fn_006727b7(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xd4u));  /* 006727b7 MOV EAX,dword ptr [EDX + 0xd4] */
    c->eip = 0x6727b7u; recomp_jump(c, 0x6727bdu); return;
}

void fn_006727bd(X86 *RECOMP_CTX c) {
    {   /* 006727bd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727bdu; recomp_jump(c, 0x6727beu); return;
}

void fn_006727be(X86 *RECOMP_CTX c) {
    {   /* 006727be PUSH 0x9081cc */
        uint32_t v_ = 0x9081ccu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727beu; recomp_jump(c, 0x6727c3u); return;
}

void fn_006727c3(X86 *RECOMP_CTX c) {
    {   /* 006727c3 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727c3u; recomp_jump(c, 0x6727c4u); return;
}

void fn_006727c4(X86 *RECOMP_CTX c) {
    {   /* 006727c4 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6727c6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6727c4u; recomp_jump(c, 0x6727c6u); return;
}

void fn_006727c6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 006727c6 MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x6727c6u; recomp_jump(c, 0x6727c9u); return;
}

void fn_006727c9(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xd8u));  /* 006727c9 MOV EDX,dword ptr [ECX + 0xd8] */
    c->eip = 0x6727c9u; recomp_jump(c, 0x6727cfu); return;
}

void fn_006727cf(X86 *RECOMP_CTX c) {
    {   /* 006727cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727cfu; recomp_jump(c, 0x6727d0u); return;
}

void fn_006727d0(X86 *RECOMP_CTX c) {
    {   /* 006727d0 PUSH 0x9081bc */
        uint32_t v_ = 0x9081bcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727d0u; recomp_jump(c, 0x6727d5u); return;
}

void fn_006727d5(X86 *RECOMP_CTX c) {
    {   /* 006727d5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727d5u; recomp_jump(c, 0x6727d6u); return;
}

void fn_006727d6(X86 *RECOMP_CTX c) {
    {   /* 006727d6 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6727d8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6727d6u; recomp_jump(c, 0x6727d8u); return;
}

void fn_006727d8(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 006727d8 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x6727d8u; recomp_jump(c, 0x6727dbu); return;
}

void fn_006727db(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xdcu));  /* 006727db MOV ECX,dword ptr [EAX + 0xdc] */
    c->eip = 0x6727dbu; recomp_jump(c, 0x6727e1u); return;
}

void fn_006727e1(X86 *RECOMP_CTX c) {
    {   /* 006727e1 ADD ESP,0x48 */
        uint32_t a_ = c->r[4], b_ = 0x48u;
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
    c->eip = 0x6727e1u; recomp_jump(c, 0x6727e4u); return;
}

void fn_006727e4(X86 *RECOMP_CTX c) {
    {   /* 006727e4 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727e4u; recomp_jump(c, 0x6727e5u); return;
}

void fn_006727e5(X86 *RECOMP_CTX c) {
    {   /* 006727e5 PUSH 0x9081ac */
        uint32_t v_ = 0x9081acu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727e5u; recomp_jump(c, 0x6727eau); return;
}

void fn_006727ea(X86 *RECOMP_CTX c) {
    {   /* 006727ea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727eau; recomp_jump(c, 0x6727ebu); return;
}

void fn_006727eb(X86 *RECOMP_CTX c) {
    {   /* 006727eb CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6727edu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6727ebu; recomp_jump(c, 0x6727edu); return;
}

void fn_006727ed(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 006727ed MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x6727edu; recomp_jump(c, 0x6727f0u); return;
}

void fn_006727f0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xe0u));  /* 006727f0 MOV EAX,dword ptr [EDX + 0xe0] */
    c->eip = 0x6727f0u; recomp_jump(c, 0x6727f6u); return;
}

void fn_006727f6(X86 *RECOMP_CTX c) {
    {   /* 006727f6 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727f6u; recomp_jump(c, 0x6727f7u); return;
}

void fn_006727f7(X86 *RECOMP_CTX c) {
    {   /* 006727f7 PUSH 0x90819c */
        uint32_t v_ = 0x90819cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727f7u; recomp_jump(c, 0x6727fcu); return;
}

void fn_006727fc(X86 *RECOMP_CTX c) {
    {   /* 006727fc PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6727fcu; recomp_jump(c, 0x6727fdu); return;
}

void fn_006727fd(X86 *RECOMP_CTX c) {
    {   /* 006727fd CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x6727ffu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x6727fdu; recomp_jump(c, 0x6727ffu); return;
}

void fn_006727ff(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[7] + 0xcu));  /* 006727ff MOV ECX,dword ptr [EDI + 0xc] */
    c->eip = 0x6727ffu; recomp_jump(c, 0x672802u); return;
}

void fn_00672802(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[1] + 0xe4u));  /* 00672802 MOV EDX,dword ptr [ECX + 0xe4] */
    c->eip = 0x672802u; recomp_jump(c, 0x672808u); return;
}

void fn_00672808(X86 *RECOMP_CTX c) {
    {   /* 00672808 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672808u; recomp_jump(c, 0x672809u); return;
}

void fn_00672809(X86 *RECOMP_CTX c) {
    {   /* 00672809 PUSH 0x90818c */
        uint32_t v_ = 0x90818cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672809u; recomp_jump(c, 0x67280eu); return;
}

void fn_0067280e(X86 *RECOMP_CTX c) {
    {   /* 0067280e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67280eu; recomp_jump(c, 0x67280fu); return;
}

void fn_0067280f(X86 *RECOMP_CTX c) {
    {   /* 0067280f CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672811u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x67280fu; recomp_jump(c, 0x672811u); return;
}

void fn_00672811(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[7] + 0xcu));  /* 00672811 MOV EAX,dword ptr [EDI + 0xc] */
    c->eip = 0x672811u; recomp_jump(c, 0x672814u); return;
}

void fn_00672814(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[0] + 0xe8u));  /* 00672814 MOV ECX,dword ptr [EAX + 0xe8] */
    c->eip = 0x672814u; recomp_jump(c, 0x67281au); return;
}

void fn_0067281a(X86 *RECOMP_CTX c) {
    {   /* 0067281a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67281au; recomp_jump(c, 0x67281bu); return;
}

void fn_0067281b(X86 *RECOMP_CTX c) {
    {   /* 0067281b PUSH 0x90817c */
        uint32_t v_ = 0x90817cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67281bu; recomp_jump(c, 0x672820u); return;
}

void fn_00672820(X86 *RECOMP_CTX c) {
    {   /* 00672820 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672820u; recomp_jump(c, 0x672821u); return;
}

void fn_00672821(X86 *RECOMP_CTX c) {
    {   /* 00672821 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672823u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672821u; recomp_jump(c, 0x672823u); return;
}

void fn_00672823(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[7] + 0xcu));  /* 00672823 MOV EDX,dword ptr [EDI + 0xc] */
    c->eip = 0x672823u; recomp_jump(c, 0x672826u); return;
}

void fn_00672826(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0xecu));  /* 00672826 MOV EAX,dword ptr [EDX + 0xec] */
    c->eip = 0x672826u; recomp_jump(c, 0x67282cu); return;
}

void fn_0067282c(X86 *RECOMP_CTX c) {
    {   /* 0067282c PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67282cu; recomp_jump(c, 0x67282du); return;
}

void fn_0067282d(X86 *RECOMP_CTX c) {
    {   /* 0067282d PUSH 0x90816c */
        uint32_t v_ = 0x90816cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67282du; recomp_jump(c, 0x672832u); return;
}

void fn_00672832(X86 *RECOMP_CTX c) {
    {   /* 00672832 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672832u; recomp_jump(c, 0x672833u); return;
}

void fn_00672833(X86 *RECOMP_CTX c) {
    {   /* 00672833 CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672835u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672833u; recomp_jump(c, 0x672835u); return;
}

void fn_00672835(X86 *RECOMP_CTX c) {
    {   /* 00672835 ADD ESP,0x3c */
        uint32_t a_ = c->r[4], b_ = 0x3cu;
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
    c->eip = 0x672835u; recomp_jump(c, 0x672838u); return;
}

void fn_00672838(X86 *RECOMP_CTX c) {
    {   /* 00672838 PUSH 0x892aa8 */
        uint32_t v_ = 0x892aa8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672838u; recomp_jump(c, 0x67283du); return;
}

void fn_0067283d(X86 *RECOMP_CTX c) {
    {   /* 0067283d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67283du; recomp_jump(c, 0x67283eu); return;
}

void fn_0067283e(X86 *RECOMP_CTX c) {
    {   /* 0067283e CALL EBX */
        uint32_t t_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], 0x672840u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x67283eu; recomp_jump(c, 0x672840u); return;
}

void fn_00672840(X86 *RECOMP_CTX c) {
    {   /* 00672840 ADD ESP,0x8 */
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
    c->eip = 0x672840u; recomp_jump(c, 0x672843u); return;
}

void fn_00672843(X86 *RECOMP_CTX c) {
    {   /* 00672843 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x672843u; recomp_jump(c, 0x672844u); return;
}

void fn_00672844(X86 *RECOMP_CTX c) {
    {   /* 00672844 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x672844u; recomp_jump(c, 0x672845u); return;
}

void fn_00672845(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00672845 MOV EAX,0x1 */
    c->eip = 0x672845u; recomp_jump(c, 0x67284au); return;
}

void fn_0067284a(X86 *RECOMP_CTX c) {
    {   /* 0067284a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x67284au; recomp_jump(c, 0x67284bu); return;
}

void fn_0067284b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0067284b RET 0x4 */
}

void fn_00672af0(X86 *RECOMP_CTX c) {
    {   /* 00672af0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672af0u; recomp_jump(c, 0x672af1u); return;
}

void fn_00672af1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00672af1 MOV EBP,ESP */
    c->eip = 0x672af1u; recomp_jump(c, 0x672af3u); return;
}

void fn_00672af3(X86 *RECOMP_CTX c) {
    {   /* 00672af3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672af3u; recomp_jump(c, 0x672af4u); return;
}

void fn_00672af4(X86 *RECOMP_CTX c) {
    {   /* 00672af4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672af4u; recomp_jump(c, 0x672af5u); return;
}

void fn_00672af5(X86 *RECOMP_CTX c) {
    {   /* 00672af5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672af5u; recomp_jump(c, 0x672af6u); return;
}

void fn_00672af6(X86 *RECOMP_CTX c) {
    {   /* 00672af6 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672af6u; recomp_jump(c, 0x672af7u); return;
}

void fn_00672af7(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[2] + 0xcu));  /* 00672af7 MOV EDI,dword ptr [EDX + 0xc] */
    c->eip = 0x672af7u; recomp_jump(c, 0x672afau); return;
}

void fn_00672afa(X86 *RECOMP_CTX c) {
    {   /* 00672afa TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672afau; recomp_jump(c, 0x672afcu); return;
}

void fn_00672afc(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 00672afc MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x672afcu; recomp_jump(c, 0x672affu); return;
}

void fn_00672aff(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x672affu; recomp_jump(c, 0x672b8au); return; }  /* 00672aff JE 0x672b8a */
    c->eip = 0x672affu; recomp_jump(c, 0x672b05u); return;
}

void fn_00672b05(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x8u));  /* 00672b05 MOV EBX,dword ptr [EBP + 0x8] */
    c->eip = 0x672b05u; recomp_jump(c, 0x672b08u); return;
}

void fn_00672b08(X86 *RECOMP_CTX c) {
    c->r[6] = rd32(c->r[7]);  /* 00672b08 MOV ESI,dword ptr [EDI] */
    c->eip = 0x672b08u; recomp_jump(c, 0x672b0au); return;
}

void fn_00672b0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[3]);  /* 00672b0a MOV EAX,dword ptr [EBX] */
    c->eip = 0x672b0au; recomp_jump(c, 0x672b0cu); return;
}

void fn_00672b0c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 00672b0c LEA ESP,dword ptr [ESP] */
    c->eip = 0x672b0cu; recomp_jump(c, 0x672b10u); return;
}

void fn_00672b10(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00672b10 MOV DL,byte ptr [EAX] */
    c->eip = 0x672b10u; recomp_jump(c, 0x672b12u); return;
}

void fn_00672b12(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 00672b12 MOV CL,DL */
    c->eip = 0x672b12u; recomp_jump(c, 0x672b14u); return;
}

void fn_00672b14(X86 *RECOMP_CTX c) {
    {   /* 00672b14 CMP DL,byte ptr [ESI] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b14u; recomp_jump(c, 0x672b16u); return;
}

void fn_00672b16(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672b16u; recomp_jump(c, 0x672b34u); return; }  /* 00672b16 JNE 0x672b34 */
    c->eip = 0x672b16u; recomp_jump(c, 0x672b18u); return;
}

void fn_00672b18(X86 *RECOMP_CTX c) {
    {   /* 00672b18 TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b18u; recomp_jump(c, 0x672b1au); return;
}

void fn_00672b1a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x672b1au; recomp_jump(c, 0x672b30u); return; }  /* 00672b1a JE 0x672b30 */
    c->eip = 0x672b1au; recomp_jump(c, 0x672b1cu); return;
}

void fn_00672b1c(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00672b1c MOV DL,byte ptr [EAX + 0x1] */
    c->eip = 0x672b1cu; recomp_jump(c, 0x672b1fu); return;
}

void fn_00672b1f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 00672b1f MOV CL,DL */
    c->eip = 0x672b1fu; recomp_jump(c, 0x672b21u); return;
}

void fn_00672b21(X86 *RECOMP_CTX c) {
    {   /* 00672b21 CMP DL,byte ptr [ESI + 0x1] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[6] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b21u; recomp_jump(c, 0x672b24u); return;
}

void fn_00672b24(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672b24u; recomp_jump(c, 0x672b34u); return; }  /* 00672b24 JNE 0x672b34 */
    c->eip = 0x672b24u; recomp_jump(c, 0x672b26u); return;
}

void fn_00672b26(X86 *RECOMP_CTX c) {
    {   /* 00672b26 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    c->eip = 0x672b26u; recomp_jump(c, 0x672b29u); return;
}

void fn_00672b29(X86 *RECOMP_CTX c) {
    {   /* 00672b29 ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    c->eip = 0x672b29u; recomp_jump(c, 0x672b2cu); return;
}

void fn_00672b2c(X86 *RECOMP_CTX c) {
    {   /* 00672b2c TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b2cu; recomp_jump(c, 0x672b2eu); return;
}

void fn_00672b2e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672b2eu; recomp_jump(c, 0x672b10u); return; }  /* 00672b2e JNE 0x672b10 */
    c->eip = 0x672b2eu; recomp_jump(c, 0x672b30u); return;
}

void fn_00672b30(X86 *RECOMP_CTX c) {
    {   /* 00672b30 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b30u; recomp_jump(c, 0x672b32u); return;
}

void fn_00672b32(X86 *RECOMP_CTX c) {
    c->eip = 0x672b32u; recomp_jump(c, 0x672b39u); return;  /* 00672b32 JMP 0x672b39 */
}

void fn_00672b34(X86 *RECOMP_CTX c) {
    {   /* 00672b34 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b34u; recomp_jump(c, 0x672b36u); return;
}

void fn_00672b36(X86 *RECOMP_CTX c) {
    {   /* 00672b36 SBB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b36u; recomp_jump(c, 0x672b39u); return;
}

void fn_00672b39(X86 *RECOMP_CTX c) {
    {   /* 00672b39 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b39u; recomp_jump(c, 0x672b3bu); return;
}

void fn_00672b3b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672b3bu; recomp_jump(c, 0x672b8au); return; }  /* 00672b3b JNE 0x672b8a */
    c->eip = 0x672b3bu; recomp_jump(c, 0x672b3du); return;
}

void fn_00672b3d(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[7] + 0x8u));  /* 00672b3d MOV ESI,dword ptr [EDI + 0x8] */
    c->eip = 0x672b3du; recomp_jump(c, 0x672b40u); return;
}

void fn_00672b40(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 00672b40 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x672b40u; recomp_jump(c, 0x672b43u); return;
}

void fn_00672b43(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[0])) & 0xffu);  /* 00672b43 MOV DL,byte ptr [EAX] */
    c->eip = 0x672b43u; recomp_jump(c, 0x672b45u); return;
}

void fn_00672b45(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 00672b45 MOV CL,DL */
    c->eip = 0x672b45u; recomp_jump(c, 0x672b47u); return;
}

void fn_00672b47(X86 *RECOMP_CTX c) {
    {   /* 00672b47 CMP DL,byte ptr [ESI] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b47u; recomp_jump(c, 0x672b49u); return;
}

void fn_00672b49(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672b49u; recomp_jump(c, 0x672b67u); return; }  /* 00672b49 JNE 0x672b67 */
    c->eip = 0x672b49u; recomp_jump(c, 0x672b4bu); return;
}

void fn_00672b4b(X86 *RECOMP_CTX c) {
    {   /* 00672b4b TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b4bu; recomp_jump(c, 0x672b4du); return;
}

void fn_00672b4d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x672b4du; recomp_jump(c, 0x672b63u); return; }  /* 00672b4d JE 0x672b63 */
    c->eip = 0x672b4du; recomp_jump(c, 0x672b4fu); return;
}

void fn_00672b4f(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[0] + 0x1u))) & 0xffu);  /* 00672b4f MOV DL,byte ptr [EAX + 0x1] */
    c->eip = 0x672b4fu; recomp_jump(c, 0x672b52u); return;
}

void fn_00672b52(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[1] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 00672b52 MOV CL,DL */
    c->eip = 0x672b52u; recomp_jump(c, 0x672b54u); return;
}

void fn_00672b54(X86 *RECOMP_CTX c) {
    {   /* 00672b54 CMP DL,byte ptr [ESI + 0x1] */
        uint32_t a_ = (uint8_t)c->r[2], b_ = rd8((c->r[6] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b54u; recomp_jump(c, 0x672b57u); return;
}

void fn_00672b57(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672b57u; recomp_jump(c, 0x672b67u); return; }  /* 00672b57 JNE 0x672b67 */
    c->eip = 0x672b57u; recomp_jump(c, 0x672b59u); return;
}

void fn_00672b59(X86 *RECOMP_CTX c) {
    {   /* 00672b59 ADD EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    c->eip = 0x672b59u; recomp_jump(c, 0x672b5cu); return;
}

void fn_00672b5c(X86 *RECOMP_CTX c) {
    {   /* 00672b5c ADD ESI,0x2 */
        uint32_t a_ = c->r[6], b_ = 0x2u;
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
    c->eip = 0x672b5cu; recomp_jump(c, 0x672b5fu); return;
}

void fn_00672b5f(X86 *RECOMP_CTX c) {
    {   /* 00672b5f TEST CL,CL */
        uint32_t r_ = ((uint8_t)c->r[1] & (uint8_t)c->r[1]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b5fu; recomp_jump(c, 0x672b61u); return;
}

void fn_00672b61(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672b61u; recomp_jump(c, 0x672b43u); return; }  /* 00672b61 JNE 0x672b43 */
    c->eip = 0x672b61u; recomp_jump(c, 0x672b63u); return;
}

void fn_00672b63(X86 *RECOMP_CTX c) {
    {   /* 00672b63 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b63u; recomp_jump(c, 0x672b65u); return;
}

void fn_00672b65(X86 *RECOMP_CTX c) {
    c->eip = 0x672b65u; recomp_jump(c, 0x672b6cu); return;  /* 00672b65 JMP 0x672b6c */
}

void fn_00672b67(X86 *RECOMP_CTX c) {
    {   /* 00672b67 SBB EAX,EAX */
        uint32_t a_ = c->r[0], b_ = c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b67u; recomp_jump(c, 0x672b69u); return;
}

void fn_00672b69(X86 *RECOMP_CTX c) {
    {   /* 00672b69 SBB EAX,-0x1 */
        uint32_t a_ = c->r[0], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b69u; recomp_jump(c, 0x672b6cu); return;
}

void fn_00672b6c(X86 *RECOMP_CTX c) {
    {   /* 00672b6c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b6cu; recomp_jump(c, 0x672b6eu); return;
}

void fn_00672b6e(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x672b6eu; recomp_jump(c, 0x672b8au); return; }  /* 00672b6e JNE 0x672b8a */
    c->eip = 0x672b6eu; recomp_jump(c, 0x672b70u); return;
}

void fn_00672b70(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 00672b70 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x672b70u; recomp_jump(c, 0x672b73u); return;
}

void fn_00672b73(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 00672b73 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x672b73u; recomp_jump(c, 0x672b76u); return;
}

void fn_00672b76(X86 *RECOMP_CTX c) {
    {   /* 00672b76 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x672b76u; recomp_jump(c, 0x672b77u); return;
}

void fn_00672b77(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 00672b77 MOV dword ptr [EAX],ECX */
    c->eip = 0x672b77u; recomp_jump(c, 0x672b79u); return;
}

void fn_00672b79(X86 *RECOMP_CTX c) {
    {   /* 00672b79 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x672b79u; recomp_jump(c, 0x672b7au); return;
}

void fn_00672b7a(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0xcu), (uint32_t)(0x1u));  /* 00672b7a MOV dword ptr [EBX + 0xc],0x1 */
    c->eip = 0x672b7au; recomp_jump(c, 0x672b81u); return;
}

void fn_00672b81(X86 *RECOMP_CTX c) {
    {   /* 00672b81 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x672b81u; recomp_jump(c, 0x672b83u); return;
}

void fn_00672b83(X86 *RECOMP_CTX c) {
    {   /* 00672b83 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x672b83u; recomp_jump(c, 0x672b84u); return;
}

void fn_00672b84(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00672b84 MOV ESP,EBP */
    c->eip = 0x672b84u; recomp_jump(c, 0x672b86u); return;
}

void fn_00672b86(X86 *RECOMP_CTX c) {
    {   /* 00672b86 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x672b86u; recomp_jump(c, 0x672b87u); return;
}

void fn_00672b87(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672b87 RET 0x4 */
}

void fn_00672b8a(X86 *RECOMP_CTX c) {
    {   /* 00672b8a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x672b8au; recomp_jump(c, 0x672b8bu); return;
}

void fn_00672b8b(X86 *RECOMP_CTX c) {
    {   /* 00672b8b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x672b8bu; recomp_jump(c, 0x672b8cu); return;
}

void fn_00672b8c(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00672b8c MOV EAX,0x1 */
    c->eip = 0x672b8cu; recomp_jump(c, 0x672b91u); return;
}

void fn_00672b91(X86 *RECOMP_CTX c) {
    {   /* 00672b91 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x672b91u; recomp_jump(c, 0x672b92u); return;
}

void fn_00672b92(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 00672b92 MOV ESP,EBP */
    c->eip = 0x672b92u; recomp_jump(c, 0x672b94u); return;
}

void fn_00672b94(X86 *RECOMP_CTX c) {
    {   /* 00672b94 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x672b94u; recomp_jump(c, 0x672b95u); return;
}

void fn_00672b95(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00672b95 RET 0x4 */
}

void fn_00672ba0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 00672ba0 MOV EAX,EDX */
    c->eip = 0x672ba0u; recomp_jump(c, 0x672ba2u); return;
}

void fn_00672ba2(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[0] + 0x8u));  /* 00672ba2 MOV EDX,dword ptr [EAX + 0x8] */
    c->eip = 0x672ba2u; recomp_jump(c, 0x672ba5u); return;
}

void fn_00672ba5(X86 *RECOMP_CTX c) {
    {   /* 00672ba5 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x672ba5u; recomp_jump(c, 0x672ba6u); return;
}

void fn_00672ba6(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 00672ba6 MOV EDX,ECX */
    c->eip = 0x672ba6u; recomp_jump(c, 0x672ba8u); return;
}

void fn_00672ba8(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[0]);  /* 00672ba8 MOV ECX,dword ptr [EAX] */
    c->eip = 0x672ba8u; recomp_jump(c, 0x672baau); return;
}

void fn_00672baa(X86 *RECOMP_CTX c) {
    {   /* 00672baa CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x672badu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x672baau; recomp_jump(c, 0x672badu); return;
}

void fn_00672bad(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00672bad RET */
}

void fn_00675c00(X86 *RECOMP_CTX c) {
    {   /* 00675c00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x675c00u; recomp_jump(c, 0x675c01u); return;
}

void fn_00675c01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 00675c01 MOV EBP,ESP */
    c->eip = 0x675c01u; recomp_jump(c, 0x675c03u); return;
}

void fn_00675c03(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 00675c03 MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x675c03u; recomp_jump(c, 0x675c06u); return;
}

void fn_00675c06(X86 *RECOMP_CTX c) {
    {   /* 00675c06 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x675c06u; recomp_jump(c, 0x675c08u); return;
}

void fn_00675c08(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x675c08u; recomp_jump(c, 0x675c16u); return; }  /* 00675c08 JE 0x675c16 */
    c->eip = 0x675c08u; recomp_jump(c, 0x675c0au); return;
}

void fn_00675c0a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[0]);  /* 00675c0a MOV EAX,dword ptr [EAX] */
    c->eip = 0x675c0au; recomp_jump(c, 0x675c0cu); return;
}

void fn_00675c0c(X86 *RECOMP_CTX c) {
    {   /* 00675c0c CMP EAX,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x675c0cu; recomp_jump(c, 0x675c0fu); return;
}

void fn_00675c0f(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x675c0fu; recomp_jump(c, 0x675c16u); return; }  /* 00675c0f JLE 0x675c16 */
    c->eip = 0x675c0fu; recomp_jump(c, 0x675c11u); return;
}

void fn_00675c11(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[2] + 0x8u));  /* 00675c11 MOV EAX,dword ptr [EDX + 0x8] */
    c->eip = 0x675c11u; recomp_jump(c, 0x675c14u); return;
}

void fn_00675c14(X86 *RECOMP_CTX c) {
    {   /* 00675c14 DEC dword ptr [EAX] */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd32(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x675c14u; recomp_jump(c, 0x675c16u); return;
}

void fn_00675c16(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 00675c16 MOV EAX,0x1 */
    c->eip = 0x675c16u; recomp_jump(c, 0x675c1bu); return;
}

void fn_00675c1b(X86 *RECOMP_CTX c) {
    {   /* 00675c1b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x675c1bu; recomp_jump(c, 0x675c1cu); return;
}

void fn_00675c1c(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 00675c1c RET 0x4 */
}

void fn_00676cf0(X86 *RECOMP_CTX c) {
    {   /* 00676cf0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x676cf0u; recomp_jump(c, 0x676cf1u); return;
}

void fn_00676cf1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00676cf1 MOV ESI,ECX */
    c->eip = 0x676cf1u; recomp_jump(c, 0x676cf3u); return;
}

void fn_00676cf3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 00676cf3 MOV ECX,dword ptr [ESI] */
    c->eip = 0x676cf3u; recomp_jump(c, 0x676cf5u); return;
}

void fn_00676cf5(X86 *RECOMP_CTX c) {
    {   /* 00676cf5 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x676cfau);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x676cf5u; recomp_jump(c, 0x676cfau); return;
}

void fn_00676cfa(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x0u));  /* 00676cfa MOV dword ptr [ESI],0x0 */
    c->eip = 0x676cfau; recomp_jump(c, 0x676d00u); return;
}

void fn_00676d00(X86 *RECOMP_CTX c) {
    {   /* 00676d00 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x676d00u; recomp_jump(c, 0x676d01u); return;
}

void fn_00676d01(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 00676d01 RET */
}

void fn_006774a0(X86 *RECOMP_CTX c) {
    {   /* 006774a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6774a0u; recomp_jump(c, 0x6774a1u); return;
}

void fn_006774a1(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 006774a1 MOV ESI,ECX */
    c->eip = 0x6774a1u; recomp_jump(c, 0x6774a3u); return;
}

void fn_006774a3(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x34u));  /* 006774a3 MOV ECX,dword ptr [ESI + 0x34] */
    c->eip = 0x6774a3u; recomp_jump(c, 0x6774a6u); return;
}

void fn_006774a6(X86 *RECOMP_CTX c) {
    {   /* 006774a6 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6774a6u; recomp_jump(c, 0x6774a8u); return;
}

void fn_006774a8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6774a8u; recomp_jump(c, 0x6774b6u); return; }  /* 006774a8 JE 0x6774b6 */
    c->eip = 0x6774a8u; recomp_jump(c, 0x6774aau); return;
}

void fn_006774aa(X86 *RECOMP_CTX c) {
    {   /* 006774aa CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6774afu);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x6774aau; recomp_jump(c, 0x6774afu); return;
}

void fn_006774af(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x34u), (uint32_t)(0x0u));  /* 006774af MOV dword ptr [ESI + 0x34],0x0 */
    c->eip = 0x6774afu; recomp_jump(c, 0x6774b6u); return;
}

void fn_006774b6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x2cu));  /* 006774b6 MOV ECX,dword ptr [ESI + 0x2c] */
    c->eip = 0x6774b6u; recomp_jump(c, 0x6774b9u); return;
}

void fn_006774b9(X86 *RECOMP_CTX c) {
    {   /* 006774b9 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6774b9u; recomp_jump(c, 0x6774bbu); return;
}

void fn_006774bb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6774bbu; recomp_jump(c, 0x6774c2u); return; }  /* 006774bb JE 0x6774c2 */
    c->eip = 0x6774bbu; recomp_jump(c, 0x6774bdu); return;
}

void fn_006774bd(X86 *RECOMP_CTX c) {
    {   /* 006774bd CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x6774c2u);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x6774bdu; recomp_jump(c, 0x6774c2u); return;
}

void fn_006774c2(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 006774c2 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x6774c2u; recomp_jump(c, 0x6774c5u); return;
}

void fn_006774c5(X86 *RECOMP_CTX c) {
    {   /* 006774c5 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x6774c5u; recomp_jump(c, 0x6774c7u); return;
}

void fn_006774c7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x6774c7u; recomp_jump(c, 0x6774d5u); return; }  /* 006774c7 JE 0x6774d5 */
    c->eip = 0x6774c7u; recomp_jump(c, 0x6774c9u); return;
}

void fn_006774c9(X86 *RECOMP_CTX c) {
    {   /* 006774c9 CALL 0x660810 */
        c->r[4] -= 4; wr32(c->r[4], 0x6774ceu);
        recomp_call(c, 0x660810u);
    }
    c->eip = 0x6774c9u; recomp_jump(c, 0x6774ceu); return;
}

void fn_006774ce(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x0u));  /* 006774ce MOV dword ptr [ESI + 0x4],0x0 */
    c->eip = 0x6774ceu; recomp_jump(c, 0x6774d5u); return;
}

void fn_006774d5(X86 *RECOMP_CTX c) {
    {   /* 006774d5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x6774d5u; recomp_jump(c, 0x6774d6u); return;
}

void fn_006774d6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006774d6 RET */
}

void fn_006774e0(X86 *RECOMP_CTX c) {
    {   /* 006774e0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x6774e0u; recomp_jump(c, 0x6774e1u); return;
}

void fn_006774e1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 006774e1 MOV EBP,ESP */
    c->eip = 0x6774e1u; recomp_jump(c, 0x6774e3u); return;
}

void fn_006774e3(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 006774e3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x6774e3u; recomp_jump(c, 0x6774e6u); return;
}

void fn_006774e6(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 006774e6 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x6774e6u; recomp_jump(c, 0x6774e9u); return;
}

void fn_006774e9(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 006774e9 MOV EAX,dword ptr [EAX + 0x14] */
    c->eip = 0x6774e9u; recomp_jump(c, 0x6774ecu); return;
}

void fn_006774ec(X86 *RECOMP_CTX c) {
    {   /* 006774ec SUB EAX,dword ptr [ECX + 0x14] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[1] + 0x14u));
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
    c->eip = 0x6774ecu; recomp_jump(c, 0x6774efu); return;
}

void fn_006774ef(X86 *RECOMP_CTX c) {
    {   /* 006774ef POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x6774efu; recomp_jump(c, 0x6774f0u); return;
}

void fn_006774f0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 006774f0 RET */
}

void fn_00677500(X86 *RECOMP_CTX c) {
    {   /* 00677500 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x677500u; recomp_jump(c, 0x677501u); return;
}

void fn_00677501(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 00677501 MOV ESI,ECX */
    c->eip = 0x677501u; recomp_jump(c, 0x677503u); return;
}

void fn_00677503(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(c->r[6]);  /* 00677503 MOV ECX,dword ptr [ESI] */
    c->eip = 0x677503u; recomp_jump(c, 0x677505u); return;
}

void fn_00677505(X86 *RECOMP_CTX c) {
    {   /* 00677505 CALL 0x6605c0 */
        c->r[4] -= 4; wr32(c->r[4], 0x67750au);
        recomp_call(c, 0x6605c0u);
    }
    c->eip = 0x677505u; recomp_jump(c, 0x67750au); return;
}

void fn_0067750a(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 0067750a MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x67750au; recomp_jump(c, 0x67750du); return;
}

void fn_0067750d(X86 *RECOMP_CTX c) {
    {   /* 0067750d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x67750du; recomp_jump(c, 0x67750eu); return;
}

void fn_0067750e(X86 *RECOMP_CTX c) {
    c->eip = 0x67750eu; recomp_jump(c, 0x6605c0u); return;  /* 0067750e JMP 0x6605c0 */
}

void fn_0067cf90(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0067cf90 MOV EAX,ECX */
    c->eip = 0x67cf90u; recomp_jump(c, 0x67cf92u); return;
}

void fn_0067cf92(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0067cf92 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x67cf92u; recomp_jump(c, 0x67cf99u); return;
}

void fn_0067cf99(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x909120u));  /* 0067cf99 MOV dword ptr [EAX],0x909120 */
    c->eip = 0x67cf99u; recomp_jump(c, 0x67cf9fu); return;
}

void fn_0067cf9f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x90910cu));  /* 0067cf9f MOV dword ptr [EAX + 0x4],0x90910c */
    c->eip = 0x67cf9fu; recomp_jump(c, 0x67cfa6u); return;
}

void fn_0067cfa6(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(0x1fu));  /* 0067cfa6 MOV dword ptr [EAX + 0x8],0x1f */
    c->eip = 0x67cfa6u; recomp_jump(c, 0x67cfadu); return;
}

void fn_0067cfad(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0xcu), (uint8_t)(0x0u));  /* 0067cfad MOV byte ptr [EAX + 0xc],0x0 */
    c->eip = 0x67cfadu; recomp_jump(c, 0x67cfb1u); return;
}

void fn_0067cfb1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067cfb1 RET */
}

void fn_0067d0e0(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0067d0e0 MOV EAX,ECX */
    c->eip = 0x67d0e0u; recomp_jump(c, 0x67d0e2u); return;
}

void fn_0067d0e2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0067d0e2 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x67d0e2u; recomp_jump(c, 0x67d0e9u); return;
}

void fn_0067d0e9(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x8f6104u));  /* 0067d0e9 MOV dword ptr [EAX],0x8f6104 */
    c->eip = 0x67d0e9u; recomp_jump(c, 0x67d0efu); return;
}

void fn_0067d0ef(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8f60f0u));  /* 0067d0ef MOV dword ptr [EAX + 0x4],0x8f60f0 */
    c->eip = 0x67d0efu; recomp_jump(c, 0x67d0f6u); return;
}

void fn_0067d0f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067d0f6 RET */
}

void fn_0067d310(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0067d310 MOV EAX,ECX */
    c->eip = 0x67d310u; recomp_jump(c, 0x67d312u); return;
}

void fn_0067d312(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x8ac144u));  /* 0067d312 MOV dword ptr [EAX + 0x4],0x8ac144 */
    c->eip = 0x67d312u; recomp_jump(c, 0x67d319u); return;
}

void fn_0067d319(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x9094dcu));  /* 0067d319 MOV dword ptr [EAX],0x9094dc */
    c->eip = 0x67d319u; recomp_jump(c, 0x67d31fu); return;
}

void fn_0067d31f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(0x9094c8u));  /* 0067d31f MOV dword ptr [EAX + 0x4],0x9094c8 */
    c->eip = 0x67d31fu; recomp_jump(c, 0x67d326u); return;
}

void fn_0067d326(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x8u), (uint8_t)(0x1u));  /* 0067d326 MOV byte ptr [EAX + 0x8],0x1 */
    c->eip = 0x67d326u; recomp_jump(c, 0x67d32au); return;
}

void fn_0067d32a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067d32a RET */
}

void fn_0067ee20(X86 *RECOMP_CTX c) {
    {   /* 0067ee20 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67ee20u; recomp_jump(c, 0x67ee21u); return;
}

void fn_0067ee21(X86 *RECOMP_CTX c) {
    {   /* 0067ee21 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x67ee21u; recomp_jump(c, 0x67ee23u); return;
}

void fn_0067ee23(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0067ee23 MOV EAX,ECX */
    c->eip = 0x67ee23u; recomp_jump(c, 0x67ee25u); return;
}

void fn_0067ee25(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x909a98u));  /* 0067ee25 MOV dword ptr [EAX],0x909a98 */
    c->eip = 0x67ee25u; recomp_jump(c, 0x67ee2bu); return;
}

void fn_0067ee2b(X86 *RECOMP_CTX c) {
    {   /* 0067ee2b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x67ee2bu; recomp_jump(c, 0x67ee2cu); return;
}

void fn_0067ee2c(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[0] + 0x4u);  /* 0067ee2c LEA ESI,dword ptr [EAX + 0x4] */
    c->eip = 0x67ee2cu; recomp_jump(c, 0x67ee2fu); return;
}

void fn_0067ee2f(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0067ee2f MOV EDX,ESI */
    c->eip = 0x67ee2fu; recomp_jump(c, 0x67ee31u); return;
}

void fn_0067ee31(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 0067ee31 MOV dword ptr [EDX],EBX */
    c->eip = 0x67ee31u; recomp_jump(c, 0x67ee33u); return;
}

void fn_0067ee33(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 0067ee33 MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x67ee33u; recomp_jump(c, 0x67ee36u); return;
}

void fn_0067ee36(X86 *RECOMP_CTX c) {
    {   /* 0067ee36 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    c->eip = 0x67ee36u; recomp_jump(c, 0x67ee39u); return;
}

void fn_0067ee39(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 0067ee39 MOV dword ptr [EDX],EBX */
    c->eip = 0x67ee39u; recomp_jump(c, 0x67ee3bu); return;
}

void fn_0067ee3b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 0067ee3b MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x67ee3bu; recomp_jump(c, 0x67ee3eu); return;
}

void fn_0067ee3e(X86 *RECOMP_CTX c) {
    {   /* 0067ee3e ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    c->eip = 0x67ee3eu; recomp_jump(c, 0x67ee41u); return;
}

void fn_0067ee41(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 0067ee41 MOV dword ptr [EDX],EBX */
    c->eip = 0x67ee41u; recomp_jump(c, 0x67ee43u); return;
}

void fn_0067ee43(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 0067ee43 MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x67ee43u; recomp_jump(c, 0x67ee46u); return;
}

void fn_0067ee46(X86 *RECOMP_CTX c) {
    {   /* 0067ee46 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    c->eip = 0x67ee46u; recomp_jump(c, 0x67ee49u); return;
}

void fn_0067ee49(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 0067ee49 MOV dword ptr [EDX],EBX */
    c->eip = 0x67ee49u; recomp_jump(c, 0x67ee4bu); return;
}

void fn_0067ee4b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 0067ee4b MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x67ee4bu; recomp_jump(c, 0x67ee4eu); return;
}

void fn_0067ee4e(X86 *RECOMP_CTX c) {
    {   /* 0067ee4e ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    c->eip = 0x67ee4eu; recomp_jump(c, 0x67ee51u); return;
}

void fn_0067ee51(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 0067ee51 MOV dword ptr [EDX],EBX */
    c->eip = 0x67ee51u; recomp_jump(c, 0x67ee53u); return;
}

void fn_0067ee53(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 0067ee53 MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x67ee53u; recomp_jump(c, 0x67ee56u); return;
}

void fn_0067ee56(X86 *RECOMP_CTX c) {
    {   /* 0067ee56 ADD EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    c->eip = 0x67ee56u; recomp_jump(c, 0x67ee59u); return;
}

void fn_0067ee59(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 0067ee59 MOV dword ptr [EDX],EBX */
    c->eip = 0x67ee59u; recomp_jump(c, 0x67ee5bu); return;
}

void fn_0067ee5b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 0067ee5b MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x67ee5bu; recomp_jump(c, 0x67ee5eu); return;
}

void fn_0067ee5e(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[0] + 0x34u);  /* 0067ee5e LEA ECX,dword ptr [EAX + 0x34] */
    c->eip = 0x67ee5eu; recomp_jump(c, 0x67ee61u); return;
}

void fn_0067ee61(X86 *RECOMP_CTX c) {
    c->r[2] = 0x24u;  /* 0067ee61 MOV EDX,0x24 */
    c->eip = 0x67ee61u; recomp_jump(c, 0x67ee66u); return;
}

void fn_0067ee66(X86 *RECOMP_CTX c) {
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 0067ee66 MOV dword ptr [ECX],EBX */
    c->eip = 0x67ee66u; recomp_jump(c, 0x67ee68u); return;
}

void fn_0067ee68(X86 *RECOMP_CTX c) {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[3]));  /* 0067ee68 MOV dword ptr [ECX + 0x4],EBX */
    c->eip = 0x67ee68u; recomp_jump(c, 0x67ee6bu); return;
}

void fn_0067ee6b(X86 *RECOMP_CTX c) {
    {   /* 0067ee6b ADD ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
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
    c->eip = 0x67ee6bu; recomp_jump(c, 0x67ee6eu); return;
}

void fn_0067ee6e(X86 *RECOMP_CTX c) {
    {   /* 0067ee6e SUB EDX,0x1 */
        uint32_t a_ = c->r[2], b_ = 0x1u;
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
    c->eip = 0x67ee6eu; recomp_jump(c, 0x67ee71u); return;
}

void fn_0067ee71(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x67ee71u; recomp_jump(c, 0x67ee66u); return; }  /* 0067ee71 JNE 0x67ee66 */
    c->eip = 0x67ee71u; recomp_jump(c, 0x67ee73u); return;
}

void fn_0067ee73(X86 *RECOMP_CTX c) {
    {   /* 0067ee73 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x67ee73u; recomp_jump(c, 0x67ee75u); return;
}

void fn_0067ee75(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[0] + 0x40u);  /* 0067ee75 LEA EDX,dword ptr [EAX + 0x40] */
    c->eip = 0x67ee75u; recomp_jump(c, 0x67ee78u); return;
}

void fn_0067ee78(X86 *RECOMP_CTX c) {
    c->eip = 0x67ee78u; recomp_jump(c, 0x67ee80u); return;  /* 0067ee78 JMP 0x67ee80 */
}

void fn_0067ee80(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffff4u), (uint32_t)(c->r[3]));  /* 0067ee80 MOV dword ptr [EDX + -0xc],EBX */
    c->eip = 0x67ee80u; recomp_jump(c, 0x67ee83u); return;
}

void fn_0067ee83(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 0067ee83 MOV dword ptr [EDX + -0x8],EBX */
    c->eip = 0x67ee83u; recomp_jump(c, 0x67ee86u); return;
}

void fn_0067ee86(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xfffffffcu), (uint32_t)(c->r[3]));  /* 0067ee86 MOV dword ptr [EDX + -0x4],EBX */
    c->eip = 0x67ee86u; recomp_jump(c, 0x67ee89u); return;
}

void fn_0067ee89(X86 *RECOMP_CTX c) {
    wr32(c->r[2], (uint32_t)(c->r[3]));  /* 0067ee89 MOV dword ptr [EDX],EBX */
    c->eip = 0x67ee89u; recomp_jump(c, 0x67ee8bu); return;
}

void fn_0067ee8b(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x4u), (uint32_t)(c->r[3]));  /* 0067ee8b MOV dword ptr [EDX + 0x4],EBX */
    c->eip = 0x67ee8bu; recomp_jump(c, 0x67ee8eu); return;
}

void fn_0067ee8e(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[3]));  /* 0067ee8e MOV dword ptr [EDX + 0x8],EBX */
    c->eip = 0x67ee8eu; recomp_jump(c, 0x67ee91u); return;
}

void fn_0067ee91(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[3]));  /* 0067ee91 MOV dword ptr [EDX + 0xc],EBX */
    c->eip = 0x67ee91u; recomp_jump(c, 0x67ee94u); return;
}

void fn_0067ee94(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x10u), (uint32_t)(c->r[3]));  /* 0067ee94 MOV dword ptr [EDX + 0x10],EBX */
    c->eip = 0x67ee94u; recomp_jump(c, 0x67ee97u); return;
}

void fn_0067ee97(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x14u), (uint32_t)(c->r[3]));  /* 0067ee97 MOV dword ptr [EDX + 0x14],EBX */
    c->eip = 0x67ee97u; recomp_jump(c, 0x67ee9au); return;
}

void fn_0067ee9a(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[3]));  /* 0067ee9a MOV dword ptr [EDX + 0x18],EBX */
    c->eip = 0x67ee9au; recomp_jump(c, 0x67ee9du); return;
}

void fn_0067ee9d(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x1cu), (uint32_t)(c->r[3]));  /* 0067ee9d MOV dword ptr [EDX + 0x1c],EBX */
    c->eip = 0x67ee9du; recomp_jump(c, 0x67eea0u); return;
}

void fn_0067eea0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + 0x20u), (uint32_t)(c->r[3]));  /* 0067eea0 MOV dword ptr [EDX + 0x20],EBX */
    c->eip = 0x67eea0u; recomp_jump(c, 0x67eea3u); return;
}

void fn_0067eea3(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + c->r[1] + 0x154u), (uint8_t)((uint8_t)c->r[3]));  /* 0067eea3 MOV byte ptr [EAX + ECX*0x1 + 0x154],BL */
    c->eip = 0x67eea3u; recomp_jump(c, 0x67eeaau); return;
}

void fn_0067eeaa(X86 *RECOMP_CTX c) {
    {   /* 0067eeaa ADD ECX,0x1 */
        uint32_t a_ = c->r[1], b_ = 0x1u;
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
    c->eip = 0x67eeaau; recomp_jump(c, 0x67eeadu); return;
}

void fn_0067eead(X86 *RECOMP_CTX c) {
    {   /* 0067eead ADD EDX,0x30 */
        uint32_t a_ = c->r[2], b_ = 0x30u;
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
    c->eip = 0x67eeadu; recomp_jump(c, 0x67eeb0u); return;
}

void fn_0067eeb0(X86 *RECOMP_CTX c) {
    {   /* 0067eeb0 CMP ECX,0x6 */
        uint32_t a_ = c->r[1], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x67eeb0u; recomp_jump(c, 0x67eeb3u); return;
}

void fn_0067eeb3(X86 *RECOMP_CTX c) {
    if (c->eflags_cf) { c->eip = 0x67eeb3u; recomp_jump(c, 0x67ee80u); return; }  /* 0067eeb3 JB 0x67ee80 */
    c->eip = 0x67eeb3u; recomp_jump(c, 0x67eeb5u); return;
}

void fn_0067eeb5(X86 *RECOMP_CTX c) {
    c->r[1] = 0x3f800000u;  /* 0067eeb5 MOV ECX,0x3f800000 */
    c->eip = 0x67eeb5u; recomp_jump(c, 0x67eebau); return;
}

void fn_0067eeba(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[1]));  /* 0067eeba MOV dword ptr [ESI],ECX */
    c->eip = 0x67eebau; recomp_jump(c, 0x67eebcu); return;
}

void fn_0067eebc(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0067eebc MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x67eebcu; recomp_jump(c, 0x67eebfu); return;
}

void fn_0067eebf(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 0067eebf MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x67eebfu; recomp_jump(c, 0x67eec2u); return;
}

void fn_0067eec2(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 0067eec2 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x67eec2u; recomp_jump(c, 0x67eec5u); return;
}

void fn_0067eec5(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0067eec5 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x67eec5u; recomp_jump(c, 0x67eec8u); return;
}

void fn_0067eec8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0067eec8 MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x67eec8u; recomp_jump(c, 0x67eecbu); return;
}

void fn_0067eecb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0067eecb MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x67eecbu; recomp_jump(c, 0x67eeceu); return;
}

void fn_0067eece(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 0067eece MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x67eeceu; recomp_jump(c, 0x67eed1u); return;
}

void fn_0067eed1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[3]));  /* 0067eed1 MOV dword ptr [EAX + 0x24],EBX */
    c->eip = 0x67eed1u; recomp_jump(c, 0x67eed4u); return;
}

void fn_0067eed4(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[3]));  /* 0067eed4 MOV dword ptr [EAX + 0x28],EBX */
    c->eip = 0x67eed4u; recomp_jump(c, 0x67eed7u); return;
}

void fn_0067eed7(X86 *RECOMP_CTX c) {
    {   /* 0067eed7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x67eed7u; recomp_jump(c, 0x67eed8u); return;
}

void fn_0067eed8(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[1]));  /* 0067eed8 MOV dword ptr [EAX + 0x2c],ECX */
    c->eip = 0x67eed8u; recomp_jump(c, 0x67eedbu); return;
}

void fn_0067eedb(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x30u), (uint32_t)(c->r[1]));  /* 0067eedb MOV dword ptr [EAX + 0x30],ECX */
    c->eip = 0x67eedbu; recomp_jump(c, 0x67eedeu); return;
}

void fn_0067eede(X86 *RECOMP_CTX c) {
    {   /* 0067eede POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x67eedeu; recomp_jump(c, 0x67eedfu); return;
}

void fn_0067eedf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0067eedf RET */
}

void fn_0068b090(X86 *RECOMP_CTX c) {
    {   /* 0068b090 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b090u; recomp_jump(c, 0x68b091u); return;
}

void fn_0068b091(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b091 MOV EBP,ESP */
    c->eip = 0x68b091u; recomp_jump(c, 0x68b093u); return;
}

void fn_0068b093(X86 *RECOMP_CTX c) {
    {   /* 0068b093 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b093u; recomp_jump(c, 0x68b094u); return;
}

void fn_0068b094(X86 *RECOMP_CTX c) {
    {   /* 0068b094 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b094u; recomp_jump(c, 0x68b095u); return;
}

void fn_0068b095(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0068b095 MOV ECX,EDI */
    c->eip = 0x68b095u; recomp_jump(c, 0x68b097u); return;
}

void fn_0068b097(X86 *RECOMP_CTX c) {
    {   /* 0068b097 CALL 0x59fa70 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b09cu);
        recomp_call(c, 0x59fa70u);
    }
    c->eip = 0x68b097u; recomp_jump(c, 0x68b09cu); return;
}

void fn_0068b09c(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0068b09c MOV EBX,EAX */
    c->eip = 0x68b09cu; recomp_jump(c, 0x68b09eu); return;
}

void fn_0068b09e(X86 *RECOMP_CTX c) {
    {   /* 0068b09e XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b09eu; recomp_jump(c, 0x68b0a0u); return;
}

void fn_0068b0a0(X86 *RECOMP_CTX c) {
    {   /* 0068b0a0 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b0a0u; recomp_jump(c, 0x68b0a2u); return;
}

void fn_0068b0a2(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x68b0a2u; recomp_jump(c, 0x68b0b9u); return; }  /* 0068b0a2 JLE 0x68b0b9 */
    c->eip = 0x68b0a2u; recomp_jump(c, 0x68b0a4u); return;
}

void fn_0068b0a4(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0068b0a4 MOV EDX,ESI */
    c->eip = 0x68b0a4u; recomp_jump(c, 0x68b0a6u); return;
}

void fn_0068b0a6(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0068b0a6 MOV ECX,EDI */
    c->eip = 0x68b0a6u; recomp_jump(c, 0x68b0a8u); return;
}

void fn_0068b0a8(X86 *RECOMP_CTX c) {
    {   /* 0068b0a8 CALL 0x660630 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b0adu);
        recomp_call(c, 0x660630u);
    }
    c->eip = 0x68b0a8u; recomp_jump(c, 0x68b0adu); return;
}

void fn_0068b0ad(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0068b0ad MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x68b0adu; recomp_jump(c, 0x68b0b0u); return;
}

void fn_0068b0b0(X86 *RECOMP_CTX c) {
    {   /* 0068b0b0 CMP ECX,dword ptr [EAX] */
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
    c->eip = 0x68b0b0u; recomp_jump(c, 0x68b0b2u); return;
}

void fn_0068b0b2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b0b2u; recomp_jump(c, 0x68b0c2u); return; }  /* 0068b0b2 JE 0x68b0c2 */
    c->eip = 0x68b0b2u; recomp_jump(c, 0x68b0b4u); return;
}

void fn_0068b0b4(X86 *RECOMP_CTX c) {
    {   /* 0068b0b4 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b0b4u; recomp_jump(c, 0x68b0b5u); return;
}

void fn_0068b0b5(X86 *RECOMP_CTX c) {
    {   /* 0068b0b5 CMP ESI,EBX */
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
    c->eip = 0x68b0b5u; recomp_jump(c, 0x68b0b7u); return;
}

void fn_0068b0b7(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b0b7u; recomp_jump(c, 0x68b0a4u); return; }  /* 0068b0b7 JL 0x68b0a4 */
    c->eip = 0x68b0b7u; recomp_jump(c, 0x68b0b9u); return;
}

void fn_0068b0b9(X86 *RECOMP_CTX c) {
    {   /* 0068b0b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b0b9u; recomp_jump(c, 0x68b0bau); return;
}

void fn_0068b0ba(X86 *RECOMP_CTX c) {
    {   /* 0068b0ba OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b0bau; recomp_jump(c, 0x68b0bdu); return;
}

void fn_0068b0bd(X86 *RECOMP_CTX c) {
    {   /* 0068b0bd POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68b0bdu; recomp_jump(c, 0x68b0beu); return;
}

void fn_0068b0be(X86 *RECOMP_CTX c) {
    {   /* 0068b0be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b0beu; recomp_jump(c, 0x68b0bfu); return;
}

void fn_0068b0bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b0bf RET 0x4 */
}

void fn_0068b0c2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0068b0c2 MOV EAX,ESI */
    c->eip = 0x68b0c2u; recomp_jump(c, 0x68b0c4u); return;
}

void fn_0068b0c4(X86 *RECOMP_CTX c) {
    {   /* 0068b0c4 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b0c4u; recomp_jump(c, 0x68b0c5u); return;
}

void fn_0068b0c5(X86 *RECOMP_CTX c) {
    {   /* 0068b0c5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68b0c5u; recomp_jump(c, 0x68b0c6u); return;
}

void fn_0068b0c6(X86 *RECOMP_CTX c) {
    {   /* 0068b0c6 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b0c6u; recomp_jump(c, 0x68b0c7u); return;
}

void fn_0068b0c7(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b0c7 RET 0x4 */
}

void fn_0068b0d0(X86 *RECOMP_CTX c) {
    {   /* 0068b0d0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b0d0u; recomp_jump(c, 0x68b0d1u); return;
}

void fn_0068b0d1(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068b0d1 MOV EDI,ECX */
    c->eip = 0x68b0d1u; recomp_jump(c, 0x68b0d3u); return;
}

void fn_0068b0d3(X86 *RECOMP_CTX c) {
    {   /* 0068b0d3 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b0d3u; recomp_jump(c, 0x68b0d4u); return;
}

void fn_0068b0d4(X86 *RECOMP_CTX c) {
    {   /* 0068b0d4 CALL 0x68b090 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b0d9u);
        recomp_call(c, 0x68b090u);
    }
    c->eip = 0x68b0d4u; recomp_jump(c, 0x68b0d9u); return;
}

void fn_0068b0d9(X86 *RECOMP_CTX c) {
    {   /* 0068b0d9 CMP EAX,-0x1 */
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
    c->eip = 0x68b0d9u; recomp_jump(c, 0x68b0dcu); return;
}

void fn_0068b0dc(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b0dcu; recomp_jump(c, 0x68b0e8u); return; }  /* 0068b0dc JE 0x68b0e8 */
    c->eip = 0x68b0dcu; recomp_jump(c, 0x68b0deu); return;
}

void fn_0068b0de(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0068b0de MOV ECX,EDI */
    c->eip = 0x68b0deu; recomp_jump(c, 0x68b0e0u); return;
}

void fn_0068b0e0(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0068b0e0 MOV EDX,EAX */
    c->eip = 0x68b0e0u; recomp_jump(c, 0x68b0e2u); return;
}

void fn_0068b0e2(X86 *RECOMP_CTX c) {
    {   /* 0068b0e2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b0e2u; recomp_jump(c, 0x68b0e3u); return;
}

void fn_0068b0e3(X86 *RECOMP_CTX c) {
    c->eip = 0x68b0e3u; recomp_jump(c, 0x660920u); return;  /* 0068b0e3 JMP 0x660920 */
}

void fn_0068b0e8(X86 *RECOMP_CTX c) {
    {   /* 0068b0e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b0e8u; recomp_jump(c, 0x68b0e9u); return;
}

void fn_0068b0e9(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068b0e9 RET */
}

void fn_0068b190(X86 *RECOMP_CTX c) {
    {   /* 0068b190 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b190u; recomp_jump(c, 0x68b191u); return;
}

void fn_0068b191(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b191 MOV EBP,ESP */
    c->eip = 0x68b191u; recomp_jump(c, 0x68b193u); return;
}

void fn_0068b193(X86 *RECOMP_CTX c) {
    {   /* 0068b193 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b193u; recomp_jump(c, 0x68b194u); return;
}

void fn_0068b194(X86 *RECOMP_CTX c) {
    {   /* 0068b194 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b194u; recomp_jump(c, 0x68b195u); return;
}

void fn_0068b195(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b195 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b195u; recomp_jump(c, 0x68b198u); return;
}

void fn_0068b198(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0068b198 MOV EAX,ECX */
    c->eip = 0x68b198u; recomp_jump(c, 0x68b19au); return;
}

void fn_0068b19a(X86 *RECOMP_CTX c) {
    {   /* 0068b19a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b19au; recomp_jump(c, 0x68b19cu); return;
}

void fn_0068b19c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0068b19c LEA ESP,dword ptr [ESP] */
    c->eip = 0x68b19cu; recomp_jump(c, 0x68b1a0u); return;
}

void fn_0068b1a0(X86 *RECOMP_CTX c) {
    {   /* 0068b1a0 CMP dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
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
    c->eip = 0x68b1a0u; recomp_jump(c, 0x68b1a3u); return;
}

void fn_0068b1a3(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b1a3u; recomp_jump(c, 0x68b1afu); return; }  /* 0068b1a3 JE 0x68b1af */
    c->eip = 0x68b1a3u; recomp_jump(c, 0x68b1a5u); return;
}

void fn_0068b1a5(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[0] + 0x4u));  /* 0068b1a5 MOV ESI,dword ptr [EAX + 0x4] */
    c->eip = 0x68b1a5u; recomp_jump(c, 0x68b1a8u); return;
}

void fn_0068b1a8(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffffcu);  /* 0068b1a8 LEA ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x68b1a8u; recomp_jump(c, 0x68b1abu); return;
}

void fn_0068b1ab(X86 *RECOMP_CTX c) {
    {   /* 0068b1ab CMP ESI,dword ptr [ECX] */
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
    c->eip = 0x68b1abu; recomp_jump(c, 0x68b1adu); return;
}

void fn_0068b1ad(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b1adu; recomp_jump(c, 0x68b1bfu); return; }  /* 0068b1ad JE 0x68b1bf */
    c->eip = 0x68b1adu; recomp_jump(c, 0x68b1afu); return;
}

void fn_0068b1af(X86 *RECOMP_CTX c) {
    {   /* 0068b1af INC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1afu; recomp_jump(c, 0x68b1b0u); return;
}

void fn_0068b1b0(X86 *RECOMP_CTX c) {
    {   /* 0068b1b0 ADD EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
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
    c->eip = 0x68b1b0u; recomp_jump(c, 0x68b1b3u); return;
}

void fn_0068b1b3(X86 *RECOMP_CTX c) {
    {   /* 0068b1b3 CMP EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1b3u; recomp_jump(c, 0x68b1b6u); return;
}

void fn_0068b1b6(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b1b6u; recomp_jump(c, 0x68b1a0u); return; }  /* 0068b1b6 JL 0x68b1a0 */
    c->eip = 0x68b1b6u; recomp_jump(c, 0x68b1b8u); return;
}

void fn_0068b1b8(X86 *RECOMP_CTX c) {
    {   /* 0068b1b8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1b8u; recomp_jump(c, 0x68b1bau); return;
}

void fn_0068b1ba(X86 *RECOMP_CTX c) {
    {   /* 0068b1ba POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b1bau; recomp_jump(c, 0x68b1bbu); return;
}

void fn_0068b1bb(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068b1bb MOV ESP,EBP */
    c->eip = 0x68b1bbu; recomp_jump(c, 0x68b1bdu); return;
}

void fn_0068b1bd(X86 *RECOMP_CTX c) {
    {   /* 0068b1bd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b1bdu; recomp_jump(c, 0x68b1beu); return;
}

void fn_0068b1be(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068b1be RET */
}

void fn_0068b1bf(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 0068b1bf MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x68b1bfu; recomp_jump(c, 0x68b1c2u); return;
}

void fn_0068b1c2(X86 *RECOMP_CTX c) {
    {   /* 0068b1c2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b1c2u; recomp_jump(c, 0x68b1c3u); return;
}

void fn_0068b1c3(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068b1c3 MOV ESP,EBP */
    c->eip = 0x68b1c3u; recomp_jump(c, 0x68b1c5u); return;
}

void fn_0068b1c5(X86 *RECOMP_CTX c) {
    {   /* 0068b1c5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b1c5u; recomp_jump(c, 0x68b1c6u); return;
}

void fn_0068b1c6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068b1c6 RET */
}

void fn_0068b1d0(X86 *RECOMP_CTX c) {
    {   /* 0068b1d0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b1d0u; recomp_jump(c, 0x68b1d1u); return;
}

void fn_0068b1d1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b1d1 MOV EBP,ESP */
    c->eip = 0x68b1d1u; recomp_jump(c, 0x68b1d3u); return;
}

void fn_0068b1d3(X86 *RECOMP_CTX c) {
    {   /* 0068b1d3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b1d3u; recomp_jump(c, 0x68b1d4u); return;
}

void fn_0068b1d4(X86 *RECOMP_CTX c) {
    {   /* 0068b1d4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b1d4u; recomp_jump(c, 0x68b1d5u); return;
}

void fn_0068b1d5(X86 *RECOMP_CTX c) {
    {   /* 0068b1d5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b1d5u; recomp_jump(c, 0x68b1d6u); return;
}

void fn_0068b1d6(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0068b1d6 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x68b1d6u; recomp_jump(c, 0x68b1d9u); return;
}

void fn_0068b1d9(X86 *RECOMP_CTX c) {
    {   /* 0068b1d9 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1d9u; recomp_jump(c, 0x68b1dbu); return;
}

void fn_0068b1db(X86 *RECOMP_CTX c) {
    {   /* 0068b1db XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1dbu; recomp_jump(c, 0x68b1ddu); return;
}

void fn_0068b1dd(X86 *RECOMP_CTX c) {
    {   /* 0068b1dd ADD ECX,0x4 */
        uint32_t a_ = c->r[1], b_ = 0x4u;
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
    c->eip = 0x68b1ddu; recomp_jump(c, 0x68b1e0u); return;
}

void fn_0068b1e0(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0xfffffffcu));  /* 0068b1e0 MOV EBX,dword ptr [ECX + -0x4] */
    c->eip = 0x68b1e0u; recomp_jump(c, 0x68b1e3u); return;
}

void fn_0068b1e3(X86 *RECOMP_CTX c) {
    {   /* 0068b1e3 TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1e3u; recomp_jump(c, 0x68b1e5u); return;
}

void fn_0068b1e5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b1e5u; recomp_jump(c, 0x68b1f8u); return; }  /* 0068b1e5 JE 0x68b1f8 */
    c->eip = 0x68b1e5u; recomp_jump(c, 0x68b1e7u); return;
}

void fn_0068b1e7(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[1] + 0x4u));  /* 0068b1e7 MOV EBX,dword ptr [ECX + 0x4] */
    c->eip = 0x68b1e7u; recomp_jump(c, 0x68b1eau); return;
}

void fn_0068b1ea(X86 *RECOMP_CTX c) {
    {   /* 0068b1ea TEST EBX,EBX */
        uint32_t r_ = (c->r[3] & c->r[3]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1eau; recomp_jump(c, 0x68b1ecu); return;
}

void fn_0068b1ec(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b1ecu; recomp_jump(c, 0x68b1f8u); return; }  /* 0068b1ec JE 0x68b1f8 */
    c->eip = 0x68b1ecu; recomp_jump(c, 0x68b1eeu); return;
}

void fn_0068b1ee(X86 *RECOMP_CTX c) {
    c->r[3] = rd32(c->r[1]);  /* 0068b1ee MOV EBX,dword ptr [ECX] */
    c->eip = 0x68b1eeu; recomp_jump(c, 0x68b1f0u); return;
}

void fn_0068b1f0(X86 *RECOMP_CTX c) {
    wr32((c->r[2] + c->r[0] * 4u), (uint32_t)(c->r[3]));  /* 0068b1f0 MOV dword ptr [EDX + EAX*0x4],EBX */
    c->eip = 0x68b1f0u; recomp_jump(c, 0x68b1f3u); return;
}

void fn_0068b1f3(X86 *RECOMP_CTX c) {
    {   /* 0068b1f3 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1f3u; recomp_jump(c, 0x68b1f4u); return;
}

void fn_0068b1f4(X86 *RECOMP_CTX c) {
    {   /* 0068b1f4 CMP EAX,EDI */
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
    c->eip = 0x68b1f4u; recomp_jump(c, 0x68b1f6u); return;
}

void fn_0068b1f6(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b1f6u; recomp_jump(c, 0x68b201u); return; }  /* 0068b1f6 JE 0x68b201 */
    c->eip = 0x68b1f6u; recomp_jump(c, 0x68b1f8u); return;
}

void fn_0068b1f8(X86 *RECOMP_CTX c) {
    {   /* 0068b1f8 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1f8u; recomp_jump(c, 0x68b1f9u); return;
}

void fn_0068b1f9(X86 *RECOMP_CTX c) {
    {   /* 0068b1f9 ADD ECX,0x24 */
        uint32_t a_ = c->r[1], b_ = 0x24u;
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
    c->eip = 0x68b1f9u; recomp_jump(c, 0x68b1fcu); return;
}

void fn_0068b1fc(X86 *RECOMP_CTX c) {
    {   /* 0068b1fc CMP ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b1fcu; recomp_jump(c, 0x68b1ffu); return;
}

void fn_0068b1ff(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b1ffu; recomp_jump(c, 0x68b1e0u); return; }  /* 0068b1ff JL 0x68b1e0 */
    c->eip = 0x68b1ffu; recomp_jump(c, 0x68b201u); return;
}

void fn_0068b201(X86 *RECOMP_CTX c) {
    {   /* 0068b201 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b201u; recomp_jump(c, 0x68b202u); return;
}

void fn_0068b202(X86 *RECOMP_CTX c) {
    {   /* 0068b202 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b202u; recomp_jump(c, 0x68b203u); return;
}

void fn_0068b203(X86 *RECOMP_CTX c) {
    {   /* 0068b203 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68b203u; recomp_jump(c, 0x68b204u); return;
}

void fn_0068b204(X86 *RECOMP_CTX c) {
    {   /* 0068b204 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b204u; recomp_jump(c, 0x68b205u); return;
}

void fn_0068b205(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b205 RET 0x4 */
}

void fn_0068b210(X86 *RECOMP_CTX c) {
    {   /* 0068b210 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b210u; recomp_jump(c, 0x68b211u); return;
}

void fn_0068b211(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b211 MOV EBP,ESP */
    c->eip = 0x68b211u; recomp_jump(c, 0x68b213u); return;
}

void fn_0068b213(X86 *RECOMP_CTX c) {
    {   /* 0068b213 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b213u; recomp_jump(c, 0x68b214u); return;
}

void fn_0068b214(X86 *RECOMP_CTX c) {
    {   /* 0068b214 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b214u; recomp_jump(c, 0x68b215u); return;
}

void fn_0068b215(X86 *RECOMP_CTX c) {
    {   /* 0068b215 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b215u; recomp_jump(c, 0x68b217u); return;
}

void fn_0068b217(X86 *RECOMP_CTX c) {
    {   /* 0068b217 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b217u; recomp_jump(c, 0x68b219u); return;
}

void fn_0068b219(X86 *RECOMP_CTX c) {
    {   /* 0068b219 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b219u; recomp_jump(c, 0x68b21au); return;
}

void fn_0068b21a(X86 *RECOMP_CTX c) {
    {   /* 0068b21a XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b21au; recomp_jump(c, 0x68b21cu); return;
}

void fn_0068b21c(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[2];  /* 0068b21c MOV EAX,EDX */
    c->eip = 0x68b21cu; recomp_jump(c, 0x68b21eu); return;
}

void fn_0068b21e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0068b21e MOV EDI,EDI */
    c->eip = 0x68b21eu; recomp_jump(c, 0x68b220u); return;
}

void fn_0068b220(X86 *RECOMP_CTX c) {
    {   /* 0068b220 CMP dword ptr [EAX],EBX */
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
    c->eip = 0x68b220u; recomp_jump(c, 0x68b222u); return;
}

void fn_0068b222(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b222u; recomp_jump(c, 0x68b23au); return; }  /* 0068b222 JE 0x68b23a */
    c->eip = 0x68b222u; recomp_jump(c, 0x68b224u); return;
}

void fn_0068b224(X86 *RECOMP_CTX c) {
    {   /* 0068b224 CMP ESI,EBX */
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
    c->eip = 0x68b224u; recomp_jump(c, 0x68b226u); return;
}

void fn_0068b226(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b226u; recomp_jump(c, 0x68b22fu); return; }  /* 0068b226 JNE 0x68b22f */
    c->eip = 0x68b226u; recomp_jump(c, 0x68b228u); return;
}

void fn_0068b228(X86 *RECOMP_CTX c) {
    {   /* 0068b228 CMP dword ptr [EAX + 0x1c],EBX */
        uint32_t ad_ = (c->r[0] + 0x1cu);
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
    c->eip = 0x68b228u; recomp_jump(c, 0x68b22bu); return;
}

void fn_0068b22b(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b22bu; recomp_jump(c, 0x68b22fu); return; }  /* 0068b22b JNE 0x68b22f */
    c->eip = 0x68b22bu; recomp_jump(c, 0x68b22du); return;
}

void fn_0068b22d(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068b22d MOV ESI,EAX */
    c->eip = 0x68b22du; recomp_jump(c, 0x68b22fu); return;
}

void fn_0068b22f(X86 *RECOMP_CTX c) {
    {   /* 0068b22f INC ECX */
        uint32_t a_ = c->r[1], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b22fu; recomp_jump(c, 0x68b230u); return;
}

void fn_0068b230(X86 *RECOMP_CTX c) {
    {   /* 0068b230 ADD EAX,0x24 */
        uint32_t a_ = c->r[0], b_ = 0x24u;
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
    c->eip = 0x68b230u; recomp_jump(c, 0x68b233u); return;
}

void fn_0068b233(X86 *RECOMP_CTX c) {
    {   /* 0068b233 CMP ECX,0x8 */
        uint32_t a_ = c->r[1], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b233u; recomp_jump(c, 0x68b236u); return;
}

void fn_0068b236(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b236u; recomp_jump(c, 0x68b220u); return; }  /* 0068b236 JL 0x68b220 */
    c->eip = 0x68b236u; recomp_jump(c, 0x68b238u); return;
}

void fn_0068b238(X86 *RECOMP_CTX c) {
    c->eip = 0x68b238u; recomp_jump(c, 0x68b240u); return;  /* 0068b238 JMP 0x68b240 */
}

void fn_0068b23a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[1] + c->r[1] * 8u);  /* 0068b23a LEA EAX,dword ptr [ECX + ECX*0x8] */
    c->eip = 0x68b23au; recomp_jump(c, 0x68b23du); return;
}

void fn_0068b23d(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[2] + c->r[0] * 4u);  /* 0068b23d LEA ESI,dword ptr [EDX + EAX*0x4] */
    c->eip = 0x68b23du; recomp_jump(c, 0x68b240u); return;
}

void fn_0068b240(X86 *RECOMP_CTX c) {
    {   /* 0068b240 CMP ESI,EBX */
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
    c->eip = 0x68b240u; recomp_jump(c, 0x68b242u); return;
}

void fn_0068b242(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b242u; recomp_jump(c, 0x68b274u); return; }  /* 0068b242 JE 0x68b274 */
    c->eip = 0x68b242u; recomp_jump(c, 0x68b244u); return;
}

void fn_0068b244(X86 *RECOMP_CTX c) {
    {   /* 0068b244 CMP dword ptr [ESI],EBX */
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
    c->eip = 0x68b244u; recomp_jump(c, 0x68b246u); return;
}

void fn_0068b246(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b246u; recomp_jump(c, 0x68b268u); return; }  /* 0068b246 JE 0x68b268 */
    c->eip = 0x68b246u; recomp_jump(c, 0x68b248u); return;
}

void fn_0068b248(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x1cu));  /* 0068b248 MOV ECX,dword ptr [ESI + 0x1c] */
    c->eip = 0x68b248u; recomp_jump(c, 0x68b24bu); return;
}

void fn_0068b24b(X86 *RECOMP_CTX c) {
    {   /* 0068b24b CMP ECX,EBX */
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
    c->eip = 0x68b24bu; recomp_jump(c, 0x68b24du); return;
}

void fn_0068b24d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b24du; recomp_jump(c, 0x68b25eu); return; }  /* 0068b24d JE 0x68b25e */
    c->eip = 0x68b24du; recomp_jump(c, 0x68b24fu); return;
}

void fn_0068b24f(X86 *RECOMP_CTX c) {
    ;  /* 0068b24f NOP */
    c->eip = 0x68b24fu; recomp_jump(c, 0x68b250u); return;
}

void fn_0068b250(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[1] + 0x4u));  /* 0068b250 MOV EDI,dword ptr [ECX + 0x4] */
    c->eip = 0x68b250u; recomp_jump(c, 0x68b253u); return;
}

void fn_0068b253(X86 *RECOMP_CTX c) {
    {   /* 0068b253 CALL 0x65f180 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b258u);
        recomp_call(c, 0x65f180u);
    }
    c->eip = 0x68b253u; recomp_jump(c, 0x68b258u); return;
}

void fn_0068b258(X86 *RECOMP_CTX c) {
    {   /* 0068b258 CMP EDI,EBX */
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
    c->eip = 0x68b258u; recomp_jump(c, 0x68b25au); return;
}

void fn_0068b25a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0068b25a MOV ECX,EDI */
    c->eip = 0x68b25au; recomp_jump(c, 0x68b25cu); return;
}

void fn_0068b25c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b25cu; recomp_jump(c, 0x68b250u); return; }  /* 0068b25c JNE 0x68b250 */
    c->eip = 0x68b25cu; recomp_jump(c, 0x68b25eu); return;
}

void fn_0068b25e(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 0068b25e MOV ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x68b25eu; recomp_jump(c, 0x68b261u); return;
}

void fn_0068b261(X86 *RECOMP_CTX c) {
    {   /* 0068b261 CALL 0x65f040 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b266u);
        recomp_call(c, 0x65f040u);
    }
    c->eip = 0x68b261u; recomp_jump(c, 0x68b266u); return;
}

void fn_0068b266(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(c->r[3]));  /* 0068b266 MOV dword ptr [ESI],EBX */
    c->eip = 0x68b266u; recomp_jump(c, 0x68b268u); return;
}

void fn_0068b268(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x14u);  /* 0068b268 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x68b268u; recomp_jump(c, 0x68b26bu); return;
}

void fn_0068b26b(X86 *RECOMP_CTX c) {
    {   /* 0068b26b CALL 0x65f020 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b270u);
        recomp_call(c, 0x65f020u);
    }
    c->eip = 0x68b26bu; recomp_jump(c, 0x68b270u); return;
}

void fn_0068b270(X86 *RECOMP_CTX c) {
    {   /* 0068b270 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b270u; recomp_jump(c, 0x68b272u); return;
}

void fn_0068b272(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b272u; recomp_jump(c, 0x68b27du); return; }  /* 0068b272 JNE 0x68b27d */
    c->eip = 0x68b272u; recomp_jump(c, 0x68b274u); return;
}

void fn_0068b274(X86 *RECOMP_CTX c) {
    {   /* 0068b274 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b274u; recomp_jump(c, 0x68b275u); return;
}

void fn_0068b275(X86 *RECOMP_CTX c) {
    {   /* 0068b275 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b275u; recomp_jump(c, 0x68b276u); return;
}

void fn_0068b276(X86 *RECOMP_CTX c) {
    {   /* 0068b276 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b276u; recomp_jump(c, 0x68b278u); return;
}

void fn_0068b278(X86 *RECOMP_CTX c) {
    {   /* 0068b278 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68b278u; recomp_jump(c, 0x68b279u); return;
}

void fn_0068b279(X86 *RECOMP_CTX c) {
    {   /* 0068b279 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b279u; recomp_jump(c, 0x68b27au); return;
}

void fn_0068b27a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b27a RET 0x4 */
}

void fn_0068b27d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0068b27d MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x68b27du; recomp_jump(c, 0x68b280u); return;
}

void fn_0068b280(X86 *RECOMP_CTX c) {
    {   /* 0068b280 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b280u; recomp_jump(c, 0x68b281u); return;
}

void fn_0068b281(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0xeu), (uint16_t)((uint16_t)c->r[3]));  /* 0068b281 MOV word ptr [ESI + 0xe],BX */
    c->eip = 0x68b281u; recomp_jump(c, 0x68b285u); return;
}

void fn_0068b285(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0068b285 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x68b285u; recomp_jump(c, 0x68b288u); return;
}

void fn_0068b288(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[3]));  /* 0068b288 MOV dword ptr [ESI + 0x8],EBX */
    c->eip = 0x68b288u; recomp_jump(c, 0x68b28bu); return;
}

void fn_0068b28b(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0xcu), (uint16_t)((uint16_t)c->r[3]));  /* 0068b28b MOV word ptr [ESI + 0xc],BX */
    c->eip = 0x68b28bu; recomp_jump(c, 0x68b28fu); return;
}

void fn_0068b28f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0068b28f MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x68b28fu; recomp_jump(c, 0x68b292u); return;
}

void fn_0068b292(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x1u));  /* 0068b292 MOV dword ptr [ESI],0x1 */
    c->eip = 0x68b292u; recomp_jump(c, 0x68b298u); return;
}

void fn_0068b298(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[1]));  /* 0068b298 MOV dword ptr [ESI + 0x4],ECX */
    c->eip = 0x68b298u; recomp_jump(c, 0x68b29bu); return;
}

void fn_0068b29b(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[6];  /* 0068b29b MOV EAX,ESI */
    c->eip = 0x68b29bu; recomp_jump(c, 0x68b29du); return;
}

void fn_0068b29d(X86 *RECOMP_CTX c) {
    {   /* 0068b29d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b29du; recomp_jump(c, 0x68b29eu); return;
}

void fn_0068b29e(X86 *RECOMP_CTX c) {
    {   /* 0068b29e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68b29eu; recomp_jump(c, 0x68b29fu); return;
}

void fn_0068b29f(X86 *RECOMP_CTX c) {
    {   /* 0068b29f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b29fu; recomp_jump(c, 0x68b2a0u); return;
}

void fn_0068b2a0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068b2a0 RET 0x4 */
}

void fn_0068b2b0(X86 *RECOMP_CTX c) {
    {   /* 0068b2b0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b2b0u; recomp_jump(c, 0x68b2b1u); return;
}

void fn_0068b2b1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b2b1 MOV EBP,ESP */
    c->eip = 0x68b2b1u; recomp_jump(c, 0x68b2b3u); return;
}

void fn_0068b2b3(X86 *RECOMP_CTX c) {
    {   /* 0068b2b3 SUB ESP,0x8 */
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
    c->eip = 0x68b2b3u; recomp_jump(c, 0x68b2b6u); return;
}

void fn_0068b2b6(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0068b2b6 CDQ */
    c->eip = 0x68b2b6u; recomp_jump(c, 0x68b2b7u); return;
}

void fn_0068b2b7(X86 *RECOMP_CTX c) {
    idiv32(c, (uint32_t)(rd32(0xa3a2f0u)), 0x68b2b7u);  /* 0068b2b7 IDIV dword ptr [0xa3a2f0] */
    c->eip = 0x68b2b7u; recomp_jump(c, 0x68b2bdu); return;
}

void fn_0068b2bd(X86 *RECOMP_CTX c) {
    {   /* 0068b2bd PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b2bdu; recomp_jump(c, 0x68b2beu); return;
}

void fn_0068b2be(X86 *RECOMP_CTX c) {
    {   /* 0068b2be PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b2beu; recomp_jump(c, 0x68b2bfu); return;
}

void fn_0068b2bf(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 0068b2bf MOV SI,word ptr [EBP + 0x8] */
    c->eip = 0x68b2bfu; recomp_jump(c, 0x68b2c3u); return;
}

void fn_0068b2c3(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[1];  /* 0068b2c3 MOV EBX,ECX */
    c->eip = 0x68b2c3u; recomp_jump(c, 0x68b2c5u); return;
}

void fn_0068b2c5(X86 *RECOMP_CTX c) {
    {   /* 0068b2c5 ADD SI,word ptr [EBX + 0xe] */
        uint32_t a_ = (uint16_t)c->r[6], b_ = rd16((c->r[3] + 0xeu));
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->r[6] = (c->r[6] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b2c5u; recomp_jump(c, 0x68b2c9u); return;
}

void fn_0068b2c9(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[3] + 0xcu))) & 0xffffu);  /* 0068b2c9 MOV DX,word ptr [EBX + 0xc] */
    c->eip = 0x68b2c9u; recomp_jump(c, 0x68b2cdu); return;
}

void fn_0068b2cd(X86 *RECOMP_CTX c) {
    wr16((c->r[5] + 0x8u), (uint16_t)((uint16_t)c->r[6]));  /* 0068b2cd MOV word ptr [EBP + 0x8],SI */
    c->eip = 0x68b2cdu; recomp_jump(c, 0x68b2d1u); return;
}

void fn_0068b2d1(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0068b2d1 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x68b2d1u; recomp_jump(c, 0x68b2d4u); return;
}

void fn_0068b2d4(X86 *RECOMP_CTX c) {
    {   /* 0068b2d4 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b2d4u; recomp_jump(c, 0x68b2d5u); return;
}

void fn_0068b2d5(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + c->r[1]);  /* 0068b2d5 LEA EDI,dword ptr [EAX + ECX*0x1] */
    c->eip = 0x68b2d5u; recomp_jump(c, 0x68b2d8u); return;
}

void fn_0068b2d8(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0068b2d8 MOV ECX,EDI */
    c->eip = 0x68b2d8u; recomp_jump(c, 0x68b2dau); return;
}

void fn_0068b2da(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0068b2da MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x68b2dau; recomp_jump(c, 0x68b2ddu); return;
}

void fn_0068b2dd(X86 *RECOMP_CTX c) {
    {   /* 0068b2dd CALL 0x65f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b2e2u);
        recomp_call(c, 0x65f150u);
    }
    c->eip = 0x68b2ddu; recomp_jump(c, 0x68b2e2u); return;
}

void fn_0068b2e2(X86 *RECOMP_CTX c) {
    {   /* 0068b2e2 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b2e2u; recomp_jump(c, 0x68b2e4u); return;
}

void fn_0068b2e4(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b2e4u; recomp_jump(c, 0x68b2eau); return; }  /* 0068b2e4 JE 0x68b2ea */
    c->eip = 0x68b2e4u; recomp_jump(c, 0x68b2e6u); return;
}

void fn_0068b2e6(X86 *RECOMP_CTX c) {
    wr16((c->r[3] + 0xcu), (uint16_t)((uint16_t)c->r[7]));  /* 0068b2e6 MOV word ptr [EBX + 0xc],DI */
    c->eip = 0x68b2e6u; recomp_jump(c, 0x68b2eau); return;
}

void fn_0068b2ea(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 0068b2ea MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x68b2eau; recomp_jump(c, 0x68b2edu); return;
}

void fn_0068b2ed(X86 *RECOMP_CTX c) {
    {   /* 0068b2ed ADD EBX,0x18 */
        uint32_t a_ = c->r[3], b_ = 0x18u;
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
    c->eip = 0x68b2edu; recomp_jump(c, 0x68b2f0u); return;
}

void fn_0068b2f0(X86 *RECOMP_CTX c) {
    {   /* 0068b2f0 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b2f0u; recomp_jump(c, 0x68b2f2u); return;
}

void fn_0068b2f2(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b2f2u; recomp_jump(c, 0x68b318u); return; }  /* 0068b2f2 JE 0x68b318 */
    c->eip = 0x68b2f2u; recomp_jump(c, 0x68b2f4u); return;
}

void fn_0068b2f4(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(rd16(c->r[0]));  /* 0068b2f4 MOVZX EAX,word ptr [EAX] */
    c->eip = 0x68b2f4u; recomp_jump(c, 0x68b2f7u); return;
}

void fn_0068b2f7(X86 *RECOMP_CTX c) {
    {   /* 0068b2f7 CMP AX,SI */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b2f7u; recomp_jump(c, 0x68b2fau); return;
}

void fn_0068b2fa(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b2fau; recomp_jump(c, 0x68b384u); return; }  /* 0068b2fa JE 0x68b384 */
    c->eip = 0x68b2fau; recomp_jump(c, 0x68b300u); return;
}

void fn_0068b300(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 0068b300 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x68b300u; recomp_jump(c, 0x68b303u); return;
}

void fn_0068b303(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068b303 MOV ECX,EAX */
    c->eip = 0x68b303u; recomp_jump(c, 0x68b305u); return;
}

void fn_0068b305(X86 *RECOMP_CTX c) {
    {   /* 0068b305 CALL 0x65f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b30au);
        recomp_call(c, 0x65f150u);
    }
    c->eip = 0x68b305u; recomp_jump(c, 0x68b30au); return;
}

void fn_0068b30a(X86 *RECOMP_CTX c) {
    {   /* 0068b30a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b30au; recomp_jump(c, 0x68b30cu); return;
}

void fn_0068b30c(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b30cu; recomp_jump(c, 0x68b318u); return; }  /* 0068b30c JNE 0x68b318 */
    c->eip = 0x68b30cu; recomp_jump(c, 0x68b30eu); return;
}

void fn_0068b30e(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[3] + 0x4u));  /* 0068b30e MOV EBX,dword ptr [EBX + 0x4] */
    c->eip = 0x68b30eu; recomp_jump(c, 0x68b311u); return;
}

void fn_0068b311(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[3] + 0x4u));  /* 0068b311 MOV EAX,dword ptr [EBX + 0x4] */
    c->eip = 0x68b311u; recomp_jump(c, 0x68b314u); return;
}

void fn_0068b314(X86 *RECOMP_CTX c) {
    {   /* 0068b314 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b314u; recomp_jump(c, 0x68b316u); return;
}

void fn_0068b316(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b316u; recomp_jump(c, 0x68b2f4u); return; }  /* 0068b316 JNE 0x68b2f4 */
    c->eip = 0x68b316u; recomp_jump(c, 0x68b318u); return;
}

void fn_0068b318(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 0068b318 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x68b318u; recomp_jump(c, 0x68b31bu); return;
}

void fn_0068b31b(X86 *RECOMP_CTX c) {
    {   /* 0068b31b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b31bu; recomp_jump(c, 0x68b31du); return;
}

void fn_0068b31d(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x0u));  /* 0068b31d MOV dword ptr [EBP + -0x4],0x0 */
    c->eip = 0x68b31du; recomp_jump(c, 0x68b324u); return;
}

void fn_0068b324(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x68b324u; recomp_jump(c, 0x68b384u); return; }  /* 0068b324 JLE 0x68b384 */
    c->eip = 0x68b324u; recomp_jump(c, 0x68b326u); return;
}

void fn_0068b326(X86 *RECOMP_CTX c) {
    c->eip = 0x68b326u; recomp_jump(c, 0x68b330u); return;  /* 0068b326 JMP 0x68b330 */
}

void fn_0068b328(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[6] & 0xffff0000u) | ((rd16((c->r[5] + 0x8u))) & 0xffffu);  /* 0068b328 MOV SI,word ptr [EBP + 0x8] */
    c->eip = 0x68b328u; recomp_jump(c, 0x68b32cu); return;
}

void fn_0068b32c(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[4];  /* 0068b32c LEA ESP,dword ptr [ESP] */
    c->eip = 0x68b32cu; recomp_jump(c, 0x68b330u); return;
}

void fn_0068b330(X86 *RECOMP_CTX c) {
    {   /* 0068b330 CALL 0x65f190 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b335u);
        recomp_call(c, 0x65f190u);
    }
    c->eip = 0x68b330u; recomp_jump(c, 0x68b335u); return;
}

void fn_0068b335(X86 *RECOMP_CTX c) {
    {   /* 0068b335 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b335u; recomp_jump(c, 0x68b337u); return;
}

void fn_0068b337(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b337u; recomp_jump(c, 0x68b384u); return; }  /* 0068b337 JE 0x68b384 */
    c->eip = 0x68b337u; recomp_jump(c, 0x68b339u); return;
}

void fn_0068b339(X86 *RECOMP_CTX c) {
    wr16(c->r[0], (uint16_t)((uint16_t)c->r[6]));  /* 0068b339 MOV word ptr [EAX],SI */
    c->eip = 0x68b339u; recomp_jump(c, 0x68b33cu); return;
}

void fn_0068b33c(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0xa3a2f0u);  /* 0068b33c MOV ECX,dword ptr [0xa3a2f0] */
    c->eip = 0x68b33cu; recomp_jump(c, 0x68b342u); return;
}

void fn_0068b342(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0068b342 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x68b342u; recomp_jump(c, 0x68b345u); return;
}

void fn_0068b345(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0068b345 MOV EDX,ECX */
    c->eip = 0x68b345u; recomp_jump(c, 0x68b347u); return;
}

void fn_0068b347(X86 *RECOMP_CTX c) {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 0068b347 SHR ECX,0x2 */
    c->eip = 0x68b347u; recomp_jump(c, 0x68b34au); return;
}

void fn_0068b34a(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[0] + 0x8u);  /* 0068b34a LEA EDI,dword ptr [EAX + 0x8] */
    c->eip = 0x68b34au; recomp_jump(c, 0x68b34du); return;
}

void fn_0068b34d(X86 *RECOMP_CTX c) {
    rep_movsd(c);  /* 0068b34d MOVSD.REP */
    c->eip = 0x68b34du; recomp_jump(c, 0x68b34fu); return;
}

void fn_0068b34f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[2];  /* 0068b34f MOV ECX,EDX */
    c->eip = 0x68b34fu; recomp_jump(c, 0x68b351u); return;
}

void fn_0068b351(X86 *RECOMP_CTX c) {
    {   /* 0068b351 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b351u; recomp_jump(c, 0x68b354u); return;
}

void fn_0068b354(X86 *RECOMP_CTX c) {
    rep_movsb(c);  /* 0068b354 MOVSB.REP */
    c->eip = 0x68b354u; recomp_jump(c, 0x68b356u); return;
}

void fn_0068b356(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[3] + 0x4u));  /* 0068b356 MOV ECX,dword ptr [EBX + 0x4] */
    c->eip = 0x68b356u; recomp_jump(c, 0x68b359u); return;
}

void fn_0068b359(X86 *RECOMP_CTX c) {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0068b359 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x68b359u; recomp_jump(c, 0x68b35cu); return;
}

void fn_0068b35c(X86 *RECOMP_CTX c) {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0068b35c MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x68b35cu; recomp_jump(c, 0x68b35fu); return;
}

void fn_0068b35f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0068b35f MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x68b35fu; recomp_jump(c, 0x68b362u); return;
}

void fn_0068b362(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xfffffff8u));  /* 0068b362 MOV ECX,dword ptr [EBP + -0x8] */
    c->eip = 0x68b362u; recomp_jump(c, 0x68b365u); return;
}

void fn_0068b365(X86 *RECOMP_CTX c) {
    wr32((c->r[3] + 0x4u), (uint32_t)(c->r[0]));  /* 0068b365 MOV dword ptr [EBX + 0x4],EAX */
    c->eip = 0x68b365u; recomp_jump(c, 0x68b368u); return;
}

void fn_0068b368(X86 *RECOMP_CTX c) {
    c->r[2] = rd32(0xa3a2f0u);  /* 0068b368 MOV EDX,dword ptr [0xa3a2f0] */
    c->eip = 0x68b368u; recomp_jump(c, 0x68b36eu); return;
}

void fn_0068b36e(X86 *RECOMP_CTX c) {
    c->r[3] = c->r[0];  /* 0068b36e MOV EBX,EAX */
    c->eip = 0x68b36eu; recomp_jump(c, 0x68b370u); return;
}

void fn_0068b370(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0068b370 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x68b370u; recomp_jump(c, 0x68b373u); return;
}

void fn_0068b373(X86 *RECOMP_CTX c) {
    {   /* 0068b373 INC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b373u; recomp_jump(c, 0x68b374u); return;
}

void fn_0068b374(X86 *RECOMP_CTX c) {
    {   /* 0068b374 ADD ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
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
    c->eip = 0x68b374u; recomp_jump(c, 0x68b376u); return;
}

void fn_0068b376(X86 *RECOMP_CTX c) {
    {   /* 0068b376 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b376u; recomp_jump(c, 0x68b377u); return;
}

void fn_0068b377(X86 *RECOMP_CTX c) {
    {   /* 0068b377 CMP EAX,ECX */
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
    c->eip = 0x68b377u; recomp_jump(c, 0x68b379u); return;
}

void fn_0068b379(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[7]));  /* 0068b379 MOV dword ptr [EBP + 0x8],EDI */
    c->eip = 0x68b379u; recomp_jump(c, 0x68b37cu); return;
}

void fn_0068b37c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[6]));  /* 0068b37c MOV dword ptr [EBP + 0xc],ESI */
    c->eip = 0x68b37cu; recomp_jump(c, 0x68b37fu); return;
}

void fn_0068b37f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0068b37f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x68b37fu; recomp_jump(c, 0x68b382u); return;
}

void fn_0068b382(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b382u; recomp_jump(c, 0x68b328u); return; }  /* 0068b382 JL 0x68b328 */
    c->eip = 0x68b382u; recomp_jump(c, 0x68b384u); return;
}

void fn_0068b384(X86 *RECOMP_CTX c) {
    {   /* 0068b384 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b384u; recomp_jump(c, 0x68b385u); return;
}

void fn_0068b385(X86 *RECOMP_CTX c) {
    {   /* 0068b385 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b385u; recomp_jump(c, 0x68b386u); return;
}

void fn_0068b386(X86 *RECOMP_CTX c) {
    {   /* 0068b386 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68b386u; recomp_jump(c, 0x68b387u); return;
}

void fn_0068b387(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068b387 MOV ESP,EBP */
    c->eip = 0x68b387u; recomp_jump(c, 0x68b389u); return;
}

void fn_0068b389(X86 *RECOMP_CTX c) {
    {   /* 0068b389 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b389u; recomp_jump(c, 0x68b38au); return;
}

void fn_0068b38a(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0068b38a RET 0x8 */
}

void fn_0068b390(X86 *RECOMP_CTX c) {
    {   /* 0068b390 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b390u; recomp_jump(c, 0x68b391u); return;
}

void fn_0068b391(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b391 MOV EBP,ESP */
    c->eip = 0x68b391u; recomp_jump(c, 0x68b393u); return;
}

void fn_0068b393(X86 *RECOMP_CTX c) {
    {   /* 0068b393 SUB ESP,0x8 */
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
    c->eip = 0x68b393u; recomp_jump(c, 0x68b396u); return;
}

void fn_0068b396(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 0068b396 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x68b396u; recomp_jump(c, 0x68b399u); return;
}

void fn_0068b399(X86 *RECOMP_CTX c) {
    {   /* 0068b399 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b399u; recomp_jump(c, 0x68b39au); return;
}

void fn_0068b39a(X86 *RECOMP_CTX c) {
    {   /* 0068b39a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b39au; recomp_jump(c, 0x68b39bu); return;
}

void fn_0068b39b(X86 *RECOMP_CTX c) {
    {   /* 0068b39b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b39bu; recomp_jump(c, 0x68b39cu); return;
}

void fn_0068b39c(X86 *RECOMP_CTX c) {
    c->r[7] = rd32(0x9fe970u);  /* 0068b39c MOV EDI,dword ptr [0x9fe970] */
    c->eip = 0x68b39cu; recomp_jump(c, 0x68b3a2u); return;
}

void fn_0068b3a2(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b3a2 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b3a2u; recomp_jump(c, 0x68b3a5u); return;
}

void fn_0068b3a5(X86 *RECOMP_CTX c) {
    {   /* 0068b3a5 SUB EDI,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[5] + 0x10u));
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
    c->eip = 0x68b3a5u; recomp_jump(c, 0x68b3a8u); return;
}

void fn_0068b3a8(X86 *RECOMP_CTX c) {
    {   /* 0068b3a8 ADD EDI,EAX */
        uint32_t a_ = c->r[7], b_ = c->r[0];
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
    c->eip = 0x68b3a8u; recomp_jump(c, 0x68b3aau); return;
}

void fn_0068b3aa(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068b3aa MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x68b3aau; recomp_jump(c, 0x68b3adu); return;
}

void fn_0068b3ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 0068b3ad MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x68b3adu; recomp_jump(c, 0x68b3b0u); return;
}

void fn_0068b3b0(X86 *RECOMP_CTX c) {
    {   /* 0068b3b0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b3b0u; recomp_jump(c, 0x68b3b2u); return;
}

void fn_0068b3b2(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0068b3b2 MOV ESI,ECX */
    c->eip = 0x68b3b2u; recomp_jump(c, 0x68b3b4u); return;
}

void fn_0068b3b4(X86 *RECOMP_CTX c) {
    {   /* 0068b3b4 CMP dword ptr [ESI],0x0 */
        uint32_t ad_ = c->r[6];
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
    c->eip = 0x68b3b4u; recomp_jump(c, 0x68b3b7u); return;
}

void fn_0068b3b7(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b3b7u; recomp_jump(c, 0x68b3c3u); return; }  /* 0068b3b7 JE 0x68b3c3 */
    c->eip = 0x68b3b7u; recomp_jump(c, 0x68b3b9u); return;
}

void fn_0068b3b9(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[6] + 0x4u));  /* 0068b3b9 MOV EBX,dword ptr [ESI + 0x4] */
    c->eip = 0x68b3b9u; recomp_jump(c, 0x68b3bcu); return;
}

void fn_0068b3bc(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffff8u);  /* 0068b3bc LEA EDX,dword ptr [EBP + -0x8] */
    c->eip = 0x68b3bcu; recomp_jump(c, 0x68b3bfu); return;
}

void fn_0068b3bf(X86 *RECOMP_CTX c) {
    {   /* 0068b3bf CMP EBX,dword ptr [EDX] */
        uint32_t a_ = c->r[3], b_ = rd32(c->r[2]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b3bfu; recomp_jump(c, 0x68b3c1u); return;
}

void fn_0068b3c1(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b3c1u; recomp_jump(c, 0x68b3ffu); return; }  /* 0068b3c1 JE 0x68b3ff */
    c->eip = 0x68b3c1u; recomp_jump(c, 0x68b3c3u); return;
}

void fn_0068b3c3(X86 *RECOMP_CTX c) {
    {   /* 0068b3c3 INC EAX */
        uint32_t a_ = c->r[0], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b3c3u; recomp_jump(c, 0x68b3c4u); return;
}

void fn_0068b3c4(X86 *RECOMP_CTX c) {
    {   /* 0068b3c4 ADD ESI,0x24 */
        uint32_t a_ = c->r[6], b_ = 0x24u;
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
    c->eip = 0x68b3c4u; recomp_jump(c, 0x68b3c7u); return;
}

void fn_0068b3c7(X86 *RECOMP_CTX c) {
    {   /* 0068b3c7 CMP EAX,0x8 */
        uint32_t a_ = c->r[0], b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b3c7u; recomp_jump(c, 0x68b3cau); return;
}

void fn_0068b3ca(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b3cau; recomp_jump(c, 0x68b3b4u); return; }  /* 0068b3ca JL 0x68b3b4 */
    c->eip = 0x68b3cau; recomp_jump(c, 0x68b3ccu); return;
}

void fn_0068b3cc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068b3cc MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x68b3ccu; recomp_jump(c, 0x68b3cfu); return;
}

void fn_0068b3cf(X86 *RECOMP_CTX c) {
    {   /* 0068b3cf PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b3cfu; recomp_jump(c, 0x68b3d0u); return;
}

void fn_0068b3d0(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[1];  /* 0068b3d0 MOV EDX,ECX */
    c->eip = 0x68b3d0u; recomp_jump(c, 0x68b3d2u); return;
}

void fn_0068b3d2(X86 *RECOMP_CTX c) {
    {   /* 0068b3d2 CALL 0x68b210 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b3d7u);
        recomp_call(c, 0x68b210u);
    }
    c->eip = 0x68b3d2u; recomp_jump(c, 0x68b3d7u); return;
}

void fn_0068b3d7(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068b3d7 MOV ESI,EAX */
    c->eip = 0x68b3d7u; recomp_jump(c, 0x68b3d9u); return;
}

void fn_0068b3d9(X86 *RECOMP_CTX c) {
    {   /* 0068b3d9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b3d9u; recomp_jump(c, 0x68b3dbu); return;
}

void fn_0068b3db(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b3dbu; recomp_jump(c, 0x68b531u); return; }  /* 0068b3db JE 0x68b531 */
    c->eip = 0x68b3dbu; recomp_jump(c, 0x68b3e1u); return;
}

void fn_0068b3e1(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0068b3e1 MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x68b3e1u; recomp_jump(c, 0x68b3e4u); return;
}

void fn_0068b3e4(X86 *RECOMP_CTX c) {
    c->r[1] = (uint32_t)((uint16_t)c->r[7]);  /* 0068b3e4 MOVZX ECX,DI */
    c->eip = 0x68b3e4u; recomp_jump(c, 0x68b3e7u); return;
}

void fn_0068b3e7(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0068b3e7 MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x68b3e7u; recomp_jump(c, 0x68b3eau); return;
}

void fn_0068b3ea(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0xeu), (uint16_t)((uint16_t)c->r[7]));  /* 0068b3ea MOV word ptr [ESI + 0xe],DI */
    c->eip = 0x68b3eau; recomp_jump(c, 0x68b3eeu); return;
}

void fn_0068b3ee(X86 *RECOMP_CTX c) {
    {   /* 0068b3ee ADD EDI,EBX */
        uint32_t a_ = c->r[7], b_ = c->r[3];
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
    c->eip = 0x68b3eeu; recomp_jump(c, 0x68b3f0u); return;
}

void fn_0068b3f0(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 0068b3f0 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x68b3f0u; recomp_jump(c, 0x68b3f3u); return;
}

void fn_0068b3f3(X86 *RECOMP_CTX c) {
    wr16((c->r[6] + 0xcu), (uint16_t)((uint16_t)c->r[7]));  /* 0068b3f3 MOV word ptr [ESI + 0xc],DI */
    c->eip = 0x68b3f3u; recomp_jump(c, 0x68b3f7u); return;
}

void fn_0068b3f7(X86 *RECOMP_CTX c) {
    {   /* 0068b3f7 FSTP float ptr [ESI + 0x10] */
        wrf32((c->r[6] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b3f7u; recomp_jump(c, 0x68b3fau); return;
}

void fn_0068b3fa(X86 *RECOMP_CTX c) {
    c->eip = 0x68b3fau; recomp_jump(c, 0x68b522u); return;  /* 0068b3fa JMP 0x68b522 */
}

void fn_0068b3ff(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((uint16_t)c->r[7]);  /* 0068b3ff MOVZX EDX,DI */
    c->eip = 0x68b3ffu; recomp_jump(c, 0x68b402u); return;
}

void fn_0068b402(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 0068b402 MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x68b402u; recomp_jump(c, 0x68b405u); return;
}

void fn_0068b405(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 0068b405 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x68b405u; recomp_jump(c, 0x68b408u); return;
}

void fn_0068b408(X86 *RECOMP_CTX c) {
    wrf32((c->r[5] + 0xfffffff8u), fto_float(c, ST(c, 0)));  /* 0068b408 FST float ptr [EBP + -0x8] */
    c->eip = 0x68b408u; recomp_jump(c, 0x68b40bu); return;
}

void fn_0068b40b(X86 *RECOMP_CTX c) {
    {   /* 0068b40b FCOMP float ptr [ESI + 0x10] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[6] + 0x10u)));
        fdrop(c);
    }
    c->eip = 0x68b40bu; recomp_jump(c, 0x68b40eu); return;
}

void fn_0068b40e(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0068b40e FNSTSW AX */
    c->eip = 0x68b40eu; recomp_jump(c, 0x68b410u); return;
}

void fn_0068b410(X86 *RECOMP_CTX c) {
    {   /* 0068b410 TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b410u; recomp_jump(c, 0x68b413u); return;
}

void fn_0068b413(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x68b413u; recomp_jump(c, 0x68b437u); return; }  /* 0068b413 JP 0x68b437 */
    c->eip = 0x68b413u; recomp_jump(c, 0x68b415u); return;
}

void fn_0068b415(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x10u)));  /* 0068b415 FLD float ptr [ESI + 0x10] */
    c->eip = 0x68b415u; recomp_jump(c, 0x68b418u); return;
}

void fn_0068b418(X86 *RECOMP_CTX c) {
    {   /* 0068b418 CALL 0x83d84c */
        c->r[4] -= 4; wr32(c->r[4], 0x68b41du);
        recomp_call(c, 0x83d84cu);
    }
    c->eip = 0x68b418u; recomp_jump(c, 0x68b41du); return;
}

void fn_0068b41d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0068b41d MOV ECX,EDI */
    c->eip = 0x68b41du; recomp_jump(c, 0x68b41fu); return;
}

void fn_0068b41f(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[0];  /* 0068b41f MOV EDX,EAX */
    c->eip = 0x68b41fu; recomp_jump(c, 0x68b421u); return;
}

void fn_0068b421(X86 *RECOMP_CTX c) {
    {   /* 0068b421 CALL 0x65f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b426u);
        recomp_call(c, 0x65f150u);
    }
    c->eip = 0x68b421u; recomp_jump(c, 0x68b426u); return;
}

void fn_0068b426(X86 *RECOMP_CTX c) {
    {   /* 0068b426 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b426u; recomp_jump(c, 0x68b428u); return;
}

void fn_0068b428(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b428u; recomp_jump(c, 0x68b437u); return; }  /* 0068b428 JE 0x68b437 */
    c->eip = 0x68b428u; recomp_jump(c, 0x68b42au); return;
}

void fn_0068b42a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0068b42a MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x68b42au; recomp_jump(c, 0x68b42du); return;
}

void fn_0068b42d(X86 *RECOMP_CTX c) {
    {   /* 0068b42d ADD EAX,0xffff */
        uint32_t a_ = c->r[0], b_ = 0xffffu;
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
    c->eip = 0x68b42du; recomp_jump(c, 0x68b432u); return;
}

void fn_0068b432(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0068b432 MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x68b432u; recomp_jump(c, 0x68b435u); return;
}

void fn_0068b435(X86 *RECOMP_CTX c) {
    c->eip = 0x68b435u; recomp_jump(c, 0x68b46du); return;  /* 0068b435 JMP 0x68b46d */
}

void fn_0068b437(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x10u)));  /* 0068b437 FLD float ptr [ESI + 0x10] */
    c->eip = 0x68b437u; recomp_jump(c, 0x68b43au); return;
}

void fn_0068b43a(X86 *RECOMP_CTX c) {
    {   /* 0068b43a FCOMP float ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), (double)rdf32((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x68b43au; recomp_jump(c, 0x68b43du); return;
}

void fn_0068b43d(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0068b43d FNSTSW AX */
    c->eip = 0x68b43du; recomp_jump(c, 0x68b43fu); return;
}

void fn_0068b43f(X86 *RECOMP_CTX c) {
    {   /* 0068b43f TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b43fu; recomp_jump(c, 0x68b442u); return;
}

void fn_0068b442(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x68b442u; recomp_jump(c, 0x68b467u); return; }  /* 0068b442 JP 0x68b467 */
    c->eip = 0x68b442u; recomp_jump(c, 0x68b444u); return;
}

void fn_0068b444(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x10u)));  /* 0068b444 FLD float ptr [ESI + 0x10] */
    c->eip = 0x68b444u; recomp_jump(c, 0x68b447u); return;
}

void fn_0068b447(X86 *RECOMP_CTX c) {
    {   /* 0068b447 CALL 0x83d84c */
        c->r[4] -= 4; wr32(c->r[4], 0x68b44cu);
        recomp_call(c, 0x83d84cu);
    }
    c->eip = 0x68b447u; recomp_jump(c, 0x68b44cu); return;
}

void fn_0068b44c(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 0068b44c MOV EDX,EDI */
    c->eip = 0x68b44cu; recomp_jump(c, 0x68b44eu); return;
}

void fn_0068b44e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068b44e MOV ECX,EAX */
    c->eip = 0x68b44eu; recomp_jump(c, 0x68b450u); return;
}

void fn_0068b450(X86 *RECOMP_CTX c) {
    {   /* 0068b450 CALL 0x65f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b455u);
        recomp_call(c, 0x65f150u);
    }
    c->eip = 0x68b450u; recomp_jump(c, 0x68b455u); return;
}

void fn_0068b455(X86 *RECOMP_CTX c) {
    {   /* 0068b455 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b455u; recomp_jump(c, 0x68b457u); return;
}

void fn_0068b457(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b457u; recomp_jump(c, 0x68b467u); return; }  /* 0068b457 JE 0x68b467 */
    c->eip = 0x68b457u; recomp_jump(c, 0x68b459u); return;
}

void fn_0068b459(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0068b459 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x68b459u; recomp_jump(c, 0x68b45cu); return;
}

void fn_0068b45c(X86 *RECOMP_CTX c) {
    {   /* 0068b45c ADD ECX,0xffff0001 */
        uint32_t a_ = c->r[1], b_ = 0xffff0001u;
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
    c->eip = 0x68b45cu; recomp_jump(c, 0x68b462u); return;
}

void fn_0068b462(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[1]));  /* 0068b462 MOV dword ptr [EBP + 0xc],ECX */
    c->eip = 0x68b462u; recomp_jump(c, 0x68b465u); return;
}

void fn_0068b465(X86 *RECOMP_CTX c) {
    c->eip = 0x68b465u; recomp_jump(c, 0x68b46du); return;  /* 0068b465 JMP 0x68b46d */
}

void fn_0068b467(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0068b467 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x68b467u; recomp_jump(c, 0x68b46au); return;
}

void fn_0068b46a(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[2]));  /* 0068b46a MOV dword ptr [EBP + 0xc],EDX */
    c->eip = 0x68b46au; recomp_jump(c, 0x68b46du); return;
}

void fn_0068b46d(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x10u)));  /* 0068b46d FLD float ptr [ESI + 0x10] */
    c->eip = 0x68b46du; recomp_jump(c, 0x68b470u); return;
}

void fn_0068b470(X86 *RECOMP_CTX c) {
    {   /* 0068b470 FMUL double ptr [0x90bc00] */
        double v_ = rdf64(0x90bc00u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x68b470u; recomp_jump(c, 0x68b476u); return;
}

void fn_0068b476(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 0068b476 FILD dword ptr [EBP + 0xc] */
    c->eip = 0x68b476u; recomp_jump(c, 0x68b479u); return;
}

void fn_0068b479(X86 *RECOMP_CTX c) {
    {   /* 0068b479 FMUL double ptr [0x90bbf8] */
        double v_ = rdf64(0x90bbf8u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x68b479u; recomp_jump(c, 0x68b47fu); return;
}

void fn_0068b47f(X86 *RECOMP_CTX c) {
    {   /* 0068b47f FADDP ST1 */
        fset(c, 1, fx87(c, ST(c, 1) + ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b47fu; recomp_jump(c, 0x68b481u); return;
}

void fn_0068b481(X86 *RECOMP_CTX c) {
    wrf32((c->r[6] + 0x10u), fto_float(c, ST(c, 0)));  /* 0068b481 FST float ptr [ESI + 0x10] */
    c->eip = 0x68b481u; recomp_jump(c, 0x68b484u); return;
}

void fn_0068b484(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), (double)rdf32(0x93c850u));  /* 0068b484 FCOM float ptr [0x93c850] */
    c->eip = 0x68b484u; recomp_jump(c, 0x68b48au); return;
}

void fn_0068b48a(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0068b48a FNSTSW AX */
    c->eip = 0x68b48au; recomp_jump(c, 0x68b48cu); return;
}

void fn_0068b48c(X86 *RECOMP_CTX c) {
    {   /* 0068b48c TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b48cu; recomp_jump(c, 0x68b48fu); return;
}

void fn_0068b48f(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x68b48fu; recomp_jump(c, 0x68b49cu); return; }  /* 0068b48f JP 0x68b49c */
    c->eip = 0x68b48fu; recomp_jump(c, 0x68b491u); return;
}

void fn_0068b491(X86 *RECOMP_CTX c) {
    {   /* 0068b491 FADD float ptr [0x8fcbf8] */
        double v_ = (double)rdf32(0x8fcbf8u);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x68b491u; recomp_jump(c, 0x68b497u); return;
}

void fn_0068b497(X86 *RECOMP_CTX c) {
    {   /* 0068b497 FSTP float ptr [ESI + 0x10] */
        wrf32((c->r[6] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b497u; recomp_jump(c, 0x68b49au); return;
}

void fn_0068b49a(X86 *RECOMP_CTX c) {
    c->eip = 0x68b49au; recomp_jump(c, 0x68b4b6u); return;  /* 0068b49a JMP 0x68b4b6 */
}

void fn_0068b49c(X86 *RECOMP_CTX c) {
    fcom(c, ST(c, 0), (double)rdf32(0x8fcbf8u));  /* 0068b49c FCOM float ptr [0x8fcbf8] */
    c->eip = 0x68b49cu; recomp_jump(c, 0x68b4a2u); return;
}

void fn_0068b4a2(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0068b4a2 FNSTSW AX */
    c->eip = 0x68b4a2u; recomp_jump(c, 0x68b4a4u); return;
}

void fn_0068b4a4(X86 *RECOMP_CTX c) {
    {   /* 0068b4a4 TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b4a4u; recomp_jump(c, 0x68b4a7u); return;
}

void fn_0068b4a7(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b4a7u; recomp_jump(c, 0x68b4b4u); return; }  /* 0068b4a7 JNE 0x68b4b4 */
    c->eip = 0x68b4a7u; recomp_jump(c, 0x68b4a9u); return;
}

void fn_0068b4a9(X86 *RECOMP_CTX c) {
    {   /* 0068b4a9 FSUB float ptr [0x8fcbf8] */
        double v_ = (double)rdf32(0x8fcbf8u);
        fset(c, 0, fx87(c, ST(c, 0) - v_));
    }
    c->eip = 0x68b4a9u; recomp_jump(c, 0x68b4afu); return;
}

void fn_0068b4af(X86 *RECOMP_CTX c) {
    {   /* 0068b4af FSTP float ptr [ESI + 0x10] */
        wrf32((c->r[6] + 0x10u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b4afu; recomp_jump(c, 0x68b4b2u); return;
}

void fn_0068b4b2(X86 *RECOMP_CTX c) {
    c->eip = 0x68b4b2u; recomp_jump(c, 0x68b4b6u); return;  /* 0068b4b2 JMP 0x68b4b6 */
}

void fn_0068b4b4(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0068b4b4 FSTP ST0 */
    c->eip = 0x68b4b4u; recomp_jump(c, 0x68b4b6u); return;
}

void fn_0068b4b6(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[6] + 0x10u)));  /* 0068b4b6 FLD float ptr [ESI + 0x10] */
    c->eip = 0x68b4b6u; recomp_jump(c, 0x68b4b9u); return;
}

void fn_0068b4b9(X86 *RECOMP_CTX c) {
    {   /* 0068b4b9 CALL 0x83d84c */
        c->r[4] -= 4; wr32(c->r[4], 0x68b4beu);
        recomp_call(c, 0x83d84cu);
    }
    c->eip = 0x68b4b9u; recomp_jump(c, 0x68b4beu); return;
}

void fn_0068b4be(X86 *RECOMP_CTX c) {
    {   /* 0068b4be XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b4beu; recomp_jump(c, 0x68b4c0u); return;
}

void fn_0068b4c0(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[7] & 0xffff0000u) | ((rd16((c->r[6] + 0xeu))) & 0xffffu);  /* 0068b4c0 MOV DI,word ptr [ESI + 0xe] */
    c->eip = 0x68b4c0u; recomp_jump(c, 0x68b4c4u); return;
}

void fn_0068b4c4(X86 *RECOMP_CTX c) {
    {   /* 0068b4c4 SUB DI,AX */
        uint32_t a_ = (uint16_t)c->r[7], b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->r[7] = (c->r[7] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b4c4u; recomp_jump(c, 0x68b4c7u); return;
}

void fn_0068b4c7(X86 *RECOMP_CTX c) {
    c->r[2] = 0xau;  /* 0068b4c7 MOV EDX,0xa */
    c->eip = 0x68b4c7u; recomp_jump(c, 0x68b4ccu); return;
}

void fn_0068b4cc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[7];  /* 0068b4cc MOV ECX,EDI */
    c->eip = 0x68b4ccu; recomp_jump(c, 0x68b4ceu); return;
}

void fn_0068b4ce(X86 *RECOMP_CTX c) {
    {   /* 0068b4ce CALL 0x65f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b4d3u);
        recomp_call(c, 0x65f150u);
    }
    c->eip = 0x68b4ceu; recomp_jump(c, 0x68b4d3u); return;
}

void fn_0068b4d3(X86 *RECOMP_CTX c) {
    {   /* 0068b4d3 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b4d3u; recomp_jump(c, 0x68b4d5u); return;
}

void fn_0068b4d5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b4d5u; recomp_jump(c, 0x68b4f6u); return; }  /* 0068b4d5 JE 0x68b4f6 */
    c->eip = 0x68b4d5u; recomp_jump(c, 0x68b4d7u); return;
}

void fn_0068b4d7(X86 *RECOMP_CTX c) {
    {   /* 0068b4d7 DEC word ptr [ESI + 0xe] */
        uint32_t ad_ = (c->r[6] + 0xeu);
        uint32_t a_ = rd16(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b4d7u; recomp_jump(c, 0x68b4dbu); return;
}

void fn_0068b4db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0xa3a2f0u);  /* 0068b4db MOV EAX,dword ptr [0xa3a2f0] */
    c->eip = 0x68b4dbu; recomp_jump(c, 0x68b4e0u); return;
}

void fn_0068b4e0(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0068b4e0 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x68b4e0u; recomp_jump(c, 0x68b4e3u); return;
}

void fn_0068b4e3(X86 *RECOMP_CTX c) {
    {   /* 0068b4e3 CMP ECX,EAX */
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
    c->eip = 0x68b4e3u; recomp_jump(c, 0x68b4e5u); return;
}

void fn_0068b4e5(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b4e5u; recomp_jump(c, 0x68b531u); return; }  /* 0068b4e5 JE 0x68b531 */
    c->eip = 0x68b4e5u; recomp_jump(c, 0x68b4e7u); return;
}

void fn_0068b4e7(X86 *RECOMP_CTX c) {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 0068b4e7 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x68b4e7u; recomp_jump(c, 0x68b4eau); return;
}

void fn_0068b4ea(X86 *RECOMP_CTX c) {
    {   /* 0068b4ea ADD EDX,EAX */
        uint32_t a_ = c->r[2], b_ = c->r[0];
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
    c->eip = 0x68b4eau; recomp_jump(c, 0x68b4ecu); return;
}

void fn_0068b4ec(X86 *RECOMP_CTX c) {
    {   /* 0068b4ec SUB ECX,EAX */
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
    c->eip = 0x68b4ecu; recomp_jump(c, 0x68b4eeu); return;
}

void fn_0068b4ee(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b4ee MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b4eeu; recomp_jump(c, 0x68b4f1u); return;
}

void fn_0068b4f1(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0068b4f1 MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x68b4f1u; recomp_jump(c, 0x68b4f4u); return;
}

void fn_0068b4f4(X86 *RECOMP_CTX c) {
    c->eip = 0x68b4f4u; recomp_jump(c, 0x68b50au); return;  /* 0068b4f4 JMP 0x68b50a */
}

void fn_0068b4f6(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[7];  /* 0068b4f6 MOV EDX,EDI */
    c->eip = 0x68b4f6u; recomp_jump(c, 0x68b4f8u); return;
}

void fn_0068b4f8(X86 *RECOMP_CTX c) {
    c->r[1] = 0xfffbu;  /* 0068b4f8 MOV ECX,0xfffb */
    c->eip = 0x68b4f8u; recomp_jump(c, 0x68b4fdu); return;
}

void fn_0068b4fd(X86 *RECOMP_CTX c) {
    {   /* 0068b4fd CALL 0x65f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b502u);
        recomp_call(c, 0x65f150u);
    }
    c->eip = 0x68b4fdu; recomp_jump(c, 0x68b502u); return;
}

void fn_0068b502(X86 *RECOMP_CTX c) {
    {   /* 0068b502 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b502u; recomp_jump(c, 0x68b504u); return;
}

void fn_0068b504(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b504u; recomp_jump(c, 0x68b50au); return; }  /* 0068b504 JE 0x68b50a */
    c->eip = 0x68b504u; recomp_jump(c, 0x68b506u); return;
}

void fn_0068b506(X86 *RECOMP_CTX c) {
    {   /* 0068b506 INC word ptr [ESI + 0xe] */
        uint32_t ad_ = (c->r[6] + 0xeu);
        uint32_t a_ = rd16(ad_), b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b506u; recomp_jump(c, 0x68b50au); return;
}

void fn_0068b50a(X86 *RECOMP_CTX c) {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0068b50a MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x68b50au; recomp_jump(c, 0x68b50du); return;
}

void fn_0068b50d(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x14u));  /* 0068b50d MOV ECX,dword ptr [EBP + 0x14] */
    c->eip = 0x68b50du; recomp_jump(c, 0x68b510u); return;
}

void fn_0068b510(X86 *RECOMP_CTX c) {
    {   /* 0068b510 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b510u; recomp_jump(c, 0x68b512u); return;
}

void fn_0068b512(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[2] & 0xffff0000u) | ((rd16((c->r[6] + 0xeu))) & 0xffffu);  /* 0068b512 MOV DX,word ptr [ESI + 0xe] */
    c->eip = 0x68b512u; recomp_jump(c, 0x68b516u); return;
}

void fn_0068b516(X86 *RECOMP_CTX c) {
    {   /* 0068b516 ADD DX,BX */
        uint32_t a_ = (uint16_t)c->r[2], b_ = (uint16_t)c->r[3];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->r[2] = (c->r[2] & 0xffff0000u) | ((r_) & 0xffffu);
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b516u; recomp_jump(c, 0x68b519u); return;
}

void fn_0068b519(X86 *RECOMP_CTX c) {
    {   /* 0068b519 CALL 0x65f150 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b51eu);
        recomp_call(c, 0x65f150u);
    }
    c->eip = 0x68b519u; recomp_jump(c, 0x68b51eu); return;
}

void fn_0068b51e(X86 *RECOMP_CTX c) {
    {   /* 0068b51e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b51eu; recomp_jump(c, 0x68b520u); return;
}

void fn_0068b520(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b520u; recomp_jump(c, 0x68b531u); return; }  /* 0068b520 JNE 0x68b531 */
    c->eip = 0x68b520u; recomp_jump(c, 0x68b522u); return;
}

void fn_0068b522(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 0068b522 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x68b522u; recomp_jump(c, 0x68b525u); return;
}

void fn_0068b525(X86 *RECOMP_CTX c) {
    {   /* 0068b525 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b525u; recomp_jump(c, 0x68b526u); return;
}

void fn_0068b526(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0068b526 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x68b526u; recomp_jump(c, 0x68b529u); return;
}

void fn_0068b529(X86 *RECOMP_CTX c) {
    {   /* 0068b529 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b529u; recomp_jump(c, 0x68b52au); return;
}

void fn_0068b52a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068b52a MOV ECX,ESI */
    c->eip = 0x68b52au; recomp_jump(c, 0x68b52cu); return;
}

void fn_0068b52c(X86 *RECOMP_CTX c) {
    {   /* 0068b52c CALL 0x68b2b0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b531u);
        recomp_call(c, 0x68b2b0u);
    }
    c->eip = 0x68b52cu; recomp_jump(c, 0x68b531u); return;
}

void fn_0068b531(X86 *RECOMP_CTX c) {
    {   /* 0068b531 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b531u; recomp_jump(c, 0x68b532u); return;
}

void fn_0068b532(X86 *RECOMP_CTX c) {
    {   /* 0068b532 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b532u; recomp_jump(c, 0x68b533u); return;
}

void fn_0068b533(X86 *RECOMP_CTX c) {
    {   /* 0068b533 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68b533u; recomp_jump(c, 0x68b534u); return;
}

void fn_0068b534(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068b534 MOV ESP,EBP */
    c->eip = 0x68b534u; recomp_jump(c, 0x68b536u); return;
}

void fn_0068b536(X86 *RECOMP_CTX c) {
    {   /* 0068b536 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b536u; recomp_jump(c, 0x68b537u); return;
}

void fn_0068b537(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 0068b537 RET 0x10 */
}

void fn_0068b660(X86 *RECOMP_CTX c) {
    {   /* 0068b660 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b660u; recomp_jump(c, 0x68b661u); return;
}

void fn_0068b661(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b661 MOV EBP,ESP */
    c->eip = 0x68b661u; recomp_jump(c, 0x68b663u); return;
}

void fn_0068b663(X86 *RECOMP_CTX c) {
    {   /* 0068b663 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b663u; recomp_jump(c, 0x68b664u); return;
}

void fn_0068b664(X86 *RECOMP_CTX c) {
    {   /* 0068b664 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b664u; recomp_jump(c, 0x68b665u); return;
}

void fn_0068b665(X86 *RECOMP_CTX c) {
    {   /* 0068b665 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b665u; recomp_jump(c, 0x68b666u); return;
}

void fn_0068b666(X86 *RECOMP_CTX c) {
    {   /* 0068b666 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b666u; recomp_jump(c, 0x68b668u); return;
}

void fn_0068b668(X86 *RECOMP_CTX c) {
    {   /* 0068b668 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b668u; recomp_jump(c, 0x68b66au); return;
}

void fn_0068b66a(X86 *RECOMP_CTX c) {
    {   /* 0068b66a TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b66au; recomp_jump(c, 0x68b66cu); return;
}

void fn_0068b66c(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x68b66cu; recomp_jump(c, 0x68b689u); return; }  /* 0068b66c JLE 0x68b689 */
    c->eip = 0x68b66cu; recomp_jump(c, 0x68b66eu); return;
}

void fn_0068b66e(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[7];  /* 0068b66e MOV EDI,EDI */
    c->eip = 0x68b66eu; recomp_jump(c, 0x68b670u); return;
}

void fn_0068b670(X86 *RECOMP_CTX c) {
    {   /* 0068b670 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b670u; recomp_jump(c, 0x68b672u); return;
}

void fn_0068b672(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | ((rd16((c->r[1] + c->r[6] * 2u))) & 0xffffu);  /* 0068b672 MOV AX,word ptr [ECX + ESI*0x2] */
    c->eip = 0x68b672u; recomp_jump(c, 0x68b676u); return;
}

void fn_0068b676(X86 *RECOMP_CTX c) {
    {   /* 0068b676 TEST AX,AX */
        uint32_t r_ = ((uint16_t)c->r[0] & (uint16_t)c->r[0]) & 0xffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b676u; recomp_jump(c, 0x68b679u); return;
}

void fn_0068b679(X86 *RECOMP_CTX c) {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x68b679u; recomp_jump(c, 0x68b67du); return; }  /* 0068b679 JGE 0x68b67d */
    c->eip = 0x68b679u; recomp_jump(c, 0x68b67bu); return;
}

void fn_0068b67b(X86 *RECOMP_CTX c) {
    {   /* 0068b67b NEG EAX */
        uint32_t b_ = c->r[0], a_ = 0u;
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
    c->eip = 0x68b67bu; recomp_jump(c, 0x68b67du); return;
}

void fn_0068b67d(X86 *RECOMP_CTX c) {
    {   /* 0068b67d CMP AX,DI */
        uint32_t a_ = (uint16_t)c->r[0], b_ = (uint16_t)c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b67du; recomp_jump(c, 0x68b680u); return;
}

void fn_0068b680(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x68b680u; recomp_jump(c, 0x68b684u); return; }  /* 0068b680 JLE 0x68b684 */
    c->eip = 0x68b680u; recomp_jump(c, 0x68b682u); return;
}

void fn_0068b682(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068b682 MOV EDI,EAX */
    c->eip = 0x68b682u; recomp_jump(c, 0x68b684u); return;
}

void fn_0068b684(X86 *RECOMP_CTX c) {
    {   /* 0068b684 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b684u; recomp_jump(c, 0x68b685u); return;
}

void fn_0068b685(X86 *RECOMP_CTX c) {
    {   /* 0068b685 CMP ESI,EDX */
        uint32_t a_ = c->r[6], b_ = c->r[2];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b685u; recomp_jump(c, 0x68b687u); return;
}

void fn_0068b687(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b687u; recomp_jump(c, 0x68b670u); return; }  /* 0068b687 JL 0x68b670 */
    c->eip = 0x68b687u; recomp_jump(c, 0x68b689u); return;
}

void fn_0068b689(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int16_t)((uint16_t)c->r[7]);  /* 0068b689 MOVSX EAX,DI */
    c->eip = 0x68b689u; recomp_jump(c, 0x68b68cu); return;
}

void fn_0068b68c(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 0068b68c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x68b68cu; recomp_jump(c, 0x68b68fu); return;
}

void fn_0068b68f(X86 *RECOMP_CTX c) {
    {   /* 0068b68f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b68fu; recomp_jump(c, 0x68b690u); return;
}

void fn_0068b690(X86 *RECOMP_CTX c) {
    {   /* 0068b690 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b690u; recomp_jump(c, 0x68b691u); return;
}

void fn_0068b691(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b691 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b691u; recomp_jump(c, 0x68b694u); return;
}

void fn_0068b694(X86 *RECOMP_CTX c) {
    {   /* 0068b694 FMUL double ptr [0x90bc08] */
        double v_ = rdf64(0x90bc08u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x68b694u; recomp_jump(c, 0x68b69au); return;
}

void fn_0068b69a(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068b69a MOV ESP,EBP */
    c->eip = 0x68b69au; recomp_jump(c, 0x68b69cu); return;
}

void fn_0068b69c(X86 *RECOMP_CTX c) {
    {   /* 0068b69c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b69cu; recomp_jump(c, 0x68b69du); return;
}

void fn_0068b69d(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068b69d RET */
}

void fn_0068b6a0(X86 *RECOMP_CTX c) {
    {   /* 0068b6a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b6a0u; recomp_jump(c, 0x68b6a1u); return;
}

void fn_0068b6a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b6a1 MOV EBP,ESP */
    c->eip = 0x68b6a1u; recomp_jump(c, 0x68b6a3u); return;
}

void fn_0068b6a3(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 0068b6a3 FLD double ptr [0x880f08] */
    c->eip = 0x68b6a3u; recomp_jump(c, 0x68b6a9u); return;
}

void fn_0068b6a9(X86 *RECOMP_CTX c) {
    {   /* 0068b6a9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b6a9u; recomp_jump(c, 0x68b6aau); return;
}

void fn_0068b6aa(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 0068b6aa FLD double ptr [EBP + 0x8] */
    c->eip = 0x68b6aau; recomp_jump(c, 0x68b6adu); return;
}

void fn_0068b6ad(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[2];  /* 0068b6ad MOV EDI,EDX */
    c->eip = 0x68b6adu; recomp_jump(c, 0x68b6afu); return;
}

void fn_0068b6af(X86 *RECOMP_CTX c) {
    {   /* 0068b6af FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x68b6afu; recomp_jump(c, 0x68b6b1u); return;
}

void fn_0068b6b1(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0068b6b1 FNSTSW AX */
    c->eip = 0x68b6b1u; recomp_jump(c, 0x68b6b3u); return;
}

void fn_0068b6b3(X86 *RECOMP_CTX c) {
    {   /* 0068b6b3 TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b6b3u; recomp_jump(c, 0x68b6b6u); return;
}

void fn_0068b6b6(X86 *RECOMP_CTX c) {
    if (c->eflags_pf) { c->eip = 0x68b6b6u; recomp_jump(c, 0x68b6c2u); return; }  /* 0068b6b6 JP 0x68b6c2 */
    c->eip = 0x68b6b6u; recomp_jump(c, 0x68b6b8u); return;
}

void fn_0068b6b8(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0068b6b8 MOV EAX,0x1 */
    c->eip = 0x68b6b8u; recomp_jump(c, 0x68b6bdu); return;
}

void fn_0068b6bd(X86 *RECOMP_CTX c) {
    {   /* 0068b6bd POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b6bdu; recomp_jump(c, 0x68b6beu); return;
}

void fn_0068b6be(X86 *RECOMP_CTX c) {
    {   /* 0068b6be POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b6beu; recomp_jump(c, 0x68b6bfu); return;
}

void fn_0068b6bf(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0068b6bf RET 0x8 */
}

void fn_0068b6c2(X86 *RECOMP_CTX c) {
    {   /* 0068b6c2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b6c2u; recomp_jump(c, 0x68b6c3u); return;
}

void fn_0068b6c3(X86 *RECOMP_CTX c) {
    {   /* 0068b6c3 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b6c3u; recomp_jump(c, 0x68b6c5u); return;
}

void fn_0068b6c5(X86 *RECOMP_CTX c) {
    {   /* 0068b6c5 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b6c5u; recomp_jump(c, 0x68b6c7u); return;
}

void fn_0068b6c7(X86 *RECOMP_CTX c) {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x68b6c7u; recomp_jump(c, 0x68b6f1u); return; }  /* 0068b6c7 JLE 0x68b6f1 */
    c->eip = 0x68b6c7u; recomp_jump(c, 0x68b6c9u); return;
}

void fn_0068b6c9(X86 *RECOMP_CTX c) {
    fpush(c, rdf64((c->r[5] + 0x8u)));  /* 0068b6c9 FLD double ptr [EBP + 0x8] */
    c->eip = 0x68b6c9u; recomp_jump(c, 0x68b6ccu); return;
}

void fn_0068b6cc(X86 *RECOMP_CTX c) {
    {   /* 0068b6cc FMUL double ptr [0x89c178] */
        double v_ = rdf64(0x89c178u);
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x68b6ccu; recomp_jump(c, 0x68b6d2u); return;
}

void fn_0068b6d2(X86 *RECOMP_CTX c) {
    c->r[0] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + c->r[6] * 2u)));  /* 0068b6d2 MOVSX EAX,word ptr [ECX + ESI*0x2] */
    c->eip = 0x68b6d2u; recomp_jump(c, 0x68b6d6u); return;
}

void fn_0068b6d6(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)((int32_t)c->r[0] >> 31);  /* 0068b6d6 CDQ */
    c->eip = 0x68b6d6u; recomp_jump(c, 0x68b6d7u); return;
}

void fn_0068b6d7(X86 *RECOMP_CTX c) {
    {   /* 0068b6d7 XOR EAX,EDX */
        uint32_t r_ = (c->r[0] ^ c->r[2]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b6d7u; recomp_jump(c, 0x68b6d9u); return;
}

void fn_0068b6d9(X86 *RECOMP_CTX c) {
    {   /* 0068b6d9 SUB EAX,EDX */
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
    c->eip = 0x68b6d9u; recomp_jump(c, 0x68b6dbu); return;
}

void fn_0068b6db(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 0068b6db MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x68b6dbu; recomp_jump(c, 0x68b6deu); return;
}

void fn_0068b6de(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xcu)));  /* 0068b6de FILD dword ptr [EBP + 0xc] */
    c->eip = 0x68b6deu; recomp_jump(c, 0x68b6e1u); return;
}

void fn_0068b6e1(X86 *RECOMP_CTX c) {
    {   /* 0068b6e1 FCOMP ST1 */
        fcom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
    }
    c->eip = 0x68b6e1u; recomp_jump(c, 0x68b6e3u); return;
}

void fn_0068b6e3(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 0068b6e3 FNSTSW AX */
    c->eip = 0x68b6e3u; recomp_jump(c, 0x68b6e5u); return;
}

void fn_0068b6e5(X86 *RECOMP_CTX c) {
    {   /* 0068b6e5 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b6e5u; recomp_jump(c, 0x68b6e8u); return;
}

void fn_0068b6e8(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68b6e8u; recomp_jump(c, 0x68b6f9u); return; }  /* 0068b6e8 JE 0x68b6f9 */
    c->eip = 0x68b6e8u; recomp_jump(c, 0x68b6eau); return;
}

void fn_0068b6ea(X86 *RECOMP_CTX c) {
    {   /* 0068b6ea INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b6eau; recomp_jump(c, 0x68b6ebu); return;
}

void fn_0068b6eb(X86 *RECOMP_CTX c) {
    {   /* 0068b6eb CMP ESI,EDI */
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
    c->eip = 0x68b6ebu; recomp_jump(c, 0x68b6edu); return;
}

void fn_0068b6ed(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b6edu; recomp_jump(c, 0x68b6d2u); return; }  /* 0068b6ed JL 0x68b6d2 */
    c->eip = 0x68b6edu; recomp_jump(c, 0x68b6efu); return;
}

void fn_0068b6ef(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0068b6ef FSTP ST0 */
    c->eip = 0x68b6efu; recomp_jump(c, 0x68b6f1u); return;
}

void fn_0068b6f1(X86 *RECOMP_CTX c) {
    {   /* 0068b6f1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b6f1u; recomp_jump(c, 0x68b6f2u); return;
}

void fn_0068b6f2(X86 *RECOMP_CTX c) {
    {   /* 0068b6f2 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b6f2u; recomp_jump(c, 0x68b6f4u); return;
}

void fn_0068b6f4(X86 *RECOMP_CTX c) {
    {   /* 0068b6f4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b6f4u; recomp_jump(c, 0x68b6f5u); return;
}

void fn_0068b6f5(X86 *RECOMP_CTX c) {
    {   /* 0068b6f5 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b6f5u; recomp_jump(c, 0x68b6f6u); return;
}

void fn_0068b6f6(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0068b6f6 RET 0x8 */
}

void fn_0068b6f9(X86 *RECOMP_CTX c) {
    {   /* 0068b6f9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b6f9u; recomp_jump(c, 0x68b6fau); return;
}

void fn_0068b6fa(X86 *RECOMP_CTX c) {
    fdrop(c);  /* 0068b6fa FSTP ST0 */
    c->eip = 0x68b6fau; recomp_jump(c, 0x68b6fcu); return;
}

void fn_0068b6fc(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0068b6fc MOV EAX,0x1 */
    c->eip = 0x68b6fcu; recomp_jump(c, 0x68b701u); return;
}

void fn_0068b701(X86 *RECOMP_CTX c) {
    {   /* 0068b701 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b701u; recomp_jump(c, 0x68b702u); return;
}

void fn_0068b702(X86 *RECOMP_CTX c) {
    {   /* 0068b702 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b702u; recomp_jump(c, 0x68b703u); return;
}

void fn_0068b703(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 0068b703 RET 0x8 */
}

void fn_0068b8a0(X86 *RECOMP_CTX c) {
    {   /* 0068b8a0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b8a0u; recomp_jump(c, 0x68b8a1u); return;
}

void fn_0068b8a1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b8a1 MOV EBP,ESP */
    c->eip = 0x68b8a1u; recomp_jump(c, 0x68b8a3u); return;
}

void fn_0068b8a3(X86 *RECOMP_CTX c) {
    {   /* 0068b8a3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b8a3u; recomp_jump(c, 0x68b8a4u); return;
}

void fn_0068b8a4(X86 *RECOMP_CTX c) {
    {   /* 0068b8a4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b8a4u; recomp_jump(c, 0x68b8a5u); return;
}

void fn_0068b8a5(X86 *RECOMP_CTX c) {
    {   /* 0068b8a5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b8a5u; recomp_jump(c, 0x68b8a6u); return;
}

void fn_0068b8a6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068b8a6 MOV EDI,ECX */
    c->eip = 0x68b8a6u; recomp_jump(c, 0x68b8a8u); return;
}

void fn_0068b8a8(X86 *RECOMP_CTX c) {
    c->r[1] = 0x97b284u;  /* 0068b8a8 MOV ECX,0x97b284 */
    c->eip = 0x68b8a8u; recomp_jump(c, 0x68b8adu); return;
}

void fn_0068b8ad(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x1u));  /* 0068b8ad MOV dword ptr [EBP + -0x4],0x1 */
    c->eip = 0x68b8adu; recomp_jump(c, 0x68b8b4u); return;
}

void fn_0068b8b4(X86 *RECOMP_CTX c) {
    {   /* 0068b8b4 CALL 0x7385e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b8b9u);
        recomp_call(c, 0x7385e0u);
    }
    c->eip = 0x68b8b4u; recomp_jump(c, 0x68b8b9u); return;
}

void fn_0068b8b9(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068b8b9 MOV ESI,EAX */
    c->eip = 0x68b8b9u; recomp_jump(c, 0x68b8bbu); return;
}

void fn_0068b8bb(X86 *RECOMP_CTX c) {
    {   /* 0068b8bb TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b8bbu; recomp_jump(c, 0x68b8bdu); return;
}

void fn_0068b8bd(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68b8bdu; recomp_jump(c, 0x68b8c5u); return; }  /* 0068b8bd JNE 0x68b8c5 */
    c->eip = 0x68b8bdu; recomp_jump(c, 0x68b8bfu); return;
}

void fn_0068b8bf(X86 *RECOMP_CTX c) {
    {   /* 0068b8bf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b8bfu; recomp_jump(c, 0x68b8c0u); return;
}

void fn_0068b8c0(X86 *RECOMP_CTX c) {
    {   /* 0068b8c0 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b8c0u; recomp_jump(c, 0x68b8c1u); return;
}

void fn_0068b8c1(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068b8c1 MOV ESP,EBP */
    c->eip = 0x68b8c1u; recomp_jump(c, 0x68b8c3u); return;
}

void fn_0068b8c3(X86 *RECOMP_CTX c) {
    {   /* 0068b8c3 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b8c3u; recomp_jump(c, 0x68b8c4u); return;
}

void fn_0068b8c4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068b8c4 RET */
}

void fn_0068b8c5(X86 *RECOMP_CTX c) {
    c->r[0] = (c->r[5] + 0xfffffffcu);  /* 0068b8c5 LEA EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x68b8c5u; recomp_jump(c, 0x68b8c8u); return;
}

void fn_0068b8c8(X86 *RECOMP_CTX c) {
    {   /* 0068b8c8 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b8c8u; recomp_jump(c, 0x68b8c9u); return;
}

void fn_0068b8c9(X86 *RECOMP_CTX c) {
    {   /* 0068b8c9 XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b8c9u; recomp_jump(c, 0x68b8cbu); return;
}

void fn_0068b8cb(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068b8cb MOV ECX,ESI */
    c->eip = 0x68b8cbu; recomp_jump(c, 0x68b8cdu); return;
}

void fn_0068b8cd(X86 *RECOMP_CTX c) {
    {   /* 0068b8cd CALL 0x738670 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b8d2u);
        recomp_call(c, 0x738670u);
    }
    c->eip = 0x68b8cdu; recomp_jump(c, 0x68b8d2u); return;
}

void fn_0068b8d2(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(c->r[6]));  /* 0068b8d2 MOV dword ptr [EDI],ESI */
    c->eip = 0x68b8d2u; recomp_jump(c, 0x68b8d4u); return;
}

void fn_0068b8d4(X86 *RECOMP_CTX c) {
    {   /* 0068b8d4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68b8d4u; recomp_jump(c, 0x68b8d5u); return;
}

void fn_0068b8d5(X86 *RECOMP_CTX c) {
    c->r[0] = 0x1u;  /* 0068b8d5 MOV EAX,0x1 */
    c->eip = 0x68b8d5u; recomp_jump(c, 0x68b8dau); return;
}

void fn_0068b8da(X86 *RECOMP_CTX c) {
    {   /* 0068b8da POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b8dau; recomp_jump(c, 0x68b8dbu); return;
}

void fn_0068b8db(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068b8db MOV ESP,EBP */
    c->eip = 0x68b8dbu; recomp_jump(c, 0x68b8ddu); return;
}

void fn_0068b8dd(X86 *RECOMP_CTX c) {
    {   /* 0068b8dd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b8ddu; recomp_jump(c, 0x68b8deu); return;
}

void fn_0068b8de(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068b8de RET */
}

void fn_0068b8e0(X86 *RECOMP_CTX c) {
    c->eip = 0x68b8e0u; recomp_jump(c, 0x738620u); return;  /* 0068b8e0 JMP 0x738620 */
}

void fn_0068b8f0(X86 *RECOMP_CTX c) {
    {   /* 0068b8f0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b8f0u; recomp_jump(c, 0x68b8f1u); return;
}

void fn_0068b8f1(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068b8f1 MOV EBP,ESP */
    c->eip = 0x68b8f1u; recomp_jump(c, 0x68b8f3u); return;
}

void fn_0068b8f3(X86 *RECOMP_CTX c) {
    {   /* 0068b8f3 SUB ESP,0x284 */
        uint32_t a_ = c->r[4], b_ = 0x284u;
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
    c->eip = 0x68b8f3u; recomp_jump(c, 0x68b8f9u); return;
}

void fn_0068b8f9(X86 *RECOMP_CTX c) {
    {   /* 0068b8f9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b8f9u; recomp_jump(c, 0x68b8fau); return;
}

void fn_0068b8fa(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0068b8fa MOV ESI,ECX */
    c->eip = 0x68b8fau; recomp_jump(c, 0x68b8fcu); return;
}

void fn_0068b8fc(X86 *RECOMP_CTX c) {
    {   /* 0068b8fc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b8fcu; recomp_jump(c, 0x68b8feu); return;
}

void fn_0068b8fe(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[2] + 0x4u);  /* 0068b8fe LEA ECX,dword ptr [EDX + 0x4] */
    c->eip = 0x68b8feu; recomp_jump(c, 0x68b901u); return;
}

void fn_0068b901(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xfffffffcu)));  /* 0068b901 MOVSX EDX,word ptr [ECX + -0x4] */
    c->eip = 0x68b901u; recomp_jump(c, 0x68b905u); return;
}

void fn_0068b905(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b905 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b905u; recomp_jump(c, 0x68b908u); return;
}

void fn_0068b908(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xfffffffeu)));  /* 0068b908 MOVSX EDX,word ptr [ECX + -0x2] */
    c->eip = 0x68b908u; recomp_jump(c, 0x68b90cu); return;
}

void fn_0068b90c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b90c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b90cu; recomp_jump(c, 0x68b90fu); return;
}

void fn_0068b90f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b90f MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b90fu; recomp_jump(c, 0x68b912u); return;
}

void fn_0068b912(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16(c->r[1]));  /* 0068b912 MOVSX EDX,word ptr [ECX] */
    c->eip = 0x68b912u; recomp_jump(c, 0x68b915u); return;
}

void fn_0068b915(X86 *RECOMP_CTX c) {
    {   /* 0068b915 FSTP float ptr [EBP + EAX*0x4 + -0x284] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd7cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b915u; recomp_jump(c, 0x68b91cu); return;
}

void fn_0068b91c(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b91c FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b91cu; recomp_jump(c, 0x68b91fu); return;
}

void fn_0068b91f(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b91f MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b91fu; recomp_jump(c, 0x68b922u); return;
}

void fn_0068b922(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0x2u)));  /* 0068b922 MOVSX EDX,word ptr [ECX + 0x2] */
    c->eip = 0x68b922u; recomp_jump(c, 0x68b926u); return;
}

void fn_0068b926(X86 *RECOMP_CTX c) {
    {   /* 0068b926 FSTP float ptr [EBP + EAX*0x4 + -0x280] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd80u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b926u; recomp_jump(c, 0x68b92du); return;
}

void fn_0068b92d(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b92d FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b92du; recomp_jump(c, 0x68b930u); return;
}

void fn_0068b930(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b930 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b930u; recomp_jump(c, 0x68b933u); return;
}

void fn_0068b933(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0x4u)));  /* 0068b933 MOVSX EDX,word ptr [ECX + 0x4] */
    c->eip = 0x68b933u; recomp_jump(c, 0x68b937u); return;
}

void fn_0068b937(X86 *RECOMP_CTX c) {
    {   /* 0068b937 FSTP float ptr [EBP + EAX*0x4 + -0x27c] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd84u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b937u; recomp_jump(c, 0x68b93eu); return;
}

void fn_0068b93e(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b93e FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b93eu; recomp_jump(c, 0x68b941u); return;
}

void fn_0068b941(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b941 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b941u; recomp_jump(c, 0x68b944u); return;
}

void fn_0068b944(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0x6u)));  /* 0068b944 MOVSX EDX,word ptr [ECX + 0x6] */
    c->eip = 0x68b944u; recomp_jump(c, 0x68b948u); return;
}

void fn_0068b948(X86 *RECOMP_CTX c) {
    {   /* 0068b948 FSTP float ptr [EBP + EAX*0x4 + -0x278] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd88u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b948u; recomp_jump(c, 0x68b94fu); return;
}

void fn_0068b94f(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b94f FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b94fu; recomp_jump(c, 0x68b952u); return;
}

void fn_0068b952(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b952 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b952u; recomp_jump(c, 0x68b955u); return;
}

void fn_0068b955(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0x8u)));  /* 0068b955 MOVSX EDX,word ptr [ECX + 0x8] */
    c->eip = 0x68b955u; recomp_jump(c, 0x68b959u); return;
}

void fn_0068b959(X86 *RECOMP_CTX c) {
    {   /* 0068b959 FSTP float ptr [EBP + EAX*0x4 + -0x274] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd8cu), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b959u; recomp_jump(c, 0x68b960u); return;
}

void fn_0068b960(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b960 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b960u; recomp_jump(c, 0x68b963u); return;
}

void fn_0068b963(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b963 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b963u; recomp_jump(c, 0x68b966u); return;
}

void fn_0068b966(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xau)));  /* 0068b966 MOVSX EDX,word ptr [ECX + 0xa] */
    c->eip = 0x68b966u; recomp_jump(c, 0x68b96au); return;
}

void fn_0068b96a(X86 *RECOMP_CTX c) {
    {   /* 0068b96a FSTP float ptr [EBP + EAX*0x4 + -0x270] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd90u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b96au; recomp_jump(c, 0x68b971u); return;
}

void fn_0068b971(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b971 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b971u; recomp_jump(c, 0x68b974u); return;
}

void fn_0068b974(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b974 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b974u; recomp_jump(c, 0x68b977u); return;
}

void fn_0068b977(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xcu)));  /* 0068b977 MOVSX EDX,word ptr [ECX + 0xc] */
    c->eip = 0x68b977u; recomp_jump(c, 0x68b97bu); return;
}

void fn_0068b97b(X86 *RECOMP_CTX c) {
    {   /* 0068b97b FSTP float ptr [EBP + EAX*0x4 + -0x26c] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd94u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b97bu; recomp_jump(c, 0x68b982u); return;
}

void fn_0068b982(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b982 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b982u; recomp_jump(c, 0x68b985u); return;
}

void fn_0068b985(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b985 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b985u; recomp_jump(c, 0x68b988u); return;
}

void fn_0068b988(X86 *RECOMP_CTX c) {
    c->r[2] = (uint32_t)(int32_t)(int16_t)(rd16((c->r[1] + 0xeu)));  /* 0068b988 MOVSX EDX,word ptr [ECX + 0xe] */
    c->eip = 0x68b988u; recomp_jump(c, 0x68b98cu); return;
}

void fn_0068b98c(X86 *RECOMP_CTX c) {
    {   /* 0068b98c FSTP float ptr [EBP + EAX*0x4 + -0x268] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd98u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b98cu; recomp_jump(c, 0x68b993u); return;
}

void fn_0068b993(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b993 FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b993u; recomp_jump(c, 0x68b996u); return;
}

void fn_0068b996(X86 *RECOMP_CTX c) {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 0068b996 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x68b996u; recomp_jump(c, 0x68b999u); return;
}

void fn_0068b999(X86 *RECOMP_CTX c) {
    {   /* 0068b999 ADD EAX,0xa */
        uint32_t a_ = c->r[0], b_ = 0xau;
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
    c->eip = 0x68b999u; recomp_jump(c, 0x68b99cu); return;
}

void fn_0068b99c(X86 *RECOMP_CTX c) {
    {   /* 0068b99c FSTP float ptr [EBP + EAX*0x4 + -0x28c] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd74u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b99cu; recomp_jump(c, 0x68b9a3u); return;
}

void fn_0068b9a3(X86 *RECOMP_CTX c) {
    {   /* 0068b9a3 ADD ECX,0x14 */
        uint32_t a_ = c->r[1], b_ = 0x14u;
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
    c->eip = 0x68b9a3u; recomp_jump(c, 0x68b9a6u); return;
}

void fn_0068b9a6(X86 *RECOMP_CTX c) {
    {   /* 0068b9a6 CMP EAX,0xa0 */
        uint32_t a_ = c->r[0], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68b9a6u; recomp_jump(c, 0x68b9abu); return;
}

void fn_0068b9ab(X86 *RECOMP_CTX c) {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffffcu)));  /* 0068b9ab FILD dword ptr [EBP + -0x4] */
    c->eip = 0x68b9abu; recomp_jump(c, 0x68b9aeu); return;
}

void fn_0068b9ae(X86 *RECOMP_CTX c) {
    {   /* 0068b9ae FSTP float ptr [EBP + EAX*0x4 + -0x288] */
        wrf32((c->r[5] + c->r[0] * 4u + 0xfffffd78u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x68b9aeu; recomp_jump(c, 0x68b9b5u); return;
}

void fn_0068b9b5(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68b9b5u; recomp_jump(c, 0x68b901u); return; }  /* 0068b9b5 JL 0x68b901 */
    c->eip = 0x68b9b5u; recomp_jump(c, 0x68b9bbu); return;
}

void fn_0068b9bb(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9fe974u;  /* 0068b9bb MOV ECX,0x9fe974 */
    c->eip = 0x68b9bbu; recomp_jump(c, 0x68b9c0u); return;
}

void fn_0068b9c0(X86 *RECOMP_CTX c) {
    {   /* 0068b9c0 CALL 0x738260 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b9c5u);
        recomp_call(c, 0x738260u);
    }
    c->eip = 0x68b9c0u; recomp_jump(c, 0x68b9c5u); return;
}

void fn_0068b9c5(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9fe998u);  /* 0068b9c5 MOV ECX,dword ptr [0x9fe998] */
    c->eip = 0x68b9c5u; recomp_jump(c, 0x68b9cbu); return;
}

void fn_0068b9cb(X86 *RECOMP_CTX c) {
    {   /* 0068b9cb PUSH 0x9fe974 */
        uint32_t v_ = 0x9fe974u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b9cbu; recomp_jump(c, 0x68b9d0u); return;
}

void fn_0068b9d0(X86 *RECOMP_CTX c) {
    c->r[2] = (c->r[5] + 0xfffffd7cu);  /* 0068b9d0 LEA EDX,dword ptr [EBP + -0x284] */
    c->eip = 0x68b9d0u; recomp_jump(c, 0x68b9d6u); return;
}

void fn_0068b9d6(X86 *RECOMP_CTX c) {
    {   /* 0068b9d6 CALL 0x738600 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b9dbu);
        recomp_call(c, 0x738600u);
    }
    c->eip = 0x68b9d6u; recomp_jump(c, 0x68b9dbu); return;
}

void fn_0068b9db(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9fe9a0u);  /* 0068b9db MOV EAX,dword ptr [0x9fe9a0] */
    c->eip = 0x68b9dbu; recomp_jump(c, 0x68b9e0u); return;
}

void fn_0068b9e0(X86 *RECOMP_CTX c) {
    {   /* 0068b9e0 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68b9e0u; recomp_jump(c, 0x68b9e1u); return;
}

void fn_0068b9e1(X86 *RECOMP_CTX c) {
    c->r[2] = c->r[6];  /* 0068b9e1 MOV EDX,ESI */
    c->eip = 0x68b9e1u; recomp_jump(c, 0x68b9e3u); return;
}

void fn_0068b9e3(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9fe974u;  /* 0068b9e3 MOV ECX,0x9fe974 */
    c->eip = 0x68b9e3u; recomp_jump(c, 0x68b9e8u); return;
}

void fn_0068b9e8(X86 *RECOMP_CTX c) {
    {   /* 0068b9e8 CALL 0x738550 */
        c->r[4] -= 4; wr32(c->r[4], 0x68b9edu);
        recomp_call(c, 0x738550u);
    }
    c->eip = 0x68b9e8u; recomp_jump(c, 0x68b9edu); return;
}

void fn_0068b9ed(X86 *RECOMP_CTX c) {
    {   /* 0068b9ed POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68b9edu; recomp_jump(c, 0x68b9eeu); return;
}

void fn_0068b9ee(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068b9ee MOV ESP,EBP */
    c->eip = 0x68b9eeu; recomp_jump(c, 0x68b9f0u); return;
}

void fn_0068b9f0(X86 *RECOMP_CTX c) {
    {   /* 0068b9f0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68b9f0u; recomp_jump(c, 0x68b9f1u); return;
}

void fn_0068b9f1(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068b9f1 RET */
}

void fn_0068ba00(X86 *RECOMP_CTX c) {
    {   /* 0068ba00 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ba00u; recomp_jump(c, 0x68ba01u); return;
}

void fn_0068ba01(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068ba01 MOV EBP,ESP */
    c->eip = 0x68ba01u; recomp_jump(c, 0x68ba03u); return;
}

void fn_0068ba03(X86 *RECOMP_CTX c) {
    {   /* 0068ba03 SUB ESP,0x280 */
        uint32_t a_ = c->r[4], b_ = 0x280u;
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
    c->eip = 0x68ba03u; recomp_jump(c, 0x68ba09u); return;
}

void fn_0068ba09(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(0x9fe9a0u);  /* 0068ba09 MOV EAX,dword ptr [0x9fe9a0] */
    c->eip = 0x68ba09u; recomp_jump(c, 0x68ba0eu); return;
}

void fn_0068ba0e(X86 *RECOMP_CTX c) {
    {   /* 0068ba0e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ba0eu; recomp_jump(c, 0x68ba0fu); return;
}

void fn_0068ba0f(X86 *RECOMP_CTX c) {
    {   /* 0068ba0f PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ba0fu; recomp_jump(c, 0x68ba10u); return;
}

void fn_0068ba10(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068ba10 MOV EDI,ECX */
    c->eip = 0x68ba10u; recomp_jump(c, 0x68ba12u); return;
}

void fn_0068ba12(X86 *RECOMP_CTX c) {
    {   /* 0068ba12 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ba12u; recomp_jump(c, 0x68ba13u); return;
}

void fn_0068ba13(X86 *RECOMP_CTX c) {
    c->r[1] = 0x9fe974u;  /* 0068ba13 MOV ECX,0x9fe974 */
    c->eip = 0x68ba13u; recomp_jump(c, 0x68ba18u); return;
}

void fn_0068ba18(X86 *RECOMP_CTX c) {
    {   /* 0068ba18 CALL 0x738290 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ba1du);
        recomp_call(c, 0x738290u);
    }
    c->eip = 0x68ba18u; recomp_jump(c, 0x68ba1du); return;
}

void fn_0068ba1d(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xfffffd80u);  /* 0068ba1d LEA ECX,dword ptr [EBP + -0x280] */
    c->eip = 0x68ba1du; recomp_jump(c, 0x68ba23u); return;
}

void fn_0068ba23(X86 *RECOMP_CTX c) {
    {   /* 0068ba23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ba23u; recomp_jump(c, 0x68ba24u); return;
}

void fn_0068ba24(X86 *RECOMP_CTX c) {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0068ba24 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x68ba24u; recomp_jump(c, 0x68ba27u); return;
}

void fn_0068ba27(X86 *RECOMP_CTX c) {
    c->r[2] = 0x9fe974u;  /* 0068ba27 MOV EDX,0x9fe974 */
    c->eip = 0x68ba27u; recomp_jump(c, 0x68ba2cu); return;
}

void fn_0068ba2c(X86 *RECOMP_CTX c) {
    {   /* 0068ba2c CALL 0x738630 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ba31u);
        recomp_call(c, 0x738630u);
    }
    c->eip = 0x68ba2cu; recomp_jump(c, 0x68ba31u); return;
}

void fn_0068ba31(X86 *RECOMP_CTX c) {
    {   /* 0068ba31 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ba31u; recomp_jump(c, 0x68ba33u); return;
}

void fn_0068ba33(X86 *RECOMP_CTX c) {
    fpush(c, (double)rdf32((c->r[5] + c->r[6] * 4u + 0xfffffd80u)));  /* 0068ba33 FLD float ptr [EBP + ESI*0x4 + -0x280] */
    c->eip = 0x68ba33u; recomp_jump(c, 0x68ba3au); return;
}

void fn_0068ba3a(X86 *RECOMP_CTX c) {
    {   /* 0068ba3a CALL 0x83d84c */
        c->r[4] -= 4; wr32(c->r[4], 0x68ba3fu);
        recomp_call(c, 0x83d84cu);
    }
    c->eip = 0x68ba3au; recomp_jump(c, 0x68ba3fu); return;
}

void fn_0068ba3f(X86 *RECOMP_CTX c) {
    {   /* 0068ba3f ADD word ptr [EDI + ESI*0x2],AX */
        uint32_t ad_ = (c->r[7] + c->r[6] * 2u);
        uint32_t a_ = rd16(ad_), b_ = (uint16_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = (uint32_t)((rf_ >> 16) & 1u);
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 15) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ba3fu; recomp_jump(c, 0x68ba43u); return;
}

void fn_0068ba43(X86 *RECOMP_CTX c) {
    {   /* 0068ba43 INC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ + b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)((~(a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ba43u; recomp_jump(c, 0x68ba44u); return;
}

void fn_0068ba44(X86 *RECOMP_CTX c) {
    {   /* 0068ba44 CMP ESI,0xa0 */
        uint32_t a_ = c->r[6], b_ = 0xa0u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68ba44u; recomp_jump(c, 0x68ba4au); return;
}

void fn_0068ba4a(X86 *RECOMP_CTX c) {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x68ba4au; recomp_jump(c, 0x68ba33u); return; }  /* 0068ba4a JL 0x68ba33 */
    c->eip = 0x68ba4au; recomp_jump(c, 0x68ba4cu); return;
}

void fn_0068ba4c(X86 *RECOMP_CTX c) {
    {   /* 0068ba4c POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68ba4cu; recomp_jump(c, 0x68ba4du); return;
}

void fn_0068ba4d(X86 *RECOMP_CTX c) {
    {   /* 0068ba4d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68ba4du; recomp_jump(c, 0x68ba4eu); return;
}

void fn_0068ba4e(X86 *RECOMP_CTX c) {
    c->r[4] = c->r[5];  /* 0068ba4e MOV ESP,EBP */
    c->eip = 0x68ba4eu; recomp_jump(c, 0x68ba50u); return;
}

void fn_0068ba50(X86 *RECOMP_CTX c) {
    {   /* 0068ba50 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x68ba50u; recomp_jump(c, 0x68ba51u); return;
}

void fn_0068ba51(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 0068ba51 RET 0x4 */
}

void fn_0068ba60(X86 *RECOMP_CTX c) {
    c->r[1] = rd32(0x9fe998u);  /* 0068ba60 MOV ECX,dword ptr [0x9fe998] */
    c->eip = 0x68ba60u; recomp_jump(c, 0x68ba66u); return;
}

void fn_0068ba66(X86 *RECOMP_CTX c) {
    {   /* 0068ba66 PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68ba66u; recomp_jump(c, 0x68ba68u); return;
}

void fn_0068ba68(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1au;  /* 0068ba68 MOV EDX,0x1a */
    c->eip = 0x68ba68u; recomp_jump(c, 0x68ba6du); return;
}

void fn_0068ba6d(X86 *RECOMP_CTX c) {
    {   /* 0068ba6d CALL 0x738650 */
        c->r[4] -= 4; wr32(c->r[4], 0x68ba72u);
        recomp_call(c, 0x738650u);
    }
    c->eip = 0x68ba6du; recomp_jump(c, 0x68ba72u); return;
}

void fn_0068ba72(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068ba72 RET */
}

void fn_0068cb01(X86 *RECOMP_CTX c) {
    {   /* 0068cb01 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb01u; recomp_jump(c, 0x68cb03u); return;
}

void fn_0068cb03(X86 *RECOMP_CTX c) {
    {   /* 0068cb03 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb03u; recomp_jump(c, 0x68cb04u); return;
}

void fn_0068cb04(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068cb04 MOV EDI,ECX */
    c->eip = 0x68cb04u; recomp_jump(c, 0x68cb06u); return;
}

void fn_0068cb06(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68cb06u; recomp_jump(c, 0x68cb0cu); return; }  /* 0068cb06 JE 0x68cb0c */
    c->eip = 0x68cb06u; recomp_jump(c, 0x68cb08u); return;
}

void fn_0068cb08(X86 *RECOMP_CTX c) {
    {   /* 0068cb08 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb08u; recomp_jump(c, 0x68cb0au); return;
}

void fn_0068cb0a(X86 *RECOMP_CTX c) {
    {   /* 0068cb0a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68cb0au; recomp_jump(c, 0x68cb0bu); return;
}

void fn_0068cb0b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068cb0b RET */
}

void fn_0068cb0c(X86 *RECOMP_CTX c) {
    {   /* 0068cb0c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb0cu; recomp_jump(c, 0x68cb0du); return;
}

void fn_0068cb0d(X86 *RECOMP_CTX c) {
    {   /* 0068cb0d PUSH 0x11d0 */
        uint32_t v_ = 0x11d0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb0du; recomp_jump(c, 0x68cb12u); return;
}

void fn_0068cb12(X86 *RECOMP_CTX c) {
    {   /* 0068cb12 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68cb17u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x68cb12u; recomp_jump(c, 0x68cb17u); return;
}

void fn_0068cb17(X86 *RECOMP_CTX c) {
    {   /* 0068cb17 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb17u; recomp_jump(c, 0x68cb19u); return;
}

void fn_0068cb19(X86 *RECOMP_CTX c) {
    {   /* 0068cb19 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68cb19u; recomp_jump(c, 0x68cb1au); return;
}

void fn_0068cb1a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68cb1au; recomp_jump(c, 0x68cb29u); return; }  /* 0068cb1a JE 0x68cb29 */
    c->eip = 0x68cb1au; recomp_jump(c, 0x68cb1cu); return;
}

void fn_0068cb1c(X86 *RECOMP_CTX c) {
    {   /* 0068cb1c PUSH 0x0 */
        uint32_t v_ = 0x0u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb1cu; recomp_jump(c, 0x68cb1eu); return;
}

void fn_0068cb1e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068cb1e MOV ECX,EAX */
    c->eip = 0x68cb1eu; recomp_jump(c, 0x68cb20u); return;
}

void fn_0068cb20(X86 *RECOMP_CTX c) {
    {   /* 0068cb20 CALL 0x459600 */
        c->r[4] -= 4; wr32(c->r[4], 0x68cb25u);
        recomp_call(c, 0x459600u);
    }
    c->eip = 0x68cb20u; recomp_jump(c, 0x68cb25u); return;
}

void fn_0068cb25(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068cb25 MOV ESI,EAX */
    c->eip = 0x68cb25u; recomp_jump(c, 0x68cb27u); return;
}

void fn_0068cb27(X86 *RECOMP_CTX c) {
    c->eip = 0x68cb27u; recomp_jump(c, 0x68cb2bu); return;  /* 0068cb27 JMP 0x68cb2b */
}

void fn_0068cb29(X86 *RECOMP_CTX c) {
    {   /* 0068cb29 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb29u; recomp_jump(c, 0x68cb2bu); return;
}

void fn_0068cb2b(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068cb2b MOV EAX,dword ptr [ESI] */
    c->eip = 0x68cb2bu; recomp_jump(c, 0x68cb2du); return;
}

void fn_0068cb2d(X86 *RECOMP_CTX c) {
    {   /* 0068cb2d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb2du; recomp_jump(c, 0x68cb2eu); return;
}

void fn_0068cb2e(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068cb2e MOV ECX,ESI */
    c->eip = 0x68cb2eu; recomp_jump(c, 0x68cb30u); return;
}

void fn_0068cb30(X86 *RECOMP_CTX c) {
    {   /* 0068cb30 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x68cb33u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68cb30u; recomp_jump(c, 0x68cb33u); return;
}

void fn_0068cb33(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068cb33 MOV EDI,EAX */
    c->eip = 0x68cb33u; recomp_jump(c, 0x68cb35u); return;
}

void fn_0068cb35(X86 *RECOMP_CTX c) {
    {   /* 0068cb35 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb35u; recomp_jump(c, 0x68cb37u); return;
}

void fn_0068cb37(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68cb37u; recomp_jump(c, 0x68cb40u); return; }  /* 0068cb37 JNE 0x68cb40 */
    c->eip = 0x68cb37u; recomp_jump(c, 0x68cb39u); return;
}

void fn_0068cb39(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068cb39 MOV EAX,dword ptr [ESI] */
    c->eip = 0x68cb39u; recomp_jump(c, 0x68cb3bu); return;
}

void fn_0068cb3b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068cb3b MOV ECX,ESI */
    c->eip = 0x68cb3bu; recomp_jump(c, 0x68cb3du); return;
}

void fn_0068cb3d(X86 *RECOMP_CTX c) {
    {   /* 0068cb3d CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x68cb40u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68cb3du; recomp_jump(c, 0x68cb40u); return;
}

void fn_0068cb40(X86 *RECOMP_CTX c) {
    {   /* 0068cb40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68cb40u; recomp_jump(c, 0x68cb41u); return;
}

void fn_0068cb41(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068cb41 MOV EAX,EDI */
    c->eip = 0x68cb41u; recomp_jump(c, 0x68cb43u); return;
}

void fn_0068cb43(X86 *RECOMP_CTX c) {
    {   /* 0068cb43 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68cb43u; recomp_jump(c, 0x68cb44u); return;
}

void fn_0068cb44(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068cb44 RET */
}

void fn_0068cb45(X86 *RECOMP_CTX c) {
    {   /* 0068cb45 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb45u; recomp_jump(c, 0x68cb47u); return;
}

void fn_0068cb47(X86 *RECOMP_CTX c) {
    {   /* 0068cb47 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb47u; recomp_jump(c, 0x68cb48u); return;
}

void fn_0068cb48(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068cb48 MOV EDI,ECX */
    c->eip = 0x68cb48u; recomp_jump(c, 0x68cb4au); return;
}

void fn_0068cb4a(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68cb4au; recomp_jump(c, 0x68cb50u); return; }  /* 0068cb4a JE 0x68cb50 */
    c->eip = 0x68cb4au; recomp_jump(c, 0x68cb4cu); return;
}

void fn_0068cb4c(X86 *RECOMP_CTX c) {
    {   /* 0068cb4c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb4cu; recomp_jump(c, 0x68cb4eu); return;
}

void fn_0068cb4e(X86 *RECOMP_CTX c) {
    {   /* 0068cb4e POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68cb4eu; recomp_jump(c, 0x68cb4fu); return;
}

void fn_0068cb4f(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068cb4f RET */
}

void fn_0068cb50(X86 *RECOMP_CTX c) {
    {   /* 0068cb50 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb50u; recomp_jump(c, 0x68cb51u); return;
}

void fn_0068cb51(X86 *RECOMP_CTX c) {
    {   /* 0068cb51 PUSH 0x30 */
        uint32_t v_ = 0x30u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb51u; recomp_jump(c, 0x68cb53u); return;
}

void fn_0068cb53(X86 *RECOMP_CTX c) {
    {   /* 0068cb53 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68cb58u);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x68cb53u; recomp_jump(c, 0x68cb58u); return;
}

void fn_0068cb58(X86 *RECOMP_CTX c) {
    {   /* 0068cb58 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb58u; recomp_jump(c, 0x68cb5au); return;
}

void fn_0068cb5a(X86 *RECOMP_CTX c) {
    {   /* 0068cb5a POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68cb5au; recomp_jump(c, 0x68cb5bu); return;
}

void fn_0068cb5b(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68cb5bu; recomp_jump(c, 0x68cb68u); return; }  /* 0068cb5b JE 0x68cb68 */
    c->eip = 0x68cb5bu; recomp_jump(c, 0x68cb5du); return;
}

void fn_0068cb5d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068cb5d MOV ECX,EAX */
    c->eip = 0x68cb5du; recomp_jump(c, 0x68cb5fu); return;
}

void fn_0068cb5f(X86 *RECOMP_CTX c) {
    {   /* 0068cb5f CALL 0x68d680 */
        c->r[4] -= 4; wr32(c->r[4], 0x68cb64u);
        recomp_call(c, 0x68d680u);
    }
    c->eip = 0x68cb5fu; recomp_jump(c, 0x68cb64u); return;
}

void fn_0068cb64(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068cb64 MOV ESI,EAX */
    c->eip = 0x68cb64u; recomp_jump(c, 0x68cb66u); return;
}

void fn_0068cb66(X86 *RECOMP_CTX c) {
    c->eip = 0x68cb66u; recomp_jump(c, 0x68cb6au); return;  /* 0068cb66 JMP 0x68cb6a */
}

void fn_0068cb68(X86 *RECOMP_CTX c) {
    {   /* 0068cb68 XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb68u; recomp_jump(c, 0x68cb6au); return;
}

void fn_0068cb6a(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068cb6a MOV EAX,dword ptr [ESI] */
    c->eip = 0x68cb6au; recomp_jump(c, 0x68cb6cu); return;
}

void fn_0068cb6c(X86 *RECOMP_CTX c) {
    {   /* 0068cb6c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb6cu; recomp_jump(c, 0x68cb6du); return;
}

void fn_0068cb6d(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068cb6d MOV ECX,ESI */
    c->eip = 0x68cb6du; recomp_jump(c, 0x68cb6fu); return;
}

void fn_0068cb6f(X86 *RECOMP_CTX c) {
    {   /* 0068cb6f CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x68cb72u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68cb6fu; recomp_jump(c, 0x68cb72u); return;
}

void fn_0068cb72(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068cb72 MOV EDI,EAX */
    c->eip = 0x68cb72u; recomp_jump(c, 0x68cb74u); return;
}

void fn_0068cb74(X86 *RECOMP_CTX c) {
    {   /* 0068cb74 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb74u; recomp_jump(c, 0x68cb76u); return;
}

void fn_0068cb76(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68cb76u; recomp_jump(c, 0x68cb7fu); return; }  /* 0068cb76 JNE 0x68cb7f */
    c->eip = 0x68cb76u; recomp_jump(c, 0x68cb78u); return;
}

void fn_0068cb78(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068cb78 MOV EAX,dword ptr [ESI] */
    c->eip = 0x68cb78u; recomp_jump(c, 0x68cb7au); return;
}

void fn_0068cb7a(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068cb7a MOV ECX,ESI */
    c->eip = 0x68cb7au; recomp_jump(c, 0x68cb7cu); return;
}

void fn_0068cb7c(X86 *RECOMP_CTX c) {
    {   /* 0068cb7c CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x68cb7fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68cb7cu; recomp_jump(c, 0x68cb7fu); return;
}

void fn_0068cb7f(X86 *RECOMP_CTX c) {
    {   /* 0068cb7f POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68cb7fu; recomp_jump(c, 0x68cb80u); return;
}

void fn_0068cb80(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068cb80 MOV EAX,EDI */
    c->eip = 0x68cb80u; recomp_jump(c, 0x68cb82u); return;
}

void fn_0068cb82(X86 *RECOMP_CTX c) {
    {   /* 0068cb82 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68cb82u; recomp_jump(c, 0x68cb83u); return;
}

void fn_0068cb83(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068cb83 RET */
}

void fn_0068cb84(X86 *RECOMP_CTX c) {
    {   /* 0068cb84 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb84u; recomp_jump(c, 0x68cb86u); return;
}

void fn_0068cb86(X86 *RECOMP_CTX c) {
    {   /* 0068cb86 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb86u; recomp_jump(c, 0x68cb87u); return;
}

void fn_0068cb87(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068cb87 MOV EDI,ECX */
    c->eip = 0x68cb87u; recomp_jump(c, 0x68cb89u); return;
}

void fn_0068cb89(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68cb89u; recomp_jump(c, 0x68cb8fu); return; }  /* 0068cb89 JE 0x68cb8f */
    c->eip = 0x68cb89u; recomp_jump(c, 0x68cb8bu); return;
}

void fn_0068cb8b(X86 *RECOMP_CTX c) {
    {   /* 0068cb8b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb8bu; recomp_jump(c, 0x68cb8du); return;
}

void fn_0068cb8d(X86 *RECOMP_CTX c) {
    {   /* 0068cb8d POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68cb8du; recomp_jump(c, 0x68cb8eu); return;
}

void fn_0068cb8e(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068cb8e RET */
}

void fn_0068cb8f(X86 *RECOMP_CTX c) {
    {   /* 0068cb8f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb8fu; recomp_jump(c, 0x68cb90u); return;
}

void fn_0068cb90(X86 *RECOMP_CTX c) {
    {   /* 0068cb90 PUSH 0x118 */
        uint32_t v_ = 0x118u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cb90u; recomp_jump(c, 0x68cb95u); return;
}

void fn_0068cb95(X86 *RECOMP_CTX c) {
    {   /* 0068cb95 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68cb9au);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x68cb95u; recomp_jump(c, 0x68cb9au); return;
}

void fn_0068cb9a(X86 *RECOMP_CTX c) {
    {   /* 0068cb9a TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cb9au; recomp_jump(c, 0x68cb9cu); return;
}

void fn_0068cb9c(X86 *RECOMP_CTX c) {
    {   /* 0068cb9c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68cb9cu; recomp_jump(c, 0x68cb9du); return;
}

void fn_0068cb9d(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68cb9du; recomp_jump(c, 0x68cbaau); return; }  /* 0068cb9d JE 0x68cbaa */
    c->eip = 0x68cb9du; recomp_jump(c, 0x68cb9fu); return;
}

void fn_0068cb9f(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068cb9f MOV ECX,EAX */
    c->eip = 0x68cb9fu; recomp_jump(c, 0x68cba1u); return;
}

void fn_0068cba1(X86 *RECOMP_CTX c) {
    {   /* 0068cba1 CALL 0x68e250 */
        c->r[4] -= 4; wr32(c->r[4], 0x68cba6u);
        recomp_call(c, 0x68e250u);
    }
    c->eip = 0x68cba1u; recomp_jump(c, 0x68cba6u); return;
}

void fn_0068cba6(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068cba6 MOV ESI,EAX */
    c->eip = 0x68cba6u; recomp_jump(c, 0x68cba8u); return;
}

void fn_0068cba8(X86 *RECOMP_CTX c) {
    c->eip = 0x68cba8u; recomp_jump(c, 0x68cbacu); return;  /* 0068cba8 JMP 0x68cbac */
}

void fn_0068cbaa(X86 *RECOMP_CTX c) {
    {   /* 0068cbaa XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cbaau; recomp_jump(c, 0x68cbacu); return;
}

void fn_0068cbac(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068cbac MOV EAX,dword ptr [ESI] */
    c->eip = 0x68cbacu; recomp_jump(c, 0x68cbaeu); return;
}

void fn_0068cbae(X86 *RECOMP_CTX c) {
    {   /* 0068cbae PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cbaeu; recomp_jump(c, 0x68cbafu); return;
}

void fn_0068cbaf(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068cbaf MOV ECX,ESI */
    c->eip = 0x68cbafu; recomp_jump(c, 0x68cbb1u); return;
}

void fn_0068cbb1(X86 *RECOMP_CTX c) {
    {   /* 0068cbb1 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x68cbb4u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68cbb1u; recomp_jump(c, 0x68cbb4u); return;
}

void fn_0068cbb4(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068cbb4 MOV EDI,EAX */
    c->eip = 0x68cbb4u; recomp_jump(c, 0x68cbb6u); return;
}

void fn_0068cbb6(X86 *RECOMP_CTX c) {
    {   /* 0068cbb6 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cbb6u; recomp_jump(c, 0x68cbb8u); return;
}

void fn_0068cbb8(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68cbb8u; recomp_jump(c, 0x68cbc1u); return; }  /* 0068cbb8 JNE 0x68cbc1 */
    c->eip = 0x68cbb8u; recomp_jump(c, 0x68cbbau); return;
}

void fn_0068cbba(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068cbba MOV EAX,dword ptr [ESI] */
    c->eip = 0x68cbbau; recomp_jump(c, 0x68cbbcu); return;
}

void fn_0068cbbc(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068cbbc MOV ECX,ESI */
    c->eip = 0x68cbbcu; recomp_jump(c, 0x68cbbeu); return;
}

void fn_0068cbbe(X86 *RECOMP_CTX c) {
    {   /* 0068cbbe CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x68cbc1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68cbbeu; recomp_jump(c, 0x68cbc1u); return;
}

void fn_0068cbc1(X86 *RECOMP_CTX c) {
    {   /* 0068cbc1 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68cbc1u; recomp_jump(c, 0x68cbc2u); return;
}

void fn_0068cbc2(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068cbc2 MOV EAX,EDI */
    c->eip = 0x68cbc2u; recomp_jump(c, 0x68cbc4u); return;
}

void fn_0068cbc4(X86 *RECOMP_CTX c) {
    {   /* 0068cbc4 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68cbc4u; recomp_jump(c, 0x68cbc5u); return;
}

void fn_0068cbc5(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068cbc5 RET */
}

void fn_0068cbc6(X86 *RECOMP_CTX c) {
    {   /* 0068cbc6 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cbc6u; recomp_jump(c, 0x68cbc8u); return;
}

void fn_0068cbc8(X86 *RECOMP_CTX c) {
    {   /* 0068cbc8 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cbc8u; recomp_jump(c, 0x68cbc9u); return;
}

void fn_0068cbc9(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068cbc9 MOV EDI,ECX */
    c->eip = 0x68cbc9u; recomp_jump(c, 0x68cbcbu); return;
}

void fn_0068cbcb(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68cbcbu; recomp_jump(c, 0x68cbd1u); return; }  /* 0068cbcb JE 0x68cbd1 */
    c->eip = 0x68cbcbu; recomp_jump(c, 0x68cbcdu); return;
}

void fn_0068cbcd(X86 *RECOMP_CTX c) {
    {   /* 0068cbcd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cbcdu; recomp_jump(c, 0x68cbcfu); return;
}

void fn_0068cbcf(X86 *RECOMP_CTX c) {
    {   /* 0068cbcf POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68cbcfu; recomp_jump(c, 0x68cbd0u); return;
}

void fn_0068cbd0(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068cbd0 RET */
}

void fn_0068cbd1(X86 *RECOMP_CTX c) {
    {   /* 0068cbd1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cbd1u; recomp_jump(c, 0x68cbd2u); return;
}

void fn_0068cbd2(X86 *RECOMP_CTX c) {
    {   /* 0068cbd2 PUSH 0x80 */
        uint32_t v_ = 0x80u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cbd2u; recomp_jump(c, 0x68cbd7u); return;
}

void fn_0068cbd7(X86 *RECOMP_CTX c) {
    {   /* 0068cbd7 CALL 0x402cd0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68cbdcu);
        recomp_call(c, 0x402cd0u);
    }
    c->eip = 0x68cbd7u; recomp_jump(c, 0x68cbdcu); return;
}

void fn_0068cbdc(X86 *RECOMP_CTX c) {
    {   /* 0068cbdc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cbdcu; recomp_jump(c, 0x68cbdeu); return;
}

void fn_0068cbde(X86 *RECOMP_CTX c) {
    {   /* 0068cbde POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68cbdeu; recomp_jump(c, 0x68cbdfu); return;
}

void fn_0068cbdf(X86 *RECOMP_CTX c) {
    if (c->eflags_zf) { c->eip = 0x68cbdfu; recomp_jump(c, 0x68cbecu); return; }  /* 0068cbdf JE 0x68cbec */
    c->eip = 0x68cbdfu; recomp_jump(c, 0x68cbe1u); return;
}

void fn_0068cbe1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[0];  /* 0068cbe1 MOV ECX,EAX */
    c->eip = 0x68cbe1u; recomp_jump(c, 0x68cbe3u); return;
}

void fn_0068cbe3(X86 *RECOMP_CTX c) {
    {   /* 0068cbe3 CALL 0x68e600 */
        c->r[4] -= 4; wr32(c->r[4], 0x68cbe8u);
        recomp_call(c, 0x68e600u);
    }
    c->eip = 0x68cbe3u; recomp_jump(c, 0x68cbe8u); return;
}

void fn_0068cbe8(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[0];  /* 0068cbe8 MOV ESI,EAX */
    c->eip = 0x68cbe8u; recomp_jump(c, 0x68cbeau); return;
}

void fn_0068cbea(X86 *RECOMP_CTX c) {
    c->eip = 0x68cbeau; recomp_jump(c, 0x68cbeeu); return;  /* 0068cbea JMP 0x68cbee */
}

void fn_0068cbec(X86 *RECOMP_CTX c) {
    {   /* 0068cbec XOR ESI,ESI */
        uint32_t r_ = (c->r[6] ^ c->r[6]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cbecu; recomp_jump(c, 0x68cbeeu); return;
}

void fn_0068cbee(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068cbee MOV EAX,dword ptr [ESI] */
    c->eip = 0x68cbeeu; recomp_jump(c, 0x68cbf0u); return;
}

void fn_0068cbf0(X86 *RECOMP_CTX c) {
    {   /* 0068cbf0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68cbf0u; recomp_jump(c, 0x68cbf1u); return;
}

void fn_0068cbf1(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068cbf1 MOV ECX,ESI */
    c->eip = 0x68cbf1u; recomp_jump(c, 0x68cbf3u); return;
}

void fn_0068cbf3(X86 *RECOMP_CTX c) {
    {   /* 0068cbf3 CALL dword ptr [EAX + 0xc] */
        uint32_t t_ = rd32((c->r[0] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x68cbf6u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68cbf3u; recomp_jump(c, 0x68cbf6u); return;
}

void fn_0068cbf6(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[0];  /* 0068cbf6 MOV EDI,EAX */
    c->eip = 0x68cbf6u; recomp_jump(c, 0x68cbf8u); return;
}

void fn_0068cbf8(X86 *RECOMP_CTX c) {
    {   /* 0068cbf8 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68cbf8u; recomp_jump(c, 0x68cbfau); return;
}

void fn_0068cbfa(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68cbfau; recomp_jump(c, 0x68cc03u); return; }  /* 0068cbfa JNE 0x68cc03 */
    c->eip = 0x68cbfau; recomp_jump(c, 0x68cbfcu); return;
}

void fn_0068cbfc(X86 *RECOMP_CTX c) {
    c->r[0] = rd32(c->r[6]);  /* 0068cbfc MOV EAX,dword ptr [ESI] */
    c->eip = 0x68cbfcu; recomp_jump(c, 0x68cbfeu); return;
}

void fn_0068cbfe(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068cbfe MOV ECX,ESI */
    c->eip = 0x68cbfeu; recomp_jump(c, 0x68cc00u); return;
}

void fn_0068cc00(X86 *RECOMP_CTX c) {
    {   /* 0068cc00 CALL dword ptr [EAX + 0x8] */
        uint32_t t_ = rd32((c->r[0] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], 0x68cc03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68cc00u; recomp_jump(c, 0x68cc03u); return;
}

void fn_0068cc03(X86 *RECOMP_CTX c) {
    {   /* 0068cc03 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68cc03u; recomp_jump(c, 0x68cc04u); return;
}

void fn_0068cc04(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068cc04 MOV EAX,EDI */
    c->eip = 0x68cc04u; recomp_jump(c, 0x68cc06u); return;
}

void fn_0068cc06(X86 *RECOMP_CTX c) {
    {   /* 0068cc06 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68cc06u; recomp_jump(c, 0x68cc07u); return;
}

void fn_0068cc07(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068cc07 RET */
}

void fn_0068d508(X86 *RECOMP_CTX c) {
    {   /* 0068d508 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68d508u; recomp_jump(c, 0x68d509u); return;
}

void fn_0068d509(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0068d509 MOV ESI,ECX */
    c->eip = 0x68d509u; recomp_jump(c, 0x68d50bu); return;
}

void fn_0068d50b(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x18u);  /* 0068d50b LEA ECX,dword ptr [ESI + 0x18] */
    c->eip = 0x68d50bu; recomp_jump(c, 0x68d50eu); return;
}

void fn_0068d50e(X86 *RECOMP_CTX c) {
    {   /* 0068d50e CALL 0x4c3800 */
        c->r[4] -= 4; wr32(c->r[4], 0x68d513u);
        recomp_call(c, 0x4c3800u);
    }
    c->eip = 0x68d50eu; recomp_jump(c, 0x68d513u); return;
}

void fn_0068d513(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0xcu);  /* 0068d513 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x68d513u; recomp_jump(c, 0x68d516u); return;
}

void fn_0068d516(X86 *RECOMP_CTX c) {
    {   /* 0068d516 CALL 0x4c4250 */
        c->r[4] -= 4; wr32(c->r[4], 0x68d51bu);
        recomp_call(c, 0x4c4250u);
    }
    c->eip = 0x68d516u; recomp_jump(c, 0x68d51bu); return;
}

void fn_0068d51b(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068d51b MOV ECX,ESI */
    c->eip = 0x68d51bu; recomp_jump(c, 0x68d51du); return;
}

void fn_0068d51d(X86 *RECOMP_CTX c) {
    {   /* 0068d51d CALL 0x454fa0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68d522u);
        recomp_call(c, 0x454fa0u);
    }
    c->eip = 0x68d51du; recomp_jump(c, 0x68d522u); return;
}

void fn_0068d522(X86 *RECOMP_CTX c) {
    {   /* 0068d522 PUSH dword ptr [ESI] */
        uint32_t v_ = rd32(c->r[6]);
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68d522u; recomp_jump(c, 0x68d524u); return;
}

void fn_0068d524(X86 *RECOMP_CTX c) {
    {   /* 0068d524 CALL 0x402d20 */
        c->r[4] -= 4; wr32(c->r[4], 0x68d529u);
        recomp_call(c, 0x402d20u);
    }
    c->eip = 0x68d524u; recomp_jump(c, 0x68d529u); return;
}

void fn_0068d529(X86 *RECOMP_CTX c) {
    {   /* 0068d529 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x68d529u; recomp_jump(c, 0x68d52au); return;
}

void fn_0068d52a(X86 *RECOMP_CTX c) {
    {   /* 0068d52a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68d52au; recomp_jump(c, 0x68d52bu); return;
}

void fn_0068d52b(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068d52b RET */
}

void fn_0068d680(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[1];  /* 0068d680 MOV EAX,ECX */
    c->eip = 0x68d680u; recomp_jump(c, 0x68d682u); return;
}

void fn_0068d682(X86 *RECOMP_CTX c) {
    {   /* 0068d682 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68d682u; recomp_jump(c, 0x68d684u); return;
}

void fn_0068d684(X86 *RECOMP_CTX c) {
    c->r[2] = 0x1u;  /* 0068d684 MOV EDX,0x1 */
    c->eip = 0x68d684u; recomp_jump(c, 0x68d689u); return;
}

void fn_0068d689(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(0x90d3a4u));  /* 0068d689 MOV dword ptr [EAX],0x90d3a4 */
    c->eip = 0x68d689u; recomp_jump(c, 0x68d68fu); return;
}

void fn_0068d68f(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[2]));  /* 0068d68f MOV dword ptr [EAX + 0x4],EDX */
    c->eip = 0x68d68fu; recomp_jump(c, 0x68d692u); return;
}

void fn_0068d692(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x11u), (uint8_t)((uint8_t)c->r[1]));  /* 0068d692 MOV byte ptr [EAX + 0x11],CL */
    c->eip = 0x68d692u; recomp_jump(c, 0x68d695u); return;
}

void fn_0068d695(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 0068d695 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x68d695u; recomp_jump(c, 0x68d698u); return;
}

void fn_0068d698(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 0068d698 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x68d698u; recomp_jump(c, 0x68d69bu); return;
}

void fn_0068d69b(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 0068d69b MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x68d69bu; recomp_jump(c, 0x68d69eu); return;
}

void fn_0068d69e(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 0068d69e MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x68d69eu; recomp_jump(c, 0x68d6a1u); return;
}

void fn_0068d6a1(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x2cu), (uint32_t)(c->r[2]));  /* 0068d6a1 MOV dword ptr [EAX + 0x2c],EDX */
    c->eip = 0x68d6a1u; recomp_jump(c, 0x68d6a4u); return;
}

void fn_0068d6a4(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068d6a4 RET */
}

void fn_0068e250(X86 *RECOMP_CTX c) {
    fpush(c, rdf64(0x880f08u));  /* 0068e250 FLD double ptr [0x880f08] */
    c->eip = 0x68e250u; recomp_jump(c, 0x68e256u); return;
}

void fn_0068e256(X86 *RECOMP_CTX c) {
    {   /* 0068e256 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e256u; recomp_jump(c, 0x68e257u); return;
}

void fn_0068e257(X86 *RECOMP_CTX c) {
    {   /* 0068e257 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e257u; recomp_jump(c, 0x68e258u); return;
}

void fn_0068e258(X86 *RECOMP_CTX c) {
    {   /* 0068e258 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e258u; recomp_jump(c, 0x68e259u); return;
}

void fn_0068e259(X86 *RECOMP_CTX c) {
    c->r[7] = c->r[1];  /* 0068e259 MOV EDI,ECX */
    c->eip = 0x68e259u; recomp_jump(c, 0x68e25bu); return;
}

void fn_0068e25b(X86 *RECOMP_CTX c) {
    {   /* 0068e25b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68e25bu; recomp_jump(c, 0x68e25du); return;
}

void fn_0068e25d(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x90d508u));  /* 0068e25d MOV dword ptr [EDI],0x90d508 */
    c->eip = 0x68e25du; recomp_jump(c, 0x68e263u); return;
}

void fn_0068e263(X86 *RECOMP_CTX c) {
    c->r[1] = 0x1u;  /* 0068e263 MOV ECX,0x1 */
    c->eip = 0x68e263u; recomp_jump(c, 0x68e268u); return;
}

void fn_0068e268(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[1]));  /* 0068e268 MOV dword ptr [EDI + 0x4],ECX */
    c->eip = 0x68e268u; recomp_jump(c, 0x68e26bu); return;
}

void fn_0068e26b(X86 *RECOMP_CTX c) {
    {   /* 0068e26b FSTP double ptr [EDI + 0x18] */
        wrf64((c->r[7] + 0x18u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x68e26bu; recomp_jump(c, 0x68e26eu); return;
}

void fn_0068e26e(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x8u), (uint32_t)(c->r[0]));  /* 0068e26e MOV dword ptr [EDI + 0x8],EAX */
    c->eip = 0x68e26eu; recomp_jump(c, 0x68e271u); return;
}

void fn_0068e271(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0xcu), (uint32_t)(c->r[0]));  /* 0068e271 MOV dword ptr [EDI + 0xc],EAX */
    c->eip = 0x68e271u; recomp_jump(c, 0x68e274u); return;
}

void fn_0068e274(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x10u), (uint32_t)(c->r[0]));  /* 0068e274 MOV dword ptr [EDI + 0x10],EAX */
    c->eip = 0x68e274u; recomp_jump(c, 0x68e277u); return;
}

void fn_0068e277(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x70u), (uint32_t)(c->r[0]));  /* 0068e277 MOV dword ptr [EDI + 0x70],EAX */
    c->eip = 0x68e277u; recomp_jump(c, 0x68e27au); return;
}

void fn_0068e27a(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x50u), (uint32_t)(0x8c4a0cu));  /* 0068e27a MOV dword ptr [EDI + 0x50],0x8c4a0c */
    c->eip = 0x68e27au; recomp_jump(c, 0x68e281u); return;
}

void fn_0068e281(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x80u), (uint32_t)(c->r[1]));  /* 0068e281 MOV dword ptr [EDI + 0x80],ECX */
    c->eip = 0x68e281u; recomp_jump(c, 0x68e287u); return;
}

void fn_0068e287(X86 *RECOMP_CTX c) {
    c->r[6] = (c->r[7] + 0x84u);  /* 0068e287 LEA ESI,dword ptr [EDI + 0x84] */
    c->eip = 0x68e287u; recomp_jump(c, 0x68e28du); return;
}

void fn_0068e28d(X86 *RECOMP_CTX c) {
    c->r[3] = 0xcu;  /* 0068e28d MOV EBX,0xc */
    c->eip = 0x68e28du; recomp_jump(c, 0x68e292u); return;
}

void fn_0068e292(X86 *RECOMP_CTX c) {
    c->r[1] = c->r[6];  /* 0068e292 MOV ECX,ESI */
    c->eip = 0x68e292u; recomp_jump(c, 0x68e294u); return;
}

void fn_0068e294(X86 *RECOMP_CTX c) {
    {   /* 0068e294 CALL 0x405ad0 */
        c->r[4] -= 4; wr32(c->r[4], 0x68e299u);
        recomp_call(c, 0x405ad0u);
    }
    c->eip = 0x68e294u; recomp_jump(c, 0x68e299u); return;
}

void fn_0068e299(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 0068e299 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x68e299u; recomp_jump(c, 0x68e29cu); return;
}

void fn_0068e29c(X86 *RECOMP_CTX c) {
    wr8((c->r[0] + 0x2du), (uint8_t)(0x1u));  /* 0068e29c MOV byte ptr [EAX + 0x2d],0x1 */
    c->eip = 0x68e29cu; recomp_jump(c, 0x68e2a0u); return;
}

void fn_0068e2a0(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068e2a0 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x68e2a0u; recomp_jump(c, 0x68e2a3u); return;
}

void fn_0068e2a3(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[0]));  /* 0068e2a3 MOV dword ptr [EAX + 0x4],EAX */
    c->eip = 0x68e2a3u; recomp_jump(c, 0x68e2a6u); return;
}

void fn_0068e2a6(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068e2a6 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x68e2a6u; recomp_jump(c, 0x68e2a9u); return;
}

void fn_0068e2a9(X86 *RECOMP_CTX c) {
    wr32(c->r[0], (uint32_t)(c->r[0]));  /* 0068e2a9 MOV dword ptr [EAX],EAX */
    c->eip = 0x68e2a9u; recomp_jump(c, 0x68e2abu); return;
}

void fn_0068e2ab(X86 *RECOMP_CTX c) {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 0068e2ab MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x68e2abu; recomp_jump(c, 0x68e2aeu); return;
}

void fn_0068e2ae(X86 *RECOMP_CTX c) {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[0]));  /* 0068e2ae MOV dword ptr [EAX + 0x8],EAX */
    c->eip = 0x68e2aeu; recomp_jump(c, 0x68e2b1u); return;
}

void fn_0068e2b1(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x0u));  /* 0068e2b1 MOV dword ptr [ESI + 0x8],0x0 */
    c->eip = 0x68e2b1u; recomp_jump(c, 0x68e2b8u); return;
}

void fn_0068e2b8(X86 *RECOMP_CTX c) {
    {   /* 0068e2b8 ADD ESI,0xc */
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
    c->eip = 0x68e2b8u; recomp_jump(c, 0x68e2bbu); return;
}

void fn_0068e2bb(X86 *RECOMP_CTX c) {
    {   /* 0068e2bb SUB EBX,0x1 */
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
    c->eip = 0x68e2bbu; recomp_jump(c, 0x68e2beu); return;
}

void fn_0068e2be(X86 *RECOMP_CTX c) {
    if (!c->eflags_zf) { c->eip = 0x68e2beu; recomp_jump(c, 0x68e292u); return; }  /* 0068e2be JNE 0x68e292 */
    c->eip = 0x68e2beu; recomp_jump(c, 0x68e2c0u); return;
}

void fn_0068e2c0(X86 *RECOMP_CTX c) {
    {   /* 0068e2c0 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68e2c0u; recomp_jump(c, 0x68e2c2u); return;
}

void fn_0068e2c2(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x20u), (uint32_t)(c->r[0]));  /* 0068e2c2 MOV dword ptr [EDI + 0x20],EAX */
    c->eip = 0x68e2c2u; recomp_jump(c, 0x68e2c5u); return;
}

void fn_0068e2c5(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x24u), (uint32_t)(c->r[0]));  /* 0068e2c5 MOV dword ptr [EDI + 0x24],EAX */
    c->eip = 0x68e2c5u; recomp_jump(c, 0x68e2c8u); return;
}

void fn_0068e2c8(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x28u), (uint32_t)(c->r[0]));  /* 0068e2c8 MOV dword ptr [EDI + 0x28],EAX */
    c->eip = 0x68e2c8u; recomp_jump(c, 0x68e2cbu); return;
}

void fn_0068e2cb(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x2cu), (uint32_t)(c->r[0]));  /* 0068e2cb MOV dword ptr [EDI + 0x2c],EAX */
    c->eip = 0x68e2cbu; recomp_jump(c, 0x68e2ceu); return;
}

void fn_0068e2ce(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x30u), (uint32_t)(c->r[0]));  /* 0068e2ce MOV dword ptr [EDI + 0x30],EAX */
    c->eip = 0x68e2ceu; recomp_jump(c, 0x68e2d1u); return;
}

void fn_0068e2d1(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x34u), (uint32_t)(c->r[0]));  /* 0068e2d1 MOV dword ptr [EDI + 0x34],EAX */
    c->eip = 0x68e2d1u; recomp_jump(c, 0x68e2d4u); return;
}

void fn_0068e2d4(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x38u), (uint32_t)(c->r[0]));  /* 0068e2d4 MOV dword ptr [EDI + 0x38],EAX */
    c->eip = 0x68e2d4u; recomp_jump(c, 0x68e2d7u); return;
}

void fn_0068e2d7(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x3cu), (uint32_t)(c->r[0]));  /* 0068e2d7 MOV dword ptr [EDI + 0x3c],EAX */
    c->eip = 0x68e2d7u; recomp_jump(c, 0x68e2dau); return;
}

void fn_0068e2da(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x40u), (uint32_t)(c->r[0]));  /* 0068e2da MOV dword ptr [EDI + 0x40],EAX */
    c->eip = 0x68e2dau; recomp_jump(c, 0x68e2ddu); return;
}

void fn_0068e2dd(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x44u), (uint32_t)(c->r[0]));  /* 0068e2dd MOV dword ptr [EDI + 0x44],EAX */
    c->eip = 0x68e2ddu; recomp_jump(c, 0x68e2e0u); return;
}

void fn_0068e2e0(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x48u), (uint32_t)(c->r[0]));  /* 0068e2e0 MOV dword ptr [EDI + 0x48],EAX */
    c->eip = 0x68e2e0u; recomp_jump(c, 0x68e2e3u); return;
}

void fn_0068e2e3(X86 *RECOMP_CTX c) {
    wr32((c->r[7] + 0x4cu), (uint32_t)(c->r[0]));  /* 0068e2e3 MOV dword ptr [EDI + 0x4c],EAX */
    c->eip = 0x68e2e3u; recomp_jump(c, 0x68e2e6u); return;
}

void fn_0068e2e6(X86 *RECOMP_CTX c) {
    c->r[0] = c->r[7];  /* 0068e2e6 MOV EAX,EDI */
    c->eip = 0x68e2e6u; recomp_jump(c, 0x68e2e8u); return;
}

void fn_0068e2e8(X86 *RECOMP_CTX c) {
    {   /* 0068e2e8 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x68e2e8u; recomp_jump(c, 0x68e2e9u); return;
}

void fn_0068e2e9(X86 *RECOMP_CTX c) {
    {   /* 0068e2e9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x68e2e9u; recomp_jump(c, 0x68e2eau); return;
}

void fn_0068e2ea(X86 *RECOMP_CTX c) {
    {   /* 0068e2ea POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x68e2eau; recomp_jump(c, 0x68e2ebu); return;
}

void fn_0068e2eb(X86 *RECOMP_CTX c) {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0068e2eb RET */
}

void fn_0068e600(X86 *RECOMP_CTX c) {
    {   /* 0068e600 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e600u; recomp_jump(c, 0x68e601u); return;
}

void fn_0068e601(X86 *RECOMP_CTX c) {
    c->r[5] = c->r[4];  /* 0068e601 MOV EBP,ESP */
    c->eip = 0x68e601u; recomp_jump(c, 0x68e603u); return;
}

void fn_0068e603(X86 *RECOMP_CTX c) {
    {   /* 0068e603 SUB ESP,0xf8 */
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
    c->eip = 0x68e603u; recomp_jump(c, 0x68e609u); return;
}

void fn_0068e609(X86 *RECOMP_CTX c) {
    {   /* 0068e609 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e609u; recomp_jump(c, 0x68e60au); return;
}

void fn_0068e60a(X86 *RECOMP_CTX c) {
    {   /* 0068e60a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e60au; recomp_jump(c, 0x68e60bu); return;
}

void fn_0068e60b(X86 *RECOMP_CTX c) {
    c->r[6] = c->r[1];  /* 0068e60b MOV ESI,ECX */
    c->eip = 0x68e60bu; recomp_jump(c, 0x68e60du); return;
}

void fn_0068e60d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x4u), (uint32_t)(0x87fc80u));  /* 0068e60d MOV dword ptr [ESI + 0x4],0x87fc80 */
    c->eip = 0x68e60du; recomp_jump(c, 0x68e614u); return;
}

void fn_0068e614(X86 *RECOMP_CTX c) {
    {   /* 0068e614 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e614u; recomp_jump(c, 0x68e615u); return;
}

void fn_0068e615(X86 *RECOMP_CTX c) {
    c->r[7] = (c->r[6] + 0x4u);  /* 0068e615 LEA EDI,dword ptr [ESI + 0x4] */
    c->eip = 0x68e615u; recomp_jump(c, 0x68e618u); return;
}

void fn_0068e618(X86 *RECOMP_CTX c) {
    {   /* 0068e618 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x68e618u; recomp_jump(c, 0x68e61au); return;
}

void fn_0068e61a(X86 *RECOMP_CTX c) {
    wr32(c->r[6], (uint32_t)(0x90d660u));  /* 0068e61a MOV dword ptr [ESI],0x90d660 */
    c->eip = 0x68e61au; recomp_jump(c, 0x68e620u); return;
}

void fn_0068e620(X86 *RECOMP_CTX c) {
    wr32(c->r[7], (uint32_t)(0x90d65cu));  /* 0068e620 MOV dword ptr [EDI],0x90d65c */
    c->eip = 0x68e620u; recomp_jump(c, 0x68e626u); return;
}

void fn_0068e626(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x8u), (uint32_t)(0x1u));  /* 0068e626 MOV dword ptr [ESI + 0x8],0x1 */
    c->eip = 0x68e626u; recomp_jump(c, 0x68e62du); return;
}

void fn_0068e62d(X86 *RECOMP_CTX c) {
    {   /* 0068e62d PUSH 0x87fb54 */
        uint32_t v_ = 0x87fb54u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e62du; recomp_jump(c, 0x68e632u); return;
}

void fn_0068e632(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x20u);  /* 0068e632 LEA ECX,dword ptr [ESI + 0x20] */
    c->eip = 0x68e632u; recomp_jump(c, 0x68e635u); return;
}

void fn_0068e635(X86 *RECOMP_CTX c) {
    wr8((c->r[6] + 0xcu), (uint8_t)((uint8_t)c->r[3]));  /* 0068e635 MOV byte ptr [ESI + 0xc],BL */
    c->eip = 0x68e635u; recomp_jump(c, 0x68e638u); return;
}

void fn_0068e638(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x10u), (uint32_t)(c->r[3]));  /* 0068e638 MOV dword ptr [ESI + 0x10],EBX */
    c->eip = 0x68e638u; recomp_jump(c, 0x68e63bu); return;
}

void fn_0068e63b(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x14u), (uint32_t)(c->r[3]));  /* 0068e63b MOV dword ptr [ESI + 0x14],EBX */
    c->eip = 0x68e63bu; recomp_jump(c, 0x68e63eu); return;
}

void fn_0068e63e(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x18u), (uint32_t)(c->r[3]));  /* 0068e63e MOV dword ptr [ESI + 0x18],EBX */
    c->eip = 0x68e63eu; recomp_jump(c, 0x68e641u); return;
}

void fn_0068e641(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x1cu), (uint32_t)(c->r[3]));  /* 0068e641 MOV dword ptr [ESI + 0x1c],EBX */
    c->eip = 0x68e641u; recomp_jump(c, 0x68e644u); return;
}

void fn_0068e644(X86 *RECOMP_CTX c) {
    {   /* 0068e644 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e64au);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e644u; recomp_jump(c, 0x68e64au); return;
}

void fn_0068e64a(X86 *RECOMP_CTX c) {
    {   /* 0068e64a PUSH 0x88074c */
        uint32_t v_ = 0x88074cu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e64au; recomp_jump(c, 0x68e64fu); return;
}

void fn_0068e64f(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[6] + 0x44u);  /* 0068e64f LEA ECX,dword ptr [ESI + 0x44] */
    c->eip = 0x68e64fu; recomp_jump(c, 0x68e652u); return;
}

void fn_0068e652(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x3cu), (uint32_t)(c->r[3]));  /* 0068e652 MOV dword ptr [ESI + 0x3c],EBX */
    c->eip = 0x68e652u; recomp_jump(c, 0x68e655u); return;
}

void fn_0068e655(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x40u), (uint32_t)(c->r[3]));  /* 0068e655 MOV dword ptr [ESI + 0x40],EBX */
    c->eip = 0x68e655u; recomp_jump(c, 0x68e658u); return;
}

void fn_0068e658(X86 *RECOMP_CTX c) {
    {   /* 0068e658 CALL dword ptr [0x87f46c] */
        uint32_t t_ = rd32(0x87f46cu);
        c->r[4] -= 4; wr32(c->r[4], 0x68e65eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x68e658u; recomp_jump(c, 0x68e65eu); return;
}

void fn_0068e65e(X86 *RECOMP_CTX c) {
    {   /* 0068e65e PUSH 0x90d640 */
        uint32_t v_ = 0x90d640u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x68e65eu; recomp_jump(c, 0x68e663u); return;
}

void fn_0068e663(X86 *RECOMP_CTX c) {
    c->r[1] = (c->r[5] + 0xffffffe4u);  /* 0068e663 LEA ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x68e663u; recomp_jump(c, 0x68e666u); return;
}

void fn_0068e666(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x60u), (uint32_t)(c->r[3]));  /* 0068e666 MOV dword ptr [ESI + 0x60],EBX */
    c->eip = 0x68e666u; recomp_jump(c, 0x68e669u); return;
}

void fn_0068e669(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x64u), (uint32_t)(c->r[3]));  /* 0068e669 MOV dword ptr [ESI + 0x64],EBX */
    c->eip = 0x68e669u; recomp_jump(c, 0x68e66cu); return;
}

void fn_0068e66c(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x68u), (uint32_t)(c->r[3]));  /* 0068e66c MOV dword ptr [ESI + 0x68],EBX */
    c->eip = 0x68e66cu; recomp_jump(c, 0x68e66fu); return;
}

void fn_0068e66f(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x6cu), (uint32_t)(0x190u));  /* 0068e66f MOV dword ptr [ESI + 0x6c],0x190 */
    c->eip = 0x68e66fu; recomp_jump(c, 0x68e676u); return;
}

void fn_0068e676(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x70u), (uint32_t)(0xc8u));  /* 0068e676 MOV dword ptr [ESI + 0x70],0xc8 */
    c->eip = 0x68e676u; recomp_jump(c, 0x68e67du); return;
}

void fn_0068e67d(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x74u), (uint32_t)(0xffffff9cu));  /* 0068e67d MOV dword ptr [ESI + 0x74],0xffffff9c */
    c->eip = 0x68e67du; recomp_jump(c, 0x68e684u); return;
}

void fn_0068e684(X86 *RECOMP_CTX c) {
    wr32((c->r[6] + 0x78u), (uint32_t)(0x64u));  /* 0068e684 MOV dword ptr [ESI + 0x78],0x64 */
    c->eip = 0x68e684u; recomp_jump(c, 0x68e68bu); return;
}
