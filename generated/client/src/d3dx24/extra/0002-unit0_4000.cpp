#include "x86.h"
#include "intrinsics.h"
void fn_088f3edb(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3edbu: {
    {   /* 088f3edb PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3edbu; recomp_jump(c, 0x88f3edcu); return;
return; }
case 0x88f3edcu: {
    {   /* 088f3edc CALL dword ptr [ECX + 0x1bc] */
        uint32_t t_ = rd32((c->r[1] + 0x1bcu));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3ee2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3edcu; recomp_jump(c, 0x88f3ee2u); return;
return; }
case 0x88f3ee2u: {
    {   /* 088f3ee2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3ee2u; recomp_jump(c, 0x88f3ee3u); return;
return; }
case 0x88f3ee3u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 088f3ee3 LEAVE */
    c->eip = 0x88f3ee3u; recomp_jump(c, 0x88f3ee4u); return;
return; }
case 0x88f3ee4u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3ee4 RET 0x14 */
return; }
case 0x88f3eecu: {
    c->r[7] = c->r[7];  /* 088f3eec MOV EDI,EDI */
    c->eip = 0x88f3eecu; recomp_jump(c, 0x88f3eeeu); return;
return; }
case 0x88f3eeeu: {
    {   /* 088f3eee PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3eeeu; recomp_jump(c, 0x88f3eefu); return;
return; }
case 0x88f3eefu: {
    c->r[5] = c->r[4];  /* 088f3eef MOV EBP,ESP */
    c->eip = 0x88f3eefu; recomp_jump(c, 0x88f3ef1u); return;
return; }
case 0x88f3ef1u: {
    {   /* 088f3ef1 PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3ef1u; recomp_jump(c, 0x88f3ef4u); return;
return; }
case 0x88f3ef4u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3ef4 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3ef4u; recomp_jump(c, 0x88f3ef7u); return;
return; }
case 0x88f3ef7u: {
    {   /* 088f3ef7 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3ef7u; recomp_jump(c, 0x88f3efau); return;
return; }
case 0x88f3efau: {
    c->r[1] = rd32(c->r[0]);  /* 088f3efa MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3efau; recomp_jump(c, 0x88f3efcu); return;
return; }
case 0x88f3efcu: {
    {   /* 088f3efc PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3efcu; recomp_jump(c, 0x88f3effu); return;
return; }
case 0x88f3effu: {
    {   /* 088f3eff PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3effu; recomp_jump(c, 0x88f3f00u); return;
return; }
case 0x88f3f00u: {
    {   /* 088f3f00 CALL dword ptr [ECX + 0x1b4] */
        uint32_t t_ = rd32((c->r[1] + 0x1b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3f06u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3f00u; recomp_jump(c, 0x88f3f06u); return;
return; }
case 0x88f3f06u: {
    {   /* 088f3f06 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3f06u; recomp_jump(c, 0x88f3f07u); return;
return; }
case 0x88f3f07u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3f07 RET 0x14 */
return; }
case 0x88f3f0fu: {
    c->r[7] = c->r[7];  /* 088f3f0f MOV EDI,EDI */
    c->eip = 0x88f3f0fu; recomp_jump(c, 0x88f3f11u); return;
return; }
case 0x88f3f11u: {
    {   /* 088f3f11 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f11u; recomp_jump(c, 0x88f3f12u); return;
return; }
case 0x88f3f12u: {
    c->r[5] = c->r[4];  /* 088f3f12 MOV EBP,ESP */
    c->eip = 0x88f3f12u; recomp_jump(c, 0x88f3f14u); return;
return; }
case 0x88f3f14u: {
    {   /* 088f3f14 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f14u; recomp_jump(c, 0x88f3f15u); return;
return; }
case 0x88f3f15u: {
    c->r[7] = rd32((c->r[5] + 0x18u));  /* 088f3f15 MOV EDI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3f15u; recomp_jump(c, 0x88f3f18u); return;
return; }
case 0x88f3f18u: {
    c->r[2] = c->r[7];  /* 088f3f18 MOV EDX,EDI */
    c->eip = 0x88f3f18u; recomp_jump(c, 0x88f3f1au); return;
return; }
case 0x88f3f1au: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3f1a SHL EDX,0x2 */
    c->eip = 0x88f3f1au; recomp_jump(c, 0x88f3f1du); return;
return; }
case 0x88f3f1du: {
    if (c->eflags_zf) { c->eip = 0x88f3f1du; recomp_jump(c, 0x88f3f41u); return; }  /* 088f3f1d JE 0x88f3f41 */
    c->eip = 0x88f3f1du; recomp_jump(c, 0x88f3f1fu); return;
return; }
case 0x88f3f1fu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3f1f MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3f1fu; recomp_jump(c, 0x88f3f22u); return;
return; }
case 0x88f3f22u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3f22 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3f22u; recomp_jump(c, 0x88f3f25u); return;
return; }
case 0x88f3f25u: {
    {   /* 088f3f25 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f25u; recomp_jump(c, 0x88f3f26u); return;
return; }
case 0x88f3f26u: {
    {   /* 088f3f26 SUB ECX,EAX */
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
    c->eip = 0x88f3f26u; recomp_jump(c, 0x88f3f28u); return;
return; }
case 0x88f3f28u: {
    c->r[6] = c->r[2];  /* 088f3f28 MOV ESI,EDX */
    c->eip = 0x88f3f28u; recomp_jump(c, 0x88f3f2au); return;
return; }
case 0x88f3f2au: {
    {   /* 088f3f2a XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3f2au; recomp_jump(c, 0x88f3f2cu); return;
return; }
case 0x88f3f2cu: {
    {   /* 088f3f2c CMP dword ptr [ECX + EAX*0x1],EDX */
        uint32_t ad_ = (c->r[1] + c->r[0]);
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
    c->eip = 0x88f3f2cu; recomp_jump(c, 0x88f3f2fu); return;
return; }
default: __builtin_trap(); } }
void fn_088f3f2f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3f2fu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 088f3f2f SETNE DL */
    c->eip = 0x88f3f2fu; recomp_jump(c, 0x88f3f32u); return;
return; }
case 0x88f3f32u: {
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[2]));  /* 088f3f32 MOV dword ptr [EBP + 0x18],EDX */
    c->eip = 0x88f3f32u; recomp_jump(c, 0x88f3f35u); return;
return; }
case 0x88f3f35u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x18u)));  /* 088f3f35 FILD dword ptr [EBP + 0x18] */
    c->eip = 0x88f3f35u; recomp_jump(c, 0x88f3f38u); return;
return; }
case 0x88f3f38u: {
    {   /* 088f3f38 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88f3f38u; recomp_jump(c, 0x88f3f3au); return;
return; }
case 0x88f3f3au: {
    {   /* 088f3f3a ADD EAX,0x4 */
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
    c->eip = 0x88f3f3au; recomp_jump(c, 0x88f3f3du); return;
return; }
case 0x88f3f3du: {
    {   /* 088f3f3d DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3f3du; recomp_jump(c, 0x88f3f3eu); return;
return; }
case 0x88f3f3eu: {
    if (!c->eflags_zf) { c->eip = 0x88f3f3eu; recomp_jump(c, 0x88f3f2au); return; }  /* 088f3f3e JNE 0x88f3f2a */
    c->eip = 0x88f3f3eu; recomp_jump(c, 0x88f3f40u); return;
return; }
case 0x88f3f40u: {
    {   /* 088f3f40 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3f40u; recomp_jump(c, 0x88f3f41u); return;
return; }
case 0x88f3f41u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3f41 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3f41u; recomp_jump(c, 0x88f3f44u); return;
return; }
case 0x88f3f44u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3f44 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3f44u; recomp_jump(c, 0x88f3f46u); return;
return; }
case 0x88f3f46u: {
    {   /* 088f3f46 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f46u; recomp_jump(c, 0x88f3f47u); return;
return; }
case 0x88f3f47u: {
    {   /* 088f3f47 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f47u; recomp_jump(c, 0x88f3f4au); return;
return; }
case 0x88f3f4au: {
    {   /* 088f3f4a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f4au; recomp_jump(c, 0x88f3f4du); return;
return; }
case 0x88f3f4du: {
    {   /* 088f3f4d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f4du; recomp_jump(c, 0x88f3f4eu); return;
return; }
case 0x88f3f4eu: {
    {   /* 088f3f4e CALL dword ptr [ECX + 0x1b4] */
        uint32_t t_ = rd32((c->r[1] + 0x1b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3f54u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3f4eu; recomp_jump(c, 0x88f3f54u); return;
return; }
case 0x88f3f54u: {
    {   /* 088f3f54 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f3f54u; recomp_jump(c, 0x88f3f55u); return;
return; }
case 0x88f3f55u: {
    {   /* 088f3f55 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3f55u; recomp_jump(c, 0x88f3f56u); return;
return; }
case 0x88f3f56u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3f56 RET 0x14 */
return; }
case 0x88f3f5eu: {
    c->r[7] = c->r[7];  /* 088f3f5e MOV EDI,EDI */
    c->eip = 0x88f3f5eu; recomp_jump(c, 0x88f3f60u); return;
return; }
case 0x88f3f60u: {
    {   /* 088f3f60 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f60u; recomp_jump(c, 0x88f3f61u); return;
return; }
case 0x88f3f61u: {
    c->r[5] = c->r[4];  /* 088f3f61 MOV EBP,ESP */
    c->eip = 0x88f3f61u; recomp_jump(c, 0x88f3f63u); return;
return; }
case 0x88f3f63u: {
    {   /* 088f3f63 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f63u; recomp_jump(c, 0x88f3f64u); return;
return; }
case 0x88f3f64u: {
    c->r[6] = rd32((c->r[5] + 0x18u));  /* 088f3f64 MOV ESI,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3f64u; recomp_jump(c, 0x88f3f67u); return;
return; }
case 0x88f3f67u: {
    c->r[2] = c->r[6];  /* 088f3f67 MOV EDX,ESI */
    c->eip = 0x88f3f67u; recomp_jump(c, 0x88f3f69u); return;
return; }
case 0x88f3f69u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3f69 SHL EDX,0x2 */
    c->eip = 0x88f3f69u; recomp_jump(c, 0x88f3f6cu); return;
return; }
case 0x88f3f6cu: {
    if (c->eflags_zf) { c->eip = 0x88f3f6cu; recomp_jump(c, 0x88f3f81u); return; }  /* 088f3f6c JE 0x88f3f81 */
    c->eip = 0x88f3f6cu; recomp_jump(c, 0x88f3f6eu); return;
return; }
case 0x88f3f6eu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3f6e MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3f6eu; recomp_jump(c, 0x88f3f71u); return;
return; }
case 0x88f3f71u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3f71 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3f71u; recomp_jump(c, 0x88f3f74u); return;
return; }
case 0x88f3f74u: {
    {   /* 088f3f74 SUB ECX,EAX */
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
    c->eip = 0x88f3f74u; recomp_jump(c, 0x88f3f76u); return;
return; }
case 0x88f3f76u: {
    fpush_int(c, (int32_t)rd32((c->r[1] + c->r[0])));  /* 088f3f76 FILD dword ptr [ECX + EAX*0x1] */
    c->eip = 0x88f3f76u; recomp_jump(c, 0x88f3f79u); return;
return; }
case 0x88f3f79u: {
    {   /* 088f3f79 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88f3f79u; recomp_jump(c, 0x88f3f7bu); return;
return; }
case 0x88f3f7bu: {
    {   /* 088f3f7b ADD EAX,0x4 */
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
    c->eip = 0x88f3f7bu; recomp_jump(c, 0x88f3f7eu); return;
return; }
default: __builtin_trap(); } }
void fn_088f3f7e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3f7eu: {
    {   /* 088f3f7e DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3f7eu; recomp_jump(c, 0x88f3f7fu); return;
return; }
case 0x88f3f7fu: {
    if (!c->eflags_zf) { c->eip = 0x88f3f7fu; recomp_jump(c, 0x88f3f76u); return; }  /* 088f3f7f JNE 0x88f3f76 */
    c->eip = 0x88f3f7fu; recomp_jump(c, 0x88f3f81u); return;
return; }
case 0x88f3f81u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3f81 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3f81u; recomp_jump(c, 0x88f3f84u); return;
return; }
case 0x88f3f84u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3f84 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3f84u; recomp_jump(c, 0x88f3f86u); return;
return; }
case 0x88f3f86u: {
    {   /* 088f3f86 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f86u; recomp_jump(c, 0x88f3f87u); return;
return; }
case 0x88f3f87u: {
    {   /* 088f3f87 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f87u; recomp_jump(c, 0x88f3f8au); return;
return; }
case 0x88f3f8au: {
    {   /* 088f3f8a PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f8au; recomp_jump(c, 0x88f3f8du); return;
return; }
case 0x88f3f8du: {
    {   /* 088f3f8d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3f8du; recomp_jump(c, 0x88f3f8eu); return;
return; }
case 0x88f3f8eu: {
    {   /* 088f3f8e CALL dword ptr [ECX + 0x1b4] */
        uint32_t t_ = rd32((c->r[1] + 0x1b4u));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3f94u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3f8eu; recomp_jump(c, 0x88f3f94u); return;
return; }
case 0x88f3f94u: {
    {   /* 088f3f94 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3f94u; recomp_jump(c, 0x88f3f95u); return;
return; }
case 0x88f3f95u: {
    {   /* 088f3f95 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3f95u; recomp_jump(c, 0x88f3f96u); return;
return; }
case 0x88f3f96u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3f96 RET 0x14 */
return; }
case 0x88f3f9eu: {
    c->r[7] = c->r[7];  /* 088f3f9e MOV EDI,EDI */
    c->eip = 0x88f3f9eu; recomp_jump(c, 0x88f3fa0u); return;
return; }
case 0x88f3fa0u: {
    {   /* 088f3fa0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3fa0u; recomp_jump(c, 0x88f3fa1u); return;
return; }
case 0x88f3fa1u: {
    c->r[5] = c->r[4];  /* 088f3fa1 MOV EBP,ESP */
    c->eip = 0x88f3fa1u; recomp_jump(c, 0x88f3fa3u); return;
return; }
case 0x88f3fa3u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f3fa3 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f3fa3u; recomp_jump(c, 0x88f3fa6u); return;
return; }
case 0x88f3fa6u: {
    c->r[1] = rd32(c->r[0]);  /* 088f3fa6 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f3fa6u; recomp_jump(c, 0x88f3fa8u); return;
return; }
case 0x88f3fa8u: {
    {   /* 088f3fa8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3fa8u; recomp_jump(c, 0x88f3fa9u); return;
return; }
case 0x88f3fa9u: {
    c->r[3] = rd32((c->r[5] + 0x18u));  /* 088f3fa9 MOV EBX,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3fa9u; recomp_jump(c, 0x88f3facu); return;
return; }
case 0x88f3facu: {
    {   /* 088f3fac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3facu; recomp_jump(c, 0x88f3fadu); return;
return; }
case 0x88f3fadu: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 088f3fad MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3fadu; recomp_jump(c, 0x88f3fb0u); return;
return; }
case 0x88f3fb0u: {
    {   /* 088f3fb0 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3fb0u; recomp_jump(c, 0x88f3fb1u); return;
return; }
case 0x88f3fb1u: {
    {   /* 088f3fb1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3fb1u; recomp_jump(c, 0x88f3fb2u); return;
return; }
case 0x88f3fb2u: {
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 088f3fb2 SHL EBX,0x4 */
    c->eip = 0x88f3fb2u; recomp_jump(c, 0x88f3fb5u); return;
return; }
case 0x88f3fb5u: {
    {   /* 088f3fb5 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x88f3fb8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f3fb5u; recomp_jump(c, 0x88f3fb8u); return;
return; }
case 0x88f3fb8u: {
    c->r[7] = c->r[0];  /* 088f3fb8 MOV EDI,EAX */
    c->eip = 0x88f3fb8u; recomp_jump(c, 0x88f3fbau); return;
return; }
case 0x88f3fbau: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088f3fba MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88f3fbau; recomp_jump(c, 0x88f3fbdu); return;
return; }
case 0x88f3fbdu: {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 088f3fbd SHL EAX,0x4 */
    c->eip = 0x88f3fbdu; recomp_jump(c, 0x88f3fc0u); return;
return; }
case 0x88f3fc0u: {
    {   /* 088f3fc0 ADD EDI,EAX */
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
    c->eip = 0x88f3fc0u; recomp_jump(c, 0x88f3fc2u); return;
return; }
case 0x88f3fc2u: {
    c->r[1] = c->r[3];  /* 088f3fc2 MOV ECX,EBX */
    c->eip = 0x88f3fc2u; recomp_jump(c, 0x88f3fc4u); return;
return; }
case 0x88f3fc4u: {
    c->r[0] = c->r[1];  /* 088f3fc4 MOV EAX,ECX */
    c->eip = 0x88f3fc4u; recomp_jump(c, 0x88f3fc6u); return;
return; }
case 0x88f3fc6u: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 088f3fc6 SHR ECX,0x2 */
    c->eip = 0x88f3fc6u; recomp_jump(c, 0x88f3fc9u); return;
return; }
default: __builtin_trap(); } }
void fn_088f3fc9(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f3fc9u: {
    rep_movsd(c);  /* 088f3fc9 MOVSD.REP */
    c->eip = 0x88f3fc9u; recomp_jump(c, 0x88f3fcbu); return;
return; }
case 0x88f3fcbu: {
    c->r[1] = c->r[0];  /* 088f3fcb MOV ECX,EAX */
    c->eip = 0x88f3fcbu; recomp_jump(c, 0x88f3fcdu); return;
return; }
case 0x88f3fcdu: {
    {   /* 088f3fcd AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3fcdu; recomp_jump(c, 0x88f3fd0u); return;
return; }
case 0x88f3fd0u: {
    rep_movsb(c);  /* 088f3fd0 MOVSB.REP */
    c->eip = 0x88f3fd0u; recomp_jump(c, 0x88f3fd2u); return;
return; }
case 0x88f3fd2u: {
    {   /* 088f3fd2 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f3fd2u; recomp_jump(c, 0x88f3fd3u); return;
return; }
case 0x88f3fd3u: {
    {   /* 088f3fd3 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f3fd3u; recomp_jump(c, 0x88f3fd4u); return;
return; }
case 0x88f3fd4u: {
    {   /* 088f3fd4 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3fd4u; recomp_jump(c, 0x88f3fd6u); return;
return; }
case 0x88f3fd6u: {
    {   /* 088f3fd6 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88f3fd6u; recomp_jump(c, 0x88f3fd7u); return;
return; }
case 0x88f3fd7u: {
    {   /* 088f3fd7 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f3fd7u; recomp_jump(c, 0x88f3fd8u); return;
return; }
case 0x88f3fd8u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f3fd8 RET 0x14 */
return; }
case 0x88f3fe0u: {
    c->r[7] = c->r[7];  /* 088f3fe0 MOV EDI,EDI */
    c->eip = 0x88f3fe0u; recomp_jump(c, 0x88f3fe2u); return;
return; }
case 0x88f3fe2u: {
    {   /* 088f3fe2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3fe2u; recomp_jump(c, 0x88f3fe3u); return;
return; }
case 0x88f3fe3u: {
    c->r[5] = c->r[4];  /* 088f3fe3 MOV EBP,ESP */
    c->eip = 0x88f3fe3u; recomp_jump(c, 0x88f3fe5u); return;
return; }
case 0x88f3fe5u: {
    {   /* 088f3fe5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3fe5u; recomp_jump(c, 0x88f3fe6u); return;
return; }
case 0x88f3fe6u: {
    c->r[3] = rd32((c->r[5] + 0x18u));  /* 088f3fe6 MOV EBX,dword ptr [EBP + 0x18] */
    c->eip = 0x88f3fe6u; recomp_jump(c, 0x88f3fe9u); return;
return; }
case 0x88f3fe9u: {
    c->r[2] = c->r[3];  /* 088f3fe9 MOV EDX,EBX */
    c->eip = 0x88f3fe9u; recomp_jump(c, 0x88f3febu); return;
return; }
case 0x88f3febu: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f3feb SHL EDX,0x2 */
    c->eip = 0x88f3febu; recomp_jump(c, 0x88f3feeu); return;
return; }
case 0x88f3feeu: {
    {   /* 088f3fee PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3feeu; recomp_jump(c, 0x88f3fefu); return;
return; }
case 0x88f3fefu: {
    {   /* 088f3fef PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f3fefu; recomp_jump(c, 0x88f3ff0u); return;
return; }
case 0x88f3ff0u: {
    if (c->eflags_zf) { c->eip = 0x88f3ff0u; recomp_jump(c, 0x88f4012u); return; }  /* 088f3ff0 JE 0x88f4012 */
    c->eip = 0x88f3ff0u; recomp_jump(c, 0x88f3ff2u); return;
return; }
case 0x88f3ff2u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f3ff2 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f3ff2u; recomp_jump(c, 0x88f3ff5u); return;
return; }
case 0x88f3ff5u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 088f3ff5 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x88f3ff5u; recomp_jump(c, 0x88f3ff8u); return;
return; }
case 0x88f3ff8u: {
    {   /* 088f3ff8 SUB ECX,EAX */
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
    c->eip = 0x88f3ff8u; recomp_jump(c, 0x88f3ffau); return;
return; }
case 0x88f3ffau: {
    c->r[6] = c->r[2];  /* 088f3ffa MOV ESI,EDX */
    c->eip = 0x88f3ffau; recomp_jump(c, 0x88f3ffcu); return;
return; }
case 0x88f3ffcu: {
    {   /* 088f3ffc XOR EDX,EDX */
        uint32_t r_ = (c->r[2] ^ c->r[2]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f3ffcu; recomp_jump(c, 0x88f3ffeu); return;
return; }
case 0x88f3ffeu: {
    {   /* 088f3ffe CMP dword ptr [ECX + EAX*0x1],EDX */
        uint32_t ad_ = (c->r[1] + c->r[0]);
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
    c->eip = 0x88f3ffeu; recomp_jump(c, 0x88f4001u); return;
return; }
case 0x88f4001u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((!c->eflags_zf) ? 1u : 0u) & 0xffu);  /* 088f4001 SETNE DL */
    c->eip = 0x88f4001u; recomp_jump(c, 0x88f4004u); return;
return; }
case 0x88f4004u: {
    wr32((c->r[5] + 0x18u), (uint32_t)(c->r[2]));  /* 088f4004 MOV dword ptr [EBP + 0x18],EDX */
    c->eip = 0x88f4004u; recomp_jump(c, 0x88f4007u); return;
return; }
case 0x88f4007u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0x18u)));  /* 088f4007 FILD dword ptr [EBP + 0x18] */
    c->eip = 0x88f4007u; recomp_jump(c, 0x88f400au); return;
return; }
case 0x88f400au: {
    {   /* 088f400a FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88f400au; recomp_jump(c, 0x88f400cu); return;
return; }
case 0x88f400cu: {
    {   /* 088f400c ADD EAX,0x4 */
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
    c->eip = 0x88f400cu; recomp_jump(c, 0x88f400fu); return;
return; }
case 0x88f400fu: {
    {   /* 088f400f DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f400fu; recomp_jump(c, 0x88f4010u); return;
return; }
default: __builtin_trap(); } }
void fn_088f4010(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f4010u: {
    if (!c->eflags_zf) { c->eip = 0x88f4010u; recomp_jump(c, 0x88f3ffcu); return; }  /* 088f4010 JNE 0x88f3ffc */
    c->eip = 0x88f4010u; recomp_jump(c, 0x88f4012u); return;
return; }
case 0x88f4012u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f4012 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f4012u; recomp_jump(c, 0x88f4015u); return;
return; }
case 0x88f4015u: {
    c->r[1] = rd32(c->r[0]);  /* 088f4015 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f4015u; recomp_jump(c, 0x88f4017u); return;
return; }
case 0x88f4017u: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 088f4017 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x88f4017u; recomp_jump(c, 0x88f401au); return;
return; }
case 0x88f401au: {
    {   /* 088f401a PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f401au; recomp_jump(c, 0x88f401bu); return;
return; }
case 0x88f401bu: {
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 088f401b SHL EBX,0x4 */
    c->eip = 0x88f401bu; recomp_jump(c, 0x88f401eu); return;
return; }
case 0x88f401eu: {
    {   /* 088f401e CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x88f4021u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f401eu; recomp_jump(c, 0x88f4021u); return;
return; }
case 0x88f4021u: {
    c->r[7] = c->r[0];  /* 088f4021 MOV EDI,EAX */
    c->eip = 0x88f4021u; recomp_jump(c, 0x88f4023u); return;
return; }
case 0x88f4023u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088f4023 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88f4023u; recomp_jump(c, 0x88f4026u); return;
return; }
case 0x88f4026u: {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 088f4026 SHL EAX,0x4 */
    c->eip = 0x88f4026u; recomp_jump(c, 0x88f4029u); return;
return; }
case 0x88f4029u: {
    {   /* 088f4029 ADD EDI,EAX */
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
    c->eip = 0x88f4029u; recomp_jump(c, 0x88f402bu); return;
return; }
case 0x88f402bu: {
    c->r[1] = c->r[3];  /* 088f402b MOV ECX,EBX */
    c->eip = 0x88f402bu; recomp_jump(c, 0x88f402du); return;
return; }
case 0x88f402du: {
    c->r[0] = c->r[1];  /* 088f402d MOV EAX,ECX */
    c->eip = 0x88f402du; recomp_jump(c, 0x88f402fu); return;
return; }
case 0x88f402fu: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 088f402f SHR ECX,0x2 */
    c->eip = 0x88f402fu; recomp_jump(c, 0x88f4032u); return;
return; }
case 0x88f4032u: {
    rep_movsd(c);  /* 088f4032 MOVSD.REP */
    c->eip = 0x88f4032u; recomp_jump(c, 0x88f4034u); return;
return; }
case 0x88f4034u: {
    c->r[1] = c->r[0];  /* 088f4034 MOV ECX,EAX */
    c->eip = 0x88f4034u; recomp_jump(c, 0x88f4036u); return;
return; }
case 0x88f4036u: {
    {   /* 088f4036 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f4036u; recomp_jump(c, 0x88f4039u); return;
return; }
case 0x88f4039u: {
    rep_movsb(c);  /* 088f4039 MOVSB.REP */
    c->eip = 0x88f4039u; recomp_jump(c, 0x88f403bu); return;
return; }
case 0x88f403bu: {
    {   /* 088f403b POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f403bu; recomp_jump(c, 0x88f403cu); return;
return; }
case 0x88f403cu: {
    {   /* 088f403c POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f403cu; recomp_jump(c, 0x88f403du); return;
return; }
case 0x88f403du: {
    {   /* 088f403d XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f403du; recomp_jump(c, 0x88f403fu); return;
return; }
case 0x88f403fu: {
    {   /* 088f403f POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88f403fu; recomp_jump(c, 0x88f4040u); return;
return; }
case 0x88f4040u: {
    {   /* 088f4040 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f4040u; recomp_jump(c, 0x88f4041u); return;
return; }
case 0x88f4041u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f4041 RET 0x14 */
return; }
case 0x88f4049u: {
    c->r[7] = c->r[7];  /* 088f4049 MOV EDI,EDI */
    c->eip = 0x88f4049u; recomp_jump(c, 0x88f404bu); return;
return; }
case 0x88f404bu: {
    {   /* 088f404b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f404bu; recomp_jump(c, 0x88f404cu); return;
return; }
case 0x88f404cu: {
    c->r[5] = c->r[4];  /* 088f404c MOV EBP,ESP */
    c->eip = 0x88f404cu; recomp_jump(c, 0x88f404eu); return;
return; }
case 0x88f404eu: {
    {   /* 088f404e PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f404eu; recomp_jump(c, 0x88f404fu); return;
return; }
case 0x88f404fu: {
    c->r[3] = rd32((c->r[5] + 0x18u));  /* 088f404f MOV EBX,dword ptr [EBP + 0x18] */
    c->eip = 0x88f404fu; recomp_jump(c, 0x88f4052u); return;
return; }
case 0x88f4052u: {
    {   /* 088f4052 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f4052u; recomp_jump(c, 0x88f4053u); return;
return; }
case 0x88f4053u: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 088f4053 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x88f4053u; recomp_jump(c, 0x88f4056u); return;
return; }
case 0x88f4056u: {
    c->r[2] = c->r[3];  /* 088f4056 MOV EDX,EBX */
    c->eip = 0x88f4056u; recomp_jump(c, 0x88f4058u); return;
return; }
default: __builtin_trap(); } }
void fn_088f4058(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f4058u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 088f4058 SHL EDX,0x2 */
    c->eip = 0x88f4058u; recomp_jump(c, 0x88f405bu); return;
return; }
case 0x88f405bu: {
    {   /* 088f405b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f405bu; recomp_jump(c, 0x88f405cu); return;
return; }
case 0x88f405cu: {
    if (c->eflags_zf) { c->eip = 0x88f405cu; recomp_jump(c, 0x88f4070u); return; }  /* 088f405c JE 0x88f4070 */
    c->eip = 0x88f405cu; recomp_jump(c, 0x88f405eu); return;
return; }
case 0x88f405eu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 088f405e MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x88f405eu; recomp_jump(c, 0x88f4061u); return;
return; }
case 0x88f4061u: {
    c->r[1] = c->r[6];  /* 088f4061 MOV ECX,ESI */
    c->eip = 0x88f4061u; recomp_jump(c, 0x88f4063u); return;
return; }
case 0x88f4063u: {
    {   /* 088f4063 SUB ECX,EAX */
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
    c->eip = 0x88f4063u; recomp_jump(c, 0x88f4065u); return;
return; }
case 0x88f4065u: {
    fpush_int(c, (int32_t)rd32((c->r[1] + c->r[0])));  /* 088f4065 FILD dword ptr [ECX + EAX*0x1] */
    c->eip = 0x88f4065u; recomp_jump(c, 0x88f4068u); return;
return; }
case 0x88f4068u: {
    {   /* 088f4068 FSTP float ptr [EAX] */
        wrf32(c->r[0], fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x88f4068u; recomp_jump(c, 0x88f406au); return;
return; }
case 0x88f406au: {
    {   /* 088f406a ADD EAX,0x4 */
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
    c->eip = 0x88f406au; recomp_jump(c, 0x88f406du); return;
return; }
case 0x88f406du: {
    {   /* 088f406d DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f406du; recomp_jump(c, 0x88f406eu); return;
return; }
case 0x88f406eu: {
    if (!c->eflags_zf) { c->eip = 0x88f406eu; recomp_jump(c, 0x88f4065u); return; }  /* 088f406e JNE 0x88f4065 */
    c->eip = 0x88f406eu; recomp_jump(c, 0x88f4070u); return;
return; }
case 0x88f4070u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 088f4070 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x88f4070u; recomp_jump(c, 0x88f4073u); return;
return; }
case 0x88f4073u: {
    c->r[1] = rd32(c->r[0]);  /* 088f4073 MOV ECX,dword ptr [EAX] */
    c->eip = 0x88f4073u; recomp_jump(c, 0x88f4075u); return;
return; }
case 0x88f4075u: {
    {   /* 088f4075 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x88f4075u; recomp_jump(c, 0x88f4076u); return;
return; }
case 0x88f4076u: {
    c->r[3] = shl32_f(c, c->r[3], 0x4u);  /* 088f4076 SHL EBX,0x4 */
    c->eip = 0x88f4076u; recomp_jump(c, 0x88f4079u); return;
return; }
case 0x88f4079u: {
    {   /* 088f4079 CALL dword ptr [ECX + 0xc] */
        uint32_t t_ = rd32((c->r[1] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x88f407cu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x88f4079u; recomp_jump(c, 0x88f407cu); return;
return; }
case 0x88f407cu: {
    c->r[7] = c->r[0];  /* 088f407c MOV EDI,EAX */
    c->eip = 0x88f407cu; recomp_jump(c, 0x88f407eu); return;
return; }
case 0x88f407eu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 088f407e MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x88f407eu; recomp_jump(c, 0x88f4081u); return;
return; }
case 0x88f4081u: {
    c->r[0] = shl32_f(c, c->r[0], 0x4u);  /* 088f4081 SHL EAX,0x4 */
    c->eip = 0x88f4081u; recomp_jump(c, 0x88f4084u); return;
return; }
case 0x88f4084u: {
    {   /* 088f4084 ADD EDI,EAX */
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
    c->eip = 0x88f4084u; recomp_jump(c, 0x88f4086u); return;
return; }
case 0x88f4086u: {
    c->r[1] = c->r[3];  /* 088f4086 MOV ECX,EBX */
    c->eip = 0x88f4086u; recomp_jump(c, 0x88f4088u); return;
return; }
case 0x88f4088u: {
    c->r[0] = c->r[1];  /* 088f4088 MOV EAX,ECX */
    c->eip = 0x88f4088u; recomp_jump(c, 0x88f408au); return;
return; }
case 0x88f408au: {
    c->r[1] = shr32_f(c, c->r[1], 0x2u);  /* 088f408a SHR ECX,0x2 */
    c->eip = 0x88f408au; recomp_jump(c, 0x88f408du); return;
return; }
case 0x88f408du: {
    rep_movsd(c);  /* 088f408d MOVSD.REP */
    c->eip = 0x88f408du; recomp_jump(c, 0x88f408fu); return;
return; }
case 0x88f408fu: {
    c->r[1] = c->r[0];  /* 088f408f MOV ECX,EAX */
    c->eip = 0x88f408fu; recomp_jump(c, 0x88f4091u); return;
return; }
case 0x88f4091u: {
    {   /* 088f4091 AND ECX,0x3 */
        uint32_t r_ = (c->r[1] & 0x3u) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f4091u; recomp_jump(c, 0x88f4094u); return;
return; }
case 0x88f4094u: {
    rep_movsb(c);  /* 088f4094 MOVSB.REP */
    c->eip = 0x88f4094u; recomp_jump(c, 0x88f4096u); return;
return; }
case 0x88f4096u: {
    {   /* 088f4096 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x88f4096u; recomp_jump(c, 0x88f4097u); return;
return; }
case 0x88f4097u: {
    {   /* 088f4097 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x88f4097u; recomp_jump(c, 0x88f4098u); return;
return; }
case 0x88f4098u: {
    {   /* 088f4098 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88f4098u; recomp_jump(c, 0x88f409au); return;
return; }
case 0x88f409au: {
    {   /* 088f409a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x88f409au; recomp_jump(c, 0x88f409bu); return;
return; }
case 0x88f409bu: {
    {   /* 088f409b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x88f409bu; recomp_jump(c, 0x88f409cu); return;
return; }
default: __builtin_trap(); } }
void fn_088f409c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x88f409cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 088f409c RET 0x14 */
return; }
case 0x88facc4u: {
    c->r[0] = c->r[1];  /* 088facc4 MOV EAX,ECX */
    c->eip = 0x88facc4u; recomp_jump(c, 0x88facc6u); return;
return; }
case 0x88facc6u: {
    {   /* 088facc6 OR dword ptr [EAX + 0x10],0xffffffff */
        uint32_t ad_ = (c->r[0] + 0x10u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88facc6u; recomp_jump(c, 0x88faccau); return;
return; }
case 0x88faccau: {
    {   /* 088facca XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x88faccau; recomp_jump(c, 0x88facccu); return;
return; }
case 0x88facccu: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 088faccc MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x88facccu; recomp_jump(c, 0x88faccfu); return;
return; }
case 0x88faccfu: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 088faccf MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x88faccfu; recomp_jump(c, 0x88facd2u); return;
return; }
case 0x88facd2u: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 088facd2 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x88facd2u; recomp_jump(c, 0x88facd5u); return;
return; }
case 0x88facd5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 088facd5 RET */
return; }
case 0x8909648u: {
    c->r[0] = c->r[1];  /* 08909648 MOV EAX,ECX */
    c->eip = 0x8909648u; recomp_jump(c, 0x890964au); return;
return; }
case 0x890964au: {
    {   /* 0890964a AND dword ptr [EAX + 0xc],0x0 */
        uint32_t ad_ = (c->r[0] + 0xcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x890964au; recomp_jump(c, 0x890964eu); return;
return; }
case 0x890964eu: {
    {   /* 0890964e AND word ptr [EAX + 0x12],0xf87f */
        uint32_t ad_ = (c->r[0] + 0x12u);
        uint32_t r_ = (rd16(ad_) & 0xf87fu) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x890964eu; recomp_jump(c, 0x8909654u); return;
return; }
case 0x8909654u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08909654 RET */
return; }
case 0x8909748u: {
    c->r[0] = c->r[1];  /* 08909748 MOV EAX,ECX */
    c->eip = 0x8909748u; recomp_jump(c, 0x890974au); return;
return; }
case 0x890974au: {
    {   /* 0890974a OR dword ptr [EAX + 0x14],0x1 */
        uint32_t ad_ = (c->r[0] + 0x14u);
        uint32_t r_ = (rd32(ad_) | 0x1u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x890974au; recomp_jump(c, 0x890974eu); return;
return; }
case 0x890974eu: {
    {   /* 0890974e XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x890974eu; recomp_jump(c, 0x8909750u); return;
return; }
case 0x8909750u: {
    wr32(c->r[0], (uint32_t)(0x7fffffffu));  /* 08909750 MOV dword ptr [EAX],0x7fffffff */
    c->eip = 0x8909750u; recomp_jump(c, 0x8909756u); return;
return; }
case 0x8909756u: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 08909756 MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x8909756u; recomp_jump(c, 0x8909759u); return;
return; }
case 0x8909759u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 08909759 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x8909759u; recomp_jump(c, 0x890975cu); return;
return; }
case 0x890975cu: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 0890975c MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x890975cu; recomp_jump(c, 0x890975fu); return;
return; }
case 0x890975fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0890975f RET */
return; }
case 0x89097adu: {
    c->r[0] = c->r[1];  /* 089097ad MOV EAX,ECX */
    c->eip = 0x89097adu; recomp_jump(c, 0x89097afu); return;
return; }
case 0x89097afu: {
    {   /* 089097af AND dword ptr [EAX + 0x8],0x0 */
        uint32_t ad_ = (c->r[0] + 0x8u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89097afu; recomp_jump(c, 0x89097b3u); return;
return; }
case 0x89097b3u: {
    {   /* 089097b3 AND dword ptr [EAX],0x0 */
        uint32_t ad_ = c->r[0];
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89097b3u; recomp_jump(c, 0x89097b6u); return;
return; }
case 0x89097b6u: {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[0]));  /* 089097b6 MOV dword ptr [EAX + 0x10],EAX */
    c->eip = 0x89097b6u; recomp_jump(c, 0x89097b9u); return;
return; }
case 0x89097b9u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[0]));  /* 089097b9 MOV dword ptr [EAX + 0x14],EAX */
    c->eip = 0x89097b9u; recomp_jump(c, 0x89097bcu); return;
return; }
case 0x89097bcu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089097bc RET */
return; }
case 0x89097e5u: {
    c->r[7] = c->r[7];  /* 089097e5 MOV EDI,EDI */
    c->eip = 0x89097e5u; recomp_jump(c, 0x89097e7u); return;
return; }
case 0x89097e7u: {
    {   /* 089097e7 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89097e7u; recomp_jump(c, 0x89097e8u); return;
return; }
case 0x89097e8u: {
    c->r[5] = c->r[4];  /* 089097e8 MOV EBP,ESP */
    c->eip = 0x89097e8u; recomp_jump(c, 0x89097eau); return;
return; }
case 0x89097eau: {
    {   /* 089097ea PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89097eau; recomp_jump(c, 0x89097ebu); return;
return; }
case 0x89097ebu: {
    c->r[0] = c->r[1];  /* 089097eb MOV EAX,ECX */
    c->eip = 0x89097ebu; recomp_jump(c, 0x89097edu); return;
return; }
case 0x89097edu: {
    c->r[2] = rd32((c->r[0] + 0xcu));  /* 089097ed MOV EDX,dword ptr [EAX + 0xc] */
    c->eip = 0x89097edu; recomp_jump(c, 0x89097f0u); return;
return; }
default: __builtin_trap(); } }
void fn_089097f0(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89097f0u: {
    {   /* 089097f0 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89097f0u; recomp_jump(c, 0x89097f2u); return;
return; }
case 0x89097f2u: {
    {   /* 089097f2 AND EDX,0xffffff81 */
        uint32_t r_ = (c->r[2] & 0xffffff81u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89097f2u; recomp_jump(c, 0x89097f5u); return;
return; }
case 0x89097f5u: {
    {   /* 089097f5 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89097f5u; recomp_jump(c, 0x89097f6u); return;
return; }
case 0x89097f6u: {
    {   /* 089097f6 OR EDX,0x1 */
        uint32_t r_ = (c->r[2] | 0x1u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89097f6u; recomp_jump(c, 0x89097f9u); return;
return; }
case 0x89097f9u: {
    {   /* 089097f9 OR word ptr [EAX + 0x44],0xffff */
        uint32_t ad_ = (c->r[0] + 0x44u);
        uint32_t r_ = (rd16(ad_) | 0xffffu) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89097f9u; recomp_jump(c, 0x89097ffu); return;
return; }
case 0x89097ffu: {
    {   /* 089097ff PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89097ffu; recomp_jump(c, 0x8909800u); return;
return; }
case 0x8909800u: {
    {   /* 08909800 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8909800u; recomp_jump(c, 0x8909801u); return;
return; }
case 0x8909801u: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[2]));  /* 08909801 MOV dword ptr [EAX + 0xc],EDX */
    c->eip = 0x8909801u; recomp_jump(c, 0x8909804u); return;
return; }
case 0x8909804u: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 08909804 MOV dword ptr [EAX],ECX */
    c->eip = 0x8909804u; recomp_jump(c, 0x8909806u); return;
return; }
case 0x8909806u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 08909806 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x8909806u; recomp_jump(c, 0x8909809u); return;
return; }
case 0x8909809u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 08909809 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x8909809u; recomp_jump(c, 0x890980cu); return;
return; }
case 0x890980cu: {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0890980c MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x890980cu; recomp_jump(c, 0x890980fu); return;
return; }
case 0x890980fu: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0890980f MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x890980fu; recomp_jump(c, 0x8909812u); return;
return; }
case 0x8909812u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 08909812 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x8909812u; recomp_jump(c, 0x8909815u); return;
return; }
case 0x8909815u: {
    wr16((c->r[0] + 0x3cu), (uint16_t)((uint16_t)c->r[1]));  /* 08909815 MOV word ptr [EAX + 0x3c],CX */
    c->eip = 0x8909815u; recomp_jump(c, 0x8909819u); return;
return; }
case 0x8909819u: {
    wr16((c->r[0] + 0x3eu), (uint16_t)((uint16_t)c->r[1]));  /* 08909819 MOV word ptr [EAX + 0x3e],CX */
    c->eip = 0x8909819u; recomp_jump(c, 0x890981du); return;
return; }
case 0x890981du: {
    wr16((c->r[0] + 0x40u), (uint16_t)((uint16_t)c->r[1]));  /* 0890981d MOV word ptr [EAX + 0x40],CX */
    c->eip = 0x890981du; recomp_jump(c, 0x8909821u); return;
return; }
case 0x8909821u: {
    wr16((c->r[0] + 0x42u), (uint16_t)((uint16_t)c->r[1]));  /* 08909821 MOV word ptr [EAX + 0x42],CX */
    c->eip = 0x8909821u; recomp_jump(c, 0x8909825u); return;
return; }
case 0x8909825u: {
    c->r[6] = (c->r[0] + 0x34u);  /* 08909825 LEA ESI,dword ptr [EAX + 0x34] */
    c->eip = 0x8909825u; recomp_jump(c, 0x8909828u); return;
return; }
case 0x8909828u: {
    c->r[7] = (c->r[0] + 0x24u);  /* 08909828 LEA EDI,dword ptr [EAX + 0x24] */
    c->eip = 0x8909828u; recomp_jump(c, 0x890982bu); return;
return; }
case 0x890982bu: {
    c->r[2] = (c->r[0] + 0x20u);  /* 0890982b LEA EDX,dword ptr [EAX + 0x20] */
    c->eip = 0x890982bu; recomp_jump(c, 0x890982eu); return;
return; }
case 0x890982eu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 0890982e MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x890982eu; recomp_jump(c, 0x8909835u); return;
return; }
case 0x8909835u: {
    {   /* 08909835 OR word ptr [EDX],0xffff */
        uint32_t ad_ = c->r[2];
        uint32_t r_ = (rd16(ad_) | 0xffffu) & 0xffffu;
        wr16(ad_, (uint16_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 15) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8909835u; recomp_jump(c, 0x890983au); return;
return; }
case 0x890983au: {
    {   /* 0890983a XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x890983au; recomp_jump(c, 0x890983cu); return;
return; }
case 0x890983cu: {
    wr8((c->r[6] + c->r[3]), (uint8_t)((uint8_t)c->r[1]));  /* 0890983c MOV byte ptr [ESI + EBX*0x1],CL */
    c->eip = 0x890983cu; recomp_jump(c, 0x890983fu); return;
return; }
case 0x890983fu: {
    wr16(c->r[7], (uint16_t)((uint16_t)c->r[1]));  /* 0890983f MOV word ptr [EDI],CX */
    c->eip = 0x890983fu; recomp_jump(c, 0x8909842u); return;
return; }
case 0x8909842u: {
    {   /* 08909842 INC EBX */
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
    c->eip = 0x8909842u; recomp_jump(c, 0x8909843u); return;
return; }
case 0x8909843u: {
    {   /* 08909843 INC EDI */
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
    c->eip = 0x8909843u; recomp_jump(c, 0x8909844u); return;
return; }
case 0x8909844u: {
    {   /* 08909844 INC EDI */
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
    c->eip = 0x8909844u; recomp_jump(c, 0x8909845u); return;
return; }
case 0x8909845u: {
    {   /* 08909845 CMP EBX,0x4 */
        uint32_t a_ = c->r[3], b_ = 0x4u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8909845u; recomp_jump(c, 0x8909848u); return;
return; }
case 0x8909848u: {
    if (c->eflags_cf) { c->eip = 0x8909848u; recomp_jump(c, 0x890983cu); return; }  /* 08909848 JB 0x890983c */
    c->eip = 0x8909848u; recomp_jump(c, 0x890984au); return;
return; }
case 0x890984au: {
    {   /* 0890984a INC EDX */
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
    c->eip = 0x890984au; recomp_jump(c, 0x890984bu); return;
return; }
default: __builtin_trap(); } }
void fn_0890984b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x890984bu: {
    {   /* 0890984b INC EDX */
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
    c->eip = 0x890984bu; recomp_jump(c, 0x890984cu); return;
return; }
case 0x890984cu: {
    {   /* 0890984c ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x890984cu; recomp_jump(c, 0x890984fu); return;
return; }
case 0x890984fu: {
    {   /* 0890984f DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x890984fu; recomp_jump(c, 0x8909852u); return;
return; }
case 0x8909852u: {
    if (!c->eflags_zf) { c->eip = 0x8909852u; recomp_jump(c, 0x8909835u); return; }  /* 08909852 JNE 0x8909835 */
    c->eip = 0x8909852u; recomp_jump(c, 0x8909854u); return;
return; }
case 0x8909854u: {
    {   /* 08909854 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8909854u; recomp_jump(c, 0x8909855u); return;
return; }
case 0x8909855u: {
    {   /* 08909855 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8909855u; recomp_jump(c, 0x8909856u); return;
return; }
case 0x8909856u: {
    {   /* 08909856 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8909856u; recomp_jump(c, 0x8909857u); return;
return; }
case 0x8909857u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 08909857 LEAVE */
    c->eip = 0x8909857u; recomp_jump(c, 0x8909858u); return;
return; }
case 0x8909858u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08909858 RET */
return; }
case 0x8909898u: {
    c->r[2] = c->r[1];  /* 08909898 MOV EDX,ECX */
    c->eip = 0x8909898u; recomp_jump(c, 0x890989au); return;
return; }
case 0x890989au: {
    {   /* 0890989a CALL 0x89097c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x890989fu);
        recomp_call(c, 0x89097c2u);
    }
    c->eip = 0x890989au; recomp_jump(c, 0x890989fu); return;
return; }
case 0x890989fu: {
    {   /* 0890989f OR dword ptr [EDX + 0x60],0xffffffff */
        uint32_t ad_ = (c->r[2] + 0x60u);
        uint32_t r_ = (rd32(ad_) | 0xffffffffu) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x890989fu; recomp_jump(c, 0x89098a3u); return;
return; }
case 0x89098a3u: {
    {   /* 089098a3 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89098a3u; recomp_jump(c, 0x89098a5u); return;
return; }
case 0x89098a5u: {
    wr32((c->r[2] + 0x18u), (uint32_t)(c->r[0]));  /* 089098a5 MOV dword ptr [EDX + 0x18],EAX */
    c->eip = 0x89098a5u; recomp_jump(c, 0x89098a8u); return;
return; }
case 0x89098a8u: {
    wr32((c->r[2] + 0x34u), (uint32_t)(c->r[0]));  /* 089098a8 MOV dword ptr [EDX + 0x34],EAX */
    c->eip = 0x89098a8u; recomp_jump(c, 0x89098abu); return;
return; }
case 0x89098abu: {
    wr32((c->r[2] + 0x30u), (uint32_t)(c->r[0]));  /* 089098ab MOV dword ptr [EDX + 0x30],EAX */
    c->eip = 0x89098abu; recomp_jump(c, 0x89098aeu); return;
return; }
case 0x89098aeu: {
    wr32((c->r[2] + 0x58u), (uint32_t)(c->r[0]));  /* 089098ae MOV dword ptr [EDX + 0x58],EAX */
    c->eip = 0x89098aeu; recomp_jump(c, 0x89098b1u); return;
return; }
case 0x89098b1u: {
    wr16((c->r[2] + 0x4au), (uint16_t)((uint16_t)c->r[0]));  /* 089098b1 MOV word ptr [EDX + 0x4a],AX */
    c->eip = 0x89098b1u; recomp_jump(c, 0x89098b5u); return;
return; }
case 0x89098b5u: {
    wr16((c->r[2] + 0x4cu), (uint16_t)((uint16_t)c->r[0]));  /* 089098b5 MOV word ptr [EDX + 0x4c],AX */
    c->eip = 0x89098b5u; recomp_jump(c, 0x89098b9u); return;
return; }
case 0x89098b9u: {
    wr32((c->r[2] + 0x38u), (uint32_t)(c->r[0]));  /* 089098b9 MOV dword ptr [EDX + 0x38],EAX */
    c->eip = 0x89098b9u; recomp_jump(c, 0x89098bcu); return;
return; }
case 0x89098bcu: {
    wr32((c->r[2] + 0x3cu), (uint32_t)(c->r[0]));  /* 089098bc MOV dword ptr [EDX + 0x3c],EAX */
    c->eip = 0x89098bcu; recomp_jump(c, 0x89098bfu); return;
return; }
case 0x89098bfu: {
    wr32((c->r[2] + 0x40u), (uint32_t)(c->r[0]));  /* 089098bf MOV dword ptr [EDX + 0x40],EAX */
    c->eip = 0x89098bfu; recomp_jump(c, 0x89098c2u); return;
return; }
case 0x89098c2u: {
    c->r[0] = rd32((c->r[2] + 0x2cu));  /* 089098c2 MOV EAX,dword ptr [EDX + 0x2c] */
    c->eip = 0x89098c2u; recomp_jump(c, 0x89098c5u); return;
return; }
case 0x89098c5u: {
    {   /* 089098c5 AND EAX,0xfffffca1 */
        uint32_t r_ = (c->r[0] & 0xfffffca1u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89098c5u; recomp_jump(c, 0x89098cau); return;
return; }
case 0x89098cau: {
    {   /* 089098ca OR EAX,0x21 */
        uint32_t r_ = (c->r[0] | 0x21u) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89098cau; recomp_jump(c, 0x89098cdu); return;
return; }
case 0x89098cdu: {
    wr32((c->r[2] + 0x2cu), (uint32_t)(c->r[0]));  /* 089098cd MOV dword ptr [EDX + 0x2c],EAX */
    c->eip = 0x89098cdu; recomp_jump(c, 0x89098d0u); return;
return; }
case 0x89098d0u: {
    wr8((c->r[2] + 0x14u), (uint8_t)(0x3u));  /* 089098d0 MOV byte ptr [EDX + 0x14],0x3 */
    c->eip = 0x89098d0u; recomp_jump(c, 0x89098d4u); return;
return; }
case 0x89098d4u: {
    wr16((c->r[2] + 0x52u), (uint16_t)(0x1u));  /* 089098d4 MOV word ptr [EDX + 0x52],0x1 */
    c->eip = 0x89098d4u; recomp_jump(c, 0x89098dau); return;
return; }
case 0x89098dau: {
    wr32((c->r[2] + 0x44u), (uint32_t)(0xccccccccu));  /* 089098da MOV dword ptr [EDX + 0x44],0xcccccccc */
    c->eip = 0x89098dau; recomp_jump(c, 0x89098e1u); return;
return; }
case 0x89098e1u: {
    c->r[0] = c->r[2];  /* 089098e1 MOV EAX,EDX */
    c->eip = 0x89098e1u; recomp_jump(c, 0x89098e3u); return;
return; }
case 0x89098e3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089098e3 RET */
return; }
case 0x8909926u: {
    c->r[2] = c->r[1];  /* 08909926 MOV EDX,ECX */
    c->eip = 0x8909926u; recomp_jump(c, 0x8909928u); return;
return; }
default: __builtin_trap(); } }
void fn_08909928(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8909928u: {
    c->r[1] = (c->r[2] + 0x10u);  /* 08909928 LEA ECX,dword ptr [EDX + 0x10] */
    c->eip = 0x8909928u; recomp_jump(c, 0x890992bu); return;
return; }
case 0x890992bu: {
    {   /* 0890992b CALL 0x89097c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x8909930u);
        recomp_call(c, 0x89097c2u);
    }
    c->eip = 0x890992bu; recomp_jump(c, 0x8909930u); return;
return; }
case 0x8909930u: {
    {   /* 08909930 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8909930u; recomp_jump(c, 0x8909932u); return;
return; }
case 0x8909932u: {
    wr32((c->r[2] + 0x8u), (uint32_t)(c->r[0]));  /* 08909932 MOV dword ptr [EDX + 0x8],EAX */
    c->eip = 0x8909932u; recomp_jump(c, 0x8909935u); return;
return; }
case 0x8909935u: {
    wr32((c->r[2] + 0xcu), (uint32_t)(c->r[0]));  /* 08909935 MOV dword ptr [EDX + 0xc],EAX */
    c->eip = 0x8909935u; recomp_jump(c, 0x8909938u); return;
return; }
case 0x8909938u: {
    wr32((c->r[2] + 0x44u), (uint32_t)(c->r[0]));  /* 08909938 MOV dword ptr [EDX + 0x44],EAX */
    c->eip = 0x8909938u; recomp_jump(c, 0x890993bu); return;
return; }
case 0x890993bu: {
    wr32(c->r[2], (uint32_t)(c->r[0]));  /* 0890993b MOV dword ptr [EDX],EAX */
    c->eip = 0x890993bu; recomp_jump(c, 0x890993du); return;
return; }
case 0x890993du: {
    wr8((c->r[2] + 0x24u), (uint8_t)(0x1u));  /* 0890993d MOV byte ptr [EDX + 0x24],0x1 */
    c->eip = 0x890993du; recomp_jump(c, 0x8909941u); return;
return; }
case 0x8909941u: {
    c->r[0] = c->r[2];  /* 08909941 MOV EAX,EDX */
    c->eip = 0x8909941u; recomp_jump(c, 0x8909943u); return;
return; }
case 0x8909943u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08909943 RET */
return; }
case 0x890996eu: {
    c->r[7] = c->r[7];  /* 0890996e MOV EDI,EDI */
    c->eip = 0x890996eu; recomp_jump(c, 0x8909970u); return;
return; }
case 0x8909970u: {
    {   /* 08909970 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8909970u; recomp_jump(c, 0x8909971u); return;
return; }
case 0x8909971u: {
    c->r[5] = c->r[4];  /* 08909971 MOV EBP,ESP */
    c->eip = 0x8909971u; recomp_jump(c, 0x8909973u); return;
return; }
case 0x8909973u: {
    {   /* 08909973 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8909973u; recomp_jump(c, 0x8909974u); return;
return; }
case 0x8909974u: {
    {   /* 08909974 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8909974u; recomp_jump(c, 0x8909975u); return;
return; }
case 0x8909975u: {
    {   /* 08909975 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8909975u; recomp_jump(c, 0x8909976u); return;
return; }
case 0x8909976u: {
    {   /* 08909976 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8909976u; recomp_jump(c, 0x8909977u); return;
return; }
case 0x8909977u: {
    c->r[2] = c->r[1];  /* 08909977 MOV EDX,ECX */
    c->eip = 0x8909977u; recomp_jump(c, 0x8909979u); return;
return; }
case 0x8909979u: {
    {   /* 08909979 CALL 0x89097c2 */
        c->r[4] -= 4; wr32(c->r[4], 0x890997eu);
        recomp_call(c, 0x89097c2u);
    }
    c->eip = 0x8909979u; recomp_jump(c, 0x890997eu); return;
return; }
case 0x890997eu: {
    {   /* 0890997e XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x890997eu; recomp_jump(c, 0x8909980u); return;
return; }
case 0x8909980u: {
    wr8((c->r[2] + 0x14u), (uint8_t)((uint8_t)c->r[3]));  /* 08909980 MOV byte ptr [EDX + 0x14],BL */
    c->eip = 0x8909980u; recomp_jump(c, 0x8909983u); return;
return; }
case 0x8909983u: {
    wr32((c->r[2] + 0x34u), (uint32_t)(c->r[3]));  /* 08909983 MOV dword ptr [EDX + 0x34],EBX */
    c->eip = 0x8909983u; recomp_jump(c, 0x8909986u); return;
return; }
case 0x8909986u: {
    wr32((c->r[2] + 0x3cu), (uint32_t)(c->r[3]));  /* 08909986 MOV dword ptr [EDX + 0x3c],EBX */
    c->eip = 0x8909986u; recomp_jump(c, 0x8909989u); return;
return; }
case 0x8909989u: {
    wr32((c->r[2] + 0x48u), (uint32_t)(c->r[3]));  /* 08909989 MOV dword ptr [EDX + 0x48],EBX */
    c->eip = 0x8909989u; recomp_jump(c, 0x890998cu); return;
return; }
case 0x890998cu: {
    wr32((c->r[2] + 0x90u), (uint32_t)(c->r[3]));  /* 0890998c MOV dword ptr [EDX + 0x90],EBX */
    c->eip = 0x890998cu; recomp_jump(c, 0x8909992u); return;
return; }
case 0x8909992u: {
    wr32((c->r[2] + 0x94u), (uint32_t)(c->r[3]));  /* 08909992 MOV dword ptr [EDX + 0x94],EBX */
    c->eip = 0x8909992u; recomp_jump(c, 0x8909998u); return;
return; }
case 0x8909998u: {
    wr32((c->r[2] + 0x40u), (uint32_t)(c->r[3]));  /* 08909998 MOV dword ptr [EDX + 0x40],EBX */
    c->eip = 0x8909998u; recomp_jump(c, 0x890999bu); return;
return; }
case 0x890999bu: {
    wr32((c->r[2] + 0x98u), (uint32_t)(c->r[3]));  /* 0890999b MOV dword ptr [EDX + 0x98],EBX */
    c->eip = 0x890999bu; recomp_jump(c, 0x89099a1u); return;
return; }
case 0x89099a1u: {
    c->r[1] = (c->r[2] + 0xa4u);  /* 089099a1 LEA ECX,dword ptr [EDX + 0xa4] */
    c->eip = 0x89099a1u; recomp_jump(c, 0x89099a7u); return;
return; }
case 0x89099a7u: {
    c->r[6] = (c->r[2] + 0xb4u);  /* 089099a7 LEA ESI,dword ptr [EDX + 0xb4] */
    c->eip = 0x89099a7u; recomp_jump(c, 0x89099adu); return;
return; }
case 0x89099adu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(0x2u));  /* 089099ad MOV dword ptr [EBP + -0x4],0x2 */
    c->eip = 0x89099adu; recomp_jump(c, 0x89099b4u); return;
return; }
case 0x89099b4u: {
    wr32((c->r[1] + 0x8u), (uint32_t)(0xffffu));  /* 089099b4 MOV dword ptr [ECX + 0x8],0xffff */
    c->eip = 0x89099b4u; recomp_jump(c, 0x89099bbu); return;
return; }
default: __builtin_trap(); } }
void fn_089099bb(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89099bbu: {
    {   /* 089099bb XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89099bbu; recomp_jump(c, 0x89099bdu); return;
return; }
case 0x89099bdu: {
    c->r[7] = c->r[6];  /* 089099bd MOV EDI,ESI */
    c->eip = 0x89099bdu; recomp_jump(c, 0x89099bfu); return;
return; }
case 0x89099bfu: {
    stosd(c);  /* 089099bf STOSD */
    c->eip = 0x89099bfu; recomp_jump(c, 0x89099c0u); return;
return; }
case 0x89099c0u: {
    stosd(c);  /* 089099c0 STOSD */
    c->eip = 0x89099c0u; recomp_jump(c, 0x89099c1u); return;
return; }
case 0x89099c1u: {
    wr32(c->r[1], (uint32_t)(c->r[3]));  /* 089099c1 MOV dword ptr [ECX],EBX */
    c->eip = 0x89099c1u; recomp_jump(c, 0x89099c3u); return;
return; }
case 0x89099c3u: {
    wr32((c->r[1] + 0xfffffff8u), (uint32_t)(c->r[3]));  /* 089099c3 MOV dword ptr [ECX + -0x8],EBX */
    c->eip = 0x89099c3u; recomp_jump(c, 0x89099c6u); return;
return; }
case 0x89099c6u: {
    {   /* 089099c6 ADD ECX,0x4 */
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
    c->eip = 0x89099c6u; recomp_jump(c, 0x89099c9u); return;
return; }
case 0x89099c9u: {
    {   /* 089099c9 ADD ESI,0x8 */
        uint32_t a_ = c->r[6], b_ = 0x8u;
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
    c->eip = 0x89099c9u; recomp_jump(c, 0x89099ccu); return;
return; }
case 0x89099ccu: {
    {   /* 089099cc DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x89099ccu; recomp_jump(c, 0x89099cfu); return;
return; }
case 0x89099cfu: {
    if (!c->eflags_zf) { c->eip = 0x89099cfu; recomp_jump(c, 0x89099b4u); return; }  /* 089099cf JNE 0x89099b4 */
    c->eip = 0x89099cfu; recomp_jump(c, 0x89099d1u); return;
return; }
case 0x89099d1u: {
    {   /* 089099d1 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89099d1u; recomp_jump(c, 0x89099d2u); return;
return; }
case 0x89099d2u: {
    {   /* 089099d2 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89099d2u; recomp_jump(c, 0x89099d3u); return;
return; }
case 0x89099d3u: {
    c->r[0] = c->r[2];  /* 089099d3 MOV EAX,EDX */
    c->eip = 0x89099d3u; recomp_jump(c, 0x89099d5u); return;
return; }
case 0x89099d5u: {
    {   /* 089099d5 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89099d5u; recomp_jump(c, 0x89099d6u); return;
return; }
case 0x89099d6u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 089099d6 LEAVE */
    c->eip = 0x89099d6u; recomp_jump(c, 0x89099d7u); return;
return; }
case 0x89099d7u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089099d7 RET */
return; }
case 0x8909ec6u: {
    c->r[7] = c->r[7];  /* 08909ec6 MOV EDI,EDI */
    c->eip = 0x8909ec6u; recomp_jump(c, 0x8909ec8u); return;
return; }
case 0x8909ec8u: {
    {   /* 08909ec8 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8909ec8u; recomp_jump(c, 0x8909ec9u); return;
return; }
case 0x8909ec9u: {
    c->r[5] = c->r[4];  /* 08909ec9 MOV EBP,ESP */
    c->eip = 0x8909ec9u; recomp_jump(c, 0x8909ecbu); return;
return; }
case 0x8909ecbu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 08909ecb MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x8909ecbu; recomp_jump(c, 0x8909eceu); return;
return; }
case 0x8909eceu: {
    c->r[1] = rd32(c->r[0]);  /* 08909ece MOV ECX,dword ptr [EAX] */
    c->eip = 0x8909eceu; recomp_jump(c, 0x8909ed0u); return;
return; }
case 0x8909ed0u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 08909ed0 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x8909ed0u; recomp_jump(c, 0x8909ed3u); return;
return; }
case 0x8909ed3u: {
    c->r[2] = rd32(c->r[0]);  /* 08909ed3 MOV EDX,dword ptr [EAX] */
    c->eip = 0x8909ed3u; recomp_jump(c, 0x8909ed5u); return;
return; }
case 0x8909ed5u: {
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0x4u)));  /* 08909ed5 MOVZX EAX,word ptr [ECX + 0x4] */
    c->eip = 0x8909ed5u; recomp_jump(c, 0x8909ed9u); return;
return; }
case 0x8909ed9u: {
    c->r[0] = rd32((c->r[0] * 4u + 0x88136c4u));  /* 08909ed9 MOV EAX,dword ptr [EAX*0x4 + 0x88136c4] */
    c->eip = 0x8909ed9u; recomp_jump(c, 0x8909ee0u); return;
return; }
case 0x8909ee0u: {
    {   /* 08909ee0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8909ee0u; recomp_jump(c, 0x8909ee1u); return;
return; }
case 0x8909ee1u: {
    c->r[6] = (uint32_t)(rd16((c->r[2] + 0x4u)));  /* 08909ee1 MOVZX ESI,word ptr [EDX + 0x4] */
    c->eip = 0x8909ee1u; recomp_jump(c, 0x8909ee5u); return;
return; }
case 0x8909ee5u: {
    {   /* 08909ee5 SUB EAX,dword ptr [ESI*0x4 + 0x88136c4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[6] * 4u + 0x88136c4u));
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
    c->eip = 0x8909ee5u; recomp_jump(c, 0x8909eecu); return;
return; }
case 0x8909eecu: {
    {   /* 08909eec POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8909eecu; recomp_jump(c, 0x8909eedu); return;
return; }
case 0x8909eedu: {
    if (!c->eflags_zf) { c->eip = 0x8909eedu; recomp_jump(c, 0x8909ef9u); return; }  /* 08909eed JNE 0x8909ef9 */
    c->eip = 0x8909eedu; recomp_jump(c, 0x8909eefu); return;
return; }
case 0x8909eefu: {
    c->r[2] = (uint32_t)(rd16((c->r[2] + 0x6u)));  /* 08909eef MOVZX EDX,word ptr [EDX + 0x6] */
    c->eip = 0x8909eefu; recomp_jump(c, 0x8909ef3u); return;
return; }
case 0x8909ef3u: {
    c->r[0] = (uint32_t)(rd16((c->r[1] + 0x6u)));  /* 08909ef3 MOVZX EAX,word ptr [ECX + 0x6] */
    c->eip = 0x8909ef3u; recomp_jump(c, 0x8909ef7u); return;
return; }
default: __builtin_trap(); } }
void fn_08909ef7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8909ef7u: {
    {   /* 08909ef7 SUB EAX,EDX */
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
    c->eip = 0x8909ef7u; recomp_jump(c, 0x8909ef9u); return;
return; }
case 0x8909ef9u: {
    {   /* 08909ef9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8909ef9u; recomp_jump(c, 0x8909efau); return;
return; }
case 0x8909efau: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08909efa RET */
return; }
case 0x890aa28u: {
    c->r[7] = c->r[7];  /* 0890aa28 MOV EDI,EDI */
    c->eip = 0x890aa28u; recomp_jump(c, 0x890aa2au); return;
return; }
case 0x890aa2au: {
    {   /* 0890aa2a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x890aa2au; recomp_jump(c, 0x890aa2bu); return;
return; }
case 0x890aa2bu: {
    c->r[6] = c->r[1];  /* 0890aa2b MOV ESI,ECX */
    c->eip = 0x890aa2bu; recomp_jump(c, 0x890aa2du); return;
return; }
case 0x890aa2du: {
    {   /* 0890aa2d CALL 0x8909648 */
        c->r[4] -= 4; wr32(c->r[4], 0x890aa32u);
        recomp_call(c, 0x8909648u);
    }
    c->eip = 0x890aa2du; recomp_jump(c, 0x890aa32u); return;
return; }
case 0x890aa32u: {
    c->r[0] = c->r[6];  /* 0890aa32 MOV EAX,ESI */
    c->eip = 0x890aa32u; recomp_jump(c, 0x890aa34u); return;
return; }
case 0x890aa34u: {
    {   /* 0890aa34 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x890aa34u; recomp_jump(c, 0x890aa35u); return;
return; }
case 0x890aa35u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0890aa35 RET */
return; }
case 0x8918a99u: {
    c->r[0] = c->r[1];  /* 08918a99 MOV EAX,ECX */
    c->eip = 0x8918a99u; recomp_jump(c, 0x8918a9bu); return;
return; }
case 0x8918a9bu: {
    {   /* 08918a9b AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8918a9bu; recomp_jump(c, 0x8918a9fu); return;
return; }
case 0x8918a9fu: {
    wr32(c->r[0], (uint32_t)(0x4u));  /* 08918a9f MOV dword ptr [EAX],0x4 */
    c->eip = 0x8918a9fu; recomp_jump(c, 0x8918aa5u); return;
return; }
case 0x8918aa5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08918aa5 RET */
return; }
case 0x891bdc8u: {
    c->r[7] = c->r[7];  /* 0891bdc8 MOV EDI,EDI */
    c->eip = 0x891bdc8u; recomp_jump(c, 0x891bdcau); return;
return; }
case 0x891bdcau: {
    {   /* 0891bdca PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x891bdcau; recomp_jump(c, 0x891bdcbu); return;
return; }
case 0x891bdcbu: {
    c->r[5] = c->r[4];  /* 0891bdcb MOV EBP,ESP */
    c->eip = 0x891bdcbu; recomp_jump(c, 0x891bdcdu); return;
return; }
case 0x891bdcdu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 0891bdcd MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x891bdcdu; recomp_jump(c, 0x891bdd0u); return;
return; }
case 0x891bdd0u: {
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 0891bdd0 MOV EAX,dword ptr [ECX + 0x18] */
    c->eip = 0x891bdd0u; recomp_jump(c, 0x891bdd3u); return;
return; }
case 0x891bdd3u: {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 0891bdd3 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x891bdd3u; recomp_jump(c, 0x891bdd6u); return;
return; }
case 0x891bdd6u: {
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 0891bdd6 MOV ECX,dword ptr [ECX + 0x14] */
    c->eip = 0x891bdd6u; recomp_jump(c, 0x891bdd9u); return;
return; }
case 0x891bdd9u: {
    {   /* 0891bdd9 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x891bdd9u; recomp_jump(c, 0x891bddau); return;
return; }
case 0x891bddau: {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 0891bdda MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x891bddau; recomp_jump(c, 0x891bdddu); return;
return; }
case 0x891bdddu: {
    {   /* 0891bddd PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x891bdddu; recomp_jump(c, 0x891bddeu); return;
return; }
case 0x891bddeu: {
    {   /* 0891bdde PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x891bddeu; recomp_jump(c, 0x891bddfu); return;
return; }
case 0x891bddfu: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 0891bddf MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x891bddfu; recomp_jump(c, 0x891bde2u); return;
return; }
case 0x891bde2u: {
    c->r[2] = rd32((c->r[0] + c->r[7] * 4u));  /* 0891bde2 MOV EDX,dword ptr [EAX + EDI*0x4] */
    c->eip = 0x891bde2u; recomp_jump(c, 0x891bde5u); return;
return; }
case 0x891bde5u: {
    c->r[0] = rd32((c->r[0] + c->r[3] * 4u));  /* 0891bde5 MOV EAX,dword ptr [EAX + EBX*0x4] */
    c->eip = 0x891bde5u; recomp_jump(c, 0x891bde8u); return;
return; }
case 0x891bde8u: {
    c->r[2] = rd32((c->r[1] + c->r[2] * 4u));  /* 0891bde8 MOV EDX,dword ptr [ECX + EDX*0x4] */
    c->eip = 0x891bde8u; recomp_jump(c, 0x891bdebu); return;
return; }
case 0x891bdebu: {
    c->r[1] = rd32((c->r[1] + c->r[0] * 4u));  /* 0891bdeb MOV ECX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x891bdebu; recomp_jump(c, 0x891bdeeu); return;
return; }
case 0x891bdeeu: {
    c->r[0] = rd32((c->r[2] + 0x6cu));  /* 0891bdee MOV EAX,dword ptr [EDX + 0x6c] */
    c->eip = 0x891bdeeu; recomp_jump(c, 0x891bdf1u); return;
return; }
case 0x891bdf1u: {
    c->r[6] = rd32((c->r[1] + 0x6cu));  /* 0891bdf1 MOV ESI,dword ptr [ECX + 0x6c] */
    c->eip = 0x891bdf1u; recomp_jump(c, 0x891bdf4u); return;
return; }
default: __builtin_trap(); } }
void fn_0891bdf4(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x891bdf4u: {
    {   /* 0891bdf4 CMP EAX,ESI */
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
    c->eip = 0x891bdf4u; recomp_jump(c, 0x891bdf6u); return;
return; }
case 0x891bdf6u: {
    if (!c->eflags_cf) { c->eip = 0x891bdf6u; recomp_jump(c, 0x891bdfdu); return; }  /* 0891bdf6 JAE 0x891bdfd */
    c->eip = 0x891bdf6u; recomp_jump(c, 0x891bdf8u); return;
return; }
case 0x891bdf8u: {
    {   /* 0891bdf8 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x891bdf8u; recomp_jump(c, 0x891bdfbu); return;
return; }
case 0x891bdfbu: {
    c->eip = 0x891bdfbu; recomp_jump(c, 0x891be18u); return;  /* 0891bdfb JMP 0x891be18 */
return; }
case 0x891bdfdu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x891bdfdu; recomp_jump(c, 0x891be04u); return; }  /* 0891bdfd JBE 0x891be04 */
    c->eip = 0x891bdfdu; recomp_jump(c, 0x891bdffu); return;
return; }
case 0x891bdffu: {
    {   /* 0891bdff XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x891bdffu; recomp_jump(c, 0x891be01u); return;
return; }
case 0x891be01u: {
    {   /* 0891be01 INC EAX */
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
    c->eip = 0x891be01u; recomp_jump(c, 0x891be02u); return;
return; }
case 0x891be02u: {
    c->eip = 0x891be02u; recomp_jump(c, 0x891be18u); return;  /* 0891be02 JMP 0x891be18 */
return; }
case 0x891be04u: {
    c->r[2] = rd32((c->r[2] + 0x10u));  /* 0891be04 MOV EDX,dword ptr [EDX + 0x10] */
    c->eip = 0x891be04u; recomp_jump(c, 0x891be07u); return;
return; }
case 0x891be07u: {
    c->r[1] = rd32((c->r[1] + 0x10u));  /* 0891be07 MOV ECX,dword ptr [ECX + 0x10] */
    c->eip = 0x891be07u; recomp_jump(c, 0x891be0au); return;
return; }
case 0x891be0au: {
    {   /* 0891be0a CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x891be0au; recomp_jump(c, 0x891be0cu); return;
return; }
case 0x891be0cu: {
    if (c->eflags_cf) { c->eip = 0x891be0cu; recomp_jump(c, 0x891bdf8u); return; }  /* 0891be0c JB 0x891bdf8 */
    c->eip = 0x891be0cu; recomp_jump(c, 0x891be0eu); return;
return; }
case 0x891be0eu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x891be0eu; recomp_jump(c, 0x891bdffu); return; }  /* 0891be0e JA 0x891bdff */
    c->eip = 0x891be0eu; recomp_jump(c, 0x891be10u); return;
return; }
case 0x891be10u: {
    {   /* 0891be10 CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x891be10u; recomp_jump(c, 0x891be12u); return;
return; }
case 0x891be12u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x891be12u; recomp_jump(c, 0x891bdf8u); return; }  /* 0891be12 JA 0x891bdf8 */
    c->eip = 0x891be12u; recomp_jump(c, 0x891be14u); return;
return; }
case 0x891be14u: {
    {   /* 0891be14 SBB EAX,EAX */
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
    c->eip = 0x891be14u; recomp_jump(c, 0x891be16u); return;
return; }
case 0x891be16u: {
    {   /* 0891be16 NEG EAX */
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
    c->eip = 0x891be16u; recomp_jump(c, 0x891be18u); return;
return; }
case 0x891be18u: {
    {   /* 0891be18 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x891be18u; recomp_jump(c, 0x891be19u); return;
return; }
case 0x891be19u: {
    {   /* 0891be19 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x891be19u; recomp_jump(c, 0x891be1au); return;
return; }
case 0x891be1au: {
    {   /* 0891be1a POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x891be1au; recomp_jump(c, 0x891be1bu); return;
return; }
case 0x891be1bu: {
    {   /* 0891be1b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x891be1bu; recomp_jump(c, 0x891be1cu); return;
return; }
case 0x891be1cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0891be1c RET 0xc */
return; }
case 0x8938815u: {
    c->r[7] = c->r[7];  /* 08938815 MOV EDI,EDI */
    c->eip = 0x8938815u; recomp_jump(c, 0x8938817u); return;
return; }
case 0x8938817u: {
    {   /* 08938817 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8938817u; recomp_jump(c, 0x8938818u); return;
return; }
case 0x8938818u: {
    c->r[5] = c->r[4];  /* 08938818 MOV EBP,ESP */
    c->eip = 0x8938818u; recomp_jump(c, 0x893881au); return;
return; }
case 0x893881au: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0893881a MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x893881au; recomp_jump(c, 0x893881du); return;
return; }
case 0x893881du: {
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 0893881d MOV EAX,dword ptr [EAX + 0x10] */
    c->eip = 0x893881du; recomp_jump(c, 0x8938820u); return;
return; }
case 0x8938820u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 08938820 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x8938820u; recomp_jump(c, 0x8938823u); return;
return; }
case 0x8938823u: {
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 08938823 MOV ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x8938823u; recomp_jump(c, 0x8938826u); return;
return; }
case 0x8938826u: {
    c->r[1] = rd32((c->r[1] + 0x8u));  /* 08938826 MOV ECX,dword ptr [ECX + 0x8] */
    c->eip = 0x8938826u; recomp_jump(c, 0x8938829u); return;
return; }
case 0x8938829u: {
    {   /* 08938829 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8938829u; recomp_jump(c, 0x893882au); return;
return; }
case 0x893882au: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0893882a MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x893882au; recomp_jump(c, 0x893882du); return;
return; }
default: __builtin_trap(); } }
void fn_0893882d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x893882du: {
    c->r[0] = rd32((c->r[0] + c->r[6] * 4u));  /* 0893882d MOV EAX,dword ptr [EAX + ESI*0x4] */
    c->eip = 0x893882du; recomp_jump(c, 0x8938830u); return;
return; }
case 0x8938830u: {
    c->r[0] = rd32((c->r[0] + 0x8u));  /* 08938830 MOV EAX,dword ptr [EAX + 0x8] */
    c->eip = 0x8938830u; recomp_jump(c, 0x8938833u); return;
return; }
case 0x8938833u: {
    {   /* 08938833 CMP ECX,EAX */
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
    c->eip = 0x8938833u; recomp_jump(c, 0x8938835u); return;
return; }
case 0x8938835u: {
    if (!c->eflags_cf) { c->eip = 0x8938835u; recomp_jump(c, 0x893883cu); return; }  /* 08938835 JAE 0x893883c */
    c->eip = 0x8938835u; recomp_jump(c, 0x8938837u); return;
return; }
case 0x8938837u: {
    {   /* 08938837 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8938837u; recomp_jump(c, 0x8938839u); return;
return; }
case 0x8938839u: {
    {   /* 08938839 INC EAX */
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
    c->eip = 0x8938839u; recomp_jump(c, 0x893883au); return;
return; }
case 0x893883au: {
    c->eip = 0x893883au; recomp_jump(c, 0x8938849u); return;  /* 0893883a JMP 0x8938849 */
return; }
case 0x893883cu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x893883cu; recomp_jump(c, 0x8938843u); return; }  /* 0893883c JBE 0x8938843 */
    c->eip = 0x893883cu; recomp_jump(c, 0x893883eu); return;
return; }
case 0x893883eu: {
    {   /* 0893883e OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x893883eu; recomp_jump(c, 0x8938841u); return;
return; }
case 0x8938841u: {
    c->eip = 0x8938841u; recomp_jump(c, 0x8938849u); return;  /* 08938841 JMP 0x8938849 */
return; }
case 0x8938843u: {
    {   /* 08938843 CMP EDX,ESI */
        uint32_t a_ = c->r[2], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8938843u; recomp_jump(c, 0x8938845u); return;
return; }
case 0x8938845u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x8938845u; recomp_jump(c, 0x8938837u); return; }  /* 08938845 JA 0x8938837 */
    c->eip = 0x8938845u; recomp_jump(c, 0x8938847u); return;
return; }
case 0x8938847u: {
    {   /* 08938847 SBB EAX,EAX */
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
    c->eip = 0x8938847u; recomp_jump(c, 0x8938849u); return;
return; }
case 0x8938849u: {
    {   /* 08938849 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8938849u; recomp_jump(c, 0x893884au); return;
return; }
case 0x893884au: {
    {   /* 0893884a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x893884au; recomp_jump(c, 0x893884bu); return;
return; }
case 0x893884bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0893884b RET 0xc */
return; }
case 0x8938853u: {
    c->r[7] = c->r[7];  /* 08938853 MOV EDI,EDI */
    c->eip = 0x8938853u; recomp_jump(c, 0x8938855u); return;
return; }
case 0x8938855u: {
    {   /* 08938855 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8938855u; recomp_jump(c, 0x8938856u); return;
return; }
case 0x8938856u: {
    c->r[5] = c->r[4];  /* 08938856 MOV EBP,ESP */
    c->eip = 0x8938856u; recomp_jump(c, 0x8938858u); return;
return; }
case 0x8938858u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 08938858 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x8938858u; recomp_jump(c, 0x893885bu); return;
return; }
case 0x893885bu: {
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 0893885b MOV EAX,dword ptr [EAX + 0x14] */
    c->eip = 0x893885bu; recomp_jump(c, 0x893885eu); return;
return; }
case 0x893885eu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0893885e MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x893885eu; recomp_jump(c, 0x8938861u); return;
return; }
case 0x8938861u: {
    {   /* 08938861 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8938861u; recomp_jump(c, 0x8938862u); return;
return; }
case 0x8938862u: {
    c->r[3] = rd32((c->r[0] + c->r[1] * 4u));  /* 08938862 MOV EBX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x8938862u; recomp_jump(c, 0x8938865u); return;
return; }
case 0x8938865u: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 08938865 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x8938865u; recomp_jump(c, 0x8938868u); return;
return; }
case 0x8938868u: {
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u));  /* 08938868 MOV EAX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x8938868u; recomp_jump(c, 0x893886bu); return;
return; }
case 0x893886bu: {
    {   /* 0893886b PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x893886bu; recomp_jump(c, 0x893886cu); return;
return; }
case 0x893886cu: {
    {   /* 0893886c PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x893886cu; recomp_jump(c, 0x893886du); return;
return; }
case 0x893886du: {
    c->r[7] = rd32((c->r[3] + 0x60u));  /* 0893886d MOV EDI,dword ptr [EBX + 0x60] */
    c->eip = 0x893886du; recomp_jump(c, 0x8938870u); return;
return; }
case 0x8938870u: {
    c->r[1] = rd32((c->r[7] + 0x20u));  /* 08938870 MOV ECX,dword ptr [EDI + 0x20] */
    c->eip = 0x8938870u; recomp_jump(c, 0x8938873u); return;
return; }
case 0x8938873u: {
    {   /* 08938873 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8938873u; recomp_jump(c, 0x8938875u); return;
return; }
case 0x8938875u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 08938875 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x8938875u; recomp_jump(c, 0x8938878u); return;
return; }
default: __builtin_trap(); } }
void fn_08938878(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8938878u: {
    c->r[0] = rd32((c->r[0] + 0x60u));  /* 08938878 MOV EAX,dword ptr [EAX + 0x60] */
    c->eip = 0x8938878u; recomp_jump(c, 0x893887bu); return;
return; }
case 0x893887bu: {
    c->r[6] = 0x88081fau;  /* 0893887b MOV ESI,0x88081fa */
    c->eip = 0x893887bu; recomp_jump(c, 0x8938880u); return;
return; }
case 0x8938880u: {
    if (!c->eflags_zf) { c->eip = 0x8938880u; recomp_jump(c, 0x8938884u); return; }  /* 08938880 JNE 0x8938884 */
    c->eip = 0x8938880u; recomp_jump(c, 0x8938882u); return;
return; }
case 0x8938882u: {
    c->r[1] = c->r[6];  /* 08938882 MOV ECX,ESI */
    c->eip = 0x8938882u; recomp_jump(c, 0x8938884u); return;
return; }
case 0x8938884u: {
    c->r[2] = rd32((c->r[0] + 0x20u));  /* 08938884 MOV EDX,dword ptr [EAX + 0x20] */
    c->eip = 0x8938884u; recomp_jump(c, 0x8938887u); return;
return; }
case 0x8938887u: {
    {   /* 08938887 TEST EDX,EDX */
        uint32_t r_ = (c->r[2] & c->r[2]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8938887u; recomp_jump(c, 0x8938889u); return;
return; }
case 0x8938889u: {
    if (c->eflags_zf) { c->eip = 0x8938889u; recomp_jump(c, 0x893888du); return; }  /* 08938889 JE 0x893888d */
    c->eip = 0x8938889u; recomp_jump(c, 0x893888bu); return;
return; }
case 0x893888bu: {
    c->r[6] = c->r[2];  /* 0893888b MOV ESI,EDX */
    c->eip = 0x893888bu; recomp_jump(c, 0x893888du); return;
return; }
case 0x893888du: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 0893888d MOV AL,byte ptr [ECX] */
    c->eip = 0x893888du; recomp_jump(c, 0x893888fu); return;
return; }
case 0x893888fu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0893888f MOV DL,AL */
    c->eip = 0x893888fu; recomp_jump(c, 0x8938891u); return;
return; }
case 0x8938891u: {
    {   /* 08938891 CMP AL,byte ptr [ESI] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8938891u; recomp_jump(c, 0x8938893u); return;
return; }
case 0x8938893u: {
    if (!c->eflags_zf) { c->eip = 0x8938893u; recomp_jump(c, 0x89388afu); return; }  /* 08938893 JNE 0x89388af */
    c->eip = 0x8938893u; recomp_jump(c, 0x8938895u); return;
return; }
case 0x8938895u: {
    {   /* 08938895 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8938895u; recomp_jump(c, 0x8938897u); return;
return; }
case 0x8938897u: {
    if (c->eflags_zf) { c->eip = 0x8938897u; recomp_jump(c, 0x89388abu); return; }  /* 08938897 JE 0x89388ab */
    c->eip = 0x8938897u; recomp_jump(c, 0x8938899u); return;
return; }
case 0x8938899u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x1u))) & 0xffu);  /* 08938899 MOV AL,byte ptr [ECX + 0x1] */
    c->eip = 0x8938899u; recomp_jump(c, 0x893889cu); return;
return; }
case 0x893889cu: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 0893889c MOV DL,AL */
    c->eip = 0x893889cu; recomp_jump(c, 0x893889eu); return;
return; }
case 0x893889eu: {
    {   /* 0893889e CMP AL,byte ptr [ESI + 0x1] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8((c->r[6] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x893889eu; recomp_jump(c, 0x89388a1u); return;
return; }
case 0x89388a1u: {
    if (!c->eflags_zf) { c->eip = 0x89388a1u; recomp_jump(c, 0x89388afu); return; }  /* 089388a1 JNE 0x89388af */
    c->eip = 0x89388a1u; recomp_jump(c, 0x89388a3u); return;
return; }
case 0x89388a3u: {
    {   /* 089388a3 INC ECX */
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
    c->eip = 0x89388a3u; recomp_jump(c, 0x89388a4u); return;
return; }
case 0x89388a4u: {
    {   /* 089388a4 INC ECX */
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
    c->eip = 0x89388a4u; recomp_jump(c, 0x89388a5u); return;
return; }
case 0x89388a5u: {
    {   /* 089388a5 INC ESI */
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
    c->eip = 0x89388a5u; recomp_jump(c, 0x89388a6u); return;
return; }
case 0x89388a6u: {
    {   /* 089388a6 INC ESI */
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
    c->eip = 0x89388a6u; recomp_jump(c, 0x89388a7u); return;
return; }
case 0x89388a7u: {
    {   /* 089388a7 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388a7u; recomp_jump(c, 0x89388a9u); return;
return; }
case 0x89388a9u: {
    if (!c->eflags_zf) { c->eip = 0x89388a9u; recomp_jump(c, 0x893888du); return; }  /* 089388a9 JNE 0x893888d */
    c->eip = 0x89388a9u; recomp_jump(c, 0x89388abu); return;
return; }
case 0x89388abu: {
    {   /* 089388ab XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388abu; recomp_jump(c, 0x89388adu); return;
return; }
case 0x89388adu: {
    c->eip = 0x89388adu; recomp_jump(c, 0x89388b4u); return;  /* 089388ad JMP 0x89388b4 */
return; }
case 0x89388afu: {
    {   /* 089388af SBB ECX,ECX */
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
    c->eip = 0x89388afu; recomp_jump(c, 0x89388b1u); return;
return; }
case 0x89388b1u: {
    {   /* 089388b1 SBB ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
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
    c->eip = 0x89388b1u; recomp_jump(c, 0x89388b4u); return;
return; }
case 0x89388b4u: {
    {   /* 089388b4 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388b4u; recomp_jump(c, 0x89388b6u); return;
return; }
case 0x89388b6u: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x89388b6u; recomp_jump(c, 0x89388bdu); return; }  /* 089388b6 JLE 0x89388bd */
    c->eip = 0x89388b6u; recomp_jump(c, 0x89388b8u); return;
return; }
case 0x89388b8u: {
    {   /* 089388b8 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388b8u; recomp_jump(c, 0x89388bau); return;
return; }
case 0x89388bau: {
    {   /* 089388ba INC EAX */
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
    c->eip = 0x89388bau; recomp_jump(c, 0x89388bbu); return;
return; }
default: __builtin_trap(); } }
void fn_089388bb(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89388bbu: {
    c->eip = 0x89388bbu; recomp_jump(c, 0x8938929u); return;  /* 089388bb JMP 0x8938929 */
return; }
case 0x89388bdu: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x89388bdu; recomp_jump(c, 0x89388c4u); return; }  /* 089388bd JGE 0x89388c4 */
    c->eip = 0x89388bdu; recomp_jump(c, 0x89388bfu); return;
return; }
case 0x89388bfu: {
    {   /* 089388bf OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388bfu; recomp_jump(c, 0x89388c2u); return;
return; }
case 0x89388c2u: {
    c->eip = 0x89388c2u; recomp_jump(c, 0x8938929u); return;  /* 089388c2 JMP 0x8938929 */
return; }
case 0x89388c4u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 089388c4 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x89388c4u; recomp_jump(c, 0x89388c7u); return;
return; }
case 0x89388c7u: {
    c->r[0] = rd32((c->r[0] + 0x60u));  /* 089388c7 MOV EAX,dword ptr [EAX + 0x60] */
    c->eip = 0x89388c7u; recomp_jump(c, 0x89388cau); return;
return; }
case 0x89388cau: {
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 089388ca MOV EAX,dword ptr [EAX + 0x14] */
    c->eip = 0x89388cau; recomp_jump(c, 0x89388cdu); return;
return; }
case 0x89388cdu: {
    c->r[6] = rd32((c->r[0] + 0x18u));  /* 089388cd MOV ESI,dword ptr [EAX + 0x18] */
    c->eip = 0x89388cdu; recomp_jump(c, 0x89388d0u); return;
return; }
case 0x89388d0u: {
    c->r[0] = rd32((c->r[7] + 0x14u));  /* 089388d0 MOV EAX,dword ptr [EDI + 0x14] */
    c->eip = 0x89388d0u; recomp_jump(c, 0x89388d3u); return;
return; }
case 0x89388d3u: {
    c->r[1] = rd32((c->r[0] + 0x18u));  /* 089388d3 MOV ECX,dword ptr [EAX + 0x18] */
    c->eip = 0x89388d3u; recomp_jump(c, 0x89388d6u); return;
return; }
case 0x89388d6u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8(c->r[1])) & 0xffu);  /* 089388d6 MOV AL,byte ptr [ECX] */
    c->eip = 0x89388d6u; recomp_jump(c, 0x89388d8u); return;
return; }
case 0x89388d8u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 089388d8 MOV DL,AL */
    c->eip = 0x89388d8u; recomp_jump(c, 0x89388dau); return;
return; }
case 0x89388dau: {
    {   /* 089388da CMP AL,byte ptr [ESI] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8(c->r[6]);
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388dau; recomp_jump(c, 0x89388dcu); return;
return; }
case 0x89388dcu: {
    if (!c->eflags_zf) { c->eip = 0x89388dcu; recomp_jump(c, 0x89388f8u); return; }  /* 089388dc JNE 0x89388f8 */
    c->eip = 0x89388dcu; recomp_jump(c, 0x89388deu); return;
return; }
case 0x89388deu: {
    {   /* 089388de TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388deu; recomp_jump(c, 0x89388e0u); return;
return; }
case 0x89388e0u: {
    if (c->eflags_zf) { c->eip = 0x89388e0u; recomp_jump(c, 0x89388f4u); return; }  /* 089388e0 JE 0x89388f4 */
    c->eip = 0x89388e0u; recomp_jump(c, 0x89388e2u); return;
return; }
case 0x89388e2u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[1] + 0x1u))) & 0xffu);  /* 089388e2 MOV AL,byte ptr [ECX + 0x1] */
    c->eip = 0x89388e2u; recomp_jump(c, 0x89388e5u); return;
return; }
case 0x89388e5u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | (((uint8_t)c->r[0]) & 0xffu);  /* 089388e5 MOV DL,AL */
    c->eip = 0x89388e5u; recomp_jump(c, 0x89388e7u); return;
return; }
case 0x89388e7u: {
    {   /* 089388e7 CMP AL,byte ptr [ESI + 0x1] */
        uint32_t a_ = (uint8_t)c->r[0], b_ = rd8((c->r[6] + 0x1u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388e7u; recomp_jump(c, 0x89388eau); return;
return; }
case 0x89388eau: {
    if (!c->eflags_zf) { c->eip = 0x89388eau; recomp_jump(c, 0x89388f8u); return; }  /* 089388ea JNE 0x89388f8 */
    c->eip = 0x89388eau; recomp_jump(c, 0x89388ecu); return;
return; }
case 0x89388ecu: {
    {   /* 089388ec INC ECX */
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
    c->eip = 0x89388ecu; recomp_jump(c, 0x89388edu); return;
return; }
case 0x89388edu: {
    {   /* 089388ed INC ECX */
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
    c->eip = 0x89388edu; recomp_jump(c, 0x89388eeu); return;
return; }
case 0x89388eeu: {
    {   /* 089388ee INC ESI */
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
    c->eip = 0x89388eeu; recomp_jump(c, 0x89388efu); return;
return; }
case 0x89388efu: {
    {   /* 089388ef INC ESI */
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
    c->eip = 0x89388efu; recomp_jump(c, 0x89388f0u); return;
return; }
case 0x89388f0u: {
    {   /* 089388f0 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388f0u; recomp_jump(c, 0x89388f2u); return;
return; }
case 0x89388f2u: {
    if (!c->eflags_zf) { c->eip = 0x89388f2u; recomp_jump(c, 0x89388d6u); return; }  /* 089388f2 JNE 0x89388d6 */
    c->eip = 0x89388f2u; recomp_jump(c, 0x89388f4u); return;
return; }
case 0x89388f4u: {
    {   /* 089388f4 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388f4u; recomp_jump(c, 0x89388f6u); return;
return; }
case 0x89388f6u: {
    c->eip = 0x89388f6u; recomp_jump(c, 0x89388fdu); return;  /* 089388f6 JMP 0x89388fd */
return; }
case 0x89388f8u: {
    {   /* 089388f8 SBB ECX,ECX */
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
    c->eip = 0x89388f8u; recomp_jump(c, 0x89388fau); return;
return; }
case 0x89388fau: {
    {   /* 089388fa SBB ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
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
    c->eip = 0x89388fau; recomp_jump(c, 0x89388fdu); return;
return; }
case 0x89388fdu: {
    {   /* 089388fd TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89388fdu; recomp_jump(c, 0x89388ffu); return;
return; }
case 0x89388ffu: {
    if ((!c->eflags_zf && c->eflags_sf == c->eflags_of)) { c->eip = 0x89388ffu; recomp_jump(c, 0x89388b8u); return; }  /* 089388ff JG 0x89388b8 */
    c->eip = 0x89388ffu; recomp_jump(c, 0x8938901u); return;
return; }
default: __builtin_trap(); } }
void fn_08938901(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8938901u: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x8938901u; recomp_jump(c, 0x89388bfu); return; }  /* 08938901 JL 0x89388bf */
    c->eip = 0x8938901u; recomp_jump(c, 0x8938903u); return;
return; }
case 0x8938903u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 08938903 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x8938903u; recomp_jump(c, 0x8938906u); return;
return; }
case 0x8938906u: {
    c->r[1] = rd32((c->r[0] + 0x60u));  /* 08938906 MOV ECX,dword ptr [EAX + 0x60] */
    c->eip = 0x8938906u; recomp_jump(c, 0x8938909u); return;
return; }
case 0x8938909u: {
    {   /* 08938909 CMP EDI,ECX */
        uint32_t a_ = c->r[7], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8938909u; recomp_jump(c, 0x893890bu); return;
return; }
case 0x893890bu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x893890bu; recomp_jump(c, 0x89388b8u); return; }  /* 0893890b JA 0x89388b8 */
    c->eip = 0x893890bu; recomp_jump(c, 0x893890du); return;
return; }
case 0x893890du: {
    if (c->eflags_cf) { c->eip = 0x893890du; recomp_jump(c, 0x89388bfu); return; }  /* 0893890d JB 0x89388bf */
    c->eip = 0x893890du; recomp_jump(c, 0x893890fu); return;
return; }
case 0x893890fu: {
    c->r[1] = rd32((c->r[3] + 0x74u));  /* 0893890f MOV ECX,dword ptr [EBX + 0x74] */
    c->eip = 0x893890fu; recomp_jump(c, 0x8938912u); return;
return; }
case 0x8938912u: {
    c->r[2] = rd32((c->r[0] + 0x74u));  /* 08938912 MOV EDX,dword ptr [EAX + 0x74] */
    c->eip = 0x8938912u; recomp_jump(c, 0x8938915u); return;
return; }
case 0x8938915u: {
    {   /* 08938915 CMP ECX,EDX */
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
    c->eip = 0x8938915u; recomp_jump(c, 0x8938917u); return;
return; }
case 0x8938917u: {
    if (c->eflags_cf) { c->eip = 0x8938917u; recomp_jump(c, 0x89388bfu); return; }  /* 08938917 JB 0x89388bf */
    c->eip = 0x8938917u; recomp_jump(c, 0x8938919u); return;
return; }
case 0x8938919u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x8938919u; recomp_jump(c, 0x89388b8u); return; }  /* 08938919 JA 0x89388b8 */
    c->eip = 0x8938919u; recomp_jump(c, 0x893891bu); return;
return; }
case 0x893891bu: {
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 0893891b MOV ECX,dword ptr [EBX + 0x10] */
    c->eip = 0x893891bu; recomp_jump(c, 0x893891eu); return;
return; }
case 0x893891eu: {
    c->r[2] = rd32((c->r[0] + 0x10u));  /* 0893891e MOV EDX,dword ptr [EAX + 0x10] */
    c->eip = 0x893891eu; recomp_jump(c, 0x8938921u); return;
return; }
case 0x8938921u: {
    {   /* 08938921 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8938921u; recomp_jump(c, 0x8938923u); return;
return; }
case 0x8938923u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x8938923u; recomp_jump(c, 0x89388bfu); return; }  /* 08938923 JA 0x89388bf */
    c->eip = 0x8938923u; recomp_jump(c, 0x8938925u); return;
return; }
case 0x8938925u: {
    {   /* 08938925 SBB EAX,EAX */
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
    c->eip = 0x8938925u; recomp_jump(c, 0x8938927u); return;
return; }
case 0x8938927u: {
    {   /* 08938927 NEG EAX */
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
    c->eip = 0x8938927u; recomp_jump(c, 0x8938929u); return;
return; }
case 0x8938929u: {
    {   /* 08938929 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8938929u; recomp_jump(c, 0x893892au); return;
return; }
case 0x893892au: {
    {   /* 0893892a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x893892au; recomp_jump(c, 0x893892bu); return;
return; }
case 0x893892bu: {
    {   /* 0893892b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x893892bu; recomp_jump(c, 0x893892cu); return;
return; }
case 0x893892cu: {
    {   /* 0893892c POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x893892cu; recomp_jump(c, 0x893892du); return;
return; }
case 0x893892du: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0893892d RET 0xc */
return; }
case 0x8942136u: {
    c->r[7] = c->r[7];  /* 08942136 MOV EDI,EDI */
    c->eip = 0x8942136u; recomp_jump(c, 0x8942138u); return;
return; }
case 0x8942138u: {
    {   /* 08942138 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8942138u; recomp_jump(c, 0x8942139u); return;
return; }
case 0x8942139u: {
    c->r[5] = c->r[4];  /* 08942139 MOV EBP,ESP */
    c->eip = 0x8942139u; recomp_jump(c, 0x894213bu); return;
return; }
case 0x894213bu: {
    {   /* 0894213b SUB ESP,0x20 */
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
    c->eip = 0x894213bu; recomp_jump(c, 0x894213eu); return;
return; }
case 0x894213eu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 0894213e MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x894213eu; recomp_jump(c, 0x8942141u); return;
return; }
case 0x8942141u: {
    {   /* 08942141 CMP EAX,-0x1 */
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
    c->eip = 0x8942141u; recomp_jump(c, 0x8942144u); return;
return; }
case 0x8942144u: {
    {   /* 08942144 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8942144u; recomp_jump(c, 0x8942145u); return;
return; }
case 0x8942145u: {
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 08942145 MOV ESI,dword ptr [EBP + 0x1c] */
    c->eip = 0x8942145u; recomp_jump(c, 0x8942148u); return;
return; }
case 0x8942148u: {
    if (!c->eflags_zf) { c->eip = 0x8942148u; recomp_jump(c, 0x8942173u); return; }  /* 08942148 JNE 0x8942173 */
    c->eip = 0x8942148u; recomp_jump(c, 0x894214au); return;
return; }
case 0x894214au: {
    c->r[0] = rd32((c->r[6] + 0x100u));  /* 0894214a MOV EAX,dword ptr [ESI + 0x100] */
    c->eip = 0x894214au; recomp_jump(c, 0x8942150u); return;
return; }
default: __builtin_trap(); } }
void fn_08942150(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8942150u: {
    {   /* 08942150 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8942150u; recomp_jump(c, 0x8942152u); return;
return; }
case 0x8942152u: {
    if (c->eflags_zf) { c->eip = 0x8942152u; recomp_jump(c, 0x8942171u); return; }  /* 08942152 JE 0x8942171 */
    c->eip = 0x8942152u; recomp_jump(c, 0x8942154u); return;
return; }
case 0x8942154u: {
    c->r[1] = rd32((c->r[0] + 0x3cu));  /* 08942154 MOV ECX,dword ptr [EAX + 0x3c] */
    c->eip = 0x8942154u; recomp_jump(c, 0x8942157u); return;
return; }
case 0x8942157u: {
    {   /* 08942157 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8942157u; recomp_jump(c, 0x8942159u); return;
return; }
case 0x8942159u: {
    if (c->eflags_zf) { c->eip = 0x8942159u; recomp_jump(c, 0x8942171u); return; }  /* 08942159 JE 0x8942171 */
    c->eip = 0x8942159u; recomp_jump(c, 0x894215bu); return;
return; }
case 0x894215bu: {
    {   /* 0894215b CMP dword ptr [ECX + 0x4],0xd */
        uint32_t ad_ = (c->r[1] + 0x4u);
        uint32_t a_ = rd32(ad_), b_ = 0xdu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x894215bu; recomp_jump(c, 0x894215fu); return;
return; }
case 0x894215fu: {
    if (!c->eflags_zf) { c->eip = 0x894215fu; recomp_jump(c, 0x8942171u); return; }  /* 0894215f JNE 0x8942171 */
    c->eip = 0x894215fu; recomp_jump(c, 0x8942161u); return;
return; }
case 0x8942161u: {
    c->r[0] = c->r[1];  /* 08942161 MOV EAX,ECX */
    c->eip = 0x8942161u; recomp_jump(c, 0x8942163u); return;
return; }
case 0x8942163u: {
    c->r[1] = rd32((c->r[0] + 0x40u));  /* 08942163 MOV ECX,dword ptr [EAX + 0x40] */
    c->eip = 0x8942163u; recomp_jump(c, 0x8942166u); return;
return; }
case 0x8942166u: {
    c->r[0] = rd32((c->r[0] + 0x44u));  /* 08942166 MOV EAX,dword ptr [EAX + 0x44] */
    c->eip = 0x8942166u; recomp_jump(c, 0x8942169u); return;
return; }
case 0x8942169u: {
    {   /* 08942169 CMP EAX,-0x1 */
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
    c->eip = 0x8942169u; recomp_jump(c, 0x894216cu); return;
return; }
case 0x894216cu: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[1]));  /* 0894216c MOV dword ptr [EBP + 0x8],ECX */
    c->eip = 0x894216cu; recomp_jump(c, 0x894216fu); return;
return; }
case 0x894216fu: {
    if (!c->eflags_zf) { c->eip = 0x894216fu; recomp_jump(c, 0x8942173u); return; }  /* 0894216f JNE 0x8942173 */
    c->eip = 0x894216fu; recomp_jump(c, 0x8942171u); return;
return; }
case 0x8942171u: {
    {   /* 08942171 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8942171u; recomp_jump(c, 0x8942173u); return;
return; }
case 0x8942173u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 08942173 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x8942173u; recomp_jump(c, 0x8942176u); return;
return; }
case 0x8942176u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 08942176 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x8942176u; recomp_jump(c, 0x8942179u); return;
return; }
case 0x8942179u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 08942179 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x8942179u; recomp_jump(c, 0x894217cu); return;
return; }
case 0x894217cu: {
    {   /* 0894217c AND EAX,0xffff */
        uint32_t r_ = (c->r[0] & 0xffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x894217cu; recomp_jump(c, 0x8942181u); return;
return; }
case 0x8942181u: {
    {   /* 08942181 DEC EAX */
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
    c->eip = 0x8942181u; recomp_jump(c, 0x8942182u); return;
return; }
case 0x8942182u: {
    {   /* 08942182 DEC EAX */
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
    c->eip = 0x8942182u; recomp_jump(c, 0x8942183u); return;
return; }
case 0x8942183u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 08942183 MOV dword ptr [EBP + -0x10],ECX */
    c->eip = 0x8942183u; recomp_jump(c, 0x8942186u); return;
return; }
case 0x8942186u: {
    if (c->eflags_zf) { c->eip = 0x8942186u; recomp_jump(c, 0x894218du); return; }  /* 08942186 JE 0x894218d */
    c->eip = 0x8942186u; recomp_jump(c, 0x8942188u); return;
return; }
case 0x8942188u: {
    {   /* 08942188 SUB EAX,0x4 */
        uint32_t a_ = c->r[0], b_ = 0x4u;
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
    c->eip = 0x8942188u; recomp_jump(c, 0x894218bu); return;
return; }
case 0x894218bu: {
    if (!c->eflags_zf) { c->eip = 0x894218bu; recomp_jump(c, 0x89421bau); return; }  /* 0894218b JNE 0x89421ba */
    c->eip = 0x894218bu; recomp_jump(c, 0x894218du); return;
return; }
case 0x894218du: {
    {   /* 0894218d PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x894218du; recomp_jump(c, 0x8942190u); return;
return; }
case 0x8942190u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 08942190 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x8942190u; recomp_jump(c, 0x8942193u); return;
return; }
case 0x8942193u: {
    {   /* 08942193 PUSH 0x8807ec8 */
        uint32_t v_ = 0x8807ec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8942193u; recomp_jump(c, 0x8942198u); return;
return; }
case 0x8942198u: {
    {   /* 08942198 ADD EAX,0x1388 */
        uint32_t a_ = c->r[0], b_ = 0x1388u;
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
    c->eip = 0x8942198u; recomp_jump(c, 0x894219du); return;
return; }
case 0x894219du: {
    {   /* 0894219d PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x894219du; recomp_jump(c, 0x894219eu); return;
return; }
case 0x894219eu: {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 0894219e LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x894219eu; recomp_jump(c, 0x89421a1u); return;
return; }
case 0x89421a1u: {
    {   /* 089421a1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89421a1u; recomp_jump(c, 0x89421a2u); return;
return; }
case 0x89421a2u: {
    {   /* 089421a2 PUSH dword ptr [ESI + 0xc4] */
        uint32_t v_ = rd32((c->r[6] + 0xc4u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89421a2u; recomp_jump(c, 0x89421a8u); return;
return; }
default: __builtin_trap(); } }
void fn_089421a8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89421a8u: {
    {   /* 089421a8 CALL 0x8980841 */
        c->r[4] -= 4; wr32(c->r[4], 0x89421adu);
        recomp_call(c, 0x8980841u);
    }
    c->eip = 0x89421a8u; recomp_jump(c, 0x89421adu); return;
return; }
case 0x89421adu: {
    {   /* 089421ad ADD ESP,0x14 */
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
    c->eip = 0x89421adu; recomp_jump(c, 0x89421b0u); return;
return; }
case 0x89421b0u: {
    wr32((c->r[6] + 0xd4u), (uint32_t)(0x1u));  /* 089421b0 MOV dword ptr [ESI + 0xd4],0x1 */
    c->eip = 0x89421b0u; recomp_jump(c, 0x89421bau); return;
return; }
case 0x89421bau: {
    {   /* 089421ba XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89421bau; recomp_jump(c, 0x89421bcu); return;
return; }
case 0x89421bcu: {
    {   /* 089421bc POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89421bcu; recomp_jump(c, 0x89421bdu); return;
return; }
case 0x89421bdu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 089421bd LEAVE */
    c->eip = 0x89421bdu; recomp_jump(c, 0x89421beu); return;
return; }
case 0x89421beu: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 089421be RET 0x18 */
return; }
case 0x896045au: {
    c->r[0] = c->r[1];  /* 0896045a MOV EAX,ECX */
    c->eip = 0x896045au; recomp_jump(c, 0x896045cu); return;
return; }
case 0x896045cu: {
    {   /* 0896045c XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896045cu; recomp_jump(c, 0x896045eu); return;
return; }
case 0x896045eu: {
    wr32(c->r[0], (uint32_t)(c->r[1]));  /* 0896045e MOV dword ptr [EAX],ECX */
    c->eip = 0x896045eu; recomp_jump(c, 0x8960460u); return;
return; }
case 0x8960460u: {
    wr32((c->r[0] + 0x8u), (uint32_t)(c->r[1]));  /* 08960460 MOV dword ptr [EAX + 0x8],ECX */
    c->eip = 0x8960460u; recomp_jump(c, 0x8960463u); return;
return; }
case 0x8960463u: {
    wr32((c->r[0] + 0xcu), (uint32_t)(c->r[1]));  /* 08960463 MOV dword ptr [EAX + 0xc],ECX */
    c->eip = 0x8960463u; recomp_jump(c, 0x8960466u); return;
return; }
case 0x8960466u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(c->r[1]));  /* 08960466 MOV dword ptr [EAX + 0x14],ECX */
    c->eip = 0x8960466u; recomp_jump(c, 0x8960469u); return;
return; }
case 0x8960469u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 08960469 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x8960469u; recomp_jump(c, 0x896046cu); return;
return; }
case 0x896046cu: {
    wr32((c->r[0] + 0x4u), (uint32_t)(c->r[1]));  /* 0896046c MOV dword ptr [EAX + 0x4],ECX */
    c->eip = 0x896046cu; recomp_jump(c, 0x896046fu); return;
return; }
case 0x896046fu: {
    wr32((c->r[0] + 0x10u), (uint32_t)(c->r[1]));  /* 0896046f MOV dword ptr [EAX + 0x10],ECX */
    c->eip = 0x896046fu; recomp_jump(c, 0x8960472u); return;
return; }
case 0x8960472u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 08960472 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x8960472u; recomp_jump(c, 0x8960475u); return;
return; }
case 0x8960475u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08960475 RET */
return; }
case 0x89604f9u: {
    c->r[0] = c->r[1];  /* 089604f9 MOV EAX,ECX */
    c->eip = 0x89604f9u; recomp_jump(c, 0x89604fbu); return;
return; }
case 0x89604fbu: {
    {   /* 089604fb AND dword ptr [EAX + 0x4],0x0 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89604fbu; recomp_jump(c, 0x89604ffu); return;
return; }
case 0x89604ffu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089604ff RET */
return; }
case 0x8963e7fu: {
    c->r[7] = c->r[7];  /* 08963e7f MOV EDI,EDI */
    c->eip = 0x8963e7fu; recomp_jump(c, 0x8963e81u); return;
return; }
case 0x8963e81u: {
    {   /* 08963e81 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963e81u; recomp_jump(c, 0x8963e82u); return;
return; }
case 0x8963e82u: {
    c->r[5] = c->r[4];  /* 08963e82 MOV EBP,ESP */
    c->eip = 0x8963e82u; recomp_jump(c, 0x8963e84u); return;
return; }
case 0x8963e84u: {
    {   /* 08963e84 SUB ESP,0x20 */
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
    c->eip = 0x8963e84u; recomp_jump(c, 0x8963e87u); return;
return; }
case 0x8963e87u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 08963e87 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x8963e87u; recomp_jump(c, 0x8963e8au); return;
return; }
case 0x8963e8au: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[0]));  /* 08963e8a MOV dword ptr [EBP + -0x10],EAX */
    c->eip = 0x8963e8au; recomp_jump(c, 0x8963e8du); return;
return; }
case 0x8963e8du: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 08963e8d MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x8963e8du; recomp_jump(c, 0x8963e90u); return;
return; }
case 0x8963e90u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 08963e90 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x8963e90u; recomp_jump(c, 0x8963e93u); return;
return; }
case 0x8963e93u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 08963e93 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x8963e93u; recomp_jump(c, 0x8963e96u); return;
return; }
case 0x8963e96u: {
    {   /* 08963e96 AND EAX,0xffff */
        uint32_t r_ = (c->r[0] & 0xffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8963e96u; recomp_jump(c, 0x8963e9bu); return;
return; }
case 0x8963e9bu: {
    {   /* 08963e9b DEC EAX */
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
    c->eip = 0x8963e9bu; recomp_jump(c, 0x8963e9cu); return;
return; }
default: __builtin_trap(); } }
void fn_08963e9c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8963e9cu: {
    if (c->eflags_zf) { c->eip = 0x8963e9cu; recomp_jump(c, 0x8963edau); return; }  /* 08963e9c JE 0x8963eda */
    c->eip = 0x8963e9cu; recomp_jump(c, 0x8963e9eu); return;
return; }
case 0x8963e9eu: {
    {   /* 08963e9e DEC EAX */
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
    c->eip = 0x8963e9eu; recomp_jump(c, 0x8963e9fu); return;
return; }
case 0x8963e9fu: {
    if (c->eflags_zf) { c->eip = 0x8963e9fu; recomp_jump(c, 0x8963ea9u); return; }  /* 08963e9f JE 0x8963ea9 */
    c->eip = 0x8963e9fu; recomp_jump(c, 0x8963ea1u); return;
return; }
case 0x8963ea1u: {
    {   /* 08963ea1 SUB EAX,0x3 */
        uint32_t a_ = c->r[0], b_ = 0x3u;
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
    c->eip = 0x8963ea1u; recomp_jump(c, 0x8963ea4u); return;
return; }
case 0x8963ea4u: {
    if (c->eflags_zf) { c->eip = 0x8963ea4u; recomp_jump(c, 0x8963edau); return; }  /* 08963ea4 JE 0x8963eda */
    c->eip = 0x8963ea4u; recomp_jump(c, 0x8963ea6u); return;
return; }
case 0x8963ea6u: {
    {   /* 08963ea6 DEC EAX */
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
    c->eip = 0x8963ea6u; recomp_jump(c, 0x8963ea7u); return;
return; }
case 0x8963ea7u: {
    if (!c->eflags_zf) { c->eip = 0x8963ea7u; recomp_jump(c, 0x8963efdu); return; }  /* 08963ea7 JNE 0x8963efd */
    c->eip = 0x8963ea7u; recomp_jump(c, 0x8963ea9u); return;
return; }
case 0x8963ea9u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 08963ea9 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x8963ea9u; recomp_jump(c, 0x8963eacu); return;
return; }
case 0x8963eacu: {
    {   /* 08963eac PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963eacu; recomp_jump(c, 0x8963eadu); return;
return; }
case 0x8963eadu: {
    {   /* 08963ead PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963eadu; recomp_jump(c, 0x8963eb0u); return;
return; }
case 0x8963eb0u: {
    c->r[6] = rd32((c->r[5] + 0x1cu));  /* 08963eb0 MOV ESI,dword ptr [EBP + 0x1c] */
    c->eip = 0x8963eb0u; recomp_jump(c, 0x8963eb3u); return;
return; }
case 0x8963eb3u: {
    {   /* 08963eb3 PUSH 0x8807ec8 */
        uint32_t v_ = 0x8807ec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963eb3u; recomp_jump(c, 0x8963eb8u); return;
return; }
case 0x8963eb8u: {
    {   /* 08963eb8 ADD EAX,0x1388 */
        uint32_t a_ = c->r[0], b_ = 0x1388u;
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
    c->eip = 0x8963eb8u; recomp_jump(c, 0x8963ebdu); return;
return; }
case 0x8963ebdu: {
    {   /* 08963ebd PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963ebdu; recomp_jump(c, 0x8963ebeu); return;
return; }
case 0x8963ebeu: {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 08963ebe LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x8963ebeu; recomp_jump(c, 0x8963ec1u); return;
return; }
case 0x8963ec1u: {
    {   /* 08963ec1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963ec1u; recomp_jump(c, 0x8963ec2u); return;
return; }
case 0x8963ec2u: {
    {   /* 08963ec2 PUSH dword ptr [ESI + 0x54] */
        uint32_t v_ = rd32((c->r[6] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963ec2u; recomp_jump(c, 0x8963ec5u); return;
return; }
case 0x8963ec5u: {
    {   /* 08963ec5 CALL 0x8980841 */
        c->r[4] -= 4; wr32(c->r[4], 0x8963ecau);
        recomp_call(c, 0x8980841u);
    }
    c->eip = 0x8963ec5u; recomp_jump(c, 0x8963ecau); return;
return; }
case 0x8963ecau: {
    {   /* 08963eca ADD ESP,0x14 */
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
    c->eip = 0x8963ecau; recomp_jump(c, 0x8963ecdu); return;
return; }
case 0x8963ecdu: {
    wr32((c->r[6] + 0x8cu), (uint32_t)(0x1u));  /* 08963ecd MOV dword ptr [ESI + 0x8c],0x1 */
    c->eip = 0x8963ecdu; recomp_jump(c, 0x8963ed7u); return;
return; }
case 0x8963ed7u: {
    {   /* 08963ed7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8963ed7u; recomp_jump(c, 0x8963ed8u); return;
return; }
case 0x8963ed8u: {
    c->eip = 0x8963ed8u; recomp_jump(c, 0x8963efdu); return;  /* 08963ed8 JMP 0x8963efd */
return; }
case 0x8963edau: {
    {   /* 08963eda PUSH dword ptr [EBP + 0x18] */
        uint32_t v_ = rd32((c->r[5] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963edau; recomp_jump(c, 0x8963eddu); return;
return; }
case 0x8963eddu: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 08963edd MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x8963eddu; recomp_jump(c, 0x8963ee0u); return;
return; }
case 0x8963ee0u: {
    {   /* 08963ee0 ADD EAX,0x1388 */
        uint32_t a_ = c->r[0], b_ = 0x1388u;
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
    c->eip = 0x8963ee0u; recomp_jump(c, 0x8963ee5u); return;
return; }
case 0x8963ee5u: {
    {   /* 08963ee5 PUSH 0x8807ec8 */
        uint32_t v_ = 0x8807ec8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963ee5u; recomp_jump(c, 0x8963eeau); return;
return; }
case 0x8963eeau: {
    {   /* 08963eea PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963eeau; recomp_jump(c, 0x8963eebu); return;
return; }
case 0x8963eebu: {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 08963eeb LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x8963eebu; recomp_jump(c, 0x8963eeeu); return;
return; }
case 0x8963eeeu: {
    {   /* 08963eee PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963eeeu; recomp_jump(c, 0x8963eefu); return;
return; }
case 0x8963eefu: {
    c->r[0] = rd32((c->r[5] + 0x1cu));  /* 08963eef MOV EAX,dword ptr [EBP + 0x1c] */
    c->eip = 0x8963eefu; recomp_jump(c, 0x8963ef2u); return;
return; }
case 0x8963ef2u: {
    {   /* 08963ef2 PUSH dword ptr [EAX + 0x54] */
        uint32_t v_ = rd32((c->r[0] + 0x54u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8963ef2u; recomp_jump(c, 0x8963ef5u); return;
return; }
case 0x8963ef5u: {
    {   /* 08963ef5 CALL 0x898094a */
        c->r[4] -= 4; wr32(c->r[4], 0x8963efau);
        recomp_call(c, 0x898094au);
    }
    c->eip = 0x8963ef5u; recomp_jump(c, 0x8963efau); return;
return; }
default: __builtin_trap(); } }
void fn_08963efa(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8963efau: {
    {   /* 08963efa ADD ESP,0x14 */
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
    c->eip = 0x8963efau; recomp_jump(c, 0x8963efdu); return;
return; }
case 0x8963efdu: {
    {   /* 08963efd XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8963efdu; recomp_jump(c, 0x8963effu); return;
return; }
case 0x8963effu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 08963eff LEAVE */
    c->eip = 0x8963effu; recomp_jump(c, 0x8963f00u); return;
return; }
case 0x8963f00u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 08963f00 RET 0x18 */
return; }
case 0x89687e3u: {
    c->r[7] = c->r[7];  /* 089687e3 MOV EDI,EDI */
    c->eip = 0x89687e3u; recomp_jump(c, 0x89687e5u); return;
return; }
case 0x89687e5u: {
    {   /* 089687e5 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89687e5u; recomp_jump(c, 0x89687e6u); return;
return; }
case 0x89687e6u: {
    c->r[5] = c->r[4];  /* 089687e6 MOV EBP,ESP */
    c->eip = 0x89687e6u; recomp_jump(c, 0x89687e8u); return;
return; }
case 0x89687e8u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 089687e8 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x89687e8u; recomp_jump(c, 0x89687ebu); return;
return; }
case 0x89687ebu: {
    c->r[0] = rd32((c->r[0] + 0x18u));  /* 089687eb MOV EAX,dword ptr [EAX + 0x18] */
    c->eip = 0x89687ebu; recomp_jump(c, 0x89687eeu); return;
return; }
case 0x89687eeu: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 089687ee MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x89687eeu; recomp_jump(c, 0x89687f1u); return;
return; }
case 0x89687f1u: {
    c->r[1] = rd32((c->r[0] + c->r[2] * 4u));  /* 089687f1 MOV ECX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x89687f1u; recomp_jump(c, 0x89687f4u); return;
return; }
case 0x89687f4u: {
    c->r[1] = rd32((c->r[1] + 0x30u));  /* 089687f4 MOV ECX,dword ptr [ECX + 0x30] */
    c->eip = 0x89687f4u; recomp_jump(c, 0x89687f7u); return;
return; }
case 0x89687f7u: {
    {   /* 089687f7 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89687f7u; recomp_jump(c, 0x89687f8u); return;
return; }
case 0x89687f8u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 089687f8 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x89687f8u; recomp_jump(c, 0x89687fbu); return;
return; }
case 0x89687fbu: {
    c->r[0] = rd32((c->r[0] + c->r[6] * 4u));  /* 089687fb MOV EAX,dword ptr [EAX + ESI*0x4] */
    c->eip = 0x89687fbu; recomp_jump(c, 0x89687feu); return;
return; }
case 0x89687feu: {
    c->r[0] = rd32((c->r[0] + 0x30u));  /* 089687fe MOV EAX,dword ptr [EAX + 0x30] */
    c->eip = 0x89687feu; recomp_jump(c, 0x8968801u); return;
return; }
case 0x8968801u: {
    {   /* 08968801 CMP ECX,EAX */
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
    c->eip = 0x8968801u; recomp_jump(c, 0x8968803u); return;
return; }
case 0x8968803u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x8968803u; recomp_jump(c, 0x896880au); return; }  /* 08968803 JGE 0x896880a */
    c->eip = 0x8968803u; recomp_jump(c, 0x8968805u); return;
return; }
case 0x8968805u: {
    {   /* 08968805 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968805u; recomp_jump(c, 0x8968808u); return;
return; }
case 0x8968808u: {
    c->eip = 0x8968808u; recomp_jump(c, 0x8968819u); return;  /* 08968808 JMP 0x8968819 */
return; }
case 0x896880au: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x896880au; recomp_jump(c, 0x8968811u); return; }  /* 0896880a JLE 0x8968811 */
    c->eip = 0x896880au; recomp_jump(c, 0x896880cu); return;
return; }
case 0x896880cu: {
    {   /* 0896880c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896880cu; recomp_jump(c, 0x896880eu); return;
return; }
case 0x896880eu: {
    {   /* 0896880e INC EAX */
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
    c->eip = 0x896880eu; recomp_jump(c, 0x896880fu); return;
return; }
case 0x896880fu: {
    c->eip = 0x896880fu; recomp_jump(c, 0x8968819u); return;  /* 0896880f JMP 0x8968819 */
return; }
case 0x8968811u: {
    {   /* 08968811 CMP ESI,EDX */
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
    c->eip = 0x8968811u; recomp_jump(c, 0x8968813u); return;
return; }
case 0x8968813u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x8968813u; recomp_jump(c, 0x8968805u); return; }  /* 08968813 JA 0x8968805 */
    c->eip = 0x8968813u; recomp_jump(c, 0x8968815u); return;
return; }
case 0x8968815u: {
    {   /* 08968815 SBB EAX,EAX */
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
    c->eip = 0x8968815u; recomp_jump(c, 0x8968817u); return;
return; }
case 0x8968817u: {
    {   /* 08968817 NEG EAX */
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
    c->eip = 0x8968817u; recomp_jump(c, 0x8968819u); return;
return; }
case 0x8968819u: {
    {   /* 08968819 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8968819u; recomp_jump(c, 0x896881au); return;
return; }
case 0x896881au: {
    {   /* 0896881a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x896881au; recomp_jump(c, 0x896881bu); return;
return; }
case 0x896881bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0896881b RET 0xc */
return; }
case 0x8968823u: {
    c->r[7] = c->r[7];  /* 08968823 MOV EDI,EDI */
    c->eip = 0x8968823u; recomp_jump(c, 0x8968825u); return;
return; }
default: __builtin_trap(); } }
void fn_08968825(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8968825u: {
    {   /* 08968825 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8968825u; recomp_jump(c, 0x8968826u); return;
return; }
case 0x8968826u: {
    c->r[5] = c->r[4];  /* 08968826 MOV EBP,ESP */
    c->eip = 0x8968826u; recomp_jump(c, 0x8968828u); return;
return; }
case 0x8968828u: {
    {   /* 08968828 SUB ESP,0x18 */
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
    c->eip = 0x8968828u; recomp_jump(c, 0x896882bu); return;
return; }
case 0x896882bu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0896882b MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x896882bu; recomp_jump(c, 0x896882eu); return;
return; }
case 0x896882eu: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 0896882e MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x896882eu; recomp_jump(c, 0x8968831u); return;
return; }
case 0x8968831u: {
    {   /* 08968831 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8968831u; recomp_jump(c, 0x8968832u); return;
return; }
case 0x8968832u: {
    {   /* 08968832 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8968832u; recomp_jump(c, 0x8968833u); return;
return; }
case 0x8968833u: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 08968833 MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x8968833u; recomp_jump(c, 0x8968836u); return;
return; }
case 0x8968836u: {
    c->r[0] = rd32((c->r[6] + 0x18u));  /* 08968836 MOV EAX,dword ptr [ESI + 0x18] */
    c->eip = 0x8968836u; recomp_jump(c, 0x8968839u); return;
return; }
case 0x8968839u: {
    c->r[1] = rd32((c->r[0] + c->r[1] * 4u));  /* 08968839 MOV ECX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x8968839u; recomp_jump(c, 0x896883cu); return;
return; }
case 0x896883cu: {
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u));  /* 0896883c MOV EAX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x896883cu; recomp_jump(c, 0x896883fu); return;
return; }
case 0x896883fu: {
    c->r[2] = rd32((c->r[0] + 0x34u));  /* 0896883f MOV EDX,dword ptr [EAX + 0x34] */
    c->eip = 0x896883fu; recomp_jump(c, 0x8968842u); return;
return; }
case 0x8968842u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 08968842 MOV dword ptr [EBP + -0x10],ECX */
    c->eip = 0x8968842u; recomp_jump(c, 0x8968845u); return;
return; }
case 0x8968845u: {
    c->r[1] = rd32((c->r[1] + 0x34u));  /* 08968845 MOV ECX,dword ptr [ECX + 0x34] */
    c->eip = 0x8968845u; recomp_jump(c, 0x8968848u); return;
return; }
case 0x8968848u: {
    {   /* 08968848 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8968848u; recomp_jump(c, 0x8968849u); return;
return; }
case 0x8968849u: {
    {   /* 08968849 XOR EDI,EDI */
        uint32_t r_ = (c->r[7] ^ c->r[7]) & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968849u; recomp_jump(c, 0x896884bu); return;
return; }
case 0x896884bu: {
    {   /* 0896884b CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896884bu; recomp_jump(c, 0x896884eu); return;
return; }
case 0x896884eu: {
    wr32((c->r[5] + 0xffffffecu), (uint32_t)(c->r[0]));  /* 0896884e MOV dword ptr [EBP + -0x14],EAX */
    c->eip = 0x896884eu; recomp_jump(c, 0x8968851u); return;
return; }
case 0x8968851u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[7]));  /* 08968851 MOV dword ptr [EBP + 0x10],EDI */
    c->eip = 0x8968851u; recomp_jump(c, 0x8968854u); return;
return; }
case 0x8968854u: {
    c->r[0] = c->r[1];  /* 08968854 MOV EAX,ECX */
    c->eip = 0x8968854u; recomp_jump(c, 0x8968856u); return;
return; }
case 0x8968856u: {
    if (c->eflags_zf) { c->eip = 0x8968856u; recomp_jump(c, 0x8968867u); return; }  /* 08968856 JE 0x8968867 */
    c->eip = 0x8968856u; recomp_jump(c, 0x8968858u); return;
return; }
case 0x8968858u: {
    c->r[3] = rd32((c->r[6] + 0x14u));  /* 08968858 MOV EBX,dword ptr [ESI + 0x14] */
    c->eip = 0x8968858u; recomp_jump(c, 0x896885bu); return;
return; }
case 0x896885bu: {
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u));  /* 0896885b MOV EAX,dword ptr [EBX + EAX*0x4] */
    c->eip = 0x896885bu; recomp_jump(c, 0x896885eu); return;
return; }
case 0x896885eu: {
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 0896885e MOV EAX,dword ptr [EAX + 0x14] */
    c->eip = 0x896885eu; recomp_jump(c, 0x8968861u); return;
return; }
case 0x8968861u: {
    {   /* 08968861 INC EDI */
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
    c->eip = 0x8968861u; recomp_jump(c, 0x8968862u); return;
return; }
case 0x8968862u: {
    {   /* 08968862 CMP EAX,-0x1 */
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
    c->eip = 0x8968862u; recomp_jump(c, 0x8968865u); return;
return; }
case 0x8968865u: {
    if (!c->eflags_zf) { c->eip = 0x8968865u; recomp_jump(c, 0x896885bu); return; }  /* 08968865 JNE 0x896885b */
    c->eip = 0x8968865u; recomp_jump(c, 0x8968867u); return;
return; }
case 0x8968867u: {
    {   /* 08968867 CMP EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968867u; recomp_jump(c, 0x896886au); return;
return; }
case 0x896886au: {
    c->r[0] = c->r[2];  /* 0896886a MOV EAX,EDX */
    c->eip = 0x896886au; recomp_jump(c, 0x896886cu); return;
return; }
case 0x896886cu: {
    if (c->eflags_zf) { c->eip = 0x896886cu; recomp_jump(c, 0x896887fu); return; }  /* 0896886c JE 0x896887f */
    c->eip = 0x896886cu; recomp_jump(c, 0x896886eu); return;
return; }
case 0x896886eu: {
    c->r[3] = rd32((c->r[6] + 0x14u));  /* 0896886e MOV EBX,dword ptr [ESI + 0x14] */
    c->eip = 0x896886eu; recomp_jump(c, 0x8968871u); return;
return; }
case 0x8968871u: {
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u));  /* 08968871 MOV EAX,dword ptr [EBX + EAX*0x4] */
    c->eip = 0x8968871u; recomp_jump(c, 0x8968874u); return;
return; }
default: __builtin_trap(); } }
void fn_08968874(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8968874u: {
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 08968874 MOV EAX,dword ptr [EAX + 0x14] */
    c->eip = 0x8968874u; recomp_jump(c, 0x8968877u); return;
return; }
case 0x8968877u: {
    {   /* 08968877 INC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x8968877u; recomp_jump(c, 0x896887au); return;
return; }
case 0x896887au: {
    {   /* 0896887a CMP EAX,-0x1 */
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
    c->eip = 0x896887au; recomp_jump(c, 0x896887du); return;
return; }
case 0x896887du: {
    if (!c->eflags_zf) { c->eip = 0x896887du; recomp_jump(c, 0x896886eu); return; }  /* 0896887d JNE 0x896886e */
    c->eip = 0x896887du; recomp_jump(c, 0x896887fu); return;
return; }
case 0x896887fu: {
    c->r[3] = rd32((c->r[5] + 0x10u));  /* 0896887f MOV EBX,dword ptr [EBP + 0x10] */
    c->eip = 0x896887fu; recomp_jump(c, 0x8968882u); return;
return; }
case 0x8968882u: {
    {   /* 08968882 CMP EDI,EBX */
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
    c->eip = 0x8968882u; recomp_jump(c, 0x8968884u); return;
return; }
case 0x8968884u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 08968884 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x8968884u; recomp_jump(c, 0x8968887u); return;
return; }
case 0x8968887u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[3]));  /* 08968887 MOV dword ptr [EBP + -0x18],EBX */
    c->eip = 0x8968887u; recomp_jump(c, 0x896888au); return;
return; }
case 0x896888au: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x896888au; recomp_jump(c, 0x896889du); return; }  /* 0896888a JBE 0x896889d */
    c->eip = 0x896888au; recomp_jump(c, 0x896888cu); return;
return; }
case 0x896888cu: {
    c->r[0] = c->r[7];  /* 0896888c MOV EAX,EDI */
    c->eip = 0x896888cu; recomp_jump(c, 0x896888eu); return;
return; }
case 0x896888eu: {
    {   /* 0896888e SUB EAX,EBX */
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
    c->eip = 0x896888eu; recomp_jump(c, 0x8968890u); return;
return; }
case 0x8968890u: {
    c->r[3] = rd32((c->r[6] + 0x14u));  /* 08968890 MOV EBX,dword ptr [ESI + 0x14] */
    c->eip = 0x8968890u; recomp_jump(c, 0x8968893u); return;
return; }
case 0x8968893u: {
    c->r[1] = rd32((c->r[3] + c->r[1] * 4u));  /* 08968893 MOV ECX,dword ptr [EBX + ECX*0x4] */
    c->eip = 0x8968893u; recomp_jump(c, 0x8968896u); return;
return; }
case 0x8968896u: {
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 08968896 MOV ECX,dword ptr [ECX + 0x14] */
    c->eip = 0x8968896u; recomp_jump(c, 0x8968899u); return;
return; }
case 0x8968899u: {
    {   /* 08968899 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968899u; recomp_jump(c, 0x896889au); return;
return; }
case 0x896889au: {
    {   /* 0896889a DEC EAX */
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
    c->eip = 0x896889au; recomp_jump(c, 0x896889bu); return;
return; }
case 0x896889bu: {
    if (!c->eflags_zf) { c->eip = 0x896889bu; recomp_jump(c, 0x8968890u); return; }  /* 0896889b JNE 0x8968890 */
    c->eip = 0x896889bu; recomp_jump(c, 0x896889du); return;
return; }
case 0x896889du: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 0896889d MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x896889du; recomp_jump(c, 0x89688a0u); return;
return; }
case 0x89688a0u: {
    {   /* 089688a0 CMP EAX,EDI */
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
    c->eip = 0x89688a0u; recomp_jump(c, 0x89688a2u); return;
return; }
case 0x89688a2u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89688a2u; recomp_jump(c, 0x89688b5u); return; }  /* 089688a2 JBE 0x89688b5 */
    c->eip = 0x89688a2u; recomp_jump(c, 0x89688a4u); return;
return; }
case 0x89688a4u: {
    {   /* 089688a4 SUB EAX,EDI */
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
    c->eip = 0x89688a4u; recomp_jump(c, 0x89688a6u); return;
return; }
case 0x89688a6u: {
    c->r[3] = rd32((c->r[6] + 0x14u));  /* 089688a6 MOV EBX,dword ptr [ESI + 0x14] */
    c->eip = 0x89688a6u; recomp_jump(c, 0x89688a9u); return;
return; }
case 0x89688a9u: {
    c->r[2] = rd32((c->r[3] + c->r[2] * 4u));  /* 089688a9 MOV EDX,dword ptr [EBX + EDX*0x4] */
    c->eip = 0x89688a9u; recomp_jump(c, 0x89688acu); return;
return; }
case 0x89688acu: {
    {   /* 089688ac DEC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x89688acu; recomp_jump(c, 0x89688afu); return;
return; }
case 0x89688afu: {
    {   /* 089688af DEC EAX */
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
    c->eip = 0x89688afu; recomp_jump(c, 0x89688b0u); return;
return; }
case 0x89688b0u: {
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 089688b0 MOV EDX,dword ptr [EDX + 0x14] */
    c->eip = 0x89688b0u; recomp_jump(c, 0x89688b3u); return;
return; }
case 0x89688b3u: {
    if (!c->eflags_zf) { c->eip = 0x89688b3u; recomp_jump(c, 0x89688a6u); return; }  /* 089688b3 JNE 0x89688a6 */
    c->eip = 0x89688b3u; recomp_jump(c, 0x89688b5u); return;
return; }
case 0x89688b5u: {
    {   /* 089688b5 CMP ECX,EDX */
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
    c->eip = 0x89688b5u; recomp_jump(c, 0x89688b7u); return;
return; }
case 0x89688b7u: {
    if (c->eflags_zf) { c->eip = 0x89688b7u; recomp_jump(c, 0x89688d0u); return; }  /* 089688b7 JE 0x89688d0 */
    c->eip = 0x89688b7u; recomp_jump(c, 0x89688b9u); return;
return; }
case 0x89688b9u: {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 089688b9 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x89688b9u; recomp_jump(c, 0x89688bcu); return;
return; }
case 0x89688bcu: {
    c->r[1] = rd32((c->r[0] + c->r[1] * 4u));  /* 089688bc MOV ECX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x89688bcu; recomp_jump(c, 0x89688bfu); return;
return; }
case 0x89688bfu: {
    c->r[2] = rd32((c->r[0] + c->r[2] * 4u));  /* 089688bf MOV EDX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x89688bfu; recomp_jump(c, 0x89688c2u); return;
return; }
default: __builtin_trap(); } }
void fn_089688c2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89688c2u: {
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 089688c2 MOV ECX,dword ptr [ECX + 0x14] */
    c->eip = 0x89688c2u; recomp_jump(c, 0x89688c5u); return;
return; }
case 0x89688c5u: {
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 089688c5 MOV EDX,dword ptr [EDX + 0x14] */
    c->eip = 0x89688c5u; recomp_jump(c, 0x89688c8u); return;
return; }
case 0x89688c8u: {
    {   /* 089688c8 DEC EDI */
        uint32_t a_ = c->r[7], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[7] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89688c8u; recomp_jump(c, 0x89688c9u); return;
return; }
case 0x89688c9u: {
    {   /* 089688c9 DEC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x89688c9u; recomp_jump(c, 0x89688ccu); return;
return; }
case 0x89688ccu: {
    {   /* 089688cc CMP ECX,EDX */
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
    c->eip = 0x89688ccu; recomp_jump(c, 0x89688ceu); return;
return; }
case 0x89688ceu: {
    if (!c->eflags_zf) { c->eip = 0x89688ceu; recomp_jump(c, 0x89688bcu); return; }  /* 089688ce JNE 0x89688bc */
    c->eip = 0x89688ceu; recomp_jump(c, 0x89688d0u); return;
return; }
case 0x89688d0u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 089688d0 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x89688d0u; recomp_jump(c, 0x89688d3u); return;
return; }
case 0x89688d3u: {
    c->r[2] = rd32((c->r[0] + 0x34u));  /* 089688d3 MOV EDX,dword ptr [EAX + 0x34] */
    c->eip = 0x89688d3u; recomp_jump(c, 0x89688d6u); return;
return; }
case 0x89688d6u: {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 089688d6 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x89688d6u; recomp_jump(c, 0x89688d9u); return;
return; }
case 0x89688d9u: {
    c->r[3] = rd32((c->r[0] + 0x34u));  /* 089688d9 MOV EBX,dword ptr [EAX + 0x34] */
    c->eip = 0x89688d9u; recomp_jump(c, 0x89688dcu); return;
return; }
case 0x89688dcu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089688dc MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89688dcu; recomp_jump(c, 0x89688dfu); return;
return; }
case 0x89688dfu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 089688df MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x89688dfu; recomp_jump(c, 0x89688e2u); return;
return; }
case 0x89688e2u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 089688e2 MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x89688e2u; recomp_jump(c, 0x89688e5u); return;
return; }
case 0x89688e5u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 089688e5 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x89688e5u; recomp_jump(c, 0x89688e8u); return;
return; }
case 0x89688e8u: {
    {   /* 089688e8 CMP EDI,EAX */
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
    c->eip = 0x89688e8u; recomp_jump(c, 0x89688eau); return;
return; }
case 0x89688eau: {
    if (!c->eflags_cf) { c->eip = 0x89688eau; recomp_jump(c, 0x8968915u); return; }  /* 089688ea JAE 0x8968915 */
    c->eip = 0x89688eau; recomp_jump(c, 0x89688ecu); return;
return; }
case 0x89688ecu: {
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 089688ec MOV ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x89688ecu; recomp_jump(c, 0x89688efu); return;
return; }
case 0x89688efu: {
    {   /* 089688ef SUB EAX,EDI */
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
    c->eip = 0x89688efu; recomp_jump(c, 0x89688f1u); return;
return; }
case 0x89688f1u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 089688f1 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x89688f1u; recomp_jump(c, 0x89688f4u); return;
return; }
case 0x89688f4u: {
    c->r[2] = rd32((c->r[1] + c->r[2] * 4u));  /* 089688f4 MOV EDX,dword ptr [ECX + EDX*0x4] */
    c->eip = 0x89688f4u; recomp_jump(c, 0x89688f7u); return;
return; }
case 0x89688f7u: {
    c->r[0] = rd32((c->r[2] + 0x48u));  /* 089688f7 MOV EAX,dword ptr [EDX + 0x48] */
    c->eip = 0x89688f7u; recomp_jump(c, 0x89688fau); return;
return; }
case 0x89688fau: {
    {   /* 089688fa CMP dword ptr [EBP + -0x4],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x89688fau; recomp_jump(c, 0x89688fdu); return;
return; }
case 0x89688fdu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89688fdu; recomp_jump(c, 0x8968902u); return; }  /* 089688fd JBE 0x8968902 */
    c->eip = 0x89688fdu; recomp_jump(c, 0x89688ffu); return;
return; }
case 0x89688ffu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 089688ff MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x89688ffu; recomp_jump(c, 0x8968902u); return;
return; }
case 0x8968902u: {
    c->r[0] = rd32((c->r[2] + 0x58u));  /* 08968902 MOV EAX,dword ptr [EDX + 0x58] */
    c->eip = 0x8968902u; recomp_jump(c, 0x8968905u); return;
return; }
case 0x8968905u: {
    {   /* 08968905 CMP dword ptr [EBP + -0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x8968905u; recomp_jump(c, 0x8968908u); return;
return; }
case 0x8968908u: {
    if (!c->eflags_cf) { c->eip = 0x8968908u; recomp_jump(c, 0x896890du); return; }  /* 08968908 JAE 0x896890d */
    c->eip = 0x8968908u; recomp_jump(c, 0x896890au); return;
return; }
case 0x896890au: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 0896890a MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x896890au; recomp_jump(c, 0x896890du); return;
return; }
case 0x896890du: {
    {   /* 0896890d DEC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x896890du; recomp_jump(c, 0x8968910u); return;
return; }
case 0x8968910u: {
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 08968910 MOV EDX,dword ptr [EDX + 0x14] */
    c->eip = 0x8968910u; recomp_jump(c, 0x8968913u); return;
return; }
case 0x8968913u: {
    if (!c->eflags_zf) { c->eip = 0x8968913u; recomp_jump(c, 0x89688f4u); return; }  /* 08968913 JNE 0x89688f4 */
    c->eip = 0x8968913u; recomp_jump(c, 0x8968915u); return;
return; }
case 0x8968915u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 08968915 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x8968915u; recomp_jump(c, 0x8968918u); return;
return; }
default: __builtin_trap(); } }
void fn_08968918(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8968918u: {
    {   /* 08968918 CMP dword ptr [EBP + 0x10],EAX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x8968918u; recomp_jump(c, 0x896891bu); return;
return; }
case 0x896891bu: {
    c->r[7] = rd32((c->r[5] + 0xcu));  /* 0896891b MOV EDI,dword ptr [EBP + 0xc] */
    c->eip = 0x896891bu; recomp_jump(c, 0x896891eu); return;
return; }
case 0x896891eu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 0896891e MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x896891eu; recomp_jump(c, 0x8968921u); return;
return; }
case 0x8968921u: {
    if (!c->eflags_cf) { c->eip = 0x8968921u; recomp_jump(c, 0x896894bu); return; }  /* 08968921 JAE 0x896894b */
    c->eip = 0x8968921u; recomp_jump(c, 0x8968923u); return;
return; }
case 0x8968923u: {
    {   /* 08968923 SUB EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    c->eip = 0x8968923u; recomp_jump(c, 0x8968926u); return;
return; }
case 0x8968926u: {
    c->r[2] = rd32((c->r[6] + 0x14u));  /* 08968926 MOV EDX,dword ptr [ESI + 0x14] */
    c->eip = 0x8968926u; recomp_jump(c, 0x8968929u); return;
return; }
case 0x8968929u: {
    wr32((c->r[5] + 0x10u), (uint32_t)(c->r[0]));  /* 08968929 MOV dword ptr [EBP + 0x10],EAX */
    c->eip = 0x8968929u; recomp_jump(c, 0x896892cu); return;
return; }
case 0x896892cu: {
    c->r[1] = rd32((c->r[2] + c->r[3] * 4u));  /* 0896892c MOV ECX,dword ptr [EDX + EBX*0x4] */
    c->eip = 0x896892cu; recomp_jump(c, 0x896892fu); return;
return; }
case 0x896892fu: {
    c->r[0] = rd32((c->r[1] + 0x48u));  /* 0896892f MOV EAX,dword ptr [ECX + 0x48] */
    c->eip = 0x896892fu; recomp_jump(c, 0x8968932u); return;
return; }
case 0x8968932u: {
    {   /* 08968932 CMP EDI,EAX */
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
    c->eip = 0x8968932u; recomp_jump(c, 0x8968934u); return;
return; }
case 0x8968934u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8968934u; recomp_jump(c, 0x8968938u); return; }  /* 08968934 JBE 0x8968938 */
    c->eip = 0x8968934u; recomp_jump(c, 0x8968936u); return;
return; }
case 0x8968936u: {
    c->r[7] = c->r[0];  /* 08968936 MOV EDI,EAX */
    c->eip = 0x8968936u; recomp_jump(c, 0x8968938u); return;
return; }
case 0x8968938u: {
    c->r[0] = rd32((c->r[1] + 0x58u));  /* 08968938 MOV EAX,dword ptr [ECX + 0x58] */
    c->eip = 0x8968938u; recomp_jump(c, 0x896893bu); return;
return; }
case 0x896893bu: {
    {   /* 0896893b CMP dword ptr [EBP + -0x8],EAX */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x896893bu; recomp_jump(c, 0x896893eu); return;
return; }
case 0x896893eu: {
    if (!c->eflags_cf) { c->eip = 0x896893eu; recomp_jump(c, 0x8968943u); return; }  /* 0896893e JAE 0x8968943 */
    c->eip = 0x896893eu; recomp_jump(c, 0x8968940u); return;
return; }
case 0x8968940u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 08968940 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x8968940u; recomp_jump(c, 0x8968943u); return;
return; }
case 0x8968943u: {
    {   /* 08968943 DEC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x8968943u; recomp_jump(c, 0x8968946u); return;
return; }
case 0x8968946u: {
    c->r[3] = rd32((c->r[1] + 0x14u));  /* 08968946 MOV EBX,dword ptr [ECX + 0x14] */
    c->eip = 0x8968946u; recomp_jump(c, 0x8968949u); return;
return; }
case 0x8968949u: {
    if (!c->eflags_zf) { c->eip = 0x8968949u; recomp_jump(c, 0x896892cu); return; }  /* 08968949 JNE 0x896892c */
    c->eip = 0x8968949u; recomp_jump(c, 0x896894bu); return;
return; }
case 0x896894bu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0896894b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x896894bu; recomp_jump(c, 0x896894eu); return;
return; }
case 0x896894eu: {
    {   /* 0896894e CMP EAX,EDI */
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
    c->eip = 0x896894eu; recomp_jump(c, 0x8968950u); return;
return; }
case 0x8968950u: {
    if (c->eflags_cf) { c->eip = 0x8968950u; recomp_jump(c, 0x8968957u); return; }  /* 08968950 JB 0x8968957 */
    c->eip = 0x8968950u; recomp_jump(c, 0x8968952u); return;
return; }
case 0x8968952u: {
    {   /* 08968952 CMP EAX,dword ptr [EBP + -0x8] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968952u; recomp_jump(c, 0x8968955u); return;
return; }
case 0x8968955u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8968955u; recomp_jump(c, 0x8968964u); return; }  /* 08968955 JBE 0x8968964 */
    c->eip = 0x8968955u; recomp_jump(c, 0x8968957u); return;
return; }
case 0x8968957u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 08968957 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x8968957u; recomp_jump(c, 0x896895au); return;
return; }
case 0x896895au: {
    {   /* 0896895a CMP EAX,dword ptr [EBP + -0x4] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffffcu));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896895au; recomp_jump(c, 0x896895du); return;
return; }
case 0x896895du: {
    if (c->eflags_cf) { c->eip = 0x896895du; recomp_jump(c, 0x896897bu); return; }  /* 0896895d JB 0x896897b */
    c->eip = 0x896895du; recomp_jump(c, 0x896895fu); return;
return; }
case 0x896895fu: {
    {   /* 0896895f CMP EAX,dword ptr [EBP + -0xc] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0xfffffff4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896895fu; recomp_jump(c, 0x8968962u); return;
return; }
case 0x8968962u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x8968962u; recomp_jump(c, 0x896897bu); return; }  /* 08968962 JA 0x896897b */
    c->eip = 0x8968962u; recomp_jump(c, 0x8968964u); return;
return; }
case 0x8968964u: {
    {   /* 08968964 CMP dword ptr [EBP + -0x4],EDI */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968964u; recomp_jump(c, 0x8968967u); return;
return; }
case 0x8968967u: {
    if (!c->eflags_cf) { c->eip = 0x8968967u; recomp_jump(c, 0x8968971u); return; }  /* 08968967 JAE 0x8968971 */
    c->eip = 0x8968967u; recomp_jump(c, 0x8968969u); return;
return; }
case 0x8968969u: {
    {   /* 08968969 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968969u; recomp_jump(c, 0x896896bu); return;
return; }
default: __builtin_trap(); } }
void fn_0896896b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x896896bu: {
    {   /* 0896896b INC EAX */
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
    c->eip = 0x896896bu; recomp_jump(c, 0x896896cu); return;
return; }
case 0x896896cu: {
    c->eip = 0x896896cu; recomp_jump(c, 0x8968a59u); return;  /* 0896896c JMP 0x8968a59 */
return; }
case 0x8968971u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8968971u; recomp_jump(c, 0x896897bu); return; }  /* 08968971 JBE 0x896897b */
    c->eip = 0x8968971u; recomp_jump(c, 0x8968973u); return;
return; }
case 0x8968973u: {
    {   /* 08968973 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968973u; recomp_jump(c, 0x8968976u); return;
return; }
case 0x8968976u: {
    c->eip = 0x8968976u; recomp_jump(c, 0x8968a59u); return;  /* 08968976 JMP 0x8968a59 */
return; }
case 0x896897bu: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 0896897b MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x896897bu; recomp_jump(c, 0x896897eu); return;
return; }
case 0x896897eu: {
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 0896897e MOV EAX,dword ptr [EAX + 0x10] */
    c->eip = 0x896897eu; recomp_jump(c, 0x8968981u); return;
return; }
case 0x8968981u: {
    c->r[0] = rd32(c->r[0]);  /* 08968981 MOV EAX,dword ptr [EAX] */
    c->eip = 0x8968981u; recomp_jump(c, 0x8968983u); return;
return; }
case 0x8968983u: {
    c->r[1] = rd32((c->r[6] + 0x14u));  /* 08968983 MOV ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x8968983u; recomp_jump(c, 0x8968986u); return;
return; }
case 0x8968986u: {
    c->r[2] = rd32((c->r[1] + c->r[0] * 4u));  /* 08968986 MOV EDX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x8968986u; recomp_jump(c, 0x8968989u); return;
return; }
case 0x8968989u: {
    c->r[0] = rd32((c->r[5] + 0xffffffecu));  /* 08968989 MOV EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x8968989u; recomp_jump(c, 0x896898cu); return;
return; }
case 0x896898cu: {
    c->r[0] = rd32((c->r[0] + 0x10u));  /* 0896898c MOV EAX,dword ptr [EAX + 0x10] */
    c->eip = 0x896898cu; recomp_jump(c, 0x896898fu); return;
return; }
case 0x896898fu: {
    c->r[0] = rd32(c->r[0]);  /* 0896898f MOV EAX,dword ptr [EAX] */
    c->eip = 0x896898fu; recomp_jump(c, 0x8968991u); return;
return; }
case 0x8968991u: {
    c->r[1] = rd32((c->r[1] + c->r[0] * 4u));  /* 08968991 MOV ECX,dword ptr [ECX + EAX*0x4] */
    c->eip = 0x8968991u; recomp_jump(c, 0x8968994u); return;
return; }
case 0x8968994u: {
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 08968994 MOV EAX,dword ptr [ECX + 0x18] */
    c->eip = 0x8968994u; recomp_jump(c, 0x8968997u); return;
return; }
case 0x8968997u: {
    c->r[7] = rd32((c->r[2] + 0x18u));  /* 08968997 MOV EDI,dword ptr [EDX + 0x18] */
    c->eip = 0x8968997u; recomp_jump(c, 0x896899au); return;
return; }
case 0x896899au: {
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 0896899a MOV EDX,dword ptr [EDX + 0x14] */
    c->eip = 0x896899au; recomp_jump(c, 0x896899du); return;
return; }
case 0x896899du: {
    {   /* 0896899d AND dword ptr [EBP + -0xc],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896899du; recomp_jump(c, 0x89689a1u); return;
return; }
case 0x89689a1u: {
    {   /* 089689a1 AND dword ptr [EBP + 0x10],0x0 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89689a1u; recomp_jump(c, 0x89689a5u); return;
return; }
case 0x89689a5u: {
    {   /* 089689a5 CMP EDX,-0x1 */
        uint32_t a_ = c->r[2], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89689a5u; recomp_jump(c, 0x89689a8u); return;
return; }
case 0x89689a8u: {
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 089689a8 MOV ECX,dword ptr [ECX + 0x14] */
    c->eip = 0x89689a8u; recomp_jump(c, 0x89689abu); return;
return; }
case 0x89689abu: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 089689ab MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x89689abu; recomp_jump(c, 0x89689aeu); return;
return; }
case 0x89689aeu: {
    c->r[0] = c->r[2];  /* 089689ae MOV EAX,EDX */
    c->eip = 0x89689aeu; recomp_jump(c, 0x89689b0u); return;
return; }
case 0x89689b0u: {
    if (c->eflags_zf) { c->eip = 0x89689b0u; recomp_jump(c, 0x89689c3u); return; }  /* 089689b0 JE 0x89689c3 */
    c->eip = 0x89689b0u; recomp_jump(c, 0x89689b2u); return;
return; }
case 0x89689b2u: {
    c->r[3] = rd32((c->r[6] + 0x14u));  /* 089689b2 MOV EBX,dword ptr [ESI + 0x14] */
    c->eip = 0x89689b2u; recomp_jump(c, 0x89689b5u); return;
return; }
case 0x89689b5u: {
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u));  /* 089689b5 MOV EAX,dword ptr [EBX + EAX*0x4] */
    c->eip = 0x89689b5u; recomp_jump(c, 0x89689b8u); return;
return; }
case 0x89689b8u: {
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 089689b8 MOV EAX,dword ptr [EAX + 0x14] */
    c->eip = 0x89689b8u; recomp_jump(c, 0x89689bbu); return;
return; }
case 0x89689bbu: {
    {   /* 089689bb INC dword ptr [EBP + -0xc] */
        uint32_t ad_ = (c->r[5] + 0xfffffff4u);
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
    c->eip = 0x89689bbu; recomp_jump(c, 0x89689beu); return;
return; }
case 0x89689beu: {
    {   /* 089689be CMP EAX,-0x1 */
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
    c->eip = 0x89689beu; recomp_jump(c, 0x89689c1u); return;
return; }
case 0x89689c1u: {
    if (!c->eflags_zf) { c->eip = 0x89689c1u; recomp_jump(c, 0x89689b2u); return; }  /* 089689c1 JNE 0x89689b2 */
    c->eip = 0x89689c1u; recomp_jump(c, 0x89689c3u); return;
return; }
case 0x89689c3u: {
    {   /* 089689c3 CMP ECX,-0x1 */
        uint32_t a_ = c->r[1], b_ = 0xffffffffu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89689c3u; recomp_jump(c, 0x89689c6u); return;
return; }
case 0x89689c6u: {
    c->r[0] = c->r[1];  /* 089689c6 MOV EAX,ECX */
    c->eip = 0x89689c6u; recomp_jump(c, 0x89689c8u); return;
return; }
default: __builtin_trap(); } }
void fn_089689c8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89689c8u: {
    if (c->eflags_zf) { c->eip = 0x89689c8u; recomp_jump(c, 0x89689dbu); return; }  /* 089689c8 JE 0x89689db */
    c->eip = 0x89689c8u; recomp_jump(c, 0x89689cau); return;
return; }
case 0x89689cau: {
    c->r[3] = rd32((c->r[6] + 0x14u));  /* 089689ca MOV EBX,dword ptr [ESI + 0x14] */
    c->eip = 0x89689cau; recomp_jump(c, 0x89689cdu); return;
return; }
case 0x89689cdu: {
    c->r[0] = rd32((c->r[3] + c->r[0] * 4u));  /* 089689cd MOV EAX,dword ptr [EBX + EAX*0x4] */
    c->eip = 0x89689cdu; recomp_jump(c, 0x89689d0u); return;
return; }
case 0x89689d0u: {
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 089689d0 MOV EAX,dword ptr [EAX + 0x14] */
    c->eip = 0x89689d0u; recomp_jump(c, 0x89689d3u); return;
return; }
case 0x89689d3u: {
    {   /* 089689d3 INC dword ptr [EBP + 0x10] */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x89689d3u; recomp_jump(c, 0x89689d6u); return;
return; }
case 0x89689d6u: {
    {   /* 089689d6 CMP EAX,-0x1 */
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
    c->eip = 0x89689d6u; recomp_jump(c, 0x89689d9u); return;
return; }
case 0x89689d9u: {
    if (!c->eflags_zf) { c->eip = 0x89689d9u; recomp_jump(c, 0x89689cau); return; }  /* 089689d9 JNE 0x89689ca */
    c->eip = 0x89689d9u; recomp_jump(c, 0x89689dbu); return;
return; }
case 0x89689dbu: {
    c->r[3] = rd32((c->r[5] + 0xfffffff4u));  /* 089689db MOV EBX,dword ptr [EBP + -0xc] */
    c->eip = 0x89689dbu; recomp_jump(c, 0x89689deu); return;
return; }
case 0x89689deu: {
    {   /* 089689de CMP EBX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89689deu; recomp_jump(c, 0x89689e1u); return;
return; }
case 0x89689e1u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89689e1u; recomp_jump(c, 0x89689f8u); return; }  /* 089689e1 JBE 0x89689f8 */
    c->eip = 0x89689e1u; recomp_jump(c, 0x89689e3u); return;
return; }
case 0x89689e3u: {
    c->r[0] = c->r[3];  /* 089689e3 MOV EAX,EBX */
    c->eip = 0x89689e3u; recomp_jump(c, 0x89689e5u); return;
return; }
case 0x89689e5u: {
    {   /* 089689e5 SUB EAX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[0], b_ = rd32((c->r[5] + 0x10u));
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
    c->eip = 0x89689e5u; recomp_jump(c, 0x89689e8u); return;
return; }
case 0x89689e8u: {
    c->r[7] = rd32((c->r[6] + 0x14u));  /* 089689e8 MOV EDI,dword ptr [ESI + 0x14] */
    c->eip = 0x89689e8u; recomp_jump(c, 0x89689ebu); return;
return; }
case 0x89689ebu: {
    c->r[2] = rd32((c->r[7] + c->r[2] * 4u));  /* 089689eb MOV EDX,dword ptr [EDI + EDX*0x4] */
    c->eip = 0x89689ebu; recomp_jump(c, 0x89689eeu); return;
return; }
case 0x89689eeu: {
    c->r[7] = rd32((c->r[2] + 0x18u));  /* 089689ee MOV EDI,dword ptr [EDX + 0x18] */
    c->eip = 0x89689eeu; recomp_jump(c, 0x89689f1u); return;
return; }
case 0x89689f1u: {
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 089689f1 MOV EDX,dword ptr [EDX + 0x14] */
    c->eip = 0x89689f1u; recomp_jump(c, 0x89689f4u); return;
return; }
case 0x89689f4u: {
    {   /* 089689f4 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89689f4u; recomp_jump(c, 0x89689f5u); return;
return; }
case 0x89689f5u: {
    {   /* 089689f5 DEC EAX */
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
    c->eip = 0x89689f5u; recomp_jump(c, 0x89689f6u); return;
return; }
case 0x89689f6u: {
    if (!c->eflags_zf) { c->eip = 0x89689f6u; recomp_jump(c, 0x89689e8u); return; }  /* 089689f6 JNE 0x89689e8 */
    c->eip = 0x89689f6u; recomp_jump(c, 0x89689f8u); return;
return; }
case 0x89689f8u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 089689f8 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x89689f8u; recomp_jump(c, 0x89689fbu); return;
return; }
case 0x89689fbu: {
    {   /* 089689fb CMP EAX,EBX */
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
    c->eip = 0x89689fbu; recomp_jump(c, 0x89689fdu); return;
return; }
case 0x89689fdu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89689fdu; recomp_jump(c, 0x8968a14u); return; }  /* 089689fd JBE 0x8968a14 */
    c->eip = 0x89689fdu; recomp_jump(c, 0x89689ffu); return;
return; }
case 0x89689ffu: {
    {   /* 089689ff SUB EAX,EBX */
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
    c->eip = 0x89689ffu; recomp_jump(c, 0x8968a01u); return;
return; }
case 0x8968a01u: {
    c->r[3] = c->r[0];  /* 08968a01 MOV EBX,EAX */
    c->eip = 0x8968a01u; recomp_jump(c, 0x8968a03u); return;
return; }
case 0x8968a03u: {
    {   /* 08968a03 DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968a03u; recomp_jump(c, 0x8968a04u); return;
return; }
case 0x8968a04u: {
    c->r[0] = rd32((c->r[6] + 0x14u));  /* 08968a04 MOV EAX,dword ptr [ESI + 0x14] */
    c->eip = 0x8968a04u; recomp_jump(c, 0x8968a07u); return;
return; }
case 0x8968a07u: {
    c->r[1] = rd32((c->r[0] + c->r[1] * 4u));  /* 08968a07 MOV ECX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x8968a07u; recomp_jump(c, 0x8968a0au); return;
return; }
case 0x8968a0au: {
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 08968a0a MOV EAX,dword ptr [ECX + 0x18] */
    c->eip = 0x8968a0au; recomp_jump(c, 0x8968a0du); return;
return; }
case 0x8968a0du: {
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 08968a0d MOV ECX,dword ptr [ECX + 0x14] */
    c->eip = 0x8968a0du; recomp_jump(c, 0x8968a10u); return;
return; }
case 0x8968a10u: {
    if (!c->eflags_zf) { c->eip = 0x8968a10u; recomp_jump(c, 0x8968a03u); return; }  /* 08968a10 JNE 0x8968a03 */
    c->eip = 0x8968a10u; recomp_jump(c, 0x8968a12u); return;
return; }
case 0x8968a12u: {
    c->eip = 0x8968a12u; recomp_jump(c, 0x8968a17u); return;  /* 08968a12 JMP 0x8968a17 */
return; }
case 0x8968a14u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe8u));  /* 08968a14 MOV EAX,dword ptr [EBP + -0x18] */
    c->eip = 0x8968a14u; recomp_jump(c, 0x8968a17u); return;
return; }
default: __builtin_trap(); } }
void fn_08968a17(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8968a17u: {
    {   /* 08968a17 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968a17u; recomp_jump(c, 0x8968a19u); return;
return; }
case 0x8968a19u: {
    if (c->eflags_zf) { c->eip = 0x8968a19u; recomp_jump(c, 0x8968a34u); return; }  /* 08968a19 JE 0x8968a34 */
    c->eip = 0x8968a19u; recomp_jump(c, 0x8968a1bu); return;
return; }
case 0x8968a1bu: {
    c->r[6] = rd32((c->r[6] + 0x14u));  /* 08968a1b MOV ESI,dword ptr [ESI + 0x14] */
    c->eip = 0x8968a1bu; recomp_jump(c, 0x8968a1eu); return;
return; }
case 0x8968a1eu: {
    c->r[2] = rd32((c->r[6] + c->r[2] * 4u));  /* 08968a1e MOV EDX,dword ptr [ESI + EDX*0x4] */
    c->eip = 0x8968a1eu; recomp_jump(c, 0x8968a21u); return;
return; }
case 0x8968a21u: {
    c->r[1] = rd32((c->r[6] + c->r[1] * 4u));  /* 08968a21 MOV ECX,dword ptr [ESI + ECX*0x4] */
    c->eip = 0x8968a21u; recomp_jump(c, 0x8968a24u); return;
return; }
case 0x8968a24u: {
    c->r[7] = rd32((c->r[2] + 0x18u));  /* 08968a24 MOV EDI,dword ptr [EDX + 0x18] */
    c->eip = 0x8968a24u; recomp_jump(c, 0x8968a27u); return;
return; }
case 0x8968a27u: {
    c->r[0] = rd32((c->r[1] + 0x18u));  /* 08968a27 MOV EAX,dword ptr [ECX + 0x18] */
    c->eip = 0x8968a27u; recomp_jump(c, 0x8968a2au); return;
return; }
case 0x8968a2au: {
    c->r[2] = rd32((c->r[2] + 0x14u));  /* 08968a2a MOV EDX,dword ptr [EDX + 0x14] */
    c->eip = 0x8968a2au; recomp_jump(c, 0x8968a2du); return;
return; }
case 0x8968a2du: {
    c->r[1] = rd32((c->r[1] + 0x14u));  /* 08968a2d MOV ECX,dword ptr [ECX + 0x14] */
    c->eip = 0x8968a2du; recomp_jump(c, 0x8968a30u); return;
return; }
case 0x8968a30u: {
    {   /* 08968a30 CMP EDX,ECX */
        uint32_t a_ = c->r[2], b_ = c->r[1];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968a30u; recomp_jump(c, 0x8968a32u); return;
return; }
case 0x8968a32u: {
    if (!c->eflags_zf) { c->eip = 0x8968a32u; recomp_jump(c, 0x8968a1eu); return; }  /* 08968a32 JNE 0x8968a1e */
    c->eip = 0x8968a32u; recomp_jump(c, 0x8968a34u); return;
return; }
case 0x8968a34u: {
    {   /* 08968a34 TEST EDI,EDI */
        uint32_t r_ = (c->r[7] & c->r[7]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968a34u; recomp_jump(c, 0x8968a36u); return;
return; }
case 0x8968a36u: {
    if (c->eflags_zf) { c->eip = 0x8968a36u; recomp_jump(c, 0x8968a41u); return; }  /* 08968a36 JE 0x8968a41 */
    c->eip = 0x8968a36u; recomp_jump(c, 0x8968a38u); return;
return; }
case 0x8968a38u: {
    {   /* 08968a38 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968a38u; recomp_jump(c, 0x8968a3au); return;
return; }
case 0x8968a3au: {
    if (!c->eflags_zf) { c->eip = 0x8968a3au; recomp_jump(c, 0x8968a49u); return; }  /* 08968a3a JNE 0x8968a49 */
    c->eip = 0x8968a3au; recomp_jump(c, 0x8968a3cu); return;
return; }
case 0x8968a3cu: {
    c->eip = 0x8968a3cu; recomp_jump(c, 0x8968973u); return;  /* 08968a3c JMP 0x8968973 */
return; }
case 0x8968a41u: {
    {   /* 08968a41 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968a41u; recomp_jump(c, 0x8968a43u); return;
return; }
case 0x8968a43u: {
    if (!c->eflags_zf) { c->eip = 0x8968a43u; recomp_jump(c, 0x8968969u); return; }  /* 08968a43 JNE 0x8968969 */
    c->eip = 0x8968a43u; recomp_jump(c, 0x8968a49u); return;
return; }
case 0x8968a49u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 08968a49 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x8968a49u; recomp_jump(c, 0x8968a4cu); return;
return; }
case 0x8968a4cu: {
    {   /* 08968a4c CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x8968a4cu; recomp_jump(c, 0x8968a4fu); return;
return; }
case 0x8968a4fu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x8968a4fu; recomp_jump(c, 0x8968973u); return; }  /* 08968a4f JA 0x8968973 */
    c->eip = 0x8968a4fu; recomp_jump(c, 0x8968a55u); return;
return; }
case 0x8968a55u: {
    {   /* 08968a55 SBB EAX,EAX */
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
    c->eip = 0x8968a55u; recomp_jump(c, 0x8968a57u); return;
return; }
case 0x8968a57u: {
    {   /* 08968a57 NEG EAX */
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
    c->eip = 0x8968a57u; recomp_jump(c, 0x8968a59u); return;
return; }
case 0x8968a59u: {
    {   /* 08968a59 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x8968a59u; recomp_jump(c, 0x8968a5au); return;
return; }
case 0x8968a5au: {
    {   /* 08968a5a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8968a5au; recomp_jump(c, 0x8968a5bu); return;
return; }
case 0x8968a5bu: {
    {   /* 08968a5b POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x8968a5bu; recomp_jump(c, 0x8968a5cu); return;
return; }
case 0x8968a5cu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 08968a5c LEAVE */
    c->eip = 0x8968a5cu; recomp_jump(c, 0x8968a5du); return;
return; }
case 0x8968a5du: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 08968a5d RET 0xc */
return; }
case 0x8968aabu: {
    c->r[7] = c->r[7];  /* 08968aab MOV EDI,EDI */
    c->eip = 0x8968aabu; recomp_jump(c, 0x8968aadu); return;
return; }
case 0x8968aadu: {
    {   /* 08968aad PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8968aadu; recomp_jump(c, 0x8968aaeu); return;
return; }
case 0x8968aaeu: {
    c->r[5] = c->r[4];  /* 08968aae MOV EBP,ESP */
    c->eip = 0x8968aaeu; recomp_jump(c, 0x8968ab0u); return;
return; }
case 0x8968ab0u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 08968ab0 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x8968ab0u; recomp_jump(c, 0x8968ab3u); return;
return; }
default: __builtin_trap(); } }
void fn_08968ab3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8968ab3u: {
    c->r[0] = rd32((c->r[0] + 0xbcu));  /* 08968ab3 MOV EAX,dword ptr [EAX + 0xbc] */
    c->eip = 0x8968ab3u; recomp_jump(c, 0x8968ab9u); return;
return; }
case 0x8968ab9u: {
    c->r[0] = rd32((c->r[0] + 0x58u));  /* 08968ab9 MOV EAX,dword ptr [EAX + 0x58] */
    c->eip = 0x8968ab9u; recomp_jump(c, 0x8968abcu); return;
return; }
case 0x8968abcu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 08968abc MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x8968abcu; recomp_jump(c, 0x8968abfu); return;
return; }
case 0x8968abfu: {
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 08968abf LEA ECX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8968abfu; recomp_jump(c, 0x8968ac2u); return;
return; }
case 0x8968ac2u: {
    c->r[2] = (c->r[0] + c->r[1] * 4u);  /* 08968ac2 LEA EDX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x8968ac2u; recomp_jump(c, 0x8968ac5u); return;
return; }
case 0x8968ac5u: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 08968ac5 MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x8968ac5u; recomp_jump(c, 0x8968ac8u); return;
return; }
case 0x8968ac8u: {
    c->r[2] = rd32(c->r[2]);  /* 08968ac8 MOV EDX,dword ptr [EDX] */
    c->eip = 0x8968ac8u; recomp_jump(c, 0x8968acau); return;
return; }
case 0x8968acau: {
    c->r[1] = (c->r[1] + c->r[1] * 2u);  /* 08968aca LEA ECX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x8968acau; recomp_jump(c, 0x8968acdu); return;
return; }
case 0x8968acdu: {
    c->r[0] = (c->r[0] + c->r[1] * 4u);  /* 08968acd LEA EAX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x8968acdu; recomp_jump(c, 0x8968ad0u); return;
return; }
case 0x8968ad0u: {
    c->r[0] = rd32(c->r[0]);  /* 08968ad0 MOV EAX,dword ptr [EAX] */
    c->eip = 0x8968ad0u; recomp_jump(c, 0x8968ad2u); return;
return; }
case 0x8968ad2u: {
    {   /* 08968ad2 CMP EDX,EAX */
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
    c->eip = 0x8968ad2u; recomp_jump(c, 0x8968ad4u); return;
return; }
case 0x8968ad4u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8968ad4u; recomp_jump(c, 0x8968adbu); return; }  /* 08968ad4 JBE 0x8968adb */
    c->eip = 0x8968ad4u; recomp_jump(c, 0x8968ad6u); return;
return; }
case 0x8968ad6u: {
    {   /* 08968ad6 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968ad6u; recomp_jump(c, 0x8968ad9u); return;
return; }
case 0x8968ad9u: {
    c->eip = 0x8968ad9u; recomp_jump(c, 0x8968adfu); return;  /* 08968ad9 JMP 0x8968adf */
return; }
case 0x8968adbu: {
    {   /* 08968adb SBB EAX,EAX */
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
    c->eip = 0x8968adbu; recomp_jump(c, 0x8968addu); return;
return; }
case 0x8968addu: {
    {   /* 08968add NEG EAX */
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
    c->eip = 0x8968addu; recomp_jump(c, 0x8968adfu); return;
return; }
case 0x8968adfu: {
    {   /* 08968adf POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8968adfu; recomp_jump(c, 0x8968ae0u); return;
return; }
case 0x8968ae0u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 08968ae0 RET 0xc */
return; }
case 0x8968ae8u: {
    c->r[7] = c->r[7];  /* 08968ae8 MOV EDI,EDI */
    c->eip = 0x8968ae8u; recomp_jump(c, 0x8968aeau); return;
return; }
case 0x8968aeau: {
    {   /* 08968aea PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8968aeau; recomp_jump(c, 0x8968aebu); return;
return; }
case 0x8968aebu: {
    c->r[5] = c->r[4];  /* 08968aeb MOV EBP,ESP */
    c->eip = 0x8968aebu; recomp_jump(c, 0x8968aedu); return;
return; }
case 0x8968aedu: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 08968aed MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x8968aedu; recomp_jump(c, 0x8968af0u); return;
return; }
case 0x8968af0u: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 08968af0 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x8968af0u; recomp_jump(c, 0x8968af3u); return;
return; }
case 0x8968af3u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 08968af3 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x8968af3u; recomp_jump(c, 0x8968af6u); return;
return; }
case 0x8968af6u: {
    {   /* 08968af6 CALL 0x8968a65 */
        c->r[4] -= 4; wr32(c->r[4], 0x8968afbu);
        recomp_call(c, 0x8968a65u);
    }
    c->eip = 0x8968af6u; recomp_jump(c, 0x8968afbu); return;
return; }
case 0x8968afbu: {
    {   /* 08968afb TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968afbu; recomp_jump(c, 0x8968afdu); return;
return; }
case 0x8968afdu: {
    if (!c->eflags_zf) { c->eip = 0x8968afdu; recomp_jump(c, 0x8968b05u); return; }  /* 08968afd JNE 0x8968b05 */
    c->eip = 0x8968afdu; recomp_jump(c, 0x8968affu); return;
return; }
case 0x8968affu: {
    {   /* 08968aff POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8968affu; recomp_jump(c, 0x8968b00u); return;
return; }
case 0x8968b00u: {
    c->eip = 0x8968b00u; recomp_jump(c, 0x8968aabu); return;  /* 08968b00 JMP 0x8968aab */
return; }
case 0x8968b05u: {
    {   /* 08968b05 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8968b05u; recomp_jump(c, 0x8968b06u); return;
return; }
case 0x8968b06u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 08968b06 RET 0xc */
return; }
case 0x8968b0eu: {
    c->r[7] = c->r[7];  /* 08968b0e MOV EDI,EDI */
    c->eip = 0x8968b0eu; recomp_jump(c, 0x8968b10u); return;
return; }
default: __builtin_trap(); } }
void fn_08968b10(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x8968b10u: {
    {   /* 08968b10 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8968b10u; recomp_jump(c, 0x8968b11u); return;
return; }
case 0x8968b11u: {
    c->r[5] = c->r[4];  /* 08968b11 MOV EBP,ESP */
    c->eip = 0x8968b11u; recomp_jump(c, 0x8968b13u); return;
return; }
case 0x8968b13u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 08968b13 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x8968b13u; recomp_jump(c, 0x8968b16u); return;
return; }
case 0x8968b16u: {
    c->r[0] = rd32((c->r[0] + 0x14u));  /* 08968b16 MOV EAX,dword ptr [EAX + 0x14] */
    c->eip = 0x8968b16u; recomp_jump(c, 0x8968b19u); return;
return; }
case 0x8968b19u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 08968b19 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x8968b19u; recomp_jump(c, 0x8968b1cu); return;
return; }
case 0x8968b1cu: {
    c->r[1] = rd32((c->r[0] + c->r[1] * 4u));  /* 08968b1c MOV ECX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x8968b1cu; recomp_jump(c, 0x8968b1fu); return;
return; }
case 0x8968b1fu: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 08968b1f MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x8968b1fu; recomp_jump(c, 0x8968b22u); return;
return; }
case 0x8968b22u: {
    c->r[0] = rd32((c->r[0] + c->r[2] * 4u));  /* 08968b22 MOV EAX,dword ptr [EAX + EDX*0x4] */
    c->eip = 0x8968b22u; recomp_jump(c, 0x8968b25u); return;
return; }
case 0x8968b25u: {
    c->r[1] = rd32((c->r[1] + 0x40u));  /* 08968b25 MOV ECX,dword ptr [ECX + 0x40] */
    c->eip = 0x8968b25u; recomp_jump(c, 0x8968b28u); return;
return; }
case 0x8968b28u: {
    c->r[0] = rd32((c->r[0] + 0x40u));  /* 08968b28 MOV EAX,dword ptr [EAX + 0x40] */
    c->eip = 0x8968b28u; recomp_jump(c, 0x8968b2bu); return;
return; }
case 0x8968b2bu: {
    {   /* 08968b2b CMP EAX,ECX */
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
    c->eip = 0x8968b2bu; recomp_jump(c, 0x8968b2du); return;
return; }
case 0x8968b2du: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x8968b2du; recomp_jump(c, 0x8968b34u); return; }  /* 08968b2d JBE 0x8968b34 */
    c->eip = 0x8968b2du; recomp_jump(c, 0x8968b2fu); return;
return; }
case 0x8968b2fu: {
    {   /* 08968b2f OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x8968b2fu; recomp_jump(c, 0x8968b32u); return;
return; }
case 0x8968b32u: {
    c->eip = 0x8968b32u; recomp_jump(c, 0x8968b38u); return;  /* 08968b32 JMP 0x8968b38 */
return; }
case 0x8968b34u: {
    {   /* 08968b34 SBB EAX,EAX */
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
    c->eip = 0x8968b34u; recomp_jump(c, 0x8968b36u); return;
return; }
case 0x8968b36u: {
    {   /* 08968b36 NEG EAX */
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
    c->eip = 0x8968b36u; recomp_jump(c, 0x8968b38u); return;
return; }
case 0x8968b38u: {
    {   /* 08968b38 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x8968b38u; recomp_jump(c, 0x8968b39u); return;
return; }
case 0x8968b39u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 08968b39 RET 0xc */
return; }
case 0x896d187u: {
    c->r[7] = c->r[7];  /* 0896d187 MOV EDI,EDI */
    c->eip = 0x896d187u; recomp_jump(c, 0x896d189u); return;
return; }
case 0x896d189u: {
    {   /* 0896d189 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x896d189u; recomp_jump(c, 0x896d18au); return;
return; }
case 0x896d18au: {
    c->r[5] = c->r[4];  /* 0896d18a MOV EBP,ESP */
    c->eip = 0x896d18au; recomp_jump(c, 0x896d18cu); return;
return; }
case 0x896d18cu: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0896d18c MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x896d18cu; recomp_jump(c, 0x896d18fu); return;
return; }
case 0x896d18fu: {
    {   /* 0896d18f PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x896d18fu; recomp_jump(c, 0x896d190u); return;
return; }
case 0x896d190u: {
    {   /* 0896d190 PUSH dword ptr [EBP + 0x10] */
        uint32_t v_ = rd32((c->r[5] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x896d190u; recomp_jump(c, 0x896d193u); return;
return; }
case 0x896d193u: {
    c->r[6] = rd32((c->r[5] + 0xcu));  /* 0896d193 MOV ESI,dword ptr [EBP + 0xc] */
    c->eip = 0x896d193u; recomp_jump(c, 0x896d196u); return;
return; }
case 0x896d196u: {
    {   /* 0896d196 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x896d196u; recomp_jump(c, 0x896d197u); return;
return; }
case 0x896d197u: {
    {   /* 0896d197 CALL 0x896cfe3 */
        c->r[4] -= 4; wr32(c->r[4], 0x896d19cu);
        recomp_call(c, 0x896cfe3u);
    }
    c->eip = 0x896d197u; recomp_jump(c, 0x896d19cu); return;
return; }
case 0x896d19cu: {
    {   /* 0896d19c TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896d19cu; recomp_jump(c, 0x896d19eu); return;
return; }
case 0x896d19eu: {
    if (!c->eflags_zf) { c->eip = 0x896d19eu; recomp_jump(c, 0x896d1aeu); return; }  /* 0896d19e JNE 0x896d1ae */
    c->eip = 0x896d19eu; recomp_jump(c, 0x896d1a0u); return;
return; }
case 0x896d1a0u: {
    {   /* 0896d1a0 CMP ESI,dword ptr [EBP + 0x8] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[5] + 0x8u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896d1a0u; recomp_jump(c, 0x896d1a3u); return;
return; }
case 0x896d1a3u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x896d1a3u; recomp_jump(c, 0x896d1aau); return; }  /* 0896d1a3 JBE 0x896d1aa */
    c->eip = 0x896d1a3u; recomp_jump(c, 0x896d1a5u); return;
return; }
case 0x896d1a5u: {
    {   /* 0896d1a5 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x896d1a5u; recomp_jump(c, 0x896d1a8u); return;
return; }
default: __builtin_trap(); } }
void fn_0896d1a8(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x896d1a8u: {
    c->eip = 0x896d1a8u; recomp_jump(c, 0x896d1aeu); return;  /* 0896d1a8 JMP 0x896d1ae */
return; }
case 0x896d1aau: {
    {   /* 0896d1aa SBB EAX,EAX */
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
    c->eip = 0x896d1aau; recomp_jump(c, 0x896d1acu); return;
return; }
case 0x896d1acu: {
    {   /* 0896d1ac NEG EAX */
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
    c->eip = 0x896d1acu; recomp_jump(c, 0x896d1aeu); return;
return; }
case 0x896d1aeu: {
    {   /* 0896d1ae POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x896d1aeu; recomp_jump(c, 0x896d1afu); return;
return; }
case 0x896d1afu: {
    {   /* 0896d1af POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x896d1afu; recomp_jump(c, 0x896d1b0u); return;
return; }
case 0x896d1b0u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0896d1b0 RET 0xc */
return; }
case 0x897b818u: {
    c->r[7] = c->r[7];  /* 0897b818 MOV EDI,EDI */
    c->eip = 0x897b818u; recomp_jump(c, 0x897b81au); return;
return; }
case 0x897b81au: {
    {   /* 0897b81a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x897b81au; recomp_jump(c, 0x897b81bu); return;
return; }
case 0x897b81bu: {
    c->r[5] = c->r[4];  /* 0897b81b MOV EBP,ESP */
    c->eip = 0x897b81bu; recomp_jump(c, 0x897b81du); return;
return; }
case 0x897b81du: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 0897b81d MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x897b81du; recomp_jump(c, 0x897b820u); return;
return; }
case 0x897b820u: {
    c->r[0] = rd32((c->r[2] + 0x3cu));  /* 0897b820 MOV EAX,dword ptr [EDX + 0x3c] */
    c->eip = 0x897b820u; recomp_jump(c, 0x897b823u); return;
return; }
case 0x897b823u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 0897b823 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x897b823u; recomp_jump(c, 0x897b826u); return;
return; }
case 0x897b826u: {
    {   /* 0897b826 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x897b826u; recomp_jump(c, 0x897b827u); return;
return; }
case 0x897b827u: {
    c->r[6] = rd32((c->r[0] + c->r[1] * 4u));  /* 0897b827 MOV ESI,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x897b827u; recomp_jump(c, 0x897b82au); return;
return; }
case 0x897b82au: {
    c->r[1] = rd32((c->r[5] + 0xcu));  /* 0897b82a MOV ECX,dword ptr [EBP + 0xc] */
    c->eip = 0x897b82au; recomp_jump(c, 0x897b82du); return;
return; }
case 0x897b82du: {
    c->r[0] = rd32((c->r[0] + c->r[1] * 4u));  /* 0897b82d MOV EAX,dword ptr [EAX + ECX*0x4] */
    c->eip = 0x897b82du; recomp_jump(c, 0x897b830u); return;
return; }
case 0x897b830u: {
    c->r[1] = rd32((c->r[2] + 0x2cu));  /* 0897b830 MOV ECX,dword ptr [EDX + 0x2c] */
    c->eip = 0x897b830u; recomp_jump(c, 0x897b833u); return;
return; }
case 0x897b833u: {
    {   /* 0897b833 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x897b833u; recomp_jump(c, 0x897b834u); return;
return; }
case 0x897b834u: {
    c->r[7] = rd32((c->r[1] + c->r[6] * 4u));  /* 0897b834 MOV EDI,dword ptr [ECX + ESI*0x4] */
    c->eip = 0x897b834u; recomp_jump(c, 0x897b837u); return;
return; }
case 0x897b837u: {
    {   /* 0897b837 CMP EDI,dword ptr [ECX + EAX*0x4] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[1] + c->r[0] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x897b837u; recomp_jump(c, 0x897b83au); return;
return; }
case 0x897b83au: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x897b83au; recomp_jump(c, 0x897b841u); return; }  /* 0897b83a JBE 0x897b841 */
    c->eip = 0x897b83au; recomp_jump(c, 0x897b83cu); return;
return; }
case 0x897b83cu: {
    {   /* 0897b83c OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x897b83cu; recomp_jump(c, 0x897b83fu); return;
return; }
case 0x897b83fu: {
    c->eip = 0x897b83fu; recomp_jump(c, 0x897b859u); return;  /* 0897b83f JMP 0x897b859 */
return; }
case 0x897b841u: {
    c->r[2] = rd32((c->r[2] + 0x2cu));  /* 0897b841 MOV EDX,dword ptr [EDX + 0x2c] */
    c->eip = 0x897b841u; recomp_jump(c, 0x897b844u); return;
return; }
case 0x897b844u: {
    c->r[1] = rd32((c->r[2] + c->r[6] * 4u));  /* 0897b844 MOV ECX,dword ptr [EDX + ESI*0x4] */
    c->eip = 0x897b844u; recomp_jump(c, 0x897b847u); return;
return; }
case 0x897b847u: {
    {   /* 0897b847 CMP ECX,dword ptr [EDX + EAX*0x4] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[2] + c->r[0] * 4u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x897b847u; recomp_jump(c, 0x897b84au); return;
return; }
case 0x897b84au: {
    if (!c->eflags_cf) { c->eip = 0x897b84au; recomp_jump(c, 0x897b851u); return; }  /* 0897b84a JAE 0x897b851 */
    c->eip = 0x897b84au; recomp_jump(c, 0x897b84cu); return;
return; }
case 0x897b84cu: {
    {   /* 0897b84c XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x897b84cu; recomp_jump(c, 0x897b84eu); return;
return; }
case 0x897b84eu: {
    {   /* 0897b84e INC EAX */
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
    c->eip = 0x897b84eu; recomp_jump(c, 0x897b84fu); return;
return; }
case 0x897b84fu: {
    c->eip = 0x897b84fu; recomp_jump(c, 0x897b859u); return;  /* 0897b84f JMP 0x897b859 */
return; }
case 0x897b851u: {
    {   /* 0897b851 CMP EAX,ESI */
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
    c->eip = 0x897b851u; recomp_jump(c, 0x897b853u); return;
return; }
case 0x897b853u: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x897b853u; recomp_jump(c, 0x897b83cu); return; }  /* 0897b853 JA 0x897b83c */
    c->eip = 0x897b853u; recomp_jump(c, 0x897b855u); return;
return; }
default: __builtin_trap(); } }
void fn_0897b855(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x897b855u: {
    {   /* 0897b855 SBB EAX,EAX */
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
    c->eip = 0x897b855u; recomp_jump(c, 0x897b857u); return;
return; }
case 0x897b857u: {
    {   /* 0897b857 NEG EAX */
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
    c->eip = 0x897b857u; recomp_jump(c, 0x897b859u); return;
return; }
case 0x897b859u: {
    {   /* 0897b859 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x897b859u; recomp_jump(c, 0x897b85au); return;
return; }
case 0x897b85au: {
    {   /* 0897b85a POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x897b85au; recomp_jump(c, 0x897b85bu); return;
return; }
case 0x897b85bu: {
    {   /* 0897b85b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x897b85bu; recomp_jump(c, 0x897b85cu); return;
return; }
case 0x897b85cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0897b85c RET 0xc */
return; }
case 0x897b864u: {
    c->r[7] = c->r[7];  /* 0897b864 MOV EDI,EDI */
    c->eip = 0x897b864u; recomp_jump(c, 0x897b866u); return;
return; }
case 0x897b866u: {
    {   /* 0897b866 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x897b866u; recomp_jump(c, 0x897b867u); return;
return; }
case 0x897b867u: {
    c->r[5] = c->r[4];  /* 0897b867 MOV EBP,ESP */
    c->eip = 0x897b867u; recomp_jump(c, 0x897b869u); return;
return; }
case 0x897b869u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 0897b869 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x897b869u; recomp_jump(c, 0x897b86cu); return;
return; }
case 0x897b86cu: {
    {   /* 0897b86c CMP dword ptr [EBP + 0xc],EAX */
        uint32_t ad_ = (c->r[5] + 0xcu);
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
    c->eip = 0x897b86cu; recomp_jump(c, 0x897b86fu); return;
return; }
case 0x897b86fu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x897b86fu; recomp_jump(c, 0x897b876u); return; }  /* 0897b86f JBE 0x897b876 */
    c->eip = 0x897b86fu; recomp_jump(c, 0x897b871u); return;
return; }
case 0x897b871u: {
    {   /* 0897b871 OR EAX,0xffffffff */
        uint32_t r_ = (c->r[0] | 0xffffffffu) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x897b871u; recomp_jump(c, 0x897b874u); return;
return; }
case 0x897b874u: {
    c->eip = 0x897b874u; recomp_jump(c, 0x897b87au); return;  /* 0897b874 JMP 0x897b87a */
return; }
case 0x897b876u: {
    {   /* 0897b876 SBB EAX,EAX */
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
    c->eip = 0x897b876u; recomp_jump(c, 0x897b878u); return;
return; }
case 0x897b878u: {
    {   /* 0897b878 NEG EAX */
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
    c->eip = 0x897b878u; recomp_jump(c, 0x897b87au); return;
return; }
case 0x897b87au: {
    {   /* 0897b87a POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x897b87au; recomp_jump(c, 0x897b87bu); return;
return; }
case 0x897b87bu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 0897b87b RET 0xc */
return; }
case 0x89908d0u: {
    c->r[0] = 0x89f11f0u;  /* 089908d0 MOV EAX,0x89f11f0 */
    c->eip = 0x89908d0u; recomp_jump(c, 0x89908d5u); return;
return; }
case 0x89908d5u: {
    {   /* 089908d5 CALL 0x89f0098 */
        c->r[4] -= 4; wr32(c->r[4], 0x89908dau);
        recomp_call(c, 0x89f0098u);
    }
    c->eip = 0x89908d5u; recomp_jump(c, 0x89908dau); return;
return; }
case 0x89908dau: {
    {   /* 089908da PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89908dau; recomp_jump(c, 0x89908dbu); return;
return; }
case 0x89908dbu: {
    {   /* 089908db PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89908dbu; recomp_jump(c, 0x89908dcu); return;
return; }
case 0x89908dcu: {
    c->r[6] = c->r[1];  /* 089908dc MOV ESI,ECX */
    c->eip = 0x89908dcu; recomp_jump(c, 0x89908deu); return;
return; }
case 0x89908deu: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 089908de MOV dword ptr [EBP + -0x10],ESI */
    c->eip = 0x89908deu; recomp_jump(c, 0x89908e1u); return;
return; }
case 0x89908e1u: {
    {   /* 089908e1 CALL 0x8997127 */
        c->r[4] -= 4; wr32(c->r[4], 0x89908e6u);
        recomp_call(c, 0x8997127u);
    }
    c->eip = 0x89908e1u; recomp_jump(c, 0x89908e6u); return;
return; }
case 0x89908e6u: {
    {   /* 089908e6 AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89908e6u; recomp_jump(c, 0x89908eau); return;
return; }
case 0x89908eau: {
    c->r[1] = (c->r[6] + 0x14u);  /* 089908ea LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x89908eau; recomp_jump(c, 0x89908edu); return;
return; }
case 0x89908edu: {
    {   /* 089908ed CALL 0x8997127 */
        c->r[4] -= 4; wr32(c->r[4], 0x89908f2u);
        recomp_call(c, 0x8997127u);
    }
    c->eip = 0x89908edu; recomp_jump(c, 0x89908f2u); return;
return; }
case 0x89908f2u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 089908f2 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x89908f2u; recomp_jump(c, 0x89908f5u); return;
return; }
case 0x89908f5u: {
    c->r[0] = c->r[6];  /* 089908f5 MOV EAX,ESI */
    c->eip = 0x89908f5u; recomp_jump(c, 0x89908f7u); return;
return; }
case 0x89908f7u: {
    {   /* 089908f7 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89908f7u; recomp_jump(c, 0x89908f8u); return;
return; }
case 0x89908f8u: {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 089908f8 MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x89908f8u; recomp_jump(c, 0x89908ffu); return;
return; }
default: __builtin_trap(); } }
void fn_089908ff(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89908ffu: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 089908ff LEAVE */
    c->eip = 0x89908ffu; recomp_jump(c, 0x8990900u); return;
return; }
case 0x8990900u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08990900 RET */
return; }
case 0x8990937u: {
    c->r[0] = 0x89f11f0u;  /* 08990937 MOV EAX,0x89f11f0 */
    c->eip = 0x8990937u; recomp_jump(c, 0x899093cu); return;
return; }
case 0x899093cu: {
    {   /* 0899093c CALL 0x89f0098 */
        c->r[4] -= 4; wr32(c->r[4], 0x8990941u);
        recomp_call(c, 0x89f0098u);
    }
    c->eip = 0x899093cu; recomp_jump(c, 0x8990941u); return;
return; }
case 0x8990941u: {
    {   /* 08990941 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8990941u; recomp_jump(c, 0x8990942u); return;
return; }
case 0x8990942u: {
    {   /* 08990942 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8990942u; recomp_jump(c, 0x8990943u); return;
return; }
case 0x8990943u: {
    c->r[6] = c->r[1];  /* 08990943 MOV ESI,ECX */
    c->eip = 0x8990943u; recomp_jump(c, 0x8990945u); return;
return; }
case 0x8990945u: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[6]));  /* 08990945 MOV dword ptr [EBP + -0x10],ESI */
    c->eip = 0x8990945u; recomp_jump(c, 0x8990948u); return;
return; }
case 0x8990948u: {
    {   /* 08990948 CALL 0x8997127 */
        c->r[4] -= 4; wr32(c->r[4], 0x899094du);
        recomp_call(c, 0x8997127u);
    }
    c->eip = 0x8990948u; recomp_jump(c, 0x899094du); return;
return; }
case 0x899094du: {
    {   /* 0899094d AND dword ptr [EBP + -0x4],0x0 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t r_ = (rd32(ad_) & 0x0u) & 0xffffffffu;
        wr32(ad_, (uint32_t)(r_));
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x899094du; recomp_jump(c, 0x8990951u); return;
return; }
case 0x8990951u: {
    c->r[1] = (c->r[6] + 0x14u);  /* 08990951 LEA ECX,dword ptr [ESI + 0x14] */
    c->eip = 0x8990951u; recomp_jump(c, 0x8990954u); return;
return; }
case 0x8990954u: {
    {   /* 08990954 CALL 0x8982532 */
        c->r[4] -= 4; wr32(c->r[4], 0x8990959u);
        recomp_call(c, 0x8982532u);
    }
    c->eip = 0x8990954u; recomp_jump(c, 0x8990959u); return;
return; }
case 0x8990959u: {
    c->r[1] = rd32((c->r[5] + 0xfffffff4u));  /* 08990959 MOV ECX,dword ptr [EBP + -0xc] */
    c->eip = 0x8990959u; recomp_jump(c, 0x899095cu); return;
return; }
case 0x899095cu: {
    c->r[0] = c->r[6];  /* 0899095c MOV EAX,ESI */
    c->eip = 0x899095cu; recomp_jump(c, 0x899095eu); return;
return; }
case 0x899095eu: {
    {   /* 0899095e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x899095eu; recomp_jump(c, 0x899095fu); return;
return; }
case 0x899095fu: {
    wr32(c->fs_base, (uint32_t)(c->r[1]));  /* 0899095f MOV dword ptr FS:[0x0],ECX */
    c->eip = 0x899095fu; recomp_jump(c, 0x8990966u); return;
return; }
case 0x8990966u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 08990966 LEAVE */
    c->eip = 0x8990966u; recomp_jump(c, 0x8990967u); return;
return; }
case 0x8990967u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08990967 RET */
return; }
case 0x89931a0u: {
    c->r[7] = c->r[7];  /* 089931a0 MOV EDI,EDI */
    c->eip = 0x89931a0u; recomp_jump(c, 0x89931a2u); return;
return; }
case 0x89931a2u: {
    {   /* 089931a2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89931a2u; recomp_jump(c, 0x89931a3u); return;
return; }
case 0x89931a3u: {
    {   /* 089931a3 PUSH 0x887ee39 */
        uint32_t v_ = 0x887ee39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89931a3u; recomp_jump(c, 0x89931a8u); return;
return; }
case 0x89931a8u: {
    {   /* 089931a8 PUSH 0x2 */
        uint32_t v_ = 0x2u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89931a8u; recomp_jump(c, 0x89931aau); return;
return; }
case 0x89931aau: {
    c->r[6] = c->r[1];  /* 089931aa MOV ESI,ECX */
    c->eip = 0x89931aau; recomp_jump(c, 0x89931acu); return;
return; }
case 0x89931acu: {
    {   /* 089931ac PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89931acu; recomp_jump(c, 0x89931aeu); return;
return; }
case 0x89931aeu: {
    c->r[0] = (c->r[6] + 0xcu);  /* 089931ae LEA EAX,dword ptr [ESI + 0xc] */
    c->eip = 0x89931aeu; recomp_jump(c, 0x89931b1u); return;
return; }
case 0x89931b1u: {
    {   /* 089931b1 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89931b1u; recomp_jump(c, 0x89931b2u); return;
return; }
case 0x89931b2u: {
    {   /* 089931b2 CALL 0x882a18e */
        c->r[4] -= 4; wr32(c->r[4], 0x89931b7u);
        recomp_call(c, 0x882a18eu);
    }
    c->eip = 0x89931b2u; recomp_jump(c, 0x89931b7u); return;
return; }
case 0x89931b7u: {
    c->r[0] = c->r[6];  /* 089931b7 MOV EAX,ESI */
    c->eip = 0x89931b7u; recomp_jump(c, 0x89931b9u); return;
return; }
case 0x89931b9u: {
    {   /* 089931b9 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89931b9u; recomp_jump(c, 0x89931bau); return;
return; }
case 0x89931bau: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089931ba RET */
return; }
case 0x8997178u: {
    c->r[7] = c->r[7];  /* 08997178 MOV EDI,EDI */
    c->eip = 0x8997178u; recomp_jump(c, 0x899717au); return;
return; }
case 0x899717au: {
    {   /* 0899717a PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x899717au; recomp_jump(c, 0x899717bu); return;
return; }
default: __builtin_trap(); } }
void fn_0899717b(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x899717bu: {
    {   /* 0899717b PUSH 0x887ee39 */
        uint32_t v_ = 0x887ee39u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x899717bu; recomp_jump(c, 0x8997180u); return;
return; }
case 0x8997180u: {
    {   /* 08997180 PUSH 0x3 */
        uint32_t v_ = 0x3u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8997180u; recomp_jump(c, 0x8997182u); return;
return; }
case 0x8997182u: {
    c->r[6] = c->r[1];  /* 08997182 MOV ESI,ECX */
    c->eip = 0x8997182u; recomp_jump(c, 0x8997184u); return;
return; }
case 0x8997184u: {
    {   /* 08997184 PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8997184u; recomp_jump(c, 0x8997186u); return;
return; }
case 0x8997186u: {
    {   /* 08997186 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8997186u; recomp_jump(c, 0x8997187u); return;
return; }
case 0x8997187u: {
    {   /* 08997187 CALL 0x882a18e */
        c->r[4] -= 4; wr32(c->r[4], 0x899718cu);
        recomp_call(c, 0x882a18eu);
    }
    c->eip = 0x8997187u; recomp_jump(c, 0x899718cu); return;
return; }
case 0x899718cu: {
    c->r[0] = c->r[6];  /* 0899718c MOV EAX,ESI */
    c->eip = 0x899718cu; recomp_jump(c, 0x899718eu); return;
return; }
case 0x899718eu: {
    {   /* 0899718e POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x899718eu; recomp_jump(c, 0x899718fu); return;
return; }
case 0x899718fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0899718f RET */
return; }
case 0x8997266u: {
    c->r[7] = c->r[7];  /* 08997266 MOV EDI,EDI */
    c->eip = 0x8997266u; recomp_jump(c, 0x8997268u); return;
return; }
case 0x8997268u: {
    {   /* 08997268 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8997268u; recomp_jump(c, 0x8997269u); return;
return; }
case 0x8997269u: {
    c->r[6] = c->r[1];  /* 08997269 MOV ESI,ECX */
    c->eip = 0x8997269u; recomp_jump(c, 0x899726bu); return;
return; }
case 0x899726bu: {
    {   /* 0899726b XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x899726bu; recomp_jump(c, 0x899726du); return;
return; }
case 0x899726du: {
    {   /* 0899726d PUSH 0x8 */
        uint32_t v_ = 0x8u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x899726du; recomp_jump(c, 0x899726fu); return;
return; }
case 0x899726fu: {
    wr32(c->r[6], (uint32_t)(c->r[0]));  /* 0899726f MOV dword ptr [ESI],EAX */
    c->eip = 0x899726fu; recomp_jump(c, 0x8997271u); return;
return; }
case 0x8997271u: {
    wr32((c->r[6] + 0x4u), (uint32_t)(c->r[0]));  /* 08997271 MOV dword ptr [ESI + 0x4],EAX */
    c->eip = 0x8997271u; recomp_jump(c, 0x8997274u); return;
return; }
case 0x8997274u: {
    wr32((c->r[6] + 0x8u), (uint32_t)(c->r[0]));  /* 08997274 MOV dword ptr [ESI + 0x8],EAX */
    c->eip = 0x8997274u; recomp_jump(c, 0x8997277u); return;
return; }
case 0x8997277u: {
    {   /* 08997277 CALL 0x89971b7 */
        c->r[4] -= 4; wr32(c->r[4], 0x899727cu);
        recomp_call(c, 0x89971b7u);
    }
    c->eip = 0x8997277u; recomp_jump(c, 0x899727cu); return;
return; }
case 0x899727cu: {
    wr32((c->r[6] + 0xcu), (uint32_t)(c->r[0]));  /* 0899727c MOV dword ptr [ESI + 0xc],EAX */
    c->eip = 0x899727cu; recomp_jump(c, 0x899727fu); return;
return; }
case 0x899727fu: {
    c->r[0] = c->r[6];  /* 0899727f MOV EAX,ESI */
    c->eip = 0x899727fu; recomp_jump(c, 0x8997281u); return;
return; }
case 0x8997281u: {
    {   /* 08997281 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x8997281u; recomp_jump(c, 0x8997282u); return;
return; }
case 0x8997282u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 08997282 RET */
return; }
case 0x8997341u: {
    c->r[7] = c->r[7];  /* 08997341 MOV EDI,EDI */
    c->eip = 0x8997341u; recomp_jump(c, 0x8997343u); return;
return; }
case 0x8997343u: {
    {   /* 08997343 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x8997343u; recomp_jump(c, 0x8997344u); return;
return; }
case 0x8997344u: {
    c->r[6] = c->r[1];  /* 08997344 MOV ESI,ECX */
    c->eip = 0x8997344u; recomp_jump(c, 0x8997346u); return;
return; }
case 0x8997346u: {
    {   /* 08997346 CALL 0x8997266 */
        c->r[4] -= 4; wr32(c->r[4], 0x899734bu);
        recomp_call(c, 0x8997266u);
    }
    c->eip = 0x8997346u; recomp_jump(c, 0x899734bu); return;
return; }
case 0x899734bu: {
    c->r[0] = c->r[6];  /* 0899734b MOV EAX,ESI */
    c->eip = 0x899734bu; recomp_jump(c, 0x899734du); return;
return; }
case 0x899734du: {
    {   /* 0899734d POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x899734du; recomp_jump(c, 0x899734eu); return;
return; }
case 0x899734eu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 0899734e RET */
return; }
case 0x89a02a9u: {
    c->r[7] = c->r[7];  /* 089a02a9 MOV EDI,EDI */
    c->eip = 0x89a02a9u; recomp_jump(c, 0x89a02abu); return;
return; }
case 0x89a02abu: {
    {   /* 089a02ab PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89a02abu; recomp_jump(c, 0x89a02acu); return;
return; }
case 0x89a02acu: {
    c->r[6] = c->r[1];  /* 089a02ac MOV ESI,ECX */
    c->eip = 0x89a02acu; recomp_jump(c, 0x89a02aeu); return;
return; }
default: __builtin_trap(); } }
void fn_089a02ae(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89a02aeu: {
    {   /* 089a02ae CALL 0x899f7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x89a02b3u);
        recomp_call(c, 0x899f7e0u);
    }
    c->eip = 0x89a02aeu; recomp_jump(c, 0x89a02b3u); return;
return; }
case 0x89a02b3u: {
    c->r[0] = c->r[6];  /* 089a02b3 MOV EAX,ESI */
    c->eip = 0x89a02b3u; recomp_jump(c, 0x89a02b5u); return;
return; }
case 0x89a02b5u: {
    {   /* 089a02b5 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89a02b5u; recomp_jump(c, 0x89a02b6u); return;
return; }
case 0x89a02b6u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089a02b6 RET */
return; }
case 0x89a0603u: {
    c->r[7] = c->r[7];  /* 089a0603 MOV EDI,EDI */
    c->eip = 0x89a0603u; recomp_jump(c, 0x89a0605u); return;
return; }
case 0x89a0605u: {
    {   /* 089a0605 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89a0605u; recomp_jump(c, 0x89a0606u); return;
return; }
case 0x89a0606u: {
    c->r[6] = c->r[1];  /* 089a0606 MOV ESI,ECX */
    c->eip = 0x89a0606u; recomp_jump(c, 0x89a0608u); return;
return; }
case 0x89a0608u: {
    c->r[1] = (c->r[6] + 0xcu);  /* 089a0608 LEA ECX,dword ptr [ESI + 0xc] */
    c->eip = 0x89a0608u; recomp_jump(c, 0x89a060bu); return;
return; }
case 0x89a060bu: {
    {   /* 089a060b CALL 0x899f7e0 */
        c->r[4] -= 4; wr32(c->r[4], 0x89a0610u);
        recomp_call(c, 0x899f7e0u);
    }
    c->eip = 0x89a060bu; recomp_jump(c, 0x89a0610u); return;
return; }
case 0x89a0610u: {
    c->r[0] = c->r[6];  /* 089a0610 MOV EAX,ESI */
    c->eip = 0x89a0610u; recomp_jump(c, 0x89a0612u); return;
return; }
case 0x89a0612u: {
    {   /* 089a0612 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89a0612u; recomp_jump(c, 0x89a0613u); return;
return; }
case 0x89a0613u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089a0613 RET */
return; }
case 0x89b4f2au: {
    c->r[7] = c->r[7];  /* 089b4f2a MOV EDI,EDI */
    c->eip = 0x89b4f2au; recomp_jump(c, 0x89b4f2cu); return;
return; }
case 0x89b4f2cu: {
    {   /* 089b4f2c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89b4f2cu; recomp_jump(c, 0x89b4f2du); return;
return; }
case 0x89b4f2du: {
    c->r[5] = c->r[4];  /* 089b4f2d MOV EBP,ESP */
    c->eip = 0x89b4f2du; recomp_jump(c, 0x89b4f2fu); return;
return; }
case 0x89b4f2fu: {
    {   /* 089b4f2f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89b4f2fu; recomp_jump(c, 0x89b4f30u); return;
return; }
case 0x89b4f30u: {
    c->eip = 0x89b4f30u; recomp_jump(c, 0x89f0174u); return;  /* 089b4f30 JMP 0x89f0174 */
return; }
case 0x89b4f3au: {
    c->r[7] = c->r[7];  /* 089b4f3a MOV EDI,EDI */
    c->eip = 0x89b4f3au; recomp_jump(c, 0x89b4f3cu); return;
return; }
case 0x89b4f3cu: {
    {   /* 089b4f3c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89b4f3cu; recomp_jump(c, 0x89b4f3du); return;
return; }
case 0x89b4f3du: {
    c->r[5] = c->r[4];  /* 089b4f3d MOV EBP,ESP */
    c->eip = 0x89b4f3du; recomp_jump(c, 0x89b4f3fu); return;
return; }
case 0x89b4f3fu: {
    {   /* 089b4f3f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89b4f3fu; recomp_jump(c, 0x89b4f40u); return;
return; }
case 0x89b4f40u: {
    c->eip = 0x89b4f40u; recomp_jump(c, 0x89f0144u); return;  /* 089b4f40 JMP 0x89f0144 */
return; }
case 0x89bdb40u: {
    {   /* 089bdb40 CMP EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdb40u; recomp_jump(c, 0x89bdb43u); return;
return; }
case 0x89bdb43u: {
    {   /* 089bdb43 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdb43u; recomp_jump(c, 0x89bdb44u); return;
return; }
case 0x89bdb44u: {
    c->r[3] = (c->r[0] + c->r[1]);  /* 089bdb44 LEA EBX,dword ptr [EAX + ECX*0x1] */
    c->eip = 0x89bdb44u; recomp_jump(c, 0x89bdb47u); return;
return; }
case 0x89bdb47u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((0x46u) & 0xffu);  /* 089bdb47 MOV CL,0x46 */
    c->eip = 0x89bdb47u; recomp_jump(c, 0x89bdb49u); return;
return; }
case 0x89bdb49u: {
    if (c->eflags_cf) { c->eip = 0x89bdb49u; recomp_jump(c, 0x89bdc86u); return; }  /* 089bdb49 JB 0x89bdc86 */
    c->eip = 0x89bdb49u; recomp_jump(c, 0x89bdb4fu); return;
return; }
case 0x89bdb4fu: {
    {   /* 089bdb4f CMP byte ptr [EDI],0x4a */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = 0x4au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdb4fu; recomp_jump(c, 0x89bdb52u); return;
return; }
case 0x89bdb52u: {
    if (!c->eflags_zf) { c->eip = 0x89bdb52u; recomp_jump(c, 0x89bdc86u); return; }  /* 089bdb52 JNE 0x89bdc86 */
    c->eip = 0x89bdb52u; recomp_jump(c, 0x89bdb58u); return;
return; }
case 0x89bdb58u: {
    {   /* 089bdb58 CMP byte ptr [EDI + 0x1],CL */
        uint32_t ad_ = (c->r[7] + 0x1u);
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
    c->eip = 0x89bdb58u; recomp_jump(c, 0x89bdb5bu); return;
return; }
case 0x89bdb5bu: {
    if (!c->eflags_zf) { c->eip = 0x89bdb5bu; recomp_jump(c, 0x89bdc86u); return; }  /* 089bdb5b JNE 0x89bdc86 */
    c->eip = 0x89bdb5bu; recomp_jump(c, 0x89bdb61u); return;
return; }
case 0x89bdb61u: {
    {   /* 089bdb61 CMP byte ptr [EDI + 0x2],0x49 */
        uint32_t ad_ = (c->r[7] + 0x2u);
        uint32_t a_ = rd8(ad_), b_ = 0x49u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdb61u; recomp_jump(c, 0x89bdb65u); return;
return; }
default: __builtin_trap(); } }
void fn_089bdb65(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bdb65u: {
    if (!c->eflags_zf) { c->eip = 0x89bdb65u; recomp_jump(c, 0x89bdc86u); return; }  /* 089bdb65 JNE 0x89bdc86 */
    c->eip = 0x89bdb65u; recomp_jump(c, 0x89bdb6bu); return;
return; }
case 0x89bdb6bu: {
    {   /* 089bdb6b CMP byte ptr [EDI + 0x3],CL */
        uint32_t ad_ = (c->r[7] + 0x3u);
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
    c->eip = 0x89bdb6bu; recomp_jump(c, 0x89bdb6eu); return;
return; }
case 0x89bdb6eu: {
    if (!c->eflags_zf) { c->eip = 0x89bdb6eu; recomp_jump(c, 0x89bdc86u); return; }  /* 089bdb6e JNE 0x89bdc86 */
    c->eip = 0x89bdb6eu; recomp_jump(c, 0x89bdb74u); return;
return; }
case 0x89bdb74u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[7] + 0x4u))) & 0xffu);  /* 089bdb74 MOV DL,byte ptr [EDI + 0x4] */
    c->eip = 0x89bdb74u; recomp_jump(c, 0x89bdb77u); return;
return; }
case 0x89bdb77u: {
    {   /* 089bdb77 TEST DL,DL */
        uint32_t r_ = ((uint8_t)c->r[2] & (uint8_t)c->r[2]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdb77u; recomp_jump(c, 0x89bdb79u); return;
return; }
case 0x89bdb79u: {
    if (!c->eflags_zf) { c->eip = 0x89bdb79u; recomp_jump(c, 0x89bdc86u); return; }  /* 089bdb79 JNE 0x89bdc86 */
    c->eip = 0x89bdb79u; recomp_jump(c, 0x89bdb7fu); return;
return; }
case 0x89bdb7fu: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x6u))) & 0xffu);  /* 089bdb7f MOV AL,byte ptr [EDI + 0x6] */
    c->eip = 0x89bdb7fu; recomp_jump(c, 0x89bdb82u); return;
return; }
case 0x89bdb82u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[7] + 0x7u))) & 0xffu);  /* 089bdb82 MOV DL,byte ptr [EDI + 0x7] */
    c->eip = 0x89bdb82u; recomp_jump(c, 0x89bdb85u); return;
return; }
case 0x89bdb85u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + 0x5u))) & 0xffu);  /* 089bdb85 MOV CL,byte ptr [EDI + 0x5] */
    c->eip = 0x89bdb85u; recomp_jump(c, 0x89bdb88u); return;
return; }
case 0x89bdb88u: {
    wr8((c->r[6] + 0x121u), (uint8_t)((uint8_t)c->r[0]));  /* 089bdb88 MOV byte ptr [ESI + 0x121],AL */
    c->eip = 0x89bdb88u; recomp_jump(c, 0x89bdb8eu); return;
return; }
case 0x89bdb8eu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)(rd8((c->r[7] + 0x8u)))) & 0xffffu);  /* 089bdb8e MOVZX AX,byte ptr [EDI + 0x8] */
    c->eip = 0x89bdb8eu; recomp_jump(c, 0x89bdb93u); return;
return; }
case 0x89bdb93u: {
    wr8((c->r[6] + 0x122u), (uint8_t)((uint8_t)c->r[2]));  /* 089bdb93 MOV byte ptr [ESI + 0x122],DL */
    c->eip = 0x89bdb93u; recomp_jump(c, 0x89bdb99u); return;
return; }
case 0x89bdb99u: {
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint32_t)(rd8((c->r[7] + 0x9u)))) & 0xffffu);  /* 089bdb99 MOVZX DX,byte ptr [EDI + 0x9] */
    c->eip = 0x89bdb99u; recomp_jump(c, 0x89bdb9eu); return;
return; }
case 0x89bdb9eu: {
    wr32((c->r[6] + 0x11cu), (uint32_t)(0x1u));  /* 089bdb9e MOV dword ptr [ESI + 0x11c],0x1 */
    c->eip = 0x89bdb9eu; recomp_jump(c, 0x89bdba8u); return;
return; }
case 0x89bdba8u: {
    wr8((c->r[6] + 0x120u), (uint8_t)((uint8_t)c->r[1]));  /* 089bdba8 MOV byte ptr [ESI + 0x120],CL */
    c->eip = 0x89bdba8u; recomp_jump(c, 0x89bdbaeu); return;
return; }
case 0x89bdbaeu: {
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 089bdbae SHL EAX,0x8 */
    c->eip = 0x89bdbaeu; recomp_jump(c, 0x89bdbb1u); return;
return; }
case 0x89bdbb1u: {
    {   /* 089bdbb1 ADD EAX,EDX */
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
    c->eip = 0x89bdbb1u; recomp_jump(c, 0x89bdbb3u); return;
return; }
case 0x89bdbb3u: {
    c->r[2] = (c->r[2] & 0xffff0000u) | (((uint32_t)(rd8((c->r[7] + 0xbu)))) & 0xffffu);  /* 089bdbb3 MOVZX DX,byte ptr [EDI + 0xb] */
    c->eip = 0x89bdbb3u; recomp_jump(c, 0x89bdbb8u); return;
return; }
case 0x89bdbb8u: {
    wr16((c->r[6] + 0x124u), (uint16_t)((uint16_t)c->r[0]));  /* 089bdbb8 MOV word ptr [ESI + 0x124],AX */
    c->eip = 0x89bdbb8u; recomp_jump(c, 0x89bdbbfu); return;
return; }
case 0x89bdbbfu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | (((uint32_t)(rd8((c->r[7] + 0xau)))) & 0xffffu);  /* 089bdbbf MOVZX AX,byte ptr [EDI + 0xa] */
    c->eip = 0x89bdbbfu; recomp_jump(c, 0x89bdbc4u); return;
return; }
case 0x89bdbc4u: {
    c->r[0] = shl32_f(c, c->r[0], 0x8u);  /* 089bdbc4 SHL EAX,0x8 */
    c->eip = 0x89bdbc4u; recomp_jump(c, 0x89bdbc7u); return;
return; }
case 0x89bdbc7u: {
    {   /* 089bdbc7 ADD EAX,EDX */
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
    c->eip = 0x89bdbc7u; recomp_jump(c, 0x89bdbc9u); return;
return; }
case 0x89bdbc9u: {
    {   /* 089bdbc9 CMP CL,0x1 */
        uint32_t a_ = (uint8_t)c->r[1], b_ = 0x1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdbc9u; recomp_jump(c, 0x89bdbccu); return;
return; }
case 0x89bdbccu: {
    wr16((c->r[6] + 0x126u), (uint16_t)((uint16_t)c->r[0]));  /* 089bdbcc MOV word ptr [ESI + 0x126],AX */
    c->eip = 0x89bdbccu; recomp_jump(c, 0x89bdbd3u); return;
return; }
case 0x89bdbd3u: {
    if (c->eflags_zf) { c->eip = 0x89bdbd3u; recomp_jump(c, 0x89bdbf1u); return; }  /* 089bdbd3 JE 0x89bdbf1 */
    c->eip = 0x89bdbd3u; recomp_jump(c, 0x89bdbd5u); return;
return; }
case 0x89bdbd5u: {
    c->r[0] = rd32(c->r[6]);  /* 089bdbd5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdbd5u; recomp_jump(c, 0x89bdbd7u); return;
return; }
case 0x89bdbd7u: {
    c->r[2] = (uint32_t)(rd8((c->r[7] + 0x6u)));  /* 089bdbd7 MOVZX EDX,byte ptr [EDI + 0x6] */
    c->eip = 0x89bdbd7u; recomp_jump(c, 0x89bdbdbu); return;
return; }
case 0x89bdbdbu: {
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 089bdbdb MOVZX ECX,CL */
    c->eip = 0x89bdbdbu; recomp_jump(c, 0x89bdbdeu); return;
return; }
case 0x89bdbdeu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x77u));  /* 089bdbde MOV dword ptr [EAX + 0x14],0x77 */
    c->eip = 0x89bdbdeu; recomp_jump(c, 0x89bdbe5u); return;
return; }
case 0x89bdbe5u: {
    {   /* 089bdbe5 PUSH -0x1 */
        uint32_t v_ = 0xffffffffu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdbe5u; recomp_jump(c, 0x89bdbe7u); return;
return; }
case 0x89bdbe7u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 089bdbe7 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x89bdbe7u; recomp_jump(c, 0x89bdbeau); return;
return; }
case 0x89bdbeau: {
    {   /* 089bdbea PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdbeau; recomp_jump(c, 0x89bdbebu); return;
return; }
default: __builtin_trap(); } }
void fn_089bdbeb(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bdbebu: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 089bdbeb MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x89bdbebu; recomp_jump(c, 0x89bdbeeu); return;
return; }
case 0x89bdbeeu: {
    {   /* 089bdbee CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdbf1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdbeeu; recomp_jump(c, 0x89bdbf1u); return;
return; }
case 0x89bdbf1u: {
    c->r[0] = rd32(c->r[6]);  /* 089bdbf1 MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdbf1u; recomp_jump(c, 0x89bdbf3u); return;
return; }
case 0x89bdbf3u: {
    c->r[1] = (uint32_t)(rd8((c->r[6] + 0x120u)));  /* 089bdbf3 MOVZX ECX,byte ptr [ESI + 0x120] */
    c->eip = 0x89bdbf3u; recomp_jump(c, 0x89bdbfau); return;
return; }
case 0x89bdbfau: {
    c->r[2] = (uint32_t)(rd8((c->r[6] + 0x121u)));  /* 089bdbfa MOVZX EDX,byte ptr [ESI + 0x121] */
    c->eip = 0x89bdbfau; recomp_jump(c, 0x89bdc01u); return;
return; }
case 0x89bdc01u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 089bdc01 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x89bdc01u; recomp_jump(c, 0x89bdc04u); return;
return; }
case 0x89bdc04u: {
    c->r[1] = (uint32_t)(rd16((c->r[6] + 0x124u)));  /* 089bdc04 MOVZX ECX,word ptr [ESI + 0x124] */
    c->eip = 0x89bdc04u; recomp_jump(c, 0x89bdc0bu); return;
return; }
case 0x89bdc0bu: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[2]));  /* 089bdc0b MOV dword ptr [EAX + 0x1c],EDX */
    c->eip = 0x89bdc0bu; recomp_jump(c, 0x89bdc0eu); return;
return; }
case 0x89bdc0eu: {
    c->r[2] = (uint32_t)(rd16((c->r[6] + 0x126u)));  /* 089bdc0e MOVZX EDX,word ptr [ESI + 0x126] */
    c->eip = 0x89bdc0eu; recomp_jump(c, 0x89bdc15u); return;
return; }
case 0x89bdc15u: {
    wr32((c->r[0] + 0x20u), (uint32_t)(c->r[1]));  /* 089bdc15 MOV dword ptr [EAX + 0x20],ECX */
    c->eip = 0x89bdc15u; recomp_jump(c, 0x89bdc18u); return;
return; }
case 0x89bdc18u: {
    c->r[1] = (uint32_t)(rd8((c->r[6] + 0x122u)));  /* 089bdc18 MOVZX ECX,byte ptr [ESI + 0x122] */
    c->eip = 0x89bdc18u; recomp_jump(c, 0x89bdc1fu); return;
return; }
case 0x89bdc1fu: {
    {   /* 089bdc1f PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdc1fu; recomp_jump(c, 0x89bdc21u); return;
return; }
case 0x89bdc21u: {
    wr32((c->r[0] + 0x24u), (uint32_t)(c->r[2]));  /* 089bdc21 MOV dword ptr [EAX + 0x24],EDX */
    c->eip = 0x89bdc21u; recomp_jump(c, 0x89bdc24u); return;
return; }
case 0x89bdc24u: {
    wr32((c->r[0] + 0x28u), (uint32_t)(c->r[1]));  /* 089bdc24 MOV dword ptr [EAX + 0x28],ECX */
    c->eip = 0x89bdc24u; recomp_jump(c, 0x89bdc27u); return;
return; }
case 0x89bdc27u: {
    {   /* 089bdc27 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdc27u; recomp_jump(c, 0x89bdc28u); return;
return; }
case 0x89bdc28u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x57u));  /* 089bdc28 MOV dword ptr [EAX + 0x14],0x57 */
    c->eip = 0x89bdc28u; recomp_jump(c, 0x89bdc2fu); return;
return; }
case 0x89bdc2fu: {
    {   /* 089bdc2f CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdc32u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdc2fu; recomp_jump(c, 0x89bdc32u); return;
return; }
case 0x89bdc32u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8((c->r[7] + 0xcu))) & 0xffu);  /* 089bdc32 MOV DL,byte ptr [EDI + 0xc] */
    c->eip = 0x89bdc32u; recomp_jump(c, 0x89bdc35u); return;
return; }
case 0x89bdc35u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + 0xdu))) & 0xffu);  /* 089bdc35 MOV CL,byte ptr [EDI + 0xd] */
    c->eip = 0x89bdc35u; recomp_jump(c, 0x89bdc38u); return;
return; }
case 0x89bdc38u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | (((uint8_t)c->r[2]) & 0xffu);  /* 089bdc38 MOV AL,DL */
    c->eip = 0x89bdc38u; recomp_jump(c, 0x89bdc3au); return;
return; }
case 0x89bdc3au: {
    {   /* 089bdc3a OR AL,CL */
        uint32_t r_ = ((uint8_t)c->r[0] | (uint8_t)c->r[1]) & 0xffu;
        c->r[0] = (c->r[0] & 0xffffff00u) | ((r_) & 0xffu);
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdc3au; recomp_jump(c, 0x89bdc3cu); return;
return; }
case 0x89bdc3cu: {
    if (c->eflags_zf) { c->eip = 0x89bdc3cu; recomp_jump(c, 0x89bdc59u); return; }  /* 089bdc3c JE 0x89bdc59 */
    c->eip = 0x89bdc3cu; recomp_jump(c, 0x89bdc3eu); return;
return; }
case 0x89bdc3eu: {
    c->r[0] = rd32(c->r[6]);  /* 089bdc3e MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdc3eu; recomp_jump(c, 0x89bdc40u); return;
return; }
case 0x89bdc40u: {
    c->r[2] = (uint32_t)((uint8_t)c->r[2]);  /* 089bdc40 MOVZX EDX,DL */
    c->eip = 0x89bdc40u; recomp_jump(c, 0x89bdc43u); return;
return; }
case 0x89bdc43u: {
    c->r[1] = (uint32_t)((uint8_t)c->r[1]);  /* 089bdc43 MOVZX ECX,CL */
    c->eip = 0x89bdc43u; recomp_jump(c, 0x89bdc46u); return;
return; }
case 0x89bdc46u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x5au));  /* 089bdc46 MOV dword ptr [EAX + 0x14],0x5a */
    c->eip = 0x89bdc46u; recomp_jump(c, 0x89bdc4du); return;
return; }
case 0x89bdc4du: {
    {   /* 089bdc4d PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdc4du; recomp_jump(c, 0x89bdc4fu); return;
return; }
case 0x89bdc4fu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[2]));  /* 089bdc4f MOV dword ptr [EAX + 0x18],EDX */
    c->eip = 0x89bdc4fu; recomp_jump(c, 0x89bdc52u); return;
return; }
case 0x89bdc52u: {
    {   /* 089bdc52 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdc52u; recomp_jump(c, 0x89bdc53u); return;
return; }
case 0x89bdc53u: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[1]));  /* 089bdc53 MOV dword ptr [EAX + 0x1c],ECX */
    c->eip = 0x89bdc53u; recomp_jump(c, 0x89bdc56u); return;
return; }
case 0x89bdc56u: {
    {   /* 089bdc56 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdc59u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdc56u; recomp_jump(c, 0x89bdc59u); return;
return; }
case 0x89bdc59u: {
    c->r[0] = (uint32_t)(rd8((c->r[7] + 0xcu)));  /* 089bdc59 MOVZX EAX,byte ptr [EDI + 0xc] */
    c->eip = 0x89bdc59u; recomp_jump(c, 0x89bdc5du); return;
return; }
default: __builtin_trap(); } }
void fn_089bdc5d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bdc5du: {
    c->r[2] = (uint32_t)(rd8((c->r[7] + 0xdu)));  /* 089bdc5d MOVZX EDX,byte ptr [EDI + 0xd] */
    c->eip = 0x89bdc5du; recomp_jump(c, 0x89bdc61u); return;
return; }
case 0x89bdc61u: {
    c->r[0] = imul2_32_f(c, c->r[0], c->r[2]);  /* 089bdc61 IMUL EAX,EDX */
    c->eip = 0x89bdc61u; recomp_jump(c, 0x89bdc64u); return;
return; }
case 0x89bdc64u: {
    {   /* 089bdc64 SUB EBX,0xe */
        uint32_t a_ = c->r[3], b_ = 0xeu;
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
    c->eip = 0x89bdc64u; recomp_jump(c, 0x89bdc67u); return;
return; }
case 0x89bdc67u: {
    c->r[0] = (c->r[0] + c->r[0] * 2u);  /* 089bdc67 LEA EAX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x89bdc67u; recomp_jump(c, 0x89bdc6au); return;
return; }
case 0x89bdc6au: {
    {   /* 089bdc6a CMP EBX,EAX */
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
    c->eip = 0x89bdc6au; recomp_jump(c, 0x89bdc6cu); return;
return; }
case 0x89bdc6cu: {
    if (c->eflags_zf) { c->eip = 0x89bdc6cu; recomp_jump(c, 0x89bdd17u); return; }  /* 089bdc6c JE 0x89bdd17 */
    c->eip = 0x89bdc6cu; recomp_jump(c, 0x89bdc72u); return;
return; }
case 0x89bdc72u: {
    c->r[0] = rd32(c->r[6]);  /* 089bdc72 MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdc72u; recomp_jump(c, 0x89bdc74u); return;
return; }
case 0x89bdc74u: {
    {   /* 089bdc74 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdc74u; recomp_jump(c, 0x89bdc76u); return;
return; }
case 0x89bdc76u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x58u));  /* 089bdc76 MOV dword ptr [EAX + 0x14],0x58 */
    c->eip = 0x89bdc76u; recomp_jump(c, 0x89bdc7du); return;
return; }
case 0x89bdc7du: {
    {   /* 089bdc7d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdc7du; recomp_jump(c, 0x89bdc7eu); return;
return; }
case 0x89bdc7eu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 089bdc7e MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x89bdc7eu; recomp_jump(c, 0x89bdc81u); return;
return; }
case 0x89bdc81u: {
    {   /* 089bdc81 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdc84u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdc81u; recomp_jump(c, 0x89bdc84u); return;
return; }
case 0x89bdc84u: {
    {   /* 089bdc84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdc84u; recomp_jump(c, 0x89bdc85u); return;
return; }
case 0x89bdc85u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089bdc85 RET */
return; }
case 0x89bdc86u: {
    {   /* 089bdc86 CMP EAX,0x6 */
        uint32_t a_ = c->r[0], b_ = 0x6u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdc86u; recomp_jump(c, 0x89bdc89u); return;
return; }
case 0x89bdc89u: {
    if (c->eflags_cf) { c->eip = 0x89bdc89u; recomp_jump(c, 0x89bdd05u); return; }  /* 089bdc89 JB 0x89bdd05 */
    c->eip = 0x89bdc89u; recomp_jump(c, 0x89bdc8bu); return;
return; }
case 0x89bdc8bu: {
    {   /* 089bdc8b CMP byte ptr [EDI],0x4a */
        uint32_t ad_ = c->r[7];
        uint32_t a_ = rd8(ad_), b_ = 0x4au;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdc8bu; recomp_jump(c, 0x89bdc8eu); return;
return; }
case 0x89bdc8eu: {
    if (!c->eflags_zf) { c->eip = 0x89bdc8eu; recomp_jump(c, 0x89bdd05u); return; }  /* 089bdc8e JNE 0x89bdd05 */
    c->eip = 0x89bdc8eu; recomp_jump(c, 0x89bdc90u); return;
return; }
case 0x89bdc90u: {
    {   /* 089bdc90 CMP byte ptr [EDI + 0x1],CL */
        uint32_t ad_ = (c->r[7] + 0x1u);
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
    c->eip = 0x89bdc90u; recomp_jump(c, 0x89bdc93u); return;
return; }
case 0x89bdc93u: {
    if (!c->eflags_zf) { c->eip = 0x89bdc93u; recomp_jump(c, 0x89bdd05u); return; }  /* 089bdc93 JNE 0x89bdd05 */
    c->eip = 0x89bdc93u; recomp_jump(c, 0x89bdc95u); return;
return; }
case 0x89bdc95u: {
    c->r[1] = (c->r[1] & 0xffffff00u) | ((rd8((c->r[7] + 0x2u))) & 0xffu);  /* 089bdc95 MOV CL,byte ptr [EDI + 0x2] */
    c->eip = 0x89bdc95u; recomp_jump(c, 0x89bdc98u); return;
return; }
case 0x89bdc98u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((0x58u) & 0xffu);  /* 089bdc98 MOV AL,0x58 */
    c->eip = 0x89bdc98u; recomp_jump(c, 0x89bdc9au); return;
return; }
case 0x89bdc9au: {
    {   /* 089bdc9a CMP CL,AL */
        uint32_t a_ = (uint8_t)c->r[1], b_ = (uint8_t)c->r[0];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdc9au; recomp_jump(c, 0x89bdc9cu); return;
return; }
case 0x89bdc9cu: {
    if (!c->eflags_zf) { c->eip = 0x89bdc9cu; recomp_jump(c, 0x89bdd05u); return; }  /* 089bdc9c JNE 0x89bdd05 */
    c->eip = 0x89bdc9cu; recomp_jump(c, 0x89bdc9eu); return;
return; }
case 0x89bdc9eu: {
    {   /* 089bdc9e CMP byte ptr [EDI + 0x3],AL */
        uint32_t ad_ = (c->r[7] + 0x3u);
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
    c->eip = 0x89bdc9eu; recomp_jump(c, 0x89bdca1u); return;
return; }
case 0x89bdca1u: {
    if (!c->eflags_zf) { c->eip = 0x89bdca1u; recomp_jump(c, 0x89bdd05u); return; }  /* 089bdca1 JNE 0x89bdd05 */
    c->eip = 0x89bdca1u; recomp_jump(c, 0x89bdca3u); return;
return; }
case 0x89bdca3u: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((rd8((c->r[7] + 0x4u))) & 0xffu);  /* 089bdca3 MOV AL,byte ptr [EDI + 0x4] */
    c->eip = 0x89bdca3u; recomp_jump(c, 0x89bdca6u); return;
return; }
case 0x89bdca6u: {
    {   /* 089bdca6 TEST AL,AL */
        uint32_t r_ = ((uint8_t)c->r[0] & (uint8_t)c->r[0]) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdca6u; recomp_jump(c, 0x89bdca8u); return;
return; }
case 0x89bdca8u: {
    if (!c->eflags_zf) { c->eip = 0x89bdca8u; recomp_jump(c, 0x89bdd05u); return; }  /* 089bdca8 JNE 0x89bdd05 */
    c->eip = 0x89bdca8u; recomp_jump(c, 0x89bdcaau); return;
return; }
case 0x89bdcaau: {
    c->r[1] = (uint32_t)(rd8((c->r[7] + 0x5u)));  /* 089bdcaa MOVZX ECX,byte ptr [EDI + 0x5] */
    c->eip = 0x89bdcaau; recomp_jump(c, 0x89bdcaeu); return;
return; }
case 0x89bdcaeu: {
    c->r[0] = c->r[1];  /* 089bdcae MOV EAX,ECX */
    c->eip = 0x89bdcaeu; recomp_jump(c, 0x89bdcb0u); return;
return; }
case 0x89bdcb0u: {
    {   /* 089bdcb0 SUB EAX,0x10 */
        uint32_t a_ = c->r[0], b_ = 0x10u;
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
    c->eip = 0x89bdcb0u; recomp_jump(c, 0x89bdcb3u); return;
return; }
default: __builtin_trap(); } }
void fn_089bdcb3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bdcb3u: {
    {   /* 089bdcb3 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdcb3u; recomp_jump(c, 0x89bdcb5u); return;
return; }
case 0x89bdcb5u: {
    {   /* 089bdcb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdcb5u; recomp_jump(c, 0x89bdcb6u); return;
return; }
case 0x89bdcb6u: {
    if (c->eflags_zf) { c->eip = 0x89bdcb6u; recomp_jump(c, 0x89bdcf4u); return; }  /* 089bdcb6 JE 0x89bdcf4 */
    c->eip = 0x89bdcb6u; recomp_jump(c, 0x89bdcb8u); return;
return; }
case 0x89bdcb8u: {
    {   /* 089bdcb8 DEC EAX */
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
    c->eip = 0x89bdcb8u; recomp_jump(c, 0x89bdcb9u); return;
return; }
case 0x89bdcb9u: {
    if (c->eflags_zf) { c->eip = 0x89bdcb9u; recomp_jump(c, 0x89bdce3u); return; }  /* 089bdcb9 JE 0x89bdce3 */
    c->eip = 0x89bdcb9u; recomp_jump(c, 0x89bdcbbu); return;
return; }
case 0x89bdcbbu: {
    {   /* 089bdcbb SUB EAX,0x2 */
        uint32_t a_ = c->r[0], b_ = 0x2u;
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
    c->eip = 0x89bdcbbu; recomp_jump(c, 0x89bdcbeu); return;
return; }
case 0x89bdcbeu: {
    c->r[0] = rd32(c->r[6]);  /* 089bdcbe MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdcbeu; recomp_jump(c, 0x89bdcc0u); return;
return; }
case 0x89bdcc0u: {
    if (c->eflags_zf) { c->eip = 0x89bdcc0u; recomp_jump(c, 0x89bdcd4u); return; }  /* 089bdcc0 JE 0x89bdcd4 */
    c->eip = 0x89bdcc0u; recomp_jump(c, 0x89bdcc2u); return;
return; }
case 0x89bdcc2u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x59u));  /* 089bdcc2 MOV dword ptr [EAX + 0x14],0x59 */
    c->eip = 0x89bdcc2u; recomp_jump(c, 0x89bdcc9u); return;
return; }
case 0x89bdcc9u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 089bdcc9 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x89bdcc9u; recomp_jump(c, 0x89bdcccu); return;
return; }
case 0x89bdcccu: {
    wr32((c->r[0] + 0x1cu), (uint32_t)(c->r[3]));  /* 089bdccc MOV dword ptr [EAX + 0x1c],EBX */
    c->eip = 0x89bdcccu; recomp_jump(c, 0x89bdccfu); return;
return; }
case 0x89bdccfu: {
    {   /* 089bdccf CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdcd2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdccfu; recomp_jump(c, 0x89bdcd2u); return;
return; }
case 0x89bdcd2u: {
    {   /* 089bdcd2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdcd2u; recomp_jump(c, 0x89bdcd3u); return;
return; }
case 0x89bdcd3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089bdcd3 RET */
return; }
case 0x89bdcd4u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x6eu));  /* 089bdcd4 MOV dword ptr [EAX + 0x14],0x6e */
    c->eip = 0x89bdcd4u; recomp_jump(c, 0x89bdcdbu); return;
return; }
case 0x89bdcdbu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 089bdcdb MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x89bdcdbu; recomp_jump(c, 0x89bdcdeu); return;
return; }
case 0x89bdcdeu: {
    {   /* 089bdcde CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdce1u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdcdeu; recomp_jump(c, 0x89bdce1u); return;
return; }
case 0x89bdce1u: {
    {   /* 089bdce1 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdce1u; recomp_jump(c, 0x89bdce2u); return;
return; }
case 0x89bdce2u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089bdce2 RET */
return; }
case 0x89bdce3u: {
    c->r[0] = rd32(c->r[6]);  /* 089bdce3 MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdce3u; recomp_jump(c, 0x89bdce5u); return;
return; }
case 0x89bdce5u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x6du));  /* 089bdce5 MOV dword ptr [EAX + 0x14],0x6d */
    c->eip = 0x89bdce5u; recomp_jump(c, 0x89bdcecu); return;
return; }
case 0x89bdcecu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 089bdcec MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x89bdcecu; recomp_jump(c, 0x89bdcefu); return;
return; }
case 0x89bdcefu: {
    {   /* 089bdcef CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdcf2u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdcefu; recomp_jump(c, 0x89bdcf2u); return;
return; }
case 0x89bdcf2u: {
    {   /* 089bdcf2 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdcf2u; recomp_jump(c, 0x89bdcf3u); return;
return; }
case 0x89bdcf3u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089bdcf3 RET */
return; }
case 0x89bdcf4u: {
    c->r[0] = rd32(c->r[6]);  /* 089bdcf4 MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdcf4u; recomp_jump(c, 0x89bdcf6u); return;
return; }
case 0x89bdcf6u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x6cu));  /* 089bdcf6 MOV dword ptr [EAX + 0x14],0x6c */
    c->eip = 0x89bdcf6u; recomp_jump(c, 0x89bdcfdu); return;
return; }
case 0x89bdcfdu: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 089bdcfd MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x89bdcfdu; recomp_jump(c, 0x89bdd00u); return;
return; }
case 0x89bdd00u: {
    {   /* 089bdd00 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdd03u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdd00u; recomp_jump(c, 0x89bdd03u); return;
return; }
case 0x89bdd03u: {
    {   /* 089bdd03 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdd03u; recomp_jump(c, 0x89bdd04u); return;
return; }
case 0x89bdd04u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089bdd04 RET */
return; }
case 0x89bdd05u: {
    c->r[0] = rd32(c->r[6]);  /* 089bdd05 MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdd05u; recomp_jump(c, 0x89bdd07u); return;
return; }
default: __builtin_trap(); } }
void fn_089bdd07(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bdd07u: {
    {   /* 089bdd07 PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdd07u; recomp_jump(c, 0x89bdd09u); return;
return; }
case 0x89bdd09u: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x4du));  /* 089bdd09 MOV dword ptr [EAX + 0x14],0x4d */
    c->eip = 0x89bdd09u; recomp_jump(c, 0x89bdd10u); return;
return; }
case 0x89bdd10u: {
    {   /* 089bdd10 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdd10u; recomp_jump(c, 0x89bdd11u); return;
return; }
case 0x89bdd11u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[3]));  /* 089bdd11 MOV dword ptr [EAX + 0x18],EBX */
    c->eip = 0x89bdd11u; recomp_jump(c, 0x89bdd14u); return;
return; }
case 0x89bdd14u: {
    {   /* 089bdd14 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdd17u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdd14u; recomp_jump(c, 0x89bdd17u); return;
return; }
case 0x89bdd17u: {
    {   /* 089bdd17 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdd17u; recomp_jump(c, 0x89bdd18u); return;
return; }
case 0x89bdd18u: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089bdd18 RET */
return; }
case 0x89bdd20u: {
    c->r[7] = c->r[7];  /* 089bdd20 MOV EDI,EDI */
    c->eip = 0x89bdd20u; recomp_jump(c, 0x89bdd22u); return;
return; }
case 0x89bdd22u: {
    {   /* 089bdd22 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdd22u; recomp_jump(c, 0x89bdd23u); return;
return; }
case 0x89bdd23u: {
    c->r[5] = c->r[4];  /* 089bdd23 MOV EBP,ESP */
    c->eip = 0x89bdd23u; recomp_jump(c, 0x89bdd25u); return;
return; }
case 0x89bdd25u: {
    {   /* 089bdd25 CMP ECX,0xc */
        uint32_t a_ = c->r[1], b_ = 0xcu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdd25u; recomp_jump(c, 0x89bdd28u); return;
return; }
case 0x89bdd28u: {
    if (c->eflags_cf) { c->eip = 0x89bdd28u; recomp_jump(c, 0x89bdda5u); return; }  /* 089bdd28 JB 0x89bdda5 */
    c->eip = 0x89bdd28u; recomp_jump(c, 0x89bdd2au); return;
return; }
case 0x89bdd2au: {
    {   /* 089bdd2a CMP byte ptr [EAX],0x41 */
        uint32_t ad_ = c->r[0];
        uint32_t a_ = rd8(ad_), b_ = 0x41u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdd2au; recomp_jump(c, 0x89bdd2du); return;
return; }
case 0x89bdd2du: {
    if (!c->eflags_zf) { c->eip = 0x89bdd2du; recomp_jump(c, 0x89bdda5u); return; }  /* 089bdd2d JNE 0x89bdda5 */
    c->eip = 0x89bdd2du; recomp_jump(c, 0x89bdd2fu); return;
return; }
case 0x89bdd2fu: {
    {   /* 089bdd2f CMP byte ptr [EAX + 0x1],0x64 */
        uint32_t ad_ = (c->r[0] + 0x1u);
        uint32_t a_ = rd8(ad_), b_ = 0x64u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdd2fu; recomp_jump(c, 0x89bdd33u); return;
return; }
case 0x89bdd33u: {
    if (!c->eflags_zf) { c->eip = 0x89bdd33u; recomp_jump(c, 0x89bdda5u); return; }  /* 089bdd33 JNE 0x89bdda5 */
    c->eip = 0x89bdd33u; recomp_jump(c, 0x89bdd35u); return;
return; }
case 0x89bdd35u: {
    {   /* 089bdd35 CMP byte ptr [EAX + 0x2],0x6f */
        uint32_t ad_ = (c->r[0] + 0x2u);
        uint32_t a_ = rd8(ad_), b_ = 0x6fu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdd35u; recomp_jump(c, 0x89bdd39u); return;
return; }
case 0x89bdd39u: {
    if (!c->eflags_zf) { c->eip = 0x89bdd39u; recomp_jump(c, 0x89bdda5u); return; }  /* 089bdd39 JNE 0x89bdda5 */
    c->eip = 0x89bdd39u; recomp_jump(c, 0x89bdd3bu); return;
return; }
case 0x89bdd3bu: {
    {   /* 089bdd3b CMP byte ptr [EAX + 0x3],0x62 */
        uint32_t ad_ = (c->r[0] + 0x3u);
        uint32_t a_ = rd8(ad_), b_ = 0x62u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdd3bu; recomp_jump(c, 0x89bdd3fu); return;
return; }
case 0x89bdd3fu: {
    if (!c->eflags_zf) { c->eip = 0x89bdd3fu; recomp_jump(c, 0x89bdda5u); return; }  /* 089bdd3f JNE 0x89bdda5 */
    c->eip = 0x89bdd3fu; recomp_jump(c, 0x89bdd41u); return;
return; }
case 0x89bdd41u: {
    {   /* 089bdd41 CMP byte ptr [EAX + 0x4],0x65 */
        uint32_t ad_ = (c->r[0] + 0x4u);
        uint32_t a_ = rd8(ad_), b_ = 0x65u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffu;
        c->eflags_cf = (uint32_t)((rf_ >> 8) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 7) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdd41u; recomp_jump(c, 0x89bdd45u); return;
return; }
case 0x89bdd45u: {
    if (!c->eflags_zf) { c->eip = 0x89bdd45u; recomp_jump(c, 0x89bdda5u); return; }  /* 089bdd45 JNE 0x89bdda5 */
    c->eip = 0x89bdd45u; recomp_jump(c, 0x89bdd47u); return;
return; }
case 0x89bdd47u: {
    c->r[2] = (uint32_t)(rd8((c->r[0] + 0x5u)));  /* 089bdd47 MOVZX EDX,byte ptr [EAX + 0x5] */
    c->eip = 0x89bdd47u; recomp_jump(c, 0x89bdd4bu); return;
return; }
case 0x89bdd4bu: {
    c->r[1] = rd32(c->r[6]);  /* 089bdd4b MOV ECX,dword ptr [ESI] */
    c->eip = 0x89bdd4bu; recomp_jump(c, 0x89bdd4du); return;
return; }
case 0x89bdd4du: {
    {   /* 089bdd4d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdd4du; recomp_jump(c, 0x89bdd4eu); return;
return; }
case 0x89bdd4eu: {
    c->r[3] = (uint32_t)(rd8((c->r[0] + 0xbu)));  /* 089bdd4e MOVZX EBX,byte ptr [EAX + 0xb] */
    c->eip = 0x89bdd4eu; recomp_jump(c, 0x89bdd52u); return;
return; }
case 0x89bdd52u: {
    {   /* 089bdd52 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdd52u; recomp_jump(c, 0x89bdd53u); return;
return; }
case 0x89bdd53u: {
    c->r[7] = (uint32_t)(rd8((c->r[0] + 0x6u)));  /* 089bdd53 MOVZX EDI,byte ptr [EAX + 0x6] */
    c->eip = 0x89bdd53u; recomp_jump(c, 0x89bdd57u); return;
return; }
case 0x89bdd57u: {
    c->r[2] = shl32_f(c, c->r[2], 0x8u);  /* 089bdd57 SHL EDX,0x8 */
    c->eip = 0x89bdd57u; recomp_jump(c, 0x89bdd5au); return;
return; }
case 0x89bdd5au: {
    {   /* 089bdd5a ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    c->eip = 0x89bdd5au; recomp_jump(c, 0x89bdd5cu); return;
return; }
case 0x89bdd5cu: {
    c->r[7] = (uint32_t)(rd8((c->r[0] + 0x8u)));  /* 089bdd5c MOVZX EDI,byte ptr [EAX + 0x8] */
    c->eip = 0x89bdd5cu; recomp_jump(c, 0x89bdd60u); return;
return; }
case 0x89bdd60u: {
    wr32((c->r[1] + 0x18u), (uint32_t)(c->r[2]));  /* 089bdd60 MOV dword ptr [ECX + 0x18],EDX */
    c->eip = 0x89bdd60u; recomp_jump(c, 0x89bdd63u); return;
return; }
default: __builtin_trap(); } }
void fn_089bdd63(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bdd63u: {
    c->r[2] = (uint32_t)(rd8((c->r[0] + 0x7u)));  /* 089bdd63 MOVZX EDX,byte ptr [EAX + 0x7] */
    c->eip = 0x89bdd63u; recomp_jump(c, 0x89bdd67u); return;
return; }
case 0x89bdd67u: {
    c->r[2] = shl32_f(c, c->r[2], 0x8u);  /* 089bdd67 SHL EDX,0x8 */
    c->eip = 0x89bdd67u; recomp_jump(c, 0x89bdd6au); return;
return; }
case 0x89bdd6au: {
    {   /* 089bdd6a ADD EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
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
    c->eip = 0x89bdd6au; recomp_jump(c, 0x89bdd6cu); return;
return; }
case 0x89bdd6cu: {
    wr32((c->r[1] + 0x1cu), (uint32_t)(c->r[2]));  /* 089bdd6c MOV dword ptr [ECX + 0x1c],EDX */
    c->eip = 0x89bdd6cu; recomp_jump(c, 0x89bdd6fu); return;
return; }
case 0x89bdd6fu: {
    c->r[2] = (uint32_t)(rd8((c->r[0] + 0x9u)));  /* 089bdd6f MOVZX EDX,byte ptr [EAX + 0x9] */
    c->eip = 0x89bdd6fu; recomp_jump(c, 0x89bdd73u); return;
return; }
case 0x89bdd73u: {
    c->r[0] = (uint32_t)(rd8((c->r[0] + 0xau)));  /* 089bdd73 MOVZX EAX,byte ptr [EAX + 0xa] */
    c->eip = 0x89bdd73u; recomp_jump(c, 0x89bdd77u); return;
return; }
case 0x89bdd77u: {
    c->r[2] = shl32_f(c, c->r[2], 0x8u);  /* 089bdd77 SHL EDX,0x8 */
    c->eip = 0x89bdd77u; recomp_jump(c, 0x89bdd7au); return;
return; }
case 0x89bdd7au: {
    {   /* 089bdd7a ADD EDX,EAX */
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
    c->eip = 0x89bdd7au; recomp_jump(c, 0x89bdd7cu); return;
return; }
case 0x89bdd7cu: {
    {   /* 089bdd7c PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdd7cu; recomp_jump(c, 0x89bdd7eu); return;
return; }
case 0x89bdd7eu: {
    wr32((c->r[1] + 0x20u), (uint32_t)(c->r[2]));  /* 089bdd7e MOV dword ptr [ECX + 0x20],EDX */
    c->eip = 0x89bdd7eu; recomp_jump(c, 0x89bdd81u); return;
return; }
case 0x89bdd81u: {
    wr32((c->r[1] + 0x24u), (uint32_t)(c->r[3]));  /* 089bdd81 MOV dword ptr [ECX + 0x24],EBX */
    c->eip = 0x89bdd81u; recomp_jump(c, 0x89bdd84u); return;
return; }
case 0x89bdd84u: {
    {   /* 089bdd84 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdd84u; recomp_jump(c, 0x89bdd85u); return;
return; }
case 0x89bdd85u: {
    wr32((c->r[1] + 0x14u), (uint32_t)(0x4cu));  /* 089bdd85 MOV dword ptr [ECX + 0x14],0x4c */
    c->eip = 0x89bdd85u; recomp_jump(c, 0x89bdd8cu); return;
return; }
case 0x89bdd8cu: {
    {   /* 089bdd8c CALL dword ptr [ECX + 0x4] */
        uint32_t t_ = rd32((c->r[1] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdd8fu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdd8cu; recomp_jump(c, 0x89bdd8fu); return;
return; }
case 0x89bdd8fu: {
    {   /* 089bdd8f POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89bdd8fu; recomp_jump(c, 0x89bdd90u); return;
return; }
case 0x89bdd90u: {
    wr8((c->r[6] + 0x12cu), (uint8_t)((uint8_t)c->r[3]));  /* 089bdd90 MOV byte ptr [ESI + 0x12c],BL */
    c->eip = 0x89bdd90u; recomp_jump(c, 0x89bdd96u); return;
return; }
case 0x89bdd96u: {
    wr32((c->r[6] + 0x128u), (uint32_t)(0x1u));  /* 089bdd96 MOV dword ptr [ESI + 0x128],0x1 */
    c->eip = 0x89bdd96u; recomp_jump(c, 0x89bdda0u); return;
return; }
case 0x89bdda0u: {
    {   /* 089bdda0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdda0u; recomp_jump(c, 0x89bdda1u); return;
return; }
case 0x89bdda1u: {
    {   /* 089bdda1 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89bdda1u; recomp_jump(c, 0x89bdda2u); return;
return; }
case 0x89bdda2u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 089bdda2 RET 0x4 */
return; }
case 0x89bdda5u: {
    c->r[0] = rd32(c->r[6]);  /* 089bdda5 MOV EAX,dword ptr [ESI] */
    c->eip = 0x89bdda5u; recomp_jump(c, 0x89bdda7u); return;
return; }
case 0x89bdda7u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 089bdda7 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x89bdda7u; recomp_jump(c, 0x89bddaau); return;
return; }
case 0x89bddaau: {
    {   /* 089bddaa PUSH 0x1 */
        uint32_t v_ = 0x1u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bddaau; recomp_jump(c, 0x89bddacu); return;
return; }
case 0x89bddacu: {
    {   /* 089bddac ADD ECX,EDX */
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
    c->eip = 0x89bddacu; recomp_jump(c, 0x89bddaeu); return;
return; }
case 0x89bddaeu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x4eu));  /* 089bddae MOV dword ptr [EAX + 0x14],0x4e */
    c->eip = 0x89bddaeu; recomp_jump(c, 0x89bddb5u); return;
return; }
case 0x89bddb5u: {
    {   /* 089bddb5 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bddb5u; recomp_jump(c, 0x89bddb6u); return;
return; }
case 0x89bddb6u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 089bddb6 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x89bddb6u; recomp_jump(c, 0x89bddb9u); return;
return; }
case 0x89bddb9u: {
    {   /* 089bddb9 CALL dword ptr [EAX + 0x4] */
        uint32_t t_ = rd32((c->r[0] + 0x4u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bddbcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bddb9u; recomp_jump(c, 0x89bddbcu); return;
return; }
case 0x89bddbcu: {
    {   /* 089bddbc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89bddbcu; recomp_jump(c, 0x89bddbdu); return;
return; }
case 0x89bddbdu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 089bddbd RET 0x4 */
return; }
case 0x89bddd0u: {
    c->r[7] = c->r[7];  /* 089bddd0 MOV EDI,EDI */
    c->eip = 0x89bddd0u; recomp_jump(c, 0x89bddd2u); return;
return; }
case 0x89bddd2u: {
    {   /* 089bddd2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bddd2u; recomp_jump(c, 0x89bddd3u); return;
return; }
default: __builtin_trap(); } }
void fn_089bddd3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bddd3u: {
    c->r[5] = c->r[4];  /* 089bddd3 MOV EBP,ESP */
    c->eip = 0x89bddd3u; recomp_jump(c, 0x89bddd5u); return;
return; }
case 0x89bddd5u: {
    {   /* 089bddd5 SUB ESP,0x2c */
        uint32_t a_ = c->r[4], b_ = 0x2cu;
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
    c->eip = 0x89bddd5u; recomp_jump(c, 0x89bddd8u); return;
return; }
case 0x89bddd8u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 089bddd8 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x89bddd8u; recomp_jump(c, 0x89bdddbu); return;
return; }
case 0x89bdddbu: {
    c->r[0] = rd32(0x8a0e890u);  /* 089bdddb MOV EAX,dword ptr [0x8a0e890] */
    c->eip = 0x89bdddbu; recomp_jump(c, 0x89bdde0u); return;
return; }
case 0x89bdde0u: {
    {   /* 089bdde0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdde0u; recomp_jump(c, 0x89bdde1u); return;
return; }
case 0x89bdde1u: {
    {   /* 089bdde1 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdde1u; recomp_jump(c, 0x89bdde2u); return;
return; }
case 0x89bdde2u: {
    {   /* 089bdde2 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdde2u; recomp_jump(c, 0x89bdde3u); return;
return; }
case 0x89bdde3u: {
    c->r[7] = rd32((c->r[2] + 0x18u));  /* 089bdde3 MOV EDI,dword ptr [EDX + 0x18] */
    c->eip = 0x89bdde3u; recomp_jump(c, 0x89bdde6u); return;
return; }
case 0x89bdde6u: {
    c->r[6] = rd32((c->r[7] + 0x4u));  /* 089bdde6 MOV ESI,dword ptr [EDI + 0x4] */
    c->eip = 0x89bdde6u; recomp_jump(c, 0x89bdde9u); return;
return; }
case 0x89bdde9u: {
    {   /* 089bdde9 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdde9u; recomp_jump(c, 0x89bddebu); return;
return; }
case 0x89bddebu: {
    c->r[3] = rd32(c->r[7]);  /* 089bddeb MOV EBX,dword ptr [EDI] */
    c->eip = 0x89bddebu; recomp_jump(c, 0x89bddedu); return;
return; }
case 0x89bddedu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 089bdded MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x89bddedu; recomp_jump(c, 0x89bddf0u); return;
return; }
case 0x89bddf0u: {
    wr32((c->r[5] + 0xffffffe0u), (uint32_t)(c->r[2]));  /* 089bddf0 MOV dword ptr [EBP + -0x20],EDX */
    c->eip = 0x89bddf0u; recomp_jump(c, 0x89bddf3u); return;
return; }
case 0x89bddf3u: {
    wr32((c->r[5] + 0xffffffd4u), (uint32_t)(c->r[7]));  /* 089bddf3 MOV dword ptr [EBP + -0x2c],EDI */
    c->eip = 0x89bddf3u; recomp_jump(c, 0x89bddf6u); return;
return; }
case 0x89bddf6u: {
    if (!c->eflags_zf) { c->eip = 0x89bddf6u; recomp_jump(c, 0x89bde11u); return; }  /* 089bddf6 JNE 0x89bde11 */
    c->eip = 0x89bddf6u; recomp_jump(c, 0x89bddf8u); return;
return; }
case 0x89bddf8u: {
    {   /* 089bddf8 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bddf8u; recomp_jump(c, 0x89bddf9u); return;
return; }
case 0x89bddf9u: {
    {   /* 089bddf9 CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x89bddfcu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bddf9u; recomp_jump(c, 0x89bddfcu); return;
return; }
case 0x89bddfcu: {
    {   /* 089bddfc TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bddfcu; recomp_jump(c, 0x89bddfeu); return;
return; }
case 0x89bddfeu: {
    if (c->eflags_zf) { c->eip = 0x89bddfeu; recomp_jump(c, 0x89bdedau); return; }  /* 089bddfe JE 0x89bdeda */
    c->eip = 0x89bddfeu; recomp_jump(c, 0x89bde04u); return;
return; }
case 0x89bde04u: {
    c->r[0] = rd32((c->r[7] + 0x4u));  /* 089bde04 MOV EAX,dword ptr [EDI + 0x4] */
    c->eip = 0x89bde04u; recomp_jump(c, 0x89bde07u); return;
return; }
case 0x89bde07u: {
    c->r[3] = rd32(c->r[7]);  /* 089bde07 MOV EBX,dword ptr [EDI] */
    c->eip = 0x89bde07u; recomp_jump(c, 0x89bde09u); return;
return; }
case 0x89bde09u: {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 089bde09 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x89bde09u; recomp_jump(c, 0x89bde0cu); return;
return; }
case 0x89bde0cu: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[0]));  /* 089bde0c MOV dword ptr [EBP + -0x18],EAX */
    c->eip = 0x89bde0cu; recomp_jump(c, 0x89bde0fu); return;
return; }
case 0x89bde0fu: {
    c->r[6] = c->r[0];  /* 089bde0f MOV ESI,EAX */
    c->eip = 0x89bde0fu; recomp_jump(c, 0x89bde11u); return;
return; }
case 0x89bde11u: {
    {   /* 089bde11 XOR ECX,ECX */
        uint32_t r_ = (c->r[1] ^ c->r[1]) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde11u; recomp_jump(c, 0x89bde13u); return;
return; }
case 0x89bde13u: {
    c->r[1] = (c->r[1] & 0xffff00ffu) | (((rd8(c->r[3])) & 0xffu) << 8);  /* 089bde13 MOV CH,byte ptr [EBX] */
    c->eip = 0x89bde13u; recomp_jump(c, 0x89bde15u); return;
return; }
case 0x89bde15u: {
    {   /* 089bde15 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde15u; recomp_jump(c, 0x89bde16u); return;
return; }
case 0x89bde16u: {
    {   /* 089bde16 INC EBX */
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
    c->eip = 0x89bde16u; recomp_jump(c, 0x89bde17u); return;
return; }
case 0x89bde17u: {
    {   /* 089bde17 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde17u; recomp_jump(c, 0x89bde19u); return;
return; }
case 0x89bde19u: {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 089bde19 MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x89bde19u; recomp_jump(c, 0x89bde1cu); return;
return; }
case 0x89bde1cu: {
    if (!c->eflags_zf) { c->eip = 0x89bde1cu; recomp_jump(c, 0x89bde3au); return; }  /* 089bde1c JNE 0x89bde3a */
    c->eip = 0x89bde1cu; recomp_jump(c, 0x89bde1eu); return;
return; }
case 0x89bde1eu: {
    {   /* 089bde1e PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bde1eu; recomp_jump(c, 0x89bde1fu); return;
return; }
default: __builtin_trap(); } }
void fn_089bde1f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bde1fu: {
    {   /* 089bde1f CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x89bde22u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bde1fu; recomp_jump(c, 0x89bde22u); return;
return; }
case 0x89bde22u: {
    {   /* 089bde22 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde22u; recomp_jump(c, 0x89bde24u); return;
return; }
case 0x89bde24u: {
    if (c->eflags_zf) { c->eip = 0x89bde24u; recomp_jump(c, 0x89bdedau); return; }  /* 089bde24 JE 0x89bdeda */
    c->eip = 0x89bde24u; recomp_jump(c, 0x89bde2au); return;
return; }
case 0x89bde2au: {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 089bde2a MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x89bde2au; recomp_jump(c, 0x89bde2du); return;
return; }
case 0x89bde2du: {
    c->r[3] = rd32(c->r[7]);  /* 089bde2d MOV EBX,dword ptr [EDI] */
    c->eip = 0x89bde2du; recomp_jump(c, 0x89bde2fu); return;
return; }
case 0x89bde2fu: {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 089bde2f MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x89bde2fu; recomp_jump(c, 0x89bde32u); return;
return; }
case 0x89bde32u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 089bde32 MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x89bde32u; recomp_jump(c, 0x89bde35u); return;
return; }
case 0x89bde35u: {
    c->r[6] = c->r[1];  /* 089bde35 MOV ESI,ECX */
    c->eip = 0x89bde35u; recomp_jump(c, 0x89bde37u); return;
return; }
case 0x89bde37u: {
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 089bde37 MOV ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x89bde37u; recomp_jump(c, 0x89bde3au); return;
return; }
case 0x89bde3au: {
    c->r[0] = (uint32_t)(rd8(c->r[3]));  /* 089bde3a MOVZX EAX,byte ptr [EBX] */
    c->eip = 0x89bde3au; recomp_jump(c, 0x89bde3du); return;
return; }
case 0x89bde3du: {
    {   /* 089bde3d ADD ECX,EAX */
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
    c->eip = 0x89bde3du; recomp_jump(c, 0x89bde3fu); return;
return; }
case 0x89bde3fu: {
    {   /* 089bde3f DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde3fu; recomp_jump(c, 0x89bde40u); return;
return; }
case 0x89bde40u: {
    {   /* 089bde40 SUB ECX,0x2 */
        uint32_t a_ = c->r[1], b_ = 0x2u;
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
    c->eip = 0x89bde40u; recomp_jump(c, 0x89bde43u); return;
return; }
case 0x89bde43u: {
    {   /* 089bde43 INC EBX */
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
    c->eip = 0x89bde43u; recomp_jump(c, 0x89bde44u); return;
return; }
case 0x89bde44u: {
    {   /* 089bde44 CMP ECX,0xe */
        uint32_t a_ = c->r[1], b_ = 0xeu;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde44u; recomp_jump(c, 0x89bde47u); return;
return; }
case 0x89bde47u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 089bde47 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x89bde47u; recomp_jump(c, 0x89bde4au); return;
return; }
case 0x89bde4au: {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 089bde4a MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x89bde4au; recomp_jump(c, 0x89bde4du); return;
return; }
case 0x89bde4du: {
    if (c->eflags_sf != c->eflags_of) { c->eip = 0x89bde4du; recomp_jump(c, 0x89bde58u); return; }  /* 089bde4d JL 0x89bde58 */
    c->eip = 0x89bde4du; recomp_jump(c, 0x89bde4fu); return;
return; }
case 0x89bde4fu: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(0xeu));  /* 089bde4f MOV dword ptr [EBP + -0x1c],0xe */
    c->eip = 0x89bde4fu; recomp_jump(c, 0x89bde56u); return;
return; }
case 0x89bde56u: {
    c->eip = 0x89bde56u; recomp_jump(c, 0x89bde65u); return;  /* 089bde56 JMP 0x89bde65 */
return; }
case 0x89bde58u: {
    {   /* 089bde58 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde58u; recomp_jump(c, 0x89bde5au); return;
return; }
case 0x89bde5au: {
    {   /* 089bde5a TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde5au; recomp_jump(c, 0x89bde5cu); return;
return; }
case 0x89bde5cu: {
    c->r[0] = (c->r[0] & 0xffffff00u) | ((((c->eflags_zf || c->eflags_sf != c->eflags_of)) ? 1u : 0u) & 0xffu);  /* 089bde5c SETLE AL */
    c->eip = 0x89bde5cu; recomp_jump(c, 0x89bde5fu); return;
return; }
case 0x89bde5fu: {
    {   /* 089bde5f DEC EAX */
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
    c->eip = 0x89bde5fu; recomp_jump(c, 0x89bde60u); return;
return; }
case 0x89bde60u: {
    {   /* 089bde60 AND EAX,ECX */
        uint32_t r_ = (c->r[0] & c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde60u; recomp_jump(c, 0x89bde62u); return;
return; }
case 0x89bde62u: {
    wr32((c->r[5] + 0xffffffe4u), (uint32_t)(c->r[0]));  /* 089bde62 MOV dword ptr [EBP + -0x1c],EAX */
    c->eip = 0x89bde62u; recomp_jump(c, 0x89bde65u); return;
return; }
case 0x89bde65u: {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 089bde65 MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x89bde65u; recomp_jump(c, 0x89bde68u); return;
return; }
case 0x89bde68u: {
    {   /* 089bde68 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde68u; recomp_jump(c, 0x89bde6au); return;
return; }
case 0x89bde6au: {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(0x0u));  /* 089bde6a MOV dword ptr [EBP + -0x28],0x0 */
    c->eip = 0x89bde6au; recomp_jump(c, 0x89bde71u); return;
return; }
case 0x89bde71u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89bde71u; recomp_jump(c, 0x89bdeabu); return; }  /* 089bde71 JBE 0x89bdeab */
    c->eip = 0x89bde71u; recomp_jump(c, 0x89bde73u); return;
return; }
case 0x89bde73u: {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 089bde73 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x89bde73u; recomp_jump(c, 0x89bde76u); return;
return; }
case 0x89bde76u: {
    {   /* 089bde76 TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde76u; recomp_jump(c, 0x89bde78u); return;
return; }
default: __builtin_trap(); } }
void fn_089bde78(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bde78u: {
    if (!c->eflags_zf) { c->eip = 0x89bde78u; recomp_jump(c, 0x89bde92u); return; }  /* 089bde78 JNE 0x89bde92 */
    c->eip = 0x89bde78u; recomp_jump(c, 0x89bde7au); return;
return; }
case 0x89bde7au: {
    {   /* 089bde7a PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bde7au; recomp_jump(c, 0x89bde7bu); return;
return; }
case 0x89bde7bu: {
    {   /* 089bde7b CALL dword ptr [EDI + 0xc] */
        uint32_t t_ = rd32((c->r[7] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], 0x89bde7eu);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bde7bu; recomp_jump(c, 0x89bde7eu); return;
return; }
case 0x89bde7eu: {
    {   /* 089bde7e TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde7eu; recomp_jump(c, 0x89bde80u); return;
return; }
case 0x89bde80u: {
    if (c->eflags_zf) { c->eip = 0x89bde80u; recomp_jump(c, 0x89bdedau); return; }  /* 089bde80 JE 0x89bdeda */
    c->eip = 0x89bde80u; recomp_jump(c, 0x89bde82u); return;
return; }
case 0x89bde82u: {
    c->r[1] = rd32((c->r[7] + 0x4u));  /* 089bde82 MOV ECX,dword ptr [EDI + 0x4] */
    c->eip = 0x89bde82u; recomp_jump(c, 0x89bde85u); return;
return; }
case 0x89bde85u: {
    c->r[3] = rd32(c->r[7]);  /* 089bde85 MOV EBX,dword ptr [EDI] */
    c->eip = 0x89bde85u; recomp_jump(c, 0x89bde87u); return;
return; }
case 0x89bde87u: {
    c->r[0] = rd32((c->r[5] + 0xffffffd8u));  /* 089bde87 MOV EAX,dword ptr [EBP + -0x28] */
    c->eip = 0x89bde87u; recomp_jump(c, 0x89bde8au); return;
return; }
case 0x89bde8au: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[1]));  /* 089bde8a MOV dword ptr [EBP + -0x18],ECX */
    c->eip = 0x89bde8au; recomp_jump(c, 0x89bde8du); return;
return; }
case 0x89bde8du: {
    c->r[6] = c->r[1];  /* 089bde8d MOV ESI,ECX */
    c->eip = 0x89bde8du; recomp_jump(c, 0x89bde8fu); return;
return; }
case 0x89bde8fu: {
    c->r[1] = rd32((c->r[5] + 0xffffffdcu));  /* 089bde8f MOV ECX,dword ptr [EBP + -0x24] */
    c->eip = 0x89bde8fu; recomp_jump(c, 0x89bde92u); return;
return; }
case 0x89bde92u: {
    c->r[2] = (c->r[2] & 0xffffff00u) | ((rd8(c->r[3])) & 0xffu);  /* 089bde92 MOV DL,byte ptr [EBX] */
    c->eip = 0x89bde92u; recomp_jump(c, 0x89bde94u); return;
return; }
case 0x89bde94u: {
    {   /* 089bde94 DEC ESI */
        uint32_t a_ = c->r[6], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bde94u; recomp_jump(c, 0x89bde95u); return;
return; }
case 0x89bde95u: {
    wr8((c->r[5] + c->r[0] + 0xffffffecu), (uint8_t)((uint8_t)c->r[2]));  /* 089bde95 MOV byte ptr [EBP + EAX*0x1 + -0x14],DL */
    c->eip = 0x89bde95u; recomp_jump(c, 0x89bde99u); return;
return; }
case 0x89bde99u: {
    c->r[2] = rd32((c->r[5] + 0xffffffe4u));  /* 089bde99 MOV EDX,dword ptr [EBP + -0x1c] */
    c->eip = 0x89bde99u; recomp_jump(c, 0x89bde9cu); return;
return; }
case 0x89bde9cu: {
    {   /* 089bde9c INC EBX */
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
    c->eip = 0x89bde9cu; recomp_jump(c, 0x89bde9du); return;
return; }
case 0x89bde9du: {
    {   /* 089bde9d INC EAX */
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
    c->eip = 0x89bde9du; recomp_jump(c, 0x89bde9eu); return;
return; }
case 0x89bde9eu: {
    {   /* 089bde9e CMP EAX,EDX */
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
    c->eip = 0x89bde9eu; recomp_jump(c, 0x89bdea0u); return;
return; }
case 0x89bdea0u: {
    c->r[2] = rd32((c->r[5] + 0xffffffe0u));  /* 089bdea0 MOV EDX,dword ptr [EBP + -0x20] */
    c->eip = 0x89bdea0u; recomp_jump(c, 0x89bdea3u); return;
return; }
case 0x89bdea3u: {
    wr32((c->r[5] + 0xffffffe8u), (uint32_t)(c->r[6]));  /* 089bdea3 MOV dword ptr [EBP + -0x18],ESI */
    c->eip = 0x89bdea3u; recomp_jump(c, 0x89bdea6u); return;
return; }
case 0x89bdea6u: {
    wr32((c->r[5] + 0xffffffd8u), (uint32_t)(c->r[0]));  /* 089bdea6 MOV dword ptr [EBP + -0x28],EAX */
    c->eip = 0x89bdea6u; recomp_jump(c, 0x89bdea9u); return;
return; }
case 0x89bdea9u: {
    if (c->eflags_cf) { c->eip = 0x89bdea9u; recomp_jump(c, 0x89bde76u); return; }  /* 089bdea9 JB 0x89bde76 */
    c->eip = 0x89bdea9u; recomp_jump(c, 0x89bdeabu); return;
return; }
case 0x89bdeabu: {
    {   /* 089bdeab SUB ECX,dword ptr [EBP + -0x1c] */
        uint32_t a_ = c->r[1], b_ = rd32((c->r[5] + 0xffffffe4u));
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
    c->eip = 0x89bdeabu; recomp_jump(c, 0x89bdeaeu); return;
return; }
case 0x89bdeaeu: {
    c->r[0] = rd32((c->r[2] + 0x1a4u));  /* 089bdeae MOV EAX,dword ptr [EDX + 0x1a4] */
    c->eip = 0x89bdeaeu; recomp_jump(c, 0x89bdeb4u); return;
return; }
case 0x89bdeb4u: {
    {   /* 089bdeb4 SUB EAX,0xe0 */
        uint32_t a_ = c->r[0], b_ = 0xe0u;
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
    c->eip = 0x89bdeb4u; recomp_jump(c, 0x89bdeb9u); return;
return; }
case 0x89bdeb9u: {
    wr32((c->r[5] + 0xffffffdcu), (uint32_t)(c->r[1]));  /* 089bdeb9 MOV dword ptr [EBP + -0x24],ECX */
    c->eip = 0x89bdeb9u; recomp_jump(c, 0x89bdebcu); return;
return; }
case 0x89bdebcu: {
    if (c->eflags_zf) { c->eip = 0x89bdebcu; recomp_jump(c, 0x89bdefdu); return; }  /* 089bdebc JE 0x89bdefd */
    c->eip = 0x89bdebcu; recomp_jump(c, 0x89bdebeu); return;
return; }
case 0x89bdebeu: {
    {   /* 089bdebe SUB EAX,0xe */
        uint32_t a_ = c->r[0], b_ = 0xeu;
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
    c->eip = 0x89bdebeu; recomp_jump(c, 0x89bdec1u); return;
return; }
case 0x89bdec1u: {
    if (c->eflags_zf) { c->eip = 0x89bdec1u; recomp_jump(c, 0x89bdeedu); return; }  /* 089bdec1 JE 0x89bdeed */
    c->eip = 0x89bdec1u; recomp_jump(c, 0x89bdec3u); return;
return; }
case 0x89bdec3u: {
    c->r[0] = rd32(c->r[2]);  /* 089bdec3 MOV EAX,dword ptr [EDX] */
    c->eip = 0x89bdec3u; recomp_jump(c, 0x89bdec5u); return;
return; }
case 0x89bdec5u: {
    c->r[1] = rd32((c->r[2] + 0x1a4u));  /* 089bdec5 MOV ECX,dword ptr [EDX + 0x1a4] */
    c->eip = 0x89bdec5u; recomp_jump(c, 0x89bdecbu); return;
return; }
case 0x89bdecbu: {
    wr32((c->r[0] + 0x14u), (uint32_t)(0x44u));  /* 089bdecb MOV dword ptr [EAX + 0x14],0x44 */
    c->eip = 0x89bdecbu; recomp_jump(c, 0x89bded2u); return;
return; }
default: __builtin_trap(); } }
void fn_089bded2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bded2u: {
    {   /* 089bded2 PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bded2u; recomp_jump(c, 0x89bded3u); return;
return; }
case 0x89bded3u: {
    wr32((c->r[0] + 0x18u), (uint32_t)(c->r[1]));  /* 089bded3 MOV dword ptr [EAX + 0x18],ECX */
    c->eip = 0x89bded3u; recomp_jump(c, 0x89bded6u); return;
return; }
case 0x89bded6u: {
    {   /* 089bded6 CALL dword ptr [EAX] */
        uint32_t t_ = rd32(c->r[0]);
        c->r[4] -= 4; wr32(c->r[4], 0x89bded8u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bded6u; recomp_jump(c, 0x89bded8u); return;
return; }
case 0x89bded8u: {
    c->eip = 0x89bded8u; recomp_jump(c, 0x89bdf10u); return;  /* 089bded8 JMP 0x89bdf10 */
return; }
case 0x89bdedau: {
    {   /* 089bdeda POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89bdedau; recomp_jump(c, 0x89bdedbu); return;
return; }
case 0x89bdedbu: {
    {   /* 089bdedb POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89bdedbu; recomp_jump(c, 0x89bdedcu); return;
return; }
case 0x89bdedcu: {
    {   /* 089bdedc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdedcu; recomp_jump(c, 0x89bdedeu); return;
return; }
case 0x89bdedeu: {
    {   /* 089bdede POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdedeu; recomp_jump(c, 0x89bdedfu); return;
return; }
case 0x89bdedfu: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 089bdedf MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x89bdedfu; recomp_jump(c, 0x89bdee2u); return;
return; }
case 0x89bdee2u: {
    {   /* 089bdee2 CALL 0x89f059d */
        c->r[4] -= 4; wr32(c->r[4], 0x89bdee7u);
        recomp_call(c, 0x89f059du);
    }
    c->eip = 0x89bdee2u; recomp_jump(c, 0x89bdee7u); return;
return; }
case 0x89bdee7u: {
    c->r[4] = c->r[5];  /* 089bdee7 MOV ESP,EBP */
    c->eip = 0x89bdee7u; recomp_jump(c, 0x89bdee9u); return;
return; }
case 0x89bdee9u: {
    {   /* 089bdee9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89bdee9u; recomp_jump(c, 0x89bdeeau); return;
return; }
case 0x89bdeeau: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 089bdeea RET 0x4 */
return; }
case 0x89bdeedu: {
    {   /* 089bdeed PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdeedu; recomp_jump(c, 0x89bdeeeu); return;
return; }
case 0x89bdeeeu: {
    c->r[1] = rd32((c->r[5] + 0xffffffe4u));  /* 089bdeee MOV ECX,dword ptr [EBP + -0x1c] */
    c->eip = 0x89bdeeeu; recomp_jump(c, 0x89bdef1u); return;
return; }
case 0x89bdef1u: {
    c->r[0] = (c->r[5] + 0xffffffecu);  /* 089bdef1 LEA EAX,dword ptr [EBP + -0x14] */
    c->eip = 0x89bdef1u; recomp_jump(c, 0x89bdef4u); return;
return; }
case 0x89bdef4u: {
    c->r[6] = c->r[2];  /* 089bdef4 MOV ESI,EDX */
    c->eip = 0x89bdef4u; recomp_jump(c, 0x89bdef6u); return;
return; }
case 0x89bdef6u: {
    {   /* 089bdef6 CALL 0x89bdd20 */
        c->r[4] -= 4; wr32(c->r[4], 0x89bdefbu);
        recomp_call(c, 0x89bdd20u);
    }
    c->eip = 0x89bdef6u; recomp_jump(c, 0x89bdefbu); return;
return; }
case 0x89bdefbu: {
    c->eip = 0x89bdefbu; recomp_jump(c, 0x89bdf0du); return;  /* 089bdefb JMP 0x89bdf0d */
return; }
case 0x89bdefdu: {
    c->r[0] = rd32((c->r[5] + 0xffffffe4u));  /* 089bdefd MOV EAX,dword ptr [EBP + -0x1c] */
    c->eip = 0x89bdefdu; recomp_jump(c, 0x89bdf00u); return;
return; }
case 0x89bdf00u: {
    c->r[7] = (c->r[5] + 0xffffffecu);  /* 089bdf00 LEA EDI,dword ptr [EBP + -0x14] */
    c->eip = 0x89bdf00u; recomp_jump(c, 0x89bdf03u); return;
return; }
case 0x89bdf03u: {
    c->r[6] = c->r[2];  /* 089bdf03 MOV ESI,EDX */
    c->eip = 0x89bdf03u; recomp_jump(c, 0x89bdf05u); return;
return; }
case 0x89bdf05u: {
    {   /* 089bdf05 CALL 0x89bdb40 */
        c->r[4] -= 4; wr32(c->r[4], 0x89bdf0au);
        recomp_call(c, 0x89bdb40u);
    }
    c->eip = 0x89bdf05u; recomp_jump(c, 0x89bdf0au); return;
return; }
case 0x89bdf0au: {
    c->r[7] = rd32((c->r[5] + 0xffffffd4u));  /* 089bdf0a MOV EDI,dword ptr [EBP + -0x2c] */
    c->eip = 0x89bdf0au; recomp_jump(c, 0x89bdf0du); return;
return; }
case 0x89bdf0du: {
    c->r[6] = rd32((c->r[5] + 0xffffffe8u));  /* 089bdf0d MOV ESI,dword ptr [EBP + -0x18] */
    c->eip = 0x89bdf0du; recomp_jump(c, 0x89bdf10u); return;
return; }
case 0x89bdf10u: {
    c->r[0] = rd32((c->r[5] + 0xffffffdcu));  /* 089bdf10 MOV EAX,dword ptr [EBP + -0x24] */
    c->eip = 0x89bdf10u; recomp_jump(c, 0x89bdf13u); return;
return; }
case 0x89bdf13u: {
    {   /* 089bdf13 TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89bdf13u; recomp_jump(c, 0x89bdf15u); return;
return; }
case 0x89bdf15u: {
    wr32(c->r[7], (uint32_t)(c->r[3]));  /* 089bdf15 MOV dword ptr [EDI],EBX */
    c->eip = 0x89bdf15u; recomp_jump(c, 0x89bdf17u); return;
return; }
case 0x89bdf17u: {
    wr32((c->r[7] + 0x4u), (uint32_t)(c->r[6]));  /* 089bdf17 MOV dword ptr [EDI + 0x4],ESI */
    c->eip = 0x89bdf17u; recomp_jump(c, 0x89bdf1au); return;
return; }
case 0x89bdf1au: {
    if ((c->eflags_zf || c->eflags_sf != c->eflags_of)) { c->eip = 0x89bdf1au; recomp_jump(c, 0x89bdf27u); return; }  /* 089bdf1a JLE 0x89bdf27 */
    c->eip = 0x89bdf1au; recomp_jump(c, 0x89bdf1cu); return;
return; }
case 0x89bdf1cu: {
    c->r[1] = rd32((c->r[5] + 0xffffffe0u));  /* 089bdf1c MOV ECX,dword ptr [EBP + -0x20] */
    c->eip = 0x89bdf1cu; recomp_jump(c, 0x89bdf1fu); return;
return; }
case 0x89bdf1fu: {
    c->r[2] = rd32((c->r[1] + 0x18u));  /* 089bdf1f MOV EDX,dword ptr [ECX + 0x18] */
    c->eip = 0x89bdf1fu; recomp_jump(c, 0x89bdf22u); return;
return; }
default: __builtin_trap(); } }
void fn_089bdf22(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89bdf22u: {
    {   /* 089bdf22 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdf22u; recomp_jump(c, 0x89bdf23u); return;
return; }
case 0x89bdf23u: {
    {   /* 089bdf23 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89bdf23u; recomp_jump(c, 0x89bdf24u); return;
return; }
case 0x89bdf24u: {
    {   /* 089bdf24 CALL dword ptr [EDX + 0x10] */
        uint32_t t_ = rd32((c->r[2] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], 0x89bdf27u);
        if (t_ - GUEST_SHIM_BASE < GUEST_SHIM_END - GUEST_SHIM_BASE && !recomp_frame_watch) recomp_shim_call(c, t_); else recomp_call(c, t_);
    }
    c->eip = 0x89bdf24u; recomp_jump(c, 0x89bdf27u); return;
return; }
case 0x89bdf27u: {
    c->r[1] = rd32((c->r[5] + 0xfffffffcu));  /* 089bdf27 MOV ECX,dword ptr [EBP + -0x4] */
    c->eip = 0x89bdf27u; recomp_jump(c, 0x89bdf2au); return;
return; }
case 0x89bdf2au: {
    {   /* 089bdf2a POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89bdf2au; recomp_jump(c, 0x89bdf2bu); return;
return; }
case 0x89bdf2bu: {
    {   /* 089bdf2b POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89bdf2bu; recomp_jump(c, 0x89bdf2cu); return;
return; }
case 0x89bdf2cu: {
    c->r[0] = 0x1u;  /* 089bdf2c MOV EAX,0x1 */
    c->eip = 0x89bdf2cu; recomp_jump(c, 0x89bdf31u); return;
return; }
case 0x89bdf31u: {
    {   /* 089bdf31 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89bdf31u; recomp_jump(c, 0x89bdf32u); return;
return; }
case 0x89bdf32u: {
    {   /* 089bdf32 CALL 0x89f059d */
        c->r[4] -= 4; wr32(c->r[4], 0x89bdf37u);
        recomp_call(c, 0x89f059du);
    }
    c->eip = 0x89bdf32u; recomp_jump(c, 0x89bdf37u); return;
return; }
case 0x89bdf37u: {
    c->r[4] = c->r[5];  /* 089bdf37 MOV ESP,EBP */
    c->eip = 0x89bdf37u; recomp_jump(c, 0x89bdf39u); return;
return; }
case 0x89bdf39u: {
    {   /* 089bdf39 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89bdf39u; recomp_jump(c, 0x89bdf3au); return;
return; }
case 0x89bdf3au: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 089bdf3a RET 0x4 */
return; }
case 0x89d15e8u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 089d15e8 RET 0x8 */
return; }
case 0x89d15f0u: {
    c->eip = rd32(c->r[4]); c->r[4] += 24u; recomp_return(c); return;  /* 089d15f0 RET 0x14 */
return; }
case 0x89d3070u: {
    c->r[7] = c->r[7];  /* 089d3070 MOV EDI,EDI */
    c->eip = 0x89d3070u; recomp_jump(c, 0x89d3072u); return;
return; }
case 0x89d3072u: {
    {   /* 089d3072 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d3072u; recomp_jump(c, 0x89d3073u); return;
return; }
case 0x89d3073u: {
    c->r[5] = c->r[4];  /* 089d3073 MOV EBP,ESP */
    c->eip = 0x89d3073u; recomp_jump(c, 0x89d3075u); return;
return; }
case 0x89d3075u: {
    {   /* 089d3075 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d3075u; recomp_jump(c, 0x89d3076u); return;
return; }
case 0x89d3076u: {
    {   /* 089d3076 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d3076u; recomp_jump(c, 0x89d3077u); return;
return; }
case 0x89d3077u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089d3077 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89d3077u; recomp_jump(c, 0x89d307au); return;
return; }
case 0x89d307au: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 089d307a MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x89d307au; recomp_jump(c, 0x89d307du); return;
return; }
case 0x89d307du: {
    {   /* 089d307d PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d307du; recomp_jump(c, 0x89d307eu); return;
return; }
case 0x89d307eu: {
    {   /* 089d307e PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d307eu; recomp_jump(c, 0x89d307fu); return;
return; }
case 0x89d307fu: {
    c->r[6] = rd32(c->r[1]);  /* 089d307f MOV ESI,dword ptr [ECX] */
    c->eip = 0x89d307fu; recomp_jump(c, 0x89d3081u); return;
return; }
case 0x89d3081u: {
    {   /* 089d3081 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d3081u; recomp_jump(c, 0x89d3082u); return;
return; }
case 0x89d3082u: {
    c->r[7] = rd32((c->r[0] + 0x70u));  /* 089d3082 MOV EDI,dword ptr [EAX + 0x70] */
    c->eip = 0x89d3082u; recomp_jump(c, 0x89d3085u); return;
return; }
case 0x89d3085u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089d3085 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89d3085u; recomp_jump(c, 0x89d3088u); return;
return; }
case 0x89d3088u: {
    c->r[0] = rd32(c->r[0]);  /* 089d3088 MOV EAX,dword ptr [EAX] */
    c->eip = 0x89d3088u; recomp_jump(c, 0x89d308au); return;
return; }
case 0x89d308au: {
    c->r[1] = rd32((c->r[0] + 0x4u));  /* 089d308a MOV ECX,dword ptr [EAX + 0x4] */
    c->eip = 0x89d308au; recomp_jump(c, 0x89d308du); return;
return; }
case 0x89d308du: {
    c->r[2] = rd32((c->r[1] + 0x10u));  /* 089d308d MOV EDX,dword ptr [ECX + 0x10] */
    c->eip = 0x89d308du; recomp_jump(c, 0x89d3090u); return;
return; }
case 0x89d3090u: {
    {   /* 089d3090 CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d3090u; recomp_jump(c, 0x89d3092u); return;
return; }
case 0x89d3092u: {
    c->r[1] = rd32((c->r[6] + 0x4u));  /* 089d3092 MOV ECX,dword ptr [ESI + 0x4] */
    c->eip = 0x89d3092u; recomp_jump(c, 0x89d3095u); return;
return; }
default: __builtin_trap(); } }
void fn_089d3095(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89d3095u: {
    if (!c->eflags_zf) { c->eip = 0x89d3095u; recomp_jump(c, 0x89d30e8u); return; }  /* 089d3095 JNE 0x89d30e8 */
    c->eip = 0x89d3095u; recomp_jump(c, 0x89d3097u); return;
return; }
case 0x89d3097u: {
    c->r[3] = rd32((c->r[1] + 0x10u));  /* 089d3097 MOV EBX,dword ptr [ECX + 0x10] */
    c->eip = 0x89d3097u; recomp_jump(c, 0x89d309au); return;
return; }
case 0x89d309au: {
    {   /* 089d309a CMP EBX,EDI */
        uint32_t a_ = c->r[3], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d309au; recomp_jump(c, 0x89d309cu); return;
return; }
case 0x89d309cu: {
    if (!c->eflags_zf) { c->eip = 0x89d309cu; recomp_jump(c, 0x89d30d6u); return; }  /* 089d309c JNE 0x89d30d6 */
    c->eip = 0x89d309cu; recomp_jump(c, 0x89d309eu); return;
return; }
case 0x89d309eu: {
    c->r[1] = rd32((c->r[0] + 0x10u));  /* 089d309e MOV ECX,dword ptr [EAX + 0x10] */
    c->eip = 0x89d309eu; recomp_jump(c, 0x89d30a1u); return;
return; }
case 0x89d30a1u: {
    c->r[6] = rd32((c->r[6] + 0x10u));  /* 089d30a1 MOV ESI,dword ptr [ESI + 0x10] */
    c->eip = 0x89d30a1u; recomp_jump(c, 0x89d30a4u); return;
return; }
case 0x89d30a4u: {
    fpush(c, rdf64((c->r[1] + 0x28u)));  /* 089d30a4 FLD double ptr [ECX + 0x28] */
    c->eip = 0x89d30a4u; recomp_jump(c, 0x89d30a7u); return;
return; }
case 0x89d30a7u: {
    {   /* 089d30a7 FCOMP double ptr [ESI + 0x28] */
        fcom(c, ST(c, 0), rdf64((c->r[6] + 0x28u)));
        fdrop(c);
    }
    c->eip = 0x89d30a7u; recomp_jump(c, 0x89d30aau); return;
return; }
case 0x89d30aau: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 089d30aa FNSTSW AX */
    c->eip = 0x89d30aau; recomp_jump(c, 0x89d30acu); return;
return; }
case 0x89d30acu: {
    {   /* 089d30ac TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d30acu; recomp_jump(c, 0x89d30afu); return;
return; }
case 0x89d30afu: {
    if (!c->eflags_pf) { c->eip = 0x89d30afu; recomp_jump(c, 0x89d30d2u); return; }  /* 089d30af JNP 0x89d30d2 */
    c->eip = 0x89d30afu; recomp_jump(c, 0x89d30b1u); return;
return; }
case 0x89d30b1u: {
    fpush(c, rdf64((c->r[6] + 0x28u)));  /* 089d30b1 FLD double ptr [ESI + 0x28] */
    c->eip = 0x89d30b1u; recomp_jump(c, 0x89d30b4u); return;
return; }
case 0x89d30b4u: {
    fpush(c, rdf64((c->r[1] + 0x28u)));  /* 089d30b4 FLD double ptr [ECX + 0x28] */
    c->eip = 0x89d30b4u; recomp_jump(c, 0x89d30b7u); return;
return; }
case 0x89d30b7u: {
    {   /* 089d30b7 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x89d30b7u; recomp_jump(c, 0x89d30b9u); return;
return; }
case 0x89d30b9u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 089d30b9 FNSTSW AX */
    c->eip = 0x89d30b9u; recomp_jump(c, 0x89d30bbu); return;
return; }
case 0x89d30bbu: {
    {   /* 089d30bb TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d30bbu; recomp_jump(c, 0x89d30beu); return;
return; }
case 0x89d30beu: {
    if (c->eflags_pf) { c->eip = 0x89d30beu; recomp_jump(c, 0x89d30cdu); return; }  /* 089d30be JP 0x89d30cd */
    c->eip = 0x89d30beu; recomp_jump(c, 0x89d30c0u); return;
return; }
case 0x89d30c0u: {
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 089d30c0 FLD double ptr [ECX + 0x30] */
    c->eip = 0x89d30c0u; recomp_jump(c, 0x89d30c3u); return;
return; }
case 0x89d30c3u: {
    {   /* 089d30c3 FCOMP double ptr [ESI + 0x30] */
        fcom(c, ST(c, 0), rdf64((c->r[6] + 0x30u)));
        fdrop(c);
    }
    c->eip = 0x89d30c3u; recomp_jump(c, 0x89d30c6u); return;
return; }
case 0x89d30c6u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 089d30c6 FNSTSW AX */
    c->eip = 0x89d30c6u; recomp_jump(c, 0x89d30c8u); return;
return; }
case 0x89d30c8u: {
    {   /* 089d30c8 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d30c8u; recomp_jump(c, 0x89d30cbu); return;
return; }
case 0x89d30cbu: {
    if (!c->eflags_pf) { c->eip = 0x89d30cbu; recomp_jump(c, 0x89d30d2u); return; }  /* 089d30cb JNP 0x89d30d2 */
    c->eip = 0x89d30cbu; recomp_jump(c, 0x89d30cdu); return;
return; }
case 0x89d30cdu: {
    {   /* 089d30cd PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30cdu; recomp_jump(c, 0x89d30ceu); return;
return; }
case 0x89d30ceu: {
    {   /* 089d30ce PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30ceu; recomp_jump(c, 0x89d30cfu); return;
return; }
case 0x89d30cfu: {
    {   /* 089d30cf PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30cfu; recomp_jump(c, 0x89d30d0u); return;
return; }
case 0x89d30d0u: {
    c->eip = 0x89d30d0u; recomp_jump(c, 0x89d30f2u); return;  /* 089d30d0 JMP 0x89d30f2 */
return; }
case 0x89d30d2u: {
    {   /* 089d30d2 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30d2u; recomp_jump(c, 0x89d30d3u); return;
return; }
case 0x89d30d3u: {
    {   /* 089d30d3 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30d3u; recomp_jump(c, 0x89d30d4u); return;
return; }
case 0x89d30d4u: {
    c->eip = 0x89d30d4u; recomp_jump(c, 0x89d30dau); return;  /* 089d30d4 JMP 0x89d30da */
return; }
case 0x89d30d6u: {
    {   /* 089d30d6 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30d6u; recomp_jump(c, 0x89d30d9u); return;
return; }
case 0x89d30d9u: {
    {   /* 089d30d9 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30d9u; recomp_jump(c, 0x89d30dau); return;
return; }
case 0x89d30dau: {
    {   /* 089d30da PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30dau; recomp_jump(c, 0x89d30dbu); return;
return; }
default: __builtin_trap(); } }
void fn_089d30db(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89d30dbu: {
    {   /* 089d30db CALL 0x89d49c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x89d30e0u);
        recomp_call(c, 0x89d49c1u);
    }
    c->eip = 0x89d30dbu; recomp_jump(c, 0x89d30e0u); return;
return; }
case 0x89d30e0u: {
    {   /* 089d30e0 FCOMP double ptr [0x8801c50] */
        fcom(c, ST(c, 0), rdf64(0x8801c50u));
        fdrop(c);
    }
    c->eip = 0x89d30e0u; recomp_jump(c, 0x89d30e6u); return;
return; }
case 0x89d30e6u: {
    c->eip = 0x89d30e6u; recomp_jump(c, 0x89d3127u); return;  /* 089d30e6 JMP 0x89d3127 */
return; }
case 0x89d30e8u: {
    {   /* 089d30e8 CMP dword ptr [ECX + 0x10],EDI */
        uint32_t ad_ = (c->r[1] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d30e8u; recomp_jump(c, 0x89d30ebu); return;
return; }
case 0x89d30ebu: {
    {   /* 089d30eb PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30ebu; recomp_jump(c, 0x89d30eeu); return;
return; }
case 0x89d30eeu: {
    {   /* 089d30ee PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30eeu; recomp_jump(c, 0x89d30efu); return;
return; }
case 0x89d30efu: {
    {   /* 089d30ef PUSH EDX */
        uint32_t v_ = c->r[2];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d30efu; recomp_jump(c, 0x89d30f0u); return;
return; }
case 0x89d30f0u: {
    if (!c->eflags_zf) { c->eip = 0x89d30f0u; recomp_jump(c, 0x89d310du); return; }  /* 089d30f0 JNE 0x89d310d */
    c->eip = 0x89d30f0u; recomp_jump(c, 0x89d30f2u); return;
return; }
case 0x89d30f2u: {
    {   /* 089d30f2 CALL 0x89d49c1 */
        c->r[4] -= 4; wr32(c->r[4], 0x89d30f7u);
        recomp_call(c, 0x89d49c1u);
    }
    c->eip = 0x89d30f2u; recomp_jump(c, 0x89d30f7u); return;
return; }
case 0x89d30f7u: {
    {   /* 089d30f7 FCOMP double ptr [0x8801c50] */
        fcom(c, ST(c, 0), rdf64(0x8801c50u));
        fdrop(c);
    }
    c->eip = 0x89d30f7u; recomp_jump(c, 0x89d30fdu); return;
return; }
case 0x89d30fdu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 089d30fd FNSTSW AX */
    c->eip = 0x89d30fdu; recomp_jump(c, 0x89d30ffu); return;
return; }
case 0x89d30ffu: {
    {   /* 089d30ff TEST AH,0x1 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x1u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d30ffu; recomp_jump(c, 0x89d3102u); return;
return; }
case 0x89d3102u: {
    if (c->eflags_zf) { c->eip = 0x89d3102u; recomp_jump(c, 0x89d312eu); return; }  /* 089d3102 JE 0x89d312e */
    c->eip = 0x89d3102u; recomp_jump(c, 0x89d3104u); return;
return; }
case 0x89d3104u: {
    {   /* 089d3104 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d3104u; recomp_jump(c, 0x89d3106u); return;
return; }
case 0x89d3106u: {
    {   /* 089d3106 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89d3106u; recomp_jump(c, 0x89d3107u); return;
return; }
case 0x89d3107u: {
    {   /* 089d3107 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89d3107u; recomp_jump(c, 0x89d3108u); return;
return; }
case 0x89d3108u: {
    {   /* 089d3108 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89d3108u; recomp_jump(c, 0x89d3109u); return;
return; }
case 0x89d3109u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 089d3109 LEAVE */
    c->eip = 0x89d3109u; recomp_jump(c, 0x89d310au); return;
return; }
case 0x89d310au: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089d310a RET 0xc */
return; }
case 0x89d310du: {
    {   /* 089d310d CALL 0x89d493f */
        c->r[4] -= 4; wr32(c->r[4], 0x89d3112u);
        recomp_call(c, 0x89d493fu);
    }
    c->eip = 0x89d310du; recomp_jump(c, 0x89d3112u); return;
return; }
case 0x89d3112u: {
    {   /* 089d3112 FSTP double ptr [EBP + -0x8] */
        wrf64((c->r[5] + 0xfffffff8u), ST(c, 0));
        fdrop(c);
    }
    c->eip = 0x89d3112u; recomp_jump(c, 0x89d3115u); return;
return; }
case 0x89d3115u: {
    {   /* 089d3115 PUSH dword ptr [ESI + 0x10] */
        uint32_t v_ = rd32((c->r[6] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d3115u; recomp_jump(c, 0x89d3118u); return;
return; }
case 0x89d3118u: {
    c->r[0] = rd32((c->r[6] + 0x4u));  /* 089d3118 MOV EAX,dword ptr [ESI + 0x4] */
    c->eip = 0x89d3118u; recomp_jump(c, 0x89d311bu); return;
return; }
case 0x89d311bu: {
    {   /* 089d311b PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d311bu; recomp_jump(c, 0x89d311cu); return;
return; }
case 0x89d311cu: {
    {   /* 089d311c PUSH dword ptr [EAX + 0x10] */
        uint32_t v_ = rd32((c->r[0] + 0x10u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d311cu; recomp_jump(c, 0x89d311fu); return;
return; }
case 0x89d311fu: {
    {   /* 089d311f CALL 0x89d493f */
        c->r[4] -= 4; wr32(c->r[4], 0x89d3124u);
        recomp_call(c, 0x89d493fu);
    }
    c->eip = 0x89d311fu; recomp_jump(c, 0x89d3124u); return;
return; }
case 0x89d3124u: {
    {   /* 089d3124 FCOMP double ptr [EBP + -0x8] */
        fcom(c, ST(c, 0), rdf64((c->r[5] + 0xfffffff8u)));
        fdrop(c);
    }
    c->eip = 0x89d3124u; recomp_jump(c, 0x89d3127u); return;
return; }
case 0x89d3127u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 089d3127 FNSTSW AX */
    c->eip = 0x89d3127u; recomp_jump(c, 0x89d3129u); return;
return; }
case 0x89d3129u: {
    {   /* 089d3129 TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d3129u; recomp_jump(c, 0x89d312cu); return;
return; }
case 0x89d312cu: {
    if (c->eflags_pf) { c->eip = 0x89d312cu; recomp_jump(c, 0x89d3104u); return; }  /* 089d312c JP 0x89d3104 */
    c->eip = 0x89d312cu; recomp_jump(c, 0x89d312eu); return;
return; }
case 0x89d312eu: {
    {   /* 089d312e XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d312eu; recomp_jump(c, 0x89d3130u); return;
return; }
case 0x89d3130u: {
    {   /* 089d3130 INC EAX */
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
    c->eip = 0x89d3130u; recomp_jump(c, 0x89d3131u); return;
return; }
default: __builtin_trap(); } }
void fn_089d3131(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89d3131u: {
    c->eip = 0x89d3131u; recomp_jump(c, 0x89d3106u); return;  /* 089d3131 JMP 0x89d3106 */
return; }
case 0x89d48fbu: {
    c->r[7] = c->r[7];  /* 089d48fb MOV EDI,EDI */
    c->eip = 0x89d48fbu; recomp_jump(c, 0x89d48fdu); return;
return; }
case 0x89d48fdu: {
    {   /* 089d48fd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d48fdu; recomp_jump(c, 0x89d48feu); return;
return; }
case 0x89d48feu: {
    c->r[5] = c->r[4];  /* 089d48fe MOV EBP,ESP */
    c->eip = 0x89d48feu; recomp_jump(c, 0x89d4900u); return;
return; }
case 0x89d4900u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 089d4900 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x89d4900u; recomp_jump(c, 0x89d4903u); return;
return; }
case 0x89d4903u: {
    c->r[2] = rd32((c->r[5] + 0xcu));  /* 089d4903 MOV EDX,dword ptr [EBP + 0xc] */
    c->eip = 0x89d4903u; recomp_jump(c, 0x89d4906u); return;
return; }
case 0x89d4906u: {
    fpush(c, rdf64((c->r[1] + 0x28u)));  /* 089d4906 FLD double ptr [ECX + 0x28] */
    c->eip = 0x89d4906u; recomp_jump(c, 0x89d4909u); return;
return; }
case 0x89d4909u: {
    {   /* 089d4909 FCOMP double ptr [EDX + 0x28] */
        fcom(c, ST(c, 0), rdf64((c->r[2] + 0x28u)));
        fdrop(c);
    }
    c->eip = 0x89d4909u; recomp_jump(c, 0x89d490cu); return;
return; }
case 0x89d490cu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 089d490c FNSTSW AX */
    c->eip = 0x89d490cu; recomp_jump(c, 0x89d490eu); return;
return; }
case 0x89d490eu: {
    {   /* 089d490e TEST AH,0x5 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x5u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d490eu; recomp_jump(c, 0x89d4911u); return;
return; }
case 0x89d4911u: {
    if (!c->eflags_pf) { c->eip = 0x89d4911u; recomp_jump(c, 0x89d4933u); return; }  /* 089d4911 JNP 0x89d4933 */
    c->eip = 0x89d4911u; recomp_jump(c, 0x89d4913u); return;
return; }
case 0x89d4913u: {
    fpush(c, rdf64((c->r[2] + 0x28u)));  /* 089d4913 FLD double ptr [EDX + 0x28] */
    c->eip = 0x89d4913u; recomp_jump(c, 0x89d4916u); return;
return; }
case 0x89d4916u: {
    fpush(c, rdf64((c->r[1] + 0x28u)));  /* 089d4916 FLD double ptr [ECX + 0x28] */
    c->eip = 0x89d4916u; recomp_jump(c, 0x89d4919u); return;
return; }
case 0x89d4919u: {
    {   /* 089d4919 FUCOMPP */
        fucom(c, ST(c, 0), ST(c, 1));
        fdrop(c);
        fdrop(c);
    }
    c->eip = 0x89d4919u; recomp_jump(c, 0x89d491bu); return;
return; }
case 0x89d491bu: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 089d491b FNSTSW AX */
    c->eip = 0x89d491bu; recomp_jump(c, 0x89d491du); return;
return; }
case 0x89d491du: {
    {   /* 089d491d TEST AH,0x44 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x44u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d491du; recomp_jump(c, 0x89d4920u); return;
return; }
case 0x89d4920u: {
    if (c->eflags_pf) { c->eip = 0x89d4920u; recomp_jump(c, 0x89d492fu); return; }  /* 089d4920 JP 0x89d492f */
    c->eip = 0x89d4920u; recomp_jump(c, 0x89d4922u); return;
return; }
case 0x89d4922u: {
    fpush(c, rdf64((c->r[1] + 0x30u)));  /* 089d4922 FLD double ptr [ECX + 0x30] */
    c->eip = 0x89d4922u; recomp_jump(c, 0x89d4925u); return;
return; }
case 0x89d4925u: {
    {   /* 089d4925 FCOMP double ptr [EDX + 0x30] */
        fcom(c, ST(c, 0), rdf64((c->r[2] + 0x30u)));
        fdrop(c);
    }
    c->eip = 0x89d4925u; recomp_jump(c, 0x89d4928u); return;
return; }
case 0x89d4928u: {
    c->r[0] = (c->r[0] & 0xffff0000u) | fstsw(c);  /* 089d4928 FNSTSW AX */
    c->eip = 0x89d4928u; recomp_jump(c, 0x89d492au); return;
return; }
case 0x89d492au: {
    {   /* 089d492a TEST AH,0x41 */
        uint32_t r_ = ((uint8_t)(c->r[0] >> 8) & 0x41u) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d492au; recomp_jump(c, 0x89d492du); return;
return; }
case 0x89d492du: {
    if (!c->eflags_pf) { c->eip = 0x89d492du; recomp_jump(c, 0x89d4933u); return; }  /* 089d492d JNP 0x89d4933 */
    c->eip = 0x89d492du; recomp_jump(c, 0x89d492fu); return;
return; }
case 0x89d492fu: {
    {   /* 089d492f XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d492fu; recomp_jump(c, 0x89d4931u); return;
return; }
case 0x89d4931u: {
    c->eip = 0x89d4931u; recomp_jump(c, 0x89d4936u); return;  /* 089d4931 JMP 0x89d4936 */
return; }
case 0x89d4933u: {
    {   /* 089d4933 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89d4933u; recomp_jump(c, 0x89d4935u); return;
return; }
case 0x89d4935u: {
    {   /* 089d4935 INC EAX */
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
    c->eip = 0x89d4935u; recomp_jump(c, 0x89d4936u); return;
return; }
case 0x89d4936u: {
    {   /* 089d4936 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89d4936u; recomp_jump(c, 0x89d4937u); return;
return; }
case 0x89d4937u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 089d4937 RET 0x8 */
return; }
case 0x89d5bafu: {
    c->r[7] = c->r[7];  /* 089d5baf MOV EDI,EDI */
    c->eip = 0x89d5bafu; recomp_jump(c, 0x89d5bb1u); return;
return; }
case 0x89d5bb1u: {
    {   /* 089d5bb1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89d5bb1u; recomp_jump(c, 0x89d5bb2u); return;
return; }
case 0x89d5bb2u: {
    c->r[5] = c->r[4];  /* 089d5bb2 MOV EBP,ESP */
    c->eip = 0x89d5bb2u; recomp_jump(c, 0x89d5bb4u); return;
return; }
case 0x89d5bb4u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089d5bb4 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89d5bb4u; recomp_jump(c, 0x89d5bb7u); return;
return; }
default: __builtin_trap(); } }
void fn_089d5bb7(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89d5bb7u: {
    c->r[0] = rd32((c->r[0] + 0x54u));  /* 089d5bb7 MOV EAX,dword ptr [EAX + 0x54] */
    c->eip = 0x89d5bb7u; recomp_jump(c, 0x89d5bbau); return;
return; }
case 0x89d5bbau: {
    {   /* 089d5bba POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89d5bbau; recomp_jump(c, 0x89d5bbbu); return;
return; }
case 0x89d5bbbu: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 089d5bbb RET 0x4 */
return; }
case 0x89ec0b6u: {
    c->r[7] = c->r[7];  /* 089ec0b6 MOV EDI,EDI */
    c->eip = 0x89ec0b6u; recomp_jump(c, 0x89ec0b8u); return;
return; }
case 0x89ec0b8u: {
    {   /* 089ec0b8 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ec0b8u; recomp_jump(c, 0x89ec0b9u); return;
return; }
case 0x89ec0b9u: {
    c->r[3] = c->r[4];  /* 089ec0b9 MOV EBX,ESP */
    c->eip = 0x89ec0b9u; recomp_jump(c, 0x89ec0bbu); return;
return; }
case 0x89ec0bbu: {
    {   /* 089ec0bb PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ec0bbu; recomp_jump(c, 0x89ec0bcu); return;
return; }
case 0x89ec0bcu: {
    {   /* 089ec0bc AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ec0bcu; recomp_jump(c, 0x89ec0bfu); return;
return; }
case 0x89ec0bfu: {
    {   /* 089ec0bf ADD ESP,0x4 */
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
    c->eip = 0x89ec0bfu; recomp_jump(c, 0x89ec0c2u); return;
return; }
case 0x89ec0c2u: {
    {   /* 089ec0c2 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ec0c2u; recomp_jump(c, 0x89ec0c3u); return;
return; }
case 0x89ec0c3u: {
    c->r[5] = c->r[4];  /* 089ec0c3 MOV EBP,ESP */
    c->eip = 0x89ec0c3u; recomp_jump(c, 0x89ec0c5u); return;
return; }
case 0x89ec0c5u: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 089ec0c5 MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x89ec0c5u; recomp_jump(c, 0x89ec0c8u); return;
return; }
case 0x89ec0c8u: {
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 089ec0c8 MOV EAX,dword ptr [EBX + 0x10] */
    c->eip = 0x89ec0c8u; recomp_jump(c, 0x89ec0cbu); return;
return; }
case 0x89ec0cbu: {
    {   /* 089ec0cb MOVUPS XMM0,xmmword ptr [ECX] */
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        uint32_t s2_ = rd32(c->r[1] + 8u);
        uint32_t s3_ = rd32(c->r[1] + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ec0cbu; recomp_jump(c, 0x89ec0ceu); return;
return; }
case 0x89ec0ceu: {
    {   /* 089ec0ce SUB ESP,0x10 */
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
    c->eip = 0x89ec0ceu; recomp_jump(c, 0x89ec0d1u); return;
return; }
case 0x89ec0d1u: {
    {   /* 089ec0d1 TEST AL,0xf */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ec0d1u; recomp_jump(c, 0x89ec0d3u); return;
return; }
case 0x89ec0d3u: {
    {   /* 089ec0d3 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec0d3u; recomp_jump(c, 0x89ec0d6u); return;
return; }
case 0x89ec0d6u: {
    {   /* 089ec0d6 SHUFPS XMM1,XMM0,0xff */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d3_;
        c->xmm[1][1] = d3_;
        c->xmm[1][2] = s3_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec0d6u; recomp_jump(c, 0x89ec0dau); return;
return; }
case 0x89ec0dau: {
    if (!c->eflags_zf) { c->eip = 0x89ec0dau; recomp_jump(c, 0x89ec10eu); return; }  /* 089ec0da JNE 0x89ec10e */
    c->eip = 0x89ec0dau; recomp_jump(c, 0x89ec0dcu); return;
return; }
case 0x89ec0dcu: {
    {   /* 089ec0dc MOVAPS XMM2,xmmword ptr [EAX + 0x30] */
        uint32_t s0_ = rd32((c->r[0] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x30u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x30u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x30u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ec0dcu; recomp_jump(c, 0x89ec0e0u); return;
return; }
case 0x89ec0e0u: {
    {   /* 089ec0e0 MOVAPS XMM3,xmmword ptr [EAX + 0x20] */
        uint32_t s0_ = rd32((c->r[0] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x20u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x20u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x20u) + 12u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ec0e0u; recomp_jump(c, 0x89ec0e4u); return;
return; }
case 0x89ec0e4u: {
    {   /* 089ec0e4 MULPS XMM2,XMM1 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec0e4u; recomp_jump(c, 0x89ec0e7u); return;
return; }
case 0x89ec0e7u: {
    {   /* 089ec0e7 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec0e7u; recomp_jump(c, 0x89ec0eau); return;
return; }
case 0x89ec0eau: {
    {   /* 089ec0ea SHUFPS XMM1,XMM0,0xaa */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d2_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s2_;
    }
    c->eip = 0x89ec0eau; recomp_jump(c, 0x89ec0eeu); return;
return; }
case 0x89ec0eeu: {
    {   /* 089ec0ee MULPS XMM3,XMM1 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec0eeu; recomp_jump(c, 0x89ec0f1u); return;
return; }
case 0x89ec0f1u: {
    {   /* 089ec0f1 ADDPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec0f1u; recomp_jump(c, 0x89ec0f4u); return;
return; }
case 0x89ec0f4u: {
    {   /* 089ec0f4 MOVAPS XMM2,xmmword ptr [EAX + 0x10] */
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x10u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x10u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ec0f4u; recomp_jump(c, 0x89ec0f8u); return;
return; }
case 0x89ec0f8u: {
    {   /* 089ec0f8 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec0f8u; recomp_jump(c, 0x89ec0fbu); return;
return; }
case 0x89ec0fbu: {
    {   /* 089ec0fb SHUFPS XMM1,XMM0,0x55 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d1_;
        c->xmm[1][2] = s1_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89ec0fbu; recomp_jump(c, 0x89ec0ffu); return;
return; }
case 0x89ec0ffu: {
    {   /* 089ec0ff MULPS XMM2,XMM1 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec0ffu; recomp_jump(c, 0x89ec102u); return;
return; }
case 0x89ec102u: {
    {   /* 089ec102 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec102u; recomp_jump(c, 0x89ec105u); return;
return; }
case 0x89ec105u: {
    {   /* 089ec105 SHUFPS XMM1,XMM0,0x0 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d0_;
        c->xmm[1][1] = d0_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ec105u; recomp_jump(c, 0x89ec109u); return;
return; }
default: __builtin_trap(); } }
void fn_089ec109(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ec109u: {
    {   /* 089ec109 MOVAPS XMM0,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ec109u; recomp_jump(c, 0x89ec10cu); return;
return; }
case 0x89ec10cu: {
    c->eip = 0x89ec10cu; recomp_jump(c, 0x89ec15eu); return;  /* 089ec10c JMP 0x89ec15e */
return; }
case 0x89ec10eu: {
    {   /* 089ec10e MOVAPS XMM2,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ec10eu; recomp_jump(c, 0x89ec112u); return;
return; }
case 0x89ec112u: {
    {   /* 089ec112 MOVLPS XMM2,qword ptr [EAX + 0x30] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x30u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x89ec112u; recomp_jump(c, 0x89ec116u); return;
return; }
case 0x89ec116u: {
    {   /* 089ec116 MOVHPS XMM2,qword ptr [EAX + 0x38] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x38u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x38u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89ec116u; recomp_jump(c, 0x89ec11au); return;
return; }
case 0x89ec11au: {
    {   /* 089ec11a MOVAPS XMM3,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ec11au; recomp_jump(c, 0x89ec11eu); return;
return; }
case 0x89ec11eu: {
    {   /* 089ec11e MOVLPS XMM3,qword ptr [EAX + 0x20] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[0] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x20u) + 4u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
    }
    c->eip = 0x89ec11eu; recomp_jump(c, 0x89ec122u); return;
return; }
case 0x89ec122u: {
    {   /* 089ec122 MOVHPS XMM3,qword ptr [EAX + 0x28] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[0] + 0x28u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x28u) + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89ec122u; recomp_jump(c, 0x89ec126u); return;
return; }
case 0x89ec126u: {
    {   /* 089ec126 MULPS XMM2,XMM1 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec126u; recomp_jump(c, 0x89ec129u); return;
return; }
case 0x89ec129u: {
    {   /* 089ec129 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec129u; recomp_jump(c, 0x89ec12cu); return;
return; }
case 0x89ec12cu: {
    {   /* 089ec12c SHUFPS XMM1,XMM0,0xaa */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d2_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s2_;
    }
    c->eip = 0x89ec12cu; recomp_jump(c, 0x89ec130u); return;
return; }
case 0x89ec130u: {
    {   /* 089ec130 MULPS XMM3,XMM1 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec130u; recomp_jump(c, 0x89ec133u); return;
return; }
case 0x89ec133u: {
    {   /* 089ec133 ADDPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec133u; recomp_jump(c, 0x89ec136u); return;
return; }
case 0x89ec136u: {
    {   /* 089ec136 MOVAPS XMM2,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ec136u; recomp_jump(c, 0x89ec13au); return;
return; }
case 0x89ec13au: {
    {   /* 089ec13a MOVLPS XMM2,qword ptr [EAX + 0x10] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x89ec13au; recomp_jump(c, 0x89ec13eu); return;
return; }
case 0x89ec13eu: {
    {   /* 089ec13e MOVHPS XMM2,qword ptr [EAX + 0x18] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x18u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x18u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89ec13eu; recomp_jump(c, 0x89ec142u); return;
return; }
case 0x89ec142u: {
    {   /* 089ec142 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec142u; recomp_jump(c, 0x89ec145u); return;
return; }
case 0x89ec145u: {
    {   /* 089ec145 SHUFPS XMM1,XMM0,0x55 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d1_;
        c->xmm[1][2] = s1_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89ec145u; recomp_jump(c, 0x89ec149u); return;
return; }
case 0x89ec149u: {
    {   /* 089ec149 MULPS XMM2,XMM1 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec149u; recomp_jump(c, 0x89ec14cu); return;
return; }
case 0x89ec14cu: {
    {   /* 089ec14c MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec14cu; recomp_jump(c, 0x89ec14fu); return;
return; }
case 0x89ec14fu: {
    {   /* 089ec14f SHUFPS XMM1,XMM0,0x0 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d0_;
        c->xmm[1][1] = d0_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ec14fu; recomp_jump(c, 0x89ec153u); return;
return; }
case 0x89ec153u: {
    {   /* 089ec153 MOVAPS XMM0,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ec153u; recomp_jump(c, 0x89ec157u); return;
return; }
case 0x89ec157u: {
    {   /* 089ec157 MOVLPS XMM0,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x89ec157u; recomp_jump(c, 0x89ec15au); return;
return; }
case 0x89ec15au: {
    {   /* 089ec15a MOVHPS XMM0,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x89ec15au; recomp_jump(c, 0x89ec15eu); return;
return; }
case 0x89ec15eu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 089ec15e MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x89ec15eu; recomp_jump(c, 0x89ec161u); return;
return; }
case 0x89ec161u: {
    {   /* 089ec161 MULPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec161u; recomp_jump(c, 0x89ec164u); return;
return; }
case 0x89ec164u: {
    {   /* 089ec164 ADDPS XMM0,XMM2 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec164u; recomp_jump(c, 0x89ec167u); return;
return; }
case 0x89ec167u: {
    {   /* 089ec167 ADDPS XMM0,XMM3 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec167u; recomp_jump(c, 0x89ec16au); return;
return; }
case 0x89ec16au: {
    {   /* 089ec16a MOVUPS xmmword ptr [EAX],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x89ec16au; recomp_jump(c, 0x89ec16du); return;
return; }
case 0x89ec16du: {
    c->r[4] = c->r[5];  /* 089ec16d MOV ESP,EBP */
    c->eip = 0x89ec16du; recomp_jump(c, 0x89ec16fu); return;
return; }
case 0x89ec16fu: {
    {   /* 089ec16f POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ec16fu; recomp_jump(c, 0x89ec170u); return;
return; }
case 0x89ec170u: {
    c->r[4] = c->r[3];  /* 089ec170 MOV ESP,EBX */
    c->eip = 0x89ec170u; recomp_jump(c, 0x89ec172u); return;
return; }
default: __builtin_trap(); } }
void fn_089ec172(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ec172u: {
    {   /* 089ec172 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89ec172u; recomp_jump(c, 0x89ec173u); return;
return; }
case 0x89ec173u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089ec173 RET 0xc */
return; }
case 0x89ec56cu: {
    c->r[7] = c->r[7];  /* 089ec56c MOV EDI,EDI */
    c->eip = 0x89ec56cu; recomp_jump(c, 0x89ec56eu); return;
return; }
case 0x89ec56eu: {
    {   /* 089ec56e PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ec56eu; recomp_jump(c, 0x89ec56fu); return;
return; }
case 0x89ec56fu: {
    c->r[5] = c->r[4];  /* 089ec56f MOV EBP,ESP */
    c->eip = 0x89ec56fu; recomp_jump(c, 0x89ec571u); return;
return; }
case 0x89ec571u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ec571 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ec571u; recomp_jump(c, 0x89ec574u); return;
return; }
case 0x89ec574u: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 089ec574 MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x89ec574u; recomp_jump(c, 0x89ec577u); return;
return; }
case 0x89ec577u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 089ec577 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ec577u; recomp_jump(c, 0x89ec57au); return;
return; }
case 0x89ec57au: {
    {   /* 089ec57a MOVLPS XMM0,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x89ec57au; recomp_jump(c, 0x89ec57du); return;
return; }
case 0x89ec57du: {
    {   /* 089ec57d MOVHPS XMM0,qword ptr [ECX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[1] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x89ec57du; recomp_jump(c, 0x89ec581u); return;
return; }
case 0x89ec581u: {
    {   /* 089ec581 MOVLPS XMM1,qword ptr [ECX + 0x10] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[1] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x10u) + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x89ec581u; recomp_jump(c, 0x89ec585u); return;
return; }
case 0x89ec585u: {
    {   /* 089ec585 MOVHPS XMM1,qword ptr [ECX + 0x18] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[1] + 0x18u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x18u) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89ec585u; recomp_jump(c, 0x89ec589u); return;
return; }
case 0x89ec589u: {
    {   /* 089ec589 MOVLPS XMM2,qword ptr [ECX + 0x20] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[1] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x20u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x89ec589u; recomp_jump(c, 0x89ec58du); return;
return; }
case 0x89ec58du: {
    {   /* 089ec58d MOVHPS XMM2,qword ptr [ECX + 0x28] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[1] + 0x28u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x28u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89ec58du; recomp_jump(c, 0x89ec591u); return;
return; }
case 0x89ec591u: {
    {   /* 089ec591 MOVLPS XMM3,qword ptr [ECX + 0x30] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[1] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x30u) + 4u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
    }
    c->eip = 0x89ec591u; recomp_jump(c, 0x89ec595u); return;
return; }
case 0x89ec595u: {
    {   /* 089ec595 MOVHPS XMM3,qword ptr [ECX + 0x38] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[1] + 0x38u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x38u) + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89ec595u; recomp_jump(c, 0x89ec599u); return;
return; }
case 0x89ec599u: {
    {   /* 089ec599 MOVSS XMM4,dword ptr [EAX] */
        xmm_set_f32(c, 4, rdf32(c->r[0]));
        c->xmm[4][1] = 0u;
        c->xmm[4][2] = 0u;
        c->xmm[4][3] = 0u;
    }
    c->eip = 0x89ec599u; recomp_jump(c, 0x89ec59du); return;
return; }
case 0x89ec59du: {
    {   /* 089ec59d MOVSS XMM5,dword ptr [EAX + 0x4] */
        xmm_set_f32(c, 5, rdf32((c->r[0] + 0x4u)));
        c->xmm[5][1] = 0u;
        c->xmm[5][2] = 0u;
        c->xmm[5][3] = 0u;
    }
    c->eip = 0x89ec59du; recomp_jump(c, 0x89ec5a2u); return;
return; }
case 0x89ec5a2u: {
    {   /* 089ec5a2 MOVSS XMM6,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x8u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x89ec5a2u; recomp_jump(c, 0x89ec5a7u); return;
return; }
case 0x89ec5a7u: {
    {   /* 089ec5a7 MOVSS XMM7,dword ptr [EAX + 0xc] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0xcu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec5a7u; recomp_jump(c, 0x89ec5acu); return;
return; }
case 0x89ec5acu: {
    {   /* 089ec5ac SHUFPS XMM4,XMM4,0x0 */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[4][0] = d0_;
        c->xmm[4][1] = d0_;
        c->xmm[4][2] = s0_;
        c->xmm[4][3] = s0_;
    }
    c->eip = 0x89ec5acu; recomp_jump(c, 0x89ec5b0u); return;
return; }
case 0x89ec5b0u: {
    {   /* 089ec5b0 SHUFPS XMM5,XMM5,0x0 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[5][0] = d0_;
        c->xmm[5][1] = d0_;
        c->xmm[5][2] = s0_;
        c->xmm[5][3] = s0_;
    }
    c->eip = 0x89ec5b0u; recomp_jump(c, 0x89ec5b4u); return;
return; }
case 0x89ec5b4u: {
    {   /* 089ec5b4 SHUFPS XMM6,XMM6,0x0 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_;
        c->xmm[6][1] = d0_;
        c->xmm[6][2] = s0_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89ec5b4u; recomp_jump(c, 0x89ec5b8u); return;
return; }
case 0x89ec5b8u: {
    {   /* 089ec5b8 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec5b8u; recomp_jump(c, 0x89ec5bcu); return;
return; }
case 0x89ec5bcu: {
    {   /* 089ec5bc MULPS XMM4,XMM0 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec5bcu; recomp_jump(c, 0x89ec5bfu); return;
return; }
case 0x89ec5bfu: {
    {   /* 089ec5bf MULPS XMM5,XMM1 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec5bfu; recomp_jump(c, 0x89ec5c2u); return;
return; }
case 0x89ec5c2u: {
    {   /* 089ec5c2 MULPS XMM6,XMM2 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec5c2u; recomp_jump(c, 0x89ec5c5u); return;
return; }
case 0x89ec5c5u: {
    {   /* 089ec5c5 MULPS XMM7,XMM3 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec5c5u; recomp_jump(c, 0x89ec5c8u); return;
return; }
case 0x89ec5c8u: {
    {   /* 089ec5c8 ADDPS XMM4,XMM5 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec5c8u; recomp_jump(c, 0x89ec5cbu); return;
return; }
case 0x89ec5cbu: {
    {   /* 089ec5cb ADDPS XMM6,XMM7 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec5cbu; recomp_jump(c, 0x89ec5ceu); return;
return; }
case 0x89ec5ceu: {
    {   /* 089ec5ce ADDPS XMM4,XMM6 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec5ceu; recomp_jump(c, 0x89ec5d1u); return;
return; }
case 0x89ec5d1u: {
    {   /* 089ec5d1 MOVSS XMM5,dword ptr [EAX + 0x10] */
        xmm_set_f32(c, 5, rdf32((c->r[0] + 0x10u)));
        c->xmm[5][1] = 0u;
        c->xmm[5][2] = 0u;
        c->xmm[5][3] = 0u;
    }
    c->eip = 0x89ec5d1u; recomp_jump(c, 0x89ec5d6u); return;
return; }
default: __builtin_trap(); } }
void fn_089ec5d6(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ec5d6u: {
    {   /* 089ec5d6 MOVSS XMM6,dword ptr [EAX + 0x14] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x14u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x89ec5d6u; recomp_jump(c, 0x89ec5dbu); return;
return; }
case 0x89ec5dbu: {
    {   /* 089ec5db MOVSS XMM7,dword ptr [EAX + 0x18] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x18u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec5dbu; recomp_jump(c, 0x89ec5e0u); return;
return; }
case 0x89ec5e0u: {
    {   /* 089ec5e0 SHUFPS XMM5,XMM5,0x0 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[5][0] = d0_;
        c->xmm[5][1] = d0_;
        c->xmm[5][2] = s0_;
        c->xmm[5][3] = s0_;
    }
    c->eip = 0x89ec5e0u; recomp_jump(c, 0x89ec5e4u); return;
return; }
case 0x89ec5e4u: {
    {   /* 089ec5e4 SHUFPS XMM6,XMM6,0x0 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_;
        c->xmm[6][1] = d0_;
        c->xmm[6][2] = s0_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89ec5e4u; recomp_jump(c, 0x89ec5e8u); return;
return; }
case 0x89ec5e8u: {
    {   /* 089ec5e8 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec5e8u; recomp_jump(c, 0x89ec5ecu); return;
return; }
case 0x89ec5ecu: {
    {   /* 089ec5ec MULPS XMM5,XMM0 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec5ecu; recomp_jump(c, 0x89ec5efu); return;
return; }
case 0x89ec5efu: {
    {   /* 089ec5ef MULPS XMM6,XMM1 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec5efu; recomp_jump(c, 0x89ec5f2u); return;
return; }
case 0x89ec5f2u: {
    {   /* 089ec5f2 MULPS XMM7,XMM2 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec5f2u; recomp_jump(c, 0x89ec5f5u); return;
return; }
case 0x89ec5f5u: {
    {   /* 089ec5f5 ADDPS XMM5,XMM6 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec5f5u; recomp_jump(c, 0x89ec5f8u); return;
return; }
case 0x89ec5f8u: {
    {   /* 089ec5f8 ADDPS XMM5,XMM7 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec5f8u; recomp_jump(c, 0x89ec5fbu); return;
return; }
case 0x89ec5fbu: {
    {   /* 089ec5fb MOVSS XMM6,dword ptr [EAX + 0x1c] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x1cu)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x89ec5fbu; recomp_jump(c, 0x89ec600u); return;
return; }
case 0x89ec600u: {
    {   /* 089ec600 SHUFPS XMM6,XMM6,0x0 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_;
        c->xmm[6][1] = d0_;
        c->xmm[6][2] = s0_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89ec600u; recomp_jump(c, 0x89ec604u); return;
return; }
case 0x89ec604u: {
    {   /* 089ec604 MULPS XMM6,XMM3 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec604u; recomp_jump(c, 0x89ec607u); return;
return; }
case 0x89ec607u: {
    {   /* 089ec607 ADDPS XMM5,XMM6 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec607u; recomp_jump(c, 0x89ec60au); return;
return; }
case 0x89ec60au: {
    {   /* 089ec60a MOVSS XMM6,dword ptr [EAX + 0x20] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x20u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x89ec60au; recomp_jump(c, 0x89ec60fu); return;
return; }
case 0x89ec60fu: {
    {   /* 089ec60f MOVSS XMM7,dword ptr [EAX + 0x24] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x24u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec60fu; recomp_jump(c, 0x89ec614u); return;
return; }
case 0x89ec614u: {
    {   /* 089ec614 SHUFPS XMM6,XMM6,0x0 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_;
        c->xmm[6][1] = d0_;
        c->xmm[6][2] = s0_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89ec614u; recomp_jump(c, 0x89ec618u); return;
return; }
case 0x89ec618u: {
    {   /* 089ec618 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec618u; recomp_jump(c, 0x89ec61cu); return;
return; }
case 0x89ec61cu: {
    {   /* 089ec61c MULPS XMM6,XMM0 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec61cu; recomp_jump(c, 0x89ec61fu); return;
return; }
case 0x89ec61fu: {
    {   /* 089ec61f MULPS XMM7,XMM1 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec61fu; recomp_jump(c, 0x89ec622u); return;
return; }
case 0x89ec622u: {
    {   /* 089ec622 ADDPS XMM6,XMM7 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec622u; recomp_jump(c, 0x89ec625u); return;
return; }
case 0x89ec625u: {
    {   /* 089ec625 MOVSS XMM7,dword ptr [EAX + 0x28] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x28u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec625u; recomp_jump(c, 0x89ec62au); return;
return; }
case 0x89ec62au: {
    {   /* 089ec62a SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec62au; recomp_jump(c, 0x89ec62eu); return;
return; }
case 0x89ec62eu: {
    {   /* 089ec62e MULPS XMM7,XMM2 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec62eu; recomp_jump(c, 0x89ec631u); return;
return; }
case 0x89ec631u: {
    {   /* 089ec631 ADDPS XMM6,XMM7 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec631u; recomp_jump(c, 0x89ec634u); return;
return; }
case 0x89ec634u: {
    {   /* 089ec634 MOVSS XMM7,dword ptr [EAX + 0x2c] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x2cu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec634u; recomp_jump(c, 0x89ec639u); return;
return; }
case 0x89ec639u: {
    {   /* 089ec639 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec639u; recomp_jump(c, 0x89ec63du); return;
return; }
case 0x89ec63du: {
    {   /* 089ec63d MULPS XMM7,XMM3 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec63du; recomp_jump(c, 0x89ec640u); return;
return; }
case 0x89ec640u: {
    {   /* 089ec640 ADDPS XMM6,XMM7 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec640u; recomp_jump(c, 0x89ec643u); return;
return; }
case 0x89ec643u: {
    {   /* 089ec643 MOVSS XMM7,dword ptr [EAX + 0x30] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x30u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec643u; recomp_jump(c, 0x89ec648u); return;
return; }
case 0x89ec648u: {
    {   /* 089ec648 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec648u; recomp_jump(c, 0x89ec64cu); return;
return; }
case 0x89ec64cu: {
    {   /* 089ec64c MULPS XMM0,XMM7 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec64cu; recomp_jump(c, 0x89ec64fu); return;
return; }
default: __builtin_trap(); } }
void fn_089ec64f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ec64fu: {
    {   /* 089ec64f MOVSS XMM7,dword ptr [EAX + 0x34] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x34u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec64fu; recomp_jump(c, 0x89ec654u); return;
return; }
case 0x89ec654u: {
    {   /* 089ec654 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec654u; recomp_jump(c, 0x89ec658u); return;
return; }
case 0x89ec658u: {
    {   /* 089ec658 MULPS XMM1,XMM7 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec658u; recomp_jump(c, 0x89ec65bu); return;
return; }
case 0x89ec65bu: {
    {   /* 089ec65b MOVSS XMM7,dword ptr [EAX + 0x38] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x38u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec65bu; recomp_jump(c, 0x89ec660u); return;
return; }
case 0x89ec660u: {
    {   /* 089ec660 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec660u; recomp_jump(c, 0x89ec664u); return;
return; }
case 0x89ec664u: {
    {   /* 089ec664 MULPS XMM2,XMM7 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec664u; recomp_jump(c, 0x89ec667u); return;
return; }
case 0x89ec667u: {
    {   /* 089ec667 MOVSS XMM7,dword ptr [EAX + 0x3c] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x3cu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ec667u; recomp_jump(c, 0x89ec66cu); return;
return; }
case 0x89ec66cu: {
    {   /* 089ec66c SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ec66cu; recomp_jump(c, 0x89ec670u); return;
return; }
case 0x89ec670u: {
    {   /* 089ec670 MULPS XMM3,XMM7 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ec670u; recomp_jump(c, 0x89ec673u); return;
return; }
case 0x89ec673u: {
    {   /* 089ec673 ADDPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec673u; recomp_jump(c, 0x89ec676u); return;
return; }
case 0x89ec676u: {
    {   /* 089ec676 ADDPS XMM2,XMM3 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec676u; recomp_jump(c, 0x89ec679u); return;
return; }
case 0x89ec679u: {
    {   /* 089ec679 ADDPS XMM0,XMM2 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ec679u; recomp_jump(c, 0x89ec67cu); return;
return; }
case 0x89ec67cu: {
    {   /* 089ec67c MOVAPS XMM1,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ec67cu; recomp_jump(c, 0x89ec67fu); return;
return; }
case 0x89ec67fu: {
    {   /* 089ec67f MOVAPS XMM2,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ec67fu; recomp_jump(c, 0x89ec682u); return;
return; }
case 0x89ec682u: {
    uint32_t lanes[4]={c->xmm[4][0],c->xmm[5][0],c->xmm[4][1],c->xmm[5][1]}; __builtin_memcpy(c->xmm[4],lanes,16);
    c->eip = 0x89ec682u; recomp_jump(c, 0x89ec685u); return;
return; }
case 0x89ec685u: {
    uint32_t lanes[4]={c->xmm[6][0],c->xmm[0][0],c->xmm[6][1],c->xmm[0][1]}; __builtin_memcpy(c->xmm[6],lanes,16);
    c->eip = 0x89ec685u; recomp_jump(c, 0x89ec688u); return;
return; }
case 0x89ec688u: {
    uint32_t lanes[4]={c->xmm[1][2],c->xmm[5][2],c->xmm[1][3],c->xmm[5][3]}; __builtin_memcpy(c->xmm[1],lanes,16);
    c->eip = 0x89ec688u; recomp_jump(c, 0x89ec68bu); return;
return; }
case 0x89ec68bu: {
    uint32_t lanes[4]={c->xmm[2][2],c->xmm[0][2],c->xmm[2][3],c->xmm[0][3]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x89ec68bu; recomp_jump(c, 0x89ec68eu); return;
return; }
case 0x89ec68eu: {
    {   /* 089ec68e MOVLPS qword ptr [EDX],XMM4 */
        uint32_t d0_ = rd32(c->r[2] + 0u);
        uint32_t d1_ = rd32(c->r[2] + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32(c->r[2] + 0u, c->xmm[4][0]);
        wr32(c->r[2] + 4u, c->xmm[4][1]);
    }
    c->eip = 0x89ec68eu; recomp_jump(c, 0x89ec691u); return;
return; }
case 0x89ec691u: {
    {   /* 089ec691 MOVLPS qword ptr [EDX + 0x8],XMM6 */
        uint32_t d0_ = rd32((c->r[2] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        wr32((c->r[2] + 0x8u) + 0u, c->xmm[6][0]);
        wr32((c->r[2] + 0x8u) + 4u, c->xmm[6][1]);
    }
    c->eip = 0x89ec691u; recomp_jump(c, 0x89ec695u); return;
return; }
case 0x89ec695u: {
    {   /* 089ec695 MOVHPS qword ptr [EDX + 0x10],XMM4 */
        uint32_t d0_ = rd32((c->r[2] + 0x10u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x10u) + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32((c->r[2] + 0x10u) + 0u, c->xmm[4][2]);
        wr32((c->r[2] + 0x10u) + 4u, c->xmm[4][3]);
    }
    c->eip = 0x89ec695u; recomp_jump(c, 0x89ec699u); return;
return; }
case 0x89ec699u: {
    {   /* 089ec699 MOVHPS qword ptr [EDX + 0x18],XMM6 */
        uint32_t d0_ = rd32((c->r[2] + 0x18u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x18u) + 4u);
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        wr32((c->r[2] + 0x18u) + 0u, c->xmm[6][2]);
        wr32((c->r[2] + 0x18u) + 4u, c->xmm[6][3]);
    }
    c->eip = 0x89ec699u; recomp_jump(c, 0x89ec69du); return;
return; }
case 0x89ec69du: {
    {   /* 089ec69d MOVLPS qword ptr [EDX + 0x20],XMM1 */
        uint32_t d0_ = rd32((c->r[2] + 0x20u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x20u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[2] + 0x20u) + 0u, c->xmm[1][0]);
        wr32((c->r[2] + 0x20u) + 4u, c->xmm[1][1]);
    }
    c->eip = 0x89ec69du; recomp_jump(c, 0x89ec6a1u); return;
return; }
case 0x89ec6a1u: {
    {   /* 089ec6a1 MOVLPS qword ptr [EDX + 0x28],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + 0x28u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x28u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + 0x28u) + 0u, c->xmm[2][0]);
        wr32((c->r[2] + 0x28u) + 4u, c->xmm[2][1]);
    }
    c->eip = 0x89ec6a1u; recomp_jump(c, 0x89ec6a5u); return;
return; }
case 0x89ec6a5u: {
    {   /* 089ec6a5 MOVHPS qword ptr [EDX + 0x30],XMM1 */
        uint32_t d0_ = rd32((c->r[2] + 0x30u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x30u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[2] + 0x30u) + 0u, c->xmm[1][2]);
        wr32((c->r[2] + 0x30u) + 4u, c->xmm[1][3]);
    }
    c->eip = 0x89ec6a5u; recomp_jump(c, 0x89ec6a9u); return;
return; }
case 0x89ec6a9u: {
    {   /* 089ec6a9 MOVHPS qword ptr [EDX + 0x38],XMM2 */
        uint32_t d0_ = rd32((c->r[2] + 0x38u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x38u) + 4u);
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        wr32((c->r[2] + 0x38u) + 0u, c->xmm[2][2]);
        wr32((c->r[2] + 0x38u) + 4u, c->xmm[2][3]);
    }
    c->eip = 0x89ec6a9u; recomp_jump(c, 0x89ec6adu); return;
return; }
case 0x89ec6adu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ec6ad MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ec6adu; recomp_jump(c, 0x89ec6b0u); return;
return; }
case 0x89ec6b0u: {
    {   /* 089ec6b0 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ec6b0u; recomp_jump(c, 0x89ec6b1u); return;
return; }
case 0x89ec6b1u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089ec6b1 RET 0xc */
return; }
case 0x89ec77fu: {
    c->r[7] = c->r[7];  /* 089ec77f MOV EDI,EDI */
    c->eip = 0x89ec77fu; recomp_jump(c, 0x89ec781u); return;
return; }
case 0x89ec781u: {
    {   /* 089ec781 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ec781u; recomp_jump(c, 0x89ec782u); return;
return; }
case 0x89ec782u: {
    c->r[5] = c->r[4];  /* 089ec782 MOV EBP,ESP */
    c->eip = 0x89ec782u; recomp_jump(c, 0x89ec784u); return;
return; }
default: __builtin_trap(); } }
void fn_089ec784(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ec784u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ec784 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ec784u; recomp_jump(c, 0x89ec787u); return;
return; }
case 0x89ec787u: {
    {   /* 089ec787 MOVSS XMM0,dword ptr [EAX] */
        xmm_set_f32(c, 0, rdf32(c->r[0]));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89ec787u; recomp_jump(c, 0x89ec78bu); return;
return; }
case 0x89ec78bu: {
    {   /* 089ec78b MOVSS XMM1,dword ptr [EAX + 0x4] */
        xmm_set_f32(c, 1, rdf32((c->r[0] + 0x4u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89ec78bu; recomp_jump(c, 0x89ec790u); return;
return; }
case 0x89ec790u: {
    {   /* 089ec790 MOVSS XMM2,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[0] + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x89ec790u; recomp_jump(c, 0x89ec795u); return;
return; }
case 0x89ec795u: {
    {   /* 089ec795 MOVSS XMM3,dword ptr [EAX + 0xc] */
        xmm_set_f32(c, 3, rdf32((c->r[0] + 0xcu)));
        c->xmm[3][1] = 0u;
        c->xmm[3][2] = 0u;
        c->xmm[3][3] = 0u;
    }
    c->eip = 0x89ec795u; recomp_jump(c, 0x89ec79au); return;
return; }
case 0x89ec79au: {
    xmm_set_f32(c, 4, xmm_f32(c, 0));  /* 089ec79a MOVSS XMM4,XMM0 */
    c->eip = 0x89ec79au; recomp_jump(c, 0x89ec79eu); return;
return; }
case 0x89ec79eu: {
    xmm_set_f32(c, 5, xmm_f32(c, 1));  /* 089ec79e MOVSS XMM5,XMM1 */
    c->eip = 0x89ec79eu; recomp_jump(c, 0x89ec7a2u); return;
return; }
case 0x89ec7a2u: {
    xmm_set_f32(c, 6, xmm_f32(c, 2));  /* 089ec7a2 MOVSS XMM6,XMM2 */
    c->eip = 0x89ec7a2u; recomp_jump(c, 0x89ec7a6u); return;
return; }
case 0x89ec7a6u: {
    xmm_set_f32(c, 7, xmm_f32(c, 3));  /* 089ec7a6 MOVSS XMM7,XMM3 */
    c->eip = 0x89ec7a6u; recomp_jump(c, 0x89ec7aau); return;
return; }
case 0x89ec7aau: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) * xmm_f32(c, 0));  /* 089ec7aa MULSS XMM4,XMM0 */
    c->eip = 0x89ec7aau; recomp_jump(c, 0x89ec7aeu); return;
return; }
case 0x89ec7aeu: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 1));  /* 089ec7ae MULSS XMM5,XMM1 */
    c->eip = 0x89ec7aeu; recomp_jump(c, 0x89ec7b2u); return;
return; }
case 0x89ec7b2u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 2));  /* 089ec7b2 MULSS XMM6,XMM2 */
    c->eip = 0x89ec7b2u; recomp_jump(c, 0x89ec7b6u); return;
return; }
case 0x89ec7b6u: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) + xmm_f32(c, 5));  /* 089ec7b6 ADDSS XMM4,XMM5 */
    c->eip = 0x89ec7b6u; recomp_jump(c, 0x89ec7bau); return;
return; }
case 0x89ec7bau: {
    xmm_set_f32(c, 7, xmm_f32(c, 7) * xmm_f32(c, 3));  /* 089ec7ba MULSS XMM7,XMM3 */
    c->eip = 0x89ec7bau; recomp_jump(c, 0x89ec7beu); return;
return; }
case 0x89ec7beu: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) + xmm_f32(c, 7));  /* 089ec7be ADDSS XMM6,XMM7 */
    c->eip = 0x89ec7beu; recomp_jump(c, 0x89ec7c2u); return;
return; }
case 0x89ec7c2u: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) + xmm_f32(c, 6));  /* 089ec7c2 ADDSS XMM4,XMM6 */
    c->eip = 0x89ec7c2u; recomp_jump(c, 0x89ec7c6u); return;
return; }
case 0x89ec7c6u: {
    {   /* 089ec7c6 RSQRTSS XMM5,XMM4 */
        float b0_ = sse_float(c->xmm[4][0]);
        c->xmm[5][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x89ec7c6u; recomp_jump(c, 0x89ec7cau); return;
return; }
case 0x89ec7cau: {
    xmm_set_f32(c, 6, xmm_f32(c, 5));  /* 089ec7ca MOVSS XMM6,XMM5 */
    c->eip = 0x89ec7cau; recomp_jump(c, 0x89ec7ceu); return;
return; }
case 0x89ec7ceu: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 5));  /* 089ec7ce MULSS XMM5,XMM5 */
    c->eip = 0x89ec7ceu; recomp_jump(c, 0x89ec7d2u); return;
return; }
case 0x89ec7d2u: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) * xmm_f32(c, 5));  /* 089ec7d2 MULSS XMM4,XMM5 */
    c->eip = 0x89ec7d2u; recomp_jump(c, 0x89ec7d6u); return;
return; }
case 0x89ec7d6u: {
    {   /* 089ec7d6 MOVSS XMM5,dword ptr [0x8a0e3c0] */
        xmm_set_f32(c, 5, rdf32(0x8a0e3c0u));
        c->xmm[5][1] = 0u;
        c->xmm[5][2] = 0u;
        c->xmm[5][3] = 0u;
    }
    c->eip = 0x89ec7d6u; recomp_jump(c, 0x89ec7deu); return;
return; }
case 0x89ec7deu: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) - xmm_f32(c, 4));  /* 089ec7de SUBSS XMM5,XMM4 */
    c->eip = 0x89ec7deu; recomp_jump(c, 0x89ec7e2u); return;
return; }
case 0x89ec7e2u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * rdf32(0x8a0e3b0u));  /* 089ec7e2 MULSS XMM5,dword ptr [0x8a0e3b0] */
    c->eip = 0x89ec7e2u; recomp_jump(c, 0x89ec7eau); return;
return; }
case 0x89ec7eau: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 6));  /* 089ec7ea MULSS XMM5,XMM6 */
    c->eip = 0x89ec7eau; recomp_jump(c, 0x89ec7eeu); return;
return; }
case 0x89ec7eeu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ec7ee MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ec7eeu; recomp_jump(c, 0x89ec7f1u); return;
return; }
case 0x89ec7f1u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 5));  /* 089ec7f1 MULSS XMM0,XMM5 */
    c->eip = 0x89ec7f1u; recomp_jump(c, 0x89ec7f5u); return;
return; }
case 0x89ec7f5u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 5));  /* 089ec7f5 MULSS XMM1,XMM5 */
    c->eip = 0x89ec7f5u; recomp_jump(c, 0x89ec7f9u); return;
return; }
case 0x89ec7f9u: {
    wrf32(c->r[0], xmm_f32(c, 0));  /* 089ec7f9 MOVSS dword ptr [EAX],XMM0 */
    c->eip = 0x89ec7f9u; recomp_jump(c, 0x89ec7fdu); return;
return; }
case 0x89ec7fdu: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) * xmm_f32(c, 5));  /* 089ec7fd MULSS XMM2,XMM5 */
    c->eip = 0x89ec7fdu; recomp_jump(c, 0x89ec801u); return;
return; }
case 0x89ec801u: {
    wrf32((c->r[0] + 0x4u), xmm_f32(c, 1));  /* 089ec801 MOVSS dword ptr [EAX + 0x4],XMM1 */
    c->eip = 0x89ec801u; recomp_jump(c, 0x89ec806u); return;
return; }
case 0x89ec806u: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 5));  /* 089ec806 MULSS XMM3,XMM5 */
    c->eip = 0x89ec806u; recomp_jump(c, 0x89ec80au); return;
return; }
case 0x89ec80au: {
    wrf32((c->r[0] + 0x8u), xmm_f32(c, 2));  /* 089ec80a MOVSS dword ptr [EAX + 0x8],XMM2 */
    c->eip = 0x89ec80au; recomp_jump(c, 0x89ec80fu); return;
return; }
default: __builtin_trap(); } }
void fn_089ec80f(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ec80fu: {
    wrf32((c->r[0] + 0xcu), xmm_f32(c, 3));  /* 089ec80f MOVSS dword ptr [EAX + 0xc],XMM3 */
    c->eip = 0x89ec80fu; recomp_jump(c, 0x89ec814u); return;
return; }
case 0x89ec814u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ec814 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ec814u; recomp_jump(c, 0x89ec817u); return;
return; }
case 0x89ec817u: {
    {   /* 089ec817 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ec817u; recomp_jump(c, 0x89ec818u); return;
return; }
case 0x89ec818u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 089ec818 RET 0x8 */
return; }
case 0x89ecbf9u: {
    c->r[7] = c->r[7];  /* 089ecbf9 MOV EDI,EDI */
    c->eip = 0x89ecbf9u; recomp_jump(c, 0x89ecbfbu); return;
return; }
case 0x89ecbfbu: {
    {   /* 089ecbfb PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ecbfbu; recomp_jump(c, 0x89ecbfcu); return;
return; }
case 0x89ecbfcu: {
    c->r[5] = c->r[4];  /* 089ecbfc MOV EBP,ESP */
    c->eip = 0x89ecbfcu; recomp_jump(c, 0x89ecbfeu); return;
return; }
case 0x89ecbfeu: {
    {   /* 089ecbfe MOVSS XMM0,dword ptr [EBP + 0x18] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0x18u)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89ecbfeu; recomp_jump(c, 0x89ecc03u); return;
return; }
case 0x89ecc03u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ecc03 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ecc03u; recomp_jump(c, 0x89ecc06u); return;
return; }
case 0x89ecc06u: {
    {   /* 089ecc06 SHUFPS XMM0,XMM0,0x0 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d0_;
        c->xmm[0][1] = d0_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x89ecc06u; recomp_jump(c, 0x89ecc0au); return;
return; }
case 0x89ecc0au: {
    {   /* 089ecc0a MOVSS XMM2,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[0] + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x89ecc0au; recomp_jump(c, 0x89ecc0fu); return;
return; }
case 0x89ecc0fu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 089ecc0f MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x89ecc0fu; recomp_jump(c, 0x89ecc12u); return;
return; }
case 0x89ecc12u: {
    {   /* 089ecc12 MOVHPS XMM2,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89ecc12u; recomp_jump(c, 0x89ecc15u); return;
return; }
case 0x89ecc15u: {
    {   /* 089ecc15 MOVSS XMM1,dword ptr [EBP + 0x1c] */
        xmm_set_f32(c, 1, rdf32((c->r[5] + 0x1cu)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89ecc15u; recomp_jump(c, 0x89ecc1au); return;
return; }
case 0x89ecc1au: {
    {   /* 089ecc1a MOVSS XMM3,dword ptr [ECX + 0x8] */
        xmm_set_f32(c, 3, rdf32((c->r[1] + 0x8u)));
        c->xmm[3][1] = 0u;
        c->xmm[3][2] = 0u;
        c->xmm[3][3] = 0u;
    }
    c->eip = 0x89ecc1au; recomp_jump(c, 0x89ecc1fu); return;
return; }
case 0x89ecc1fu: {
    {   /* 089ecc1f MOVHPS XMM3,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89ecc1fu; recomp_jump(c, 0x89ecc22u); return;
return; }
case 0x89ecc22u: {
    {   /* 089ecc22 SHUFPS XMM1,XMM1,0x0 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d0_;
        c->xmm[1][1] = d0_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ecc22u; recomp_jump(c, 0x89ecc26u); return;
return; }
case 0x89ecc26u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 089ecc26 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x89ecc26u; recomp_jump(c, 0x89ecc29u); return;
return; }
case 0x89ecc29u: {
    {   /* 089ecc29 SUBPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89ecc29u; recomp_jump(c, 0x89ecc2cu); return;
return; }
case 0x89ecc2cu: {
    {   /* 089ecc2c MOVSS XMM4,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 4, rdf32((c->r[0] + 0x8u)));
        c->xmm[4][1] = 0u;
        c->xmm[4][2] = 0u;
        c->xmm[4][3] = 0u;
    }
    c->eip = 0x89ecc2cu; recomp_jump(c, 0x89ecc31u); return;
return; }
case 0x89ecc31u: {
    {   /* 089ecc31 MOVHPS XMM4,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[4][2] = s0_;
        c->xmm[4][3] = s1_;
    }
    c->eip = 0x89ecc31u; recomp_jump(c, 0x89ecc34u); return;
return; }
case 0x89ecc34u: {
    {   /* 089ecc34 MULPS XMM3,XMM0 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ecc34u; recomp_jump(c, 0x89ecc37u); return;
return; }
case 0x89ecc37u: {
    {   /* 089ecc37 SUBPS XMM4,XMM2 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89ecc37u; recomp_jump(c, 0x89ecc3au); return;
return; }
case 0x89ecc3au: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ecc3a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ecc3au; recomp_jump(c, 0x89ecc3du); return;
return; }
case 0x89ecc3du: {
    {   /* 089ecc3d ADDPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ecc3du; recomp_jump(c, 0x89ecc40u); return;
return; }
case 0x89ecc40u: {
    {   /* 089ecc40 MULPS XMM4,XMM1 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ecc40u; recomp_jump(c, 0x89ecc43u); return;
return; }
case 0x89ecc43u: {
    {   /* 089ecc43 ADDPS XMM3,XMM4 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ecc43u; recomp_jump(c, 0x89ecc46u); return;
return; }
case 0x89ecc46u: {
    wrf32((c->r[0] + 0x8u), xmm_f32(c, 3));  /* 089ecc46 MOVSS dword ptr [EAX + 0x8],XMM3 */
    c->eip = 0x89ecc46u; recomp_jump(c, 0x89ecc4bu); return;
return; }
case 0x89ecc4bu: {
    {   /* 089ecc4b MOVHPS qword ptr [EAX],XMM3 */
        uint32_t d0_ = rd32(c->r[0] + 0u);
        uint32_t d1_ = rd32(c->r[0] + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32(c->r[0] + 0u, c->xmm[3][2]);
        wr32(c->r[0] + 4u, c->xmm[3][3]);
    }
    c->eip = 0x89ecc4bu; recomp_jump(c, 0x89ecc4eu); return;
return; }
case 0x89ecc4eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ecc4e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ecc4eu; recomp_jump(c, 0x89ecc51u); return;
return; }
case 0x89ecc51u: {
    {   /* 089ecc51 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ecc51u; recomp_jump(c, 0x89ecc52u); return;
return; }
case 0x89ecc52u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 089ecc52 RET 0x18 */
return; }
default: __builtin_trap(); } }
void fn_089ecc5a(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ecc5au: {
    c->r[7] = c->r[7];  /* 089ecc5a MOV EDI,EDI */
    c->eip = 0x89ecc5au; recomp_jump(c, 0x89ecc5cu); return;
return; }
case 0x89ecc5cu: {
    {   /* 089ecc5c PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ecc5cu; recomp_jump(c, 0x89ecc5du); return;
return; }
case 0x89ecc5du: {
    c->r[5] = c->r[4];  /* 089ecc5d MOV EBP,ESP */
    c->eip = 0x89ecc5du; recomp_jump(c, 0x89ecc5fu); return;
return; }
case 0x89ecc5fu: {
    {   /* 089ecc5f MOVSS XMM0,dword ptr [EBP + 0x18] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0x18u)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89ecc5fu; recomp_jump(c, 0x89ecc64u); return;
return; }
case 0x89ecc64u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ecc64 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ecc64u; recomp_jump(c, 0x89ecc67u); return;
return; }
case 0x89ecc67u: {
    {   /* 089ecc67 SHUFPS XMM0,XMM0,0x0 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d0_;
        c->xmm[0][1] = d0_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x89ecc67u; recomp_jump(c, 0x89ecc6bu); return;
return; }
case 0x89ecc6bu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 089ecc6b MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x89ecc6bu; recomp_jump(c, 0x89ecc6eu); return;
return; }
case 0x89ecc6eu: {
    {   /* 089ecc6e MOVUPS XMM2,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ecc6eu; recomp_jump(c, 0x89ecc71u); return;
return; }
case 0x89ecc71u: {
    {   /* 089ecc71 MOVSS XMM1,dword ptr [EBP + 0x1c] */
        xmm_set_f32(c, 1, rdf32((c->r[5] + 0x1cu)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89ecc71u; recomp_jump(c, 0x89ecc76u); return;
return; }
case 0x89ecc76u: {
    {   /* 089ecc76 MOVUPS XMM3,xmmword ptr [ECX] */
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        uint32_t s2_ = rd32(c->r[1] + 8u);
        uint32_t s3_ = rd32(c->r[1] + 12u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ecc76u; recomp_jump(c, 0x89ecc79u); return;
return; }
case 0x89ecc79u: {
    {   /* 089ecc79 SHUFPS XMM1,XMM1,0x0 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d0_;
        c->xmm[1][1] = d0_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ecc79u; recomp_jump(c, 0x89ecc7du); return;
return; }
case 0x89ecc7du: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 089ecc7d MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x89ecc7du; recomp_jump(c, 0x89ecc80u); return;
return; }
case 0x89ecc80u: {
    {   /* 089ecc80 SUBPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89ecc80u; recomp_jump(c, 0x89ecc83u); return;
return; }
case 0x89ecc83u: {
    {   /* 089ecc83 MOVUPS XMM4,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ecc83u; recomp_jump(c, 0x89ecc86u); return;
return; }
case 0x89ecc86u: {
    {   /* 089ecc86 MULPS XMM3,XMM0 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ecc86u; recomp_jump(c, 0x89ecc89u); return;
return; }
case 0x89ecc89u: {
    {   /* 089ecc89 SUBPS XMM4,XMM2 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89ecc89u; recomp_jump(c, 0x89ecc8cu); return;
return; }
case 0x89ecc8cu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ecc8c MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ecc8cu; recomp_jump(c, 0x89ecc8fu); return;
return; }
case 0x89ecc8fu: {
    {   /* 089ecc8f ADDPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ecc8fu; recomp_jump(c, 0x89ecc92u); return;
return; }
case 0x89ecc92u: {
    {   /* 089ecc92 MULPS XMM4,XMM1 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ecc92u; recomp_jump(c, 0x89ecc95u); return;
return; }
case 0x89ecc95u: {
    {   /* 089ecc95 ADDPS XMM3,XMM4 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ecc95u; recomp_jump(c, 0x89ecc98u); return;
return; }
case 0x89ecc98u: {
    {   /* 089ecc98 MOVUPS xmmword ptr [EAX],XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x89ecc98u; recomp_jump(c, 0x89ecc9bu); return;
return; }
case 0x89ecc9bu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ecc9b MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ecc9bu; recomp_jump(c, 0x89ecc9eu); return;
return; }
case 0x89ecc9eu: {
    {   /* 089ecc9e POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ecc9eu; recomp_jump(c, 0x89ecc9fu); return;
return; }
case 0x89ecc9fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 089ecc9f RET 0x18 */
return; }
case 0x89ecca7u: {
    c->r[7] = c->r[7];  /* 089ecca7 MOV EDI,EDI */
    c->eip = 0x89ecca7u; recomp_jump(c, 0x89ecca9u); return;
return; }
case 0x89ecca9u: {
    {   /* 089ecca9 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ecca9u; recomp_jump(c, 0x89eccaau); return;
return; }
case 0x89eccaau: {
    c->r[5] = c->r[4];  /* 089eccaa MOV EBP,ESP */
    c->eip = 0x89eccaau; recomp_jump(c, 0x89eccacu); return;
return; }
case 0x89eccacu: {
    {   /* 089eccac XORPS XMM2,XMM2 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[2][0] = d0_ ^ s0_;
        c->xmm[2][1] = d1_ ^ s1_;
        c->xmm[2][2] = d2_ ^ s2_;
        c->xmm[2][3] = d3_ ^ s3_;
    }
    c->eip = 0x89eccacu; recomp_jump(c, 0x89eccafu); return;
return; }
case 0x89eccafu: {
    {   /* 089eccaf MOVSS XMM0,dword ptr [EBP + 0x18] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0x18u)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89eccafu; recomp_jump(c, 0x89eccb4u); return;
return; }
case 0x89eccb4u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089eccb4 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89eccb4u; recomp_jump(c, 0x89eccb7u); return;
return; }
case 0x89eccb7u: {
    {   /* 089eccb7 SHUFPS XMM0,XMM0,0x0 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d0_;
        c->xmm[0][1] = d0_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x89eccb7u; recomp_jump(c, 0x89eccbbu); return;
return; }
case 0x89eccbbu: {
    {   /* 089eccbb XORPS XMM3,XMM3 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[3][0] = d0_ ^ s0_;
        c->xmm[3][1] = d1_ ^ s1_;
        c->xmm[3][2] = d2_ ^ s2_;
        c->xmm[3][3] = d3_ ^ s3_;
    }
    c->eip = 0x89eccbbu; recomp_jump(c, 0x89eccbeu); return;
return; }
default: __builtin_trap(); } }
void fn_089eccbe(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89eccbeu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 089eccbe MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x89eccbeu; recomp_jump(c, 0x89eccc1u); return;
return; }
case 0x89eccc1u: {
    {   /* 089eccc1 MOVHPS XMM2,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89eccc1u; recomp_jump(c, 0x89eccc4u); return;
return; }
case 0x89eccc4u: {
    {   /* 089eccc4 MOVSS XMM1,dword ptr [EBP + 0x1c] */
        xmm_set_f32(c, 1, rdf32((c->r[5] + 0x1cu)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89eccc4u; recomp_jump(c, 0x89eccc9u); return;
return; }
case 0x89eccc9u: {
    {   /* 089eccc9 MOVHPS XMM3,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89eccc9u; recomp_jump(c, 0x89eccccu); return;
return; }
case 0x89eccccu: {
    {   /* 089ecccc XORPS XMM4,XMM4 */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[4][0] = d0_ ^ s0_;
        c->xmm[4][1] = d1_ ^ s1_;
        c->xmm[4][2] = d2_ ^ s2_;
        c->xmm[4][3] = d3_ ^ s3_;
    }
    c->eip = 0x89eccccu; recomp_jump(c, 0x89ecccfu); return;
return; }
case 0x89ecccfu: {
    {   /* 089ecccf SHUFPS XMM1,XMM1,0x0 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d0_;
        c->xmm[1][1] = d0_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ecccfu; recomp_jump(c, 0x89eccd3u); return;
return; }
case 0x89eccd3u: {
    c->r[0] = rd32((c->r[5] + 0x14u));  /* 089eccd3 MOV EAX,dword ptr [EBP + 0x14] */
    c->eip = 0x89eccd3u; recomp_jump(c, 0x89eccd6u); return;
return; }
case 0x89eccd6u: {
    {   /* 089eccd6 SUBPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89eccd6u; recomp_jump(c, 0x89eccd9u); return;
return; }
case 0x89eccd9u: {
    {   /* 089eccd9 MOVHPS XMM4,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[4][2] = s0_;
        c->xmm[4][3] = s1_;
    }
    c->eip = 0x89eccd9u; recomp_jump(c, 0x89eccdcu); return;
return; }
case 0x89eccdcu: {
    {   /* 089eccdc MULPS XMM3,XMM0 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eccdcu; recomp_jump(c, 0x89eccdfu); return;
return; }
case 0x89eccdfu: {
    {   /* 089eccdf SUBPS XMM4,XMM2 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89eccdfu; recomp_jump(c, 0x89ecce2u); return;
return; }
case 0x89ecce2u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ecce2 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ecce2u; recomp_jump(c, 0x89ecce5u); return;
return; }
case 0x89ecce5u: {
    {   /* 089ecce5 ADDPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ecce5u; recomp_jump(c, 0x89ecce8u); return;
return; }
case 0x89ecce8u: {
    {   /* 089ecce8 MULPS XMM4,XMM1 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ecce8u; recomp_jump(c, 0x89eccebu); return;
return; }
case 0x89eccebu: {
    {   /* 089ecceb ADDPS XMM3,XMM4 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eccebu; recomp_jump(c, 0x89ecceeu); return;
return; }
case 0x89ecceeu: {
    {   /* 089eccee MOVHPS qword ptr [EAX],XMM3 */
        uint32_t d0_ = rd32(c->r[0] + 0u);
        uint32_t d1_ = rd32(c->r[0] + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32(c->r[0] + 0u, c->xmm[3][2]);
        wr32(c->r[0] + 4u, c->xmm[3][3]);
    }
    c->eip = 0x89ecceeu; recomp_jump(c, 0x89eccf1u); return;
return; }
case 0x89eccf1u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089eccf1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89eccf1u; recomp_jump(c, 0x89eccf4u); return;
return; }
case 0x89eccf4u: {
    {   /* 089eccf4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89eccf4u; recomp_jump(c, 0x89eccf5u); return;
return; }
case 0x89eccf5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 089eccf5 RET 0x18 */
return; }
case 0x89eccfdu: {
    c->r[7] = c->r[7];  /* 089eccfd MOV EDI,EDI */
    c->eip = 0x89eccfdu; recomp_jump(c, 0x89eccffu); return;
return; }
case 0x89eccffu: {
    {   /* 089eccff PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89eccffu; recomp_jump(c, 0x89ecd00u); return;
return; }
case 0x89ecd00u: {
    c->r[5] = c->r[4];  /* 089ecd00 MOV EBP,ESP */
    c->eip = 0x89ecd00u; recomp_jump(c, 0x89ecd02u); return;
return; }
case 0x89ecd02u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ecd02 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ecd02u; recomp_jump(c, 0x89ecd05u); return;
return; }
case 0x89ecd05u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 089ecd05 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x89ecd05u; recomp_jump(c, 0x89ecd08u); return;
return; }
case 0x89ecd08u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ecd08 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ecd08u; recomp_jump(c, 0x89ecd0bu); return;
return; }
case 0x89ecd0bu: {
    {   /* 089ecd0b MOVUPS XMM0,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ecd0bu; recomp_jump(c, 0x89ecd0eu); return;
return; }
case 0x89ecd0eu: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 089ecd0e MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x89ecd0eu; recomp_jump(c, 0x89ecd11u); return;
return; }
case 0x89ecd11u: {
    {   /* 089ecd11 MOVSS XMM1,dword ptr [ECX + 0x8] */
        xmm_set_f32(c, 1, rdf32((c->r[1] + 0x8u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89ecd11u; recomp_jump(c, 0x89ecd16u); return;
return; }
case 0x89ecd16u: {
    c->r[2] = rd32((c->r[5] + 0x14u));  /* 089ecd16 MOV EDX,dword ptr [EBP + 0x14] */
    c->eip = 0x89ecd16u; recomp_jump(c, 0x89ecd19u); return;
return; }
case 0x89ecd19u: {
    {   /* 089ecd19 MOVHPS XMM1,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89ecd19u; recomp_jump(c, 0x89ecd1cu); return;
return; }
case 0x89ecd1cu: {
    {   /* 089ecd1c MOVSS XMM2,dword ptr [EDX + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[2] + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x89ecd1cu; recomp_jump(c, 0x89ecd21u); return;
return; }
case 0x89ecd21u: {
    {   /* 089ecd21 MOVAPS XMM4,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ecd21u; recomp_jump(c, 0x89ecd24u); return;
return; }
default: __builtin_trap(); } }
void fn_089ecd24(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ecd24u: {
    {   /* 089ecd24 SHUFPS XMM0,XMM0,0x4e */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d2_;
        c->xmm[0][1] = d3_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x89ecd24u; recomp_jump(c, 0x89ecd28u); return;
return; }
case 0x89ecd28u: {
    {   /* 089ecd28 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ecd28u; recomp_jump(c, 0x89ecd2bu); return;
return; }
case 0x89ecd2bu: {
    {   /* 089ecd2b SHUFPS XMM4,XMM4,0xff */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[4][0] = d3_;
        c->xmm[4][1] = d3_;
        c->xmm[4][2] = s3_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ecd2bu; recomp_jump(c, 0x89ecd2fu); return;
return; }
case 0x89ecd2fu: {
    {   /* 089ecd2f MOVHPS XMM2,qword ptr [EDX] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32(c->r[2] + 0u);
        uint32_t s1_ = rd32(c->r[2] + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89ecd2fu; recomp_jump(c, 0x89ecd32u); return;
return; }
case 0x89ecd32u: {
    {   /* 089ecd32 MULPS XMM3,XMM0 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ecd32u; recomp_jump(c, 0x89ecd35u); return;
return; }
case 0x89ecd35u: {
    {   /* 089ecd35 MULPS XMM0,XMM2 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ecd35u; recomp_jump(c, 0x89ecd38u); return;
return; }
case 0x89ecd38u: {
    {   /* 089ecd38 MOVHLPS XMM5,XMM3 */
        uint32_t lo_ = c->xmm[3][2], hi_ = c->xmm[3][3];
        c->xmm[5][0] = lo_; c->xmm[5][1] = hi_;
    }
    c->eip = 0x89ecd38u; recomp_jump(c, 0x89ecd3bu); return;
return; }
case 0x89ecd3bu: {
    {   /* 089ecd3b MOVHLPS XMM6,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[6][0] = lo_; c->xmm[6][1] = hi_;
    }
    c->eip = 0x89ecd3bu; recomp_jump(c, 0x89ecd3eu); return;
return; }
case 0x89ecd3eu: {
    {   /* 089ecd3e ADDPS XMM3,XMM5 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ecd3eu; recomp_jump(c, 0x89ecd41u); return;
return; }
case 0x89ecd41u: {
    {   /* 089ecd41 ADDPS XMM0,XMM6 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ecd41u; recomp_jump(c, 0x89ecd44u); return;
return; }
case 0x89ecd44u: {
    {   /* 089ecd44 SHUFPS XMM5,XMM3,0x55 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = d1_;
        c->xmm[5][1] = d1_;
        c->xmm[5][2] = s1_;
        c->xmm[5][3] = s1_;
    }
    c->eip = 0x89ecd44u; recomp_jump(c, 0x89ecd48u); return;
return; }
case 0x89ecd48u: {
    {   /* 089ecd48 SHUFPS XMM6,XMM0,0x55 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[6][0] = d1_;
        c->xmm[6][1] = d1_;
        c->xmm[6][2] = s1_;
        c->xmm[6][3] = s1_;
    }
    c->eip = 0x89ecd48u; recomp_jump(c, 0x89ecd4cu); return;
return; }
case 0x89ecd4cu: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) + xmm_f32(c, 5));  /* 089ecd4c ADDSS XMM3,XMM5 */
    c->eip = 0x89ecd4cu; recomp_jump(c, 0x89ecd50u); return;
return; }
case 0x89ecd50u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 6));  /* 089ecd50 ADDSS XMM0,XMM6 */
    c->eip = 0x89ecd50u; recomp_jump(c, 0x89ecd54u); return;
return; }
case 0x89ecd54u: {
    xmm_set_f32(c, 5, xmm_f32(c, 3));  /* 089ecd54 MOVSS XMM5,XMM3 */
    c->eip = 0x89ecd54u; recomp_jump(c, 0x89ecd58u); return;
return; }
case 0x89ecd58u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) - xmm_f32(c, 0));  /* 089ecd58 SUBSS XMM5,XMM0 */
    c->eip = 0x89ecd58u; recomp_jump(c, 0x89ecd5cu); return;
return; }
case 0x89ecd5cu: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) + xmm_f32(c, 4));  /* 089ecd5c ADDSS XMM3,XMM4 */
    c->eip = 0x89ecd5cu; recomp_jump(c, 0x89ecd60u); return;
return; }
case 0x89ecd60u: {
    recomp_comis(c, xmm_f32(c, 5), rdf32(0x8a26474u));  /* 089ecd60 COMISS XMM5,dword ptr [0x8a26474] */
    c->eip = 0x89ecd60u; recomp_jump(c, 0x89ecd67u); return;
return; }
case 0x89ecd67u: {
    if (c->eflags_zf) { c->eip = 0x89ecd67u; recomp_jump(c, 0x89ecd9fu); return; }  /* 089ecd67 JE 0x89ecd9f */
    c->eip = 0x89ecd67u; recomp_jump(c, 0x89ecd69u); return;
return; }
case 0x89ecd69u: {
    {   /* 089ecd69 RCPSS XMM0,XMM5 */
        float b0_ = sse_float(c->xmm[5][0]);
        c->xmm[0][0] = sse_float_bits(1.0f / b0_);
    }
    c->eip = 0x89ecd69u; recomp_jump(c, 0x89ecd6du); return;
return; }
case 0x89ecd6du: {
    xmm_set_f32(c, 6, xmm_f32(c, 0));  /* 089ecd6d MOVSS XMM6,XMM0 */
    c->eip = 0x89ecd6du; recomp_jump(c, 0x89ecd71u); return;
return; }
case 0x89ecd71u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) + xmm_f32(c, 6));  /* 089ecd71 ADDSS XMM6,XMM6 */
    c->eip = 0x89ecd71u; recomp_jump(c, 0x89ecd75u); return;
return; }
case 0x89ecd75u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 0));  /* 089ecd75 MULSS XMM5,XMM0 */
    c->eip = 0x89ecd75u; recomp_jump(c, 0x89ecd79u); return;
return; }
case 0x89ecd79u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 0));  /* 089ecd79 MULSS XMM5,XMM0 */
    c->eip = 0x89ecd79u; recomp_jump(c, 0x89ecd7du); return;
return; }
case 0x89ecd7du: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) - xmm_f32(c, 5));  /* 089ecd7d SUBSS XMM6,XMM5 */
    c->eip = 0x89ecd7du; recomp_jump(c, 0x89ecd81u); return;
return; }
case 0x89ecd81u: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 6));  /* 089ecd81 MULSS XMM3,XMM6 */
    c->eip = 0x89ecd81u; recomp_jump(c, 0x89ecd85u); return;
return; }
case 0x89ecd85u: {
    {   /* 089ecd85 SHUFPS XMM3,XMM3,0x0 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[3][0] = d0_;
        c->xmm[3][1] = d0_;
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s0_;
    }
    c->eip = 0x89ecd85u; recomp_jump(c, 0x89ecd89u); return;
return; }
case 0x89ecd89u: {
    {   /* 089ecd89 SUBPS XMM2,XMM1 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89ecd89u; recomp_jump(c, 0x89ecd8cu); return;
return; }
case 0x89ecd8cu: {
    {   /* 089ecd8c MULPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ecd8cu; recomp_jump(c, 0x89ecd8fu); return;
return; }
case 0x89ecd8fu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ecd8f MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ecd8fu; recomp_jump(c, 0x89ecd92u); return;
return; }
case 0x89ecd92u: {
    {   /* 089ecd92 ADDPS XMM1,XMM3 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ecd92u; recomp_jump(c, 0x89ecd95u); return;
return; }
case 0x89ecd95u: {
    {   /* 089ecd95 MOVHPS qword ptr [EAX],XMM1 */
        uint32_t d0_ = rd32(c->r[0] + 0u);
        uint32_t d1_ = rd32(c->r[0] + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32(c->r[0] + 0u, c->xmm[1][2]);
        wr32(c->r[0] + 4u, c->xmm[1][3]);
    }
    c->eip = 0x89ecd95u; recomp_jump(c, 0x89ecd98u); return;
return; }
default: __builtin_trap(); } }
void fn_089ecd98(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ecd98u: {
    wrf32((c->r[0] + 0x8u), xmm_f32(c, 1));  /* 089ecd98 MOVSS dword ptr [EAX + 0x8],XMM1 */
    c->eip = 0x89ecd98u; recomp_jump(c, 0x89ecd9du); return;
return; }
case 0x89ecd9du: {
    c->eip = 0x89ecd9du; recomp_jump(c, 0x89ecda6u); return;  /* 089ecd9d JMP 0x89ecda6 */
return; }
case 0x89ecd9fu: {
    wr32((c->r[5] + 0x8u), (uint32_t)(0x0u));  /* 089ecd9f MOV dword ptr [EBP + 0x8],0x0 */
    c->eip = 0x89ecd9fu; recomp_jump(c, 0x89ecda6u); return;
return; }
case 0x89ecda6u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ecda6 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ecda6u; recomp_jump(c, 0x89ecda9u); return;
return; }
case 0x89ecda9u: {
    {   /* 089ecda9 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ecda9u; recomp_jump(c, 0x89ecdaau); return;
return; }
case 0x89ecdaau: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 089ecdaa RET 0x10 */
return; }
case 0x89ecdb2u: {
    c->r[7] = c->r[7];  /* 089ecdb2 MOV EDI,EDI */
    c->eip = 0x89ecdb2u; recomp_jump(c, 0x89ecdb4u); return;
return; }
case 0x89ecdb4u: {
    {   /* 089ecdb4 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ecdb4u; recomp_jump(c, 0x89ecdb5u); return;
return; }
case 0x89ecdb5u: {
    c->r[3] = c->r[4];  /* 089ecdb5 MOV EBX,ESP */
    c->eip = 0x89ecdb5u; recomp_jump(c, 0x89ecdb7u); return;
return; }
case 0x89ecdb7u: {
    {   /* 089ecdb7 SUB ESP,0x8 */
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
    c->eip = 0x89ecdb7u; recomp_jump(c, 0x89ecdbau); return;
return; }
case 0x89ecdbau: {
    {   /* 089ecdba AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ecdbau; recomp_jump(c, 0x89ecdbdu); return;
return; }
case 0x89ecdbdu: {
    {   /* 089ecdbd ADD ESP,0x8 */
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
    c->eip = 0x89ecdbdu; recomp_jump(c, 0x89ecdc0u); return;
return; }
case 0x89ecdc0u: {
    {   /* 089ecdc0 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ecdc0u; recomp_jump(c, 0x89ecdc1u); return;
return; }
case 0x89ecdc1u: {
    {   /* 089ecdc1 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ecdc1u; recomp_jump(c, 0x89ecdc2u); return;
return; }
case 0x89ecdc2u: {
    c->r[5] = rd32((c->r[3] + 0x4u));  /* 089ecdc2 MOV EBP,dword ptr [EBX + 0x4] */
    c->eip = 0x89ecdc2u; recomp_jump(c, 0x89ecdc5u); return;
return; }
case 0x89ecdc5u: {
    wr32((c->r[4] + 0x4u), (uint32_t)(c->r[5]));  /* 089ecdc5 MOV dword ptr [ESP + 0x4],EBP */
    c->eip = 0x89ecdc5u; recomp_jump(c, 0x89ecdc9u); return;
return; }
case 0x89ecdc9u: {
    c->r[5] = c->r[4];  /* 089ecdc9 MOV EBP,ESP */
    c->eip = 0x89ecdc9u; recomp_jump(c, 0x89ecdcbu); return;
return; }
case 0x89ecdcbu: {
    {   /* 089ecdcb SUB ESP,0x30 */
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
    c->eip = 0x89ecdcbu; recomp_jump(c, 0x89ecdceu); return;
return; }
case 0x89ecdceu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 089ecdce MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x89ecdceu; recomp_jump(c, 0x89ecdd1u); return;
return; }
case 0x89ecdd1u: {
    {   /* 089ecdd1 TEST AL,0xf */
        uint32_t r_ = ((uint8_t)c->r[0] & 0xfu) & 0xffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 7) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ecdd1u; recomp_jump(c, 0x89ecdd3u); return;
return; }
case 0x89ecdd3u: {
    if (!c->eflags_zf) { c->eip = 0x89ecdd3u; recomp_jump(c, 0x89ecde6u); return; }  /* 089ecdd3 JNE 0x89ecde6 */
    c->eip = 0x89ecdd3u; recomp_jump(c, 0x89ecdd5u); return;
return; }
case 0x89ecdd5u: {
    {   /* 089ecdd5 MOVAPS XMM7,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89ecdd5u; recomp_jump(c, 0x89ecdd8u); return;
return; }
case 0x89ecdd8u: {
    {   /* 089ecdd8 MOVAPS XMM1,xmmword ptr [EAX + 0x10] */
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x10u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x10u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ecdd8u; recomp_jump(c, 0x89ecddcu); return;
return; }
case 0x89ecddcu: {
    {   /* 089ecddc MOVAPS XMM2,xmmword ptr [EAX + 0x20] */
        uint32_t s0_ = rd32((c->r[0] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x20u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x20u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x20u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ecddcu; recomp_jump(c, 0x89ecde0u); return;
return; }
case 0x89ecde0u: {
    {   /* 089ecde0 MOVAPS XMM0,xmmword ptr [EAX + 0x30] */
        uint32_t s0_ = rd32((c->r[0] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x30u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x30u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x30u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ecde0u; recomp_jump(c, 0x89ecde4u); return;
return; }
case 0x89ecde4u: {
    c->eip = 0x89ecde4u; recomp_jump(c, 0x89ece05u); return;  /* 089ecde4 JMP 0x89ece05 */
return; }
case 0x89ecde6u: {
    {   /* 089ecde6 MOVLPS XMM1,qword ptr [EAX + 0x10] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x89ecde6u; recomp_jump(c, 0x89ecdeau); return;
return; }
case 0x89ecdeau: {
    {   /* 089ecdea MOVLPS XMM7,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
    }
    c->eip = 0x89ecdeau; recomp_jump(c, 0x89ecdedu); return;
return; }
case 0x89ecdedu: {
    {   /* 089ecded MOVHPS XMM1,qword ptr [EAX + 0x18] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[0] + 0x18u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x18u) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89ecdedu; recomp_jump(c, 0x89ecdf1u); return;
return; }
case 0x89ecdf1u: {
    {   /* 089ecdf1 MOVHPS XMM7,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s1_;
    }
    c->eip = 0x89ecdf1u; recomp_jump(c, 0x89ecdf5u); return;
return; }
case 0x89ecdf5u: {
    {   /* 089ecdf5 MOVLPS XMM2,qword ptr [EAX + 0x20] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x20u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x89ecdf5u; recomp_jump(c, 0x89ecdf9u); return;
return; }
case 0x89ecdf9u: {
    {   /* 089ecdf9 MOVLPS XMM0,qword ptr [EAX + 0x30] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x30u) + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x89ecdf9u; recomp_jump(c, 0x89ecdfdu); return;
return; }
default: __builtin_trap(); } }
void fn_089ecdfd(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ecdfdu: {
    {   /* 089ecdfd MOVHPS XMM2,qword ptr [EAX + 0x28] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + 0x28u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x28u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89ecdfdu; recomp_jump(c, 0x89ece01u); return;
return; }
case 0x89ece01u: {
    {   /* 089ece01 MOVHPS XMM0,qword ptr [EAX + 0x38] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + 0x38u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x38u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x89ece01u; recomp_jump(c, 0x89ece05u); return;
return; }
case 0x89ece05u: {
    {   /* 089ece05 SHUFPS XMM2,XMM2,0x39 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[2][0] = d1_;
        c->xmm[2][1] = d2_;
        c->xmm[2][2] = s3_;
        c->xmm[2][3] = s0_;
    }
    c->eip = 0x89ece05u; recomp_jump(c, 0x89ece09u); return;
return; }
case 0x89ece09u: {
    {   /* 089ece09 SHUFPS XMM1,XMM1,0x39 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s3_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ece09u; recomp_jump(c, 0x89ece0du); return;
return; }
case 0x89ece0du: {
    {   /* 089ece0d MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ece0du; recomp_jump(c, 0x89ece10u); return;
return; }
case 0x89ece10u: {
    {   /* 089ece10 SHUFPS XMM0,XMM0,0x4e */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d2_;
        c->xmm[0][1] = d3_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x89ece10u; recomp_jump(c, 0x89ece14u); return;
return; }
case 0x89ece14u: {
    {   /* 089ece14 MULPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ece14u; recomp_jump(c, 0x89ece17u); return;
return; }
case 0x89ece17u: {
    {   /* 089ece17 MOVAPS XMM4,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ece17u; recomp_jump(c, 0x89ece1au); return;
return; }
case 0x89ece1au: {
    {   /* 089ece1a SHUFPS XMM0,XMM0,0x39 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d1_;
        c->xmm[0][1] = d2_;
        c->xmm[0][2] = s3_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x89ece1au; recomp_jump(c, 0x89ece1eu); return;
return; }
case 0x89ece1eu: {
    {   /* 089ece1e MULPS XMM4,XMM2 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ece1eu; recomp_jump(c, 0x89ece21u); return;
return; }
case 0x89ece21u: {
    {   /* 089ece21 MULPS XMM2,XMM0 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ece21u; recomp_jump(c, 0x89ece24u); return;
return; }
case 0x89ece24u: {
    {   /* 089ece24 MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ece24u; recomp_jump(c, 0x89ece27u); return;
return; }
case 0x89ece27u: {
    {   /* 089ece27 SHUFPS XMM2,XMM2,0x4e */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[2][0] = d2_;
        c->xmm[2][1] = d3_;
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89ece27u; recomp_jump(c, 0x89ece2bu); return;
return; }
case 0x89ece2bu: {
    {   /* 089ece2b SUBPS XMM2,XMM0 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89ece2bu; recomp_jump(c, 0x89ece2eu); return;
return; }
case 0x89ece2eu: {
    {   /* 089ece2e MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ece2eu; recomp_jump(c, 0x89ece31u); return;
return; }
case 0x89ece31u: {
    {   /* 089ece31 SHUFPS XMM1,XMM1,0x39 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s3_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ece31u; recomp_jump(c, 0x89ece35u); return;
return; }
case 0x89ece35u: {
    {   /* 089ece35 MULPS XMM2,XMM1 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ece35u; recomp_jump(c, 0x89ece38u); return;
return; }
case 0x89ece38u: {
    {   /* 089ece38 SHUFPS XMM1,XMM1,0x39 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s3_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ece38u; recomp_jump(c, 0x89ece3cu); return;
return; }
case 0x89ece3cu: {
    {   /* 089ece3c MOVAPS XMM5,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89ece3cu; recomp_jump(c, 0x89ece3fu); return;
return; }
case 0x89ece3fu: {
    {   /* 089ece3f SHUFPS XMM4,XMM4,0x39 */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[4][0] = d1_;
        c->xmm[4][1] = d2_;
        c->xmm[4][2] = s3_;
        c->xmm[4][3] = s0_;
    }
    c->eip = 0x89ece3fu; recomp_jump(c, 0x89ece43u); return;
return; }
case 0x89ece43u: {
    {   /* 089ece43 MOVAPS XMM6,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ece43u; recomp_jump(c, 0x89ece46u); return;
return; }
case 0x89ece46u: {
    {   /* 089ece46 SHUFPS XMM3,XMM3,0x4e */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[3][0] = d2_;
        c->xmm[3][1] = d3_;
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89ece46u; recomp_jump(c, 0x89ece4au); return;
return; }
case 0x89ece4au: {
    {   /* 089ece4a SHUFPS XMM6,XMM6,0x39 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d1_;
        c->xmm[6][1] = d2_;
        c->xmm[6][2] = s3_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89ece4au; recomp_jump(c, 0x89ece4eu); return;
return; }
case 0x89ece4eu: {
    {   /* 089ece4e SUBPS XMM4,XMM3 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89ece4eu; recomp_jump(c, 0x89ece51u); return;
return; }
case 0x89ece51u: {
    {   /* 089ece51 SUBPS XMM5,XMM6 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89ece51u; recomp_jump(c, 0x89ece54u); return;
return; }
case 0x89ece54u: {
    {   /* 089ece54 MULPS XMM0,XMM4 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ece54u; recomp_jump(c, 0x89ece57u); return;
return; }
case 0x89ece57u: {
    {   /* 089ece57 MULPS XMM1,XMM5 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ece57u; recomp_jump(c, 0x89ece5au); return;
return; }
case 0x89ece5au: {
    {   /* 089ece5a ADDPS XMM0,XMM2 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ece5au; recomp_jump(c, 0x89ece5du); return;
return; }
case 0x89ece5du: {
    {   /* 089ece5d ADDPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ece5du; recomp_jump(c, 0x89ece60u); return;
return; }
case 0x89ece60u: {
    {   /* 089ece60 MULPS XMM0,XMM7 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ece60u; recomp_jump(c, 0x89ece63u); return;
return; }
case 0x89ece63u: {
    {   /* 089ece63 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ece63u; recomp_jump(c, 0x89ece66u); return;
return; }
case 0x89ece66u: {
    {   /* 089ece66 MOVHLPS XMM0,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[0][0] = lo_; c->xmm[0][1] = hi_;
    }
    c->eip = 0x89ece66u; recomp_jump(c, 0x89ece69u); return;
return; }
default: __builtin_trap(); } }
void fn_089ece69(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ece69u: {
    {   /* 089ece69 ADDPS XMM1,XMM0 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ece69u; recomp_jump(c, 0x89ece6cu); return;
return; }
case 0x89ece6cu: {
    {   /* 089ece6c MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ece6cu; recomp_jump(c, 0x89ece6fu); return;
return; }
case 0x89ece6fu: {
    {   /* 089ece6f SHUFPS XMM1,XMM1,0x1 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d0_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s0_;
    }
    c->eip = 0x89ece6fu; recomp_jump(c, 0x89ece73u); return;
return; }
case 0x89ece73u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) - xmm_f32(c, 1));  /* 089ece73 SUBSS XMM0,XMM1 */
    c->eip = 0x89ece73u; recomp_jump(c, 0x89ece77u); return;
return; }
case 0x89ece77u: {
    wrf32((c->r[5] + 0xffffffe0u), xmm_f32(c, 0));  /* 089ece77 MOVSS dword ptr [EBP + -0x20],XMM0 */
    c->eip = 0x89ece77u; recomp_jump(c, 0x89ece7cu); return;
return; }
case 0x89ece7cu: {
    fpush(c, (double)rdf32((c->r[5] + 0xffffffe0u)));  /* 089ece7c FLD float ptr [EBP + -0x20] */
    c->eip = 0x89ece7cu; recomp_jump(c, 0x89ece7fu); return;
return; }
case 0x89ece7fu: {
    c->r[4] = c->r[5];  /* 089ece7f MOV ESP,EBP */
    c->eip = 0x89ece7fu; recomp_jump(c, 0x89ece81u); return;
return; }
case 0x89ece81u: {
    {   /* 089ece81 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ece81u; recomp_jump(c, 0x89ece82u); return;
return; }
case 0x89ece82u: {
    c->r[4] = c->r[3];  /* 089ece82 MOV ESP,EBX */
    c->eip = 0x89ece82u; recomp_jump(c, 0x89ece84u); return;
return; }
case 0x89ece84u: {
    {   /* 089ece84 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89ece84u; recomp_jump(c, 0x89ece85u); return;
return; }
case 0x89ece85u: {
    c->eip = rd32(c->r[4]); c->r[4] += 8u; recomp_return(c); return;  /* 089ece85 RET 0x4 */
return; }
case 0x89ed4abu: {
    c->r[7] = c->r[7];  /* 089ed4ab MOV EDI,EDI */
    c->eip = 0x89ed4abu; recomp_jump(c, 0x89ed4adu); return;
return; }
case 0x89ed4adu: {
    {   /* 089ed4ad PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ed4adu; recomp_jump(c, 0x89ed4aeu); return;
return; }
case 0x89ed4aeu: {
    c->r[5] = c->r[4];  /* 089ed4ae MOV EBP,ESP */
    c->eip = 0x89ed4aeu; recomp_jump(c, 0x89ed4b0u); return;
return; }
case 0x89ed4b0u: {
    {   /* 089ed4b0 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ed4b0u; recomp_jump(c, 0x89ed4b1u); return;
return; }
case 0x89ed4b1u: {
    c->r[0] = rd32((c->r[5] + 0x10u));  /* 089ed4b1 MOV EAX,dword ptr [EBP + 0x10] */
    c->eip = 0x89ed4b1u; recomp_jump(c, 0x89ed4b4u); return;
return; }
case 0x89ed4b4u: {
    c->r[3] = rd32((c->r[5] + 0xcu));  /* 089ed4b4 MOV EBX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ed4b4u; recomp_jump(c, 0x89ed4b7u); return;
return; }
case 0x89ed4b7u: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 089ed4b7 MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ed4b7u; recomp_jump(c, 0x89ed4bau); return;
return; }
case 0x89ed4bau: {
    {   /* 089ed4ba MOVLPS XMM1,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x89ed4bau; recomp_jump(c, 0x89ed4bdu); return;
return; }
case 0x89ed4bdu: {
    {   /* 089ed4bd MOVHPS XMM1,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89ed4bdu; recomp_jump(c, 0x89ed4c1u); return;
return; }
case 0x89ed4c1u: {
    {   /* 089ed4c1 MOVLPS XMM0,qword ptr [EBX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[3] + 0u);
        uint32_t s1_ = rd32(c->r[3] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x89ed4c1u; recomp_jump(c, 0x89ed4c4u); return;
return; }
case 0x89ed4c4u: {
    {   /* 089ed4c4 MOVHPS XMM0,qword ptr [EBX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[3] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[3] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x89ed4c4u; recomp_jump(c, 0x89ed4c8u); return;
return; }
case 0x89ed4c8u: {
    {   /* 089ed4c8 MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ed4c8u; recomp_jump(c, 0x89ed4cbu); return;
return; }
case 0x89ed4cbu: {
    {   /* 089ed4cb SHUFPS XMM1,XMM1,0xff */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d3_;
        c->xmm[1][1] = d3_;
        c->xmm[1][2] = s3_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ed4cbu; recomp_jump(c, 0x89ed4cfu); return;
return; }
case 0x89ed4cfu: {
    {   /* 089ed4cf MULPS XMM1,XMM0 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ed4cfu; recomp_jump(c, 0x89ed4d2u); return;
return; }
case 0x89ed4d2u: {
    {   /* 089ed4d2 MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ed4d2u; recomp_jump(c, 0x89ed4d5u); return;
return; }
case 0x89ed4d5u: {
    {   /* 089ed4d5 SHUFPS XMM2,XMM2,0x0 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[2][0] = d0_;
        c->xmm[2][1] = d0_;
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s0_;
    }
    c->eip = 0x89ed4d5u; recomp_jump(c, 0x89ed4d9u); return;
return; }
case 0x89ed4d9u: {
    {   /* 089ed4d9 SHUFPS XMM0,XMM0,0x1b */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d3_;
        c->xmm[0][1] = d2_;
        c->xmm[0][2] = s1_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x89ed4d9u; recomp_jump(c, 0x89ed4ddu); return;
return; }
case 0x89ed4ddu: {
    {   /* 089ed4dd XORPS XMM2,xmmword ptr [0x8828500] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = rd32(0x8828500u + 0u);
        uint32_t s1_ = rd32(0x8828500u + 4u);
        uint32_t s2_ = rd32(0x8828500u + 8u);
        uint32_t s3_ = rd32(0x8828500u + 12u);
        c->xmm[2][0] = d0_ ^ s0_;
        c->xmm[2][1] = d1_ ^ s1_;
        c->xmm[2][2] = d2_ ^ s2_;
        c->xmm[2][3] = d3_ ^ s3_;
    }
    c->eip = 0x89ed4ddu; recomp_jump(c, 0x89ed4e4u); return;
return; }
case 0x89ed4e4u: {
    {   /* 089ed4e4 MULPS XMM2,XMM0 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ed4e4u; recomp_jump(c, 0x89ed4e7u); return;
return; }
case 0x89ed4e7u: {
    {   /* 089ed4e7 ADDPS XMM1,XMM2 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ed4e7u; recomp_jump(c, 0x89ed4eau); return;
return; }
case 0x89ed4eau: {
    {   /* 089ed4ea MOVAPS XMM2,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ed4eau; recomp_jump(c, 0x89ed4edu); return;
return; }
default: __builtin_trap(); } }
void fn_089ed4ed(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ed4edu: {
    {   /* 089ed4ed SHUFPS XMM3,XMM3,0x55 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[3][0] = d1_;
        c->xmm[3][1] = d1_;
        c->xmm[3][2] = s1_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89ed4edu; recomp_jump(c, 0x89ed4f1u); return;
return; }
case 0x89ed4f1u: {
    {   /* 089ed4f1 SHUFPS XMM0,XMM0,0xb1 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d1_;
        c->xmm[0][1] = d0_;
        c->xmm[0][2] = s3_;
        c->xmm[0][3] = s2_;
    }
    c->eip = 0x89ed4f1u; recomp_jump(c, 0x89ed4f5u); return;
return; }
case 0x89ed4f5u: {
    {   /* 089ed4f5 XORPS XMM3,xmmword ptr [0x88284f0] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = rd32(0x88284f0u + 0u);
        uint32_t s1_ = rd32(0x88284f0u + 4u);
        uint32_t s2_ = rd32(0x88284f0u + 8u);
        uint32_t s3_ = rd32(0x88284f0u + 12u);
        c->xmm[3][0] = d0_ ^ s0_;
        c->xmm[3][1] = d1_ ^ s1_;
        c->xmm[3][2] = d2_ ^ s2_;
        c->xmm[3][3] = d3_ ^ s3_;
    }
    c->eip = 0x89ed4f5u; recomp_jump(c, 0x89ed4fcu); return;
return; }
case 0x89ed4fcu: {
    {   /* 089ed4fc MULPS XMM3,XMM0 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ed4fcu; recomp_jump(c, 0x89ed4ffu); return;
return; }
case 0x89ed4ffu: {
    {   /* 089ed4ff ADDPS XMM1,XMM3 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ed4ffu; recomp_jump(c, 0x89ed502u); return;
return; }
case 0x89ed502u: {
    {   /* 089ed502 SHUFPS XMM2,XMM2,0xaa */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[2][0] = d2_;
        c->xmm[2][1] = d2_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s2_;
    }
    c->eip = 0x89ed502u; recomp_jump(c, 0x89ed506u); return;
return; }
case 0x89ed506u: {
    {   /* 089ed506 SHUFPS XMM0,XMM0,0x1b */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d3_;
        c->xmm[0][1] = d2_;
        c->xmm[0][2] = s1_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x89ed506u; recomp_jump(c, 0x89ed50au); return;
return; }
case 0x89ed50au: {
    {   /* 089ed50a XORPS XMM2,xmmword ptr [0x88284e0] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = rd32(0x88284e0u + 0u);
        uint32_t s1_ = rd32(0x88284e0u + 4u);
        uint32_t s2_ = rd32(0x88284e0u + 8u);
        uint32_t s3_ = rd32(0x88284e0u + 12u);
        c->xmm[2][0] = d0_ ^ s0_;
        c->xmm[2][1] = d1_ ^ s1_;
        c->xmm[2][2] = d2_ ^ s2_;
        c->xmm[2][3] = d3_ ^ s3_;
    }
    c->eip = 0x89ed50au; recomp_jump(c, 0x89ed511u); return;
return; }
case 0x89ed511u: {
    {   /* 089ed511 MULPS XMM2,XMM0 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ed511u; recomp_jump(c, 0x89ed514u); return;
return; }
case 0x89ed514u: {
    {   /* 089ed514 ADDPS XMM1,XMM2 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ed514u; recomp_jump(c, 0x89ed517u); return;
return; }
case 0x89ed517u: {
    {   /* 089ed517 MOVLPS qword ptr [EDX],XMM1 */
        uint32_t d0_ = rd32(c->r[2] + 0u);
        uint32_t d1_ = rd32(c->r[2] + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32(c->r[2] + 0u, c->xmm[1][0]);
        wr32(c->r[2] + 4u, c->xmm[1][1]);
    }
    c->eip = 0x89ed517u; recomp_jump(c, 0x89ed51au); return;
return; }
case 0x89ed51au: {
    {   /* 089ed51a MOVHPS qword ptr [EDX + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[2] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[2] + 0x8u) + 0u, c->xmm[1][2]);
        wr32((c->r[2] + 0x8u) + 4u, c->xmm[1][3]);
    }
    c->eip = 0x89ed51au; recomp_jump(c, 0x89ed51eu); return;
return; }
case 0x89ed51eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ed51e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ed51eu; recomp_jump(c, 0x89ed521u); return;
return; }
case 0x89ed521u: {
    {   /* 089ed521 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89ed521u; recomp_jump(c, 0x89ed522u); return;
return; }
case 0x89ed522u: {
    {   /* 089ed522 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ed522u; recomp_jump(c, 0x89ed523u); return;
return; }
case 0x89ed523u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089ed523 RET 0xc */
return; }
case 0x89ed675u: {
    c->r[7] = c->r[7];  /* 089ed675 MOV EDI,EDI */
    c->eip = 0x89ed675u; recomp_jump(c, 0x89ed677u); return;
return; }
case 0x89ed677u: {
    {   /* 089ed677 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ed677u; recomp_jump(c, 0x89ed678u); return;
return; }
case 0x89ed678u: {
    c->r[3] = c->r[4];  /* 089ed678 MOV EBX,ESP */
    c->eip = 0x89ed678u; recomp_jump(c, 0x89ed67au); return;
return; }
case 0x89ed67au: {
    {   /* 089ed67a PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ed67au; recomp_jump(c, 0x89ed67bu); return;
return; }
case 0x89ed67bu: {
    {   /* 089ed67b AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ed67bu; recomp_jump(c, 0x89ed67eu); return;
return; }
case 0x89ed67eu: {
    {   /* 089ed67e ADD ESP,0x4 */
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
    c->eip = 0x89ed67eu; recomp_jump(c, 0x89ed681u); return;
return; }
case 0x89ed681u: {
    {   /* 089ed681 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ed681u; recomp_jump(c, 0x89ed682u); return;
return; }
case 0x89ed682u: {
    c->r[5] = c->r[4];  /* 089ed682 MOV EBP,ESP */
    c->eip = 0x89ed682u; recomp_jump(c, 0x89ed684u); return;
return; }
case 0x89ed684u: {
    {   /* 089ed684 SUB ESP,0x18 */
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
    c->eip = 0x89ed684u; recomp_jump(c, 0x89ed687u); return;
return; }
case 0x89ed687u: {
    c->r[2] = rd32((c->r[3] + 0xcu));  /* 089ed687 MOV EDX,dword ptr [EBX + 0xc] */
    c->eip = 0x89ed687u; recomp_jump(c, 0x89ed68au); return;
return; }
case 0x89ed68au: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 089ed68a SHL EDX,0x2 */
    c->eip = 0x89ed68au; recomp_jump(c, 0x89ed68du); return;
return; }
case 0x89ed68du: {
    {   /* 089ed68d PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ed68du; recomp_jump(c, 0x89ed68eu); return;
return; }
case 0x89ed68eu: {
    {   /* 089ed68e PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ed68eu; recomp_jump(c, 0x89ed68fu); return;
return; }
case 0x89ed68fu: {
    wr32((c->r[5] + 0xfffffff0u), (uint32_t)(c->r[1]));  /* 089ed68f MOV dword ptr [EBP + -0x10],ECX */
    c->eip = 0x89ed68fu; recomp_jump(c, 0x89ed692u); return;
return; }
case 0x89ed692u: {
    if (c->eflags_zf) { c->eip = 0x89ed692u; recomp_jump(c, 0x89ed6d4u); return; }  /* 089ed692 JE 0x89ed6d4 */
    c->eip = 0x89ed692u; recomp_jump(c, 0x89ed694u); return;
return; }
case 0x89ed694u: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 089ed694 MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x89ed694u; recomp_jump(c, 0x89ed697u); return;
return; }
default: __builtin_trap(); } }
void fn_089ed697(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ed697u: {
    {   /* 089ed697 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ed697u; recomp_jump(c, 0x89ed698u); return;
return; }
case 0x89ed698u: {
    c->r[2] = shr32_f(c, c->r[2], 0x2u);  /* 089ed698 SHR EDX,0x2 */
    c->eip = 0x89ed698u; recomp_jump(c, 0x89ed69bu); return;
return; }
case 0x89ed69bu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[1]));  /* 089ed69b MOV dword ptr [EBP + -0x4],ECX */
    c->eip = 0x89ed69bu; recomp_jump(c, 0x89ed69eu); return;
return; }
case 0x89ed69eu: {
    {   /* 089ed69e INC EDX */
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
    c->eip = 0x89ed69eu; recomp_jump(c, 0x89ed69fu); return;
return; }
case 0x89ed69fu: {
    c->r[1] = rd32((c->r[3] + 0x10u));  /* 089ed69f MOV ECX,dword ptr [EBX + 0x10] */
    c->eip = 0x89ed69fu; recomp_jump(c, 0x89ed6a2u); return;
return; }
case 0x89ed6a2u: {
    {   /* 089ed6a2 TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ed6a2u; recomp_jump(c, 0x89ed6a4u); return;
return; }
case 0x89ed6a4u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89ed6a4u; recomp_jump(c, 0x89ed6cau); return; }  /* 089ed6a4 JBE 0x89ed6ca */
    c->eip = 0x89ed6a4u; recomp_jump(c, 0x89ed6a6u); return;
return; }
case 0x89ed6a6u: {
    c->r[7] = rd32((c->r[5] + 0xfffffffcu));  /* 089ed6a6 MOV EDI,dword ptr [EBP + -0x4] */
    c->eip = 0x89ed6a6u; recomp_jump(c, 0x89ed6a9u); return;
return; }
case 0x89ed6a9u: {
    c->r[6] = c->r[0];  /* 089ed6a9 MOV ESI,EAX */
    c->eip = 0x89ed6a9u; recomp_jump(c, 0x89ed6abu); return;
return; }
case 0x89ed6abu: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[1]));  /* 089ed6ab MOV dword ptr [EBP + -0x8],ECX */
    c->eip = 0x89ed6abu; recomp_jump(c, 0x89ed6aeu); return;
return; }
case 0x89ed6aeu: {
    c->r[1] = rd32(c->r[6]);  /* 089ed6ae MOV ECX,dword ptr [ESI] */
    c->eip = 0x89ed6aeu; recomp_jump(c, 0x89ed6b0u); return;
return; }
case 0x89ed6b0u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[1]));  /* 089ed6b0 MOV dword ptr [EBP + -0xc],ECX */
    c->eip = 0x89ed6b0u; recomp_jump(c, 0x89ed6b3u); return;
return; }
case 0x89ed6b3u: {
    {   /* 089ed6b3 MOVSS XMM0,dword ptr [EBP + -0xc] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0xfffffff4u)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89ed6b3u; recomp_jump(c, 0x89ed6b8u); return;
return; }
case 0x89ed6b8u: {
    {   /* 089ed6b8 SHUFPS XMM0,XMM0,0x0 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d0_;
        c->xmm[0][1] = d0_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x89ed6b8u; recomp_jump(c, 0x89ed6bcu); return;
return; }
case 0x89ed6bcu: {
    {   /* 089ed6bc MOVAPS xmmword ptr [EDI],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32(c->r[7] + 0u, s0_);
        wr32(c->r[7] + 4u, s1_);
        wr32(c->r[7] + 8u, s2_);
        wr32(c->r[7] + 12u, s3_);
    }
    c->eip = 0x89ed6bcu; recomp_jump(c, 0x89ed6bfu); return;
return; }
case 0x89ed6bfu: {
    {   /* 089ed6bf ADD ESI,0x4 */
        uint32_t a_ = c->r[6], b_ = 0x4u;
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
    c->eip = 0x89ed6bfu; recomp_jump(c, 0x89ed6c2u); return;
return; }
case 0x89ed6c2u: {
    {   /* 089ed6c2 ADD EDI,0x10 */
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
    c->eip = 0x89ed6c2u; recomp_jump(c, 0x89ed6c5u); return;
return; }
case 0x89ed6c5u: {
    {   /* 089ed6c5 DEC dword ptr [EBP + -0x8] */
        uint32_t ad_ = (c->r[5] + 0xfffffff8u);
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
    c->eip = 0x89ed6c5u; recomp_jump(c, 0x89ed6c8u); return;
return; }
case 0x89ed6c8u: {
    if (!c->eflags_zf) { c->eip = 0x89ed6c8u; recomp_jump(c, 0x89ed6aeu); return; }  /* 089ed6c8 JNE 0x89ed6ae */
    c->eip = 0x89ed6c8u; recomp_jump(c, 0x89ed6cau); return;
return; }
case 0x89ed6cau: {
    {   /* 089ed6ca ADD dword ptr [EBP + -0x4],0x40 */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
        uint32_t a_ = rd32(ad_), b_ = 0x40u;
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
    c->eip = 0x89ed6cau; recomp_jump(c, 0x89ed6ceu); return;
return; }
case 0x89ed6ceu: {
    {   /* 089ed6ce ADD EAX,0x10 */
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
    c->eip = 0x89ed6ceu; recomp_jump(c, 0x89ed6d1u); return;
return; }
case 0x89ed6d1u: {
    {   /* 089ed6d1 DEC EDX */
        uint32_t a_ = c->r[2], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ed6d1u; recomp_jump(c, 0x89ed6d2u); return;
return; }
case 0x89ed6d2u: {
    if (!c->eflags_zf) { c->eip = 0x89ed6d2u; recomp_jump(c, 0x89ed69fu); return; }  /* 089ed6d2 JNE 0x89ed69f */
    c->eip = 0x89ed6d2u; recomp_jump(c, 0x89ed6d4u); return;
return; }
case 0x89ed6d4u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff0u));  /* 089ed6d4 MOV EAX,dword ptr [EBP + -0x10] */
    c->eip = 0x89ed6d4u; recomp_jump(c, 0x89ed6d7u); return;
return; }
case 0x89ed6d7u: {
    {   /* 089ed6d7 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89ed6d7u; recomp_jump(c, 0x89ed6d8u); return;
return; }
case 0x89ed6d8u: {
    {   /* 089ed6d8 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89ed6d8u; recomp_jump(c, 0x89ed6d9u); return;
return; }
case 0x89ed6d9u: {
    c->r[4] = c->r[5];  /* 089ed6d9 MOV ESP,EBP */
    c->eip = 0x89ed6d9u; recomp_jump(c, 0x89ed6dbu); return;
return; }
case 0x89ed6dbu: {
    {   /* 089ed6db POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ed6dbu; recomp_jump(c, 0x89ed6dcu); return;
return; }
case 0x89ed6dcu: {
    c->r[4] = c->r[3];  /* 089ed6dc MOV ESP,EBX */
    c->eip = 0x89ed6dcu; recomp_jump(c, 0x89ed6deu); return;
return; }
case 0x89ed6deu: {
    {   /* 089ed6de POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89ed6deu; recomp_jump(c, 0x89ed6dfu); return;
return; }
case 0x89ed6dfu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089ed6df RET 0xc */
return; }
case 0x89edcd1u: {
    c->r[7] = c->r[7];  /* 089edcd1 MOV EDI,EDI */
    c->eip = 0x89edcd1u; recomp_jump(c, 0x89edcd3u); return;
return; }
default: __builtin_trap(); } }
void fn_089edcd3(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89edcd3u: {
    {   /* 089edcd3 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edcd3u; recomp_jump(c, 0x89edcd4u); return;
return; }
case 0x89edcd4u: {
    c->r[3] = c->r[4];  /* 089edcd4 MOV EBX,ESP */
    c->eip = 0x89edcd4u; recomp_jump(c, 0x89edcd6u); return;
return; }
case 0x89edcd6u: {
    {   /* 089edcd6 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edcd6u; recomp_jump(c, 0x89edcd7u); return;
return; }
case 0x89edcd7u: {
    {   /* 089edcd7 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89edcd7u; recomp_jump(c, 0x89edcdau); return;
return; }
case 0x89edcdau: {
    {   /* 089edcda ADD ESP,0x4 */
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
    c->eip = 0x89edcdau; recomp_jump(c, 0x89edcddu); return;
return; }
case 0x89edcddu: {
    {   /* 089edcdd PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edcddu; recomp_jump(c, 0x89edcdeu); return;
return; }
case 0x89edcdeu: {
    c->r[5] = c->r[4];  /* 089edcde MOV EBP,ESP */
    c->eip = 0x89edcdeu; recomp_jump(c, 0x89edce0u); return;
return; }
case 0x89edce0u: {
    {   /* 089edce0 SUB ESP,0x148 */
        uint32_t a_ = c->r[4], b_ = 0x148u;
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
    c->eip = 0x89edce0u; recomp_jump(c, 0x89edce6u); return;
return; }
case 0x89edce6u: {
    c->r[0] = rd32((c->r[3] + 0x1cu));  /* 089edce6 MOV EAX,dword ptr [EBX + 0x1c] */
    c->eip = 0x89edce6u; recomp_jump(c, 0x89edce9u); return;
return; }
case 0x89edce9u: {
    {   /* 089edce9 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edce9u; recomp_jump(c, 0x89edceau); return;
return; }
case 0x89edceau: {
    {   /* 089edcea PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edceau; recomp_jump(c, 0x89edcebu); return;
return; }
case 0x89edcebu: {
    c->r[7] = rd32((c->r[3] + 0x8u));  /* 089edceb MOV EDI,dword ptr [EBX + 0x8] */
    c->eip = 0x89edcebu; recomp_jump(c, 0x89edceeu); return;
return; }
case 0x89edceeu: {
    {   /* 089edcee PUSH 0xc */
        uint32_t v_ = 0xcu;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edceeu; recomp_jump(c, 0x89edcf0u); return;
return; }
case 0x89edcf0u: {
    c->r[2] = c->r[0];  /* 089edcf0 MOV EDX,EAX */
    c->eip = 0x89edcf0u; recomp_jump(c, 0x89edcf2u); return;
return; }
case 0x89edcf2u: {
    {   /* 089edcf2 AND EDX,0xfffffffc */
        uint32_t r_ = (c->r[2] & 0xfffffffcu) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89edcf2u; recomp_jump(c, 0x89edcf5u); return;
return; }
case 0x89edcf5u: {
    {   /* 089edcf5 POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x89edcf5u; recomp_jump(c, 0x89edcf6u); return;
return; }
case 0x89edcf6u: {
    {   /* 089edcf6 CMP ECX,EAX */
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
    c->eip = 0x89edcf6u; recomp_jump(c, 0x89edcf8u); return;
return; }
case 0x89edcf8u: {
    {   /* 089edcf8 SBB ESI,ESI */
        uint32_t a_ = c->r[6], b_ = c->r[6];
        uint64_t rf_ = (uint64_t)a_ - b_ - c->eflags_cf;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89edcf8u; recomp_jump(c, 0x89edcfau); return;
return; }
case 0x89edcfau: {
    {   /* 089edcfa AND ESI,EDX */
        uint32_t r_ = (c->r[6] & c->r[2]) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89edcfau; recomp_jump(c, 0x89edcfcu); return;
return; }
case 0x89edcfcu: {
    {   /* 089edcfc SUB EAX,ESI */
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
    c->eip = 0x89edcfcu; recomp_jump(c, 0x89edcfeu); return;
return; }
case 0x89edcfeu: {
    c->r[6] = shr32_f(c, c->r[6], 0x2u);  /* 089edcfe SHR ESI,0x2 */
    c->eip = 0x89edcfeu; recomp_jump(c, 0x89edd01u); return;
return; }
case 0x89edd01u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[0]));  /* 089edd01 MOV dword ptr [EBP + -0x8],EAX */
    c->eip = 0x89edd01u; recomp_jump(c, 0x89edd04u); return;
return; }
case 0x89edd04u: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[7]));  /* 089edd04 MOV dword ptr [EBP + -0xc],EDI */
    c->eip = 0x89edd04u; recomp_jump(c, 0x89edd07u); return;
return; }
case 0x89edd07u: {
    if (c->eflags_zf) { c->eip = 0x89edd07u; recomp_jump(c, 0x89edeb4u); return; }  /* 089edd07 JE 0x89edeb4 */
    c->eip = 0x89edd07u; recomp_jump(c, 0x89edd0du); return;
return; }
case 0x89edd0du: {
    {   /* 089edd0d PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edd0du; recomp_jump(c, 0x89edd0fu); return;
return; }
case 0x89edd0fu: {
    {   /* 089edd0f PUSH 0x4 */
        uint32_t v_ = 0x4u;
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edd0fu; recomp_jump(c, 0x89edd11u); return;
return; }
case 0x89edd11u: {
    {   /* 089edd11 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edd11u; recomp_jump(c, 0x89edd14u); return;
return; }
case 0x89edd14u: {
    c->r[1] = (c->r[5] + 0xfffffec0u);  /* 089edd14 LEA ECX,dword ptr [EBP + -0x140] */
    c->eip = 0x89edd14u; recomp_jump(c, 0x89edd1au); return;
return; }
case 0x89edd1au: {
    {   /* 089edd1a CALL 0x89ed675 */
        c->r[4] -= 4; wr32(c->r[4], 0x89edd1fu);
        recomp_call(c, 0x89ed675u);
    }
    c->eip = 0x89edd1au; recomp_jump(c, 0x89edd1fu); return;
return; }
case 0x89edd1fu: {
    {   /* 089edd1f TEST ESI,ESI */
        uint32_t r_ = (c->r[6] & c->r[6]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89edd1fu; recomp_jump(c, 0x89edd21u); return;
return; }
case 0x89edd21u: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 089edd21 MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x89edd21u; recomp_jump(c, 0x89edd24u); return;
return; }
case 0x89edd24u: {
    c->r[1] = rd32((c->r[3] + 0xcu));  /* 089edd24 MOV ECX,dword ptr [EBX + 0xc] */
    c->eip = 0x89edd24u; recomp_jump(c, 0x89edd27u); return;
return; }
default: __builtin_trap(); } }
void fn_089edd27(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89edd27u: {
    {   /* 089edd27 XORPS XMM0,XMM0 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d0_ ^ s0_;
        c->xmm[0][1] = d1_ ^ s1_;
        c->xmm[0][2] = d2_ ^ s2_;
        c->xmm[0][3] = d3_ ^ s3_;
    }
    c->eip = 0x89edd27u; recomp_jump(c, 0x89edd2au); return;
return; }
case 0x89edd2au: {
    {   /* 089edd2a MOVAPS xmmword ptr [EBP + -0x40],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32((c->r[5] + 0xffffffc0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffc0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffc0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffc0u) + 12u, s3_);
    }
    c->eip = 0x89edd2au; recomp_jump(c, 0x89edd2eu); return;
return; }
case 0x89edd2eu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89edd2eu; recomp_jump(c, 0x89edeb4u); return; }  /* 089edd2e JBE 0x89edeb4 */
    c->eip = 0x89edd2eu; recomp_jump(c, 0x89edd34u); return;
return; }
case 0x89edd34u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 089edd34 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x89edd34u; recomp_jump(c, 0x89edd37u); return;
return; }
case 0x89edd37u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 089edd37 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x89edd37u; recomp_jump(c, 0x89edd3au); return;
return; }
case 0x89edd3au: {
    {   /* 089edd3a MOVAPS XMM3,xmmword ptr [EBP + -0x40] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffc0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffc0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffc0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffc0u) + 12u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89edd3au; recomp_jump(c, 0x89edd3eu); return;
return; }
case 0x89edd3eu: {
    {   /* 089edd3e MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89edd3eu; recomp_jump(c, 0x89edd41u); return;
return; }
case 0x89edd41u: {
    {   /* 089edd41 MOVLPS XMM0,qword ptr [ESI] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[6] + 0u);
        uint32_t s1_ = rd32(c->r[6] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x89edd41u; recomp_jump(c, 0x89edd44u); return;
return; }
case 0x89edd44u: {
    {   /* 089edd44 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89edd44u; recomp_jump(c, 0x89edd47u); return;
return; }
case 0x89edd47u: {
    {   /* 089edd47 MOVHPS XMM1,qword ptr [ESI + EAX*0x1] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0]) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0]) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89edd47u; recomp_jump(c, 0x89edd4bu); return;
return; }
case 0x89edd4bu: {
    {   /* 089edd4b MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89edd4bu; recomp_jump(c, 0x89edd4eu); return;
return; }
case 0x89edd4eu: {
    {   /* 089edd4e MOVLPS XMM0,qword ptr [ESI + EAX*0x2] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u) + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x89edd4eu; recomp_jump(c, 0x89edd52u); return;
return; }
case 0x89edd52u: {
    {   /* 089edd52 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89edd52u; recomp_jump(c, 0x89edd55u); return;
return; }
case 0x89edd55u: {
    {   /* 089edd55 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89edd55u; recomp_jump(c, 0x89edd58u); return;
return; }
case 0x89edd58u: {
    c->r[2] = (c->r[0] + c->r[0] * 2u);  /* 089edd58 LEA EDX,dword ptr [EAX + EAX*0x2] */
    c->eip = 0x89edd58u; recomp_jump(c, 0x89edd5bu); return;
return; }
case 0x89edd5bu: {
    {   /* 089edd5b MOVHPS XMM2,qword ptr [EDX + ESI*0x1] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6]) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6]) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89edd5bu; recomp_jump(c, 0x89edd5fu); return;
return; }
case 0x89edd5fu: {
    {   /* 089edd5f SHUFPS XMM1,XMM2,0xdd */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d3_;
        c->xmm[1][2] = s1_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89edd5fu; recomp_jump(c, 0x89edd63u); return;
return; }
case 0x89edd63u: {
    {   /* 089edd63 SHUFPS XMM0,XMM2,0x88 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = d0_;
        c->xmm[0][1] = d2_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s2_;
    }
    c->eip = 0x89edd63u; recomp_jump(c, 0x89edd67u); return;
return; }
case 0x89edd67u: {
    {   /* 089edd67 MOVAPS XMM5,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89edd67u; recomp_jump(c, 0x89edd6au); return;
return; }
case 0x89edd6au: {
    {   /* 089edd6a MOVAPS XMM1,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89edd6au; recomp_jump(c, 0x89edd6du); return;
return; }
case 0x89edd6du: {
    {   /* 089edd6d MOVLPS XMM1,qword ptr [ESI + 0x8] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[6] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + 0x8u) + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x89edd6du; recomp_jump(c, 0x89edd71u); return;
return; }
case 0x89edd71u: {
    {   /* 089edd71 MOVLPS XMM3,qword ptr [ESI + EAX*0x2 + 0x8] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[6] + c->r[0] * 2u + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[6] + c->r[0] * 2u + 0x8u) + 4u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
    }
    c->eip = 0x89edd71u; recomp_jump(c, 0x89edd76u); return;
return; }
case 0x89edd76u: {
    {   /* 089edd76 MOVHPS XMM3,qword ptr [EDX + ESI*0x1 + 0x8] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[2] + c->r[6] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[2] + c->r[6] + 0x8u) + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89edd76u; recomp_jump(c, 0x89edd7bu); return;
return; }
case 0x89edd7bu: {
    {   /* 089edd7b MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89edd7bu; recomp_jump(c, 0x89edd7eu); return;
return; }
case 0x89edd7eu: {
    {   /* 089edd7e MOVHPS XMM2,qword ptr [EAX + ESI*0x1 + 0x8] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[0] + c->r[6] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + c->r[6] + 0x8u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89edd7eu; recomp_jump(c, 0x89edd83u); return;
return; }
case 0x89edd83u: {
    {   /* 089edd83 MOVAPS XMM1,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89edd83u; recomp_jump(c, 0x89edd86u); return;
return; }
case 0x89edd86u: {
    {   /* 089edd86 SHUFPS XMM2,XMM3,0xdd */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = d1_;
        c->xmm[2][1] = d3_;
        c->xmm[2][2] = s1_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89edd86u; recomp_jump(c, 0x89edd8au); return;
return; }
case 0x89edd8au: {
    {   /* 089edd8a SHUFPS XMM1,XMM3,0x88 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = d0_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s2_;
    }
    c->eip = 0x89edd8au; recomp_jump(c, 0x89edd8eu); return;
return; }
case 0x89edd8eu: {
    {   /* 089edd8e MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89edd8eu; recomp_jump(c, 0x89edd91u); return;
return; }
case 0x89edd91u: {
    {   /* 089edd91 MULPS XMM3,xmmword ptr [EBP + -0x80] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff80u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89edd91u; recomp_jump(c, 0x89edd95u); return;
return; }
case 0x89edd95u: {
    {   /* 089edd95 MOVAPS xmmword ptr [EBP + -0x20],XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        wr32((c->r[5] + 0xffffffe0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffe0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffe0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffe0u) + 12u, s3_);
    }
    c->eip = 0x89edd95u; recomp_jump(c, 0x89edd99u); return;
return; }
case 0x89edd99u: {
    {   /* 089edd99 MULPS XMM2,xmmword ptr [EBP + -0x70] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff90u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89edd99u; recomp_jump(c, 0x89edd9du); return;
return; }
default: __builtin_trap(); } }
void fn_089edd9d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89edd9du: {
    {   /* 089edd9d MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89edd9du; recomp_jump(c, 0x89edda0u); return;
return; }
case 0x89edda0u: {
    {   /* 089edda0 MULPS XMM7,xmmword ptr [EBP + -0x140] */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffec0u) + 0u));
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffec0u) + 4u));
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffec0u) + 8u));
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffec0u) + 12u));
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89edda0u; recomp_jump(c, 0x89edda7u); return;
return; }
case 0x89edda7u: {
    {   /* 089edda7 MOVAPS XMM4,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89edda7u; recomp_jump(c, 0x89eddaau); return;
return; }
case 0x89eddaau: {
    {   /* 089eddaa MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89eddaau; recomp_jump(c, 0x89eddadu); return;
return; }
case 0x89eddadu: {
    {   /* 089eddad MULPS XMM3,xmmword ptr [EBP + -0xc0] */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 0u));
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 4u));
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 8u));
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff40u) + 12u));
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eddadu; recomp_jump(c, 0x89eddb4u); return;
return; }
case 0x89eddb4u: {
    {   /* 089eddb4 MOVAPS XMM6,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89eddb4u; recomp_jump(c, 0x89eddb7u); return;
return; }
case 0x89eddb7u: {
    {   /* 089eddb7 MULPS XMM6,xmmword ptr [EBP + -0x100] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff00u) + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eddb7u; recomp_jump(c, 0x89eddbeu); return;
return; }
case 0x89eddbeu: {
    {   /* 089eddbe ADDPS XMM7,XMM6 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eddbeu; recomp_jump(c, 0x89eddc1u); return;
return; }
case 0x89eddc1u: {
    {   /* 089eddc1 MOVAPS XMM6,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89eddc1u; recomp_jump(c, 0x89eddc4u); return;
return; }
case 0x89eddc4u: {
    {   /* 089eddc4 ADDPS XMM6,XMM3 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eddc4u; recomp_jump(c, 0x89eddc7u); return;
return; }
case 0x89eddc7u: {
    {   /* 089eddc7 MOVAPS XMM3,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89eddc7u; recomp_jump(c, 0x89eddcau); return;
return; }
case 0x89eddcau: {
    {   /* 089eddca ADDPS XMM3,XMM4 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eddcau; recomp_jump(c, 0x89eddcdu); return;
return; }
case 0x89eddcdu: {
    {   /* 089eddcd MOVAPS XMM4,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89eddcdu; recomp_jump(c, 0x89eddd0u); return;
return; }
case 0x89eddd0u: {
    {   /* 089eddd0 MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89eddd0u; recomp_jump(c, 0x89eddd3u); return;
return; }
case 0x89eddd3u: {
    {   /* 089eddd3 MULPS XMM7,xmmword ptr [EBP + -0x130] */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffed0u) + 0u));
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffed0u) + 4u));
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffed0u) + 8u));
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffed0u) + 12u));
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eddd3u; recomp_jump(c, 0x89edddau); return;
return; }
case 0x89edddau: {
    {   /* 089eddda MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89edddau; recomp_jump(c, 0x89eddddu); return;
return; }
case 0x89eddddu: {
    {   /* 089edddd MULPS XMM2,xmmword ptr [EBP + -0xb0] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff50u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eddddu; recomp_jump(c, 0x89edde4u); return;
return; }
case 0x89edde4u: {
    {   /* 089edde4 MOVAPS XMM6,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89edde4u; recomp_jump(c, 0x89edde7u); return;
return; }
case 0x89edde7u: {
    {   /* 089edde7 MULPS XMM6,xmmword ptr [EBP + -0xf0] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff10u) + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89edde7u; recomp_jump(c, 0x89eddeeu); return;
return; }
case 0x89eddeeu: {
    {   /* 089eddee ADDPS XMM7,XMM6 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eddeeu; recomp_jump(c, 0x89eddf1u); return;
return; }
case 0x89eddf1u: {
    {   /* 089eddf1 MOVAPS XMM6,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89eddf1u; recomp_jump(c, 0x89eddf4u); return;
return; }
case 0x89eddf4u: {
    {   /* 089eddf4 ADDPS XMM6,XMM2 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eddf4u; recomp_jump(c, 0x89eddf7u); return;
return; }
case 0x89eddf7u: {
    {   /* 089eddf7 MOVAPS XMM2,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89eddf7u; recomp_jump(c, 0x89eddfau); return;
return; }
case 0x89eddfau: {
    {   /* 089eddfa ADDPS XMM2,XMM4 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eddfau; recomp_jump(c, 0x89eddfdu); return;
return; }
case 0x89eddfdu: {
    {   /* 089eddfd MOVAPS xmmword ptr [EBP + -0x30],XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        wr32((c->r[5] + 0xffffffd0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffd0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffd0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffd0u) + 12u, s3_);
    }
    c->eip = 0x89eddfdu; recomp_jump(c, 0x89ede01u); return;
return; }
case 0x89ede01u: {
    {   /* 089ede01 MOVAPS XMM2,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ede01u; recomp_jump(c, 0x89ede05u); return;
return; }
case 0x89ede05u: {
    {   /* 089ede05 MULPS XMM2,xmmword ptr [EBP + -0x60] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffa0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ede05u; recomp_jump(c, 0x89ede09u); return;
return; }
case 0x89ede09u: {
    {   /* 089ede09 MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89ede09u; recomp_jump(c, 0x89ede0cu); return;
return; }
case 0x89ede0cu: {
    {   /* 089ede0c MULPS XMM7,xmmword ptr [EBP + -0x120] */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 0u));
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 4u));
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 8u));
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffee0u) + 12u));
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ede0cu; recomp_jump(c, 0x89ede13u); return;
return; }
case 0x89ede13u: {
    {   /* 089ede13 MULPS XMM0,xmmword ptr [EBP + -0x110] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xfffffef0u) + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ede13u; recomp_jump(c, 0x89ede1au); return;
return; }
case 0x89ede1au: {
    {   /* 089ede1a MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ede1au; recomp_jump(c, 0x89ede1du); return;
return; }
case 0x89ede1du: {
    {   /* 089ede1d MULPS XMM4,xmmword ptr [EBP + -0xa0] */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 0u));
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 4u));
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 8u));
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff60u) + 12u));
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ede1du; recomp_jump(c, 0x89ede24u); return;
return; }
default: __builtin_trap(); } }
void fn_089ede24(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ede24u: {
    {   /* 089ede24 MULPS XMM1,xmmword ptr [EBP + -0x90] */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 0u));
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 4u));
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 8u));
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff70u) + 12u));
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ede24u; recomp_jump(c, 0x89ede2bu); return;
return; }
case 0x89ede2bu: {
    {   /* 089ede2b MOVAPS XMM6,XMM5 */
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ede2bu; recomp_jump(c, 0x89ede2eu); return;
return; }
case 0x89ede2eu: {
    {   /* 089ede2e MULPS XMM6,xmmword ptr [EBP + -0xe0] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff20u) + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ede2eu; recomp_jump(c, 0x89ede35u); return;
return; }
case 0x89ede35u: {
    {   /* 089ede35 MULPS XMM5,xmmword ptr [EBP + -0xd0] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffff30u) + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ede35u; recomp_jump(c, 0x89ede3cu); return;
return; }
case 0x89ede3cu: {
    {   /* 089ede3c ADDPS XMM7,XMM6 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ede3cu; recomp_jump(c, 0x89ede3fu); return;
return; }
case 0x89ede3fu: {
    {   /* 089ede3f MOVAPS XMM6,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ede3fu; recomp_jump(c, 0x89ede42u); return;
return; }
case 0x89ede42u: {
    {   /* 089ede42 ADDPS XMM6,XMM4 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ede42u; recomp_jump(c, 0x89ede45u); return;
return; }
case 0x89ede45u: {
    {   /* 089ede45 MOVAPS XMM4,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ede45u; recomp_jump(c, 0x89ede48u); return;
return; }
case 0x89ede48u: {
    {   /* 089ede48 ADDPS XMM4,XMM2 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ede48u; recomp_jump(c, 0x89ede4bu); return;
return; }
case 0x89ede4bu: {
    {   /* 089ede4b MOVAPS XMM2,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ede4bu; recomp_jump(c, 0x89ede4fu); return;
return; }
case 0x89ede4fu: {
    {   /* 089ede4f MULPS XMM2,xmmword ptr [EBP + -0x50] */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 0u));
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 4u));
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 8u));
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(rd32((c->r[5] + 0xffffffb0u) + 12u));
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ede4fu; recomp_jump(c, 0x89ede53u); return;
return; }
case 0x89ede53u: {
    {   /* 089ede53 MOVAPS XMM6,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ede53u; recomp_jump(c, 0x89ede56u); return;
return; }
case 0x89ede56u: {
    {   /* 089ede56 ADDPS XMM0,XMM5 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ede56u; recomp_jump(c, 0x89ede59u); return;
return; }
case 0x89ede59u: {
    {   /* 089ede59 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ede59u; recomp_jump(c, 0x89ede5cu); return;
return; }
case 0x89ede5cu: {
    {   /* 089ede5c ADDPS XMM2,XMM1 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ede5cu; recomp_jump(c, 0x89ede5fu); return;
return; }
case 0x89ede5fu: {
    {   /* 089ede5f MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ede5fu; recomp_jump(c, 0x89ede62u); return;
return; }
case 0x89ede62u: {
    uint32_t lanes[4]={c->xmm[0][0],rd32(c->r[R_EBP]-0x30u+0u),c->xmm[0][1],rd32(c->r[R_EBP]-0x30u+4u)}; __builtin_memcpy(c->xmm[0],lanes,16);
    c->eip = 0x89ede62u; recomp_jump(c, 0x89ede66u); return;
return; }
case 0x89ede66u: {
    {   /* 089ede66 ADDPS XMM2,XMM6 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ede66u; recomp_jump(c, 0x89ede69u); return;
return; }
case 0x89ede69u: {
    {   /* 089ede69 MOVAPS XMM1,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ede69u; recomp_jump(c, 0x89ede6cu); return;
return; }
case 0x89ede6cu: {
    uint32_t lanes[4]={c->xmm[1][0],c->xmm[2][0],c->xmm[1][1],c->xmm[2][1]}; __builtin_memcpy(c->xmm[1],lanes,16);
    c->eip = 0x89ede6cu; recomp_jump(c, 0x89ede6fu); return;
return; }
case 0x89ede6fu: {
    {   /* 089ede6f MOVLPS qword ptr [EDI],XMM0 */
        uint32_t d0_ = rd32(c->r[7] + 0u);
        uint32_t d1_ = rd32(c->r[7] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[7] + 0u, c->xmm[0][0]);
        wr32(c->r[7] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x89ede6fu; recomp_jump(c, 0x89ede72u); return;
return; }
case 0x89ede72u: {
    {   /* 089ede72 MOVLPS qword ptr [EDI + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[7] + 0x8u) + 0u, c->xmm[1][0]);
        wr32((c->r[7] + 0x8u) + 4u, c->xmm[1][1]);
    }
    c->eip = 0x89ede72u; recomp_jump(c, 0x89ede76u); return;
return; }
case 0x89ede76u: {
    uint32_t lanes[4]={c->xmm[3][2],rd32(c->r[R_EBP]-0x30u+8u),c->xmm[3][3],rd32(c->r[R_EBP]-0x30u+12u)}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x89ede76u; recomp_jump(c, 0x89ede7au); return;
return; }
case 0x89ede7au: {
    {   /* 089ede7a MOVHPS qword ptr [EDI + ECX*0x1],XMM0 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1]) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1]) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[7] + c->r[1]) + 0u, c->xmm[0][2]);
        wr32((c->r[7] + c->r[1]) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x89ede7au; recomp_jump(c, 0x89ede7eu); return;
return; }
case 0x89ede7eu: {
    {   /* 089ede7e MOVHPS qword ptr [ECX + EDI*0x1 + 0x8],XMM1 */
        uint32_t d0_ = rd32((c->r[1] + c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[1] + c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        wr32((c->r[1] + c->r[7] + 0x8u) + 0u, c->xmm[1][2]);
        wr32((c->r[1] + c->r[7] + 0x8u) + 4u, c->xmm[1][3]);
    }
    c->eip = 0x89ede7eu; recomp_jump(c, 0x89ede83u); return;
return; }
case 0x89ede83u: {
    {   /* 089ede83 MOVLPS qword ptr [EDI + ECX*0x2],XMM3 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[7] + c->r[1] * 2u) + 0u, c->xmm[3][0]);
        wr32((c->r[7] + c->r[1] * 2u) + 4u, c->xmm[3][1]);
    }
    c->eip = 0x89ede83u; recomp_jump(c, 0x89ede87u); return;
return; }
case 0x89ede87u: {
    c->r[2] = (c->r[1] + c->r[1] * 2u);  /* 089ede87 LEA EDX,dword ptr [ECX + ECX*0x2] */
    c->eip = 0x89ede87u; recomp_jump(c, 0x89ede8au); return;
return; }
case 0x89ede8au: {
    uint32_t lanes[4]={c->xmm[4][2],c->xmm[2][2],c->xmm[4][3],c->xmm[2][3]}; __builtin_memcpy(c->xmm[4],lanes,16);
    c->eip = 0x89ede8au; recomp_jump(c, 0x89ede8du); return;
return; }
case 0x89ede8du: {
    {   /* 089ede8d MOVLPS qword ptr [EDI + ECX*0x2 + 0x8],XMM4 */
        uint32_t d0_ = rd32((c->r[7] + c->r[1] * 2u + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[7] + c->r[1] * 2u + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32((c->r[7] + c->r[1] * 2u + 0x8u) + 0u, c->xmm[4][0]);
        wr32((c->r[7] + c->r[1] * 2u + 0x8u) + 4u, c->xmm[4][1]);
    }
    c->eip = 0x89ede8du; recomp_jump(c, 0x89ede92u); return;
return; }
case 0x89ede92u: {
    {   /* 089ede92 MOVHPS qword ptr [EDX + EDI*0x1],XMM3 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7]) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7]) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[2] + c->r[7]) + 0u, c->xmm[3][2]);
        wr32((c->r[2] + c->r[7]) + 4u, c->xmm[3][3]);
    }
    c->eip = 0x89ede92u; recomp_jump(c, 0x89ede96u); return;
return; }
case 0x89ede96u: {
    {   /* 089ede96 MOVHPS qword ptr [EDX + EDI*0x1 + 0x8],XMM4 */
        uint32_t d0_ = rd32((c->r[2] + c->r[7] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + c->r[7] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32((c->r[2] + c->r[7] + 0x8u) + 0u, c->xmm[4][2]);
        wr32((c->r[2] + c->r[7] + 0x8u) + 4u, c->xmm[4][3]);
    }
    c->eip = 0x89ede96u; recomp_jump(c, 0x89ede9bu); return;
return; }
case 0x89ede9bu: {
    c->r[2] = c->r[0];  /* 089ede9b MOV EDX,EAX */
    c->eip = 0x89ede9bu; recomp_jump(c, 0x89ede9du); return;
return; }
default: __builtin_trap(); } }
void fn_089ede9d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ede9du: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 089ede9d SHL EDX,0x2 */
    c->eip = 0x89ede9du; recomp_jump(c, 0x89edea0u); return;
return; }
case 0x89edea0u: {
    {   /* 089edea0 ADD ESI,EDX */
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
    c->eip = 0x89edea0u; recomp_jump(c, 0x89edea2u); return;
return; }
case 0x89edea2u: {
    c->r[2] = c->r[1];  /* 089edea2 MOV EDX,ECX */
    c->eip = 0x89edea2u; recomp_jump(c, 0x89edea4u); return;
return; }
case 0x89edea4u: {
    c->r[2] = shl32_f(c, c->r[2], 0x2u);  /* 089edea4 SHL EDX,0x2 */
    c->eip = 0x89edea4u; recomp_jump(c, 0x89edea7u); return;
return; }
case 0x89edea7u: {
    {   /* 089edea7 ADD EDI,EDX */
        uint32_t a_ = c->r[7], b_ = c->r[2];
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
    c->eip = 0x89edea7u; recomp_jump(c, 0x89edea9u); return;
return; }
case 0x89edea9u: {
    {   /* 089edea9 DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x89edea9u; recomp_jump(c, 0x89edeacu); return;
return; }
case 0x89edeacu: {
    if (!c->eflags_zf) { c->eip = 0x89edeacu; recomp_jump(c, 0x89edd3au); return; }  /* 089edeac JNE 0x89edd3a */
    c->eip = 0x89edeacu; recomp_jump(c, 0x89edeb2u); return;
return; }
case 0x89edeb2u: {
    c->eip = 0x89edeb2u; recomp_jump(c, 0x89edeb7u); return;  /* 089edeb2 JMP 0x89edeb7 */
return; }
case 0x89edeb4u: {
    c->r[6] = rd32((c->r[3] + 0x10u));  /* 089edeb4 MOV ESI,dword ptr [EBX + 0x10] */
    c->eip = 0x89edeb4u; recomp_jump(c, 0x89edeb7u); return;
return; }
case 0x89edeb7u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 089edeb7 MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x89edeb7u; recomp_jump(c, 0x89edebau); return;
return; }
case 0x89edebau: {
    {   /* 089edeba TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89edebau; recomp_jump(c, 0x89edebcu); return;
return; }
case 0x89edebcu: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89edebcu; recomp_jump(c, 0x89eded6u); return; }  /* 089edebc JBE 0x89eded6 */
    c->eip = 0x89edebcu; recomp_jump(c, 0x89edebeu); return;
return; }
case 0x89edebeu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 089edebe MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x89edebeu; recomp_jump(c, 0x89edec1u); return;
return; }
case 0x89edec1u: {
    {   /* 089edec1 PUSH dword ptr [EBX + 0x18] */
        uint32_t v_ = rd32((c->r[3] + 0x18u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edec1u; recomp_jump(c, 0x89edec4u); return;
return; }
case 0x89edec4u: {
    {   /* 089edec4 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edec4u; recomp_jump(c, 0x89edec5u); return;
return; }
case 0x89edec5u: {
    {   /* 089edec5 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89edec5u; recomp_jump(c, 0x89edec6u); return;
return; }
case 0x89edec6u: {
    {   /* 089edec6 CALL 0x89ec0b6 */
        c->r[4] -= 4; wr32(c->r[4], 0x89edecbu);
        recomp_call(c, 0x89ec0b6u);
    }
    c->eip = 0x89edec6u; recomp_jump(c, 0x89edecbu); return;
return; }
case 0x89edecbu: {
    {   /* 089edecb ADD ESI,dword ptr [EBX + 0x14] */
        uint32_t a_ = c->r[6], b_ = rd32((c->r[3] + 0x14u));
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
    c->eip = 0x89edecbu; recomp_jump(c, 0x89edeceu); return;
return; }
case 0x89edeceu: {
    {   /* 089edece ADD EDI,dword ptr [EBX + 0xc] */
        uint32_t a_ = c->r[7], b_ = rd32((c->r[3] + 0xcu));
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
    c->eip = 0x89edeceu; recomp_jump(c, 0x89eded1u); return;
return; }
case 0x89eded1u: {
    {   /* 089eded1 DEC dword ptr [EBP + -0x4] */
        uint32_t ad_ = (c->r[5] + 0xfffffffcu);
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
    c->eip = 0x89eded1u; recomp_jump(c, 0x89eded4u); return;
return; }
case 0x89eded4u: {
    if (!c->eflags_zf) { c->eip = 0x89eded4u; recomp_jump(c, 0x89edec1u); return; }  /* 089eded4 JNE 0x89edec1 */
    c->eip = 0x89eded4u; recomp_jump(c, 0x89eded6u); return;
return; }
case 0x89eded6u: {
    c->r[0] = rd32((c->r[5] + 0xfffffff4u));  /* 089eded6 MOV EAX,dword ptr [EBP + -0xc] */
    c->eip = 0x89eded6u; recomp_jump(c, 0x89eded9u); return;
return; }
case 0x89eded9u: {
    {   /* 089eded9 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89eded9u; recomp_jump(c, 0x89ededau); return;
return; }
case 0x89ededau: {
    {   /* 089ededa POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89ededau; recomp_jump(c, 0x89ededbu); return;
return; }
case 0x89ededbu: {
    c->r[4] = c->r[5];  /* 089ededb MOV ESP,EBP */
    c->eip = 0x89ededbu; recomp_jump(c, 0x89ededdu); return;
return; }
case 0x89ededdu: {
    {   /* 089ededd POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ededdu; recomp_jump(c, 0x89ededeu); return;
return; }
case 0x89ededeu: {
    c->r[4] = c->r[3];  /* 089edede MOV ESP,EBX */
    c->eip = 0x89ededeu; recomp_jump(c, 0x89edee0u); return;
return; }
case 0x89edee0u: {
    {   /* 089edee0 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89edee0u; recomp_jump(c, 0x89edee1u); return;
return; }
case 0x89edee1u: {
    c->eip = rd32(c->r[4]); c->r[4] += 28u; recomp_return(c); return;  /* 089edee1 RET 0x18 */
return; }
case 0x89ee69bu: {
    c->r[7] = c->r[7];  /* 089ee69b MOV EDI,EDI */
    c->eip = 0x89ee69bu; recomp_jump(c, 0x89ee69du); return;
return; }
case 0x89ee69du: {
    {   /* 089ee69d PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee69du; recomp_jump(c, 0x89ee69eu); return;
return; }
case 0x89ee69eu: {
    {   /* 089ee69e PXOR XMM7,XMM7 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_ ^ s0_;
        c->xmm[7][1] = d1_ ^ s1_;
        c->xmm[7][2] = d2_ ^ s2_;
        c->xmm[7][3] = d3_ ^ s3_;
    }
    c->eip = 0x89ee69eu; recomp_jump(c, 0x89ee6a2u); return;
return; }
default: __builtin_trap(); } }
void fn_089ee6a2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ee6a2u: {
    {   /* 089ee6a2 MOVDQA XMM1,xmmword ptr [0x8a0e5a0] */
        uint32_t s0_ = rd32(0x8a0e5a0u + 0u);
        uint32_t s1_ = rd32(0x8a0e5a0u + 4u);
        uint32_t s2_ = rd32(0x8a0e5a0u + 8u);
        uint32_t s3_ = rd32(0x8a0e5a0u + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ee6a2u; recomp_jump(c, 0x89ee6aau); return;
return; }
case 0x89ee6aau: {
    {   /* 089ee6aa MOVDQA XMM2,xmmword ptr [0x8a0e5b0] */
        uint32_t s0_ = rd32(0x8a0e5b0u + 0u);
        uint32_t s1_ = rd32(0x8a0e5b0u + 4u);
        uint32_t s2_ = rd32(0x8a0e5b0u + 8u);
        uint32_t s3_ = rd32(0x8a0e5b0u + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ee6aau; recomp_jump(c, 0x89ee6b2u); return;
return; }
case 0x89ee6b2u: {
    {   /* 089ee6b2 PAND XMM1,XMM0 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d0_ & s0_;
        c->xmm[1][1] = d1_ & s1_;
        c->xmm[1][2] = d2_ & s2_;
        c->xmm[1][3] = d3_ & s3_;
    }
    c->eip = 0x89ee6b2u; recomp_jump(c, 0x89ee6b6u); return;
return; }
case 0x89ee6b6u: {
    {   /* 089ee6b6 MOVDQA XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ee6b6u; recomp_jump(c, 0x89ee6bau); return;
return; }
case 0x89ee6bau: {
    {   /* 089ee6ba PAND XMM2,XMM0 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = d0_ & s0_;
        c->xmm[2][1] = d1_ & s1_;
        c->xmm[2][2] = d2_ & s2_;
        c->xmm[2][3] = d3_ & s3_;
    }
    c->eip = 0x89ee6bau; recomp_jump(c, 0x89ee6beu); return;
return; }
case 0x89ee6beu: {
    {   /* 089ee6be PAND XMM0,xmmword ptr [0x8a0e590] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = rd32(0x8a0e590u + 0u);
        uint32_t s1_ = rd32(0x8a0e590u + 4u);
        uint32_t s2_ = rd32(0x8a0e590u + 8u);
        uint32_t s3_ = rd32(0x8a0e590u + 12u);
        c->xmm[0][0] = d0_ & s0_;
        c->xmm[0][1] = d1_ & s1_;
        c->xmm[0][2] = d2_ & s2_;
        c->xmm[0][3] = d3_ & s3_;
    }
    c->eip = 0x89ee6beu; recomp_jump(c, 0x89ee6c6u); return;
return; }
case 0x89ee6c6u: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[3],16); __builtin_memcpy(b,c->xmm[7],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]==b[i]?-1:0;} __builtin_memcpy(c->xmm[3],v,16); }
    c->eip = 0x89ee6c6u; recomp_jump(c, 0x89ee6cau); return;
return; }
case 0x89ee6cau: {
{ uint8_t v[16]; __builtin_memcpy(v,c->xmm[3],16); uint32_t bits=0; for(int i=0;i<16;i++)bits|=(v[i]>>7)<<i; c->r[1]=bits; }
    c->eip = 0x89ee6cau; recomp_jump(c, 0x89ee6ceu); return;
return; }
case 0x89ee6ceu: {
    {   /* 089ee6ce TEST ECX,ECX */
        uint32_t r_ = (c->r[1] & c->r[1]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee6ceu; recomp_jump(c, 0x89ee6d0u); return;
return; }
case 0x89ee6d0u: {
    if (c->eflags_zf) { c->eip = 0x89ee6d0u; recomp_jump(c, 0x89ee73eu); return; }  /* 089ee6d0 JE 0x89ee73e */
    c->eip = 0x89ee6d0u; recomp_jump(c, 0x89ee6d2u); return;
return; }
case 0x89ee6d2u: {
    {   /* 089ee6d2 PANDN XMM3,xmmword ptr [0x8a0e580] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = rd32(0x8a0e580u + 0u);
        uint32_t s1_ = rd32(0x8a0e580u + 4u);
        uint32_t s2_ = rd32(0x8a0e580u + 8u);
        uint32_t s3_ = rd32(0x8a0e580u + 12u);
        c->xmm[3][0] = (~d0_) & s0_;
        c->xmm[3][1] = (~d1_) & s1_;
        c->xmm[3][2] = (~d2_) & s2_;
        c->xmm[3][3] = (~d3_) & s3_;
    }
    c->eip = 0x89ee6d2u; recomp_jump(c, 0x89ee6dau); return;
return; }
case 0x89ee6dau: {
    {   /* 089ee6da POR XMM2,XMM3 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[2][0] = d0_ | s0_;
        c->xmm[2][1] = d1_ | s1_;
        c->xmm[2][2] = d2_ | s2_;
        c->xmm[2][3] = d3_ | s3_;
    }
    c->eip = 0x89ee6dau; recomp_jump(c, 0x89ee6deu); return;
return; }
case 0x89ee6deu: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[1],16); __builtin_memcpy(b,g_mem+0x8a0e5c0u,16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]>b[i]?a[i]:b[i];} __builtin_memcpy(c->xmm[1],v,16); }
    c->eip = 0x89ee6deu; recomp_jump(c, 0x89ee6e6u); return;
return; }
case 0x89ee6e6u: {
    {   /* 089ee6e6 MOVDQA XMM4,xmmword ptr [0x8a0e5d0] */
        uint32_t s0_ = rd32(0x8a0e5d0u + 0u);
        uint32_t s1_ = rd32(0x8a0e5d0u + 4u);
        uint32_t s2_ = rd32(0x8a0e5d0u + 8u);
        uint32_t s3_ = rd32(0x8a0e5d0u + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ee6e6u; recomp_jump(c, 0x89ee6eeu); return;
return; }
case 0x89ee6eeu: {
    {   /* 089ee6ee MOVDQA XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ee6eeu; recomp_jump(c, 0x89ee6f2u); return;
return; }
case 0x89ee6f2u: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[1],16); __builtin_memcpy(b,c->xmm[7],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[i/2];} __builtin_memcpy(c->xmm[1],v,16); }
    c->eip = 0x89ee6f2u; recomp_jump(c, 0x89ee6f6u); return;
return; }
case 0x89ee6f6u: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[3],16); __builtin_memcpy(b,c->xmm[7],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[4+i/2];} __builtin_memcpy(c->xmm[3],v,16); }
    c->eip = 0x89ee6f6u; recomp_jump(c, 0x89ee6fau); return;
return; }
case 0x89ee6fau: {
    {   /* 089ee6fa MOVDQA XMM5,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89ee6fau; recomp_jump(c, 0x89ee6feu); return;
return; }
case 0x89ee6feu: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[5],16); __builtin_memcpy(b,c->xmm[0],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[i/2];} __builtin_memcpy(c->xmm[5],v,16); }
    c->eip = 0x89ee6feu; recomp_jump(c, 0x89ee702u); return;
return; }
case 0x89ee702u: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[7],16); __builtin_memcpy(b,c->xmm[0],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[4+i/2];} __builtin_memcpy(c->xmm[7],v,16); }
    c->eip = 0x89ee702u; recomp_jump(c, 0x89ee706u); return;
return; }
case 0x89ee706u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[1],16); __builtin_memcpy(b,c->xmm[4],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]+b[i];} __builtin_memcpy(c->xmm[1],v,16); }
    c->eip = 0x89ee706u; recomp_jump(c, 0x89ee70au); return;
return; }
case 0x89ee70au: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[3],16); __builtin_memcpy(b,c->xmm[4],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]+b[i];} __builtin_memcpy(c->xmm[3],v,16); }
    c->eip = 0x89ee70au; recomp_jump(c, 0x89ee70eu); return;
return; }
case 0x89ee70eu: {
{ for(int i=0;i<4;i++)c->xmm[1][i]<<=13; }
    c->eip = 0x89ee70eu; recomp_jump(c, 0x89ee713u); return;
return; }
case 0x89ee713u: {
{ for(int i=0;i<4;i++)c->xmm[3][i]<<=13; }
    c->eip = 0x89ee713u; recomp_jump(c, 0x89ee718u); return;
return; }
case 0x89ee718u: {
    {   /* 089ee718 POR XMM1,XMM5 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[1][0] = d0_ | s0_;
        c->xmm[1][1] = d1_ | s1_;
        c->xmm[1][2] = d2_ | s2_;
        c->xmm[1][3] = d3_ | s3_;
    }
    c->eip = 0x89ee718u; recomp_jump(c, 0x89ee71cu); return;
return; }
case 0x89ee71cu: {
    {   /* 089ee71c POR XMM3,XMM7 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[3][0] = d0_ | s0_;
        c->xmm[3][1] = d1_ | s1_;
        c->xmm[3][2] = d2_ | s2_;
        c->xmm[3][3] = d3_ | s3_;
    }
    c->eip = 0x89ee71cu; recomp_jump(c, 0x89ee720u); return;
return; }
case 0x89ee720u: {
    {   /* 089ee720 PXOR XMM5,XMM5 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[5][0] = d0_ ^ s0_;
        c->xmm[5][1] = d1_ ^ s1_;
        c->xmm[5][2] = d2_ ^ s2_;
        c->xmm[5][3] = d3_ ^ s3_;
    }
    c->eip = 0x89ee720u; recomp_jump(c, 0x89ee724u); return;
return; }
case 0x89ee724u: {
    {   /* 089ee724 MOVDQA XMM7,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89ee724u; recomp_jump(c, 0x89ee728u); return;
return; }
case 0x89ee728u: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[2],16); __builtin_memcpy(b,c->xmm[5],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[i/2];} __builtin_memcpy(c->xmm[2],v,16); }
    c->eip = 0x89ee728u; recomp_jump(c, 0x89ee72cu); return;
return; }
case 0x89ee72cu: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[7],16); __builtin_memcpy(b,c->xmm[5],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[4+i/2];} __builtin_memcpy(c->xmm[7],v,16); }
    c->eip = 0x89ee72cu; recomp_jump(c, 0x89ee730u); return;
return; }
case 0x89ee730u: {
{ int32_t a[4],b[4]; float v[4]; __builtin_memcpy(a,c->xmm[0],16); __builtin_memcpy(b,c->xmm[2],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(float)b[i];} __builtin_memcpy(c->xmm[0],v,16); }
    c->eip = 0x89ee730u; recomp_jump(c, 0x89ee733u); return;
return; }
case 0x89ee733u: {
{ int32_t a[4],b[4]; float v[4]; __builtin_memcpy(a,c->xmm[2],16); __builtin_memcpy(b,c->xmm[7],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(float)b[i];} __builtin_memcpy(c->xmm[2],v,16); }
    c->eip = 0x89ee733u; recomp_jump(c, 0x89ee736u); return;
return; }
default: __builtin_trap(); } }
void fn_089ee736(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ee736u: {
    {   /* 089ee736 MULPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ee736u; recomp_jump(c, 0x89ee739u); return;
return; }
case 0x89ee739u: {
    {   /* 089ee739 MULPS XMM3,XMM2 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ee739u; recomp_jump(c, 0x89ee73cu); return;
return; }
case 0x89ee73cu: {
    {   /* 089ee73c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x89ee73cu; recomp_jump(c, 0x89ee73du); return;
return; }
case 0x89ee73du: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089ee73d RET */
return; }
case 0x89ee73eu: {
    {   /* 089ee73e MOVDQA XMM6,xmmword ptr [0x8a0e5e0] */
        uint32_t s0_ = rd32(0x8a0e5e0u + 0u);
        uint32_t s1_ = rd32(0x8a0e5e0u + 4u);
        uint32_t s2_ = rd32(0x8a0e5e0u + 8u);
        uint32_t s3_ = rd32(0x8a0e5e0u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ee73eu; recomp_jump(c, 0x89ee746u); return;
return; }
case 0x89ee746u: {
    {   /* 089ee746 MOVDQA XMM5,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89ee746u; recomp_jump(c, 0x89ee74au); return;
return; }
case 0x89ee74au: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[5],16); __builtin_memcpy(b,c->xmm[0],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[i/2];} __builtin_memcpy(c->xmm[5],v,16); }
    c->eip = 0x89ee74au; recomp_jump(c, 0x89ee74eu); return;
return; }
case 0x89ee74eu: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[7],16); __builtin_memcpy(b,c->xmm[0],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[4+i/2];} __builtin_memcpy(c->xmm[7],v,16); }
    c->eip = 0x89ee74eu; recomp_jump(c, 0x89ee752u); return;
return; }
case 0x89ee752u: {
    {   /* 089ee752 MOVDQA XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ee752u; recomp_jump(c, 0x89ee756u); return;
return; }
case 0x89ee756u: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[1],16); __builtin_memcpy(b,c->xmm[7],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[i/2];} __builtin_memcpy(c->xmm[1],v,16); }
    c->eip = 0x89ee756u; recomp_jump(c, 0x89ee75au); return;
return; }
case 0x89ee75au: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[3],16); __builtin_memcpy(b,c->xmm[7],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[4+i/2];} __builtin_memcpy(c->xmm[3],v,16); }
    c->eip = 0x89ee75au; recomp_jump(c, 0x89ee75eu); return;
return; }
case 0x89ee75eu: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[1],16); __builtin_memcpy(b,c->xmm[6],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]+b[i];} __builtin_memcpy(c->xmm[1],v,16); }
    c->eip = 0x89ee75eu; recomp_jump(c, 0x89ee762u); return;
return; }
case 0x89ee762u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[3],16); __builtin_memcpy(b,c->xmm[6],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]+b[i];} __builtin_memcpy(c->xmm[3],v,16); }
    c->eip = 0x89ee762u; recomp_jump(c, 0x89ee766u); return;
return; }
case 0x89ee766u: {
    {   /* 089ee766 MOVDQA XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ee766u; recomp_jump(c, 0x89ee76au); return;
return; }
case 0x89ee76au: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[0],16); __builtin_memcpy(b,c->xmm[7],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[i/2];} __builtin_memcpy(c->xmm[0],v,16); }
    c->eip = 0x89ee76au; recomp_jump(c, 0x89ee76eu); return;
return; }
case 0x89ee76eu: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[2],16); __builtin_memcpy(b,c->xmm[7],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=(i&1?b:a)[4+i/2];} __builtin_memcpy(c->xmm[2],v,16); }
    c->eip = 0x89ee76eu; recomp_jump(c, 0x89ee772u); return;
return; }
case 0x89ee772u: {
    {   /* 089ee772 POR XMM0,XMM1 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = d0_ | s0_;
        c->xmm[0][1] = d1_ | s1_;
        c->xmm[0][2] = d2_ | s2_;
        c->xmm[0][3] = d3_ | s3_;
    }
    c->eip = 0x89ee772u; recomp_jump(c, 0x89ee776u); return;
return; }
case 0x89ee776u: {
    {   /* 089ee776 POR XMM3,XMM2 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = d0_ | s0_;
        c->xmm[3][1] = d1_ | s1_;
        c->xmm[3][2] = d2_ | s2_;
        c->xmm[3][3] = d3_ | s3_;
    }
    c->eip = 0x89ee776u; recomp_jump(c, 0x89ee77au); return;
return; }
case 0x89ee77au: {
{ for(int i=0;i<4;i++)c->xmm[0][i]<<=13; }
    c->eip = 0x89ee77au; recomp_jump(c, 0x89ee77fu); return;
return; }
case 0x89ee77fu: {
{ for(int i=0;i<4;i++)c->xmm[3][i]<<=13; }
    c->eip = 0x89ee77fu; recomp_jump(c, 0x89ee784u); return;
return; }
case 0x89ee784u: {
    {   /* 089ee784 POR XMM0,XMM5 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[0][0] = d0_ | s0_;
        c->xmm[0][1] = d1_ | s1_;
        c->xmm[0][2] = d2_ | s2_;
        c->xmm[0][3] = d3_ | s3_;
    }
    c->eip = 0x89ee784u; recomp_jump(c, 0x89ee788u); return;
return; }
case 0x89ee788u: {
    {   /* 089ee788 POR XMM3,XMM7 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[3][0] = d0_ | s0_;
        c->xmm[3][1] = d1_ | s1_;
        c->xmm[3][2] = d2_ | s2_;
        c->xmm[3][3] = d3_ | s3_;
    }
    c->eip = 0x89ee788u; recomp_jump(c, 0x89ee78cu); return;
return; }
case 0x89ee78cu: {
    {   /* 089ee78c POP ECX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[1] = v_;
    }
    c->eip = 0x89ee78cu; recomp_jump(c, 0x89ee78du); return;
return; }
case 0x89ee78du: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089ee78d RET */
return; }
case 0x89ee793u: {
    c->r[7] = c->r[7];  /* 089ee793 MOV EDI,EDI */
    c->eip = 0x89ee793u; recomp_jump(c, 0x89ee795u); return;
return; }
case 0x89ee795u: {
    {   /* 089ee795 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee795u; recomp_jump(c, 0x89ee796u); return;
return; }
case 0x89ee796u: {
    c->r[5] = c->r[4];  /* 089ee796 MOV EBP,ESP */
    c->eip = 0x89ee796u; recomp_jump(c, 0x89ee798u); return;
return; }
case 0x89ee798u: {
    {   /* 089ee798 SUB ESP,0xc */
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
    c->eip = 0x89ee798u; recomp_jump(c, 0x89ee79bu); return;
return; }
case 0x89ee79bu: {
    {   /* 089ee79b CMP dword ptr [EBP + 0x10],0x8 */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = 0x8u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee79bu; recomp_jump(c, 0x89ee79fu); return;
return; }
case 0x89ee79fu: {
    {   /* 089ee79f PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee79fu; recomp_jump(c, 0x89ee7a0u); return;
return; }
case 0x89ee7a0u: {
    {   /* 089ee7a0 PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee7a0u; recomp_jump(c, 0x89ee7a1u); return;
return; }
case 0x89ee7a1u: {
    {   /* 089ee7a1 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee7a1u; recomp_jump(c, 0x89ee7a2u); return;
return; }
default: __builtin_trap(); } }
void fn_089ee7a2(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ee7a2u: {
    c->r[7] = rd32((c->r[5] + 0x8u));  /* 089ee7a2 MOV EDI,dword ptr [EBP + 0x8] */
    c->eip = 0x89ee7a2u; recomp_jump(c, 0x89ee7a5u); return;
return; }
case 0x89ee7a5u: {
    wr32((c->r[5] + 0xfffffff8u), (uint32_t)(c->r[7]));  /* 089ee7a5 MOV dword ptr [EBP + -0x8],EDI */
    c->eip = 0x89ee7a5u; recomp_jump(c, 0x89ee7a8u); return;
return; }
case 0x89ee7a8u: {
    if (c->eflags_cf) { c->eip = 0x89ee7a8u; recomp_jump(c, 0x89ee7f4u); return; }  /* 089ee7a8 JB 0x89ee7f4 */
    c->eip = 0x89ee7a8u; recomp_jump(c, 0x89ee7aau); return;
return; }
case 0x89ee7aau: {
    c->r[6] = rd32((c->r[5] + 0x10u));  /* 089ee7aa MOV ESI,dword ptr [EBP + 0x10] */
    c->eip = 0x89ee7aau; recomp_jump(c, 0x89ee7adu); return;
return; }
case 0x89ee7adu: {
    {   /* 089ee7ad AND ESI,0xfffffff8 */
        uint32_t r_ = (c->r[6] & 0xfffffff8u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee7adu; recomp_jump(c, 0x89ee7b0u); return;
return; }
case 0x89ee7b0u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[6]));  /* 089ee7b0 MOV dword ptr [EBP + -0x4],ESI */
    c->eip = 0x89ee7b0u; recomp_jump(c, 0x89ee7b3u); return;
return; }
case 0x89ee7b3u: {
    c->r[2] = rd32((c->r[5] + 0xfffffffcu));  /* 089ee7b3 MOV EDX,dword ptr [EBP + -0x4] */
    c->eip = 0x89ee7b3u; recomp_jump(c, 0x89ee7b6u); return;
return; }
case 0x89ee7b6u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ee7b6 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ee7b6u; recomp_jump(c, 0x89ee7b9u); return;
return; }
case 0x89ee7b9u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 089ee7b9 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ee7b9u; recomp_jump(c, 0x89ee7bcu); return;
return; }
case 0x89ee7bcu: {
    {   /* 089ee7bc MOVLPS XMM0,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x89ee7bcu; recomp_jump(c, 0x89ee7bfu); return;
return; }
case 0x89ee7bfu: {
    {   /* 089ee7bf MOVHPS XMM0,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x89ee7bfu; recomp_jump(c, 0x89ee7c3u); return;
return; }
case 0x89ee7c3u: {
    {   /* 089ee7c3 ADD EAX,0x10 */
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
    c->eip = 0x89ee7c3u; recomp_jump(c, 0x89ee7c6u); return;
return; }
case 0x89ee7c6u: {
    {   /* 089ee7c6 CALL 0x89ee69b */
        c->r[4] -= 4; wr32(c->r[4], 0x89ee7cbu);
        recomp_call(c, 0x89ee69bu);
    }
    c->eip = 0x89ee7c6u; recomp_jump(c, 0x89ee7cbu); return;
return; }
case 0x89ee7cbu: {
    {   /* 089ee7cb MOVLPS qword ptr [ECX],XMM0 */
        uint32_t d0_ = rd32(c->r[1] + 0u);
        uint32_t d1_ = rd32(c->r[1] + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32(c->r[1] + 0u, c->xmm[0][0]);
        wr32(c->r[1] + 4u, c->xmm[0][1]);
    }
    c->eip = 0x89ee7cbu; recomp_jump(c, 0x89ee7ceu); return;
return; }
case 0x89ee7ceu: {
    {   /* 089ee7ce MOVHPS qword ptr [ECX + 0x8],XMM0 */
        uint32_t d0_ = rd32((c->r[1] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[1] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[1] + 0x8u) + 0u, c->xmm[0][2]);
        wr32((c->r[1] + 0x8u) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x89ee7ceu; recomp_jump(c, 0x89ee7d2u); return;
return; }
case 0x89ee7d2u: {
    {   /* 089ee7d2 MOVLPS qword ptr [ECX + 0x10],XMM3 */
        uint32_t d0_ = rd32((c->r[1] + 0x10u) + 0u);
        uint32_t d1_ = rd32((c->r[1] + 0x10u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[1] + 0x10u) + 0u, c->xmm[3][0]);
        wr32((c->r[1] + 0x10u) + 4u, c->xmm[3][1]);
    }
    c->eip = 0x89ee7d2u; recomp_jump(c, 0x89ee7d6u); return;
return; }
case 0x89ee7d6u: {
    {   /* 089ee7d6 MOVHPS qword ptr [ECX + 0x18],XMM3 */
        uint32_t d0_ = rd32((c->r[1] + 0x18u) + 0u);
        uint32_t d1_ = rd32((c->r[1] + 0x18u) + 4u);
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        wr32((c->r[1] + 0x18u) + 0u, c->xmm[3][2]);
        wr32((c->r[1] + 0x18u) + 4u, c->xmm[3][3]);
    }
    c->eip = 0x89ee7d6u; recomp_jump(c, 0x89ee7dau); return;
return; }
case 0x89ee7dau: {
    {   /* 089ee7da ADD ECX,0x20 */
        uint32_t a_ = c->r[1], b_ = 0x20u;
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
    c->eip = 0x89ee7dau; recomp_jump(c, 0x89ee7ddu); return;
return; }
case 0x89ee7ddu: {
    {   /* 089ee7dd SUB EDX,0x8 */
        uint32_t a_ = c->r[2], b_ = 0x8u;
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
    c->eip = 0x89ee7ddu; recomp_jump(c, 0x89ee7e0u); return;
return; }
case 0x89ee7e0u: {
    if (!c->eflags_zf) { c->eip = 0x89ee7e0u; recomp_jump(c, 0x89ee7bcu); return; }  /* 089ee7e0 JNE 0x89ee7bc */
    c->eip = 0x89ee7e0u; recomp_jump(c, 0x89ee7e2u); return;
return; }
case 0x89ee7e2u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ee7e2 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ee7e2u; recomp_jump(c, 0x89ee7e5u); return;
return; }
case 0x89ee7e5u: {
    {   /* 089ee7e5 SUB dword ptr [EBP + 0x10],ESI */
        uint32_t ad_ = (c->r[5] + 0x10u);
        uint32_t a_ = rd32(ad_), b_ = c->r[6];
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
    c->eip = 0x89ee7e5u; recomp_jump(c, 0x89ee7e8u); return;
return; }
case 0x89ee7e8u: {
    c->r[0] = (c->r[0] + c->r[6] * 2u);  /* 089ee7e8 LEA EAX,dword ptr [EAX + ESI*0x2] */
    c->eip = 0x89ee7e8u; recomp_jump(c, 0x89ee7ebu); return;
return; }
case 0x89ee7ebu: {
    wr32((c->r[5] + 0xcu), (uint32_t)(c->r[0]));  /* 089ee7eb MOV dword ptr [EBP + 0xc],EAX */
    c->eip = 0x89ee7ebu; recomp_jump(c, 0x89ee7eeu); return;
return; }
case 0x89ee7eeu: {
    c->r[0] = (c->r[7] + c->r[6] * 4u);  /* 089ee7ee LEA EAX,dword ptr [EDI + ESI*0x4] */
    c->eip = 0x89ee7eeu; recomp_jump(c, 0x89ee7f1u); return;
return; }
case 0x89ee7f1u: {
    wr32((c->r[5] + 0x8u), (uint32_t)(c->r[0]));  /* 089ee7f1 MOV dword ptr [EBP + 0x8],EAX */
    c->eip = 0x89ee7f1u; recomp_jump(c, 0x89ee7f4u); return;
return; }
case 0x89ee7f4u: {
    {   /* 089ee7f4 XOR EBX,EBX */
        uint32_t r_ = (c->r[3] ^ c->r[3]) & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee7f4u; recomp_jump(c, 0x89ee7f6u); return;
return; }
case 0x89ee7f6u: {
    {   /* 089ee7f6 CMP dword ptr [EBP + 0x10],EBX */
        uint32_t ad_ = (c->r[5] + 0x10u);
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
    c->eip = 0x89ee7f6u; recomp_jump(c, 0x89ee7f9u); return;
return; }
case 0x89ee7f9u: {
    if ((c->eflags_cf || c->eflags_zf)) { c->eip = 0x89ee7f9u; recomp_jump(c, 0x89ee85du); return; }  /* 089ee7f9 JBE 0x89ee85d */
    c->eip = 0x89ee7f9u; recomp_jump(c, 0x89ee7fbu); return;
return; }
case 0x89ee7fbu: {
    c->r[7] = 0x400u;  /* 089ee7fb MOV EDI,0x400 */
    c->eip = 0x89ee7fbu; recomp_jump(c, 0x89ee800u); return;
return; }
case 0x89ee800u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ee800 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ee800u; recomp_jump(c, 0x89ee803u); return;
return; }
case 0x89ee803u: {
    c->r[1] = (uint32_t)(rd16((c->r[0] + c->r[3] * 2u)));  /* 089ee803 MOVZX ECX,word ptr [EAX + EBX*0x2] */
    c->eip = 0x89ee803u; recomp_jump(c, 0x89ee807u); return;
return; }
default: __builtin_trap(); } }
void fn_089ee807(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ee807u: {
    c->r[2] = c->r[1];  /* 089ee807 MOV EDX,ECX */
    c->eip = 0x89ee807u; recomp_jump(c, 0x89ee809u); return;
return; }
case 0x89ee809u: {
    c->r[6] = c->r[1];  /* 089ee809 MOV ESI,ECX */
    c->eip = 0x89ee809u; recomp_jump(c, 0x89ee80bu); return;
return; }
case 0x89ee80bu: {
    {   /* 089ee80b AND EDX,0x7c00 */
        uint32_t r_ = (c->r[2] & 0x7c00u) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee80bu; recomp_jump(c, 0x89ee811u); return;
return; }
case 0x89ee811u: {
    {   /* 089ee811 AND ESI,0xffff8000 */
        uint32_t r_ = (c->r[6] & 0xffff8000u) & 0xffffffffu;
        c->r[6] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee811u; recomp_jump(c, 0x89ee817u); return;
return; }
case 0x89ee817u: {
    c->r[6] = shl32_f(c, c->r[6], 0x10u);  /* 089ee817 SHL ESI,0x10 */
    c->eip = 0x89ee817u; recomp_jump(c, 0x89ee81au); return;
return; }
case 0x89ee81au: {
    c->r[0] = c->r[2];  /* 089ee81a MOV EAX,EDX */
    c->eip = 0x89ee81au; recomp_jump(c, 0x89ee81cu); return;
return; }
case 0x89ee81cu: {
    {   /* 089ee81c NEG EAX */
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
    c->eip = 0x89ee81cu; recomp_jump(c, 0x89ee81eu); return;
return; }
case 0x89ee81eu: {
    {   /* 089ee81e SBB EAX,EAX */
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
    c->eip = 0x89ee81eu; recomp_jump(c, 0x89ee820u); return;
return; }
case 0x89ee820u: {
    {   /* 089ee820 AND EAX,EDI */
        uint32_t r_ = (c->r[0] & c->r[7]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee820u; recomp_jump(c, 0x89ee822u); return;
return; }
case 0x89ee822u: {
    {   /* 089ee822 AND ECX,0x3ff */
        uint32_t r_ = (c->r[1] & 0x3ffu) & 0xffffffffu;
        c->r[1] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee822u; recomp_jump(c, 0x89ee828u); return;
return; }
case 0x89ee828u: {
    {   /* 089ee828 OR EAX,ECX */
        uint32_t r_ = (c->r[0] | c->r[1]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee828u; recomp_jump(c, 0x89ee82au); return;
return; }
case 0x89ee82au: {
    {   /* 089ee82a CMP EDX,EDI */
        uint32_t a_ = c->r[2], b_ = c->r[7];
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee82au; recomp_jump(c, 0x89ee82cu); return;
return; }
case 0x89ee82cu: {
    if ((!c->eflags_cf && !c->eflags_zf)) { c->eip = 0x89ee82cu; recomp_jump(c, 0x89ee830u); return; }  /* 089ee82c JA 0x89ee830 */
    c->eip = 0x89ee82cu; recomp_jump(c, 0x89ee82eu); return;
return; }
case 0x89ee82eu: {
    c->r[2] = c->r[7];  /* 089ee82e MOV EDX,EDI */
    c->eip = 0x89ee82eu; recomp_jump(c, 0x89ee830u); return;
return; }
case 0x89ee830u: {
    {   /* 089ee830 ADD EDX,0x19800 */
        uint32_t a_ = c->r[2], b_ = 0x19800u;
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
    c->eip = 0x89ee830u; recomp_jump(c, 0x89ee836u); return;
return; }
case 0x89ee836u: {
    c->r[2] = shl32_f(c, c->r[2], 0xdu);  /* 089ee836 SHL EDX,0xd */
    c->eip = 0x89ee836u; recomp_jump(c, 0x89ee839u); return;
return; }
case 0x89ee839u: {
    {   /* 089ee839 OR EDX,ESI */
        uint32_t r_ = (c->r[2] | c->r[6]) & 0xffffffffu;
        c->r[2] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee839u; recomp_jump(c, 0x89ee83bu); return;
return; }
case 0x89ee83bu: {
    {   /* 089ee83b TEST EAX,EAX */
        uint32_t r_ = (c->r[0] & c->r[0]) & 0xffffffffu;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee83bu; recomp_jump(c, 0x89ee83du); return;
return; }
case 0x89ee83du: {
    wr32((c->r[5] + 0xfffffff4u), (uint32_t)(c->r[0]));  /* 089ee83d MOV dword ptr [EBP + -0xc],EAX */
    c->eip = 0x89ee83du; recomp_jump(c, 0x89ee840u); return;
return; }
case 0x89ee840u: {
    fpush_int(c, (int32_t)rd32((c->r[5] + 0xfffffff4u)));  /* 089ee840 FILD dword ptr [EBP + -0xc] */
    c->eip = 0x89ee840u; recomp_jump(c, 0x89ee843u); return;
return; }
case 0x89ee843u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[2]));  /* 089ee843 MOV dword ptr [EBP + -0x4],EDX */
    c->eip = 0x89ee843u; recomp_jump(c, 0x89ee846u); return;
return; }
case 0x89ee846u: {
    if (c->eflags_sf == c->eflags_of) { c->eip = 0x89ee846u; recomp_jump(c, 0x89ee84eu); return; }  /* 089ee846 JGE 0x89ee84e */
    c->eip = 0x89ee846u; recomp_jump(c, 0x89ee848u); return;
return; }
case 0x89ee848u: {
    {   /* 089ee848 FADD float ptr [0x88012ec] */
        double v_ = (double)rdf32(0x88012ecu);
        fset(c, 0, fx87(c, ST(c, 0) + v_));
    }
    c->eip = 0x89ee848u; recomp_jump(c, 0x89ee84eu); return;
return; }
case 0x89ee84eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ee84e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ee84eu; recomp_jump(c, 0x89ee851u); return;
return; }
case 0x89ee851u: {
    {   /* 089ee851 FMUL float ptr [EBP + -0x4] */
        double v_ = (double)rdf32((c->r[5] + 0xfffffffcu));
        fset(c, 0, fx87(c, ST(c, 0) * v_));
    }
    c->eip = 0x89ee851u; recomp_jump(c, 0x89ee854u); return;
return; }
case 0x89ee854u: {
    {   /* 089ee854 FSTP float ptr [EAX + EBX*0x4] */
        wrf32((c->r[0] + c->r[3] * 4u), fto_float(c, ST(c, 0)));
        fdrop(c);
    }
    c->eip = 0x89ee854u; recomp_jump(c, 0x89ee857u); return;
return; }
case 0x89ee857u: {
    {   /* 089ee857 INC EBX */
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
    c->eip = 0x89ee857u; recomp_jump(c, 0x89ee858u); return;
return; }
case 0x89ee858u: {
    {   /* 089ee858 CMP EBX,dword ptr [EBP + 0x10] */
        uint32_t a_ = c->r[3], b_ = rd32((c->r[5] + 0x10u));
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->eflags_cf = (uint32_t)((rf_ >> 32) & 1u);
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee858u; recomp_jump(c, 0x89ee85bu); return;
return; }
case 0x89ee85bu: {
    if (c->eflags_cf) { c->eip = 0x89ee85bu; recomp_jump(c, 0x89ee800u); return; }  /* 089ee85b JB 0x89ee800 */
    c->eip = 0x89ee85bu; recomp_jump(c, 0x89ee85du); return;
return; }
case 0x89ee85du: {
    c->r[0] = rd32((c->r[5] + 0xfffffff8u));  /* 089ee85d MOV EAX,dword ptr [EBP + -0x8] */
    c->eip = 0x89ee85du; recomp_jump(c, 0x89ee860u); return;
return; }
case 0x89ee860u: {
    {   /* 089ee860 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89ee860u; recomp_jump(c, 0x89ee861u); return;
return; }
case 0x89ee861u: {
    {   /* 089ee861 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89ee861u; recomp_jump(c, 0x89ee862u); return;
return; }
default: __builtin_trap(); } }
void fn_089ee862(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ee862u: {
    {   /* 089ee862 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89ee862u; recomp_jump(c, 0x89ee863u); return;
return; }
case 0x89ee863u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 089ee863 LEAVE */
    c->eip = 0x89ee863u; recomp_jump(c, 0x89ee864u); return;
return; }
case 0x89ee864u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089ee864 RET 0xc */
return; }
case 0x89ee86cu: {
    {   /* 089ee86c MOVDQA XMM7,xmmword ptr [0x8a0e600] */
        uint32_t s0_ = rd32(0x8a0e600u + 0u);
        uint32_t s1_ = rd32(0x8a0e600u + 4u);
        uint32_t s2_ = rd32(0x8a0e600u + 8u);
        uint32_t s3_ = rd32(0x8a0e600u + 12u);
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89ee86cu; recomp_jump(c, 0x89ee874u); return;
return; }
case 0x89ee874u: {
    {   /* 089ee874 MOVDQA XMM6,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ee874u; recomp_jump(c, 0x89ee878u); return;
return; }
case 0x89ee878u: {
    {   /* 089ee878 MOVAPS XMM2,XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ee878u; recomp_jump(c, 0x89ee87bu); return;
return; }
case 0x89ee87bu: {
    {   /* 089ee87b PAND XMM7,XMM0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = d0_ & s0_;
        c->xmm[7][1] = d1_ & s1_;
        c->xmm[7][2] = d2_ & s2_;
        c->xmm[7][3] = d3_ & s3_;
    }
    c->eip = 0x89ee87bu; recomp_jump(c, 0x89ee87fu); return;
return; }
case 0x89ee87fu: {
    {   /* 089ee87f MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ee87fu; recomp_jump(c, 0x89ee882u); return;
return; }
case 0x89ee882u: {
    {   /* 089ee882 PAND XMM6,XMM1 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[6][0] = d0_ & s0_;
        c->xmm[6][1] = d1_ & s1_;
        c->xmm[6][2] = d2_ & s2_;
        c->xmm[6][3] = d3_ & s3_;
    }
    c->eip = 0x89ee882u; recomp_jump(c, 0x89ee886u); return;
return; }
case 0x89ee886u: {
{ int32_t a[4],b[4]; int16_t v[8]; __builtin_memcpy(a,c->xmm[7],16); __builtin_memcpy(b,c->xmm[6],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){int x=i<4?a[i]:b[i-4]; v[i]=x>32767?32767:x<-32768?-32768:x;} __builtin_memcpy(c->xmm[7],v,16); }
    c->eip = 0x89ee886u; recomp_jump(c, 0x89ee88au); return;
return; }
case 0x89ee88au: {
    {   /* 089ee88a MOVAPS XMM6,xmmword ptr [0x8a0e5f0] */
        uint32_t s0_ = rd32(0x8a0e5f0u + 0u);
        uint32_t s1_ = rd32(0x8a0e5f0u + 4u);
        uint32_t s2_ = rd32(0x8a0e5f0u + 8u);
        uint32_t s3_ = rd32(0x8a0e5f0u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ee88au; recomp_jump(c, 0x89ee891u); return;
return; }
case 0x89ee891u: {
    {   /* 089ee891 ANDNPS XMM2,XMM0 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = (~d0_) & s0_;
        c->xmm[2][1] = (~d1_) & s1_;
        c->xmm[2][2] = (~d2_) & s2_;
        c->xmm[2][3] = (~d3_) & s3_;
    }
    c->eip = 0x89ee891u; recomp_jump(c, 0x89ee894u); return;
return; }
case 0x89ee894u: {
    {   /* 089ee894 ANDNPS XMM3,XMM1 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = (~d0_) & s0_;
        c->xmm[3][1] = (~d1_) & s1_;
        c->xmm[3][2] = (~d2_) & s2_;
        c->xmm[3][3] = (~d3_) & s3_;
    }
    c->eip = 0x89ee894u; recomp_jump(c, 0x89ee897u); return;
return; }
case 0x89ee897u: {
    {   /* 089ee897 MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ee897u; recomp_jump(c, 0x89ee89au); return;
return; }
case 0x89ee89au: {
    {   /* 089ee89a MOVAPS XMM1,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ee89au; recomp_jump(c, 0x89ee89du); return;
return; }
case 0x89ee89du: {
    {   /* 089ee89d CMPLTPS XMM2,XMM6 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        uint32_t mask0_ = sse_compare(a0_, b0_, 1u);
        c->xmm[2][0] = mask0_;
        uint32_t mask1_ = sse_compare(a1_, b1_, 1u);
        c->xmm[2][1] = mask1_;
        uint32_t mask2_ = sse_compare(a2_, b2_, 1u);
        c->xmm[2][2] = mask2_;
        uint32_t mask3_ = sse_compare(a3_, b3_, 1u);
        c->xmm[2][3] = mask3_;
    }
    c->eip = 0x89ee89du; recomp_jump(c, 0x89ee8a1u); return;
return; }
case 0x89ee8a1u: {
    {   /* 089ee8a1 CMPLTPS XMM3,XMM6 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        uint32_t mask0_ = sse_compare(a0_, b0_, 1u);
        c->xmm[3][0] = mask0_;
        uint32_t mask1_ = sse_compare(a1_, b1_, 1u);
        c->xmm[3][1] = mask1_;
        uint32_t mask2_ = sse_compare(a2_, b2_, 1u);
        c->xmm[3][2] = mask2_;
        uint32_t mask3_ = sse_compare(a3_, b3_, 1u);
        c->xmm[3][3] = mask3_;
    }
    c->eip = 0x89ee8a1u; recomp_jump(c, 0x89ee8a5u); return;
return; }
case 0x89ee8a5u: {
    {   /* 089ee8a5 MOVAPS XMM4,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ee8a5u; recomp_jump(c, 0x89ee8a8u); return;
return; }
case 0x89ee8a8u: {
    {   /* 089ee8a8 MOVAPS XMM5,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89ee8a8u; recomp_jump(c, 0x89ee8abu); return;
return; }
case 0x89ee8abu: {
    {   /* 089ee8ab ANDPS XMM2,XMM6 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[2][0] = d0_ & s0_;
        c->xmm[2][1] = d1_ & s1_;
        c->xmm[2][2] = d2_ & s2_;
        c->xmm[2][3] = d3_ & s3_;
    }
    c->eip = 0x89ee8abu; recomp_jump(c, 0x89ee8aeu); return;
return; }
case 0x89ee8aeu: {
    {   /* 089ee8ae ANDPS XMM3,XMM6 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[3][0] = d0_ & s0_;
        c->xmm[3][1] = d1_ & s1_;
        c->xmm[3][2] = d2_ & s2_;
        c->xmm[3][3] = d3_ & s3_;
    }
    c->eip = 0x89ee8aeu; recomp_jump(c, 0x89ee8b1u); return;
return; }
case 0x89ee8b1u: {
    {   /* 089ee8b1 MOVDQA XMM6,xmmword ptr [0x8a0e610] */
        uint32_t s0_ = rd32(0x8a0e610u + 0u);
        uint32_t s1_ = rd32(0x8a0e610u + 4u);
        uint32_t s2_ = rd32(0x8a0e610u + 8u);
        uint32_t s3_ = rd32(0x8a0e610u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ee8b1u; recomp_jump(c, 0x89ee8b9u); return;
return; }
case 0x89ee8b9u: {
    {   /* 089ee8b9 ADDPS XMM0,XMM2 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ee8b9u; recomp_jump(c, 0x89ee8bcu); return;
return; }
case 0x89ee8bcu: {
    {   /* 089ee8bc ADDPS XMM1,XMM3 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ee8bcu; recomp_jump(c, 0x89ee8bfu); return;
return; }
case 0x89ee8bfu: {
    {   /* 089ee8bf ANDPS XMM4,XMM6 */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[4][0] = d0_ & s0_;
        c->xmm[4][1] = d1_ & s1_;
        c->xmm[4][2] = d2_ & s2_;
        c->xmm[4][3] = d3_ & s3_;
    }
    c->eip = 0x89ee8bfu; recomp_jump(c, 0x89ee8c2u); return;
return; }
case 0x89ee8c2u: {
    {   /* 089ee8c2 ANDPS XMM5,XMM6 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[5][0] = d0_ & s0_;
        c->xmm[5][1] = d1_ & s1_;
        c->xmm[5][2] = d2_ & s2_;
        c->xmm[5][3] = d3_ & s3_;
    }
    c->eip = 0x89ee8c2u; recomp_jump(c, 0x89ee8c5u); return;
return; }
case 0x89ee8c5u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[0],16); __builtin_memcpy(b,c->xmm[4],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]-b[i];} __builtin_memcpy(c->xmm[0],v,16); }
    c->eip = 0x89ee8c5u; recomp_jump(c, 0x89ee8c9u); return;
return; }
case 0x89ee8c9u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[1],16); __builtin_memcpy(b,c->xmm[5],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]-b[i];} __builtin_memcpy(c->xmm[1],v,16); }
    c->eip = 0x89ee8c9u; recomp_jump(c, 0x89ee8cdu); return;
return; }
case 0x89ee8cdu: {
    {   /* 089ee8cd MOVDQA XMM4,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ee8cdu; recomp_jump(c, 0x89ee8d1u); return;
return; }
case 0x89ee8d1u: {
    {   /* 089ee8d1 MOVDQA XMM5,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89ee8d1u; recomp_jump(c, 0x89ee8d5u); return;
return; }
case 0x89ee8d5u: {
    {   /* 089ee8d5 MOVDQA XMM6,xmmword ptr [0x8a0e660] */
        uint32_t s0_ = rd32(0x8a0e660u + 0u);
        uint32_t s1_ = rd32(0x8a0e660u + 4u);
        uint32_t s2_ = rd32(0x8a0e660u + 8u);
        uint32_t s3_ = rd32(0x8a0e660u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ee8d5u; recomp_jump(c, 0x89ee8ddu); return;
return; }
case 0x89ee8ddu: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[4],16); __builtin_memcpy(b,c->xmm[6],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]+b[i];} __builtin_memcpy(c->xmm[4],v,16); }
    c->eip = 0x89ee8ddu; recomp_jump(c, 0x89ee8e1u); return;
return; }
default: __builtin_trap(); } }
void fn_089ee8e1(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ee8e1u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[5],16); __builtin_memcpy(b,c->xmm[6],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]+b[i];} __builtin_memcpy(c->xmm[5],v,16); }
    c->eip = 0x89ee8e1u; recomp_jump(c, 0x89ee8e5u); return;
return; }
case 0x89ee8e5u: {
{ for(int i=0;i<4;i++)c->xmm[4][i]>>=13; }
    c->eip = 0x89ee8e5u; recomp_jump(c, 0x89ee8eau); return;
return; }
case 0x89ee8eau: {
{ for(int i=0;i<4;i++)c->xmm[5][i]>>=13; }
    c->eip = 0x89ee8eau; recomp_jump(c, 0x89ee8efu); return;
return; }
case 0x89ee8efu: {
{ int32_t a[4],b[4]; int16_t v[8]; __builtin_memcpy(a,c->xmm[4],16); __builtin_memcpy(b,c->xmm[5],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){int x=i<4?a[i]:b[i-4]; v[i]=x>32767?32767:x<-32768?-32768:x;} __builtin_memcpy(c->xmm[4],v,16); }
    c->eip = 0x89ee8efu; recomp_jump(c, 0x89ee8f3u); return;
return; }
case 0x89ee8f3u: {
    {   /* 089ee8f3 MOVDQA XMM6,xmmword ptr [0x8a0e650] */
        uint32_t s0_ = rd32(0x8a0e650u + 0u);
        uint32_t s1_ = rd32(0x8a0e650u + 4u);
        uint32_t s2_ = rd32(0x8a0e650u + 8u);
        uint32_t s3_ = rd32(0x8a0e650u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89ee8f3u; recomp_jump(c, 0x89ee8fbu); return;
return; }
case 0x89ee8fbu: {
{ int16_t a[8],b[8]; int16_t v[8]; __builtin_memcpy(a,c->xmm[4],16); __builtin_memcpy(b,c->xmm[6],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]<b[i]?a[i]:b[i];} __builtin_memcpy(c->xmm[4],v,16); }
    c->eip = 0x89ee8fbu; recomp_jump(c, 0x89ee8ffu); return;
return; }
case 0x89ee8ffu: {
    {   /* 089ee8ff MOVDQA XMM1,XMM4 */
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ee8ffu; recomp_jump(c, 0x89ee903u); return;
return; }
case 0x89ee903u: {
{ int16_t v[8]; __builtin_memcpy(v,c->xmm[1],16); for(auto &x:v)x>>=15; __builtin_memcpy(c->xmm[1],v,16); }
    c->eip = 0x89ee903u; recomp_jump(c, 0x89ee908u); return;
return; }
case 0x89ee908u: {
    {   /* 089ee908 MOVDQA XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ee908u; recomp_jump(c, 0x89ee90cu); return;
return; }
case 0x89ee90cu: {
    {   /* 089ee90c PAND XMM1,XMM6 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[1][0] = d0_ & s0_;
        c->xmm[1][1] = d1_ & s1_;
        c->xmm[1][2] = d2_ & s2_;
        c->xmm[1][3] = d3_ & s3_;
    }
    c->eip = 0x89ee90cu; recomp_jump(c, 0x89ee910u); return;
return; }
case 0x89ee910u: {
    {   /* 089ee910 PANDN XMM2,XMM4 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[2][0] = (~d0_) & s0_;
        c->xmm[2][1] = (~d1_) & s1_;
        c->xmm[2][2] = (~d2_) & s2_;
        c->xmm[2][3] = (~d3_) & s3_;
    }
    c->eip = 0x89ee910u; recomp_jump(c, 0x89ee914u); return;
return; }
case 0x89ee914u: {
    {   /* 089ee914 POR XMM2,XMM1 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = d0_ | s0_;
        c->xmm[2][1] = d1_ | s1_;
        c->xmm[2][2] = d2_ | s2_;
        c->xmm[2][3] = d3_ | s3_;
    }
    c->eip = 0x89ee914u; recomp_jump(c, 0x89ee918u); return;
return; }
case 0x89ee918u: {
    {   /* 089ee918 POR XMM7,XMM2 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[7][0] = d0_ | s0_;
        c->xmm[7][1] = d1_ | s1_;
        c->xmm[7][2] = d2_ | s2_;
        c->xmm[7][3] = d3_ | s3_;
    }
    c->eip = 0x89ee918u; recomp_jump(c, 0x89ee91cu); return;
return; }
case 0x89ee91cu: {
    c->eip = rd32(c->r[4]); c->r[4] += 4u; recomp_return(c); return;  /* 089ee91c RET */
return; }
case 0x89ee922u: {
    c->r[7] = c->r[7];  /* 089ee922 MOV EDI,EDI */
    c->eip = 0x89ee922u; recomp_jump(c, 0x89ee924u); return;
return; }
case 0x89ee924u: {
    {   /* 089ee924 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee924u; recomp_jump(c, 0x89ee925u); return;
return; }
case 0x89ee925u: {
    c->r[5] = c->r[4];  /* 089ee925 MOV EBP,ESP */
    c->eip = 0x89ee925u; recomp_jump(c, 0x89ee927u); return;
return; }
case 0x89ee927u: {
    {   /* 089ee927 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee927u; recomp_jump(c, 0x89ee928u); return;
return; }
case 0x89ee928u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ee928 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ee928u; recomp_jump(c, 0x89ee92bu); return;
return; }
case 0x89ee92bu: {
    {   /* 089ee92b PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee92bu; recomp_jump(c, 0x89ee92cu); return;
return; }
case 0x89ee92cu: {
    {   /* 089ee92c PUSH ESI */
        uint32_t v_ = c->r[6];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee92cu; recomp_jump(c, 0x89ee92du); return;
return; }
case 0x89ee92du: {
    {   /* 089ee92d PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee92du; recomp_jump(c, 0x89ee92eu); return;
return; }
case 0x89ee92eu: {
    c->r[7] = rd32((c->r[5] + 0x10u));  /* 089ee92e MOV EDI,dword ptr [EBP + 0x10] */
    c->eip = 0x89ee92eu; recomp_jump(c, 0x89ee931u); return;
return; }
case 0x89ee931u: {
    c->r[6] = c->r[7];  /* 089ee931 MOV ESI,EDI */
    c->eip = 0x89ee931u; recomp_jump(c, 0x89ee933u); return;
return; }
case 0x89ee933u: {
    c->r[6] = shr32_f(c, c->r[6], 0x3u);  /* 089ee933 SHR ESI,0x3 */
    c->eip = 0x89ee933u; recomp_jump(c, 0x89ee936u); return;
return; }
case 0x89ee936u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 089ee936 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x89ee936u; recomp_jump(c, 0x89ee939u); return;
return; }
case 0x89ee939u: {
    if (c->eflags_zf) { c->eip = 0x89ee939u; recomp_jump(c, 0x89ee960u); return; }  /* 089ee939 JE 0x89ee960 */
    c->eip = 0x89ee939u; recomp_jump(c, 0x89ee93bu); return;
return; }
case 0x89ee93bu: {
    c->r[3] = c->r[6];  /* 089ee93b MOV EBX,ESI */
    c->eip = 0x89ee93bu; recomp_jump(c, 0x89ee93du); return;
return; }
case 0x89ee93du: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ee93d MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ee93du; recomp_jump(c, 0x89ee940u); return;
return; }
case 0x89ee940u: {
    {   /* 089ee940 MOVDQU XMM0,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ee940u; recomp_jump(c, 0x89ee944u); return;
return; }
case 0x89ee944u: {
    {   /* 089ee944 MOVDQU XMM1,xmmword ptr [EAX + 0x10] */
        uint32_t s0_ = rd32((c->r[0] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x10u) + 4u);
        uint32_t s2_ = rd32((c->r[0] + 0x10u) + 8u);
        uint32_t s3_ = rd32((c->r[0] + 0x10u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ee944u; recomp_jump(c, 0x89ee949u); return;
return; }
case 0x89ee949u: {
    {   /* 089ee949 CALL 0x89ee86c */
        c->r[4] -= 4; wr32(c->r[4], 0x89ee94eu);
        recomp_call(c, 0x89ee86cu);
    }
    c->eip = 0x89ee949u; recomp_jump(c, 0x89ee94eu); return;
return; }
default: __builtin_trap(); } }
void fn_089ee94e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ee94eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089ee94e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ee94eu; recomp_jump(c, 0x89ee951u); return;
return; }
case 0x89ee951u: {
    {   /* 089ee951 MOVDQU xmmword ptr [EAX],XMM7 */
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x89ee951u; recomp_jump(c, 0x89ee955u); return;
return; }
case 0x89ee955u: {
    {   /* 089ee955 ADD dword ptr [EBP + 0xc],0x20 */
        uint32_t ad_ = (c->r[5] + 0xcu);
        uint32_t a_ = rd32(ad_), b_ = 0x20u;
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
    c->eip = 0x89ee955u; recomp_jump(c, 0x89ee959u); return;
return; }
case 0x89ee959u: {
    {   /* 089ee959 ADD dword ptr [EBP + 0x8],0x10 */
        uint32_t ad_ = (c->r[5] + 0x8u);
        uint32_t a_ = rd32(ad_), b_ = 0x10u;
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
    c->eip = 0x89ee959u; recomp_jump(c, 0x89ee95du); return;
return; }
case 0x89ee95du: {
    {   /* 089ee95d DEC EBX */
        uint32_t a_ = c->r[3], b_ = 1u;
        uint64_t rf_ = (uint64_t)a_ - b_;
        uint32_t r_ = (uint32_t)rf_ & 0xffffffffu;
        c->r[3] = r_;
        c->eflags_of = (uint32_t)(((a_ ^ b_) & (a_ ^ r_)) >> 31) & 1u;
        c->eflags_af = ((a_ ^ b_ ^ r_) >> 4) & 1u;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ee95du; recomp_jump(c, 0x89ee95eu); return;
return; }
case 0x89ee95eu: {
    if (!c->eflags_zf) { c->eip = 0x89ee95eu; recomp_jump(c, 0x89ee93du); return; }  /* 089ee95e JNE 0x89ee93d */
    c->eip = 0x89ee95eu; recomp_jump(c, 0x89ee960u); return;
return; }
case 0x89ee960u: {
    c->r[0] = c->r[6];  /* 089ee960 MOV EAX,ESI */
    c->eip = 0x89ee960u; recomp_jump(c, 0x89ee962u); return;
return; }
case 0x89ee962u: {
    c->r[0] = shl32_f(c, c->r[0], 0x3u);  /* 089ee962 SHL EAX,0x3 */
    c->eip = 0x89ee962u; recomp_jump(c, 0x89ee965u); return;
return; }
case 0x89ee965u: {
    {   /* 089ee965 SUB EDI,EAX */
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
    c->eip = 0x89ee965u; recomp_jump(c, 0x89ee967u); return;
return; }
case 0x89ee967u: {
    {   /* 089ee967 PUSH EDI */
        uint32_t v_ = c->r[7];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee967u; recomp_jump(c, 0x89ee968u); return;
return; }
case 0x89ee968u: {
    {   /* 089ee968 PUSH dword ptr [EBP + 0xc] */
        uint32_t v_ = rd32((c->r[5] + 0xcu));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee968u; recomp_jump(c, 0x89ee96bu); return;
return; }
case 0x89ee96bu: {
    {   /* 089ee96b PUSH dword ptr [EBP + 0x8] */
        uint32_t v_ = rd32((c->r[5] + 0x8u));
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee96bu; recomp_jump(c, 0x89ee96eu); return;
return; }
case 0x89ee96eu: {
    {   /* 089ee96e CALL 0x883df6b */
        c->r[4] -= 4; wr32(c->r[4], 0x89ee973u);
        recomp_call(c, 0x883df6bu);
    }
    c->eip = 0x89ee96eu; recomp_jump(c, 0x89ee973u); return;
return; }
case 0x89ee973u: {
    c->r[0] = rd32((c->r[5] + 0xfffffffcu));  /* 089ee973 MOV EAX,dword ptr [EBP + -0x4] */
    c->eip = 0x89ee973u; recomp_jump(c, 0x89ee976u); return;
return; }
case 0x89ee976u: {
    {   /* 089ee976 POP EDI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[7] = v_;
    }
    c->eip = 0x89ee976u; recomp_jump(c, 0x89ee977u); return;
return; }
case 0x89ee977u: {
    {   /* 089ee977 POP ESI */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[6] = v_;
    }
    c->eip = 0x89ee977u; recomp_jump(c, 0x89ee978u); return;
return; }
case 0x89ee978u: {
    {   /* 089ee978 POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89ee978u; recomp_jump(c, 0x89ee979u); return;
return; }
case 0x89ee979u: {
    c->r[4] = c->r[5]; c->r[5] = rd32(c->r[4]); c->r[4] += 4;  /* 089ee979 LEAVE */
    c->eip = 0x89ee979u; recomp_jump(c, 0x89ee97au); return;
return; }
case 0x89ee97au: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089ee97a RET 0xc */
return; }
case 0x89ee982u: {
    c->r[7] = c->r[7];  /* 089ee982 MOV EDI,EDI */
    c->eip = 0x89ee982u; recomp_jump(c, 0x89ee984u); return;
return; }
case 0x89ee984u: {
    {   /* 089ee984 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ee984u; recomp_jump(c, 0x89ee985u); return;
return; }
case 0x89ee985u: {
    c->r[5] = c->r[4];  /* 089ee985 MOV EBP,ESP */
    c->eip = 0x89ee985u; recomp_jump(c, 0x89ee987u); return;
return; }
case 0x89ee987u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089ee987 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89ee987u; recomp_jump(c, 0x89ee98au); return;
return; }
case 0x89ee98au: {
    c->r[1] = rd32((c->r[5] + 0x10u));  /* 089ee98a MOV ECX,dword ptr [EBP + 0x10] */
    c->eip = 0x89ee98au; recomp_jump(c, 0x89ee98du); return;
return; }
case 0x89ee98du: {
    c->r[2] = rd32((c->r[5] + 0x8u));  /* 089ee98d MOV EDX,dword ptr [EBP + 0x8] */
    c->eip = 0x89ee98du; recomp_jump(c, 0x89ee990u); return;
return; }
case 0x89ee990u: {
    {   /* 089ee990 MOVLPS XMM0,qword ptr [ECX] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32(c->r[1] + 0u);
        uint32_t s1_ = rd32(c->r[1] + 4u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
    }
    c->eip = 0x89ee990u; recomp_jump(c, 0x89ee993u); return;
return; }
case 0x89ee993u: {
    {   /* 089ee993 MOVHPS XMM0,qword ptr [ECX + 0x8] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t s0_ = rd32((c->r[1] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x8u) + 4u);
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s1_;
    }
    c->eip = 0x89ee993u; recomp_jump(c, 0x89ee997u); return;
return; }
case 0x89ee997u: {
    {   /* 089ee997 MOVLPS XMM1,qword ptr [ECX + 0x10] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[1] + 0x10u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x10u) + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x89ee997u; recomp_jump(c, 0x89ee99bu); return;
return; }
case 0x89ee99bu: {
    {   /* 089ee99b MOVHPS XMM1,qword ptr [ECX + 0x18] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[1] + 0x18u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x18u) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89ee99bu; recomp_jump(c, 0x89ee99fu); return;
return; }
case 0x89ee99fu: {
    {   /* 089ee99f MOVLPS XMM2,qword ptr [ECX + 0x20] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[1] + 0x20u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x20u) + 4u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
    }
    c->eip = 0x89ee99fu; recomp_jump(c, 0x89ee9a3u); return;
return; }
case 0x89ee9a3u: {
    {   /* 089ee9a3 MOVHPS XMM2,qword ptr [ECX + 0x28] */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t s0_ = rd32((c->r[1] + 0x28u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x28u) + 4u);
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89ee9a3u; recomp_jump(c, 0x89ee9a7u); return;
return; }
case 0x89ee9a7u: {
    {   /* 089ee9a7 MOVLPS XMM3,qword ptr [ECX + 0x30] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[1] + 0x30u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x30u) + 4u);
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
    }
    c->eip = 0x89ee9a7u; recomp_jump(c, 0x89ee9abu); return;
return; }
default: __builtin_trap(); } }
void fn_089ee9ab(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ee9abu: {
    {   /* 089ee9ab MOVHPS XMM3,qword ptr [ECX + 0x38] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t s0_ = rd32((c->r[1] + 0x38u) + 0u);
        uint32_t s1_ = rd32((c->r[1] + 0x38u) + 4u);
        c->xmm[3][2] = s0_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89ee9abu; recomp_jump(c, 0x89ee9afu); return;
return; }
case 0x89ee9afu: {
    {   /* 089ee9af MOVSS XMM4,dword ptr [EAX] */
        xmm_set_f32(c, 4, rdf32(c->r[0]));
        c->xmm[4][1] = 0u;
        c->xmm[4][2] = 0u;
        c->xmm[4][3] = 0u;
    }
    c->eip = 0x89ee9afu; recomp_jump(c, 0x89ee9b3u); return;
return; }
case 0x89ee9b3u: {
    {   /* 089ee9b3 MOVSS XMM5,dword ptr [EAX + 0x4] */
        xmm_set_f32(c, 5, rdf32((c->r[0] + 0x4u)));
        c->xmm[5][1] = 0u;
        c->xmm[5][2] = 0u;
        c->xmm[5][3] = 0u;
    }
    c->eip = 0x89ee9b3u; recomp_jump(c, 0x89ee9b8u); return;
return; }
case 0x89ee9b8u: {
    {   /* 089ee9b8 MOVSS XMM6,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x8u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x89ee9b8u; recomp_jump(c, 0x89ee9bdu); return;
return; }
case 0x89ee9bdu: {
    {   /* 089ee9bd MOVSS XMM7,dword ptr [EAX + 0xc] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0xcu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ee9bdu; recomp_jump(c, 0x89ee9c2u); return;
return; }
case 0x89ee9c2u: {
    {   /* 089ee9c2 SHUFPS XMM4,XMM4,0x0 */
        uint32_t d0_ = c->xmm[4][0];
        uint32_t d1_ = c->xmm[4][1];
        uint32_t d2_ = c->xmm[4][2];
        uint32_t d3_ = c->xmm[4][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[4][0] = d0_;
        c->xmm[4][1] = d0_;
        c->xmm[4][2] = s0_;
        c->xmm[4][3] = s0_;
    }
    c->eip = 0x89ee9c2u; recomp_jump(c, 0x89ee9c6u); return;
return; }
case 0x89ee9c6u: {
    {   /* 089ee9c6 SHUFPS XMM5,XMM5,0x0 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[5][0] = d0_;
        c->xmm[5][1] = d0_;
        c->xmm[5][2] = s0_;
        c->xmm[5][3] = s0_;
    }
    c->eip = 0x89ee9c6u; recomp_jump(c, 0x89ee9cau); return;
return; }
case 0x89ee9cau: {
    {   /* 089ee9ca SHUFPS XMM6,XMM6,0x0 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_;
        c->xmm[6][1] = d0_;
        c->xmm[6][2] = s0_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89ee9cau; recomp_jump(c, 0x89ee9ceu); return;
return; }
case 0x89ee9ceu: {
    {   /* 089ee9ce SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ee9ceu; recomp_jump(c, 0x89ee9d2u); return;
return; }
case 0x89ee9d2u: {
    {   /* 089ee9d2 MULPS XMM4,XMM0 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ee9d2u; recomp_jump(c, 0x89ee9d5u); return;
return; }
case 0x89ee9d5u: {
    {   /* 089ee9d5 MULPS XMM5,XMM1 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ee9d5u; recomp_jump(c, 0x89ee9d8u); return;
return; }
case 0x89ee9d8u: {
    {   /* 089ee9d8 MULPS XMM6,XMM2 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ee9d8u; recomp_jump(c, 0x89ee9dbu); return;
return; }
case 0x89ee9dbu: {
    {   /* 089ee9db MULPS XMM7,XMM3 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ee9dbu; recomp_jump(c, 0x89ee9deu); return;
return; }
case 0x89ee9deu: {
    {   /* 089ee9de ADDPS XMM4,XMM5 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ee9deu; recomp_jump(c, 0x89ee9e1u); return;
return; }
case 0x89ee9e1u: {
    {   /* 089ee9e1 ADDPS XMM6,XMM7 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ee9e1u; recomp_jump(c, 0x89ee9e4u); return;
return; }
case 0x89ee9e4u: {
    {   /* 089ee9e4 ADDPS XMM4,XMM6 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ee9e4u; recomp_jump(c, 0x89ee9e7u); return;
return; }
case 0x89ee9e7u: {
    {   /* 089ee9e7 MOVSS XMM5,dword ptr [EAX + 0x10] */
        xmm_set_f32(c, 5, rdf32((c->r[0] + 0x10u)));
        c->xmm[5][1] = 0u;
        c->xmm[5][2] = 0u;
        c->xmm[5][3] = 0u;
    }
    c->eip = 0x89ee9e7u; recomp_jump(c, 0x89ee9ecu); return;
return; }
case 0x89ee9ecu: {
    {   /* 089ee9ec MOVSS XMM6,dword ptr [EAX + 0x14] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x14u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x89ee9ecu; recomp_jump(c, 0x89ee9f1u); return;
return; }
case 0x89ee9f1u: {
    {   /* 089ee9f1 MOVSS XMM7,dword ptr [EAX + 0x18] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x18u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89ee9f1u; recomp_jump(c, 0x89ee9f6u); return;
return; }
case 0x89ee9f6u: {
    {   /* 089ee9f6 SHUFPS XMM5,XMM5,0x0 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[5][0] = d0_;
        c->xmm[5][1] = d0_;
        c->xmm[5][2] = s0_;
        c->xmm[5][3] = s0_;
    }
    c->eip = 0x89ee9f6u; recomp_jump(c, 0x89ee9fau); return;
return; }
case 0x89ee9fau: {
    {   /* 089ee9fa SHUFPS XMM6,XMM6,0x0 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_;
        c->xmm[6][1] = d0_;
        c->xmm[6][2] = s0_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89ee9fau; recomp_jump(c, 0x89ee9feu); return;
return; }
case 0x89ee9feu: {
    {   /* 089ee9fe SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89ee9feu; recomp_jump(c, 0x89eea02u); return;
return; }
case 0x89eea02u: {
    {   /* 089eea02 MULPS XMM5,XMM0 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea02u; recomp_jump(c, 0x89eea05u); return;
return; }
case 0x89eea05u: {
    {   /* 089eea05 MULPS XMM6,XMM1 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea05u; recomp_jump(c, 0x89eea08u); return;
return; }
case 0x89eea08u: {
    {   /* 089eea08 MULPS XMM7,XMM2 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea08u; recomp_jump(c, 0x89eea0bu); return;
return; }
case 0x89eea0bu: {
    {   /* 089eea0b ADDPS XMM5,XMM6 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eea0bu; recomp_jump(c, 0x89eea0eu); return;
return; }
case 0x89eea0eu: {
    {   /* 089eea0e ADDPS XMM5,XMM7 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eea0eu; recomp_jump(c, 0x89eea11u); return;
return; }
case 0x89eea11u: {
    {   /* 089eea11 MOVSS XMM6,dword ptr [EAX + 0x1c] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x1cu)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x89eea11u; recomp_jump(c, 0x89eea16u); return;
return; }
case 0x89eea16u: {
    {   /* 089eea16 SHUFPS XMM6,XMM6,0x0 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_;
        c->xmm[6][1] = d0_;
        c->xmm[6][2] = s0_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89eea16u; recomp_jump(c, 0x89eea1au); return;
return; }
case 0x89eea1au: {
    {   /* 089eea1a MULPS XMM6,XMM3 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea1au; recomp_jump(c, 0x89eea1du); return;
return; }
case 0x89eea1du: {
    {   /* 089eea1d ADDPS XMM5,XMM6 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eea1du; recomp_jump(c, 0x89eea20u); return;
return; }
case 0x89eea20u: {
    {   /* 089eea20 MOVSS XMM6,dword ptr [EAX + 0x20] */
        xmm_set_f32(c, 6, rdf32((c->r[0] + 0x20u)));
        c->xmm[6][1] = 0u;
        c->xmm[6][2] = 0u;
        c->xmm[6][3] = 0u;
    }
    c->eip = 0x89eea20u; recomp_jump(c, 0x89eea25u); return;
return; }
default: __builtin_trap(); } }
void fn_089eea25(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89eea25u: {
    {   /* 089eea25 MOVSS XMM7,dword ptr [EAX + 0x24] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x24u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89eea25u; recomp_jump(c, 0x89eea2au); return;
return; }
case 0x89eea2au: {
    {   /* 089eea2a SHUFPS XMM6,XMM6,0x0 */
        uint32_t d0_ = c->xmm[6][0];
        uint32_t d1_ = c->xmm[6][1];
        uint32_t d2_ = c->xmm[6][2];
        uint32_t d3_ = c->xmm[6][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[6][0] = d0_;
        c->xmm[6][1] = d0_;
        c->xmm[6][2] = s0_;
        c->xmm[6][3] = s0_;
    }
    c->eip = 0x89eea2au; recomp_jump(c, 0x89eea2eu); return;
return; }
case 0x89eea2eu: {
    {   /* 089eea2e SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89eea2eu; recomp_jump(c, 0x89eea32u); return;
return; }
case 0x89eea32u: {
    {   /* 089eea32 MULPS XMM6,XMM0 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea32u; recomp_jump(c, 0x89eea35u); return;
return; }
case 0x89eea35u: {
    {   /* 089eea35 MULPS XMM7,XMM1 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea35u; recomp_jump(c, 0x89eea38u); return;
return; }
case 0x89eea38u: {
    {   /* 089eea38 ADDPS XMM6,XMM7 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eea38u; recomp_jump(c, 0x89eea3bu); return;
return; }
case 0x89eea3bu: {
    {   /* 089eea3b MOVSS XMM7,dword ptr [EAX + 0x28] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x28u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89eea3bu; recomp_jump(c, 0x89eea40u); return;
return; }
case 0x89eea40u: {
    {   /* 089eea40 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89eea40u; recomp_jump(c, 0x89eea44u); return;
return; }
case 0x89eea44u: {
    {   /* 089eea44 MULPS XMM7,XMM2 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea44u; recomp_jump(c, 0x89eea47u); return;
return; }
case 0x89eea47u: {
    {   /* 089eea47 ADDPS XMM6,XMM7 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eea47u; recomp_jump(c, 0x89eea4au); return;
return; }
case 0x89eea4au: {
    {   /* 089eea4a MOVSS XMM7,dword ptr [EAX + 0x2c] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x2cu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89eea4au; recomp_jump(c, 0x89eea4fu); return;
return; }
case 0x89eea4fu: {
    {   /* 089eea4f SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89eea4fu; recomp_jump(c, 0x89eea53u); return;
return; }
case 0x89eea53u: {
    {   /* 089eea53 MULPS XMM7,XMM3 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea53u; recomp_jump(c, 0x89eea56u); return;
return; }
case 0x89eea56u: {
    {   /* 089eea56 ADDPS XMM6,XMM7 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eea56u; recomp_jump(c, 0x89eea59u); return;
return; }
case 0x89eea59u: {
    {   /* 089eea59 MOVSS XMM7,dword ptr [EAX + 0x30] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x30u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89eea59u; recomp_jump(c, 0x89eea5eu); return;
return; }
case 0x89eea5eu: {
    {   /* 089eea5e SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89eea5eu; recomp_jump(c, 0x89eea62u); return;
return; }
case 0x89eea62u: {
    {   /* 089eea62 MULPS XMM0,XMM7 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea62u; recomp_jump(c, 0x89eea65u); return;
return; }
case 0x89eea65u: {
    {   /* 089eea65 MOVSS XMM7,dword ptr [EAX + 0x34] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x34u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89eea65u; recomp_jump(c, 0x89eea6au); return;
return; }
case 0x89eea6au: {
    {   /* 089eea6a SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89eea6au; recomp_jump(c, 0x89eea6eu); return;
return; }
case 0x89eea6eu: {
    {   /* 089eea6e MULPS XMM1,XMM7 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea6eu; recomp_jump(c, 0x89eea71u); return;
return; }
case 0x89eea71u: {
    {   /* 089eea71 MOVSS XMM7,dword ptr [EAX + 0x38] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x38u)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89eea71u; recomp_jump(c, 0x89eea76u); return;
return; }
case 0x89eea76u: {
    {   /* 089eea76 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89eea76u; recomp_jump(c, 0x89eea7au); return;
return; }
case 0x89eea7au: {
    {   /* 089eea7a MULPS XMM2,XMM7 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea7au; recomp_jump(c, 0x89eea7du); return;
return; }
case 0x89eea7du: {
    {   /* 089eea7d MOVSS XMM7,dword ptr [EAX + 0x3c] */
        xmm_set_f32(c, 7, rdf32((c->r[0] + 0x3cu)));
        c->xmm[7][1] = 0u;
        c->xmm[7][2] = 0u;
        c->xmm[7][3] = 0u;
    }
    c->eip = 0x89eea7du; recomp_jump(c, 0x89eea82u); return;
return; }
case 0x89eea82u: {
    {   /* 089eea82 SHUFPS XMM7,XMM7,0x0 */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[7][0] = d0_;
        c->xmm[7][1] = d0_;
        c->xmm[7][2] = s0_;
        c->xmm[7][3] = s0_;
    }
    c->eip = 0x89eea82u; recomp_jump(c, 0x89eea86u); return;
return; }
case 0x89eea86u: {
    {   /* 089eea86 MULPS XMM3,XMM7 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eea86u; recomp_jump(c, 0x89eea89u); return;
return; }
case 0x89eea89u: {
    {   /* 089eea89 MOVLPS qword ptr [EDX],XMM4 */
        uint32_t d0_ = rd32(c->r[2] + 0u);
        uint32_t d1_ = rd32(c->r[2] + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32(c->r[2] + 0u, c->xmm[4][0]);
        wr32(c->r[2] + 4u, c->xmm[4][1]);
    }
    c->eip = 0x89eea89u; recomp_jump(c, 0x89eea8cu); return;
return; }
case 0x89eea8cu: {
    {   /* 089eea8c MOVHPS qword ptr [EDX + 0x8],XMM4 */
        uint32_t d0_ = rd32((c->r[2] + 0x8u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x8u) + 4u);
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        wr32((c->r[2] + 0x8u) + 0u, c->xmm[4][2]);
        wr32((c->r[2] + 0x8u) + 4u, c->xmm[4][3]);
    }
    c->eip = 0x89eea8cu; recomp_jump(c, 0x89eea90u); return;
return; }
case 0x89eea90u: {
    {   /* 089eea90 ADDPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eea90u; recomp_jump(c, 0x89eea93u); return;
return; }
case 0x89eea93u: {
    {   /* 089eea93 MOVLPS qword ptr [EDX + 0x10],XMM5 */
        uint32_t d0_ = rd32((c->r[2] + 0x10u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x10u) + 4u);
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        wr32((c->r[2] + 0x10u) + 0u, c->xmm[5][0]);
        wr32((c->r[2] + 0x10u) + 4u, c->xmm[5][1]);
    }
    c->eip = 0x89eea93u; recomp_jump(c, 0x89eea97u); return;
return; }
case 0x89eea97u: {
    {   /* 089eea97 MOVHPS qword ptr [EDX + 0x18],XMM5 */
        uint32_t d0_ = rd32((c->r[2] + 0x18u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x18u) + 4u);
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        wr32((c->r[2] + 0x18u) + 0u, c->xmm[5][2]);
        wr32((c->r[2] + 0x18u) + 4u, c->xmm[5][3]);
    }
    c->eip = 0x89eea97u; recomp_jump(c, 0x89eea9bu); return;
return; }
case 0x89eea9bu: {
    {   /* 089eea9b ADDPS XMM2,XMM3 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eea9bu; recomp_jump(c, 0x89eea9eu); return;
return; }
default: __builtin_trap(); } }
void fn_089eea9e(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89eea9eu: {
    {   /* 089eea9e MOVLPS qword ptr [EDX + 0x20],XMM6 */
        uint32_t d0_ = rd32((c->r[2] + 0x20u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x20u) + 4u);
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        wr32((c->r[2] + 0x20u) + 0u, c->xmm[6][0]);
        wr32((c->r[2] + 0x20u) + 4u, c->xmm[6][1]);
    }
    c->eip = 0x89eea9eu; recomp_jump(c, 0x89eeaa2u); return;
return; }
case 0x89eeaa2u: {
    {   /* 089eeaa2 MOVHPS qword ptr [EDX + 0x28],XMM6 */
        uint32_t d0_ = rd32((c->r[2] + 0x28u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x28u) + 4u);
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        wr32((c->r[2] + 0x28u) + 0u, c->xmm[6][2]);
        wr32((c->r[2] + 0x28u) + 4u, c->xmm[6][3]);
    }
    c->eip = 0x89eeaa2u; recomp_jump(c, 0x89eeaa6u); return;
return; }
case 0x89eeaa6u: {
    {   /* 089eeaa6 ADDPS XMM0,XMM2 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eeaa6u; recomp_jump(c, 0x89eeaa9u); return;
return; }
case 0x89eeaa9u: {
    {   /* 089eeaa9 MOVLPS qword ptr [EDX + 0x30],XMM0 */
        uint32_t d0_ = rd32((c->r[2] + 0x30u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x30u) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[2] + 0x30u) + 0u, c->xmm[0][0]);
        wr32((c->r[2] + 0x30u) + 4u, c->xmm[0][1]);
    }
    c->eip = 0x89eeaa9u; recomp_jump(c, 0x89eeaadu); return;
return; }
case 0x89eeaadu: {
    {   /* 089eeaad MOVHPS qword ptr [EDX + 0x38],XMM0 */
        uint32_t d0_ = rd32((c->r[2] + 0x38u) + 0u);
        uint32_t d1_ = rd32((c->r[2] + 0x38u) + 4u);
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        wr32((c->r[2] + 0x38u) + 0u, c->xmm[0][2]);
        wr32((c->r[2] + 0x38u) + 4u, c->xmm[0][3]);
    }
    c->eip = 0x89eeaadu; recomp_jump(c, 0x89eeab1u); return;
return; }
case 0x89eeab1u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089eeab1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89eeab1u; recomp_jump(c, 0x89eeab4u); return;
return; }
case 0x89eeab4u: {
    {   /* 089eeab4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89eeab4u; recomp_jump(c, 0x89eeab5u); return;
return; }
case 0x89eeab5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089eeab5 RET 0xc */
return; }
case 0x89eeabdu: {
    c->r[7] = c->r[7];  /* 089eeabd MOV EDI,EDI */
    c->eip = 0x89eeabdu; recomp_jump(c, 0x89eeabfu); return;
return; }
case 0x89eeabfu: {
    {   /* 089eeabf PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89eeabfu; recomp_jump(c, 0x89eeac0u); return;
return; }
case 0x89eeac0u: {
    c->r[5] = c->r[4];  /* 089eeac0 MOV EBP,ESP */
    c->eip = 0x89eeac0u; recomp_jump(c, 0x89eeac2u); return;
return; }
case 0x89eeac2u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089eeac2 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89eeac2u; recomp_jump(c, 0x89eeac5u); return;
return; }
case 0x89eeac5u: {
    {   /* 089eeac5 MOVSS XMM0,dword ptr [EAX] */
        xmm_set_f32(c, 0, rdf32(c->r[0]));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89eeac5u; recomp_jump(c, 0x89eeac9u); return;
return; }
case 0x89eeac9u: {
    {   /* 089eeac9 MOVSS XMM1,dword ptr [EAX + 0x4] */
        xmm_set_f32(c, 1, rdf32((c->r[0] + 0x4u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89eeac9u; recomp_jump(c, 0x89eeaceu); return;
return; }
case 0x89eeaceu: {
    {   /* 089eeace MOVSS XMM2,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[0] + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x89eeaceu; recomp_jump(c, 0x89eead3u); return;
return; }
case 0x89eead3u: {
    {   /* 089eead3 MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89eead3u; recomp_jump(c, 0x89eead6u); return;
return; }
case 0x89eead6u: {
    {   /* 089eead6 MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89eead6u; recomp_jump(c, 0x89eead9u); return;
return; }
case 0x89eead9u: {
    {   /* 089eead9 MOVAPS XMM5,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89eead9u; recomp_jump(c, 0x89eeadcu); return;
return; }
case 0x89eeadcu: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 0));  /* 089eeadc MULSS XMM0,XMM0 */
    c->eip = 0x89eeadcu; recomp_jump(c, 0x89eeae0u); return;
return; }
case 0x89eeae0u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 1));  /* 089eeae0 MULSS XMM1,XMM1 */
    c->eip = 0x89eeae0u; recomp_jump(c, 0x89eeae4u); return;
return; }
case 0x89eeae4u: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) * xmm_f32(c, 2));  /* 089eeae4 MULSS XMM2,XMM2 */
    c->eip = 0x89eeae4u; recomp_jump(c, 0x89eeae8u); return;
return; }
case 0x89eeae8u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 1));  /* 089eeae8 ADDSS XMM0,XMM1 */
    c->eip = 0x89eeae8u; recomp_jump(c, 0x89eeaecu); return;
return; }
case 0x89eeaecu: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 2));  /* 089eeaec ADDSS XMM0,XMM2 */
    c->eip = 0x89eeaecu; recomp_jump(c, 0x89eeaf0u); return;
return; }
case 0x89eeaf0u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 089eeaf0 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x89eeaf0u; recomp_jump(c, 0x89eeaf3u); return;
return; }
case 0x89eeaf3u: {
    recomp_comis(c, xmm_f32(c, 0), rdf32(0x8828630u));  /* 089eeaf3 COMISS XMM0,dword ptr [0x8828630] */
    c->eip = 0x89eeaf3u; recomp_jump(c, 0x89eeafau); return;
return; }
case 0x89eeafau: {
    if (!c->eflags_cf) { c->eip = 0x89eeafau; recomp_jump(c, 0x89eeb09u); return; }  /* 089eeafa JAE 0x89eeb09 */
    c->eip = 0x89eeafau; recomp_jump(c, 0x89eeafcu); return;
return; }
case 0x89eeafcu: {
    {   /* 089eeafc XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89eeafcu; recomp_jump(c, 0x89eeafeu); return;
return; }
case 0x89eeafeu: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 089eeafe MOV dword ptr [ECX],EAX */
    c->eip = 0x89eeafeu; recomp_jump(c, 0x89eeb00u); return;
return; }
case 0x89eeb00u: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 089eeb00 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x89eeb00u; recomp_jump(c, 0x89eeb03u); return;
return; }
case 0x89eeb03u: {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 089eeb03 MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x89eeb03u; recomp_jump(c, 0x89eeb06u); return;
return; }
case 0x89eeb06u: {
    c->eip = 0x89eeb06u; recomp_jump(c, 0x89eeb4au); return;  /* 089eeb06 JMP 0x89eeb4a */
return; }
case 0x89eeb09u: {
    {   /* 089eeb09 RSQRTSS XMM6,XMM0 */
        float b0_ = sse_float(c->xmm[0][0]);
        c->xmm[6][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x89eeb09u; recomp_jump(c, 0x89eeb0du); return;
return; }
default: __builtin_trap(); } }
void fn_089eeb0d(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89eeb0du: {
    {   /* 089eeb0d MOVAPS XMM7,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89eeb0du; recomp_jump(c, 0x89eeb10u); return;
return; }
case 0x89eeb10u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 0));  /* 089eeb10 MULSS XMM6,XMM0 */
    c->eip = 0x89eeb10u; recomp_jump(c, 0x89eeb14u); return;
return; }
case 0x89eeb14u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 7));  /* 089eeb14 MULSS XMM6,XMM7 */
    c->eip = 0x89eeb14u; recomp_jump(c, 0x89eeb18u); return;
return; }
case 0x89eeb18u: {
    {   /* 089eeb18 MOVSS XMM1,dword ptr [0x8828610] */
        xmm_set_f32(c, 1, rdf32(0x8828610u));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89eeb18u; recomp_jump(c, 0x89eeb20u); return;
return; }
case 0x89eeb20u: {
    xmm_set_f32(c, 7, xmm_f32(c, 7) * rdf32(0x8828620u));  /* 089eeb20 MULSS XMM7,dword ptr [0x8828620] */
    c->eip = 0x89eeb20u; recomp_jump(c, 0x89eeb28u); return;
return; }
case 0x89eeb28u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) - xmm_f32(c, 6));  /* 089eeb28 SUBSS XMM1,XMM6 */
    c->eip = 0x89eeb28u; recomp_jump(c, 0x89eeb2cu); return;
return; }
case 0x89eeb2cu: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 7));  /* 089eeb2c MULSS XMM1,XMM7 */
    c->eip = 0x89eeb2cu; recomp_jump(c, 0x89eeb30u); return;
return; }
case 0x89eeb30u: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 1));  /* 089eeb30 MULSS XMM3,XMM1 */
    c->eip = 0x89eeb30u; recomp_jump(c, 0x89eeb34u); return;
return; }
case 0x89eeb34u: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) * xmm_f32(c, 1));  /* 089eeb34 MULSS XMM4,XMM1 */
    c->eip = 0x89eeb34u; recomp_jump(c, 0x89eeb38u); return;
return; }
case 0x89eeb38u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 1));  /* 089eeb38 MULSS XMM5,XMM1 */
    c->eip = 0x89eeb38u; recomp_jump(c, 0x89eeb3cu); return;
return; }
case 0x89eeb3cu: {
    wrf32(c->r[1], xmm_f32(c, 3));  /* 089eeb3c MOVSS dword ptr [ECX],XMM3 */
    c->eip = 0x89eeb3cu; recomp_jump(c, 0x89eeb40u); return;
return; }
case 0x89eeb40u: {
    wrf32((c->r[1] + 0x4u), xmm_f32(c, 4));  /* 089eeb40 MOVSS dword ptr [ECX + 0x4],XMM4 */
    c->eip = 0x89eeb40u; recomp_jump(c, 0x89eeb45u); return;
return; }
case 0x89eeb45u: {
    wrf32((c->r[1] + 0x8u), xmm_f32(c, 5));  /* 089eeb45 MOVSS dword ptr [ECX + 0x8],XMM5 */
    c->eip = 0x89eeb45u; recomp_jump(c, 0x89eeb4au); return;
return; }
case 0x89eeb4au: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089eeb4a MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89eeb4au; recomp_jump(c, 0x89eeb4du); return;
return; }
case 0x89eeb4du: {
    {   /* 089eeb4d POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89eeb4du; recomp_jump(c, 0x89eeb4eu); return;
return; }
case 0x89eeb4eu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 089eeb4e RET 0x8 */
return; }
case 0x89eeb56u: {
    c->r[7] = c->r[7];  /* 089eeb56 MOV EDI,EDI */
    c->eip = 0x89eeb56u; recomp_jump(c, 0x89eeb58u); return;
return; }
case 0x89eeb58u: {
    {   /* 089eeb58 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89eeb58u; recomp_jump(c, 0x89eeb59u); return;
return; }
case 0x89eeb59u: {
    c->r[5] = c->r[4];  /* 089eeb59 MOV EBP,ESP */
    c->eip = 0x89eeb59u; recomp_jump(c, 0x89eeb5bu); return;
return; }
case 0x89eeb5bu: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089eeb5b MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89eeb5bu; recomp_jump(c, 0x89eeb5eu); return;
return; }
case 0x89eeb5eu: {
    {   /* 089eeb5e MOVSS XMM0,dword ptr [EAX] */
        xmm_set_f32(c, 0, rdf32(c->r[0]));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89eeb5eu; recomp_jump(c, 0x89eeb62u); return;
return; }
case 0x89eeb62u: {
    {   /* 089eeb62 MOVSS XMM1,dword ptr [EAX + 0x4] */
        xmm_set_f32(c, 1, rdf32((c->r[0] + 0x4u)));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89eeb62u; recomp_jump(c, 0x89eeb67u); return;
return; }
case 0x89eeb67u: {
    {   /* 089eeb67 MOVSS XMM2,dword ptr [EAX + 0x8] */
        xmm_set_f32(c, 2, rdf32((c->r[0] + 0x8u)));
        c->xmm[2][1] = 0u;
        c->xmm[2][2] = 0u;
        c->xmm[2][3] = 0u;
    }
    c->eip = 0x89eeb67u; recomp_jump(c, 0x89eeb6cu); return;
return; }
case 0x89eeb6cu: {
    {   /* 089eeb6c MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89eeb6cu; recomp_jump(c, 0x89eeb6fu); return;
return; }
case 0x89eeb6fu: {
    {   /* 089eeb6f MOVAPS XMM4,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89eeb6fu; recomp_jump(c, 0x89eeb72u); return;
return; }
case 0x89eeb72u: {
    {   /* 089eeb72 MOVAPS XMM5,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89eeb72u; recomp_jump(c, 0x89eeb75u); return;
return; }
case 0x89eeb75u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) * xmm_f32(c, 0));  /* 089eeb75 MULSS XMM0,XMM0 */
    c->eip = 0x89eeb75u; recomp_jump(c, 0x89eeb79u); return;
return; }
case 0x89eeb79u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 1));  /* 089eeb79 MULSS XMM1,XMM1 */
    c->eip = 0x89eeb79u; recomp_jump(c, 0x89eeb7du); return;
return; }
case 0x89eeb7du: {
    xmm_set_f32(c, 2, xmm_f32(c, 2) * xmm_f32(c, 2));  /* 089eeb7d MULSS XMM2,XMM2 */
    c->eip = 0x89eeb7du; recomp_jump(c, 0x89eeb81u); return;
return; }
case 0x89eeb81u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 1));  /* 089eeb81 ADDSS XMM0,XMM1 */
    c->eip = 0x89eeb81u; recomp_jump(c, 0x89eeb85u); return;
return; }
case 0x89eeb85u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 2));  /* 089eeb85 ADDSS XMM0,XMM2 */
    c->eip = 0x89eeb85u; recomp_jump(c, 0x89eeb89u); return;
return; }
case 0x89eeb89u: {
    c->r[1] = rd32((c->r[5] + 0x8u));  /* 089eeb89 MOV ECX,dword ptr [EBP + 0x8] */
    c->eip = 0x89eeb89u; recomp_jump(c, 0x89eeb8cu); return;
return; }
default: __builtin_trap(); } }
void fn_089eeb8c(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89eeb8cu: {
    recomp_comis(c, xmm_f32(c, 0), rdf32(0x8828630u));  /* 089eeb8c COMISS XMM0,dword ptr [0x8828630] */
    c->eip = 0x89eeb8cu; recomp_jump(c, 0x89eeb93u); return;
return; }
case 0x89eeb93u: {
    if (!c->eflags_cf) { c->eip = 0x89eeb93u; recomp_jump(c, 0x89eeba6u); return; }  /* 089eeb93 JAE 0x89eeba6 */
    c->eip = 0x89eeb93u; recomp_jump(c, 0x89eeb95u); return;
return; }
case 0x89eeb95u: {
    {   /* 089eeb95 XOR EAX,EAX */
        uint32_t r_ = (c->r[0] ^ c->r[0]) & 0xffffffffu;
        c->r[0] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89eeb95u; recomp_jump(c, 0x89eeb97u); return;
return; }
case 0x89eeb97u: {
    wr32(c->r[1], (uint32_t)(c->r[0]));  /* 089eeb97 MOV dword ptr [ECX],EAX */
    c->eip = 0x89eeb97u; recomp_jump(c, 0x89eeb99u); return;
return; }
case 0x89eeb99u: {
    wr32((c->r[1] + 0x4u), (uint32_t)(c->r[0]));  /* 089eeb99 MOV dword ptr [ECX + 0x4],EAX */
    c->eip = 0x89eeb99u; recomp_jump(c, 0x89eeb9cu); return;
return; }
case 0x89eeb9cu: {
    wr32((c->r[1] + 0x8u), (uint32_t)(c->r[0]));  /* 089eeb9c MOV dword ptr [ECX + 0x8],EAX */
    c->eip = 0x89eeb9cu; recomp_jump(c, 0x89eeb9fu); return;
return; }
case 0x89eeb9fu: {
    wr32((c->r[1] + 0xcu), (uint32_t)(c->r[0]));  /* 089eeb9f MOV dword ptr [ECX + 0xc],EAX */
    c->eip = 0x89eeb9fu; recomp_jump(c, 0x89eeba2u); return;
return; }
case 0x89eeba2u: {
    c->eip = 0x89eeba2u; recomp_jump(c, 0x89eebf1u); return;  /* 089eeba2 JMP 0x89eebf1 */
return; }
case 0x89eeba6u: {
    {   /* 089eeba6 RSQRTSS XMM6,XMM0 */
        float b0_ = sse_float(c->xmm[0][0]);
        c->xmm[6][0] = sse_float_bits(1.0f / recomp_sse_sqrtf(b0_));
    }
    c->eip = 0x89eeba6u; recomp_jump(c, 0x89eebaau); return;
return; }
case 0x89eebaau: {
    {   /* 089eebaa MOVAPS XMM7,XMM6 */
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89eebaau; recomp_jump(c, 0x89eebadu); return;
return; }
case 0x89eebadu: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 0));  /* 089eebad MULSS XMM6,XMM0 */
    c->eip = 0x89eebadu; recomp_jump(c, 0x89eebb1u); return;
return; }
case 0x89eebb1u: {
    xmm_set_f32(c, 6, xmm_f32(c, 6) * xmm_f32(c, 7));  /* 089eebb1 MULSS XMM6,XMM7 */
    c->eip = 0x89eebb1u; recomp_jump(c, 0x89eebb5u); return;
return; }
case 0x89eebb5u: {
    {   /* 089eebb5 MOVSS XMM1,dword ptr [0x8828610] */
        xmm_set_f32(c, 1, rdf32(0x8828610u));
        c->xmm[1][1] = 0u;
        c->xmm[1][2] = 0u;
        c->xmm[1][3] = 0u;
    }
    c->eip = 0x89eebb5u; recomp_jump(c, 0x89eebbdu); return;
return; }
case 0x89eebbdu: {
    xmm_set_f32(c, 7, xmm_f32(c, 7) * rdf32(0x8828620u));  /* 089eebbd MULSS XMM7,dword ptr [0x8828620] */
    c->eip = 0x89eebbdu; recomp_jump(c, 0x89eebc5u); return;
return; }
case 0x89eebc5u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) - xmm_f32(c, 6));  /* 089eebc5 SUBSS XMM1,XMM6 */
    c->eip = 0x89eebc5u; recomp_jump(c, 0x89eebc9u); return;
return; }
case 0x89eebc9u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * xmm_f32(c, 7));  /* 089eebc9 MULSS XMM1,XMM7 */
    c->eip = 0x89eebc9u; recomp_jump(c, 0x89eebcdu); return;
return; }
case 0x89eebcdu: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 1));  /* 089eebcd MULSS XMM3,XMM1 */
    c->eip = 0x89eebcdu; recomp_jump(c, 0x89eebd1u); return;
return; }
case 0x89eebd1u: {
    xmm_set_f32(c, 4, xmm_f32(c, 4) * xmm_f32(c, 1));  /* 089eebd1 MULSS XMM4,XMM1 */
    c->eip = 0x89eebd1u; recomp_jump(c, 0x89eebd5u); return;
return; }
case 0x89eebd5u: {
    xmm_set_f32(c, 5, xmm_f32(c, 5) * xmm_f32(c, 1));  /* 089eebd5 MULSS XMM5,XMM1 */
    c->eip = 0x89eebd5u; recomp_jump(c, 0x89eebd9u); return;
return; }
case 0x89eebd9u: {
    xmm_set_f32(c, 1, xmm_f32(c, 1) * rdf32((c->r[0] + 0xcu)));  /* 089eebd9 MULSS XMM1,dword ptr [EAX + 0xc] */
    c->eip = 0x89eebd9u; recomp_jump(c, 0x89eebdeu); return;
return; }
case 0x89eebdeu: {
    wrf32(c->r[1], xmm_f32(c, 3));  /* 089eebde MOVSS dword ptr [ECX],XMM3 */
    c->eip = 0x89eebdeu; recomp_jump(c, 0x89eebe2u); return;
return; }
case 0x89eebe2u: {
    wrf32((c->r[1] + 0x4u), xmm_f32(c, 4));  /* 089eebe2 MOVSS dword ptr [ECX + 0x4],XMM4 */
    c->eip = 0x89eebe2u; recomp_jump(c, 0x89eebe7u); return;
return; }
case 0x89eebe7u: {
    wrf32((c->r[1] + 0x8u), xmm_f32(c, 5));  /* 089eebe7 MOVSS dword ptr [ECX + 0x8],XMM5 */
    c->eip = 0x89eebe7u; recomp_jump(c, 0x89eebecu); return;
return; }
case 0x89eebecu: {
    wrf32((c->r[1] + 0xcu), xmm_f32(c, 1));  /* 089eebec MOVSS dword ptr [ECX + 0xc],XMM1 */
    c->eip = 0x89eebecu; recomp_jump(c, 0x89eebf1u); return;
return; }
case 0x89eebf1u: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089eebf1 MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89eebf1u; recomp_jump(c, 0x89eebf4u); return;
return; }
case 0x89eebf4u: {
    {   /* 089eebf4 POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89eebf4u; recomp_jump(c, 0x89eebf5u); return;
return; }
case 0x89eebf5u: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 089eebf5 RET 0x8 */
return; }
case 0x89eef8eu: {
    c->r[7] = c->r[7];  /* 089eef8e MOV EDI,EDI */
    c->eip = 0x89eef8eu; recomp_jump(c, 0x89eef90u); return;
return; }
case 0x89eef90u: {
    {   /* 089eef90 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89eef90u; recomp_jump(c, 0x89eef91u); return;
return; }
case 0x89eef91u: {
    c->r[3] = c->r[4];  /* 089eef91 MOV EBX,ESP */
    c->eip = 0x89eef91u; recomp_jump(c, 0x89eef93u); return;
return; }
case 0x89eef93u: {
    {   /* 089eef93 PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89eef93u; recomp_jump(c, 0x89eef94u); return;
return; }
case 0x89eef94u: {
    {   /* 089eef94 AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89eef94u; recomp_jump(c, 0x89eef97u); return;
return; }
default: __builtin_trap(); } }
void fn_089eef97(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89eef97u: {
    {   /* 089eef97 ADD ESP,0x4 */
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
    c->eip = 0x89eef97u; recomp_jump(c, 0x89eef9au); return;
return; }
case 0x89eef9au: {
    {   /* 089eef9a PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89eef9au; recomp_jump(c, 0x89eef9bu); return;
return; }
case 0x89eef9bu: {
    c->r[5] = c->r[4];  /* 089eef9b MOV EBP,ESP */
    c->eip = 0x89eef9bu; recomp_jump(c, 0x89eef9du); return;
return; }
case 0x89eef9du: {
    {   /* 089eef9d SUB ESP,0x10 */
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
    c->eip = 0x89eef9du; recomp_jump(c, 0x89eefa0u); return;
return; }
case 0x89eefa0u: {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 089eefa0 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x89eefa0u; recomp_jump(c, 0x89eefa3u); return;
return; }
case 0x89eefa3u: {
    {   /* 089eefa3 MOVAPS XMM1,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89eefa3u; recomp_jump(c, 0x89eefa7u); return;
return; }
case 0x89eefa7u: {
    {   /* 089eefa7 MOVLPS XMM1,qword ptr [EAX] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
    }
    c->eip = 0x89eefa7u; recomp_jump(c, 0x89eefaau); return;
return; }
case 0x89eefaau: {
    {   /* 089eefaa MOVHPS XMM1,qword ptr [EAX + 0x8] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t s0_ = rd32((c->r[0] + 0x8u) + 0u);
        uint32_t s1_ = rd32((c->r[0] + 0x8u) + 4u);
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s1_;
    }
    c->eip = 0x89eefaau; recomp_jump(c, 0x89eefaeu); return;
return; }
case 0x89eefaeu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 089eefae MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x89eefaeu; recomp_jump(c, 0x89eefb1u); return;
return; }
case 0x89eefb1u: {
    {   /* 089eefb1 MOVAPS XMM0,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89eefb1u; recomp_jump(c, 0x89eefb4u); return;
return; }
case 0x89eefb4u: {
    {   /* 089eefb4 MULPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89eefb4u; recomp_jump(c, 0x89eefb7u); return;
return; }
case 0x89eefb7u: {
    {   /* 089eefb7 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89eefb7u; recomp_jump(c, 0x89eefbau); return;
return; }
case 0x89eefbau: {
    {   /* 089eefba MOVHLPS XMM2,XMM0 */
        uint32_t lo_ = c->xmm[0][2], hi_ = c->xmm[0][3];
        c->xmm[2][0] = lo_; c->xmm[2][1] = hi_;
    }
    c->eip = 0x89eefbau; recomp_jump(c, 0x89eefbdu); return;
return; }
case 0x89eefbdu: {
    {   /* 089eefbd ADDPS XMM0,XMM2 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89eefbdu; recomp_jump(c, 0x89eefc0u); return;
return; }
case 0x89eefc0u: {
    {   /* 089eefc0 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89eefc0u; recomp_jump(c, 0x89eefc3u); return;
return; }
case 0x89eefc3u: {
    {   /* 089eefc3 SHUFPS XMM2,XMM0,0x55 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = d1_;
        c->xmm[2][1] = d1_;
        c->xmm[2][2] = s1_;
        c->xmm[2][3] = s1_;
    }
    c->eip = 0x89eefc3u; recomp_jump(c, 0x89eefc7u); return;
return; }
case 0x89eefc7u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 2));  /* 089eefc7 ADDSS XMM0,XMM2 */
    c->eip = 0x89eefc7u; recomp_jump(c, 0x89eefcbu); return;
return; }
case 0x89eefcbu: {
    {   /* 089eefcb MOVAPS xmmword ptr [EBP + -0x10],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32((c->r[5] + 0xfffffff0u) + 0u, s0_);
        wr32((c->r[5] + 0xfffffff0u) + 4u, s1_);
        wr32((c->r[5] + 0xfffffff0u) + 8u, s2_);
        wr32((c->r[5] + 0xfffffff0u) + 12u, s3_);
    }
    c->eip = 0x89eefcbu; recomp_jump(c, 0x89eefcfu); return;
return; }
case 0x89eefcfu: {
    {   /* 089eefcf RCPSS XMM2,XMM0 */
        float b0_ = sse_float(c->xmm[0][0]);
        c->xmm[2][0] = sse_float_bits(1.0f / b0_);
    }
    c->eip = 0x89eefcfu; recomp_jump(c, 0x89eefd3u); return;
return; }
case 0x89eefd3u: {
    wrf32((c->r[5] + 0xfffffff0u), xmm_f32(c, 2));  /* 089eefd3 MOVSS dword ptr [EBP + -0x10],XMM2 */
    c->eip = 0x89eefd3u; recomp_jump(c, 0x89eefd8u); return;
return; }
case 0x89eefd8u: {
    {   /* 089eefd8 MOVAPS XMM2,xmmword ptr [EBP + -0x10] */
        uint32_t s0_ = rd32((c->r[5] + 0xfffffff0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xfffffff0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xfffffff0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xfffffff0u) + 12u);
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89eefd8u; recomp_jump(c, 0x89eefdcu); return;
return; }
case 0x89eefdcu: {
    {   /* 089eefdc MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89eefdcu; recomp_jump(c, 0x89eefdfu); return;
return; }
case 0x89eefdfu: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 0));  /* 089eefdf MULSS XMM3,XMM0 */
    c->eip = 0x89eefdfu; recomp_jump(c, 0x89eefe3u); return;
return; }
case 0x89eefe3u: {
    {   /* 089eefe3 MOVAPS XMM0,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89eefe3u; recomp_jump(c, 0x89eefe6u); return;
return; }
case 0x89eefe6u: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) + xmm_f32(c, 2));  /* 089eefe6 ADDSS XMM0,XMM2 */
    c->eip = 0x89eefe6u; recomp_jump(c, 0x89eefeau); return;
return; }
case 0x89eefeau: {
    xmm_set_f32(c, 3, xmm_f32(c, 3) * xmm_f32(c, 2));  /* 089eefea MULSS XMM3,XMM2 */
    c->eip = 0x89eefeau; recomp_jump(c, 0x89eefeeu); return;
return; }
case 0x89eefeeu: {
    xmm_set_f32(c, 0, xmm_f32(c, 0) - xmm_f32(c, 3));  /* 089eefee SUBSS XMM0,XMM3 */
    c->eip = 0x89eefeeu; recomp_jump(c, 0x89eeff2u); return;
return; }
case 0x89eeff2u: {
    {   /* 089eeff2 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89eeff2u; recomp_jump(c, 0x89eeff5u); return;
return; }
case 0x89eeff5u: {
    {   /* 089eeff5 SHUFPS XMM2,XMM0,0x0 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = d0_;
        c->xmm[2][1] = d0_;
        c->xmm[2][2] = s0_;
        c->xmm[2][3] = s0_;
    }
    c->eip = 0x89eeff5u; recomp_jump(c, 0x89eeff9u); return;
return; }
case 0x89eeff9u: {
    {   /* 089eeff9 MOVAPS XMM0,xmmword ptr [0x8a0e740] */
        uint32_t s0_ = rd32(0x8a0e740u + 0u);
        uint32_t s1_ = rd32(0x8a0e740u + 4u);
        uint32_t s2_ = rd32(0x8a0e740u + 8u);
        uint32_t s3_ = rd32(0x8a0e740u + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89eeff9u; recomp_jump(c, 0x89ef000u); return;
return; }
case 0x89ef000u: {
    {   /* 089ef000 MULPS XMM1,XMM0 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ef000u; recomp_jump(c, 0x89ef003u); return;
return; }
case 0x89ef003u: {
    {   /* 089ef003 MULPS XMM1,XMM2 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ef003u; recomp_jump(c, 0x89ef006u); return;
return; }
default: __builtin_trap(); } }
void fn_089ef006(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ef006u: {
    {   /* 089ef006 MOVUPS xmmword ptr [EAX],XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x89ef006u; recomp_jump(c, 0x89ef009u); return;
return; }
case 0x89ef009u: {
    c->r[4] = c->r[5];  /* 089ef009 MOV ESP,EBP */
    c->eip = 0x89ef009u; recomp_jump(c, 0x89ef00bu); return;
return; }
case 0x89ef00bu: {
    {   /* 089ef00b POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ef00bu; recomp_jump(c, 0x89ef00cu); return;
return; }
case 0x89ef00cu: {
    c->r[4] = c->r[3];  /* 089ef00c MOV ESP,EBX */
    c->eip = 0x89ef00cu; recomp_jump(c, 0x89ef00eu); return;
return; }
case 0x89ef00eu: {
    {   /* 089ef00e POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89ef00eu; recomp_jump(c, 0x89ef00fu); return;
return; }
case 0x89ef00fu: {
    c->eip = rd32(c->r[4]); c->r[4] += 12u; recomp_return(c); return;  /* 089ef00f RET 0x8 */
return; }
case 0x89ef017u: {
    c->r[7] = c->r[7];  /* 089ef017 MOV EDI,EDI */
    c->eip = 0x89ef017u; recomp_jump(c, 0x89ef019u); return;
return; }
case 0x89ef019u: {
    {   /* 089ef019 PUSH EBX */
        uint32_t v_ = c->r[3];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ef019u; recomp_jump(c, 0x89ef01au); return;
return; }
case 0x89ef01au: {
    c->r[3] = c->r[4];  /* 089ef01a MOV EBX,ESP */
    c->eip = 0x89ef01au; recomp_jump(c, 0x89ef01cu); return;
return; }
case 0x89ef01cu: {
    {   /* 089ef01c PUSH ECX */
        uint32_t v_ = c->r[1];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ef01cu; recomp_jump(c, 0x89ef01du); return;
return; }
case 0x89ef01du: {
    {   /* 089ef01d AND ESP,0xfffffff0 */
        uint32_t r_ = (c->r[4] & 0xfffffff0u) & 0xffffffffu;
        c->r[4] = r_;
        c->eflags_cf = 0;
        c->eflags_of = 0;
        c->eflags_zf = (r_ == 0);
        c->eflags_sf = (r_ >> 31) & 1u;
        c->eflags_pf = parity8(r_);
    }
    c->eip = 0x89ef01du; recomp_jump(c, 0x89ef020u); return;
return; }
case 0x89ef020u: {
    {   /* 089ef020 ADD ESP,0x4 */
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
    c->eip = 0x89ef020u; recomp_jump(c, 0x89ef023u); return;
return; }
case 0x89ef023u: {
    {   /* 089ef023 PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ef023u; recomp_jump(c, 0x89ef024u); return;
return; }
case 0x89ef024u: {
    c->r[5] = c->r[4];  /* 089ef024 MOV EBP,ESP */
    c->eip = 0x89ef024u; recomp_jump(c, 0x89ef026u); return;
return; }
case 0x89ef026u: {
    {   /* 089ef026 SUB ESP,0x30 */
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
    c->eip = 0x89ef026u; recomp_jump(c, 0x89ef029u); return;
return; }
case 0x89ef029u: {
    c->r[0] = rd32((c->r[3] + 0xcu));  /* 089ef029 MOV EAX,dword ptr [EBX + 0xc] */
    c->eip = 0x89ef029u; recomp_jump(c, 0x89ef02cu); return;
return; }
case 0x89ef02cu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 089ef02c MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x89ef02cu; recomp_jump(c, 0x89ef02fu); return;
return; }
case 0x89ef02fu: {
    {   /* 089ef02f MOVSS XMM0,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89ef02fu; recomp_jump(c, 0x89ef034u); return;
return; }
case 0x89ef034u: {
    c->r[0] = 0x8828650u;  /* 089ef034 MOV EAX,0x8828650 */
    c->eip = 0x89ef034u; recomp_jump(c, 0x89ef039u); return;
return; }
case 0x89ef039u: {
    {   /* 089ef039 MOVAPS XMM1,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ef039u; recomp_jump(c, 0x89ef03cu); return;
return; }
case 0x89ef03cu: {
    c->r[0] = rd32((c->r[3] + 0x10u));  /* 089ef03c MOV EAX,dword ptr [EBX + 0x10] */
    c->eip = 0x89ef03cu; recomp_jump(c, 0x89ef03fu); return;
return; }
case 0x89ef03fu: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 089ef03f MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x89ef03fu; recomp_jump(c, 0x89ef042u); return;
return; }
case 0x89ef042u: {
    c->r[0] = rd32((c->r[3] + 0x14u));  /* 089ef042 MOV EAX,dword ptr [EBX + 0x14] */
    c->eip = 0x89ef042u; recomp_jump(c, 0x89ef045u); return;
return; }
case 0x89ef045u: {
    {   /* 089ef045 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ef045u; recomp_jump(c, 0x89ef048u); return;
return; }
case 0x89ef048u: {
    uint32_t lanes[4]={c->xmm[2][0],c->xmm[0][0],c->xmm[2][1],c->xmm[0][1]}; __builtin_memcpy(c->xmm[2],lanes,16);
    c->eip = 0x89ef048u; recomp_jump(c, 0x89ef04bu); return;
return; }
case 0x89ef04bu: {
    {   /* 089ef04b MOVSS XMM0,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 0, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[0][1] = 0u;
        c->xmm[0][2] = 0u;
        c->xmm[0][3] = 0u;
    }
    c->eip = 0x89ef04bu; recomp_jump(c, 0x89ef050u); return;
return; }
case 0x89ef050u: {
    wr32((c->r[5] + 0xfffffffcu), (uint32_t)(c->r[0]));  /* 089ef050 MOV dword ptr [EBP + -0x4],EAX */
    c->eip = 0x89ef050u; recomp_jump(c, 0x89ef053u); return;
return; }
case 0x89ef053u: {
    {   /* 089ef053 MOVSS XMM3,dword ptr [EBP + -0x4] */
        xmm_set_f32(c, 3, rdf32((c->r[5] + 0xfffffffcu)));
        c->xmm[3][1] = 0u;
        c->xmm[3][2] = 0u;
        c->xmm[3][3] = 0u;
    }
    c->eip = 0x89ef053u; recomp_jump(c, 0x89ef058u); return;
return; }
case 0x89ef058u: {
    c->r[0] = (c->r[5] + 0xffffffd0u);  /* 089ef058 LEA EAX,dword ptr [EBP + -0x30] */
    c->eip = 0x89ef058u; recomp_jump(c, 0x89ef05bu); return;
return; }
case 0x89ef05bu: {
    {   /* 089ef05b PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ef05bu; recomp_jump(c, 0x89ef05cu); return;
return; }
case 0x89ef05cu: {
    c->r[0] = (c->r[5] + 0xffffffe0u);  /* 089ef05c LEA EAX,dword ptr [EBP + -0x20] */
    c->eip = 0x89ef05cu; recomp_jump(c, 0x89ef05fu); return;
return; }
case 0x89ef05fu: {
    uint32_t lanes[4]={c->xmm[3][0],c->xmm[0][0],c->xmm[3][1],c->xmm[0][1]}; __builtin_memcpy(c->xmm[3],lanes,16);
    c->eip = 0x89ef05fu; recomp_jump(c, 0x89ef062u); return;
return; }
default: __builtin_trap(); } }
void fn_089ef062(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ef062u: {
    {   /* 089ef062 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ef062u; recomp_jump(c, 0x89ef063u); return;
return; }
case 0x89ef063u: {
    {   /* 089ef063 MOVLHPS XMM3,XMM2 */
        uint32_t lo_ = c->xmm[2][0], hi_ = c->xmm[2][1];
        c->xmm[3][2] = lo_; c->xmm[3][3] = hi_;
    }
    c->eip = 0x89ef063u; recomp_jump(c, 0x89ef066u); return;
return; }
case 0x89ef066u: {
    {   /* 089ef066 MULPS XMM3,XMM1 */
        float a0_ = sse_float(c->xmm[3][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[3][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[3][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[3][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[3][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[3][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[3][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[3][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ef066u; recomp_jump(c, 0x89ef069u); return;
return; }
case 0x89ef069u: {
    {   /* 089ef069 PUSH EAX */
        uint32_t v_ = c->r[0];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89ef069u; recomp_jump(c, 0x89ef06au); return;
return; }
case 0x89ef06au: {
    {   /* 089ef06a MOVAPS xmmword ptr [EBP + -0x20],XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        wr32((c->r[5] + 0xffffffe0u) + 0u, s0_);
        wr32((c->r[5] + 0xffffffe0u) + 4u, s1_);
        wr32((c->r[5] + 0xffffffe0u) + 8u, s2_);
        wr32((c->r[5] + 0xffffffe0u) + 12u, s3_);
    }
    c->eip = 0x89ef06au; recomp_jump(c, 0x89ef06eu); return;
return; }
case 0x89ef06eu: {
    {   /* 089ef06e CALL 0x89efc99 */
        c->r[4] -= 4; wr32(c->r[4], 0x89ef073u);
        recomp_call(c, 0x89efc99u);
    }
    c->eip = 0x89ef06eu; recomp_jump(c, 0x89ef073u); return;
return; }
case 0x89ef073u: {
    {   /* 089ef073 MOVAPS XMM0,xmmword ptr [EBP + -0x20] */
        uint32_t s0_ = rd32((c->r[5] + 0xffffffe0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffe0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffe0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffe0u) + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89ef073u; recomp_jump(c, 0x89ef077u); return;
return; }
case 0x89ef077u: {
    {   /* 089ef077 MOVAPS XMM4,xmmword ptr [0x8828640] */
        uint32_t s0_ = rd32(0x8828640u + 0u);
        uint32_t s1_ = rd32(0x8828640u + 4u);
        uint32_t s2_ = rd32(0x8828640u + 8u);
        uint32_t s3_ = rd32(0x8828640u + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89ef077u; recomp_jump(c, 0x89ef07eu); return;
return; }
case 0x89ef07eu: {
    c->r[0] = rd32((c->r[3] + 0x8u));  /* 089ef07e MOV EAX,dword ptr [EBX + 0x8] */
    c->eip = 0x89ef07eu; recomp_jump(c, 0x89ef081u); return;
return; }
case 0x89ef081u: {
    {   /* 089ef081 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ef081u; recomp_jump(c, 0x89ef084u); return;
return; }
case 0x89ef084u: {
    {   /* 089ef084 SHUFPS XMM1,xmmword ptr [EBP + -0x30],0x99 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = rd32((c->r[5] + 0xffffffd0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffd0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffd0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffd0u) + 12u);
        c->xmm[1][0] = d1_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s1_;
        c->xmm[1][3] = s2_;
    }
    c->eip = 0x89ef084u; recomp_jump(c, 0x89ef089u); return;
return; }
case 0x89ef089u: {
    {   /* 089ef089 SHUFPS XMM0,xmmword ptr [EBP + -0x30],0x0 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = rd32((c->r[5] + 0xffffffd0u) + 0u);
        uint32_t s1_ = rd32((c->r[5] + 0xffffffd0u) + 4u);
        uint32_t s2_ = rd32((c->r[5] + 0xffffffd0u) + 8u);
        uint32_t s3_ = rd32((c->r[5] + 0xffffffd0u) + 12u);
        c->xmm[0][0] = d0_;
        c->xmm[0][1] = d0_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s0_;
    }
    c->eip = 0x89ef089u; recomp_jump(c, 0x89ef08eu); return;
return; }
case 0x89ef08eu: {
    {   /* 089ef08e MOVAPS XMM2,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ef08eu; recomp_jump(c, 0x89ef091u); return;
return; }
case 0x89ef091u: {
    {   /* 089ef091 SHUFPS XMM2,XMM1,0xf7 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[2][0] = d3_;
        c->xmm[2][1] = d1_;
        c->xmm[2][2] = s3_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89ef091u; recomp_jump(c, 0x89ef095u); return;
return; }
case 0x89ef095u: {
    {   /* 089ef095 MOVAPS XMM3,XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ef095u; recomp_jump(c, 0x89ef098u); return;
return; }
case 0x89ef098u: {
    {   /* 089ef098 SHUFPS XMM3,XMM1,0xa8 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = d0_;
        c->xmm[3][1] = d2_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s2_;
    }
    c->eip = 0x89ef098u; recomp_jump(c, 0x89ef09cu); return;
return; }
case 0x89ef09cu: {
    {   /* 089ef09c SHUFPS XMM0,XMM0,0x8a */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[0][0] = d2_;
        c->xmm[0][1] = d2_;
        c->xmm[0][2] = s0_;
        c->xmm[0][3] = s2_;
    }
    c->eip = 0x89ef09cu; recomp_jump(c, 0x89ef0a0u); return;
return; }
case 0x89ef0a0u: {
    {   /* 089ef0a0 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89ef0a0u; recomp_jump(c, 0x89ef0a3u); return;
return; }
case 0x89ef0a3u: {
    {   /* 089ef0a3 SHUFPS XMM1,XMM0,0x8a */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = d2_;
        c->xmm[1][1] = d2_;
        c->xmm[1][2] = s0_;
        c->xmm[1][3] = s2_;
    }
    c->eip = 0x89ef0a3u; recomp_jump(c, 0x89ef0a7u); return;
return; }
case 0x89ef0a7u: {
    {   /* 089ef0a7 MOVAPS XMM5,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89ef0a7u; recomp_jump(c, 0x89ef0aau); return;
return; }
case 0x89ef0aau: {
    {   /* 089ef0aa MULPS XMM0,XMM2 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ef0aau; recomp_jump(c, 0x89ef0adu); return;
return; }
case 0x89ef0adu: {
    {   /* 089ef0ad MULPS XMM0,XMM3 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ef0adu; recomp_jump(c, 0x89ef0b0u); return;
return; }
case 0x89ef0b0u: {
    {   /* 089ef0b0 SHUFPS XMM5,XMM3,0x1 */
        uint32_t d0_ = c->xmm[5][0];
        uint32_t d1_ = c->xmm[5][1];
        uint32_t d2_ = c->xmm[5][2];
        uint32_t d3_ = c->xmm[5][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[5][0] = d1_;
        c->xmm[5][1] = d0_;
        c->xmm[5][2] = s0_;
        c->xmm[5][3] = s0_;
    }
    c->eip = 0x89ef0b0u; recomp_jump(c, 0x89ef0b4u); return;
return; }
case 0x89ef0b4u: {
    {   /* 089ef0b4 MOVAPS XMM3,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89ef0b4u; recomp_jump(c, 0x89ef0b7u); return;
return; }
case 0x89ef0b7u: {
    {   /* 089ef0b7 SHUFPS XMM3,XMM2,0x51 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[3][0] = d1_;
        c->xmm[3][1] = d0_;
        c->xmm[3][2] = s1_;
        c->xmm[3][3] = s1_;
    }
    c->eip = 0x89ef0b7u; recomp_jump(c, 0x89ef0bbu); return;
return; }
case 0x89ef0bbu: {
    {   /* 089ef0bb MULPS XMM1,XMM3 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[3][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[3][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[3][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[3][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ef0bbu; recomp_jump(c, 0x89ef0beu); return;
return; }
case 0x89ef0beu: {
    {   /* 089ef0be MULPS XMM1,XMM5 */
        float a0_ = sse_float(c->xmm[1][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[1][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[1][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[1][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[1][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[1][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[1][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[1][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89ef0beu; recomp_jump(c, 0x89ef0c1u); return;
return; }
case 0x89ef0c1u: {
    {   /* 089ef0c1 XORPS XMM1,XMM4 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[4][0];
        uint32_t s1_ = c->xmm[4][1];
        uint32_t s2_ = c->xmm[4][2];
        uint32_t s3_ = c->xmm[4][3];
        c->xmm[1][0] = d0_ ^ s0_;
        c->xmm[1][1] = d1_ ^ s1_;
        c->xmm[1][2] = d2_ ^ s2_;
        c->xmm[1][3] = d3_ ^ s3_;
    }
    c->eip = 0x89ef0c1u; recomp_jump(c, 0x89ef0c4u); return;
return; }
case 0x89ef0c4u: {
    {   /* 089ef0c4 ADDPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89ef0c4u; recomp_jump(c, 0x89ef0c7u); return;
return; }
case 0x89ef0c7u: {
    {   /* 089ef0c7 MOVUPS xmmword ptr [EAX],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x89ef0c7u; recomp_jump(c, 0x89ef0cau); return;
return; }
case 0x89ef0cau: {
    c->r[4] = c->r[5];  /* 089ef0ca MOV ESP,EBP */
    c->eip = 0x89ef0cau; recomp_jump(c, 0x89ef0ccu); return;
return; }
case 0x89ef0ccu: {
    {   /* 089ef0cc POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89ef0ccu; recomp_jump(c, 0x89ef0cdu); return;
return; }
default: __builtin_trap(); } }
void fn_089ef0cd(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89ef0cdu: {
    c->r[4] = c->r[3];  /* 089ef0cd MOV ESP,EBX */
    c->eip = 0x89ef0cdu; recomp_jump(c, 0x89ef0cfu); return;
return; }
case 0x89ef0cfu: {
    {   /* 089ef0cf POP EBX */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[3] = v_;
    }
    c->eip = 0x89ef0cfu; recomp_jump(c, 0x89ef0d0u); return;
return; }
case 0x89ef0d0u: {
    c->eip = rd32(c->r[4]); c->r[4] += 20u; recomp_return(c); return;  /* 089ef0d0 RET 0x10 */
return; }
case 0x89efc99u: {
    c->r[7] = c->r[7];  /* 089efc99 MOV EDI,EDI */
    c->eip = 0x89efc99u; recomp_jump(c, 0x89efc9bu); return;
return; }
case 0x89efc9bu: {
    {   /* 089efc9b PUSH EBP */
        uint32_t v_ = c->r[5];
        c->r[4] -= 4; wr32(c->r[4], v_);
    }
    c->eip = 0x89efc9bu; recomp_jump(c, 0x89efc9cu); return;
return; }
case 0x89efc9cu: {
    c->r[5] = c->r[4];  /* 089efc9c MOV EBP,ESP */
    c->eip = 0x89efc9cu; recomp_jump(c, 0x89efc9eu); return;
return; }
case 0x89efc9eu: {
    c->r[0] = rd32((c->r[5] + 0x8u));  /* 089efc9e MOV EAX,dword ptr [EBP + 0x8] */
    c->eip = 0x89efc9eu; recomp_jump(c, 0x89efca1u); return;
return; }
case 0x89efca1u: {
    {   /* 089efca1 MOVAPS XMM0,xmmword ptr [EAX] */
        uint32_t s0_ = rd32(c->r[0] + 0u);
        uint32_t s1_ = rd32(c->r[0] + 4u);
        uint32_t s2_ = rd32(c->r[0] + 8u);
        uint32_t s3_ = rd32(c->r[0] + 12u);
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89efca1u; recomp_jump(c, 0x89efca4u); return;
return; }
case 0x89efca4u: {
    ;  /* 089efca4 NOP */
    c->eip = 0x89efca4u; recomp_jump(c, 0x89efca5u); return;
return; }
case 0x89efca5u: {
    {   /* 089efca5 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89efca5u; recomp_jump(c, 0x89efca8u); return;
return; }
case 0x89efca8u: {
    {   /* 089efca8 MOVAPS XMM6,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89efca8u; recomp_jump(c, 0x89efcabu); return;
return; }
case 0x89efcabu: {
    {   /* 089efcab PAND XMM0,xmmword ptr [0x8a0e880] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = rd32(0x8a0e880u + 0u);
        uint32_t s1_ = rd32(0x8a0e880u + 4u);
        uint32_t s2_ = rd32(0x8a0e880u + 8u);
        uint32_t s3_ = rd32(0x8a0e880u + 12u);
        c->xmm[0][0] = d0_ & s0_;
        c->xmm[0][1] = d1_ & s1_;
        c->xmm[0][2] = d2_ & s2_;
        c->xmm[0][3] = d3_ & s3_;
    }
    c->eip = 0x89efcabu; recomp_jump(c, 0x89efcb3u); return;
return; }
case 0x89efcb3u: {
    {   /* 089efcb3 PAND XMM1,xmmword ptr [0x8a0e870] */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = rd32(0x8a0e870u + 0u);
        uint32_t s1_ = rd32(0x8a0e870u + 4u);
        uint32_t s2_ = rd32(0x8a0e870u + 8u);
        uint32_t s3_ = rd32(0x8a0e870u + 12u);
        c->xmm[1][0] = d0_ & s0_;
        c->xmm[1][1] = d1_ & s1_;
        c->xmm[1][2] = d2_ & s2_;
        c->xmm[1][3] = d3_ & s3_;
    }
    c->eip = 0x89efcb3u; recomp_jump(c, 0x89efcbbu); return;
return; }
case 0x89efcbbu: {
    {   /* 089efcbb MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89efcbbu; recomp_jump(c, 0x89efcbeu); return;
return; }
case 0x89efcbeu: {
    {   /* 089efcbe MOVAPS XMM7,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89efcbeu; recomp_jump(c, 0x89efcc1u); return;
return; }
case 0x89efcc1u: {
    {   /* 089efcc1 MULPS XMM0,xmmword ptr [0x8a0e860] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32(0x8a0e860u + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32(0x8a0e860u + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32(0x8a0e860u + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32(0x8a0e860u + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efcc1u; recomp_jump(c, 0x89efcc8u); return;
return; }
case 0x89efcc8u: {
    {   /* 089efcc8 MOVAPS XMM4,xmmword ptr [0x8a0e850] */
        uint32_t s0_ = rd32(0x8a0e850u + 0u);
        uint32_t s1_ = rd32(0x8a0e850u + 4u);
        uint32_t s2_ = rd32(0x8a0e850u + 8u);
        uint32_t s3_ = rd32(0x8a0e850u + 12u);
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89efcc8u; recomp_jump(c, 0x89efccfu); return;
return; }
case 0x89efccfu: {
    {   /* 089efccf MOVAPS XMM5,xmmword ptr [0x8a0e840] */
        uint32_t s0_ = rd32(0x8a0e840u + 0u);
        uint32_t s1_ = rd32(0x8a0e840u + 4u);
        uint32_t s2_ = rd32(0x8a0e840u + 8u);
        uint32_t s3_ = rd32(0x8a0e840u + 12u);
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89efccfu; recomp_jump(c, 0x89efcd6u); return;
return; }
case 0x89efcd6u: {
    {   /* 089efcd6 MOVAPS XMM6,xmmword ptr [0x8a0e830] */
        uint32_t s0_ = rd32(0x8a0e830u + 0u);
        uint32_t s1_ = rd32(0x8a0e830u + 4u);
        uint32_t s2_ = rd32(0x8a0e830u + 8u);
        uint32_t s3_ = rd32(0x8a0e830u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89efcd6u; recomp_jump(c, 0x89efcddu); return;
return; }
case 0x89efcddu: {
    {   /* 089efcdd MOVAPS XMM7,xmmword ptr [0x8a0e820] */
        uint32_t s0_ = rd32(0x8a0e820u + 0u);
        uint32_t s1_ = rd32(0x8a0e820u + 4u);
        uint32_t s2_ = rd32(0x8a0e820u + 8u);
        uint32_t s3_ = rd32(0x8a0e820u + 12u);
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89efcddu; recomp_jump(c, 0x89efce4u); return;
return; }
case 0x89efce4u: {
    {   /* 089efce4 ADDPS XMM0,xmmword ptr [0x8a0e810] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32(0x8a0e810u + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32(0x8a0e810u + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32(0x8a0e810u + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32(0x8a0e810u + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89efce4u; recomp_jump(c, 0x89efcebu); return;
return; }
case 0x89efcebu: {
    {   /* 089efceb MOVAPS XMM3,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[3][0] = s0_;
        c->xmm[3][1] = s1_;
        c->xmm[3][2] = s2_;
        c->xmm[3][3] = s3_;
    }
    c->eip = 0x89efcebu; recomp_jump(c, 0x89efceeu); return;
return; }
case 0x89efceeu: {
    {   /* 089efcee SUBPS XMM0,xmmword ptr [0x8a0e810] */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(rd32(0x8a0e810u + 0u));
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(rd32(0x8a0e810u + 4u));
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(rd32(0x8a0e810u + 8u));
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(rd32(0x8a0e810u + 12u));
        c->xmm[0][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[0][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[0][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[0][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89efceeu; recomp_jump(c, 0x89efcf5u); return;
return; }
case 0x89efcf5u: {
    {   /* 089efcf5 MULPS XMM4,XMM0 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efcf5u; recomp_jump(c, 0x89efcf8u); return;
return; }
case 0x89efcf8u: {
    {   /* 089efcf8 MULPS XMM5,XMM0 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efcf8u; recomp_jump(c, 0x89efcfbu); return;
return; }
case 0x89efcfbu: {
    {   /* 089efcfb MULPS XMM6,XMM0 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efcfbu; recomp_jump(c, 0x89efcfeu); return;
return; }
case 0x89efcfeu: {
    {   /* 089efcfe MULPS XMM7,XMM0 */
        float a0_ = sse_float(c->xmm[7][0]);
        float b0_ = sse_float(c->xmm[0][0]);
        float a1_ = sse_float(c->xmm[7][1]);
        float b1_ = sse_float(c->xmm[0][1]);
        float a2_ = sse_float(c->xmm[7][2]);
        float b2_ = sse_float(c->xmm[0][2]);
        float a3_ = sse_float(c->xmm[7][3]);
        float b3_ = sse_float(c->xmm[0][3]);
        c->xmm[7][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[7][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[7][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[7][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efcfeu; recomp_jump(c, 0x89efd01u); return;
return; }
case 0x89efd01u: {
    {   /* 089efd01 SUBPS XMM2,XMM4 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89efd01u; recomp_jump(c, 0x89efd04u); return;
return; }
case 0x89efd04u: {
    {   /* 089efd04 SUBPS XMM2,XMM5 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[5][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[5][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[5][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[5][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89efd04u; recomp_jump(c, 0x89efd07u); return;
return; }
case 0x89efd07u: {
    {   /* 089efd07 MOVAPS XMM5,xmmword ptr [0x8a0e800] */
        uint32_t s0_ = rd32(0x8a0e800u + 0u);
        uint32_t s1_ = rd32(0x8a0e800u + 4u);
        uint32_t s2_ = rd32(0x8a0e800u + 8u);
        uint32_t s3_ = rd32(0x8a0e800u + 12u);
        c->xmm[5][0] = s0_;
        c->xmm[5][1] = s1_;
        c->xmm[5][2] = s2_;
        c->xmm[5][3] = s3_;
    }
    c->eip = 0x89efd07u; recomp_jump(c, 0x89efd0eu); return;
return; }
case 0x89efd0eu: {
    {   /* 089efd0e SUBPS XMM2,XMM6 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[6][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[6][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[6][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[6][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89efd0eu; recomp_jump(c, 0x89efd11u); return;
return; }
case 0x89efd11u: {
    {   /* 089efd11 MOVAPS XMM6,xmmword ptr [0x8a0e7f0] */
        uint32_t s0_ = rd32(0x8a0e7f0u + 0u);
        uint32_t s1_ = rd32(0x8a0e7f0u + 4u);
        uint32_t s2_ = rd32(0x8a0e7f0u + 8u);
        uint32_t s3_ = rd32(0x8a0e7f0u + 12u);
        c->xmm[6][0] = s0_;
        c->xmm[6][1] = s1_;
        c->xmm[6][2] = s2_;
        c->xmm[6][3] = s3_;
    }
    c->eip = 0x89efd11u; recomp_jump(c, 0x89efd18u); return;
return; }
default: __builtin_trap(); } }
void fn_089efd18(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89efd18u: {
    {   /* 089efd18 SUBPS XMM2,XMM7 */
        float a0_ = sse_float(c->xmm[2][0]);
        float b0_ = sse_float(c->xmm[7][0]);
        float a1_ = sse_float(c->xmm[2][1]);
        float b1_ = sse_float(c->xmm[7][1]);
        float a2_ = sse_float(c->xmm[2][2]);
        float b2_ = sse_float(c->xmm[7][2]);
        float a3_ = sse_float(c->xmm[2][3]);
        float b3_ = sse_float(c->xmm[7][3]);
        c->xmm[2][0] = sse_arithmetic_bits(a0_, b0_, a0_ - b0_);
        c->xmm[2][1] = sse_arithmetic_bits(a1_, b1_, a1_ - b1_);
        c->xmm[2][2] = sse_arithmetic_bits(a2_, b2_, a2_ - b2_);
        c->xmm[2][3] = sse_arithmetic_bits(a3_, b3_, a3_ - b3_);
    }
    c->eip = 0x89efd18u; recomp_jump(c, 0x89efd1bu); return;
return; }
case 0x89efd1bu: {
    {   /* 089efd1b MOVAPS XMM4,XMM2 */
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[4][0] = s0_;
        c->xmm[4][1] = s1_;
        c->xmm[4][2] = s2_;
        c->xmm[4][3] = s3_;
    }
    c->eip = 0x89efd1bu; recomp_jump(c, 0x89efd1eu); return;
return; }
case 0x89efd1eu: {
    {   /* 089efd1e MULPS XMM4,XMM4 */
        float a0_ = sse_float(c->xmm[4][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[4][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[4][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[4][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[4][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[4][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[4][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[4][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efd1eu; recomp_jump(c, 0x89efd21u); return;
return; }
case 0x89efd21u: {
    {   /* 089efd21 ANDPS XMM3,xmmword ptr [0x8a0e7e0] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = rd32(0x8a0e7e0u + 0u);
        uint32_t s1_ = rd32(0x8a0e7e0u + 4u);
        uint32_t s2_ = rd32(0x8a0e7e0u + 8u);
        uint32_t s3_ = rd32(0x8a0e7e0u + 12u);
        c->xmm[3][0] = d0_ & s0_;
        c->xmm[3][1] = d1_ & s1_;
        c->xmm[3][2] = d2_ & s2_;
        c->xmm[3][3] = d3_ & s3_;
    }
    c->eip = 0x89efd21u; recomp_jump(c, 0x89efd28u); return;
return; }
case 0x89efd28u: {
    {   /* 089efd28 MOVAPS XMM0,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[0][0] = s0_;
        c->xmm[0][1] = s1_;
        c->xmm[0][2] = s2_;
        c->xmm[0][3] = s3_;
    }
    c->eip = 0x89efd28u; recomp_jump(c, 0x89efd2bu); return;
return; }
case 0x89efd2bu: {
    {   /* 089efd2b MOVAPS XMM7,XMM3 */
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[7][0] = s0_;
        c->xmm[7][1] = s1_;
        c->xmm[7][2] = s2_;
        c->xmm[7][3] = s3_;
    }
    c->eip = 0x89efd2bu; recomp_jump(c, 0x89efd2eu); return;
return; }
case 0x89efd2eu: {
    {   /* 089efd2e ANDPS XMM0,xmmword ptr [0x8a0e7d0] */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = rd32(0x8a0e7d0u + 0u);
        uint32_t s1_ = rd32(0x8a0e7d0u + 4u);
        uint32_t s2_ = rd32(0x8a0e7d0u + 8u);
        uint32_t s3_ = rd32(0x8a0e7d0u + 12u);
        c->xmm[0][0] = d0_ & s0_;
        c->xmm[0][1] = d1_ & s1_;
        c->xmm[0][2] = d2_ & s2_;
        c->xmm[0][3] = d3_ & s3_;
    }
    c->eip = 0x89efd2eu; recomp_jump(c, 0x89efd35u); return;
return; }
case 0x89efd35u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[3],16); __builtin_memcpy(b,c->xmm[0],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]-b[i];} __builtin_memcpy(c->xmm[3],v,16); }
    c->eip = 0x89efd35u; recomp_jump(c, 0x89efd39u); return;
return; }
case 0x89efd39u: {
{ uint32_t a[4],b[4]; uint32_t v[4]; __builtin_memcpy(a,c->xmm[7],16); __builtin_memcpy(b,c->xmm[0],16); for(int i=0;i<sizeof(v)/sizeof(*v);i++){v[i]=a[i]+b[i];} __builtin_memcpy(c->xmm[7],v,16); }
    c->eip = 0x89efd39u; recomp_jump(c, 0x89efd3du); return;
return; }
case 0x89efd3du: {
    {   /* 089efd3d PAND XMM3,xmmword ptr [0x8a0e7c0] */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = rd32(0x8a0e7c0u + 0u);
        uint32_t s1_ = rd32(0x8a0e7c0u + 4u);
        uint32_t s2_ = rd32(0x8a0e7c0u + 8u);
        uint32_t s3_ = rd32(0x8a0e7c0u + 12u);
        c->xmm[3][0] = d0_ & s0_;
        c->xmm[3][1] = d1_ & s1_;
        c->xmm[3][2] = d2_ & s2_;
        c->xmm[3][3] = d3_ & s3_;
    }
    c->eip = 0x89efd3du; recomp_jump(c, 0x89efd45u); return;
return; }
case 0x89efd45u: {
    {   /* 089efd45 PAND XMM7,xmmword ptr [0x8a0e7c0] */
        uint32_t d0_ = c->xmm[7][0];
        uint32_t d1_ = c->xmm[7][1];
        uint32_t d2_ = c->xmm[7][2];
        uint32_t d3_ = c->xmm[7][3];
        uint32_t s0_ = rd32(0x8a0e7c0u + 0u);
        uint32_t s1_ = rd32(0x8a0e7c0u + 4u);
        uint32_t s2_ = rd32(0x8a0e7c0u + 8u);
        uint32_t s3_ = rd32(0x8a0e7c0u + 12u);
        c->xmm[7][0] = d0_ & s0_;
        c->xmm[7][1] = d1_ & s1_;
        c->xmm[7][2] = d2_ & s2_;
        c->xmm[7][3] = d3_ & s3_;
    }
    c->eip = 0x89efd45u; recomp_jump(c, 0x89efd4du); return;
return; }
case 0x89efd4du: {
{ for(int i=0;i<4;i++)c->xmm[3][i]<<=30; }
    c->eip = 0x89efd4du; recomp_jump(c, 0x89efd52u); return;
return; }
case 0x89efd52u: {
{ for(int i=0;i<4;i++)c->xmm[7][i]<<=30; }
    c->eip = 0x89efd52u; recomp_jump(c, 0x89efd57u); return;
return; }
case 0x89efd57u: {
    {   /* 089efd57 PXOR XMM3,XMM1 */
        uint32_t d0_ = c->xmm[3][0];
        uint32_t d1_ = c->xmm[3][1];
        uint32_t d2_ = c->xmm[3][2];
        uint32_t d3_ = c->xmm[3][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[3][0] = d0_ ^ s0_;
        c->xmm[3][1] = d1_ ^ s1_;
        c->xmm[3][2] = d2_ ^ s2_;
        c->xmm[3][3] = d3_ ^ s3_;
    }
    c->eip = 0x89efd57u; recomp_jump(c, 0x89efd5bu); return;
return; }
case 0x89efd5bu: {
{ for(int i=0;i<4;i++)c->xmm[0][i]<<=30; }
    c->eip = 0x89efd5bu; recomp_jump(c, 0x89efd60u); return;
return; }
case 0x89efd60u: {
    {   /* 089efd60 PXOR XMM1,XMM1 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        c->xmm[1][0] = d0_ ^ s0_;
        c->xmm[1][1] = d1_ ^ s1_;
        c->xmm[1][2] = d2_ ^ s2_;
        c->xmm[1][3] = d3_ ^ s3_;
    }
    c->eip = 0x89efd60u; recomp_jump(c, 0x89efd64u); return;
return; }
case 0x89efd64u: {
    {   /* 089efd64 CMPNEQPS XMM0,XMM1 */
        float a0_ = sse_float(c->xmm[0][0]);
        float b0_ = sse_float(c->xmm[1][0]);
        float a1_ = sse_float(c->xmm[0][1]);
        float b1_ = sse_float(c->xmm[1][1]);
        float a2_ = sse_float(c->xmm[0][2]);
        float b2_ = sse_float(c->xmm[1][2]);
        float a3_ = sse_float(c->xmm[0][3]);
        float b3_ = sse_float(c->xmm[1][3]);
        uint32_t mask0_ = sse_compare(a0_, b0_, 4u);
        c->xmm[0][0] = mask0_;
        uint32_t mask1_ = sse_compare(a1_, b1_, 4u);
        c->xmm[0][1] = mask1_;
        uint32_t mask2_ = sse_compare(a2_, b2_, 4u);
        c->xmm[0][2] = mask2_;
        uint32_t mask3_ = sse_compare(a3_, b3_, 4u);
        c->xmm[0][3] = mask3_;
    }
    c->eip = 0x89efd64u; recomp_jump(c, 0x89efd68u); return;
return; }
case 0x89efd68u: {
    {   /* 089efd68 MULPS XMM5,XMM4 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efd68u; recomp_jump(c, 0x89efd6bu); return;
return; }
case 0x89efd6bu: {
    {   /* 089efd6b MULPS XMM6,XMM4 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efd6bu; recomp_jump(c, 0x89efd6eu); return;
return; }
case 0x89efd6eu: {
    {   /* 089efd6e ADDPS XMM5,xmmword ptr [0x8a0e7b0] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32(0x8a0e7b0u + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32(0x8a0e7b0u + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32(0x8a0e7b0u + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32(0x8a0e7b0u + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89efd6eu; recomp_jump(c, 0x89efd75u); return;
return; }
case 0x89efd75u: {
    {   /* 089efd75 ADDPS XMM6,xmmword ptr [0x8a0e7a0] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32(0x8a0e7a0u + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32(0x8a0e7a0u + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32(0x8a0e7a0u + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32(0x8a0e7a0u + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89efd75u; recomp_jump(c, 0x89efd7cu); return;
return; }
case 0x89efd7cu: {
    {   /* 089efd7c MULPS XMM5,XMM4 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efd7cu; recomp_jump(c, 0x89efd7fu); return;
return; }
case 0x89efd7fu: {
    {   /* 089efd7f MULPS XMM6,XMM4 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efd7fu; recomp_jump(c, 0x89efd82u); return;
return; }
case 0x89efd82u: {
    {   /* 089efd82 ADDPS XMM5,xmmword ptr [0x8a0e790] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32(0x8a0e790u + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32(0x8a0e790u + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32(0x8a0e790u + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32(0x8a0e790u + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89efd82u; recomp_jump(c, 0x89efd89u); return;
return; }
case 0x89efd89u: {
    {   /* 089efd89 ADDPS XMM6,xmmword ptr [0x8a0e780] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32(0x8a0e780u + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32(0x8a0e780u + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32(0x8a0e780u + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32(0x8a0e780u + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89efd89u; recomp_jump(c, 0x89efd90u); return;
return; }
case 0x89efd90u: {
    {   /* 089efd90 MULPS XMM5,XMM4 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efd90u; recomp_jump(c, 0x89efd93u); return;
return; }
case 0x89efd93u: {
    {   /* 089efd93 MULPS XMM6,XMM4 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efd93u; recomp_jump(c, 0x89efd96u); return;
return; }
case 0x89efd96u: {
    {   /* 089efd96 ADDPS XMM5,xmmword ptr [0x8a0e770] */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(rd32(0x8a0e770u + 0u));
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(rd32(0x8a0e770u + 4u));
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(rd32(0x8a0e770u + 8u));
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(rd32(0x8a0e770u + 12u));
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89efd96u; recomp_jump(c, 0x89efd9du); return;
return; }
case 0x89efd9du: {
    {   /* 089efd9d ADDPS XMM6,xmmword ptr [0x8a0e760] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32(0x8a0e760u + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32(0x8a0e760u + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32(0x8a0e760u + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32(0x8a0e760u + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89efd9du; recomp_jump(c, 0x89efda4u); return;
return; }
case 0x89efda4u: {
    {   /* 089efda4 MULPS XMM5,XMM2 */
        float a0_ = sse_float(c->xmm[5][0]);
        float b0_ = sse_float(c->xmm[2][0]);
        float a1_ = sse_float(c->xmm[5][1]);
        float b1_ = sse_float(c->xmm[2][1]);
        float a2_ = sse_float(c->xmm[5][2]);
        float b2_ = sse_float(c->xmm[2][2]);
        float a3_ = sse_float(c->xmm[5][3]);
        float b3_ = sse_float(c->xmm[2][3]);
        c->xmm[5][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[5][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[5][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[5][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efda4u; recomp_jump(c, 0x89efda7u); return;
return; }
case 0x89efda7u: {
    {   /* 089efda7 MULPS XMM6,XMM4 */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(c->xmm[4][0]);
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(c->xmm[4][1]);
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(c->xmm[4][2]);
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(c->xmm[4][3]);
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ * b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ * b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ * b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ * b3_);
    }
    c->eip = 0x89efda7u; recomp_jump(c, 0x89efdaau); return;
return; }
case 0x89efdaau: {
    {   /* 089efdaa ADDPS XMM6,xmmword ptr [0x8a0e750] */
        float a0_ = sse_float(c->xmm[6][0]);
        float b0_ = sse_float(rd32(0x8a0e750u + 0u));
        float a1_ = sse_float(c->xmm[6][1]);
        float b1_ = sse_float(rd32(0x8a0e750u + 4u));
        float a2_ = sse_float(c->xmm[6][2]);
        float b2_ = sse_float(rd32(0x8a0e750u + 8u));
        float a3_ = sse_float(c->xmm[6][3]);
        float b3_ = sse_float(rd32(0x8a0e750u + 12u));
        c->xmm[6][0] = sse_arithmetic_bits(a0_, b0_, a0_ + b0_);
        c->xmm[6][1] = sse_arithmetic_bits(a1_, b1_, a1_ + b1_);
        c->xmm[6][2] = sse_arithmetic_bits(a2_, b2_, a2_ + b2_);
        c->xmm[6][3] = sse_arithmetic_bits(a3_, b3_, a3_ + b3_);
    }
    c->eip = 0x89efdaau; recomp_jump(c, 0x89efdb1u); return;
return; }
default: __builtin_trap(); } }
void fn_089efdb1(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89efdb1u: {
    {   /* 089efdb1 MOVAPS XMM1,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[1][0] = s0_;
        c->xmm[1][1] = s1_;
        c->xmm[1][2] = s2_;
        c->xmm[1][3] = s3_;
    }
    c->eip = 0x89efdb1u; recomp_jump(c, 0x89efdb4u); return;
return; }
case 0x89efdb4u: {
    {   /* 089efdb4 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89efdb4u; recomp_jump(c, 0x89efdb7u); return;
return; }
case 0x89efdb7u: {
    {   /* 089efdb7 ANDNPS XMM1,XMM5 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[1][0] = (~d0_) & s0_;
        c->xmm[1][1] = (~d1_) & s1_;
        c->xmm[1][2] = (~d2_) & s2_;
        c->xmm[1][3] = (~d3_) & s3_;
    }
    c->eip = 0x89efdb7u; recomp_jump(c, 0x89efdbau); return;
return; }
case 0x89efdbau: {
    {   /* 089efdba ANDPS XMM2,XMM6 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[2][0] = d0_ & s0_;
        c->xmm[2][1] = d1_ & s1_;
        c->xmm[2][2] = d2_ & s2_;
        c->xmm[2][3] = d3_ & s3_;
    }
    c->eip = 0x89efdbau; recomp_jump(c, 0x89efdbdu); return;
return; }
case 0x89efdbdu: {
    {   /* 089efdbd ORPS XMM1,XMM2 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[1][0] = d0_ | s0_;
        c->xmm[1][1] = d1_ | s1_;
        c->xmm[1][2] = d2_ | s2_;
        c->xmm[1][3] = d3_ | s3_;
    }
    c->eip = 0x89efdbdu; recomp_jump(c, 0x89efdc0u); return;
return; }
case 0x89efdc0u: {
    {   /* 089efdc0 MOVAPS XMM2,XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        c->xmm[2][0] = s0_;
        c->xmm[2][1] = s1_;
        c->xmm[2][2] = s2_;
        c->xmm[2][3] = s3_;
    }
    c->eip = 0x89efdc0u; recomp_jump(c, 0x89efdc3u); return;
return; }
case 0x89efdc3u: {
    {   /* 089efdc3 ANDPS XMM0,XMM5 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[5][0];
        uint32_t s1_ = c->xmm[5][1];
        uint32_t s2_ = c->xmm[5][2];
        uint32_t s3_ = c->xmm[5][3];
        c->xmm[0][0] = d0_ & s0_;
        c->xmm[0][1] = d1_ & s1_;
        c->xmm[0][2] = d2_ & s2_;
        c->xmm[0][3] = d3_ & s3_;
    }
    c->eip = 0x89efdc3u; recomp_jump(c, 0x89efdc6u); return;
return; }
case 0x89efdc6u: {
    {   /* 089efdc6 ANDNPS XMM2,XMM6 */
        uint32_t d0_ = c->xmm[2][0];
        uint32_t d1_ = c->xmm[2][1];
        uint32_t d2_ = c->xmm[2][2];
        uint32_t d3_ = c->xmm[2][3];
        uint32_t s0_ = c->xmm[6][0];
        uint32_t s1_ = c->xmm[6][1];
        uint32_t s2_ = c->xmm[6][2];
        uint32_t s3_ = c->xmm[6][3];
        c->xmm[2][0] = (~d0_) & s0_;
        c->xmm[2][1] = (~d1_) & s1_;
        c->xmm[2][2] = (~d2_) & s2_;
        c->xmm[2][3] = (~d3_) & s3_;
    }
    c->eip = 0x89efdc6u; recomp_jump(c, 0x89efdc9u); return;
return; }
case 0x89efdc9u: {
    {   /* 089efdc9 ORPS XMM0,XMM2 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[2][0];
        uint32_t s1_ = c->xmm[2][1];
        uint32_t s2_ = c->xmm[2][2];
        uint32_t s3_ = c->xmm[2][3];
        c->xmm[0][0] = d0_ | s0_;
        c->xmm[0][1] = d1_ | s1_;
        c->xmm[0][2] = d2_ | s2_;
        c->xmm[0][3] = d3_ | s3_;
    }
    c->eip = 0x89efdc9u; recomp_jump(c, 0x89efdccu); return;
return; }
case 0x89efdccu: {
    {   /* 089efdcc XORPS XMM0,XMM7 */
        uint32_t d0_ = c->xmm[0][0];
        uint32_t d1_ = c->xmm[0][1];
        uint32_t d2_ = c->xmm[0][2];
        uint32_t d3_ = c->xmm[0][3];
        uint32_t s0_ = c->xmm[7][0];
        uint32_t s1_ = c->xmm[7][1];
        uint32_t s2_ = c->xmm[7][2];
        uint32_t s3_ = c->xmm[7][3];
        c->xmm[0][0] = d0_ ^ s0_;
        c->xmm[0][1] = d1_ ^ s1_;
        c->xmm[0][2] = d2_ ^ s2_;
        c->xmm[0][3] = d3_ ^ s3_;
    }
    c->eip = 0x89efdccu; recomp_jump(c, 0x89efdcfu); return;
return; }
case 0x89efdcfu: {
    {   /* 089efdcf XORPS XMM1,XMM3 */
        uint32_t d0_ = c->xmm[1][0];
        uint32_t d1_ = c->xmm[1][1];
        uint32_t d2_ = c->xmm[1][2];
        uint32_t d3_ = c->xmm[1][3];
        uint32_t s0_ = c->xmm[3][0];
        uint32_t s1_ = c->xmm[3][1];
        uint32_t s2_ = c->xmm[3][2];
        uint32_t s3_ = c->xmm[3][3];
        c->xmm[1][0] = d0_ ^ s0_;
        c->xmm[1][1] = d1_ ^ s1_;
        c->xmm[1][2] = d2_ ^ s2_;
        c->xmm[1][3] = d3_ ^ s3_;
    }
    c->eip = 0x89efdcfu; recomp_jump(c, 0x89efdd2u); return;
return; }
case 0x89efdd2u: {
    c->r[0] = rd32((c->r[5] + 0xcu));  /* 089efdd2 MOV EAX,dword ptr [EBP + 0xc] */
    c->eip = 0x89efdd2u; recomp_jump(c, 0x89efdd5u); return;
return; }
case 0x89efdd5u: {
    c->r[2] = rd32((c->r[5] + 0x10u));  /* 089efdd5 MOV EDX,dword ptr [EBP + 0x10] */
    c->eip = 0x89efdd5u; recomp_jump(c, 0x89efdd8u); return;
return; }
case 0x89efdd8u: {
    {   /* 089efdd8 MOVAPS xmmword ptr [EAX],XMM1 */
        uint32_t s0_ = c->xmm[1][0];
        uint32_t s1_ = c->xmm[1][1];
        uint32_t s2_ = c->xmm[1][2];
        uint32_t s3_ = c->xmm[1][3];
        wr32(c->r[0] + 0u, s0_);
        wr32(c->r[0] + 4u, s1_);
        wr32(c->r[0] + 8u, s2_);
        wr32(c->r[0] + 12u, s3_);
    }
    c->eip = 0x89efdd8u; recomp_jump(c, 0x89efddbu); return;
return; }
case 0x89efddbu: {
    {   /* 089efddb MOVAPS xmmword ptr [EDX],XMM0 */
        uint32_t s0_ = c->xmm[0][0];
        uint32_t s1_ = c->xmm[0][1];
        uint32_t s2_ = c->xmm[0][2];
        uint32_t s3_ = c->xmm[0][3];
        wr32(c->r[2] + 0u, s0_);
        wr32(c->r[2] + 4u, s1_);
        wr32(c->r[2] + 8u, s2_);
        wr32(c->r[2] + 12u, s3_);
    }
    c->eip = 0x89efddbu; recomp_jump(c, 0x89efddeu); return;
return; }
case 0x89efddeu: {
    {   /* 089efdde POP EBP */
        uint32_t v_ = rd32(c->r[4]); c->r[4] += 4;
        c->r[5] = v_;
    }
    c->eip = 0x89efddeu; recomp_jump(c, 0x89efddfu); return;
return; }
case 0x89efddfu: {
    c->eip = rd32(c->r[4]); c->r[4] += 16u; recomp_return(c); return;  /* 089efddf RET 0xc */
return; }
case 0x89f008au: {
L_089f008a: ;
    {   /* 089f008a JMP dword ptr [0x8801250] */
        uint32_t t_ = rd32(0x8801250u);
        if (t_ >= 0x89f008au && t_ < 0x89f0090u) {
        switch (t_) {
        case 0x89f008au: RECOMP_BACKEDGE(c); goto L_089f008a;
        default: break;
        }
        }
        c->eip = 0x89f008au; recomp_jump(c, t_); return;
    }
return; }
case 0x89f0592u: {
L_089f0592: ;
    {   /* 089f0592 JMP dword ptr [0x8801184] */
        uint32_t t_ = rd32(0x8801184u);
        if (t_ >= 0x89f0592u && t_ < 0x89f0598u) {
        switch (t_) {
        case 0x89f0592u: RECOMP_BACKEDGE(c); goto L_089f0592;
        default: break;
        }
        }
        c->eip = 0x89f0592u; recomp_jump(c, t_); return;
    }
return; }
case 0x89f0e35u: {
    c->r[0] = 0x89f171cu;  /* 089f0e35 MOV EAX,0x89f171c */
    c->eip = 0x89f0e35u; recomp_jump(c, 0x89f0e3au); return;
return; }
case 0x89f0e3au: {
    c->eip = 0x89f0e3au; recomp_jump(c, 0x89f008au); return;  /* 089f0e3a JMP 0x89f008a */
return; }
case 0x89f0e4du: {
    c->r[0] = 0x89f1740u;  /* 089f0e4d MOV EAX,0x89f1740 */
    c->eip = 0x89f0e4du; recomp_jump(c, 0x89f0e52u); return;
return; }
case 0x89f0e52u: {
    c->eip = 0x89f0e52u; recomp_jump(c, 0x89f008au); return;  /* 089f0e52 JMP 0x89f008a */
return; }
case 0x89f0e7du: {
    c->r[0] = 0x89f1774u;  /* 089f0e7d MOV EAX,0x89f1774 */
    c->eip = 0x89f0e7du; recomp_jump(c, 0x89f0e82u); return;
return; }
case 0x89f0e82u: {
    c->eip = 0x89f0e82u; recomp_jump(c, 0x89f008au); return;  /* 089f0e82 JMP 0x89f008a */
return; }
case 0x89f0e96u: {
    c->r[0] = 0x89f1798u;  /* 089f0e96 MOV EAX,0x89f1798 */
    c->eip = 0x89f0e96u; recomp_jump(c, 0x89f0e9bu); return;
return; }
case 0x89f0e9bu: {
    c->eip = 0x89f0e9bu; recomp_jump(c, 0x89f008au); return;  /* 089f0e9b JMP 0x89f008a */
return; }
case 0x89f0ec1u: {
    c->r[0] = 0x89f17ccu;  /* 089f0ec1 MOV EAX,0x89f17cc */
    c->eip = 0x89f0ec1u; recomp_jump(c, 0x89f0ec6u); return;
return; }
case 0x89f0ec6u: {
    c->eip = 0x89f0ec6u; recomp_jump(c, 0x89f008au); return;  /* 089f0ec6 JMP 0x89f008a */
return; }
case 0x89f0ee6u: {
    c->r[0] = 0x89f17f8u;  /* 089f0ee6 MOV EAX,0x89f17f8 */
    c->eip = 0x89f0ee6u; recomp_jump(c, 0x89f0eebu); return;
return; }
case 0x89f0eebu: {
    c->eip = 0x89f0eebu; recomp_jump(c, 0x89f008au); return;  /* 089f0eeb JMP 0x89f008a */
return; }
case 0x89f0efdu: {
    c->r[0] = 0x89f181cu;  /* 089f0efd MOV EAX,0x89f181c */
    c->eip = 0x89f0efdu; recomp_jump(c, 0x89f0f02u); return;
return; }
default: __builtin_trap(); } }
void fn_089f0f02(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89f0f02u: {
    c->eip = 0x89f0f02u; recomp_jump(c, 0x89f008au); return;  /* 089f0f02 JMP 0x89f008a */
return; }
case 0x89f0f1eu: {
    c->r[0] = 0x89f1848u;  /* 089f0f1e MOV EAX,0x89f1848 */
    c->eip = 0x89f0f1eu; recomp_jump(c, 0x89f0f23u); return;
return; }
case 0x89f0f23u: {
    c->eip = 0x89f0f23u; recomp_jump(c, 0x89f008au); return;  /* 089f0f23 JMP 0x89f008a */
return; }
case 0x89f0f3fu: {
    c->r[0] = 0x89f1874u;  /* 089f0f3f MOV EAX,0x89f1874 */
    c->eip = 0x89f0f3fu; recomp_jump(c, 0x89f0f44u); return;
return; }
case 0x89f0f44u: {
    c->eip = 0x89f0f44u; recomp_jump(c, 0x89f008au); return;  /* 089f0f44 JMP 0x89f008a */
return; }
case 0x89f0f60u: {
    c->r[0] = 0x89f18a0u;  /* 089f0f60 MOV EAX,0x89f18a0 */
    c->eip = 0x89f0f60u; recomp_jump(c, 0x89f0f65u); return;
return; }
case 0x89f0f65u: {
    c->eip = 0x89f0f65u; recomp_jump(c, 0x89f008au); return;  /* 089f0f65 JMP 0x89f008a */
return; }
case 0x89f0fb9u: {
    c->r[0] = 0x89f1918u;  /* 089f0fb9 MOV EAX,0x89f1918 */
    c->eip = 0x89f0fb9u; recomp_jump(c, 0x89f0fbeu); return;
return; }
case 0x89f0fbeu: {
    c->eip = 0x89f0fbeu; recomp_jump(c, 0x89f008au); return;  /* 089f0fbe JMP 0x89f008a */
return; }
case 0x89f0fdeu: {
    c->r[0] = 0x89f19b8u;  /* 089f0fde MOV EAX,0x89f19b8 */
    c->eip = 0x89f0fdeu; recomp_jump(c, 0x89f0fe3u); return;
return; }
case 0x89f0fe3u: {
    c->eip = 0x89f0fe3u; recomp_jump(c, 0x89f008au); return;  /* 089f0fe3 JMP 0x89f008a */
return; }
case 0x89f0ff7u: {
    c->r[0] = 0x89f18c4u;  /* 089f0ff7 MOV EAX,0x89f18c4 */
    c->eip = 0x89f0ff7u; recomp_jump(c, 0x89f0ffcu); return;
return; }
case 0x89f0ffcu: {
    c->eip = 0x89f0ffcu; recomp_jump(c, 0x89f008au); return;  /* 089f0ffc JMP 0x89f008a */
return; }
case 0x89f1011u: {
    c->r[0] = 0x89f193cu;  /* 089f1011 MOV EAX,0x89f193c */
    c->eip = 0x89f1011u; recomp_jump(c, 0x89f1016u); return;
return; }
case 0x89f1016u: {
    c->eip = 0x89f1016u; recomp_jump(c, 0x89f008au); return;  /* 089f1016 JMP 0x89f008a */
return; }
case 0x89f1033u: {
    c->r[0] = 0x89f1a98u;  /* 089f1033 MOV EAX,0x89f1a98 */
    c->eip = 0x89f1033u; recomp_jump(c, 0x89f1038u); return;
return; }
case 0x89f1038u: {
    c->eip = 0x89f1038u; recomp_jump(c, 0x89f008au); return;  /* 089f1038 JMP 0x89f008a */
return; }
case 0x89f104du: {
    c->r[0] = 0x89f1960u;  /* 089f104d MOV EAX,0x89f1960 */
    c->eip = 0x89f104du; recomp_jump(c, 0x89f1052u); return;
return; }
case 0x89f1052u: {
    c->eip = 0x89f1052u; recomp_jump(c, 0x89f008au); return;  /* 089f1052 JMP 0x89f008a */
return; }
case 0x89f106eu: {
    c->r[0] = 0x89f198cu;  /* 089f106e MOV EAX,0x89f198c */
    c->eip = 0x89f106eu; recomp_jump(c, 0x89f1073u); return;
return; }
case 0x89f1073u: {
    c->eip = 0x89f1073u; recomp_jump(c, 0x89f008au); return;  /* 089f1073 JMP 0x89f008a */
return; }
case 0x89f1087u: {
    c->r[0] = 0x89f19dcu;  /* 089f1087 MOV EAX,0x89f19dc */
    c->eip = 0x89f1087u; recomp_jump(c, 0x89f108cu); return;
return; }
case 0x89f108cu: {
    c->eip = 0x89f108cu; recomp_jump(c, 0x89f008au); return;  /* 089f108c JMP 0x89f008a */
return; }
case 0x89f109eu: {
    c->r[0] = 0x89f1a00u;  /* 089f109e MOV EAX,0x89f1a00 */
    c->eip = 0x89f109eu; recomp_jump(c, 0x89f10a3u); return;
return; }
case 0x89f10a3u: {
    c->eip = 0x89f10a3u; recomp_jump(c, 0x89f008au); return;  /* 089f10a3 JMP 0x89f008a */
return; }
case 0x89f10b5u: {
    c->r[0] = 0x89f1a24u;  /* 089f10b5 MOV EAX,0x89f1a24 */
    c->eip = 0x89f10b5u; recomp_jump(c, 0x89f10bau); return;
return; }
case 0x89f10bau: {
    c->eip = 0x89f10bau; recomp_jump(c, 0x89f008au); return;  /* 089f10ba JMP 0x89f008a */
return; }
case 0x89f10ccu: {
    c->r[0] = 0x89f1a48u;  /* 089f10cc MOV EAX,0x89f1a48 */
    c->eip = 0x89f10ccu; recomp_jump(c, 0x89f10d1u); return;
return; }
case 0x89f10d1u: {
    c->eip = 0x89f10d1u; recomp_jump(c, 0x89f008au); return;  /* 089f10d1 JMP 0x89f008a */
return; }
case 0x89f10e3u: {
    c->r[0] = 0x89f1a6cu;  /* 089f10e3 MOV EAX,0x89f1a6c */
    c->eip = 0x89f10e3u; recomp_jump(c, 0x89f10e8u); return;
return; }
case 0x89f10e8u: {
    c->eip = 0x89f10e8u; recomp_jump(c, 0x89f008au); return;  /* 089f10e8 JMP 0x89f008a */
return; }
case 0x89f10fcu: {
    c->r[0] = 0x89f1abcu;  /* 089f10fc MOV EAX,0x89f1abc */
    c->eip = 0x89f10fcu; recomp_jump(c, 0x89f1101u); return;
return; }
default: __builtin_trap(); } }
void fn_089f1101(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89f1101u: {
    c->eip = 0x89f1101u; recomp_jump(c, 0x89f008au); return;  /* 089f1101 JMP 0x89f008a */
return; }
case 0x89f1115u: {
    c->r[0] = 0x89f1ae0u;  /* 089f1115 MOV EAX,0x89f1ae0 */
    c->eip = 0x89f1115u; recomp_jump(c, 0x89f111au); return;
return; }
case 0x89f111au: {
    c->eip = 0x89f111au; recomp_jump(c, 0x89f008au); return;  /* 089f111a JMP 0x89f008a */
return; }
case 0x89f112fu: {
    c->r[0] = 0x89f1b04u;  /* 089f112f MOV EAX,0x89f1b04 */
    c->eip = 0x89f112fu; recomp_jump(c, 0x89f1134u); return;
return; }
case 0x89f1134u: {
    c->eip = 0x89f1134u; recomp_jump(c, 0x89f008au); return;  /* 089f1134 JMP 0x89f008a */
return; }
case 0x89f1148u: {
    c->r[0] = 0x89f1b28u;  /* 089f1148 MOV EAX,0x89f1b28 */
    c->eip = 0x89f1148u; recomp_jump(c, 0x89f114du); return;
return; }
case 0x89f114du: {
    c->eip = 0x89f114du; recomp_jump(c, 0x89f008au); return;  /* 089f114d JMP 0x89f008a */
return; }
case 0x89f1161u: {
    c->r[0] = 0x89f1b4cu;  /* 089f1161 MOV EAX,0x89f1b4c */
    c->eip = 0x89f1161u; recomp_jump(c, 0x89f1166u); return;
return; }
case 0x89f1166u: {
    c->eip = 0x89f1166u; recomp_jump(c, 0x89f008au); return;  /* 089f1166 JMP 0x89f008a */
return; }
case 0x89f1186u: {
    c->r[0] = 0x89f1b78u;  /* 089f1186 MOV EAX,0x89f1b78 */
    c->eip = 0x89f1186u; recomp_jump(c, 0x89f118bu); return;
return; }
case 0x89f118bu: {
    c->eip = 0x89f118bu; recomp_jump(c, 0x89f008au); return;  /* 089f118b JMP 0x89f008a */
return; }
case 0x89f119du: {
    c->r[0] = 0x89f1b9cu;  /* 089f119d MOV EAX,0x89f1b9c */
    c->eip = 0x89f119du; recomp_jump(c, 0x89f11a2u); return;
return; }
case 0x89f11a2u: {
    c->eip = 0x89f11a2u; recomp_jump(c, 0x89f008au); return;  /* 089f11a2 JMP 0x89f008a */
return; }
case 0x89f11c0u: {
    c->r[0] = 0x89f1bc8u;  /* 089f11c0 MOV EAX,0x89f1bc8 */
    c->eip = 0x89f11c0u; recomp_jump(c, 0x89f11c5u); return;
return; }
case 0x89f11c5u: {
    c->eip = 0x89f11c5u; recomp_jump(c, 0x89f008au); return;  /* 089f11c5 JMP 0x89f008a */
return; }
case 0x89f11d9u: {
    c->r[0] = 0x89f1becu;  /* 089f11d9 MOV EAX,0x89f1bec */
    c->eip = 0x89f11d9u; recomp_jump(c, 0x89f11deu); return;
return; }
case 0x89f11deu: {
    c->eip = 0x89f11deu; recomp_jump(c, 0x89f008au); return;  /* 089f11de JMP 0x89f008a */
return; }
case 0x89f11f0u: {
    c->r[0] = 0x89f1c10u;  /* 089f11f0 MOV EAX,0x89f1c10 */
    c->eip = 0x89f11f0u; recomp_jump(c, 0x89f11f5u); return;
return; }
case 0x89f11f5u: {
    c->eip = 0x89f11f5u; recomp_jump(c, 0x89f008au); return;  /* 089f11f5 JMP 0x89f008a */
return; }
case 0x89f1207u: {
    c->r[0] = 0x89f1c34u;  /* 089f1207 MOV EAX,0x89f1c34 */
    c->eip = 0x89f1207u; recomp_jump(c, 0x89f120cu); return;
return; }
case 0x89f120cu: {
    c->eip = 0x89f120cu; recomp_jump(c, 0x89f008au); return;  /* 089f120c JMP 0x89f008a */
return; }
case 0x89f1220u: {
    c->r[0] = 0x89f1c58u;  /* 089f1220 MOV EAX,0x89f1c58 */
    c->eip = 0x89f1220u; recomp_jump(c, 0x89f1225u); return;
return; }
case 0x89f1225u: {
    c->eip = 0x89f1225u; recomp_jump(c, 0x89f008au); return;  /* 089f1225 JMP 0x89f008a */
return; }
case 0x89f1239u: {
    c->r[0] = 0x89f1c7cu;  /* 089f1239 MOV EAX,0x89f1c7c */
    c->eip = 0x89f1239u; recomp_jump(c, 0x89f123eu); return;
return; }
case 0x89f123eu: {
    c->eip = 0x89f123eu; recomp_jump(c, 0x89f008au); return;  /* 089f123e JMP 0x89f008a */
return; }
case 0x89f1275u: {
    c->r[0] = 0x89f1cc0u;  /* 089f1275 MOV EAX,0x89f1cc0 */
    c->eip = 0x89f1275u; recomp_jump(c, 0x89f127au); return;
return; }
case 0x89f127au: {
    c->eip = 0x89f127au; recomp_jump(c, 0x89f008au); return;  /* 089f127a JMP 0x89f008a */
return; }
case 0x89f128eu: {
    c->r[0] = 0x89f1ce4u;  /* 089f128e MOV EAX,0x89f1ce4 */
    c->eip = 0x89f128eu; recomp_jump(c, 0x89f1293u); return;
return; }
case 0x89f1293u: {
    c->eip = 0x89f1293u; recomp_jump(c, 0x89f008au); return;  /* 089f1293 JMP 0x89f008a */
return; }
case 0x89f12a5u: {
    c->r[0] = 0x89f1d08u;  /* 089f12a5 MOV EAX,0x89f1d08 */
    c->eip = 0x89f12a5u; recomp_jump(c, 0x89f12aau); return;
return; }
case 0x89f12aau: {
    c->eip = 0x89f12aau; recomp_jump(c, 0x89f008au); return;  /* 089f12aa JMP 0x89f008a */
return; }
case 0x89f12feu: {
    c->r[0] = 0x89f1d5cu;  /* 089f12fe MOV EAX,0x89f1d5c */
    c->eip = 0x89f12feu; recomp_jump(c, 0x89f1303u); return;
return; }
default: __builtin_trap(); } }
void fn_089f1303(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89f1303u: {
    c->eip = 0x89f1303u; recomp_jump(c, 0x89f008au); return;  /* 089f1303 JMP 0x89f008a */
return; }
case 0x89f1315u: {
    c->r[0] = 0x89f1d80u;  /* 089f1315 MOV EAX,0x89f1d80 */
    c->eip = 0x89f1315u; recomp_jump(c, 0x89f131au); return;
return; }
case 0x89f131au: {
    c->eip = 0x89f131au; recomp_jump(c, 0x89f008au); return;  /* 089f131a JMP 0x89f008a */
return; }
case 0x89f134au: {
    c->r[0] = 0x89f1dbcu;  /* 089f134a MOV EAX,0x89f1dbc */
    c->eip = 0x89f134au; recomp_jump(c, 0x89f134fu); return;
return; }
case 0x89f134fu: {
    c->eip = 0x89f134fu; recomp_jump(c, 0x89f008au); return;  /* 089f134f JMP 0x89f008a */
return; }
case 0x89f1382u: {
    c->r[0] = 0x89f1df8u;  /* 089f1382 MOV EAX,0x89f1df8 */
    c->eip = 0x89f1382u; recomp_jump(c, 0x89f1387u); return;
return; }
case 0x89f1387u: {
    c->eip = 0x89f1387u; recomp_jump(c, 0x89f008au); return;  /* 089f1387 JMP 0x89f008a */
return; }
case 0x89f13bau: {
    c->r[0] = 0x89f1e34u;  /* 089f13ba MOV EAX,0x89f1e34 */
    c->eip = 0x89f13bau; recomp_jump(c, 0x89f13bfu); return;
return; }
case 0x89f13bfu: {
    c->eip = 0x89f13bfu; recomp_jump(c, 0x89f008au); return;  /* 089f13bf JMP 0x89f008a */
return; }
case 0x89f13d3u: {
    c->r[0] = 0x89f1e58u;  /* 089f13d3 MOV EAX,0x89f1e58 */
    c->eip = 0x89f13d3u; recomp_jump(c, 0x89f13d8u); return;
return; }
case 0x89f13d8u: {
    c->eip = 0x89f13d8u; recomp_jump(c, 0x89f008au); return;  /* 089f13d8 JMP 0x89f008a */
return; }
case 0x89f13ecu: {
    c->r[0] = 0x89f1eb8u;  /* 089f13ec MOV EAX,0x89f1eb8 */
    c->eip = 0x89f13ecu; recomp_jump(c, 0x89f13f1u); return;
return; }
case 0x89f13f1u: {
    c->eip = 0x89f13f1u; recomp_jump(c, 0x89f008au); return;  /* 089f13f1 JMP 0x89f008a */
return; }
case 0x89f141eu: {
    c->r[0] = 0x89f1e94u;  /* 089f141e MOV EAX,0x89f1e94 */
    c->eip = 0x89f141eu; recomp_jump(c, 0x89f1423u); return;
return; }
case 0x89f1423u: {
    c->eip = 0x89f1423u; recomp_jump(c, 0x89f008au); return;  /* 089f1423 JMP 0x89f008a */
return; }
case 0x89f1435u: {
    c->r[0] = 0x89f1edcu;  /* 089f1435 MOV EAX,0x89f1edc */
    c->eip = 0x89f1435u; recomp_jump(c, 0x89f143au); return;
return; }
case 0x89f143au: {
    c->eip = 0x89f143au; recomp_jump(c, 0x89f008au); return;  /* 089f143a JMP 0x89f008a */
return; }
case 0x89f144cu: {
    c->r[0] = 0x89f1f00u;  /* 089f144c MOV EAX,0x89f1f00 */
    c->eip = 0x89f144cu; recomp_jump(c, 0x89f1451u); return;
return; }
case 0x89f1451u: {
    c->eip = 0x89f1451u; recomp_jump(c, 0x89f008au); return;  /* 089f1451 JMP 0x89f008a */
return; }
case 0x89f14a1u: {
    c->r[0] = 0x89f1f54u;  /* 089f14a1 MOV EAX,0x89f1f54 */
    c->eip = 0x89f14a1u; recomp_jump(c, 0x89f14a6u); return;
return; }
case 0x89f14a6u: {
    c->eip = 0x89f14a6u; recomp_jump(c, 0x89f008au); return;  /* 089f14a6 JMP 0x89f008a */
return; }
case 0x89f14cfu: {
    c->r[0] = 0x89f1f88u;  /* 089f14cf MOV EAX,0x89f1f88 */
    c->eip = 0x89f14cfu; recomp_jump(c, 0x89f14d4u); return;
return; }
case 0x89f14d4u: {
    c->eip = 0x89f14d4u; recomp_jump(c, 0x89f008au); return;  /* 089f14d4 JMP 0x89f008a */
return; }
case 0x89f14e6u: {
    c->r[0] = 0x89f1facu;  /* 089f14e6 MOV EAX,0x89f1fac */
    c->eip = 0x89f14e6u; recomp_jump(c, 0x89f14ebu); return;
return; }
case 0x89f14ebu: {
    c->eip = 0x89f14ebu; recomp_jump(c, 0x89f008au); return;  /* 089f14eb JMP 0x89f008a */
return; }
case 0x89f14ffu: {
    c->r[0] = 0x89f1fd0u;  /* 089f14ff MOV EAX,0x89f1fd0 */
    c->eip = 0x89f14ffu; recomp_jump(c, 0x89f1504u); return;
return; }
case 0x89f1504u: {
    c->eip = 0x89f1504u; recomp_jump(c, 0x89f008au); return;  /* 089f1504 JMP 0x89f008a */
return; }
case 0x89f1520u: {
    c->r[0] = 0x89f1ffcu;  /* 089f1520 MOV EAX,0x89f1ffc */
    c->eip = 0x89f1520u; recomp_jump(c, 0x89f1525u); return;
return; }
case 0x89f1525u: {
    c->eip = 0x89f1525u; recomp_jump(c, 0x89f008au); return;  /* 089f1525 JMP 0x89f008a */
return; }
case 0x89f1537u: {
    c->r[0] = 0x89f2020u;  /* 089f1537 MOV EAX,0x89f2020 */
    c->eip = 0x89f1537u; recomp_jump(c, 0x89f153cu); return;
return; }
case 0x89f153cu: {
    c->eip = 0x89f153cu; recomp_jump(c, 0x89f008au); return;  /* 089f153c JMP 0x89f008a */
return; }
case 0x89f1550u: {
    c->r[0] = 0x89f2044u;  /* 089f1550 MOV EAX,0x89f2044 */
    c->eip = 0x89f1550u; recomp_jump(c, 0x89f1555u); return;
return; }
default: __builtin_trap(); } }
void fn_089f1555(X86 *RECOMP_CTX c) { switch(c->eip) {
case 0x89f1555u: {
    c->eip = 0x89f1555u; recomp_jump(c, 0x89f008au); return;  /* 089f1555 JMP 0x89f008a */
return; }
case 0x89f159fu: {
    c->r[0] = 0x89f2088u;  /* 089f159f MOV EAX,0x89f2088 */
    c->eip = 0x89f159fu; recomp_jump(c, 0x89f15a4u); return;
return; }
case 0x89f15a4u: {
    c->eip = 0x89f15a4u; recomp_jump(c, 0x89f008au); return;  /* 089f15a4 JMP 0x89f008a */
return; }
case 0x89f15fcu: {
    c->r[0] = 0x89f20d4u;  /* 089f15fc MOV EAX,0x89f20d4 */
    c->eip = 0x89f15fcu; recomp_jump(c, 0x89f1601u); return;
return; }
case 0x89f1601u: {
    c->eip = 0x89f1601u; recomp_jump(c, 0x89f008au); return;  /* 089f1601 JMP 0x89f008a */
return; }
case 0x89f161fu: {
    c->r[0] = 0x89f2100u;  /* 089f161f MOV EAX,0x89f2100 */
    c->eip = 0x89f161fu; recomp_jump(c, 0x89f1624u); return;
return; }
case 0x89f1624u: {
    c->eip = 0x89f1624u; recomp_jump(c, 0x89f008au); return;  /* 089f1624 JMP 0x89f008a */
return; }
case 0x89f1638u: {
    c->r[0] = 0x89f2124u;  /* 089f1638 MOV EAX,0x89f2124 */
    c->eip = 0x89f1638u; recomp_jump(c, 0x89f163du); return;
return; }
case 0x89f163du: {
    c->eip = 0x89f163du; recomp_jump(c, 0x89f008au); return;  /* 089f163d JMP 0x89f008a */
return; }
default: __builtin_trap(); } }